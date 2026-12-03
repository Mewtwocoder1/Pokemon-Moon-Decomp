#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x7262b669, 0xb53e50b8, 0x3c42407b, 0x5421bdd0
    .word 0xcf71c9b6, 0x0978c22d, 0x5a0e6a6b, 0x162c9382
    .word 0xbeb05b4c, 0xd7cd3319, 0xb2557f70, 0x24157515
    .word 0x13c7f9cd, 0x4dc68db9, 0x16d7fda5, 0x3a356372
    .word 0xc7fb08ac, 0x61583a87, 0x742ed928, 0xe22f7142
    .word 0x4ac9725d, 0xc748e928, 0x65980dea, 0x59dee0c3
    .word 0x269eb66e, 0xed262ade, 0x7df78aa4, 0x3a89ec4c
    .word 0x4847cfa0, 0xfcbe4ca6, 0x2ca211fe, 0xd90a681e

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x74, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x017060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x019ff8, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x01fcfc, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x01fcfc, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN8Savedata17JoinFestaDataSave7AddCoinEj (VA 0x0043f364 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZNK8Savedata17JoinFestaDataSave7GetRankEv (VA 0x004a780c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN8Savedata17JoinFestaDataSave7SetRankEt (VA 0x0043f3d0 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN8Savedata17JoinFestaDataSave7SubCoinEj (VA 0x00444c90 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import FieldRo anonymous export (segment 0+0x6df4c)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK8Savedata17JoinFestaDataSave8GetThemeEv (VA 0x004a7818 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN8Savedata17JoinFestaDataSave8SetThemeEh (VA 0x0043f3ec ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZNK8Savedata17JoinFestaDataSave14GetRewardStateEN15JoinFestaScript10RewardTypeE (VA 0x004a743c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN8Savedata17JoinFestaDataSave14SetRewardStateEN15JoinFestaScript10RewardTypeENS1_15RewardStateTypeE (VA 0x0043e414 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv (VA 0x00473db0 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketGameStatus5EPNS0_17PacketGameStatus5E (VA 0x004aad94 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv (VA 0x004ab3fc ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN5print7WordSet22RegisterAttractionNameEjj (VA 0x003c1ca0 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN5print22GetMessageArcId_ScriptEN6System9MSGLANGIDE (VA 0x003bfed8 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN8Savedata17JoinFestaDataSave27GetCoinNecessaryForNextRankEv (VA 0x0043ee2c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN4gfl24math6RandomC1Ev (VA 0x003591e0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN4gfl24math6Random10InitializeEj (VA 0x00358fdc ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZNK8Savedata17JoinFestaDataSave15IsUseSelectWordEj (VA 0x004a74c0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN8Savedata17JoinFestaDataSave16SetUseSelectWordEj (VA 0x0043e748 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN8Savedata17JoinFestaDataSave16SetFortuneResultEN15JoinFestaScript15FacilitiesIndexENS1_16FortuneResultHitENS1_19FortuneResultActionE (VA 0x0043e71c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN5Field11FieldScript4Work12SetWorkValueEtj (VA 0x00383278 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK8Savedata8GameTime13IsPenaltyModeEv (VA 0x004a81d0 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN8Savedata17JoinFestaDataSave17GetFacilitiesDataEN15JoinFestaScript15FacilitiesIndexE (VA 0x0043e798 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN8Savedata10ResortSave15SetPokeBeansNumENS0_13PokeBeansEnumEi (VA 0x00438704 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK8Savedata17JoinFestaDataSave12GetTotalCoinEv (VA 0x004a73d4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN8Savedata13PokeDiarySave3GetE4PDIDbPNS0_10DIARY_DATAE (VA 0x0043ac84 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN8Savedata17JoinFestaDataSave30SetFacilitiesIndexOfScriptCallEN15JoinFestaScript15FacilitiesIndexE (VA 0x0043efe4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN8Savedata17JoinFestaDataSave15IsFacilitiesBuyEj (VA 0x0043e548 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager24ResetScriptTalkFriendKeyEv (VA 0x00473a14 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16IsOpenAttractionEv (VA 0x004aabac ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv (VA 0x00466618 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN8Savedata17JoinFestaDataSave26AddPersonalTalkCameraCountEv (VA 0x0043edb0 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15GetDressUpParamEv (VA 0x004aaa38 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN6System20DressUpParamSaveData21ConvertToDressUpParamEPN7poke_3d5model12DressUpParamERKS0_ (VA 0x003e6440 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK8Savedata11RandomGroup16GetTodayRandSeedEv (VA 0x004a6c68 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15GetTransferedIDEv (VA 0x004aaa40 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import __aeabi_uldivmod (VA 0x0011704c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN4gfl24math6Random4NextEj (VA 0x003590d8 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN8Savedata7Fashion48ConvSavedataCategoryFromDressUpParamItemCategoryEN7poke_3d5model12DressUpParam12ItemCategoryE (VA 0x004432e4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import KisekaeData anonymous export (segment 0+0x450)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN8Savedata7Fashion7IsOwnedEji (VA 0x004433e8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import KisekaeData anonymous export (segment 0+0x41c)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN8Savedata17JoinFestaDataSave16FacilitiesChangeEN15JoinFestaScript15FacilitiesIndexEhjh (VA 0x0043e604 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN5Field11FieldScript4Work16GetTempWorkValueEt (VA 0x00383364 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN8Savedata17JoinFestaDataSave16SetFacilitiesBuyEj (VA 0x0043e6bc ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004aa61c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager8AddScoreEv (VA 0x00471ab0 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager6IsFullENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x004ab49c ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ChangePersonalRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONERK18nnfriendsFriendKey (VA 0x0047320c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalDataERK18nnfriendsFriendKey (VA 0x004730c4 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData11SetRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x00466610 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN8Savedata17JoinFestaDataSave24GetFacilitiesLotterySeedEv (VA 0x0043ebac ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil19LotteryFacilitiesIdEPN4gfl24math6RandomEPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x0046f728 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil14GetRandomColorEPN4gfl24math6RandomEN15JoinFestaScript14FacilitiesTypeEj (VA 0x0046f4ec ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN8Savedata17JoinFestaDataSave26ResetFacilitiesLotterySeedEv (VA 0x0043ee18 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetRecordDataEjj (VA 0x004aa760 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22SetScriptTalkFriendKeyEPNS0_21JoinFestaPersonalDataE (VA 0x004734b8 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData27SetRequestJoinFestaPersonalEv (VA 0x004689e0 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import KisekaeData anonymous export (segment 0+0x2d4)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import KisekaeData anonymous export (segment 0+0x238)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18GetLastP2pPersonalEv (VA 0x00472b64 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestJoinFestaShopEv (VA 0x00468498 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZNK8Savedata17JoinFestaDataSave16GetTempSaveThemeEv (VA 0x004a7518 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import KisekaeData anonymous export (segment 0+0x3e0)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import KisekaeData anonymous export (segment 0+0x398)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import FieldRo anonymous export (segment 0+0x1770c)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData19FinishPersonalEventEv (VA 0x00467f58 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey (VA 0x00472550 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN8Savedata17JoinFestaDataSave16SetTempSaveThemeEh (VA 0x0043e738 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN5Field11FieldScript4Work17IsTargetObjidNoneEv (VA 0x00383428 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN4gfl24pawn8PawnBase25GetGlobalParameterPointerEPKc (VA 0x0035a208 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv (VA 0x004a6cb4 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZNK8Savedata17JoinFestaDataSave27GetFortuneResultHitByActionEN15JoinFestaScript19FortuneResultActionE (VA 0x004a7784 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9IsPlayingEv (VA 0x00471b00 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager19GetPlayAttractionIdEv (VA 0x0047168c ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetResultDataEv (VA 0x0047094c ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil27GetPokeTypeFromAttractionIdEN15JoinFestaScript12AttractionIdE (VA 0x0046d240 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData18GetPersonalEventIdEv (VA 0x004aacac ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent14GetBaseFesCoinEj (VA 0x0046b788 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12GetCommRouteEv (VA 0x004aa73c ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZNK8Savedata17JoinFestaDataSave11IsRejectVipEv (VA 0x004a738c ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZNK8Savedata17JoinFestaDataSave11IsBlackListE18nnfriendsFriendKey (VA 0x004a72c8 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN8Savedata17JoinFestaDataSave26GetPersonalTalkCameraCountEv (VA 0x0043ee08 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12IsRelatonVipEv (VA 0x004aa744 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsPresetNpcDataEv (VA 0x004aaa50 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData14GetPresetNpcIdEv (VA 0x004aaa30 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetLanguageIdEv (VA 0x004aa758 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData24GetRecommendFacilitiesIdEv (VA 0x004ab1d8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData27GetRecommendFacilitiesColorEv (VA 0x004ab338 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData33GetRecommendFacilitiesCharacterIdEv (VA 0x004ab3ec ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21IsPersonalEventEnableEv (VA 0x004aaf18 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID1Ev (VA 0x004ab288 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID2Ev (VA 0x004ab29c ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID3Ev (VA 0x004ab2b0 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory1Ev (VA 0x004ab3a0 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory2Ev (VA 0x004ab3b4 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory3Ev (VA 0x004ab3c8 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26GetPersonalEventQuestionIdEv (VA 0x004ab2e8 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetUpdateElapsedDateEv (VA 0x004aadd0 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21IsAttractionDummyDataEv (VA 0x004aaf08 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31IsAttractionPersonalEventEnableEv (VA 0x004ab3dc ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData30GetAttractionPersonalEventFakeEv (VA 0x004ab368 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetAttractionPokeTypeERhS2_ (VA 0x004aaec8 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData19GetAttractionMonsNoEv (VA 0x004aacb4 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20IsAttractionAddPointEv (VA 0x004aaea8 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetRecruiterPersonalEv (VA 0x00473120 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil15IsSameFriendKeyERK18nnfriendsFriendKeyS4_ (VA 0x00465d80 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv (VA 0x004a73dc ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZNK8Savedata17JoinFestaDataSave14IsRejectFriendEv (VA 0x004a746c ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11IsCtrFriendEv (VA 0x004aa6a8 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11GetRelationEv (VA 0x004aa6a0 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager8GetCountENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x004ab4b8 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN8Savedata17JoinFestaDataSave23GetGlobalAttractionDataEh (VA 0x0043eb04 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZNK4gfl26system4Date13GetParametersEv (VA 0x0049bc3c ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent20GetRecordCategoryNumEh (VA 0x0046b804 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN5Field11FieldScript17FieldScriptSystem7SuspendEv (VA 0x00381440 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZNK8Savedata17JoinFestaDataSave22GetJoinFestaNameStringEPN4gfl23str6StrBufE (VA 0x004a76b0 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN8Savedata17JoinFestaDataSave21FacilitiesChangeIndexEN15JoinFestaScript15FacilitiesIndexES2_ (VA 0x0043e9e0 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN7GameSys16GameEventManager7GetHeapEv (VA 0x003f0bb8 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN7GameSys16GameEventManager9CallEventEPNS_9GameEventE (VA 0x003f0c08 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketGameStatus1EPNS0_17PacketGameStatus1E (VA 0x004aacc8 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import FieldRo anonymous export (segment 0+0x656b8)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import FieldRo anonymous export (segment 0+0x516c8)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import FieldRo anonymous export (segment 0+0x6566c)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZNK8Savedata8MyStatus14GetNexUniqueIDEv (VA 0x004a8518 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb (VA 0x003cff50 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN4gfl23str6StrBuf5ClearEv (VA 0x00354314 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil34GetQuestionnaireIdFromAttractionIdEN15JoinFestaScript12AttractionIdE (VA 0x0046d924 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager22GetQuestionAnswerMsgIdEN15JoinFestaScript12AttractionIdEj (VA 0x004716f8 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil31GetAnswerMaxFromQuestionnaireIdEh (VA 0x0046d73c ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager23IsQuestionAnswerScoreUpEN15JoinFestaScript12AttractionIdEj (VA 0x00471774 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZNK8Savedata17JoinFestaDataSave27GetIsSkipMessageHorrorHouseEv (VA 0x004a77c8 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZNK8Savedata17JoinFestaDataSave22GetIsSkipMessageAirToyEv (VA 0x004a769c ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZNK8Savedata17JoinFestaDataSave21GetIsSkipMessageStallEv (VA 0x004a7628 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN8Savedata17JoinFestaDataSave27SetIsSkipMessageHorrorHouseEb (VA 0x0043efd4 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN8Savedata17JoinFestaDataSave22SetIsSkipMessageAirToyEb (VA 0x0043ea68 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN8Savedata17JoinFestaDataSave21SetIsSkipMessageStallEb (VA 0x0043ea58 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN8Savedata17JoinFestaDataSave22SetQuestionnaireAnswerEjj (VA 0x0043eaa8 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN5print7WordSet23RegisterKisekaeItemNameEjjj (VA 0x003c1e60 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13IsErrorRetireEv (VA 0x0047095c ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN8Savedata17JoinFestaDataSave23FacilitiesFakeChangeEndEv (VA 0x0043eab8 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil24GetTrTypeFromCharacterIdEj (VA 0x0046fa64 ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN5print7WordSet18RegisterTrTypeNameEjt (VA 0x003c1780 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager23GetScriptSelectPersonalEv (VA 0x0047382c ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN7poke_3d5model9BaseModel14GetWorldMatrixEv (VA 0x00417504 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN2nn4math9Atan2FIdxEff (VA 0x0027743c ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import __hardfp_cosf (VA 0x004b5d90 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import __hardfp_sinf (VA 0x004b6dfc ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData28SetAttractionAppearanceStateENS0_25JoinFestaAttractionDefine15AppearanceStateE (VA 0x00468aa0 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11IsRelatonMeEv (VA 0x004aa728 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerC1Ev (VA 0x0044f5bc ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager17UpdateRankingListEPNS_9JoinFesta21JoinFestaPersonalDataE (VA 0x0044dc9c ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager10GetVipRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044d770 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager12GetGuestRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044da08 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager20IsKairikyRideScoreUpEPKNS0_21JoinFestaPersonalDataE (VA 0x00471694 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN8Savedata17JoinFestaDataSave25FacilitiesFakeChangeStartEN15JoinFestaScript15FacilitiesIndexEhjh (VA 0x0043ece8 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData28GetAttractionAppearanceStateEv (VA 0x004ab360 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZN3pml6battle12TypeAffinity17CalcAffinityAboutEhhhb (VA 0x0031423c ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData18ResetPersonalEventEv (VA 0x00467dec ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager18TimeCountDownStartEv (VA 0x00471680 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import FieldRo anonymous export (segment 0+0x293e4)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager27SetKentarosuRideRockBreakerEv (VA 0x004717d0 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN5Field9EventWork16CheckIDFlagRengeEt (VA 0x0039a3c8 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import FieldRo anonymous export (segment 0+0x2746c)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import FieldRo anonymous export (segment 0+0x27604)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import FieldRo anonymous export (segment 0+0x6a6cc)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import FieldRo anonymous export (segment 0+0x1a898)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import FieldRo anonymous export (segment 0+0x67818)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import FieldRo anonymous export (segment 0+0x625e0)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager25ResetScriptSelectPersonalEv (VA 0x00468f48 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZNK8Savedata17JoinFestaDataSave22GetQuestionnaireAnswerEj (VA 0x004a772c ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN8Savedata17JoinFestaDataSave34GetQuestionnaireIdForPersonalEventEv (VA 0x0043f170 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN3App5Event12ShopBuyEvent10StartEventEPN7GameSys11GameManagerE (VA 0x002d4574 ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZN3App5Event12ShopBuyEvent9SetupHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x002d4ae8 ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZN3App5Event12ShopBuyEvent15SetupParamForFCENS_4Shop8ShopTypeEjjjjjjjjPNS2_20IShopFeatureDelegateE (VA 0x002d464c ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalListEv (VA 0x00473118 ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData21SetupPresetNpcDressUpEPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x004680c8 ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetUpdateDateEv (VA 0x004aaa20 ARM)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import _ZN8Savedata17JoinFestaDataSave18GetLastP2pPersonalEv (VA 0x0043e8b8 ARM)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKNS1_8CoreDataE (VA 0x00468f00 ARM)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv (VA 0x004ab434 ARM)
@ File offset 0x860.
import_veneer_000860:
    cro_import_veneer .Lloc_000864

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_ (VA 0x00468f0c ARM)
@ File offset 0x868.
import_veneer_000868:
    cro_import_veneer .Lloc_00086c

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData17SetCommRouteForceEN15JoinFestaScript13CommRouteTypeE (VA 0x00467de0 ARM)
@ File offset 0x870.
import_veneer_000870:
    cro_import_veneer .Lloc_000874

@ Import _ZNK8Savedata17JoinFestaDataSave28IsFinishLastP2pPersonalEventEv (VA 0x004a77dc ARM)
@ File offset 0x878.
import_veneer_000878:
    cro_import_veneer .Lloc_00087c

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetLastP2PPersonalEventEv (VA 0x00468424 ARM)
@ File offset 0x880.
import_veneer_000880:
    cro_import_veneer .Lloc_000884

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsSameFriendKeyERK18nnfriendsFriendKey (VA 0x004aaa60 ARM)
@ File offset 0x888.
import_veneer_000888:
    cro_import_veneer .Lloc_00088c

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil36CreateFieldPersonalListForAttractionEN15JoinFestaScript12AttractionIdEPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x0046daa0 ARM)
@ File offset 0x890.
import_veneer_000890:
    cro_import_veneer .Lloc_000894

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0x898.
import_veneer_000898:
    cro_import_veneer .Lloc_00089c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x8a0.
import_veneer_0008a0:
    cro_import_veneer .Lloc_0008a4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager24ReleaseFieldPersonalListEv (VA 0x00473984 ARM)
@ File offset 0x8a8.
import_veneer_0008a8:
    cro_import_veneer .Lloc_0008ac

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataC1Ev (VA 0x004692c8 ARM)
@ File offset 0x8b0.
import_veneer_0008b0:
    cro_import_veneer .Lloc_0008b4

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetupTutorialDummyDataEjPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x00468380 ARM)
@ File offset 0x8b8.
import_veneer_0008b8:
    cro_import_veneer .Lloc_0008bc

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20AddFieldPersonalListERKNS0_21JoinFestaPersonalDataE (VA 0x00472f30 ARM)
@ File offset 0x8c0.
import_veneer_0008c0:
    cro_import_veneer .Lloc_0008c4

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetupTutorialDummyEventEv (VA 0x00468524 ARM)
@ File offset 0x8c8.
import_veneer_0008c8:
    cro_import_veneer .Lloc_0008cc

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev (VA 0x00469358 ARM)
@ File offset 0x8d0.
import_veneer_0008d0:
    cro_import_veneer .Lloc_0008d4

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
@ File offset 0x8d8.
import_veneer_0008d8:
    cro_import_veneer .Lloc_0008dc

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
@ File offset 0x8e0.
import_veneer_0008e0:
    cro_import_veneer .Lloc_0008e4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x8e8.
import_veneer_0008e8:
    cro_import_veneer .Lloc_0008ec

@ Import _ZN5Field9EventWork16GetEventWorkAdrsEt (VA 0x0039a3d8 ARM)
@ File offset 0x8f0.
import_veneer_0008f0:
    cro_import_veneer .Lloc_0008f4

@ Import _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18IsRecruiterVisibleEv (VA 0x004ab490 ARM)
@ File offset 0x8f8.
import_veneer_0008f8:
    cro_import_veneer .Lloc_0008fc

@ Import _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil16IsValidFriendKeyERK18nnfriendsFriendKey (VA 0x00465dd0 ARM)
@ File offset 0x900.
import_veneer_000900:
    cro_import_veneer .Lloc_000904

@ Import FieldRo anonymous export (segment 0+0x87554)
@ File offset 0x908.
import_veneer_000908:
    cro_import_veneer .Lloc_00090c

@ Import FieldRo anonymous export (segment 0+0x60adc)
@ File offset 0x910.
import_veneer_000910:
    cro_import_veneer .Lloc_000914

@ Import FieldRo anonymous export (segment 0+0x601d8)
@ File offset 0x918.
import_veneer_000918:
    cro_import_veneer .Lloc_00091c

@ Import FieldRo anonymous export (segment 0+0x6f03c)
@ File offset 0x920.
import_veneer_000920:
    cro_import_veneer .Lloc_000924

@ Import FieldRo anonymous export (segment 0+0x6b684)
@ File offset 0x928.
import_veneer_000928:
    cro_import_veneer .Lloc_00092c

@ Import FieldRo anonymous export (segment 0+0x3cf68)
@ File offset 0x930.
import_veneer_000930:
    cro_import_veneer .Lloc_000934

@ Import FieldRo anonymous export (segment 0+0x594d0)
@ File offset 0x938.
import_veneer_000938:
    cro_import_veneer .Lloc_00093c

@ Import FieldRo anonymous export (segment 0+0x451e4)
@ File offset 0x940.
import_veneer_000940:
    cro_import_veneer .Lloc_000944

@ Import FieldRo anonymous export (segment 0+0x435a4)
@ File offset 0x948.
import_veneer_000948:
    cro_import_veneer .Lloc_00094c

@ Import FieldRo anonymous export (segment 0+0x451ec)
@ File offset 0x950.
import_veneer_000950:
    cro_import_veneer .Lloc_000954

@ Import FieldRo anonymous export (segment 0+0x487a8)
@ File offset 0x958.
import_veneer_000958:
    cro_import_veneer .Lloc_00095c

@ Import FieldRo anonymous export (segment 0+0x4368c)
@ File offset 0x960.
import_veneer_000960:
    cro_import_veneer .Lloc_000964

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData30GetAttractionSingleWordMessageEv (VA 0x004ab370 ARM)
@ File offset 0x968.
import_veneer_000968:
    cro_import_veneer .Lloc_00096c

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent39GetWordWindowMessageIdFromPersonalEventEjj (VA 0x0046c2e8 ARM)
@ File offset 0x970.
import_veneer_000970:
    cro_import_veneer .Lloc_000974

@ Import FieldRo anonymous export (segment 0+0x43684)
@ File offset 0x978.
import_veneer_000978:
    cro_import_veneer .Lloc_00097c

@ Import FieldRo anonymous export (segment 0+0x43710)
@ File offset 0x980.
import_veneer_000980:
    cro_import_veneer .Lloc_000984

@ Import _ZN7GameSys9GameEventC2EPN4gfl24heap11CtrHeapBaseE (VA 0x003f467c ARM)
@ File offset 0x988.
import_veneer_000988:
    cro_import_veneer .Lloc_00098c

@ Import _ZN7GameSys9GameEventD2Ev (VA 0x003f46ac ARM)
@ File offset 0x990.
import_veneer_000990:
    cro_import_veneer .Lloc_000994

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEPw (VA 0x004ab418 ARM)
@ File offset 0x998.
import_veneer_000998:
    cro_import_veneer .Lloc_00099c

@ Import _ZN6System6GflUse13GetPublicRandEv (VA 0x003e9f7c ARM)
@ File offset 0x9a0.
import_veneer_0009a0:
    cro_import_veneer .Lloc_0009a4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager21SetRecruiterVisibleOnEv (VA 0x00473200 ARM)
@ File offset 0x9a8.
import_veneer_0009a8:
    cro_import_veneer .Lloc_0009ac

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ResetRecruiterPersonalEv (VA 0x00473498 ARM)
@ File offset 0x9b0.
import_veneer_0009b0:
    cro_import_veneer .Lloc_0009b4

@ Import FieldRo anonymous export (segment 0+0x61ff0)
@ File offset 0x9b8.
import_veneer_0009b8:
    cro_import_veneer .Lloc_0009bc

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x9c0.
import_veneer_0009c0:
    cro_import_veneer .Lloc_0009c4

@ Import FieldRo anonymous export (segment 0+0x6fa74)
@ File offset 0x9c8.
import_veneer_0009c8:
    cro_import_veneer .Lloc_0009cc

@ Import _ZN4gfl215renderingengine10scenegraph7DagNode11RemoveChildEPS2_ (VA 0x00324a74 ARM)
@ File offset 0x9d0.
import_veneer_0009d0:
    cro_import_veneer .Lloc_0009d4

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x9d8.
import_veneer_0009d8:
    cro_import_veneer .Lloc_0009dc

@ Import _ZN4gfl29animation17AnimationPackListC1Ev (VA 0x00361890 ARM)
@ File offset 0x9e0.
import_veneer_0009e0:
    cro_import_veneer .Lloc_0009e4

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x9e8.
import_veneer_0009e8:
    cro_import_veneer .Lloc_0009ec

@ Import _ZN4gfl29animation17AnimationPackList10InitializeEPNS_4heap11CtrHeapBaseEj (VA 0x0036159c ARM)
@ File offset 0x9f0.
import_veneer_0009f0:
    cro_import_veneer .Lloc_0009f4

@ Import FieldRo anonymous export (segment 0+0x2cbf8)
@ File offset 0x9f8.
import_veneer_0009f8:
    cro_import_veneer .Lloc_0009fc

@ Import FieldRo anonymous export (segment 0+0x2cc40)
@ File offset 0xa00.
import_veneer_000a00:
    cro_import_veneer .Lloc_000a04

@ Import FieldRo anonymous export (segment 0+0x64e88)
@ File offset 0xa08.
import_veneer_000a08:
    cro_import_veneer .Lloc_000a0c

@ Import _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
@ File offset 0xa10.
import_veneer_000a10:
    cro_import_veneer .Lloc_000a14

@ Import _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
@ File offset 0xa18.
import_veneer_000a18:
    cro_import_veneer .Lloc_000a1c

@ Import _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
@ File offset 0xa20.
import_veneer_000a20:
    cro_import_veneer .Lloc_000a24

@ Import FieldRo anonymous export (segment 0+0x61e9c)
@ File offset 0xa28.
import_veneer_000a28:
    cro_import_veneer .Lloc_000a2c

@ Import FieldRo anonymous export (segment 0+0x61a0c)
@ File offset 0xa30.
import_veneer_000a30:
    cro_import_veneer .Lloc_000a34

@ Import FieldRo anonymous export (segment 0+0x2cbe4)
@ File offset 0xa38.
import_veneer_000a38:
    cro_import_veneer .Lloc_000a3c

@ Import FieldRo anonymous export (segment 0+0x64e9c)
@ File offset 0xa40.
import_veneer_000a40:
    cro_import_veneer .Lloc_000a44

@ Import _ZNK7poke_3d5model9BaseModel9IsCreatedEv (VA 0x004a5d00 ARM)
@ File offset 0xa48.
import_veneer_000a48:
    cro_import_veneer .Lloc_000a4c

@ Import _ZNK7poke_3d5model9BaseModel22HasAnimationControllerEv (VA 0x004a59a0 ARM)
@ File offset 0xa50.
import_veneer_000a50:
    cro_import_veneer .Lloc_000a54

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0xa58.
import_veneer_000a58:
    cro_import_veneer .Lloc_000a5c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0xa60.
import_veneer_000a60:
    cro_import_veneer .Lloc_000a64

@ Import _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
@ File offset 0xa68.
import_veneer_000a68:
    cro_import_veneer .Lloc_000a6c

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil30GetCharaModelIdFromCharacterIdEj (VA 0x0046facc ARM)
@ File offset 0xa70.
import_veneer_000a70:
    cro_import_veneer .Lloc_000a74

@ Import FieldRo anonymous export (segment 0+0x61f80)
@ File offset 0xa78.
import_veneer_000a78:
    cro_import_veneer .Lloc_000a7c

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0xa80.
import_veneer_000a80:
    cro_import_veneer .Lloc_000a84

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
@ File offset 0xa88.
import_veneer_000a88:
    cro_import_veneer .Lloc_000a8c

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
@ File offset 0xa90.
import_veneer_000a90:
    cro_import_veneer .Lloc_000a94

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0xa98.
import_veneer_000a98:
    cro_import_veneer .Lloc_000a9c

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
@ File offset 0xaa0.
import_veneer_000aa0:
    cro_import_veneer .Lloc_000aa4

@ Import _ZN4gfl29animation17AnimationPackList8LoadDataEjPNS_3gfx12IGLAllocatorEPNS_4heap11CtrHeapBaseEPc (VA 0x0035fd30 ARM)
@ File offset 0xaa8.
import_veneer_000aa8:
    cro_import_veneer .Lloc_000aac

@ Import _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
@ File offset 0xab0.
import_veneer_000ab0:
    cro_import_veneer .Lloc_000ab4

@ Import _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
@ File offset 0xab8.
import_veneer_000ab8:
    cro_import_veneer .Lloc_000abc

@ Import _ZN7poke_3d5model9BaseModel20SetAnimationPackListEPN4gfl29animation17AnimationPackListE (VA 0x00417920 ARM)
@ File offset 0xac0.
import_veneer_000ac0:
    cro_import_veneer .Lloc_000ac4

@ Import _ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x00417340 ARM)
@ File offset 0xac8.
import_veneer_000ac8:
    cro_import_veneer .Lloc_000acc

@ Import _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
@ File offset 0xad0.
import_veneer_000ad0:
    cro_import_veneer .Lloc_000ad4

@ Import FieldRo anonymous export (segment 0+0x6fd1c)
@ File offset 0xad8.
import_veneer_000ad8:
    cro_import_veneer .Lloc_000adc

@ Import _ZNK5Field9MoveModel20FieldMoveModelPlayer11IsMoveStateEv (VA 0x0049f478 ARM)
@ File offset 0xae0.
import_veneer_000ae0:
    cro_import_veneer .Lloc_000ae4

@ Import _ZN5Field9MoveModel20FieldMoveModelPlayer14IsRunLoopStateEv (VA 0x0039fe48 ARM)
@ File offset 0xae8.
import_veneer_000ae8:
    cro_import_veneer .Lloc_000aec

@ Import FieldRo anonymous export (segment 0+0x5d0fc)
@ File offset 0xaf0.
import_veneer_000af0:
    cro_import_veneer .Lloc_000af4

@ Import FieldRo anonymous export (segment 0+0x68280)
@ File offset 0xaf8.
import_veneer_000af8:
    cro_import_veneer .Lloc_000afc

@ Import FieldRo anonymous export (segment 0+0x6819c)
@ File offset 0xb00.
import_veneer_000b00:
    cro_import_veneer .Lloc_000b04

@ Import FieldRo anonymous export (segment 0+0x68270)
@ File offset 0xb08.
import_veneer_000b08:
    cro_import_veneer .Lloc_000b0c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
@ File offset 0xb10.
import_veneer_000b10:
    cro_import_veneer .Lloc_000b14

@ Import _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
@ File offset 0xb18.
import_veneer_000b18:
    cro_import_veneer .Lloc_000b1c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414f8c ARM)
@ File offset 0xb20.
import_veneer_000b20:
    cro_import_veneer .Lloc_000b24

@ Import FieldRo anonymous export (segment 0+0x68090)
@ File offset 0xb28.
import_veneer_000b28:
    cro_import_veneer .Lloc_000b2c

@ Import _ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x004a4f4c ARM)
@ File offset 0xb30.
import_veneer_000b30:
    cro_import_veneer .Lloc_000b34

@ Import _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
@ File offset 0xb38.
import_veneer_000b38:
    cro_import_veneer .Lloc_000b3c

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil26GetCharaSexFromCharacterIdEj (VA 0x0046fa98 ARM)
@ File offset 0xb40.
import_veneer_000b40:
    cro_import_veneer .Lloc_000b44

@ Import _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
@ File offset 0xb48.
import_veneer_000b48:
    cro_import_veneer .Lloc_000b4c

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0xb50.
import_veneer_000b50:
    cro_import_veneer .Lloc_000b54

@ Import _ZN4gfl29animation17AnimationPackList8FinalizeEv (VA 0x003617bc ARM)
@ File offset 0xb58.
import_veneer_000b58:
    cro_import_veneer .Lloc_000b5c

@ Import _ZN4gfl29animation17AnimationPackListD1Ev (VA 0x003618a0 ARM)
@ File offset 0xb60.
import_veneer_000b60:
    cro_import_veneer .Lloc_000b64

@ Import _ZN3app4tool14ResourceLoader11ObserveLoadEv (VA 0x002f0260 ARM)
@ File offset 0xb68.
import_veneer_000b68:
    cro_import_veneer .Lloc_000b6c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0xb70.
import_veneer_000b70:
    cro_import_veneer .Lloc_000b74

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0xb78.
import_veneer_000b78:
    cro_import_veneer .Lloc_000b7c

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable5SetupEPvS2_ (VA 0x004701a0 ARM)
@ File offset 0xb80.
import_veneer_000b80:
    cro_import_veneer .Lloc_000b84

@ Import _ZN3app4tool14ResourceLoader11ReleaseDataEv (VA 0x002f03c8 ARM)
@ File offset 0xb88.
import_veneer_000b88:
    cro_import_veneer .Lloc_000b8c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0xb90.
import_veneer_000b90:
    cro_import_veneer .Lloc_000b94

@ Import _ZN3app4tool14ResourceLoader11RequestLoadEPNS_4util4HeapEjjbb (VA 0x002f0418 ARM)
@ File offset 0xb98.
import_veneer_000b98:
    cro_import_veneer .Lloc_000b9c

@ Import _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
@ File offset 0xba0.
import_veneer_000ba0:
    cro_import_veneer .Lloc_000ba4

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0xba8.
import_veneer_000ba8:
    cro_import_veneer .Lloc_000bac

@ Import _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
@ File offset 0xbb0.
import_veneer_000bb0:
    cro_import_veneer .Lloc_000bb4

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableC1Ev (VA 0x004702d4 ARM)
@ File offset 0xbb8.
import_veneer_000bb8:
    cro_import_veneer .Lloc_000bbc

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev (VA 0x00470310 ARM)
@ File offset 0xbc0.
import_veneer_000bc0:
    cro_import_veneer .Lloc_000bc4

@ Import _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
@ File offset 0xbc8.
import_veneer_000bc8:
    cro_import_veneer .Lloc_000bcc

@ Import __aeabi_vec_dtor (VA 0x00100f1c Thumb)
@ File offset 0xbd0.
import_veneer_000bd0:
    cro_import_veneer .Lloc_000bd4

@ Import _ZNK5Field11FieldScript17FieldScriptSystem15GetScriptObjectEv (VA 0x0049cef0 ARM)
@ File offset 0xbd8.
import_veneer_000bd8:
    cro_import_veneer .Lloc_000bdc

@ Import FieldRo anonymous export (segment 0+0x2b4e8)
@ File offset 0xbe0.
import_veneer_000be0:
    cro_import_veneer .Lloc_000be4

@ Import FieldRo anonymous export (segment 0+0x25294)
@ File offset 0xbe8.
import_veneer_000be8:
    cro_import_veneer .Lloc_000bec

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0xbf0.
import_veneer_000bf0:
    cro_import_veneer .Lloc_000bf4

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0xbf8.
import_veneer_000bf8:
    cro_import_veneer .Lloc_000bfc

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0xc00.
import_veneer_000c00:
    cro_import_veneer .Lloc_000c04

@ Import _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
@ File offset 0xc08.
import_veneer_000c08:
    cro_import_veneer .Lloc_000c0c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0xc10.
import_veneer_000c10:
    cro_import_veneer .Lloc_000c14

@ Import _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
@ File offset 0xc18.
import_veneer_000c18:
    cro_import_veneer .Lloc_000c1c

@ Import _ZNK7poke_3d5model9BaseModel11GetPositionEv (VA 0x004a54b4 ARM)
@ File offset 0xc20.
import_veneer_000c20:
    cro_import_veneer .Lloc_000c24

@ Import _ZN5Field9MoveModel14FieldMoveModel15ReSetParentNodeEv (VA 0x0039cdfc ARM)
@ File offset 0xc28.
import_veneer_000c28:
    cro_import_veneer .Lloc_000c2c

@ Import _ZN5Field9MoveModel14FieldMoveModel16RemoveParentNodeEv (VA 0x0039d0d0 ARM)
@ File offset 0xc30.
import_veneer_000c30:
    cro_import_veneer .Lloc_000c34

@ Import _ZN5Field9MoveModel20FieldMoveCodeManager13IsNpcMoveCodeENS0_18FIELD_MOVE_CODE_IDE (VA 0x0039fb3c ARM)
@ File offset 0xc38.
import_veneer_000c38:
    cro_import_veneer .Lloc_000c3c

@ Import FieldRo anonymous export (segment 0+0x7eca4)
@ File offset 0xc40.
import_veneer_000c40:
    cro_import_veneer .Lloc_000c44

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
@ File offset 0xc48.
import_veneer_000c48:
    cro_import_veneer .Lloc_000c4c

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseENS0_15VramControlTypeENS0_14VramMallocModeE (VA 0x003e5254 ARM)
@ File offset 0xc50.
import_veneer_000c50:
    cro_import_veneer .Lloc_000c54

@ Import _ZN6System7DressUp24GetDressUpArcIdListFieldEv (VA 0x003ed670 ARM)
@ File offset 0xc58.
import_veneer_000c58:
    cro_import_veneer .Lloc_000c5c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0xc60.
import_veneer_000c60:
    cro_import_veneer .Lloc_000c64

@ Import _ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi (VA 0x004142c0 ARM)
@ File offset 0xc68.
import_veneer_000c68:
    cro_import_veneer .Lloc_000c6c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager8FinalizeEv (VA 0x00414aac ARM)
@ File offset 0xc70.
import_veneer_000c70:
    cro_import_veneer .Lloc_000c74

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerD1Ev (VA 0x00414b78 ARM)
@ File offset 0xc78.
import_veneer_000c78:
    cro_import_veneer .Lloc_000c7c

@ Import _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
@ File offset 0xc80.
import_veneer_000c80:
    cro_import_veneer .Lloc_000c84

@ Import _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
@ File offset 0xc88.
import_veneer_000c88:
    cro_import_veneer .Lloc_000c8c

@ Import _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
@ File offset 0xc90.
import_veneer_000c90:
    cro_import_veneer .Lloc_000c94

@ Import _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
@ File offset 0xc98.
import_veneer_000c98:
    cro_import_veneer .Lloc_000c9c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0xca0.
import_veneer_000ca0:
    cro_import_veneer .Lloc_000ca4

@ File offset 0xca8.
.type sub_000ca8, %function
sub_000ca8:
    vldr s0, .Lliteral_000cc4
    vldr s1, .Lliteral_000cc8
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0xcc4.
.Lliteral_000cc4:
    .fill 0x4, 1, 0x00

@ File offset 0xcc8.
.Lliteral_000cc8:
    .word 0x3f800000

@ File offset 0xccc.
.type sub_000ccc, %function
sub_000ccc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_000ccc, 0x2c
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000180
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xcf8.
.type sub_000cf8, %function
sub_000cf8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_000cf8_uint32, 0x1c
#else
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    b import_veneer_000188
#endif

@ File offset 0xd14.
.type sub_000d14, %function
sub_000d14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_000d14_uint32, 0x1c
#else
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    b import_veneer_000190
#endif

@ File offset 0xd30.
.type sub_000d30, %function
sub_000d30:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_at_000d30_uint32, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    uxth r1, r1
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000198
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xd60.
.type sub_000d60, %function
sub_000d60:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_000d60, 0x2c
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0001a0
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xd8c.
.type sub_000d8c, %function
sub_000d8c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    blne sub_00bab4
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xdd0.
.type sub_000dd0, %function
sub_000dd0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_000dd0_uint32, 0x1c
#else
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    b import_veneer_0001b0
#endif

@ File offset 0xdec.
.type sub_000dec, %function
sub_000dec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_000dec, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    and r1, r1, #255
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0001b8
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xe1c.
.type sub_000e1c, %function
sub_000e1c:
    push {r4, r5, r6, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    and r4, r1, #255
    mov r1, r4
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872
    mov r0, r5
    bl import_veneer_0001c0
    cmp r0, #0
    bne .Lloc_000e64
    mov r2, #1
    mov r1, r4
    mov r0, r5
    bl import_veneer_0001c8

@ File offset 0xe64.
.Lloc_000e64:
    cmp r4, #10
    bne .Lloc_000e7c
    mov r2, #1
    mov r1, r4
    mov r0, r5
    bl import_veneer_0001c8

@ File offset 0xe7c.
.Lloc_000e7c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xe84.
.type sub_000e84, %function
sub_000e84:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #68
    mov sl, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r5, [r4, #44]
    mov r0, r5
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r7, #1
    movne r7, #0
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    ldr r1, [r4, #52]
    mov r6, r0
    ldr r0, [r5, #220]
    cmp r7, #0
    ldr r1, [r1, #32]
    ldr r1, [r1]
    str r1, [sp, #8]
    moveq r1, r0
    ldrne r8, [r0, #24]
    ldreq r8, [r1, #24]!
    ldrne r0, [r0, #28]
    moveq r0, #0
    ldreq r0, [r1, #4]
    ldr r5, [sl, #4]
    movne r1, #0
    cmp r6, #0
    ldr r9, [r0, #120]
    beq .Lloc_001e1c
    add r1, sp, #16
    mov r0, r6
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_001e1c
    cmp r5, #3
    bcs .Lloc_001e68
    mov r0, r6
    bl import_veneer_0001e8
    cmp r0, #0
    add r0, r5, r5, lsl #1
    add r2, sp, #16
    add r0, r2, r0, lsl #2
    moveq r4, #1
    ldrd r6, [r0]
    movne r4, #0
    mov r1, #512
    ldr r0, [r0, #8]
    uxth r2, r6
    adds r5, r1, r2, lsr #8
    cmpne r5, #256
    cmpne r5, #512
    beq .Lloc_001e1c
    cmp r5, #552
    bcs .Lloc_001e1c
    lsl ip, r0, #21
    lsl r3, r0, #16
    and r2, r0, #127
    lsr r0, ip, #28
    str r0, [sp, #64]
    lsr r0, r3, #27
    mov r1, #2
    mov sl, #1
    str r0, [sp, #12]
    stm sp, {r1, sl}
    mov r3, r1
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_0001f0
    mov fp, #0
    str sl, [sp, #4]
    ldr r0, [sp, #8]
    ldr r2, [sp, #64]
    mov r3, #2
    mov r1, #1
    str fp, [sp]
    bl import_veneer_0001f0
    str sl, [sp, #4]
    add sl, sp, #8
    str fp, [sp]
    mov r3, #2
    ldm sl, {r0, r2}
    mov r1, r3
    bl import_veneer_0001f0
    sub r0, r5, #512
    lsr r5, r6, #16
    uxth r6, r7
    sub r0, r0, #1
    cmp r0, #39
    lsr r7, r7, #16
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001e68

@ File offset 0xffc.
.Lloc_000ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x1000.
.Lloc_001000:
    .fill 0x4, 1, 0x00

@ File offset 0x1004.
.Lloc_001004:
    .fill 0x4, 1, 0x00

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
.Lloc_001014:
    .fill 0x4, 1, 0x00

@ File offset 0x1018.
.Lloc_001018:
    .fill 0x4, 1, 0x00

@ File offset 0x101c.
.Lloc_00101c:
    .fill 0x4, 1, 0x00

@ File offset 0x1020.
.Lloc_001020:
    .fill 0x4, 1, 0x00

@ File offset 0x1024.
.Lloc_001024:
    .fill 0x4, 1, 0x00

@ File offset 0x1028.
.Lloc_001028:
    .fill 0x4, 1, 0x00

@ File offset 0x102c.
.Lloc_00102c:
    .fill 0x4, 1, 0x00

@ File offset 0x1030.
.Lloc_001030:
    .fill 0x4, 1, 0x00

@ File offset 0x1034.
.Lloc_001034:
    .fill 0x4, 1, 0x00

@ File offset 0x1038.
.Lloc_001038:
    .fill 0x4, 1, 0x00

@ File offset 0x103c.
.Lloc_00103c:
    .fill 0x4, 1, 0x00

@ File offset 0x1040.
.Lloc_001040:
    .fill 0x4, 1, 0x00

@ File offset 0x1044.
.Lloc_001044:
    .fill 0x4, 1, 0x00

@ File offset 0x1048.
.Lloc_001048:
    .fill 0x4, 1, 0x00

@ File offset 0x104c.
.Lloc_00104c:
    .fill 0x4, 1, 0x00

@ File offset 0x1050.
.Lloc_001050:
    .fill 0x4, 1, 0x00

@ File offset 0x1054.
.Lloc_001054:
    .fill 0x4, 1, 0x00

@ File offset 0x1058.
.Lloc_001058:
    .fill 0x4, 1, 0x00

@ File offset 0x105c.
.Lloc_00105c:
    .fill 0x4, 1, 0x00

@ File offset 0x1060.
.Lloc_001060:
    .fill 0x4, 1, 0x00

@ File offset 0x1064.
.Lloc_001064:
    .fill 0x4, 1, 0x00

@ File offset 0x1068.
.Lloc_001068:
    .fill 0x4, 1, 0x00

@ File offset 0x106c.
.Lloc_00106c:
    .fill 0x4, 1, 0x00

@ File offset 0x1070.
.Lloc_001070:
    .fill 0x4, 1, 0x00

@ File offset 0x1074.
.Lloc_001074:
    .fill 0x4, 1, 0x00

@ File offset 0x1078.
.Lloc_001078:
    .fill 0x4, 1, 0x00

@ File offset 0x107c.
.Lloc_00107c:
    .fill 0x4, 1, 0x00

@ File offset 0x1080.
.Lloc_001080:
    .fill 0x4, 1, 0x00

@ File offset 0x1084.
.Lloc_001084:
    .fill 0x4, 1, 0x00

@ File offset 0x1088.
.Lloc_001088:
    .fill 0x4, 1, 0x00

@ File offset 0x108c.
.Lloc_00108c:
    .fill 0x4, 1, 0x00

@ File offset 0x1090.
.Lloc_001090:
    .fill 0x4, 1, 0x00

@ File offset 0x1094.
.Lloc_001094:
    .fill 0x4, 1, 0x00

@ File offset 0x1098.
.type sub_001098, %function
sub_001098:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #920
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    subne r1, r5, #768
    subsne r1, r1, #62
    beq .Lloc_001e1c
    cmp r6, #1000
    bcs .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, r6
    mov r1, #3
    bl import_veneer_0001f8
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    ldr r0, [sp, #8]
    mov r3, #3
    mov r2, r6
    mov r1, #4
    bl import_veneer_0001f0
    cmp r4, #0
    movne r0, #229
    moveq r0, #230

@ File offset 0x1104.
.Lloc_001104:
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x110c.
.type sub_00110c, %function
sub_00110c:
    cmp r5, #1000
    bcs .Lloc_001e1c
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    ldr r0, [sp, #8]
    mov r3, #3
    mov r2, r5
    mov r1, #4
    bl import_veneer_0001f0
    cmp r4, #0
    add sp, sp, #68
    movne r0, #231
    moveq r0, #232
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1148.
.type sub_001148, %function
sub_001148:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    moveq r0, #234
    movne r0, #233
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1188.
.type sub_001188, %function
sub_001188:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    moveq r0, #236
    movne r0, #235
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x11c8.
.type sub_0011c8, %function
sub_0011c8:
    cmp r4, #0
    add sp, sp, #68
    movne r0, #237
    moveq r0, #238
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x11dc.
.type sub_0011dc, %function
sub_0011dc:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #920
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    subne r1, r5, #768
    subsne r1, r1, #62
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, #1
    mov r1, #3
    bl import_veneer_0001f8
    cmp r4, #0
    add sp, sp, #68
    movne r0, #239
    moveq r0, #240
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1228.
.type sub_001228, %function
sub_001228:
    cmp r5, #194
    bcs .Lloc_001e1c
    ldr r0, .Lliteral_001e88
    cmp r0, r6
    bcc .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #3
    bl import_veneer_000208
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r3, #4
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, r3
    bl import_veneer_0001f0
    cmp r4, #0
    add sp, sp, #68
    movne r0, #241
    moveq r0, #242
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1280.
.type sub_001280, %function
sub_001280:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    moveq r0, #244
    movne r0, #243
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x12c0.
.type sub_0012c0, %function
sub_0012c0:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    cmp r6, #255
    bhi .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r6, #255
    nop {0}
    beq .Lloc_00131c
    cmp r6, #200
    bcc .Lloc_001330
    cmp r4, #0
    add sp, sp, #68
    movne r0, #247
    moveq r0, #248
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x131c.
.Lloc_00131c:
    cmp r4, #0
    add sp, sp, #68
    movne r0, #245
    moveq r0, #246
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1330.
.Lloc_001330:
    cmp r6, #150
    bcc .Lloc_00134c
    cmp r4, #0
    add sp, sp, #68
    movne r0, #249
    moveq r0, #250
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x134c.
.Lloc_00134c:
    cmp r6, #100
    bcc .Lloc_001368
    cmp r4, #0
    add sp, sp, #68
    movne r0, #251
    moveq r0, #252
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1368.
.Lloc_001368:
    cmp r6, #50
    bcc .Lloc_001384
    cmp r4, #0
    add sp, sp, #68
    movne r0, #253
    moveq r0, #254
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1384.
.Lloc_001384:
    cmp r6, #0
    beq .Lloc_0013a0
    cmp r4, #0
    add sp, sp, #68
    movne r0, #255
    moveq r0, #256
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x13a0.
.Lloc_0013a0:
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001e8c
    ldreq r0, .Lliteral_001e90
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x13b4.
.type sub_0013b4, %function
sub_0013b4:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #920
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    subne r1, r5, #768
    subsne r1, r1, #62
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, #1
    mov r1, #3
    bl import_veneer_0001f8
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001e94
    moveq r0, #260
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1400.
.type sub_001400, %function
sub_001400:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #920
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    subne r1, r5, #768
    subsne r1, r1, #62
    beq .Lloc_001e1c
    cmp r6, #1000
    bcs .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, r6
    mov r1, #3
    bl import_veneer_0001f8
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    ldr r0, [sp, #8]
    mov r3, #3
    mov r2, r6
    mov r1, #4
    bl import_veneer_0001f0
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001e98
    ldreq r0, .Lliteral_001e9c
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1474.
.type sub_001474, %function
sub_001474:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #920
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    subne r1, r5, #768
    subsne r1, r1, #62
    beq .Lloc_001e1c
    cmp r6, #1000
    bcs .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r3, r6
    mov r1, #3
    bl import_veneer_0001f8
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    ldr r0, [sp, #8]
    mov r3, #3
    mov r2, r6
    mov r1, #4
    bl import_veneer_0001f0
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001ea0
    moveq r0, #264
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x14e8.
.type sub_0014e8, %function
sub_0014e8:
    cmp r6, #2
    ldrls r0, .Lliteral_001e88
    cmpls r7, r0
    bhi .Lloc_001e1c
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r3, #4
    ldr r0, [sp, #8]
    mov r2, r7
    mov r1, r3
    bl import_veneer_0001f0
    cmp r5, #0
    ldreq r0, .Lliteral_001ea4
    beq .Lloc_001530
    cmp r5, #1
    ldreq r0, .Lliteral_001ea8
    bne .Lloc_001e1c

@ File offset 0x1530.
.Lloc_001530:
    cmp r4, #0
    add r0, r0, r6, lsl #1
    bne .Lloc_001104
    b .Lloc_001e5c

@ File offset 0x1540.
.type sub_001540, %function
sub_001540:
    ldr r0, .Lliteral_001e88
    cmp r5, r0
    bhi .Lloc_001e1c
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r3, #4
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, r3
    bl import_veneer_0001f0
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001eac
    ldreq r0, .Lliteral_001eb0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1580.
.type sub_001580, %function
sub_001580:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001eb4
    moveq r0, #280
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x15c0.
.type sub_0015c0, %function
sub_0015c0:
    cmp r5, #0
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    ldr r0, .Lliteral_001eb8
    cmp r5, r0
    cmpne r6, #0
    beq .Lloc_001e1c
    cmp r6, #804
    bhi .Lloc_001e1c
    cmp r6, r0
    beq .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #3
    bl import_veneer_000200
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, #4
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001ebc
    ldreq r0, .Lliteral_001ec0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1624.
.type sub_001624, %function
sub_001624:
    cmp r5, #0
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    ldr r0, .Lliteral_001eb8
    cmp r5, r0
    cmpne r6, #0
    beq .Lloc_001e1c
    cmp r6, #804
    bhi .Lloc_001e1c
    cmp r6, r0
    beq .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #3
    bl import_veneer_000200
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, #4
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001ec4
    moveq r0, #284
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1688.
.type sub_001688, %function
sub_001688:
    cmp r5, #0
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    ldr r0, .Lliteral_001eb8
    cmp r5, r0
    cmpne r6, #0
    beq .Lloc_001e1c
    cmp r6, #804
    bhi .Lloc_001e1c
    cmp r6, r0
    beq .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #3
    bl import_veneer_000200
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, #4
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001ec8
    ldreq r0, .Lliteral_001ecc
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x16ec.
.type sub_0016ec, %function
sub_0016ec:
    cmp r6, #2
    ldrls r0, .Lliteral_001e88
    cmpls r5, r0
    bhi .Lloc_001e1c
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r3, #4
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, r3
    bl import_veneer_0001f0
    cmp r7, #0
    ldreq r0, .Lliteral_001ed0
    beq .Lloc_00174c
    cmp r7, #1
    ldreq r0, .Lliteral_001ed4
    beq .Lloc_00174c
    cmp r7, #2
    ldreq r0, .Lliteral_001ed8
    beq .Lloc_00174c
    cmp r7, #3
    ldreq r0, .Lliteral_001edc
    bne .Lloc_001e1c

@ File offset 0x174c.
.Lloc_00174c:
    cmp r4, #0
    add r0, r0, r6, lsl #1
    bne .Lloc_001104
    b .Lloc_001e5c

@ File offset 0x175c.
.type sub_00175c, %function
sub_00175c:
    cmp r5, #268
    ldrls r0, .Lliteral_001e88
    cmpls r6, r0
    bhi .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #3
    bl import_veneer_000210
    mov r1, #1
    mov r0, #0
    strd r0, [sp]
    mov r3, #4
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, r3
    bl import_veneer_0001f0
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001ee0
    ldreq r0, .Lliteral_001ee4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x17b0.
.type sub_0017b0, %function
sub_0017b0:
    cmp r5, #3
    bhi .Lloc_001e1c
    ldr r0, .Lliteral_001ee8
    cmp r5, #0
    beq .Lloc_0017e4
    cmp r5, #1
    addeq r0, r0, #2
    beq .Lloc_0017e4
    cmp r5, #2
    ldreq r0, .Lliteral_001eec
    beq .Lloc_0017e4
    cmp r5, #3
    ldreq r0, .Lliteral_001ef0

@ File offset 0x17e4.
.Lloc_0017e4:
    cmp r4, #0
    bne .Lloc_001104
    b .Lloc_001e5c

@ File offset 0x17f0.
.type sub_0017f0, %function
sub_0017f0:
    mov r1, #1
    mov r0, r8
    bl sub_00ba1c
    cmp r5, #125
    nop {0}
    bcs .Lloc_001e1c
    ldr r1, [r9]
    rsb r2, r5, r5, lsl #3
    add r2, r2, r5, lsl #5
    adds r1, r1, r2, lsl #2
    ldrne r3, [r1, #8]
    beq .Lloc_001e1c
    mov r1, #0
    mov r2, r0
    str r1, [sp]
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000218
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001ef4
    moveq r0, #316
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x184c.
.type sub_00184c, %function
sub_00184c:
    cmp r5, #6
    cmpls r6, #194
    bcs .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, #3
    bl import_veneer_000208
    cmp r5, #7
    mov r2, #128
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_001e1c

@ File offset 0x1878.
.Lloc_001878:
    .fill 0x4, 1, 0x00

@ File offset 0x187c.
.Lloc_00187c:
    .fill 0x4, 1, 0x00

@ File offset 0x1880.
.Lloc_001880:
    .fill 0x4, 1, 0x00

@ File offset 0x1884.
.Lloc_001884:
    .fill 0x4, 1, 0x00

@ File offset 0x1888.
.Lloc_001888:
    .fill 0x4, 1, 0x00

@ File offset 0x188c.
.Lloc_00188c:
    .fill 0x4, 1, 0x00

@ File offset 0x1890.
.Lloc_001890:
    .fill 0x4, 1, 0x00

@ File offset 0x1894.
.type sub_001894, %function
sub_001894:
    ldr r2, .Lliteral_001ef8
    b sub_0018c0

@ File offset 0x189c.
.type sub_00189c, %function
sub_00189c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_arguments_at_00189c, 0x8
#else
    mov r2, #508
    b sub_0018c0
#endif

@ File offset 0x18a4.
.type sub_0018a4, %function
sub_0018a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_arguments_at_0018a4, 0x8
#else
    mov r2, #131
    b sub_0018c0
#endif

@ File offset 0x18ac.
.type sub_0018ac, %function
sub_0018ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_arguments_at_0018ac, 0x8
#else
    mov r2, #68
    b sub_0018c0
#endif

@ File offset 0x18b4.
.type sub_0018b4, %function
sub_0018b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_arguments_at_0018b4, 0x8
#else
    mov r2, #6
    b sub_0018c0
#endif

@ File offset 0x18bc.
.type sub_0018bc, %function
sub_0018bc:
    ldr r2, .Lliteral_001efc

@ File offset 0x18c0.
.type sub_0018c0, %function
sub_0018c0:
    ldr r0, [sp, #8]
    mov r1, #4
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f00
    ldreq r0, .Lliteral_001f04
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x18e0.
.type sub_0018e0, %function
sub_0018e0:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001ef8
    moveq r0, #320
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1920.
.type sub_001920, %function
sub_001920:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldreq r0, .Lliteral_001f08
    ldrne r0, .Lliteral_001f0c
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1960.
.type sub_001960, %function
sub_001960:
    cmp r6, #194
    bcs .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, #3
    bl import_veneer_000208
    sub r0, r5, #3
    cmp r0, #6
    mov r5, #3
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001e1c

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
.type sub_0019a4, %function
sub_0019a4:
    mov r5, #4
    b sub_0019c8

@ File offset 0x19ac.
.type sub_0019ac, %function
sub_0019ac:
    mov r5, #5
    b sub_0019c8

@ File offset 0x19b4.
.type sub_0019b4, %function
sub_0019b4:
    mov r5, #6
    b sub_0019c8

@ File offset 0x19bc.
.type sub_0019bc, %function
sub_0019bc:
    mov r5, #7
    b sub_0019c8

@ File offset 0x19c4.
.type sub_0019c4, %function
sub_0019c4:
    mov r5, #8

@ File offset 0x19c8.
.type sub_0019c8, %function
sub_0019c8:
    mov r0, #11
    bl import_veneer_000220
    mov r6, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r7, r0
    moveq r6, #0
    beq .Lloc_001a14
    mov r0, #10
    bl import_veneer_000230
    mov r1, #0
    str r1, [sp]
    mov r1, r0
    mov r3, r6
    mov r2, #5
    mov r0, r7
    bl import_veneer_000238
    mov r6, r0

@ File offset 0x1a14.
.Lloc_001a14:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp, #8]
    mov r3, r5
    mov r2, r6
    mov r1, #4
    bl import_veneer_000218
    cmp r6, #0
    nop {0}
    beq .Lloc_001a4c
    ldr r0, [r6]
    ldr r1, [r0, #4]
    mov r0, r6
    blx r1

@ File offset 0x1a4c.
.Lloc_001a4c:
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f10
    moveq r0, #324
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1a60.
.type sub_001a60, %function
sub_001a60:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    cmp r6, #3
    bhi .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    ldr r0, .Lliteral_001f14
    cmp r4, #0
    add r0, r0, r6, lsl #1
    bne .Lloc_001104
    b .Lloc_001e5c

@ File offset 0x1aa8.
.type sub_001aa8, %function
sub_001aa8:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldreq r0, .Lliteral_001f18
    ldrne r0, .Lliteral_001f1c
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ae8.
.type sub_001ae8, %function
sub_001ae8:
    movs r0, r6
    beq .Lloc_001e1c
    cmp r6, #804
    bhi .Lloc_001e1c
    sub r1, r6, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r5, #6
    mov r6, #4
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_001e1c

@ File offset 0x1b24.
.Lloc_001b24:
    .fill 0x4, 1, 0x00

@ File offset 0x1b28.
.Lloc_001b28:
    .fill 0x4, 1, 0x00

@ File offset 0x1b2c.
.Lloc_001b2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b30.
.Lloc_001b30:
    .fill 0x4, 1, 0x00

@ File offset 0x1b34.
.Lloc_001b34:
    .fill 0x4, 1, 0x00

@ File offset 0x1b38.
.Lloc_001b38:
    .fill 0x4, 1, 0x00

@ File offset 0x1b3c.
.type sub_001b3c, %function
sub_001b3c:
    mov r6, #9
    b sub_001b60

@ File offset 0x1b44.
.type sub_001b44, %function
sub_001b44:
    mov r6, #5
    b sub_001b60

@ File offset 0x1b4c.
.type sub_001b4c, %function
sub_001b4c:
    mov r6, #6
    b sub_001b60

@ File offset 0x1b54.
.type sub_001b54, %function
sub_001b54:
    mov r6, #7
    b sub_001b60

@ File offset 0x1b5c.
.type sub_001b5c, %function
sub_001b5c:
    mov r6, #8

@ File offset 0x1b60.
.type sub_001b60, %function
sub_001b60:
    mov r0, #11
    bl import_veneer_000220
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r7, r0
    moveq r5, #0
    beq .Lloc_001bac
    mov r0, #10
    bl import_veneer_000230
    mov r1, #0
    str r1, [sp]
    mov r1, r0
    ldr r2, .Lliteral_001f20
    mov r3, r5
    mov r0, r7
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x1bac.
.Lloc_001bac:
    mov r0, #0
    str r0, [sp]
    ldr r0, [sp, #8]
    mov r3, r6
    mov r2, r5
    mov r1, #4
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_001be4
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x1be4.
.Lloc_001be4:
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f24
    moveq r0, #336
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1bf8.
.type sub_001bf8, %function
sub_001bf8:
    cmp r5, #0
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    ldr r0, .Lliteral_001eb8
    cmp r5, r0
    cmpne r6, #0
    beq .Lloc_001e1c
    cmp r6, #920
    bhi .Lloc_001e1c
    cmp r6, r0
    subne r1, r6, #768
    subsne r1, r1, #62
    beq .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #3
    bl import_veneer_000200
    ldr r0, [sp, #8]
    mov r3, #1
    mov r2, r6
    mov r1, #4
    bl import_veneer_0001f8
    cmp r4, #0
    add sp, sp, #68
    ldreq r0, .Lliteral_001f28
    ldrne r0, .Lliteral_001f2c
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1c68.
.type sub_001c68, %function
sub_001c68:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f30
    moveq r0, #340
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ca8.
.type sub_001ca8, %function
sub_001ca8:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldreq r0, .Lliteral_001f34
    ldrne r0, .Lliteral_001f38
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1ce8.
.type sub_001ce8, %function
sub_001ce8:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f3c
    moveq r0, #344
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1d28.
.type sub_001d28, %function
sub_001d28:
    cmp r5, #0
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    cmp r6, #720
    bcs .Lloc_001e1c
    cmp r6, #712
    subne r1, r6, #512
    subsne r1, r1, #187
    beq .Lloc_001e1c
    ldr r0, [sp, #8]
    mov r2, r5
    mov r1, #3
    bl import_veneer_000200
    ldr r0, [sp, #8]
    mov r2, r6
    mov r1, #4
    bl import_veneer_000240
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f40
    ldreq r0, .Lliteral_001f44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1d90.
.type sub_001d90, %function
sub_001d90:
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f48
    moveq r0, #348
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1da4.
.type sub_001da4, %function
sub_001da4:
    cmp r5, #5
    bcs .Lloc_001e1c
    ldr r0, .Lliteral_001f4c
    cmp r4, #0
    add r0, r0, r5, lsl #1
    bne .Lloc_001104
    b .Lloc_001e5c

@ File offset 0x1dc0.
.type sub_001dc0, %function
sub_001dc0:
    cmp r4, #0
    add sp, sp, #68
    ldrne r0, .Lliteral_001f50
    moveq r0, #360
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1dd4.
.type sub_001dd4, %function
sub_001dd4:
    movs r0, r5
    beq .Lloc_001e1c
    cmp r5, #804
    bhi .Lloc_001e1c
    sub r1, r5, #768
    subs r1, r1, #34
    beq .Lloc_001e1c
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, #3
    bl import_veneer_000200
    cmp r4, #0
    add sp, sp, #68
    ldreq r0, .Lliteral_001f54
    ldrne r0, .Lliteral_001f58
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1e14.
.type sub_001e14, %function
sub_001e14:
    cmp r6, #3
    bls .Lloc_001e28

@ File offset 0x1e1c.
.Lloc_001e1c:
    add sp, sp, #68
    mvn r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1e28.
.Lloc_001e28:
    ldr r0, .Lliteral_001f5c
    cmp r6, #0
    beq .Lloc_001e54
    cmp r6, #1
    addeq r0, r0, #2
    beq .Lloc_001e54
    cmp r6, #2
    ldreq r0, .Lliteral_001f60
    beq .Lloc_001e54
    cmp r6, #3
    ldreq r0, .Lliteral_001f64

@ File offset 0x1e54.
.Lloc_001e54:
    cmp r4, #0
    bne .Lloc_001104

@ File offset 0x1e5c.
.Lloc_001e5c:
    add sp, sp, #68
    add r0, r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1e68.
.Lloc_001e68:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    add sp, sp, #68
    mvn r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1e88.
.Lliteral_001e88:
    .word 0x0000270f

@ File offset 0x1e8c.
.Lliteral_001e8c:
    .word 0x00000101

@ File offset 0x1e90.
.Lliteral_001e90:
    .word 0x00000102

@ File offset 0x1e94.
.Lliteral_001e94:
    .word 0x00000103

@ File offset 0x1e98.
.Lliteral_001e98:
    .word 0x00000105

@ File offset 0x1e9c.
.Lliteral_001e9c:
    .word 0x00000106

@ File offset 0x1ea0.
.Lliteral_001ea0:
    .word 0x00000107

@ File offset 0x1ea4.
.Lliteral_001ea4:
    .word 0x00000109

@ File offset 0x1ea8.
.Lliteral_001ea8:
    .word 0x0000010f

@ File offset 0x1eac.
.Lliteral_001eac:
    .word 0x00000115

@ File offset 0x1eb0.
.Lliteral_001eb0:
    .word 0x00000116

@ File offset 0x1eb4.
.Lliteral_001eb4:
    .word 0x00000117

@ File offset 0x1eb8.
.Lliteral_001eb8:
    .word 0x00000322

@ File offset 0x1ebc.
.Lliteral_001ebc:
    .word 0x00000119

@ File offset 0x1ec0.
.Lliteral_001ec0:
    .word 0x0000011a

@ File offset 0x1ec4.
.Lliteral_001ec4:
    .word 0x0000011b

@ File offset 0x1ec8.
.Lliteral_001ec8:
    .word 0x0000011d

@ File offset 0x1ecc.
.Lliteral_001ecc:
    .word 0x0000011e

@ File offset 0x1ed0.
.Lliteral_001ed0:
    .word 0x0000011f

@ File offset 0x1ed4.
.Lliteral_001ed4:
    .word 0x00000125

@ File offset 0x1ed8.
.Lliteral_001ed8:
    .word 0x00000129

@ File offset 0x1edc.
.Lliteral_001edc:
    .word 0x0000012d

@ File offset 0x1ee0.
.Lliteral_001ee0:
    .word 0x00000131

@ File offset 0x1ee4.
.Lliteral_001ee4:
    .word 0x00000132

@ File offset 0x1ee8.
.Lliteral_001ee8:
    .word 0x00000133

@ File offset 0x1eec.
.Lliteral_001eec:
    .word 0x00000139

@ File offset 0x1ef0.
.Lliteral_001ef0:
    .word 0x00000137

@ File offset 0x1ef4.
.Lliteral_001ef4:
    .word 0x0000013b

@ File offset 0x1ef8.
.Lliteral_001ef8:
    .word 0x0000013f

@ File offset 0x1efc.
.Lliteral_001efc:
    .word 0x000002ee

@ File offset 0x1f00.
.Lliteral_001f00:
    .word 0x0000013d

@ File offset 0x1f04.
.Lliteral_001f04:
    .word 0x0000013e

@ File offset 0x1f08.
.Lliteral_001f08:
    .word 0x00000142

@ File offset 0x1f0c.
.Lliteral_001f0c:
    .word 0x00000141

@ File offset 0x1f10.
.Lliteral_001f10:
    .word 0x00000143

@ File offset 0x1f14.
.Lliteral_001f14:
    .word 0x00000145

@ File offset 0x1f18.
.Lliteral_001f18:
    .word 0x0000014e

@ File offset 0x1f1c.
.Lliteral_001f1c:
    .word 0x0000014d

@ File offset 0x1f20.
.Lliteral_001f20:
    .word 0x00000176

@ File offset 0x1f24.
.Lliteral_001f24:
    .word 0x0000014f

@ File offset 0x1f28.
.Lliteral_001f28:
    .word 0x00000152

@ File offset 0x1f2c.
.Lliteral_001f2c:
    .word 0x00000151

@ File offset 0x1f30.
.Lliteral_001f30:
    .word 0x00000153

@ File offset 0x1f34.
.Lliteral_001f34:
    .word 0x00000156

@ File offset 0x1f38.
.Lliteral_001f38:
    .word 0x00000155

@ File offset 0x1f3c.
.Lliteral_001f3c:
    .word 0x00000157

@ File offset 0x1f40.
.Lliteral_001f40:
    .word 0x00000159

@ File offset 0x1f44.
.Lliteral_001f44:
    .word 0x0000015a

@ File offset 0x1f48.
.Lliteral_001f48:
    .word 0x0000015b

@ File offset 0x1f4c.
.Lliteral_001f4c:
    .word 0x0000015d

@ File offset 0x1f50.
.Lliteral_001f50:
    .word 0x00000167

@ File offset 0x1f54.
.Lliteral_001f54:
    .word 0x0000016a

@ File offset 0x1f58.
.Lliteral_001f58:
    .word 0x00000169

@ File offset 0x1f5c.
.Lliteral_001f5c:
    .word 0x0000016b

@ File offset 0x1f60.
.Lliteral_001f60:
    .word 0x00000171

@ File offset 0x1f64.
.Lliteral_001f64:
    .word 0x0000016f

@ File offset 0x1f68.
.type sub_001f68, %function
sub_001f68:
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000250
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x1f98.
.type sub_001f98, %function
sub_001f98:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r1
    sub sp, sp, #28
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r8, [r0, #144]!
    ldr r4, [r0, #4]
    ldr r5, [r4, #44]
    mov r0, r5
    bl import_veneer_0001a8
    ldr r1, [r4, #36]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    ldr r1, [r1, #4]
    cmp r0, #0
    ldr r0, [r5, #220]
    add r7, r1, #319488
    movne r1, #0
    moveq r1, r0
    ldrne r0, [r0, #28]
    moveq r0, #0
    ldreq r0, [r1, #28]
    ldr r1, [r6, #4]
    add r7, r7, #3872
    and r6, r1, #255
    mov r1, r6
    bl sub_00bacc
    movs r5, r0
    beq .Lloc_0020dc
    mov r0, sp
    bl import_veneer_000258
    mov r0, r5
    bl sub_00ba10
    mov r1, r0
    mov r0, sp
    bl import_veneer_000260
    mov r1, sp
    mov r0, r5
    bl sub_00e144
    mov fp, r0
    mov r1, sp
    mov r0, r5
    bl sub_00e170
    mov sl, r0
    mov r1, sp
    mov r0, r5
    bl sub_00b7e4
    mov r9, r0
    mov r1, r0
    mov r0, r7
    bl import_veneer_000268
    eors r4, r0, #1
    beq .Lloc_00207c
    mov r1, r9
    mov r0, r7
    bl import_veneer_000270

@ File offset 0x207c.
.Lloc_00207c:
    mov r0, r5
    bl sub_00bab4
    mov r3, sl
    mov r2, fp
    mov r1, r6
    mov r0, r7
    bl import_veneer_000278
    ldr r1, .Lliteral_0020e4
    mov r2, fp
    mov r0, r8
    bl import_veneer_000280
    ldr r1, .Lliteral_0020e8
    mov r2, sl
    mov r0, r8
    bl import_veneer_000280
    ldr r1, .Lliteral_0020ec
    mov r2, r9
    mov r0, r8
    bl import_veneer_000280
    ldr r1, .Lliteral_0020f0
    mov r2, r4
    mov r0, r8
    bl import_veneer_000280
    mov r0, #0

@ File offset 0x20dc.
.Lloc_0020dc:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x20e4.
.Lliteral_0020e4:
    .word 0x0000800c

@ File offset 0x20e8.
.Lliteral_0020e8:
    .word 0x0000800d

@ File offset 0x20ec.
.Lliteral_0020ec:
    .word 0x0000800e

@ File offset 0x20f0.
.Lliteral_0020f0:
    .word 0x0000800f

@ File offset 0x20f4.
.type sub_0020f4, %function
sub_0020f4:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r0, [r4, #36]
    ldr r5, [r4, #44]
    ldr r0, [r0, #4]
    add r7, r0, #319488
    add r7, r7, #3872
    mov r0, r5
    bl import_veneer_0001a8
    ldr r0, [r5, #220]
    ldr r0, [r0, #28]
    ldr r5, [r0, #120]
    ldr r0, [r6, #4]
    and r6, r0, #255
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001c0
    cmp r0, #1
    bne .Lloc_00220c
    mov r2, #2
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001c8
    cmp r6, #9
    beq .Lloc_002170
    cmp r6, #4
    beq .Lloc_002188
    b .Lloc_00220c

@ File offset 0x2170.
.Lloc_002170:
    mov r1, #249
    mov r0, r7
    bl import_veneer_000270
    nop {0}
    nop {0}
    b .Lloc_00220c

@ File offset 0x2188.
.Lloc_002188:
    ldr r0, [r4, #36]
    ldr r0, [r0, #4]
    add r0, r0, #14528
    bl import_veneer_000288
    cmp r0, #0
    moveq r4, #0
    moveq r6, r4
    bne .Lloc_00220c

@ File offset 0x21a8.
.Lloc_0021a8:
    and r1, r4, #255
    mov r0, r7
    bl import_veneer_000290
    ldrb r1, [r0]
    cmp r1, #125
    bcs .Lloc_0021ec
    ldr r2, [r5]
    rsb r3, r1, r1, lsl #3
    add r1, r3, r1, lsl #5
    adds r1, r2, r1, lsl #2
    beq .Lloc_0021ec
    ldr r1, [r1, #4]
    cmp r1, #1
    cmpne r1, #3
    cmpne r1, #4
    streq r6, [r0, #40]
    b .Lloc_002200

@ File offset 0x21ec.
.Lloc_0021ec:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x2200.
.Lloc_002200:
    add r4, r4, #1
    cmp r4, #7
    blt .Lloc_0021a8

@ File offset 0x220c.
.Lloc_00220c:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2214.
.type sub_002214, %function
sub_002214:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    sub sp, sp, #16
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r7, [r0, #144]!
    ldr r5, [r0, #4]
    ldr r4, [r5, #44]
    mov r0, r4
    bl import_veneer_0001a8
    cmp r0, #2
    ldr r1, [r4, #220]
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    moveq r0, r1
    movne r0, #0
    ldrne r0, [r1, #28]
    moveq r1, #0
    ldr r1, [r6, #4]
    ldreq r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_002300
    mov r1, #0
    str r1, [sp]
    str r1, [sp, #4]
    str r1, [sp, #8]
    mov r1, sp
    bl sub_009a44
    ldr r8, .Lliteral_00230c
    mov r4, #0
    mov r6, sp

@ File offset 0x229c.
.Lloc_00229c:
    ldr r0, [r6, r4, lsl #2]
    cmp r0, r8
    bne .Lloc_0022c4
    ldr r0, [r5, #36]
    mov r2, #1
    mov r1, #8
    ldr r0, [r0, #4]
    add r0, r0, #238592
    add r0, r0, #280
    bl import_veneer_000298

@ File offset 0x22c4.
.Lloc_0022c4:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_00229c
    ldr r2, [sp]
    ldr r1, .Lliteral_002310
    mov r0, r7
    bl import_veneer_000280
    ldr r2, [sp, #4]
    ldr r1, .Lliteral_002314
    mov r0, r7
    bl import_veneer_000280
    ldr r2, [sp, #8]
    ldr r1, .Lliteral_002318
    mov r0, r7
    bl import_veneer_000280

@ File offset 0x2300.
.Lloc_002300:
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x230c.
.Lliteral_00230c:
    .word 0x0000270f

@ File offset 0x2310.
.Lliteral_002310:
    .word 0x0000800c

@ File offset 0x2314.
.Lliteral_002314:
    .word 0x0000800d

@ File offset 0x2318.
.Lliteral_002318:
    .word 0x0000800e

@ File offset 0x231c.
.type sub_00231c, %function
sub_00231c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_00231c_uint32, 0x48
    .set .Lloc_002360, sub_00231c + 0x44
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_002360
    pop {r4, r5, r6, lr}
    b sub_00b7d8

@ File offset 0x2360.
.Lloc_002360:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2364.
.type sub_002364, %function
sub_002364:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_002364_uint32, 0x1c
#else
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    b import_veneer_0002a0
#endif

@ File offset 0x2380.
.type sub_002380, %function
sub_002380:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #60
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    ldr r1, [r4, #36]
    cmp r0, #0
    ldr r1, [r1, #4]
    add r5, r1, #425984
    add r5, r5, #2480
    beq .Lloc_00240c
    mov r1, sp
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_00240c
    mov r4, #0
    mov r6, sp
    mov r7, #512

@ File offset 0x23cc.
.Lloc_0023cc:
    add r0, r4, r4, lsl #1
    ldr r0, [r6, r0, lsl #2]
    uxth r0, r0
    add r1, r7, r0, lsr #8
    cmp r1, #512
    beq .Lloc_002400
    add r3, sp, #48
    mov r2, #0
    mov r0, r5
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_002418

@ File offset 0x2400.
.Lloc_002400:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0023cc

@ File offset 0x240c.
.Lloc_00240c:
    add sp, sp, #60
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2418.
.Lloc_002418:
    add sp, sp, #60
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2424.
.type sub_002424, %function
sub_002424:
    push {r4, r5, r6, lr}
    ldr r0, [r0, #68]
    ldr r2, [r1, #4]
    ldr r4, [r1, #8]
    ldr r0, [r0, #148]
    and r1, r2, #255
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872
    mov r0, r5
    bl import_veneer_0002b0
    mov r1, r4
    mov r0, r5
    bl import_veneer_0002b8
    mov r4, r0
    mov r1, #7
    mov r0, r5
    bl import_veneer_0002b0
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2478.
.type sub_002478, %function
sub_002478:
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r4, r0, #319488
    add r4, r4, #3872
    bl import_veneer_0001d0
    bl import_veneer_0002c0
    bl import_veneer_0001d0
    bl import_veneer_0002c8
    bl import_veneer_0002d0
    cmp r0, #0
    bne .Lloc_0024d0
    bl import_veneer_0002d8
    cmp r0, #2
    beq .Lloc_0024d0
    bl import_veneer_0002e0
    bl import_veneer_0002e8
    bl import_veneer_0002e0
    mov r1, #0
    bl import_veneer_0002f0

@ File offset 0x24d0.
.Lloc_0024d0:
    mov r0, r4
    bl import_veneer_0002f8
    mov r0, #0
    pop {r4, pc}

@ File offset 0x24e0.
.type sub_0024e0, %function
sub_0024e0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #176
    ldr r0, [r0, #68]
    ldr r7, [r0, #144]!
    ldr r5, [r0, #4]
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    mov r8, r0
    ldr r0, [r5, #36]
    ldr r1, .Lliteral_002770
    mov r3, #0
    mov r2, r3
    ldr r0, [r0, #4]
    add r6, r0, r1
    mvn r1, #0
    strh r1, [sp, #56]
    strh r1, [sp, #60]
    add r0, sp, #56
    strh r1, [sp, #58]
    strh r1, [sp, #62]
    strh r1, [sp, #64]

@ File offset 0x2534.
.Lloc_002534:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r4, #10]
    bcc .Lloc_002534
    mov r4, #0
    strb r4, [r0, #38]
    strb r4, [r0, #39]
    mov r0, r8
    bl import_veneer_000300
    mov r1, r0
    add r0, sp, #56
    bl import_veneer_000308
    str r4, [sp, #104]
    str r4, [sp, #108]
    str r4, [sp, #112]
    str r4, [sp, #120]
    str r4, [sp, #124]
    str r4, [sp, #128]
    str r4, [sp, #116]
    str r4, [sp]
    str r4, [sp, #4]
    str r4, [sp, #8]
    str r4, [sp, #12]
    str r4, [sp, #16]
    str r4, [sp, #20]
    str r4, [sp, #24]
    str r4, [sp, #28]
    str r4, [sp, #32]
    mov r0, r4
    str r4, [sp, #36]
    str r4, [sp, #40]
    str r4, [sp, #44]
    str r4, [sp, #48]
    str r4, [sp, #52]

@ File offset 0x25d0.
.Lloc_0025d0:
    and r1, r0, #255
    cmp r1, #14
    ldrcc pc, [pc, r1, lsl #2]
    b sub_00262c

@ File offset 0x25e0.
.Lloc_0025e0:
    .fill 0x4, 1, 0x00

@ File offset 0x25e4.
.Lloc_0025e4:
    .fill 0x4, 1, 0x00

@ File offset 0x25e8.
.Lloc_0025e8:
    .fill 0x4, 1, 0x00

@ File offset 0x25ec.
.Lloc_0025ec:
    .fill 0x4, 1, 0x00

@ File offset 0x25f0.
.Lloc_0025f0:
    .fill 0x4, 1, 0x00

@ File offset 0x25f4.
.Lloc_0025f4:
    .fill 0x4, 1, 0x00

@ File offset 0x25f8.
.Lloc_0025f8:
    .fill 0x4, 1, 0x00

@ File offset 0x25fc.
.Lloc_0025fc:
    .fill 0x4, 1, 0x00

@ File offset 0x2600.
.Lloc_002600:
    .fill 0x4, 1, 0x00

@ File offset 0x2604.
.Lloc_002604:
    .fill 0x4, 1, 0x00

@ File offset 0x2608.
.Lloc_002608:
    .fill 0x4, 1, 0x00

@ File offset 0x260c.
.Lloc_00260c:
    .fill 0x4, 1, 0x00

@ File offset 0x2610.
.Lloc_002610:
    .fill 0x4, 1, 0x00

@ File offset 0x2614.
.Lloc_002614:
    .fill 0x4, 1, 0x00

@ File offset 0x2618.
.type sub_002618, %function
sub_002618:
    add r1, sp, #56
    add r1, r1, r0, lsl #1
    ldrh r1, [r1, #10]
    cmp r1, #0
    beq sub_002658

@ File offset 0x262c.
.type sub_00262c, %function
sub_00262c:
    add r1, sp, #56
    add r1, r1, r0, lsl #1
    ldrsh r1, [r1, #10]
    cmn r1, #1
    beq sub_002658
    add r3, sp, #104
    add r3, r3, r4, lsl #1
    str r0, [sp, r4, lsl #2]
    add r2, r4, #1
    and r4, r2, #255
    strh r1, [r3]

@ File offset 0x2658.
.type sub_002658, %function
sub_002658:
    add r0, r0, #1
    cmp r0, #14
    bcc .Lloc_0025d0
    add r0, sp, #144
    bl import_veneer_000258
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3072
    add r0, r0, #648
    bl import_veneer_000310
    mov r5, r0
    mov r0, r8
    bl import_veneer_000318
    mov r2, #10
    mov r3, #0
    bl import_veneer_000320
    subs r1, r5, r2
    add r0, sp, #144
    bl import_veneer_000260
    mov r1, r4
    add r0, sp, #144
    bl import_veneer_000328
    mov r4, r0
    ldr r0, [sp, r4, lsl #2]
    and r0, r0, #255
    bl import_veneer_000330
    mov r5, r0
    add r0, sp, #104
    add r0, r0, r4, lsl #1
    ldrsh r4, [r0]
    cmn r4, #1
    bne .Lloc_0026f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r4, #0

@ File offset 0x26f0.
.Lloc_0026f0:
    ldr r1, .Lliteral_002774
    mov r2, #0
    mov r0, r7
    bl import_veneer_000280
    ldr r1, .Lliteral_002778
    mov r2, r5
    mov r0, r7
    bl import_veneer_000280
    ldr r1, .Lliteral_00277c
    mov r2, r4
    mov r0, r7
    bl import_veneer_000280
    mov r0, r8
    nop {0}
    bl import_veneer_0001e8
    and r0, r0, #255
    mov r2, r4
    mov r1, r5
    bl import_veneer_000338
    cmp r0, #0
    nop {0}
    beq .Lloc_002758
    ldrsh r2, [r0, #22]
    ldr r1, .Lliteral_002780
    mov r0, r7
    bl import_veneer_000280

@ File offset 0x2758.
.Lloc_002758:
    mov r2, r4
    mov r1, r5
    mov r0, r6
    bl import_veneer_000340
    add sp, sp, #176
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2770.
.Lliteral_002770:
    .word 0x00040cf4

@ File offset 0x2774.
.Lliteral_002774:
    .word 0x0000800c

@ File offset 0x2778.
.Lliteral_002778:
    .word 0x0000800d

@ File offset 0x277c.
.Lliteral_00277c:
    .word 0x0000800e

@ File offset 0x2780.
.Lliteral_002780:
    .word 0x0000800f

@ File offset 0x2784.
.type sub_002784, %function
sub_002784:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    ldr r2, [r0, #68]
    ldr r6, [r1, #4]!
    ldr r0, [r1, #4]
    ldr r1, [r2, #148]
    ldr r1, [r1, #52]
    ldr r1, [r1, #32]
    ldr r5, [r1]
    bl import_veneer_000348
    mov r8, r0
    mov r0, #11
    bl import_veneer_000220
    mov r4, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r7, r0
    mov r9, #0
    moveq r4, #0
    beq .Lloc_0027f8
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r4
    mov r2, #49
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000238
    mov r4, r0

@ File offset 0x27f8.
.Lloc_0027f8:
    mov r3, r8
    mov r2, r4
    mov r1, r6
    mov r0, r5
    str r9, [sp]
    bl import_veneer_000218
    cmp r4, #0
    nop {0}
    beq .Lloc_00282c
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1

@ File offset 0x282c.
.Lloc_00282c:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2834.
.type sub_002834, %function
sub_002834:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    ldr r0, [r0, #68]
    ldrd r6, [r1, #4]
    ldr r0, [r0, #148]
    ldr r0, [r0, #52]
    ldr r0, [r0, #32]
    ldr r5, [r0]
    mov r0, #11
    bl import_veneer_000220
    mov r4, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r8, r0
    mov r9, #0
    moveq r4, #0
    beq .Lloc_00289c
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r4
    mov r2, #44
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000238
    mov r4, r0

@ File offset 0x289c.
.Lloc_00289c:
    mov r3, r7
    mov r2, r4
    mov r1, r6
    mov r0, r5
    str r9, [sp]
    bl import_veneer_000218
    cmp r4, #0
    nop {0}
    beq .Lloc_0028d0
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1

@ File offset 0x28d0.
.Lloc_0028d0:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x28d8.
.type sub_0028d8, %function
sub_0028d8:
    push {r3, r4, r5, lr}
    ldr r0, [r0, #68]
    ldr ip, [r1, #16]
    ldr r2, [r1, #8]
    ldr r4, [r1, #4]
    ldr r0, [r0, #148]
    ldr r3, [r1, #12]
    and ip, ip, #255
    and r1, r4, #255
    ldr r0, [r0, #36]
    and r2, r2, #255
    ldr r0, [r0, #4]
    str ip, [sp]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000358
    mov r0, #129
    bl import_veneer_000360
    mov r0, #0
    pop {r3, r4, r5, pc}

@ File offset 0x2928.
.type sub_002928, %function
sub_002928:
    push {r4, lr}
    ldr r1, [r0, #68]
    add r1, r1, #144
    ldm r1, {r0, r4}
    ldr r1, .Lliteral_002994
    bl import_veneer_000368
    ldr r1, [r4, #44]
    cmp r0, #50
    ldr r1, [r1, #220]
    ldr r2, [r1, #28]
    bcc .Lloc_002978
    sub r0, r0, #50
    and r1, r0, #255
    mov r0, r2
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_002978
    pop {r4, lr}
    mov r1, #0
    b sub_00b79c

@ File offset 0x2978.
.Lloc_002978:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2994.
.Lliteral_002994:
    .word 0x00008011

@ File offset 0x2998.
.type sub_002998, %function
sub_002998:
    push {r4, r5, r6, lr}
    ldr r0, [r0, #68]
    ldr r2, [r1, #4]
    ldr r5, [r1, #8]
    ldr r0, [r0, #148]
    and r1, r2, #255
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r4, r0, #319488
    add r4, r4, #3872
    mov r0, r4
    bl import_veneer_0002b0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000370
    mov r1, #7
    mov r0, r4
    bl import_veneer_0002b0
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x29e8.
.type sub_0029e8, %function
sub_0029e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_0029e8, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r0, [r0, #20]
    bl sub_00949c
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x2a18.
.type sub_002a18, %function
sub_002a18:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, #0
    ldr r0, [r0, #68]
    ldr r2, [r1, #8]
    ldr r7, [r1, #4]
    ldr r0, [r0, #148]
    and r2, r2, #255
    ldr r0, [r0, #52]
    ldr r0, [r0, #32]
    ldr r6, [r0]
    sub r0, r2, #2
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_002a98

@ File offset 0x2a50.
.Lloc_002a50:
    .fill 0x4, 1, 0x00

@ File offset 0x2a54.
.Lloc_002a54:
    .fill 0x4, 1, 0x00

@ File offset 0x2a58.
.Lloc_002a58:
    .fill 0x4, 1, 0x00

@ File offset 0x2a5c.
.Lloc_002a5c:
    .fill 0x4, 1, 0x00

@ File offset 0x2a60.
.Lloc_002a60:
    .fill 0x4, 1, 0x00

@ File offset 0x2a64.
.Lloc_002a64:
    .fill 0x4, 1, 0x00

@ File offset 0x2a68.
.type sub_002a68, %function
sub_002a68:
    mov r4, #9
    b .Lloc_002aac

@ File offset 0x2a70.
.type sub_002a70, %function
sub_002a70:
    mov r4, #10
    b .Lloc_002aac

@ File offset 0x2a78.
.type sub_002a78, %function
sub_002a78:
    mov r4, #11
    b .Lloc_002aac

@ File offset 0x2a80.
.type sub_002a80, %function
sub_002a80:
    mov r4, #12
    b .Lloc_002aac

@ File offset 0x2a88.
.type sub_002a88, %function
sub_002a88:
    mov r4, #13
    b .Lloc_002aac

@ File offset 0x2a90.
.type sub_002a90, %function
sub_002a90:
    mov r4, #18
    b .Lloc_002aac

@ File offset 0x2a98.
.Lloc_002a98:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x2aac.
.Lloc_002aac:
    mov r0, #11
    bl import_veneer_000220
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r8, r0
    mov r9, #0
    moveq r5, #0
    beq .Lloc_002af8
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r5
    mov r2, #59
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x2af8.
.Lloc_002af8:
    mov r3, r4
    mov r2, r5
    mov r1, r7
    mov r0, r6
    str r9, [sp]
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_002b2c
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x2b2c.
.Lloc_002b2c:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2b34.
.type sub_002b34, %function
sub_002b34:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r8, #1
    movne r8, #0
    bl import_veneer_0001d0
    bl import_veneer_0002c8
    ldr r1, [r4, #52]
    mov r7, r0
    ldr r0, [r6, #220]
    cmp r8, #0
    ldr r1, [r1, #32]
    ldr r8, [r5, #4]!
    ldr r4, [r5, #4]
    ldr r6, [r1]
    moveq r1, r0
    ldrne r0, [r0, #24]
    moveq r0, #0
    ldreq r0, [r1, #24]
    movne r1, #0
    cmp r7, #0
    beq .Lloc_002bd8
    mov r1, #0
    bl sub_00ba1c
    mov r5, r0
    and r1, r4, #255
    mov r0, r7
    bl import_veneer_000378
    mov r1, #0
    mov r3, r0
    str r1, [sp]
    mov r2, r5
    mov r1, r8
    mov r0, r6
    bl import_veneer_000218

@ File offset 0x2bd8.
.Lloc_002bd8:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2be0.
.type sub_002be0, %function
sub_002be0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_002be0, 0x14
#else
    push {r4, lr}
    bl import_veneer_000380
    bl import_veneer_000388
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x2bf4.
.type sub_002bf4, %function
sub_002bf4:
    push {r4, lr}
    sub sp, sp, #48
    bl import_veneer_0001d0
    mov r1, #0
    bl import_veneer_000390
    cmp r0, #0
    movne r0, #2
    bne .Lloc_002c9c
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    movs r4, r0
    beq .Lloc_002c98
    mov r1, r0
    add r0, sp, #16
    bl import_veneer_000398
    add ip, sp, #16
    ldm ip, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    bl import_veneer_0001d0
    mov r2, sp
    mov r1, #0
    bl import_veneer_0003a0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002c9c
    mov r1, r4
    add r0, sp, #32
    bl import_veneer_000398
    add ip, sp, #32
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #16
    stm ip, {r0, r1, r2, r3}
    bl import_veneer_0001d0
    add r1, sp, #16
    bl import_veneer_0003a8
    cmp r0, #0
    movne r1, #0
    blne import_veneer_0003b0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003b0

@ File offset 0x2c98.
.Lloc_002c98:
    mov r0, #0

@ File offset 0x2c9c.
.Lloc_002c9c:
    add sp, sp, #48
    pop {r4, pc}

@ File offset 0x2ca4.
.type sub_002ca4, %function
sub_002ca4:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #28
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r7, [r0, #144]!
    ldr r4, [r0, #4]
    ldr r5, [r4, #44]
    mov r0, r5
    bl import_veneer_0001a8
    ldr r1, [r4, #36]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    ldr r1, [r1, #4]
    cmp r0, #0
    ldr r0, [r5, #220]
    add r6, r1, #319488
    add r6, r6, #3872
    moveq r1, r0
    ldrne r0, [r0, #28]
    moveq r0, #0
    ldreq r0, [r1, #28]
    movne r1, #0
    ldr r5, [r0, #120]
    mov r0, sp
    bl import_veneer_000258
    mov r0, r6
    bl import_veneer_0003b8
    mov r1, r0
    mov r0, sp
    bl import_veneer_000260
    mov r1, r5
    mov r0, sp
    bl import_veneer_0003c0
    mov r4, r0
    mov r2, r0
    ldr r1, .Lliteral_002de0
    mov r0, r7
    bl import_veneer_000280
    mov r1, #12
    mov r0, sp
    bl import_veneer_000328
    mov r2, r0
    ldr r1, .Lliteral_002de4
    mov r0, r7
    bl import_veneer_000280
    cmp r4, #125
    movcs r0, #0
    bcs .Lloc_002d78
    ldr r0, [r5]
    rsb r1, r4, r4, lsl #3
    add r1, r1, r4, lsl #5
    add r0, r0, r1, lsl #2

@ File offset 0x2d78.
.Lloc_002d78:
    ldr r1, .Lliteral_002de8
    ldr r2, [r0, #4]
    mov r0, r7
    bl import_veneer_000280
    cmp r4, #125
    movcs r0, #0
    bcs .Lloc_002da4
    ldr r0, [r5]
    rsb r1, r4, r4, lsl #3
    add r1, r1, r4, lsl #5
    add r0, r0, r1, lsl #2

@ File offset 0x2da4.
.Lloc_002da4:
    mov r2, r4
    ldr r0, [r0, #4]
    and r1, r0, #255
    mov r0, sp
    bl import_veneer_0003c8
    mov r2, r0
    ldr r1, .Lliteral_002dec
    mov r0, r7
    bl import_veneer_000280
    mov r0, r6
    nop {0}
    bl import_veneer_0003d0
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2de0.
.Lliteral_002de0:
    .word 0x000040a4

@ File offset 0x2de4.
.Lliteral_002de4:
    .word 0x000040a5

@ File offset 0x2de8.
.Lliteral_002de8:
    .word 0x000040a6

@ File offset 0x2dec.
.Lliteral_002dec:
    .word 0x000040a7

@ File offset 0x2df0.
.type sub_002df0, %function
sub_002df0:
    push {r4, lr}
    bl import_veneer_0001d0
    bl import_veneer_0002c8
    bl import_veneer_0002d0
    cmp r0, #0
    bne .Lloc_002e28
    bl import_veneer_0002d8
    cmp r0, #2
    beq .Lloc_002e28
    bl import_veneer_0002e0
    bl import_veneer_0002e8
    bl import_veneer_0002e0
    mov r1, #0
    bl import_veneer_0002f0

@ File offset 0x2e28.
.Lloc_002e28:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2e30.
.type sub_002e30, %function
sub_002e30:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    cmp r0, #2
    ldr r0, [r4, #220]
    moveq r2, #1
    movne r2, #0
    movne r1, r0
    moveq r1, #0
    movne r0, #0
    cmp r2, #0
    ldrne r0, [r0, #28]
    ldreq r0, [r1, #28]
    ldr r1, [r5, #4]
    ldr r0, [r0, #120]
    cmp r1, #125
    bcs .Lloc_002ea0
    ldr r0, [r0]
    rsb r2, r1, r1, lsl #3
    add r1, r2, r1, lsl #5
    adds r0, r0, r1, lsl #2
    ldrne r0, [r0]
    bne .Lloc_002eb8

@ File offset 0x2ea0.
.Lloc_002ea0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0

@ File offset 0x2eb8.
.Lloc_002eb8:
    pop {r4, r5, r6, pc}

@ File offset 0x2ebc.
.type sub_002ebc, %function
sub_002ebc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_002ebc_uint32, 0x48
    .set .Lloc_002f00, sub_002ebc + 0x44
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_002f00
    pop {r4, r5, r6, lr}
    b sub_00b78c

@ File offset 0x2f00.
.Lloc_002f00:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2f04.
.type sub_002f04, %function
sub_002f04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_002f04_uint32, 0x24
#else
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    and r1, r1, #255
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    b import_veneer_0001c0
#endif

@ File offset 0x2f28.
.type sub_002f28, %function
sub_002f28:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    add r4, r4, #4
    cmp r0, #0
    ldm r4, {r1, r2}
    mvneq r0, #0
    beq .Lloc_002f54
    pop {r4, lr}
    b import_veneer_0003d8

@ File offset 0x2f54.
.Lloc_002f54:
    pop {r4, pc}

@ File offset 0x2f58.
.type sub_002f58, %function
sub_002f58:
    push {r4, r5, r6, lr}
    ldr r0, [r0, #68]
    ldr r5, [r0, #144]!
    ldr r1, [r0, #4]
    ldr r4, [r1, #44]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    ldr r0, [r4, #220]
    movne r1, #0
    moveq r1, r0
    ldrne r0, [r0, #16]
    moveq r0, #0
    ldreq r0, [r1, #16]
    ldr r1, .Lliteral_003034
    ldr r4, [r0, #20]
    mov r0, r5
    bl import_veneer_000368
    mov r1, r0
    mov r0, r4
    bl sub_00b740
    movs r4, r0
    beq .Lloc_002fd0
    bl import_veneer_0001d0
    mov r1, r4
    bl import_veneer_0003e0

@ File offset 0x2fd0.
.Lloc_002fd0:
    nop {0}
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    mov r4, r0
    nop {0}
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    bne .Lloc_00302c
    bl import_veneer_0002d8
    cmp r0, #2
    nop {0}
    beq .Lloc_00302c
    mov r0, r4
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    bl import_veneer_0002e0
    mov r1, #0
    nop {0}
    bl import_veneer_0002f0

@ File offset 0x302c.
.Lloc_00302c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3034.
.Lliteral_003034:
    .word 0x00008011

@ File offset 0x3038.
.type sub_003038, %function
sub_003038:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_003038, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r0, [r0, #20]
    bl sub_0094c8
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x3068.
.type sub_003068, %function
sub_003068:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_003068, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r0, [r0, #20]
    bl sub_0094f4
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x3098.
.type sub_003098, %function
sub_003098:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    ldr r1, [r4, #36]!
    cmp r0, #2
    ldr r2, [r4, #16]
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    ldr r2, [r2, #32]
    ldr r0, [r6, #220]
    ldr r1, [r1, #4]
    ldr r7, [r5, #4]!
    ldr r8, [r2]
    moveq r2, r0
    ldrne r6, [r0, #24]
    add r1, r1, #3744
    moveq r0, #0
    ldreq r6, [r2, #24]
    ldr r4, [r5, #4]
    movne r2, #0
    mov r0, r1
    bl import_veneer_0003f0
    cmp r0, #1
    ldr r0, .Lliteral_003168
    addeq r4, r4, #512
    addeq r4, r4, #13
    cmp r4, r0
    bcc .Lloc_003138
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r4, #0

@ File offset 0x3138.
.Lloc_003138:
    mov r1, #0
    mov r0, r6
    bl sub_00ba1c
    mov r1, #0
    mov r2, r0
    str r1, [sp]
    mov r3, r4
    mov r1, r7
    mov r0, r8
    bl import_veneer_000218
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3168.
.Lliteral_003168:
    .word 0x0000041a

@ File offset 0x316c.
.type sub_00316c, %function
sub_00316c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_00316c, 0x3c
    .set .Lloc_0031a4, sub_00316c + 0x38
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r0, #0
    beq .Lloc_0031a4
    ldr r0, [r4, #220]
    ldr r0, [r0, #16]
    bl sub_008db8
    mov r0, #0

@ File offset 0x31a4.
.Lloc_0031a4:
    pop {r4, pc}
#endif

@ File offset 0x31a8.
.type sub_0031a8, %function
sub_0031a8:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    cmp r1, #125
    ldr r0, [r0, #120]
    bcs .Lloc_0031f8
    rsb r2, r1, r1, lsl #3
    ldr r0, [r0]
    add r1, r2, r1, lsl #5
    adds r0, r0, r1, lsl #2
    ldrne r0, [r0, #4]
    bne .Lloc_003210

@ File offset 0x31f8.
.Lloc_0031f8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0

@ File offset 0x3210.
.Lloc_003210:
    pop {r4, r5, r6, pc}

@ File offset 0x3214.
.type sub_003214, %function
sub_003214:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r7, #0
    ldr r0, [r0, #68]
    ldr r1, .Lliteral_0032c4
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add sl, r0, r1
    add r9, r0, #3744

@ File offset 0x3238.
.Lloc_003238:
    and r8, r7, #255
    mov r0, r8
    bl import_veneer_0003f8
    subs r6, r0, #0
    mov r4, #0
    bls .Lloc_0032b0

@ File offset 0x3250.
.Lloc_003250:
    mov r1, r4
    mov r0, r8
    bl import_veneer_000400
    movs r5, r0
    nop {0}
    beq .Lloc_0032a4
    mov r0, r9
    bl import_veneer_0003f0
    ldrsb r1, [r5, #10]
    cmp r0, r1
    bne .Lloc_0032a4
    ldrsh r2, [r5, #8]
    mov r1, r7
    mov r0, sl
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_0032a4
    ldrb r0, [r5, #20]
    cmp r0, #1
    beq .Lloc_0032c0

@ File offset 0x32a4.
.Lloc_0032a4:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_003250

@ File offset 0x32b0.
.Lloc_0032b0:
    add r7, r7, #1
    cmp r7, #8
    bcc .Lloc_003238
    mov r0, #0

@ File offset 0x32c0.
.Lloc_0032c0:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x32c4.
.Lliteral_0032c4:
    .word 0x00040cf4

@ File offset 0x32c8.
.type sub_0032c8, %function
sub_0032c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_0032c8, 0x4
#else
    b import_veneer_000408
#endif

@ File offset 0x32cc.
.type sub_0032cc, %function
sub_0032cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_0032cc, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r0, [r0, #20]
    bl sub_009508
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x32fc.
.type sub_0032fc, %function
sub_0032fc:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r5, r1
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    bl import_veneer_0001d0
    bl import_veneer_000410
    mov r7, r0
    mov r0, #11
    bl import_veneer_000220
    mov r8, r0
    ldr r0, [r4, #52]
    ldr r6, [r5, #4]
    ldr r0, [r0, #32]
    ldr r5, [r0]
    mov r0, r7
    bl import_veneer_000418
    mov r1, r0
    mov r2, r8
    add r0, sp, #8
    bl import_veneer_000420
    mov r0, r7
    bl import_veneer_0001e8
    and r4, r0, #255
    cmp r4, #2
    bls .Lloc_003378
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x3378.
.Lloc_003378:
    mov r0, #0
    str r0, [sp]
    mov r3, r4
    add r2, sp, #8
    mov r1, r6
    mov r0, r5
    bl import_veneer_000428
    add r0, sp, #8
    nop {0}
    bl import_veneer_000430
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x33ac.
.type sub_0033ac, %function
sub_0033ac:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    ldr r3, [r0, #68]
    ldr r7, [r1, #4]!
    ldr r2, [r1, #4]
    ldr r0, [r1, #8]
    ldr r1, [r3, #148]
    cmp r2, #7
    ldr r1, [r1, #52]
    ldr r1, [r1, #32]
    ldr r6, [r1]
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_003430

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
.Lloc_0033e8:
    .fill 0x4, 1, 0x00

@ File offset 0x33ec.
.Lloc_0033ec:
    .fill 0x4, 1, 0x00

@ File offset 0x33f0.
.Lloc_0033f0:
    .fill 0x4, 1, 0x00

@ File offset 0x33f4.
.Lloc_0033f4:
    .fill 0x4, 1, 0x00

@ File offset 0x33f8.
.type sub_0033f8, %function
sub_0033f8:
    add r4, r0, #77
    b .Lloc_003448

@ File offset 0x3400.
.type sub_003400, %function
sub_003400:
    add r4, r0, #85
    b .Lloc_003448

@ File offset 0x3408.
.type sub_003408, %function
sub_003408:
    add r4, r0, #93
    b .Lloc_003448

@ File offset 0x3410.
.type sub_003410, %function
sub_003410:
    add r4, r0, #101
    b .Lloc_003448

@ File offset 0x3418.
.type sub_003418, %function
sub_003418:
    add r4, r0, #109
    b .Lloc_003448

@ File offset 0x3420.
.type sub_003420, %function
sub_003420:
    add r4, r0, #117
    b .Lloc_003448

@ File offset 0x3428.
.type sub_003428, %function
sub_003428:
    add r4, r0, #125
    b .Lloc_003448

@ File offset 0x3430.
.Lloc_003430:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r4, #77

@ File offset 0x3448.
.Lloc_003448:
    mov r0, #11
    bl import_veneer_000220
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r8, r0
    mov r9, #0
    moveq r5, #0
    beq .Lloc_003494
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r5
    mov r2, #43
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x3494.
.Lloc_003494:
    mov r3, r4
    mov r2, r5
    mov r1, r7
    mov r0, r6
    str r9, [sp]
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_0034c8
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x34c8.
.Lloc_0034c8:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x34d0.
.type sub_0034d0, %function
sub_0034d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_0034d0, 0x3c
    .set .Lloc_003508, sub_0034d0 + 0x38
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r0, #0
    beq .Lloc_003508
    ldr r0, [r4, #220]
    ldr r0, [r0, #16]
    bl sub_008df4
    mov r0, #0

@ File offset 0x3508.
.Lloc_003508:
    pop {r4, pc}
#endif

@ File offset 0x350c.
.type sub_00350c, %function
sub_00350c:
    push {r4, lr}
    bl import_veneer_0001d0
    bl import_veneer_0002c8
    mov r4, r0
    bl import_veneer_0002d0
    cmp r0, #0
    bne .Lloc_003548
    bl import_veneer_0002d8
    cmp r0, #2
    beq .Lloc_003548
    mov r0, r4
    bl import_veneer_000438
    bl import_veneer_0002e0
    mov r1, #0
    bl import_veneer_0002f0

@ File offset 0x3548.
.Lloc_003548:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3550.
.type sub_003550, %function
sub_003550:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001d0
    bl import_veneer_0002c8
    add r4, r4, #4
    cmp r0, #0
    ldm r4, {r1, r2}
    mvneq r0, #0
    beq .Lloc_00357c
    pop {r4, lr}
    b import_veneer_0003d8

@ File offset 0x357c.
.Lloc_00357c:
    pop {r4, pc}

@ File offset 0x3580.
.type sub_003580, %function
sub_003580:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_003580_uint32, 0x1c
#else
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    b import_veneer_000440
#endif

@ File offset 0x359c.
.type sub_00359c, %function
sub_00359c:
    push {r4, r5, r6, r7, r8, lr}
    ldr r0, [r0, #68]
    ldr r4, [r0, #144]!
    ldr r1, [r0, #4]
    ldr r0, [r1, #44]
    ldr r1, [r1, #52]
    ldr r2, [r0, #220]
    ldr r1, [r1, #32]
    add r7, r1, #8
    ldr r5, [r2, #28]
    mov r1, #0
    bl import_veneer_0001a8
    cmp r0, #1
    beq .Lloc_0035e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x35e8.
.Lloc_0035e8:
    ldr r0, [r7, #12]
    cmp r0, #0
    bne .Lloc_003618
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, [r7, #12]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0036b4

@ File offset 0x3618.
.Lloc_003618:
    ldr r1, .Lliteral_0036b8
    mov r0, r4
    bl import_veneer_000368
    cmp r0, #50
    nop {0}
    bcc .Lloc_0036b0
    sub r0, r0, #50
    and r1, r0, #255
    mov r0, r5
    bl sub_00bacc
    cmp r0, #0
    nop {0}
    beq .Lloc_0036b0
    mov r1, #0
    bl sub_00b79c
    mov r8, r0
    nop {0}
    bl import_veneer_000448
    subs r6, r0, #0
    mov r4, #0
    bls .Lloc_0036b0

@ File offset 0x366c.
.Lloc_00366c:
    mov r1, r4
    mov r0, r8
    bl import_veneer_000450
    mov r5, r0
    ldrsb r0, [r0, #3]
    cmp r0, #0
    ble .Lloc_0036a4
    ldrsh r0, [r5]
    bl import_veneer_000348
    ldr r3, [r7, #12]
    mov r1, r0
    ldrsh r2, [r5]
    mov r0, r3
    bl import_veneer_000458

@ File offset 0x36a4.
.Lloc_0036a4:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_00366c

@ File offset 0x36b0.
.Lloc_0036b0:
    mov r0, #0

@ File offset 0x36b4.
.Lloc_0036b4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x36b8.
.Lliteral_0036b8:
    .word 0x00008011

@ File offset 0x36bc.
.type sub_0036bc, %function
sub_0036bc:
    push {r4, lr}
    sub sp, sp, #40
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    movs r4, r0
    beq .Lloc_003710
    bl import_veneer_000460
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_000398
    add ip, sp, #8
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #24
    stm ip, {r0, r1, r2, r3}
    bl import_veneer_0001d0
    add r1, sp, #24
    bl import_veneer_000468
    cmp r0, #0
    blne import_veneer_000460
    mov r0, #66
    bl import_veneer_000360

@ File offset 0x3710.
.Lloc_003710:
    add sp, sp, #40
    mov r0, #0
    pop {r4, pc}

@ File offset 0x371c.
.type sub_00371c, %function
sub_00371c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_00371c, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    and r1, r1, #255
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000470
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x374c.
.type sub_00374c, %function
sub_00374c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #92
    mov r1, #0
    ldr r4, [r0, #68]
    ldr r5, [r4, #148]
    ldr r8, [r4, #144]
    ldr r7, [r5, #44]
    mov r0, r7
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r6, #1
    movne r6, #0
    bl import_veneer_000380
    str r0, [sp]
    ldr r0, [r5, #36]
    ldr r1, .Lliteral_003b7c
    mov r5, #0
    cmp r6, #0
    ldr r0, [r0, #4]
    mov fp, r5
    add sl, r0, r1
    add r0, r0, #319488
    add r0, r0, #3872
    str r0, [sp, #8]
    ldrne fp, [r7, #220]
    ldreq r5, [r7, #220]
    mov r7, #0
    mov r0, r8
    bl import_veneer_000478
    cmp r0, #0
    bne .Lloc_0037d8
    ldr r1, .Lliteral_003b80
    mov r0, r8
    bl import_veneer_000368
    mov r7, r0

@ File offset 0x37d8.
.Lloc_0037d8:
    mov r0, r4
    add r1, pc, #928  @ .Ldata_003b84
    bl import_veneer_000480
    cmp r0, #0
    mov r8, #0
    strne r6, [r0]
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    mov r9, r0
    nop {0}
    bl import_veneer_0001e8
    cmp r0, #0
    nop {0}
    bne .Lloc_003830
    mov r1, #4
    mov r0, r9
    bl import_veneer_000378
    sub r1, r0, #512
    subs r1, r1, #5
    bne .Lloc_00385c

@ File offset 0x3830.
.Lloc_003830:
    mov r0, r9
    bl import_veneer_0001e8
    cmp r0, #1
    nop {0}
    bne .Lloc_003860
    mov r1, #4
    mov r0, r9
    bl import_veneer_000378
    sub r1, r0, #1024
    subs r1, r1, #18
    beq .Lloc_003860

@ File offset 0x385c.
.Lloc_00385c:
    mov r8, #1

@ File offset 0x3860.
.Lloc_003860:
    mov r0, r4
    add r1, pc, #804  @ .Ldata_003b90
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r9, pc, #812  @ .Ldata_003ba8
    mov r0, sl
    bl import_veneer_000488
    mov r8, r0
    mov r1, r9
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r0, [sp, #8]
    add r9, pc, #788  @ .Ldata_003bb8
    mov r1, #1
    bl import_veneer_000490
    mov r8, r0
    mov r1, r9
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r0, [sp, #8]
    add r8, pc, #772  @ .Ldata_003bd0
    mov r1, #2
    bl import_veneer_000490
    mov r9, r0
    mov r1, r8
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r9, [r0]
    ldr r0, [sp, #8]
    add r9, pc, #760  @ .Ldata_003bec
    mov r1, #3
    bl import_veneer_000490
    mov r8, r0
    mov r1, r9
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r0, [sp, #8]
    add r9, pc, #748  @ .Ldata_003c08
    mov r1, #4
    bl import_veneer_000490
    mov r8, r0
    mov r1, r9
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r0, [sp, #8]
    add r8, pc, #740  @ .Ldata_003c28
    mov r1, #5
    bl import_veneer_000490
    mov r9, r0
    mov r1, r8
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r9, [r0]
    ldr r0, [sp]
    add r8, pc, #728  @ .Ldata_003c44
    bl import_veneer_000498
    mov r9, r0
    mov r1, r8
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r9, [r0]
    ldr r0, [sp]
    add r8, pc, #716  @ .Ldata_003c5c
    bl import_veneer_0004a0
    mov r9, r0
    mov r1, r8
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r9, [r0]
    ldr r0, [sp]
    add r9, pc, #700  @ .Ldata_003c70
    bl import_veneer_0004a8
    ldrh r8, [r0, #10]
    mov r1, r9
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r0, [sp]
    mov r8, #0
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0039fc
    ldr r0, [sp]
    bl import_veneer_0004a0
    nop {0}
    nop {0}
    bl import_veneer_0004b0
    mov r8, r0

@ File offset 0x39fc.
.Lloc_0039fc:
    mov r0, r4
    add r1, pc, #160, 30
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #652  @ .Ldata_003ca8
    mov r8, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #164, 30
    mov r8, #1
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #664  @ .Ldata_003ce4
    mov r8, #2
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #168, 30
    mov r8, #3
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #680  @ .Ldata_003d24
    mov r8, #4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #692  @ .Ldata_003d48
    mov r8, #5
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #44, 28
    mov r8, #6
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #712  @ .Ldata_003d8c
    mov r8, #7
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #708  @ .Ldata_003da0
    mov r8, #8
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #716  @ .Ldata_003dc0
    mov r8, #9
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #724  @ .Ldata_003de0
    mov r8, #10
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #732  @ .Ldata_003e00
    mov r8, #11
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #744  @ .Ldata_003e24
    mov r8, #12
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #756  @ .Ldata_003e48
    mov r8, #13
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #764  @ .Ldata_003e68
    mov r8, #14
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    b .Lloc_003e80

@ File offset 0x3b7c.
.Lliteral_003b7c:
    .word 0x00068798

@ File offset 0x3b80.
.Lliteral_003b80:
    .word 0x00008011

@ File offset 0x3b84.
.Ldata_003b84:
    .asciz "gJF_IsRoom"
    .byte 0x00

@ File offset 0x3b90.
.Ldata_003b90:
    .asciz "gJF_IsSecretPatternSet"
    .byte 0x00

@ File offset 0x3ba8.
.Ldata_003ba8:
    .asciz "gJF_IsGameSync"
    .byte 0x00

@ File offset 0x3bb8.
.Ldata_003bb8:
    .asciz "gJF_FortuneResultGts"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3bd0.
.Ldata_003bd0:
    .asciz "gJF_FortuneResultMiracle"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3bec.
.Ldata_003bec:
    .asciz "gJF_FortuneResultBtlspot"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3c08.
.Ldata_003c08:
    .asciz "gJF_FortuneResultPersonalEvent"
    .byte 0x00

@ File offset 0x3c28.
.Ldata_003c28:
    .asciz "gJF_FortuneResultAttraction"

@ File offset 0x3c44.
.Ldata_003c44:
    .asciz "gJF_IsAttractionPlay"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3c5c.
.Ldata_003c5c:
    .asciz "gJF_AttractionID"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3c70.
.Ldata_003c70:
    .asciz "gJF_AttractionGetCoin"
    .byte 0x00, 0x00
    .asciz "gJF_AttractionSearchPokeType"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3ca8.
.Ldata_003ca8:
    .asciz "gJF_SERVICETYPE_Familiarity"
    .asciz "gJF_SERVICETYPE_Familiarity_HP"
    .byte 0x00

@ File offset 0x3ce4.
.Ldata_003ce4:
    .asciz "gJF_SERVICETYPE_Familiarity_Atk"
    .asciz "gJF_SERVICETYPE_Familiarity_Def"

@ File offset 0x3d24.
.Ldata_003d24:
    .asciz "gJF_SERVICETYPE_Familiarity_SpAtk"
    .byte 0x00, 0x00

@ File offset 0x3d48.
.Ldata_003d48:
    .asciz "gJF_SERVICETYPE_Familiarity_SpDef"
    .byte 0x00, 0x00
    .asciz "gJF_SERVICETYPE_Familiarity_Agi"

@ File offset 0x3d8c.
.Ldata_003d8c:
    .asciz "gJF_SERVICETYPE_LV"
    .byte 0x00

@ File offset 0x3da0.
.Ldata_003da0:
    .asciz "gJF_SERVICETYPE_EffortPowerHP"
    .byte 0x00, 0x00

@ File offset 0x3dc0.
.Ldata_003dc0:
    .asciz "gJF_SERVICETYPE_EffortPowerAtk"
    .byte 0x00

@ File offset 0x3de0.
.Ldata_003de0:
    .asciz "gJF_SERVICETYPE_EffortPowerDef"
    .byte 0x00

@ File offset 0x3e00.
.Ldata_003e00:
    .asciz "gJF_SERVICETYPE_EffortPowerSpAtk"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3e24.
.Ldata_003e24:
    .asciz "gJF_SERVICETYPE_EffortPowerSpDef"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3e48.
.Ldata_003e48:
    .asciz "gJF_SERVICETYPE_EffortPowerAgi"
    .byte 0x00

@ File offset 0x3e68.
.Ldata_003e68:
    .asciz "gJF_SERVICETYPE_Item"
    .byte 0x00, 0x00, 0x00

@ File offset 0x3e80.
.Lloc_003e80:
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #924  @ .Ldata_00422c
    mov r8, #15
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #928  @ .Ldata_004248
    mov r8, #16
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    cmp r5, #0
    beq .Lloc_003fe8
    mov r8, #0
    str r8, [sp, #4]
    str r8, [sp, #12]
    str r8, [sp, #16]
    str r8, [sp, #20]
    ldr r0, [r5, #28]
    cmp r7, #50
    mov r9, r8
    mov sl, #1
    bcc .Lloc_003f4c
    sub r1, r7, #50
    and r8, r1, #255
    mov r1, r8
    bl sub_00bacc
    cmp r0, #0
    str r0, [sp]
    beq .Lloc_003f4c
    bl sub_00b7d8
    str r0, [sp, #4]
    ldr r0, [sp]
    bl sub_00b78c
    str r0, [sp, #12]
    ldr r0, [sp]
    bl sub_00b734
    cmp r0, #0
    ldr r0, [sp]
    moveq r9, #1
    movne r9, #0
    bl sub_00e0b4
    str r0, [sp, #16]
    ldr r0, [sp]
    bl sub_00e0c0
    str r0, [sp, #20]
    ldr r0, [sp]
    bl sub_00b720
    eor sl, r0, #1

@ File offset 0x3f4c.
.Lloc_003f4c:
    mov r0, r4
    add r1, pc, #776  @ .Ldata_004260
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r8, [sp, #4]
    mov r0, r4
    add r1, pc, #772  @ .Ldata_004274
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r8, [sp, #12]
    mov r0, r4
    add r1, pc, #768  @ .Ldata_004288
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #768  @ .Ldata_00429c
    bl import_veneer_000480
    cmp r0, #0
    strne sl, [r0]
    mov r0, r4
    add r1, pc, #768  @ .Ldata_0042b0
    bl import_veneer_000480
    cmp r0, #0
    strne r9, [r0]
    ldr r8, [sp, #16]
    mov r0, r4
    add r1, pc, #764  @ .Ldata_0042c4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    ldr r8, [sp, #20]
    mov r0, r4
    add r1, pc, #764  @ .Ldata_0042dc
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]

@ File offset 0x3fe8.
.Lloc_003fe8:
    cmp r6, #0
    ldrne r0, [fp, #16]
    ldreq r0, [r5, #16]
    mov r1, r7
    ldr r0, [r0, #20]
    bl sub_00b740
    movs r7, r0
    nop {0}
    beq .Lloc_004a34
    bl import_veneer_0004b8
    nop {0}
    nop {0}
    bl import_veneer_0004c0
    mov r5, r0
    mov r0, r7
    bl import_veneer_0004b8
    cmp r0, #18
    nop {0}
    bne .Lloc_004094
    mov r0, r7
    bl import_veneer_0004c8
    sub r0, r0, #2
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00407c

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
.Lloc_004060:
    .fill 0x4, 1, 0x00

@ File offset 0x4064.
.type sub_004064, %function
sub_004064:
    mov r5, #4
    b .Lloc_004094

@ File offset 0x406c.
.type sub_00406c, %function
sub_00406c:
    mov r5, #2
    b .Lloc_004094

@ File offset 0x4074.
.type sub_004074, %function
sub_004074:
    mov r5, #1
    b .Lloc_004094

@ File offset 0x407c.
.Lloc_00407c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r5, #1

@ File offset 0x4094.
.Lloc_004094:
    mov r0, r4
    add r1, pc, #596  @ .Ldata_0042f4
    mov r6, #1
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    ldr r0, [sp, #8]
    mov r6, #0
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    bne .Lloc_0040f0
    mov r1, r7
    add r0, sp, #16
    bl import_veneer_000398
    ldrd r0, [sp, #24]
    strd r0, [sp]
    ldr r0, [sp, #8]
    ldrd r2, [sp, #16]
    bl import_veneer_0004d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0040f4

@ File offset 0x40f0.
.Lloc_0040f0:
    mov r6, #1

@ File offset 0x40f4.
.Lloc_0040f4:
    mov r0, r4
    add r1, pc, #520  @ .Ldata_004308
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    ldr r0, [sp, #8]
    add r8, pc, #516  @ .Ldata_004318
    bl import_veneer_0004e0
    mov r6, r0
    mov r1, r8
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    add r6, pc, #128, 30
    mov r0, r7
    bl import_veneer_0001e8
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r6, pc, #492  @ .Ldata_004344
    mov r0, r7
    bl import_veneer_0004e8
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r6, pc, #468  @ .Ldata_004350
    mov r0, r7
    bl import_veneer_0004f0
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r6, pc, #112, 30
    mov r0, r7
    bl import_veneer_0004f8
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r6, pc, #428  @ .Ldata_004370
    mov r0, r7
    bl import_veneer_000500
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r6, pc, #408  @ .Ldata_004380
    mov r0, r7
    bl import_veneer_0004c8
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r6, pc, #392  @ .Ldata_004394
    mov r0, r7
    bl import_veneer_000508
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    b .Lloc_0043b0

@ File offset 0x422c.
.Ldata_00422c:
    .asciz "gJF_SERVICETYPE_Happening"
    .byte 0x00, 0x00

@ File offset 0x4248.
.Ldata_004248:
    .asciz "gJF_SERVICETYPE_Lottery"

@ File offset 0x4260.
.Ldata_004260:
    .asciz "gJF_FacilitiesIndex"

@ File offset 0x4274.
.Ldata_004274:
    .asciz "gJF_FacilitiesId"
    .byte 0x00, 0x00, 0x00

@ File offset 0x4288.
.Ldata_004288:
    .asciz "gJF_Shop_ShopType"
    .byte 0x00, 0x00

@ File offset 0x429c.
.Ldata_00429c:
    .asciz "gJF_Shop_IsOwned"
    .byte 0x00, 0x00, 0x00

@ File offset 0x42b0.
.Ldata_0042b0:
    .asciz "gJF_Staff_IsMale"
    .byte 0x00, 0x00, 0x00

@ File offset 0x42c4.
.Ldata_0042c4:
    .asciz "gJF_FortuneResultHit"
    .byte 0x00, 0x00, 0x00

@ File offset 0x42dc.
.Ldata_0042dc:
    .asciz "gJF_FortuneResultAction"

@ File offset 0x42f4.
.Ldata_0042f4:
    .asciz "gJF_JFPersonalTalk"
    .byte 0x00

@ File offset 0x4308.
.Ldata_004308:
    .asciz "gJF_IsRejectVip"

@ File offset 0x4318.
.Ldata_004318:
    .asciz "gJF_PersonalCameraPattern"
    .byte 0x00, 0x00
    .asciz "gJF_PersonalSex"

@ File offset 0x4344.
.Ldata_004344:
    .asciz "gJF_IsVip"
    .byte 0x00, 0x00

@ File offset 0x4350.
.Ldata_004350:
    .asciz "gJF_IsPreset"
    .byte 0x00, 0x00, 0x00
    .asciz "gJF_PresetId"
    .byte 0x00, 0x00, 0x00

@ File offset 0x4370.
.Ldata_004370:
    .asciz "gJF_LanguageId"
    .byte 0x00

@ File offset 0x4380.
.Ldata_004380:
    .asciz "gJF_CommRouteType"
    .byte 0x00, 0x00

@ File offset 0x4394.
.Ldata_004394:
    .asciz "gJF_RecommendFacilitiesId"
    .byte 0x00, 0x00

@ File offset 0x43b0.
.Lloc_0043b0:
    strne r8, [r0]
    add r6, pc, #964  @ .Ldata_004780
    mov r0, r7
    bl import_veneer_000510
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r6, pc, #960  @ .Ldata_0047a0
    mov r0, r7
    bl import_veneer_000518
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    add r8, pc, #960  @ .Ldata_0047c4
    mov r0, r7
    bl import_veneer_000520
    mov r6, r0
    mov r1, r8
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    add r6, pc, #944  @ .Ldata_0047d8
    mov r0, r7
    bl import_veneer_0004b8
    mov r8, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r8, [r0]
    mov r0, r4
    add r1, pc, #924  @ .Ldata_0047ec
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r6, pc, #936  @ .Ldata_004808
    mov r0, r7
    bl import_veneer_000528
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r6, pc, #932  @ .Ldata_004828
    mov r0, r7
    bl import_veneer_000530
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r6, pc, #928  @ .Ldata_004848
    mov r0, r7
    bl import_veneer_000538
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r5, pc, #924  @ .Ldata_004868
    mov r0, r7
    bl import_veneer_000540
    mov r6, r0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    add r5, pc, #924  @ .Ldata_00488c
    mov r0, r7
    bl import_veneer_000548
    mov r6, r0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    add r6, pc, #924  @ .Ldata_0048b0
    mov r0, r7
    bl import_veneer_000550
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r6, pc, #924  @ .Ldata_0048d4
    mov r0, r7
    bl import_veneer_000558
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r6, pc, #916  @ .Ldata_0048f0
    mov r0, r7
    bl import_veneer_000560
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r5, pc, #904  @ .Ldata_004908
    mov r0, r7
    bl import_veneer_000568
    mov r6, r0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    add r6, pc, #892  @ .Ldata_004920
    mov r0, r7
    bl import_veneer_000570
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r6, pc, #888  @ .Ldata_004940
    mov r0, r7
    bl import_veneer_000578
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r2, sp, #32
    add r1, sp, #12
    mov r0, r7
    bl import_veneer_000580
    ldrb r5, [sp, #12]
    mov r0, r4
    add r1, pc, #860  @ .Ldata_004960
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    ldrb r5, [sp, #32]
    mov r0, r4
    add r1, pc, #860  @ .Ldata_004978
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r6, pc, #868  @ .Ldata_004990
    mov r0, r7
    bl import_veneer_000588
    mov r5, r0
    mov r1, r6
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    add r5, pc, #856  @ .Ldata_0049a8
    mov r0, r7
    bl import_veneer_000590
    mov r6, r0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r6, [r0]
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    bl import_veneer_000598
    mov r5, r0
    mov r1, r7
    add r0, sp, #56
    bl import_veneer_000398
    add r6, sp, #56
    ldm r6, {r0, r1, r2, r3}
    add r6, sp, #40
    stm r6, {r0, r1, r2, r3}
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_000398
    add r5, sp, #16
    ldm r5, {r0, r1, r2, r3}
    add r5, sp, #72
    stm r5, {r0, r1, r2, r3}
    add r1, sp, #40
    add r0, sp, #72
    bl import_veneer_0005a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0046e8
    mov r0, r4
    add r1, pc, #744  @ .Ldata_0049c4
    mov r5, #1
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]

@ File offset 0x46e8.
.Lloc_0046e8:
    ldr r0, [sp, #8]
    mov r5, #1
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004714
    mov r0, r7
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    bne .Lloc_004764

@ File offset 0x4714.
.Lloc_004714:
    ldr r0, [sp, #8]
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00473c
    mov r0, r7
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_004764

@ File offset 0x473c.
.Lloc_00473c:
    ldr r0, [sp, #8]
    bl import_veneer_0005b0
    cmp r0, #0
    nop {0}
    beq .Lloc_004768
    mov r0, r7
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_004768

@ File offset 0x4764.
.Lloc_004764:
    mov r5, #0

@ File offset 0x4768.
.Lloc_004768:
    mov r0, r4
    add r1, pc, #616  @ .Ldata_0049dc
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    b .Lloc_0049f8

@ File offset 0x4780.
.Ldata_004780:
    .asciz "gJF_RecommendFacilitiesColor"
    .byte 0x00, 0x00, 0x00

@ File offset 0x47a0.
.Ldata_0047a0:
    .asciz "gJF_RecommendFacilitiesCharacterId"
    .byte 0x00

@ File offset 0x47c4.
.Ldata_0047c4:
    .asciz "gJF_IsPersonalEvent"

@ File offset 0x47d8.
.Ldata_0047d8:
    .asciz "gJF_PersonalEventId"

@ File offset 0x47ec.
.Ldata_0047ec:
    .asciz "gJF_PersonalEventBaseCoin"
    .byte 0x00, 0x00

@ File offset 0x4808.
.Ldata_004808:
    .asciz "gJF_PersonalEventRecordIndex1"
    .byte 0x00, 0x00

@ File offset 0x4828.
.Ldata_004828:
    .asciz "gJF_PersonalEventRecordIndex2"
    .byte 0x00, 0x00

@ File offset 0x4848.
.Ldata_004848:
    .asciz "gJF_PersonalEventRecordIndex3"
    .byte 0x00, 0x00

@ File offset 0x4868.
.Ldata_004868:
    .asciz "gJF_PersonalEventRecordCategory1"
    .byte 0x00, 0x00, 0x00

@ File offset 0x488c.
.Ldata_00488c:
    .asciz "gJF_PersonalEventRecordCategory2"
    .byte 0x00, 0x00, 0x00

@ File offset 0x48b0.
.Ldata_0048b0:
    .asciz "gJF_PersonalEventRecordCategory3"
    .byte 0x00, 0x00, 0x00

@ File offset 0x48d4.
.Ldata_0048d4:
    .asciz "gJF_PersonalEventQuestionId"

@ File offset 0x48f0.
.Ldata_0048f0:
    .asciz "gJF_PersonalCommTime"
    .byte 0x00, 0x00, 0x00

@ File offset 0x4908.
.Ldata_004908:
    .asciz "gJF_IsAttractionDummy"
    .byte 0x00, 0x00

@ File offset 0x4920.
.Ldata_004920:
    .asciz "gJF_IsAttractionPersonalEvent"
    .byte 0x00, 0x00

@ File offset 0x4940.
.Ldata_004940:
    .asciz "gJF_AttractionPersonalEventId"
    .byte 0x00, 0x00

@ File offset 0x4960.
.Ldata_004960:
    .asciz "gJF_AttractionPokeType1"

@ File offset 0x4978.
.Ldata_004978:
    .asciz "gJF_AttractionPokeType2"

@ File offset 0x4990.
.Ldata_004990:
    .asciz "gJF_AttractionMonsNo"
    .byte 0x00, 0x00, 0x00

@ File offset 0x49a8.
.Ldata_0049a8:
    .asciz "gJF_AttractionIsAddPoint"
    .byte 0x00, 0x00, 0x00

@ File offset 0x49c4.
.Ldata_0049c4:
    .asciz "gJF_IsRecruiterPersonal"

@ File offset 0x49dc.
.Ldata_0049dc:
    .asciz "gJF_IsCommandProfileEnable"
    .byte 0x00

@ File offset 0x49f8.
.Lloc_0049f8:
    strne r5, [r0]
    mov r0, r7
    bl import_veneer_0005c0
    mov r5, r0
    nop {0}
    bl import_veneer_0001d0
    mov r1, r5
    nop {0}
    bl import_veneer_0005c8
    mov r5, r0
    add r1, pc, #24  @ .Ldata_004a40
    mov r0, r4
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]

@ File offset 0x4a34.
.Lloc_004a34:
    add sp, sp, #92
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x4a40.
.Ldata_004a40:
    .asciz "gJF_RelationCount"
    .byte 0x00, 0x00

@ File offset 0x4a54.
.type sub_004a54, %function
sub_004a54:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #52
    mov r4, #0
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r6, r0, #319488
    add r6, r6, #3872

@ File offset 0x4a78.
.Lloc_004a78:
    mov r1, r4
    mov r0, r6
    bl import_veneer_0005d0
    mov r5, r0
    ldrb r0, [r0, #4]
    cmp r0, #3
    ldrbeq r0, [r5, #5]
    cmpeq r0, #1
    ldrbeq r0, [r5, #19]
    cmpeq r0, #0
    bne .Lloc_004b2c
    ldrh r0, [r5, #20]
    cmp r0, #0
    beq .Lloc_004b2c
    ldr r4, .Lloc_004b48
    add r0, sp, #8
    str r4, [sp]
    bl import_veneer_0005d8
    nop {0}
    nop {0}
    bl import_veneer_0005e0
    mov r7, sp
    add r1, sp, #8
    add r0, sp, #16
    bl import_veneer_0005e8
    ldr r0, [sp, #16]
    ldrh r6, [r5, #20]
    mov r1, #1
    sub r0, r0, #2000
    strb r0, [r5, #22]
    ldr r0, [sp, #20]
    strb r0, [r5, #23]
    ldr r0, [sp, #24]
    strb r0, [r5, #24]
    ldr r0, [sp, #32]
    strb r0, [r5, #25]
    ldr r0, [sp, #36]
    strb r1, [r5, #19]
    strb r0, [r5, #26]
    add r0, r7, #8
    str r4, [sp]
    bl import_veneer_0005f0
    add sp, sp, #52
    mov r0, r6
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4b2c.
.Lloc_004b2c:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #12
    bcc .Lloc_004a78
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x4b48.
.Lloc_004b48:
    .fill 0x4, 1, 0x00

@ File offset 0x4b4c.
.type sub_004b4c, %function
sub_004b4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_004b4c_uint32, 0xc
#else
    ldr r0, [r1, #4]
    and r0, r0, #255
    b import_veneer_0005f8
#endif

@ File offset 0x4b58.
.type sub_004b58, %function
sub_004b58:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_004b58, 0x2c
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    and r1, r1, #255
    ldr r4, [r0, #52]
    bl sub_009790
    mov r0, r4
    bl import_veneer_000600
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x4b84.
.type sub_004b84, %function
sub_004b84:
    push {r4, r5, r6, lr}
    sub sp, sp, #24
    ldr r0, [r0, #68]
    ldr r6, [r1, #4]
    ldr r0, [r0, #148]
    ldr r1, [r0, #36]!
    ldr r2, [r0, #16]
    ldr r0, [r1, #4]
    ldr r1, [r2, #32]
    add r4, r0, #319488
    add r4, r4, #3872
    mov r0, #11
    ldr r5, [r1]
    bl import_veneer_000220
    mov r2, r0
    mov r1, #21
    add r0, sp, #8
    bl import_veneer_000608
    add r1, sp, #8
    mov r0, r4
    bl import_veneer_000610
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    add r2, sp, #8
    mov r1, r6
    mov r0, r5
    bl import_veneer_000428
    add r0, sp, #8
    bl import_veneer_000430
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4c08.
.type sub_004c08, %function
sub_004c08:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, #0
    ldr r2, [r0, #68]
    ldr r3, [r1, #8]
    ldr r7, [r1, #4]
    ldr r1, [r2, #148]
    and r0, r3, #255
    cmp r0, #8
    ldr r1, [r1, #52]
    ldr r1, [r1, #32]
    ldr r6, [r1]
    ldrcc pc, [pc, r0, lsl #2]
    b sub_004c8c

@ File offset 0x4c3c.
.Lloc_004c3c:
    .fill 0x4, 1, 0x00

@ File offset 0x4c40.
.Lloc_004c40:
    .fill 0x4, 1, 0x00

@ File offset 0x4c44.
.Lloc_004c44:
    .fill 0x4, 1, 0x00

@ File offset 0x4c48.
.Lloc_004c48:
    .fill 0x4, 1, 0x00

@ File offset 0x4c4c.
.Lloc_004c4c:
    .fill 0x4, 1, 0x00

@ File offset 0x4c50.
.Lloc_004c50:
    .fill 0x4, 1, 0x00

@ File offset 0x4c54.
.Lloc_004c54:
    .fill 0x4, 1, 0x00

@ File offset 0x4c58.
.Lloc_004c58:
    .fill 0x4, 1, 0x00

@ File offset 0x4c5c.
.type sub_004c5c, %function
sub_004c5c:
    mov r4, #1
    b sub_004ca0

@ File offset 0x4c64.
.type sub_004c64, %function
sub_004c64:
    mov r4, #2
    b sub_004ca0

@ File offset 0x4c6c.
.type sub_004c6c, %function
sub_004c6c:
    mov r4, #5
    b sub_004ca0

@ File offset 0x4c74.
.type sub_004c74, %function
sub_004c74:
    mov r4, #6
    b sub_004ca0

@ File offset 0x4c7c.
.type sub_004c7c, %function
sub_004c7c:
    mov r4, #7
    b sub_004ca0

@ File offset 0x4c84.
.type sub_004c84, %function
sub_004c84:
    mov r4, #8
    b sub_004ca0

@ File offset 0x4c8c.
.type sub_004c8c, %function
sub_004c8c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x4ca0.
.type sub_004ca0, %function
sub_004ca0:
    mov r0, #11
    bl import_veneer_000220
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r8, r0
    mov r9, #0
    moveq r5, #0
    beq .Lloc_004cec
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r5
    mov r2, #59
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x4cec.
.Lloc_004cec:
    mov r3, r4
    mov r2, r5
    mov r1, r7
    mov r0, r6
    str r9, [sp]
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_004d20
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x4d20.
.Lloc_004d20:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4d28.
.type sub_004d28, %function
sub_004d28:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r5, r1
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    bl import_veneer_0001d0
    bl import_veneer_000598
    mov r7, r0
    mov r0, #11
    bl import_veneer_000220
    mov r8, r0
    ldr r0, [r4, #52]
    ldr r6, [r5, #4]
    ldr r0, [r0, #32]
    ldr r5, [r0]
    mov r0, r7
    bl import_veneer_000418
    mov r1, r0
    mov r2, r8
    add r0, sp, #8
    bl import_veneer_000420
    mov r0, r7
    bl import_veneer_0001e8
    and r4, r0, #255
    cmp r4, #2
    bls .Lloc_004da4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x4da4.
.Lloc_004da4:
    mov r0, #0
    str r0, [sp]
    mov r3, r4
    add r2, sp, #8
    mov r1, r6
    mov r0, r5
    bl import_veneer_000428
    add r0, sp, #8
    nop {0}
    bl import_veneer_000430
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4dd8.
.type sub_004dd8, %function
sub_004dd8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r8, #1
    movne r8, #0
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    ldr r1, [r4, #52]
    mov r7, r0
    ldr r0, [r6, #220]
    cmp r8, #0
    ldr r1, [r1, #32]
    ldr r8, [r5, #4]!
    ldr r4, [r5, #4]
    ldr r6, [r1]
    moveq r1, r0
    ldrne r0, [r0, #24]
    moveq r0, #0
    ldreq r0, [r1, #24]
    movne r1, #0
    cmp r7, #0
    beq .Lloc_004e7c
    mov r1, #0
    bl sub_00ba1c
    mov r5, r0
    and r1, r4, #255
    mov r0, r7
    bl import_veneer_000378
    mov r1, #0
    mov r3, r0
    str r1, [sp]
    mov r2, r5
    mov r1, r8
    mov r0, r6
    bl import_veneer_000218

@ File offset 0x4e7c.
.Lloc_004e7c:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4e84.
.type sub_004e84, %function
sub_004e84:
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldrd r2, [r1, #4]
    ldr r0, [r0, #4]
    and r1, r2, #255
    and r2, r3, #255
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000618
    mov r0, #0
    pop {r4, pc}

@ File offset 0x4eb8.
.type sub_004eb8, %function
sub_004eb8:
    push {r4, r5, r6, lr}
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r4, [r0, #32]!
    ldr r6, [r0, #20]
    mov r0, r4
    bl import_veneer_000620
    mov r1, r0
    mov r0, #24
    bl import_veneer_000228
    movs r5, r0
    beq .Lloc_004efc
    mov r0, r4
    bl import_veneer_000620
    mov r1, r0
    mov r0, r5
    bl sub_00d154

@ File offset 0x4efc.
.Lloc_004efc:
    mov r1, r0
    mov r0, r4
    bl import_veneer_000628
    mov r0, r6
    nop {0}
    bl import_veneer_000600
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4f1c.
.type sub_004f1c, %function
sub_004f1c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_004f60
    pop {r4, r5, r6, lr}
    b .Lloc_00e09c

@ File offset 0x4f60.
.Lloc_004f60:
    pop {r4, r5, r6, pc}

@ File offset 0x4f64.
.type sub_004f64, %function
sub_004f64:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r5, [r4, #44]
    mov r0, r5
    bl import_veneer_0001a8
    cmp r0, #2
    ldr r0, [r4, #36]
    moveq r1, #1
    movne r1, #0
    cmp r1, #0
    ldr r0, [r0, #4]
    ldr r1, [r5, #220]
    ldr r6, [r6, #4]
    add r8, r0, #319488
    moveq r0, r1
    movne r0, #0
    ldrne r0, [r1, #28]
    ldreq r0, [r0, #28]
    moveq r1, #0
    cmp r6, #125
    add r8, r8, #3872
    ldr r0, [r0, #120]
    bcs .Lloc_005038
    rsb r1, r6, r6, lsl #3
    ldr r0, [r0]
    add r1, r1, r6, lsl #5
    adds r7, r0, r1, lsl #2
    movne r5, #1
    movne r4, #0
    beq .Lloc_005038

@ File offset 0x4fe8.
.Lloc_004fe8:
    mov r1, r4
    mov r0, r8
    bl import_veneer_000290
    ldrb r0, [r0]
    cmp r0, r6
    addeq r0, r5, #1
    andeq r5, r0, #255
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_004fe8
    ldr r0, [r7, #16]
    cmp r5, #7
    movhi r5, #7
    mul r0, r0, r5
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vcvt.s32.f32 s0, s0
    vmov r0, s0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5038.
.Lloc_005038:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, .Lliteral_005054
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5054.
.Lliteral_005054:
    .word 0x000003e7

@ File offset 0x5058.
.type sub_005058, %function
sub_005058:
    push {r4, lr}
    sub sp, sp, #48
    mov r4, r1
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    ldr r4, [r4, #4]
    cmp r0, #0
    beq .Lloc_005098
    mov r1, sp
    bl import_veneer_000630
    cmp r0, #0
    beq .Lloc_005098
    add r0, sp, r4
    ldrb r0, [r0, #29]
    add sp, sp, #48
    pop {r4, pc}

@ File offset 0x5098.
.Lloc_005098:
    add sp, sp, #48
    mov r0, #0
    pop {r4, pc}

@ File offset 0x50a4.
.type sub_0050a4, %function
sub_0050a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_0050a4, 0x28
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #52]
    bl sub_00b6b0
    mov r0, r4
    bl import_veneer_000600
    mov r0, #10
    pop {r4, pc}
#endif

@ File offset 0x50cc.
.type sub_0050cc, %function
sub_0050cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_0050cc, 0x30
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r0, [r0, #20]
    bl sub_00951c
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x50fc.
.type sub_0050fc, %function
sub_0050fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_0050fc, 0x34
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #44]
    ldr r4, [r0, #180]
    mov r0, r4
    bl import_veneer_000638
    mov r0, r4
    bl import_veneer_000640
    mov r0, r4
    bl import_veneer_000648
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x5130.
.type sub_005130, %function
sub_005130:
    push {r4, r5, lr}
    sub sp, sp, #52
    ldr r0, [r0, #68]
    mov r4, r1
    ldr r5, [r0, #148]
    bl import_veneer_000380
    ldr r1, [r5, #52]
    ldr r5, [r4, #4]!
    mov r3, r0
    ldr r0, [r4, #4]
    ldr r1, [r1, #32]
    and r2, r0, #255
    mov r0, sp
    ldr r4, [r1]
    mov r1, r3
    bl import_veneer_000650
    ldrh r2, [sp, #2]
    mov r1, r5
    mov r0, r4
    bl import_veneer_000210
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, pc}

@ File offset 0x518c.
.type sub_00518c, %function
sub_00518c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    ldr r1, [r4, #52]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    ldr r0, [r6, #220]
    ldr r1, [r1, #32]
    ldr r8, [r5, #4]!
    ldrne r2, [r0, #24]
    ldr r7, [r1]
    moveq r1, r0
    ldrne r0, [r0, #28]
    ldreq r2, [r1, #24]!
    moveq r0, #0
    ldreq r0, [r1, #4]
    ldr r4, [r5, #4]
    movne r1, #0
    mov r5, #0
    ldr r6, [r0, #120]
    mov r1, #1
    mov r0, r2
    bl sub_00ba1c
    cmp r4, #125
    mov r9, r0
    bcs .Lloc_00524c
    ldr r0, [r6]
    rsb r1, r4, r4, lsl #3
    add r1, r1, r4, lsl #5
    adds r0, r0, r1, lsl #2
    ldrne r5, [r0, #8]
    beq .Lloc_00524c

@ File offset 0x5228.
.Lloc_005228:
    mov r0, #0
    str r0, [sp]
    mov r3, r5
    mov r2, r9
    mov r1, r8
    mov r0, r7
    bl import_veneer_000218
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x524c.
.Lloc_00524c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_005228

@ File offset 0x526c.
.type sub_00526c, %function
sub_00526c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    ldr r1, [r4, #52]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    ldr r1, [r1, #32]
    cmp r0, #0
    ldr r0, [r6, #220]
    ldr r6, [r5, #4]!
    ldr r7, [r1]
    moveq r1, r0
    ldrne r0, [r0, #24]
    moveq r0, #0
    ldreq r0, [r1, #24]
    movne r1, #0
    ldr r1, [r5, #4]
    mov r4, #0
    and r5, r1, #255
    mov r1, #1
    bl sub_00ba1c
    cmp r5, #7
    ldrcc pc, [pc, r5, lsl #2]
    b sub_00532c

@ File offset 0x52e4.
.Lloc_0052e4:
    .fill 0x4, 1, 0x00

@ File offset 0x52e8.
.Lloc_0052e8:
    .fill 0x4, 1, 0x00

@ File offset 0x52ec.
.Lloc_0052ec:
    .fill 0x4, 1, 0x00

@ File offset 0x52f0.
.Lloc_0052f0:
    .fill 0x4, 1, 0x00

@ File offset 0x52f4.
.Lloc_0052f4:
    .fill 0x4, 1, 0x00

@ File offset 0x52f8.
.Lloc_0052f8:
    .fill 0x4, 1, 0x00

@ File offset 0x52fc.
.Lloc_0052fc:
    .fill 0x4, 1, 0x00

@ File offset 0x5300.
.type sub_005300, %function
sub_005300:
    mov r4, #1
    b sub_00532c

@ File offset 0x5308.
.type sub_005308, %function
sub_005308:
    mov r4, #2
    b sub_00532c

@ File offset 0x5310.
.type sub_005310, %function
sub_005310:
    mov r4, #3
    b sub_00532c

@ File offset 0x5318.
.type sub_005318, %function
sub_005318:
    mov r4, #4
    b sub_00532c

@ File offset 0x5320.
.type sub_005320, %function
sub_005320:
    mov r4, #5
    b sub_00532c

@ File offset 0x5328.
.type sub_005328, %function
sub_005328:
    mov r4, #6

@ File offset 0x532c.
.type sub_00532c, %function
sub_00532c:
    mov r1, #0
    mov r2, r0
    str r1, [sp]
    mov r3, r4
    mov r1, r6
    mov r0, r7
    bl import_veneer_000218
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5350.
.type sub_005350, %function
sub_005350:
    push {r4, r5, r6, lr}
    sub sp, sp, #72
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r2, [r0, #36]!
    ldr r1, [r0, #16]
    ldr r0, [r1, #32]
    ldr r1, [r2, #4]
    ldr r5, [r0]
    add r4, r1, #3744
    mov r0, #11
    bl import_veneer_000220
    mov r2, r0
    mov r1, #17
    add r0, sp, #8
    bl import_veneer_000608
    mov r0, r4
    bl import_veneer_000658
    mov r3, #0
    add r2, sp, #8
    bl import_veneer_000660
    add r0, sp, #8
    bl import_veneer_000668
    mov r6, #0
    str r6, [sp, #24]
    str r6, [sp, #28]
    mov r4, r0
    mov r1, r0
    str r6, [sp, #32]
    str r6, [sp, #36]
    str r6, [sp, #40]
    str r6, [sp, #44]
    str r6, [sp, #48]
    add r0, sp, #24
    str r6, [sp, #52]
    str r6, [sp, #56]
    str r6, [sp, #60]
    str r6, [sp, #64]
    str r6, [sp, #68]
    bl sub_00b69c
    add r1, r4, #8
    add r0, sp, #36
    bl sub_00b69c
    add r1, r4, #16
    add r0, sp, #48
    bl sub_00b69c
    add r1, r4, #24
    add r0, sp, #60
    bl sub_00b69c
    add r0, sp, #8
    strh r6, [sp, #32]
    strh r6, [sp, #44]
    strh r6, [sp, #56]
    strh r6, [sp, #68]
    bl import_veneer_000670
    add r1, sp, #24
    add r0, sp, #8
    bl import_veneer_000678
    mov r3, #0
    add r2, sp, #8
    mov r1, r3
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000428
    add r0, sp, #8
    bl import_veneer_000670
    add r1, sp, #36
    add r0, sp, #8
    bl import_veneer_000678
    mov r3, #0
    add r2, sp, #8
    mov r1, #1
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000428
    add r0, sp, #8
    bl import_veneer_000670
    add r1, sp, #48
    add r0, sp, #8
    bl import_veneer_000678
    mov r3, #0
    add r2, sp, #8
    mov r1, #2
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000428
    add r0, sp, #8
    bl import_veneer_000670
    add r1, sp, #60
    add r0, sp, #8
    bl import_veneer_000678
    mov r3, #0
    add r2, sp, #8
    mov r1, #3
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000428
    add r0, sp, #8
    bl import_veneer_000430
    add sp, sp, #72
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x54e8.
.type sub_0054e8, %function
sub_0054e8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #84
    mov r9, r1
    ldr r0, [r0, #68]
    ldr r7, [r0, #144]!
    ldr r4, [r0, #4]
    ldr r5, [r4, #44]
    bl import_veneer_000380
    str r0, [sp, #68]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001a8
    cmp r0, #2
    ldr r1, .Lliteral_0057d0
    moveq r6, #1
    movne r6, #0
    mov r0, r7
    bl import_veneer_000368
    mov r8, r0
    ldr r0, [sp, #68]
    bl import_veneer_0004a0
    str r0, [sp, #72]
    bl import_veneer_000680
    ldr r1, [r4, #52]
    mov r7, r0
    ldr r0, [r5, #220]
    cmp r6, #0
    ldr r1, [r1, #32]
    ldr r1, [r1]
    str r1, [sp, #64]
    moveq r1, r0
    ldrne fp, [r0, #28]
    moveq r0, #0
    ldr r0, [r9, #4]
    ldreq fp, [r1, #28]
    movne r1, #0
    str r0, [sp, #12]
    mov r0, #11
    bl import_veneer_000220
    mov r4, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r5, r0
    mov sl, #0
    moveq r5, #0
    beq .Lloc_0055c8
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r4
    mov r2, #44
    mov r0, r5
    str sl, [sp]
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x55c8.
.Lloc_0055c8:
    mov r4, #0
    mov r6, r4
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    bl import_veneer_0001d8
    movs r9, r0
    nop {0}
    beq .Lloc_00562c
    add r1, sp, #16
    bl import_veneer_000630
    cmp r0, #0
    nop {0}
    beq .Lloc_005780
    add r0, sp, #16
    add r0, r0, r7
    ldrb r2, [r0, #13]
    ldrd r0, [sp, #68]
    bl import_veneer_000688
    mov r4, r0
    mov r0, r9
    bl import_veneer_0001e8
    and r6, r0, #255
    nop {0}
    b .Lloc_005778

@ File offset 0x562c.
.Lloc_00562c:
    cmp r8, #50
    bcc .Lloc_005780
    sub r0, r8, #50
    and r8, r0, #255
    mov r1, r8
    mov r0, fp
    bl sub_00bacc
    movs r9, r0
    nop {0}
    beq .Lloc_005780
    mov r0, r7
    bl import_veneer_000690
    mov fp, r0
    mov r0, r9
    bl sub_00b7d8
    mov r6, r0
    mov r0, r9
    bl sub_00b690
    add r0, r0, r6
    add r0, r0, r8
    mov r1, fp
    bl import_veneer_000698
    cmp r7, #16
    mov r6, r1
    ldrcc pc, [pc, r7, lsl #2]
    b .Lloc_005754

@ File offset 0x5694.
.Lloc_005694:
    .fill 0x4, 1, 0x00

@ File offset 0x5698.
.Lloc_005698:
    .fill 0x4, 1, 0x00

@ File offset 0x569c.
.Lloc_00569c:
    .fill 0x4, 1, 0x00

@ File offset 0x56a0.
.Lloc_0056a0:
    .fill 0x4, 1, 0x00

@ File offset 0x56a4.
.Lloc_0056a4:
    .fill 0x4, 1, 0x00

@ File offset 0x56a8.
.Lloc_0056a8:
    .fill 0x4, 1, 0x00

@ File offset 0x56ac.
.Lloc_0056ac:
    .fill 0x4, 1, 0x00

@ File offset 0x56b0.
.Lloc_0056b0:
    .fill 0x4, 1, 0x00

@ File offset 0x56b4.
.Lloc_0056b4:
    .fill 0x4, 1, 0x00

@ File offset 0x56b8.
.Lloc_0056b8:
    .fill 0x4, 1, 0x00

@ File offset 0x56bc.
.Lloc_0056bc:
    .fill 0x4, 1, 0x00

@ File offset 0x56c0.
.Lloc_0056c0:
    .fill 0x4, 1, 0x00

@ File offset 0x56c4.
.Lloc_0056c4:
    .fill 0x4, 1, 0x00

@ File offset 0x56c8.
.Lloc_0056c8:
    .fill 0x4, 1, 0x00

@ File offset 0x56cc.
.Lloc_0056cc:
    .fill 0x4, 1, 0x00

@ File offset 0x56d0.
.Lloc_0056d0:
    .fill 0x4, 1, 0x00

@ File offset 0x56d4.
.type sub_0056d4, %function
sub_0056d4:
    mov r4, #17
    b .Lloc_005768

@ File offset 0x56dc.
.type sub_0056dc, %function
sub_0056dc:
    mov r4, #41
    b .Lloc_005768

@ File offset 0x56e4.
.type sub_0056e4, %function
sub_0056e4:
    mov r4, #65
    b .Lloc_005768

@ File offset 0x56ec.
.type sub_0056ec, %function
sub_0056ec:
    mov r4, #89
    b .Lloc_005768

@ File offset 0x56f4.
.type sub_0056f4, %function
sub_0056f4:
    mov r4, #113
    b .Lloc_005768

@ File offset 0x56fc.
.type sub_0056fc, %function
sub_0056fc:
    mov r4, #137
    b .Lloc_005768

@ File offset 0x5704.
.type sub_005704, %function
sub_005704:
    mov r4, #161
    b .Lloc_005768

@ File offset 0x570c.
.type sub_00570c, %function
sub_00570c:
    mov r4, #185
    b .Lloc_005768

@ File offset 0x5714.
.type sub_005714, %function
sub_005714:
    mov r4, #209
    b .Lloc_005768

@ File offset 0x571c.
.type sub_00571c, %function
sub_00571c:
    mov r4, #233
    b .Lloc_005768

@ File offset 0x5724.
.type sub_005724, %function
sub_005724:
    ldr r4, .Lliteral_0057d4
    b .Lloc_005768

@ File offset 0x572c.
.type sub_00572c, %function
sub_00572c:
    ldr r4, .Lliteral_0057d8
    b .Lloc_005768

@ File offset 0x5734.
.type sub_005734, %function
sub_005734:
    ldr r4, .Lliteral_0057dc
    b .Lloc_005768

@ File offset 0x573c.
.type sub_00573c, %function
sub_00573c:
    ldr r4, .Lliteral_0057e0
    b .Lloc_005768

@ File offset 0x5744.
.type sub_005744, %function
sub_005744:
    ldr r4, .Lliteral_0057e4
    b .Lloc_005768

@ File offset 0x574c.
.type sub_00574c, %function
sub_00574c:
    ldr r4, .Lliteral_0057e8
    b .Lloc_005768

@ File offset 0x5754.
.Lloc_005754:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x5768.
.Lloc_005768:
    add r4, r4, r6
    mov r0, r9
    bl sub_00b734
    mov r6, r0

@ File offset 0x5778.
.Lloc_005778:
    cmp r4, #16
    beq .Lloc_005790

@ File offset 0x5780.
.Lloc_005780:
    cmp r6, #0
    moveq r0, #0
    movne r0, #12
    add r4, r4, r0

@ File offset 0x5790.
.Lloc_005790:
    ldr r0, [sp, #64]
    ldr r1, [sp, #12]
    mov r3, r4
    mov r2, r5
    str sl, [sp]
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_0057c4
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x57c4.
.Lloc_0057c4:
    add sp, sp, #84
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x57d0.
.Lliteral_0057d0:
    .word 0x00008011

@ File offset 0x57d4.
.Lliteral_0057d4:
    .word 0x00000101

@ File offset 0x57d8.
.Lliteral_0057d8:
    .word 0x00000119

@ File offset 0x57dc.
.Lliteral_0057dc:
    .word 0x00000131

@ File offset 0x57e0.
.Lliteral_0057e0:
    .word 0x00000149

@ File offset 0x57e4.
.Lliteral_0057e4:
    .word 0x00000161

@ File offset 0x57e8.
.Lliteral_0057e8:
    .word 0x00000179

@ File offset 0x57ec.
.type sub_0057ec, %function
sub_0057ec:
    push {r4, r5, lr}
    sub sp, sp, #52
    bl import_veneer_000380
    mov r5, r0
    bl import_veneer_0004a0
    mov r4, r0
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_005848
    mov r1, sp
    bl import_veneer_000630
    cmp r0, #0
    beq .Lloc_005848
    mov r0, r4
    bl import_veneer_000680
    add r0, sp, r0
    mov r1, r4
    ldrb r2, [r0, #13]
    mov r0, r5
    bl import_veneer_0006a0
    add sp, sp, #52
    pop {r4, r5, pc}

@ File offset 0x5848.
.Lloc_005848:
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, pc}

@ File offset 0x5854.
.type sub_005854, %function
sub_005854:
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    cmp r1, #0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    beq .Lloc_005884
    cmp r1, #1
    beq .Lloc_00588c
    b import_veneer_0006a8

@ File offset 0x5884.
.Lloc_005884:
    nop {0}
    b import_veneer_0006b0

@ File offset 0x588c.
.Lloc_00588c:
    nop {0}
    b import_veneer_0006b8

@ File offset 0x5894.
.type sub_005894, %function
sub_005894:
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    cmp r1, #0
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    beq .Lloc_0058d4
    cmp r1, #1
    mov r1, #1
    beq .Lloc_0058e8
    bl import_veneer_0006c0

@ File offset 0x58cc.
.Lloc_0058cc:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x58d4.
.Lloc_0058d4:
    mov r1, #1
    bl import_veneer_0006c8
    nop {0}
    nop {0}
    b .Lloc_0058cc

@ File offset 0x58e8.
.Lloc_0058e8:
    nop {0}
    bl import_veneer_0006d0
    nop {0}
    nop {0}
    b .Lloc_0058cc

@ File offset 0x58fc.
.type sub_0058fc, %function
sub_0058fc:
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r3, [r1, #4]!
    ldr r2, [r1, #4]
    ldr r0, [r0, #148]
    mov r1, r3
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0006d8
    mov r0, #0
    pop {r4, pc}

@ File offset 0x5930.
.type sub_005930, %function
sub_005930:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    ldr r1, [r4, #52]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    ldr r0, [r6, #220]
    ldr r1, [r1, #32]
    ldr r7, [r5, #4]
    ldr r5, [r5, #8]
    ldrne r2, [r0, #24]
    ldr r8, [r1]
    moveq r1, r0
    ldrne r0, [r0, #28]
    ldreq r2, [r1, #24]!
    moveq r0, #0
    ldreq r0, [r1, #4]
    movne r1, #0
    mov r4, #0
    mov r1, #1
    ldr r6, [r0, #120]
    mov r0, r2
    bl sub_00ba1c
    cmp r5, #125
    mov r2, r0
    bcs .Lloc_0059f4
    ldr r0, [r6]
    rsb r1, r5, r5, lsl #3
    add r1, r1, r5, lsl #5
    adds r0, r0, r1, lsl #2
    beq .Lloc_0059f4
    ldr r0, [r0, #4]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b sub_005a40

@ File offset 0x59d8.
.Lloc_0059d8:
    .fill 0x4, 1, 0x00

@ File offset 0x59dc.
.Lloc_0059dc:
    .fill 0x4, 1, 0x00

@ File offset 0x59e0.
.Lloc_0059e0:
    .fill 0x4, 1, 0x00

@ File offset 0x59e4.
.Lloc_0059e4:
    .fill 0x4, 1, 0x00

@ File offset 0x59e8.
.Lloc_0059e8:
    .fill 0x4, 1, 0x00

@ File offset 0x59ec.
.Lloc_0059ec:
    .fill 0x4, 1, 0x00

@ File offset 0x59f0.
.Lloc_0059f0:
    .fill 0x4, 1, 0x00

@ File offset 0x59f4.
.Lloc_0059f4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_005a58

@ File offset 0x5a14.
.type sub_005a14, %function
sub_005a14:
    mov r4, #1
    b sub_005a40

@ File offset 0x5a1c.
.type sub_005a1c, %function
sub_005a1c:
    mov r4, #2
    b sub_005a40

@ File offset 0x5a24.
.type sub_005a24, %function
sub_005a24:
    mov r4, #3
    b sub_005a40

@ File offset 0x5a2c.
.type sub_005a2c, %function
sub_005a2c:
    mov r4, #4
    b sub_005a40

@ File offset 0x5a34.
.type sub_005a34, %function
sub_005a34:
    mov r4, #5
    b sub_005a40

@ File offset 0x5a3c.
.type sub_005a3c, %function
sub_005a3c:
    mov r4, #6

@ File offset 0x5a40.
.type sub_005a40, %function
sub_005a40:
    mov r0, #0
    str r0, [sp]
    mov r3, r4
    mov r1, r7
    mov r0, r8
    bl import_veneer_000218

@ File offset 0x5a58.
.Lloc_005a58:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5a60.
.type sub_005a60, %function
sub_005a60:
    push {r4, r5, r6, lr}
    ldr r3, [r1, #12]
    ldr r4, [r1, #8]
    ldr ip, [r0, #68]
    ldr r5, [r1, #4]!
    and r0, r4, #255
    ldr r2, [r1, #12]
    ldr r1, [ip, #148]
    and r3, r3, #255
    ldr r1, [r1, #52]
    ldr r1, [r1, #32]
    ldr r4, [r1]
    mov r1, r3
    bl import_veneer_000338
    cmp r0, #0
    beq .Lloc_005ab4
    ldrsh r2, [r0, #12]
    mov r3, #1
    mov r1, r5
    mov r0, r4
    bl import_veneer_0006e0

@ File offset 0x5ab4.
.Lloc_005ab4:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5abc.
.type sub_005abc, %function
sub_005abc:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, #0
    ldr r0, [r0, #68]
    ldr r2, [r1, #4]
    add r1, r1, #8
    str r2, [sp, #4]
    ldr r0, [r0, #148]
    ldm r1, {r6, r7, r8, r9}
    ldr r0, [r0, #52]
    ldr r0, [r0, #32]
    ldr sl, [r0]
    mov r0, #11
    bl import_veneer_000220
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    cmp r0, #0
    mov fp, #0
    moveq r5, #0
    str r0, [sp, #8]
    beq .Lloc_005b3c
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    ldr r0, [sp, #8]
    mov r3, r5
    mov r2, #44
    str fp, [sp]
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x5b3c.
.Lloc_005b3c:
    cmp r9, #0
    beq .Lloc_005b90
    cmp r6, #16
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_005cdc

@ File offset 0x5b50.
.Lloc_005b50:
    .fill 0x4, 1, 0x00

@ File offset 0x5b54.
.Lloc_005b54:
    .fill 0x4, 1, 0x00

@ File offset 0x5b58.
.Lloc_005b58:
    .fill 0x4, 1, 0x00

@ File offset 0x5b5c.
.Lloc_005b5c:
    .fill 0x4, 1, 0x00

@ File offset 0x5b60.
.Lloc_005b60:
    .fill 0x4, 1, 0x00

@ File offset 0x5b64.
.Lloc_005b64:
    .fill 0x4, 1, 0x00

@ File offset 0x5b68.
.Lloc_005b68:
    .fill 0x4, 1, 0x00

@ File offset 0x5b6c.
.Lloc_005b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x5b70.
.Lloc_005b70:
    .fill 0x4, 1, 0x00

@ File offset 0x5b74.
.Lloc_005b74:
    .fill 0x4, 1, 0x00

@ File offset 0x5b78.
.Lloc_005b78:
    .fill 0x4, 1, 0x00

@ File offset 0x5b7c.
.Lloc_005b7c:
    .fill 0x4, 1, 0x00

@ File offset 0x5b80.
.Lloc_005b80:
    .fill 0x4, 1, 0x00

@ File offset 0x5b84.
.Lloc_005b84:
    .fill 0x4, 1, 0x00

@ File offset 0x5b88.
.Lloc_005b88:
    .fill 0x4, 1, 0x00

@ File offset 0x5b8c.
.Lloc_005b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x5b90.
.Lloc_005b90:
    cmp r6, #16
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_005cdc

@ File offset 0x5b9c.
.Lloc_005b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x5ba0.
.Lloc_005ba0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ba4.
.Lloc_005ba4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ba8.
.Lloc_005ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x5bac.
.Lloc_005bac:
    .fill 0x4, 1, 0x00

@ File offset 0x5bb0.
.Lloc_005bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x5bb4.
.Lloc_005bb4:
    .fill 0x4, 1, 0x00

@ File offset 0x5bb8.
.Lloc_005bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x5bbc.
.Lloc_005bbc:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc0.
.Lloc_005bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc4.
.Lloc_005bc4:
    .fill 0x4, 1, 0x00

@ File offset 0x5bc8.
.Lloc_005bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x5bcc.
.Lloc_005bcc:
    .fill 0x4, 1, 0x00

@ File offset 0x5bd0.
.Lloc_005bd0:
    .fill 0x4, 1, 0x00

@ File offset 0x5bd4.
.Lloc_005bd4:
    .fill 0x4, 1, 0x00

@ File offset 0x5bd8.
.Lloc_005bd8:
    .fill 0x4, 1, 0x00

@ File offset 0x5bdc.
.type sub_005bdc, %function
sub_005bdc:
    mov r4, #17
    b .Lloc_005cf0

@ File offset 0x5be4.
.type sub_005be4, %function
sub_005be4:
    mov r4, #41
    b .Lloc_005cf0

@ File offset 0x5bec.
.type sub_005bec, %function
sub_005bec:
    mov r4, #65
    b .Lloc_005cf0

@ File offset 0x5bf4.
.type sub_005bf4, %function
sub_005bf4:
    mov r4, #89
    b .Lloc_005cf0

@ File offset 0x5bfc.
.type sub_005bfc, %function
sub_005bfc:
    mov r4, #113
    b .Lloc_005cf0

@ File offset 0x5c04.
.type sub_005c04, %function
sub_005c04:
    mov r4, #137
    b .Lloc_005cf0

@ File offset 0x5c0c.
.type sub_005c0c, %function
sub_005c0c:
    mov r4, #161
    b .Lloc_005cf0

@ File offset 0x5c14.
.type sub_005c14, %function
sub_005c14:
    mov r4, #185
    b .Lloc_005cf0

@ File offset 0x5c1c.
.type sub_005c1c, %function
sub_005c1c:
    mov r4, #209
    b .Lloc_005cf0

@ File offset 0x5c24.
.type sub_005c24, %function
sub_005c24:
    mov r4, #233
    b .Lloc_005cf0

@ File offset 0x5c2c.
.type sub_005c2c, %function
sub_005c2c:
    ldr r4, .Lliteral_005d40
    b .Lloc_005cf0

@ File offset 0x5c34.
.type sub_005c34, %function
sub_005c34:
    ldr r4, .Lliteral_005d44
    b .Lloc_005cf0

@ File offset 0x5c3c.
.type sub_005c3c, %function
sub_005c3c:
    ldr r4, .Lliteral_005d48
    b .Lloc_005cf0

@ File offset 0x5c44.
.type sub_005c44, %function
sub_005c44:
    ldr r4, .Lliteral_005d4c
    b .Lloc_005cf0

@ File offset 0x5c4c.
.type sub_005c4c, %function
sub_005c4c:
    ldr r4, .Lliteral_005d50
    b .Lloc_005cf0

@ File offset 0x5c54.
.type sub_005c54, %function
sub_005c54:
    ldr r4, .Lliteral_005d54
    b .Lloc_005cf0

@ File offset 0x5c5c.
.type sub_005c5c, %function
sub_005c5c:
    ldr r4, .Lliteral_005d58
    b .Lloc_005cf0

@ File offset 0x5c64.
.type sub_005c64, %function
sub_005c64:
    ldr r4, .Lliteral_005d5c
    b .Lloc_005cf0

@ File offset 0x5c6c.
.type sub_005c6c, %function
sub_005c6c:
    ldr r4, .Lliteral_005d60
    b .Lloc_005cf0

@ File offset 0x5c74.
.type sub_005c74, %function
sub_005c74:
    ldr r4, .Lliteral_005d64
    b .Lloc_005cf0

@ File offset 0x5c7c.
.type sub_005c7c, %function
sub_005c7c:
    ldr r4, .Lliteral_005d68
    b .Lloc_005cf0

@ File offset 0x5c84.
.type sub_005c84, %function
sub_005c84:
    ldr r4, .Lliteral_005d6c
    b .Lloc_005cf0

@ File offset 0x5c8c.
.type sub_005c8c, %function
sub_005c8c:
    ldr r4, .Lliteral_005d70
    b .Lloc_005cf0

@ File offset 0x5c94.
.type sub_005c94, %function
sub_005c94:
    ldr r4, .Lliteral_005d74
    b .Lloc_005cf0

@ File offset 0x5c9c.
.type sub_005c9c, %function
sub_005c9c:
    ldr r4, .Lliteral_005d78
    b .Lloc_005cf0

@ File offset 0x5ca4.
.type sub_005ca4, %function
sub_005ca4:
    ldr r4, .Lliteral_005d7c
    b .Lloc_005cf0

@ File offset 0x5cac.
.type sub_005cac, %function
sub_005cac:
    ldr r4, .Lliteral_005d80
    b .Lloc_005cf0

@ File offset 0x5cb4.
.type sub_005cb4, %function
sub_005cb4:
    ldr r4, .Lliteral_005d84
    b .Lloc_005cf0

@ File offset 0x5cbc.
.type sub_005cbc, %function
sub_005cbc:
    ldr r4, .Lliteral_005d88
    b .Lloc_005cf0

@ File offset 0x5cc4.
.type sub_005cc4, %function
sub_005cc4:
    ldr r4, .Lliteral_005d8c
    b .Lloc_005cf0

@ File offset 0x5ccc.
.type sub_005ccc, %function
sub_005ccc:
    ldr r4, .Lliteral_005d90
    b .Lloc_005cf0

@ File offset 0x5cd4.
.type sub_005cd4, %function
sub_005cd4:
    ldr r4, .Lliteral_005d94
    b .Lloc_005cf0

@ File offset 0x5cdc.
.Lloc_005cdc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x5cf0.
.Lloc_005cf0:
    cmp r8, #0
    moveq r0, #0
    movne r0, #12
    add r0, r0, r7
    add r3, r0, r4
    ldr r1, [sp, #4]
    mov r2, r5
    mov r0, sl
    str fp, [sp]
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_005d34
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x5d34.
.Lloc_005d34:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5d40.
.Lliteral_005d40:
    .word 0x00000101

@ File offset 0x5d44.
.Lliteral_005d44:
    .word 0x00000119

@ File offset 0x5d48.
.Lliteral_005d48:
    .word 0x00000131

@ File offset 0x5d4c.
.Lliteral_005d4c:
    .word 0x00000149

@ File offset 0x5d50.
.Lliteral_005d50:
    .word 0x00000161

@ File offset 0x5d54.
.Lliteral_005d54:
    .word 0x00000179

@ File offset 0x5d58.
.Lliteral_005d58:
    .word 0x00000192

@ File offset 0x5d5c.
.Lliteral_005d5c:
    .word 0x000001aa

@ File offset 0x5d60.
.Lliteral_005d60:
    .word 0x000001c2

@ File offset 0x5d64.
.Lliteral_005d64:
    .word 0x000001da

@ File offset 0x5d68.
.Lliteral_005d68:
    .word 0x000001f2

@ File offset 0x5d6c.
.Lliteral_005d6c:
    .word 0x0000020a

@ File offset 0x5d70.
.Lliteral_005d70:
    .word 0x00000222

@ File offset 0x5d74.
.Lliteral_005d74:
    .word 0x0000023a

@ File offset 0x5d78.
.Lliteral_005d78:
    .word 0x00000252

@ File offset 0x5d7c.
.Lliteral_005d7c:
    .word 0x0000026a

@ File offset 0x5d80.
.Lliteral_005d80:
    .word 0x00000282

@ File offset 0x5d84.
.Lliteral_005d84:
    .word 0x0000029a

@ File offset 0x5d88.
.Lliteral_005d88:
    .word 0x000002b2

@ File offset 0x5d8c.
.Lliteral_005d8c:
    .word 0x000002ca

@ File offset 0x5d90.
.Lliteral_005d90:
    .word 0x000002e2

@ File offset 0x5d94.
.Lliteral_005d94:
    .word 0x000002fa

@ File offset 0x5d98.
.type sub_005d98, %function
sub_005d98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_at_005d98_uint32, 0x10
#else
    push {r4, lr}
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_0006e8
#endif

@ File offset 0x5da8.
.type sub_005da8, %function
sub_005da8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_005da8, 0x28
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0006f0
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x5dd0.
.type sub_005dd0, %function
sub_005dd0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_005dd0, 0x28
#else
    push {r4, lr}
    ldr r0, [r0, #68]
    mov r1, #1
    ldr r0, [r0, #148]
    ldr r4, [r0, #52]
    bl sub_00b6b0
    mov r0, r4
    bl import_veneer_000600
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x5df8.
.type sub_005df8, %function
sub_005df8:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r6, [r0, #28]
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    movs r4, r0
    bne .Lloc_005e44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x5e44.
.Lloc_005e44:
    ldr r0, [r5, #4]
    and r1, r0, #255
    mov r0, r6
    bl sub_00bacc
    movs r5, r0
    nop {0}
    bne .Lloc_005e74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x5e74.
.Lloc_005e74:
    cmp r4, #0
    cmpne r5, #0
    beq .Lloc_005e8c
    mov r1, r4
    mov r0, r5
    bl sub_00998c

@ File offset 0x5e8c.
.Lloc_005e8c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5e94.
.type sub_005e94, %function
sub_005e94:
    push {r4, r5, r6, lr}
    ldr r2, [r0, #68]
    ldr r5, [r1, #4]!
    ldr r0, [r1, #4]
    ldr r1, [r2, #148]
    ldr r1, [r1, #52]
    ldr r1, [r1, #32]
    ldr r4, [r1]
    bl import_veneer_0006f8
    uxth r2, r0
    mov r1, r5
    mov r0, r4
    bl import_veneer_000700
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5ed0.
.type sub_005ed0, %function
sub_005ed0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r7, #1
    movne r7, #0
    bl import_veneer_0001d0
    bl import_veneer_000598
    ldr r1, [r4, #52]
    ldr r0, [r6, #220]
    cmp r7, #0
    add r5, r5, #4
    ldr r1, [r1, #32]
    ldm r5, {r4, r8}
    ldrne r6, [r0, #24]
    ldr r7, [r1]
    moveq r1, r0
    movne r1, #0
    ldreq r6, [r1, #24]
    moveq r0, #0
    bl import_veneer_0001d0
    bl import_veneer_000598
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl sub_00ba1c
    mov r6, r0
    and r1, r8, #255
    mov r0, r5
    bl import_veneer_000378
    mov r1, #0
    mov r3, r0
    str r1, [sp]
    mov r2, r6
    mov r1, r4
    mov r0, r7
    bl import_veneer_000218
    mov r0, r5
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001e8

@ File offset 0x5f84.
.type sub_005f84, %function
sub_005f84:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #28
    mov r6, r1
    ldr r0, [r0, #68]
    ldr r5, [r0, #148]
    bl import_veneer_0001d0
    bl import_veneer_000708
    ldr r1, [r5, #52]
    movs r4, r0
    ldr r6, [r6, #4]
    ldr r0, [r1, #32]
    ldr r5, [r0]
    beq .Lloc_00602c
    mov r0, #11
    bl import_veneer_000220
    mov r7, r0
    mov r0, r4
    bl import_veneer_000418
    mov r1, r0
    mov r2, r7
    add r0, sp, #8
    bl import_veneer_000420
    mov r0, r4
    bl import_veneer_0001e8
    and r4, r0, #255
    cmp r4, #2
    bls .Lloc_006004
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x6004.
.Lloc_006004:
    mov r0, #0
    str r0, [sp]
    mov r3, r4
    add r2, sp, #8
    mov r1, r6
    mov r0, r5
    bl import_veneer_000428
    add r0, sp, #8
    nop {0}
    bl import_veneer_000430

@ File offset 0x602c.
.Lloc_00602c:
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x6038.
.type sub_006038, %function
sub_006038:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #28
    mov r6, r1
    ldr r0, [r0, #68]
    ldr r5, [r0, #148]
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    ldr r1, [r5, #52]
    movs r4, r0
    ldr r6, [r6, #4]
    ldr r0, [r1, #32]
    ldr r5, [r0]
    beq .Lloc_0060e0
    mov r0, #11
    bl import_veneer_000220
    mov r7, r0
    mov r0, r4
    bl import_veneer_000418
    mov r1, r0
    mov r2, r7
    add r0, sp, #8
    bl import_veneer_000420
    mov r0, r4
    bl import_veneer_0001e8
    and r4, r0, #255
    cmp r4, #2
    bls .Lloc_0060b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x60b8.
.Lloc_0060b8:
    mov r0, #0
    str r0, [sp]
    mov r3, r4
    add r2, sp, #8
    mov r1, r6
    mov r0, r5
    bl import_veneer_000428
    add r0, sp, #8
    nop {0}
    bl import_veneer_000430

@ File offset 0x60e0.
.Lloc_0060e0:
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x60ec.
.type sub_0060ec, %function
sub_0060ec:
    push {r4, lr}
    vpush {d8-d9}
    ldr r2, [r0, #68]
    ldr r3, [r1, #4]
    add r1, r1, #8
    ldr r4, [r2, #144]!
    and r0, r3, #255
    ldr r3, [r2, #4]
    cmp r0, #7
    addcc r0, r0, r0, lsl #1
    vldmia r1, {s17-s19}
    ldr r2, [r3, #44]
    ldr r2, [r2, #220]
    ldr r2, [r2, #28]
    addcc r0, r2, r0, lsl #2
    ldrcc r0, [r0, #40]
    movcs r0, #0
    ldr r0, [r0, #12]
    cmp r0, #0
    blne import_veneer_000710
    vldr s0, [r0, #12]
    vldr s1, [r0]
    vldr s2, [r0, #8]
    vldr s3, [r0, #24]
    vmla.f32 s0, s1, s17
    vldr s1, [r0, #4]
    ldr r1, .Lliteral_0061d8
    vmul.f32 s1, s1, s18
    vmla.f32 s1, s2, s19
    vldr s2, [r0, #16]
    vadd.f32 s0, s0, s1
    vldr s1, [r0, #28]
    vmla.f32 s1, s2, s17
    vldr s2, [r0, #20]
    vmul.f32 s2, s2, s18
    vmov r2, s0
    vmla.f32 s2, s3, s19
    vldr s3, [r0, #40]
    vadd.f32 s16, s1, s2
    vldr s1, [r0, #44]
    vldr s2, [r0, #32]
    vmla.f32 s1, s2, s17
    vldr s2, [r0, #36]
    mov r0, r4
    vmul.f32 s2, s2, s18
    vmla.f32 s2, s3, s19
    vadd.f32 s17, s1, s2
    bl import_veneer_000280
    ldr r1, .Lliteral_0061dc
    vmov r2, s16
    mov r0, r4
    bl import_veneer_000280
    ldr r1, .Lliteral_0061e0
    vmov r2, s17
    mov r0, r4
    bl import_veneer_000280
    vpop {d8-d9}
    mov r0, #0
    pop {r4, pc}

@ File offset 0x61d8.
.Lliteral_0061d8:
    .word 0x0000800c

@ File offset 0x61dc.
.Lliteral_0061dc:
    .word 0x0000800d

@ File offset 0x61e0.
.Lliteral_0061e0:
    .word 0x0000800e

@ File offset 0x61e4.
.type sub_0061e4, %function
sub_0061e4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    vpush {d8-d10}
    sub sp, sp, #100
    ldr r0, [r0, #68]
    ldr r8, [r0, #144]!
    ldr r1, [r0, #4]
    ldr r4, [r1, #44]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001a8
    cmp r0, #2
    ldr r7, [r4, #220]
    ldr r1, .Lliteral_006440
    moveq r6, #1
    movne r4, r7
    movne r6, #0
    moveq r4, #0
    movne r7, #0
    mov r0, r8
    bl import_veneer_000368
    cmp r6, #0
    mov r9, r0
    ldrne r0, [r7, #16]
    ldreq r0, [r4, #16]
    ldr r1, .Lloc_006444
    mov r3, #3
    mov r2, #16
    ldr r4, [r0, #20]
    mov r0, sp
    bl import_veneer_000718
    vldr s16, .Lliteral_006448
    mov r1, r9
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    mov r0, r4
    bl sub_007448
    movs r4, r0
    beq .Lloc_006434
    vldmia r4, {s2-s3}
    vldr s0, .Lliteral_00644c
    vldr s1, [r4, #8]
    vldr s19, .Lliteral_006450
    vsub.f32 s2, s2, s0
    vsub.f32 s1, s1, s0
    vsub.f32 s3, s3, s16
    vmul.f32 s0, s2, s2
    vmla.f32 s0, s3, s3
    vmla.f32 s0, s1, s1
    vsqrt.f32 s4, s0
    vdiv.f32 s3, s19, s4
    vmul.f32 s0, s2, s3
    vmul.f32 s1, s1, s3
    bl import_veneer_000720
    vldr s1, .Lliteral_006454
    add r6, sp, #48
    vmul.f32 s18, s0, s1
    vmov.f32 s0, s18
    bl import_veneer_000728
    vmov.f32 s17, s0
    vmov.f32 s0, s18
    bl import_veneer_000730
    vmov.f32 s18, s0
    vneg.f32 s20, s0
    ldr r1, .Lloc_006444
    mov r0, r6
    mov r3, #3
    mov r2, #16
    bl import_veneer_000718
    vmov.f32 s0, s18
    vstr s17, [r0]
    vstr s16, [r0, #4]
    add r5, r5, #4
    vstr s0, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s19, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s20, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    vldr s0, [r4]
    ldr r1, .Lliteral_006458
    vstr s0, [sp, #60]
    vldr s5, [r4, #4]
    mov r0, r8
    vstr s5, [sp, #76]
    vldr s4, [r4, #8]
    vstr s4, [sp, #92]
    vldr s12, [sp, #48]
    vstr s12, [sp]
    vldr s13, [sp, #52]
    vstr s13, [sp, #4]
    vldr s14, [sp, #56]
    vstr s14, [sp, #8]
    vstr s0, [sp, #12]
    vldr s9, [sp, #64]
    vstr s9, [sp, #16]
    vldr s10, [sp, #68]
    vstr s10, [sp, #20]
    vldr s11, [sp, #72]
    vstr s11, [sp, #24]
    vstr s5, [sp, #28]
    vldr s6, [sp, #80]
    vstr s6, [sp, #32]
    vldr s7, [sp, #84]
    vstr s7, [sp, #36]
    vldr s8, [sp, #88]
    vstr s8, [sp, #40]
    vstr s4, [sp, #44]
    vldmia r5, {s1-s3}
    vmla.f32 s0, s12, s1
    vmul.f32 s12, s13, s2
    vmla.f32 s5, s9, s1
    vmla.f32 s4, s6, s1
    vmul.f32 s9, s10, s2
    vmul.f32 s1, s7, s2
    vmla.f32 s12, s14, s3
    vmla.f32 s9, s11, s3
    vmla.f32 s1, s8, s3
    vadd.f32 s0, s0, s12
    vadd.f32 s16, s5, s9
    vadd.f32 s17, s4, s1
    vmov r2, s0
    bl import_veneer_000280
    ldr r1, .Lliteral_00645c
    vmov r2, s16
    mov r0, r8
    bl import_veneer_000280
    ldr r1, .Lliteral_006460
    vmov r2, s17
    mov r0, r8
    bl import_veneer_000280
    mov r0, #0

@ File offset 0x6434.
.Lloc_006434:
    add sp, sp, #100
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6440.
.Lliteral_006440:
    .word 0x00008011

@ File offset 0x6444.
.Lloc_006444:
    .fill 0x4, 1, 0x00

@ File offset 0x6448.
.Lliteral_006448:
    .fill 0x4, 1, 0x00

@ File offset 0x644c.
.Lliteral_00644c:
    .word 0x45834000

@ File offset 0x6450.
.Lliteral_006450:
    .word 0x3f800000

@ File offset 0x6454.
.Lliteral_006454:
    .word 0x3cc90fdb

@ File offset 0x6458.
.Lliteral_006458:
    .word 0x0000800c

@ File offset 0x645c.
.Lliteral_00645c:
    .word 0x0000800d

@ File offset 0x6460.
.Lliteral_006460:
    .word 0x0000800e

@ File offset 0x6464.
.type sub_006464, %function
sub_006464:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_006464_uint32, 0x48
    .set .Lloc_0064a8, sub_006464 + 0x44
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_0064a8
    pop {r4, r5, r6, lr}
    b sub_00b690

@ File offset 0x64a8.
.Lloc_0064a8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x64ac.
.type sub_0064ac, %function
sub_0064ac:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_0064f0
    pop {r4, r5, r6, lr}
    b .Lloc_00e138

@ File offset 0x64f0.
.Lloc_0064f0:
    pop {r4, r5, r6, pc}

@ File offset 0x64f4.
.type sub_0064f4, %function
sub_0064f4:
    push {r4, r5, r6, lr}
    mov r4, #0
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872

@ File offset 0x6514.
.Lloc_006514:
    mov r1, r4
    mov r0, r5
    bl import_veneer_0005d0
    ldrb r0, [r0, #5]
    cmp r0, #1
    beq .Lloc_006540
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #12
    bcc .Lloc_006514
    mov r0, #0

@ File offset 0x6540.
.Lloc_006540:
    pop {r4, r5, r6, pc}

@ File offset 0x6544.
.type sub_006544, %function
sub_006544:
    push {r4, lr}
    sub sp, sp, #40
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    movs r4, r0
    beq .Lloc_0065ac
    mov r1, #2
    bl import_veneer_000738
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_000398
    add ip, sp, #8
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #24
    stm ip, {r0, r1, r2, r3}
    bl import_veneer_0001d0
    add r1, sp, #24
    bl import_veneer_000468
    movs r4, r0
    beq .Lloc_0065ac
    bl import_veneer_000740
    cmp r0, #0
    bne .Lloc_0065ac
    mov r1, #2
    mov r0, r4
    bl import_veneer_000738

@ File offset 0x65ac.
.Lloc_0065ac:
    add sp, sp, #40
    mov r0, #0
    pop {r4, pc}

@ File offset 0x65b8.
.type sub_0065b8, %function
sub_0065b8:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #56
    mov r4, r1
    ldr r0, [r0, #68]
    ldr r7, [r0, #144]
    bl import_veneer_0001d0
    mov r8, r0
    bl import_veneer_0001d8
    ldr r5, [r4, #4]
    movs r6, r0
    beq .Lloc_0066d0
    mov r0, #11
    bl import_veneer_000220
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    ldr r0, .Lliteral_00670c
    bl import_veneer_000228
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_006618
    bl import_veneer_000748
    mov r4, r0

@ File offset 0x6618.
.Lloc_006618:
    mov r1, r6
    add r0, sp, #16
    bl import_veneer_000398
    add ip, sp, #16
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #40
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #40
    mov r0, r8
    bl import_veneer_000468
    cmp r0, #0
    movne r1, #0
    moveq r1, r6
    mov r0, r4
    bl import_veneer_000750
    mov r0, r6
    nop {0}
    bl import_veneer_0005c0
    cmp r0, #1
    mov r1, r6
    add r0, sp, #16
    beq .Lloc_0066dc
    bl import_veneer_000398
    ldrd r0, [sp, #24]
    strd r0, [sp]
    and r1, r5, #255
    mov r0, r4
    ldrd r2, [sp, #16]
    bl import_veneer_000758
    mov r2, r0
    add r0, r4, #25600
    add r0, r0, #524

@ File offset 0x6698.
.Lloc_006698:
    ldr r1, .Lliteral_006710
    ldr r5, [r0]
    mov r0, r7
    bl import_veneer_000280
    ldr r1, .Lliteral_006714
    mov r2, r5
    mov r0, r7
    bl import_veneer_000280
    cmp r4, #0
    beq .Lloc_0066d0
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1

@ File offset 0x66d0.
.Lloc_0066d0:
    add sp, sp, #56
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x66dc.
.Lloc_0066dc:
    nop {0}
    bl import_veneer_000398
    ldrd r0, [sp, #24]
    strd r0, [sp]
    and r1, r5, #255
    mov r0, r4
    ldrd r2, [sp, #16]
    bl import_veneer_000760
    mov r2, r0
    add r0, r4, #25600
    add r0, r0, #520
    b .Lloc_006698

@ File offset 0x670c.
.Lliteral_00670c:
    .word 0x00006610

@ File offset 0x6710.
.Lliteral_006710:
    .word 0x0000800c

@ File offset 0x6714.
.Lliteral_006714:
    .word 0x0000800d

@ File offset 0x6718.
.type sub_006718, %function
sub_006718:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r8, [r0, #144]!
    ldr r4, [r0, #4]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    cmp r0, #2
    ldr r1, .Lliteral_0067f8
    moveq r7, #1
    movne r7, #0
    mov r0, r8
    bl import_veneer_000368
    ldr r2, [r4, #52]
    mov r1, r0
    ldr r0, [r6, #220]
    cmp r7, #0
    ldr r2, [r2, #32]
    ldr r8, [r5, #4]
    ldrne r4, [r0, #24]
    ldr r5, [r5, #8]
    ldr r7, [r2]
    moveq r2, r0
    ldrne r0, [r0, #28]
    ldreq r4, [r2, #24]!
    moveq r0, #0
    ldreq r0, [r2, #4]
    movne r2, #0
    cmp r1, #50
    bcc .Lloc_0067f0
    sub r1, r1, #50
    and r1, r1, #255
    bl sub_00bacc
    movs r6, r0
    beq .Lloc_0067f0
    bl sub_00b720
    cmp r0, #0
    beq .Lloc_0067f0
    mov r1, #0
    mov r0, r4
    bl sub_00ba1c
    mov r4, r0
    and r1, r5, #255
    mov r0, r6
    bl sub_00e03c
    mov r1, #0
    mov r3, r0
    str r1, [sp]
    mov r2, r4
    mov r1, r8
    mov r0, r7
    bl import_veneer_000218

@ File offset 0x67f0.
.Lloc_0067f0:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x67f8.
.Lliteral_0067f8:
    .word 0x00008011

@ File offset 0x67fc.
.type sub_0067fc, %function
sub_0067fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_0067fc_void, 0x2c
    .set .Lloc_006824, sub_0067fc + 0x28
#else
    push {r4, lr}
    bl import_veneer_000380
    mov r4, r0
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    movs r1, r0
    beq .Lloc_006824
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000768

@ File offset 0x6824.
.Lloc_006824:
    pop {r4, pc}
#endif

@ File offset 0x6828.
.type sub_006828, %function
sub_006828:
    push {r3, r4, r5, lr}
    ldr r0, [r0, #68]
    ldr ip, [r1, #16]
    ldr r2, [r1, #8]
    ldr r4, [r1, #4]
    ldr r0, [r0, #148]
    ldr r3, [r1, #12]
    and ip, ip, #255
    and r1, r4, #255
    ldr r0, [r0, #36]
    and r2, r2, #255
    ldr r0, [r0, #4]
    str ip, [sp]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000770
    mov r0, #0
    pop {r3, r4, r5, pc}

@ File offset 0x6870.
.type sub_006870, %function
sub_006870:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_006870_uint32, 0x48
    .set .Lloc_0068b4, sub_006870 + 0x44
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #68]
    mov r1, #0
    ldr r0, [r0, #148]
    ldr r4, [r0, #44]
    mov r0, r4
    bl import_veneer_0001a8
    ldr r0, [r4, #220]
    ldr r1, [r5, #4]
    ldr r0, [r0, #28]
    and r1, r1, #255
    bl sub_00bacc
    cmp r0, #0
    beq .Lloc_0068b4
    pop {r4, r5, r6, lr}
    b sub_00b734

@ File offset 0x68b4.
.Lloc_0068b4:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x68b8.
.type sub_0068b8, %function
sub_0068b8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, #28
    ldr r2, [r0, #68]
    ldr r3, [r1, #8]
    ldr r7, [r1, #4]
    ldr r1, [r2, #148]
    and r0, r3, #255
    cmp r0, #7
    ldr r1, [r1, #52]
    ldr r1, [r1, #32]
    ldr r6, [r1]
    ldrcc pc, [pc, r0, lsl #2]
    b sub_006934

@ File offset 0x68ec.
.Lloc_0068ec:
    .fill 0x4, 1, 0x00

@ File offset 0x68f0.
.Lloc_0068f0:
    .fill 0x4, 1, 0x00

@ File offset 0x68f4.
.Lloc_0068f4:
    .fill 0x4, 1, 0x00

@ File offset 0x68f8.
.Lloc_0068f8:
    .fill 0x4, 1, 0x00

@ File offset 0x68fc.
.Lloc_0068fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6900.
.Lloc_006900:
    .fill 0x4, 1, 0x00

@ File offset 0x6904.
.Lloc_006904:
    .fill 0x4, 1, 0x00

@ File offset 0x6908.
.type sub_006908, %function
sub_006908:
    mov r4, #29
    b sub_006934

@ File offset 0x6910.
.type sub_006910, %function
sub_006910:
    mov r4, #30
    b sub_006934

@ File offset 0x6918.
.type sub_006918, %function
sub_006918:
    mov r4, #31
    b sub_006934

@ File offset 0x6920.
.type sub_006920, %function
sub_006920:
    mov r4, #32
    b sub_006934

@ File offset 0x6928.
.type sub_006928, %function
sub_006928:
    mov r4, #33
    b sub_006934

@ File offset 0x6930.
.type sub_006930, %function
sub_006930:
    mov r4, #34

@ File offset 0x6934.
.type sub_006934, %function
sub_006934:
    mov r0, #11
    bl import_veneer_000220
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r8, r0
    mov r9, #0
    moveq r5, #0
    beq .Lloc_006980
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r5
    mov r2, #43
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x6980.
.Lloc_006980:
    mov r3, r4
    mov r2, r5
    mov r1, r7
    mov r0, r6
    str r9, [sp]
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_0069b4
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x69b4.
.Lloc_0069b4:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x69bc.
.type sub_0069bc, %function
sub_0069bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_0069bc_uint32, 0x2c
    .set .Lloc_0069e0, sub_0069bc + 0x24
    .set .Lloc_0069e4, sub_0069bc + 0x28
#else
    push {r4, lr}
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_0069e0
    bl import_veneer_000778
    cmp r0, #2
    movne r0, #0
    bne .Lloc_0069e4

@ File offset 0x69e0.
.Lloc_0069e0:
    mov r0, #1

@ File offset 0x69e4.
.Lloc_0069e4:
    pop {r4, pc}
#endif

@ File offset 0x69e8.
.type sub_0069e8, %function
sub_0069e8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, #20
    ldr r2, [r0, #68]
    ldr r3, [r1, #8]
    ldr r7, [r1, #4]
    ldr r1, [r2, #148]
    and r0, r3, #255
    cmp r0, #7
    ldr r1, [r1, #52]
    ldr r1, [r1, #32]
    ldr r6, [r1]
    ldrcc pc, [pc, r0, lsl #2]
    b sub_006a64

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
.type sub_006a38, %function
sub_006a38:
    mov r4, #21
    b sub_006a64

@ File offset 0x6a40.
.type sub_006a40, %function
sub_006a40:
    mov r4, #22
    b sub_006a64

@ File offset 0x6a48.
.type sub_006a48, %function
sub_006a48:
    mov r4, #23
    b sub_006a64

@ File offset 0x6a50.
.type sub_006a50, %function
sub_006a50:
    mov r4, #24
    b sub_006a64

@ File offset 0x6a58.
.type sub_006a58, %function
sub_006a58:
    mov r4, #25
    b sub_006a64

@ File offset 0x6a60.
.type sub_006a60, %function
sub_006a60:
    mov r4, #26

@ File offset 0x6a64.
.type sub_006a64, %function
sub_006a64:
    mov r0, #11
    bl import_veneer_000220
    mov r5, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_000228
    movs r8, r0
    mov r9, #0
    moveq r5, #0
    beq .Lloc_006ab0
    mov r0, #10
    bl import_veneer_000350
    mov r1, r0
    mov r3, r5
    mov r2, #43
    mov r0, r8
    str r9, [sp]
    bl import_veneer_000238
    mov r5, r0

@ File offset 0x6ab0.
.Lloc_006ab0:
    mov r3, r4
    mov r2, r5
    mov r1, r7
    mov r0, r6
    str r9, [sp]
    bl import_veneer_000218
    cmp r5, #0
    nop {0}
    beq .Lloc_006ae4
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1

@ File offset 0x6ae4.
.Lloc_006ae4:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6aec.
.type sub_006aec, %function
sub_006aec:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r4, [r0, #148]
    ldr r6, [r4, #44]
    mov r0, r6
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r8, #1
    movne r8, #0
    bl import_veneer_0001d0
    bl import_veneer_000708
    ldr r1, [r4, #52]
    mov r7, r0
    ldr r0, [r6, #220]
    cmp r8, #0
    ldr r1, [r1, #32]
    ldr r8, [r5, #4]!
    ldr r4, [r5, #4]
    ldr r6, [r1]
    moveq r1, r0
    ldrne r0, [r0, #24]
    moveq r0, #0
    movne r1, #0
    ldreq r0, [r1, #24]
    cmp r7, #0
    moveq r0, #0
    beq .Lloc_006ba0
    mov r1, #0
    bl sub_00ba1c
    mov r5, r0
    and r1, r4, #255
    mov r0, r7
    bl import_veneer_000378
    mov r1, #0
    mov r3, r0
    str r1, [sp]
    mov r2, r5
    mov r1, r8
    mov r0, r6
    bl import_veneer_000218
    mov r0, r7
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_0001e8

@ File offset 0x6ba0.
.Lloc_006ba0:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6ba4.
.type sub_006ba4, %function
sub_006ba4:
    add r0, r1, #4
    ldm r0, {r0, ip}
    ldrd r2, [r1, #12]
    and r0, r0, #255
    and r1, ip, #255
    cmp r3, #0
    and r2, r2, #255
    movne r3, #1
    b import_veneer_000780

@ File offset 0x6bc8.
.type sub_006bc8, %function
sub_006bc8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_bound_reference_at_006bc8_uint32, 0x24
#else
    ldr r0, [r0, #68]
    ldr r1, [r1, #4]
    ldr r0, [r0, #148]
    and r1, r1, #255
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    b import_veneer_000490
#endif

@ File offset 0x6bec.
.type sub_006bec, %function
sub_006bec:
    push {r4, lr}
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    cmp r0, #0
    blne import_veneer_000788
    mov r0, #0
    pop {r4, pc}

@ File offset 0x6c08.
.type sub_006c08, %function
sub_006c08:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #28
    mov r7, r1
    mov r1, #0
    ldr r0, [r0, #68]
    ldr r8, [r0, #144]!
    ldr r4, [r0, #4]
    ldr r5, [r4, #44]
    mov r0, r5
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r6, #1
    movne r6, #0
    mov r0, #11
    bl import_veneer_000220
    mov r9, r0
    ldr r1, .Lliteral_006d20
    mov r0, r8
    bl import_veneer_000368
    ldr r2, [r4, #52]
    ldr r1, [r5, #220]
    cmp r6, #0
    ldr r5, [r7, #4]
    ldr r2, [r2, #32]
    ldr r6, [r2]
    moveq r2, r1
    movne r2, #0
    ldrne r2, [r1, #28]
    ldreq r2, [r2, #28]
    moveq r1, #0
    cmp r0, #50
    bcc .Lloc_006d14
    sub r0, r0, #50
    and r1, r0, #255
    mov r0, r2
    bl sub_00bacc
    movs r4, r0
    beq .Lloc_006d14
    bl sub_00b720
    cmp r0, #0
    beq .Lloc_006d14
    mov r0, r4
    bl sub_00dfcc
    mov r1, r0
    mov r2, r9
    add r0, sp, #8
    bl import_veneer_000420
    mov r0, r4
    bl sub_00dfc0
    cmp r0, #2
    mov r4, r0
    bls .Lloc_006cec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x6cec.
.Lloc_006cec:
    mov r0, #0
    str r0, [sp]
    mov r3, r4
    add r2, sp, #8
    mov r1, r5
    mov r0, r6
    bl import_veneer_000428
    add r0, sp, #8
    nop {0}
    bl import_veneer_000430

@ File offset 0x6d14.
.Lloc_006d14:
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x6d20.
.Lliteral_006d20:
    .word 0x00008011

@ File offset 0x6d24.
.type sub_006d24, %function
sub_006d24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_value_at_006d24, 0x14
#else
    push {r4, lr}
    bl import_veneer_000380
    bl import_veneer_000790
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x6d38.
.type sub_006d38, %function
sub_006d38:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    vpush {d8}
    sub sp, sp, #24
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r2, [r0, #36]
    ldrd r0, [r0, #44]
    ldr r2, [r2, #4]
    ldr r9, [r0, #232]
    cmp r1, #0
    add r7, r2, #4096
    add r7, r7, #1424
    beq .Lloc_006f00
    ldr r5, .Lliteral_006f10
    ldr sl, [r1, #124]
    mov r4, r5
    add r8, r5, #15

@ File offset 0x6d7c.
.Lloc_006d7c:
    mov r1, r4
    mov r0, sl
    bl import_veneer_000798
    add r4, r4, #1
    cmp r4, r8
    bls .Lloc_006d7c
    bl import_veneer_000380
    nop {0}
    nop {0}
    bl import_veneer_0007a0
    vldr s16, .Lliteral_006f14
    mov r4, r5

@ File offset 0x6dac.
.Lloc_006dac:
    uxth r0, r4
    bl import_veneer_0007a8
    cmp r0, #0
    nop {0}
    beq .Lloc_006ef4
    uxth r1, r4
    mov r0, r7
    bl import_veneer_0007b0
    cmp r0, #0
    nop {0}
    bne .Lloc_006ef4
    mov r1, r4
    mov r0, sl
    bl import_veneer_0007b8
    mov r1, r4
    mov r0, sl
    bl import_veneer_0007c0
    cmp r0, #0
    nop {0}
    beq .Lloc_006e58
    ldr r0, [r0, #32]
    ldr r1, [r0, #44]
    mov r0, r9
    bl import_veneer_0007c8
    vmov.f32 s0, s16
    mov r5, r0
    mov r1, #0
    mov r0, sp
    bl import_veneer_0007d0
    ldr r0, [sp]
    mov r6, sp
    mov r1, r5
    ldr r2, [r0, #8]
    mov r0, r6
    blx r2
    cmp r0, #0
    beq .Lloc_006e78
    ldr r0, [sp]
    mov r1, r5
    ldr r2, [r0, #16]
    mov r0, r6
    blx r2
    b .Lloc_006e8c

@ File offset 0x6e58.
.Lloc_006e58:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_006ef4

@ File offset 0x6e78.
.Lloc_006e78:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x6e8c.
.Lloc_006e8c:
    mov r0, r5
    bl import_veneer_0007d8
    mov r1, #0
    add r0, sp, #16
    bl import_veneer_0007e0
    ldr r0, [sp, #16]
    add r6, sp, #16
    mov r1, r5
    ldr r2, [r0, #8]
    mov r0, r6
    blx r2
    cmp r0, #0
    beq .Lloc_006ed8
    ldr r0, [sp, #16]
    mov r1, r5
    ldr r2, [r0, #16]
    mov r0, r6
    blx r2
    b .Lloc_006eec

@ File offset 0x6ed8.
.Lloc_006ed8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x6eec.
.Lloc_006eec:
    mov r0, r5
    bl import_veneer_0007d8

@ File offset 0x6ef4.
.Lloc_006ef4:
    add r4, r4, #1
    cmp r4, r8
    bls .Lloc_006dac

@ File offset 0x6f00.
.Lloc_006f00:
    add sp, sp, #24
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6f10.
.Lliteral_006f10:
    .word 0x00000d5c

@ File offset 0x6f14.
.Lliteral_006f14:
    .fill 0x4, 1, 0x00

@ File offset 0x6f18.
.type sub_006f18, %function
sub_006f18:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #60
    mov r4, r1
    bl import_veneer_0001d0
    mov r7, r0
    bl import_veneer_000708
    ldr r5, [r4, #4]
    movs r6, r0
    beq .Lloc_007060
    mov r0, #11
    bl import_veneer_000220
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    ldr r0, .Lliteral_007094
    bl import_veneer_000228
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_006f70
    bl import_veneer_000748
    mov r4, r0

@ File offset 0x6f70.
.Lloc_006f70:
    mov r1, r6
    add r0, sp, #16
    bl import_veneer_000398
    add ip, sp, #16
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #40
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #40
    mov r0, r7
    bl import_veneer_000468
    cmp r0, #0
    movne r1, #0
    moveq r1, r6
    mov r0, r4
    bl import_veneer_000750
    mov r0, r6
    nop {0}
    bl import_veneer_0005c0
    cmp r0, #1
    mov r1, r6
    add r0, sp, #16
    beq .Lloc_007068
    bl import_veneer_000398
    ldrd r0, [sp, #24]
    strd r0, [sp]
    and r1, r5, #255
    mov r0, r4
    ldrd r2, [sp, #16]
    bl import_veneer_000758
    add r1, r4, #25600
    add r1, r1, #524

@ File offset 0x6fec.
.Lloc_006fec:
    vldr s1, .Lliteral_007098
    vldr s0, [r1]
    vldr s2, .Lliteral_00709c
    vcvt.f32.u32 s3, s0
    vcvt.f32.u32 s0, s0
    vmul.f32 s1, s3, s1
    vmul.f32 s2, s0, s2
    vcvt.u32.f32 s0, s1
    vcvt.u32.f32 s1, s2
    vmov r2, s0
    vmov r1, s1
    and r2, r2, #255
    cmp r0, r2
    and r1, r1, #255
    movls r5, #0
    bls .Lloc_007038
    cmp r0, r1
    movls r5, #1
    movhi r5, #2

@ File offset 0x7038.
.Lloc_007038:
    mov r0, r7
    bl import_veneer_0007e8
    cmp r4, #0
    nop {0}
    beq .Lloc_00705c
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1

@ File offset 0x705c.
.Lloc_00705c:
    mov r0, r5

@ File offset 0x7060.
.Lloc_007060:
    add sp, sp, #60
    pop {r4, r5, r6, r7, pc}

@ File offset 0x7068.
.Lloc_007068:
    nop {0}
    bl import_veneer_000398
    ldrd r0, [sp, #24]
    strd r0, [sp]
    and r1, r5, #255
    mov r0, r4
    ldrd r2, [sp, #16]
    bl import_veneer_000760
    add r1, r4, #25600
    add r1, r1, #520
    b .Lloc_006fec

@ File offset 0x7094.
.Lliteral_007094:
    .word 0x00006610

@ File offset 0x7098.
.Lliteral_007098:
    .word 0x3e4ccccd

@ File offset 0x709c.
.Lliteral_00709c:
    .word 0x3ecccccd

@ File offset 0x70a0.
.type sub_0070a0, %function
sub_0070a0:
    push {r4, r5, r6, lr}
    mov r4, #0
    ldr r0, [r0, #68]
    ldr r0, [r0, #148]
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872

@ File offset 0x70c0.
.Lloc_0070c0:
    mov r1, r4
    mov r0, r5
    bl import_veneer_0007f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0070f4
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #16
    bcc .Lloc_0070c0
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0007f8

@ File offset 0x70f4.
.Lloc_0070f4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x70fc.
.type sub_0070fc, %function
sub_0070fc:
    push {r4, lr}
    sub sp, sp, #48
    mov r4, r1
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    ldr r4, [r4, #4]
    cmp r0, #0
    beq .Lloc_007144
    mov r1, sp
    bl import_veneer_000630
    cmp r0, #0
    beq .Lloc_007144
    cmp r4, #16
    bcs .Lloc_007144
    add r0, sp, r4
    ldrb r0, [r0, #13]
    add sp, sp, #48
    pop {r4, pc}

@ File offset 0x7144.
.Lloc_007144:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    add sp, sp, #48
    mov r0, #0
    pop {r4, pc}

@ File offset 0x7164.
.type sub_007164, %function
sub_007164:
    push {r4, r5, r6, r7, lr}
    mov r5, r1
    sub sp, sp, #28
    ldr r0, [r0, #68]
    ldr r6, [r0, #144]!
    ldr r1, [r0, #4]
    ldr r4, [r1, #44]
    mov r1, #0
    mov r0, r4
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    cmp r0, #0
    ldr r0, [r4, #220]
    movne r1, #0
    moveq r1, r0
    ldrne r0, [r0, #28]
    moveq r0, #0
    ldreq r0, [r1, #28]
    ldr r1, [r5, #4]
    and r1, r1, #255
    bl sub_00bacc
    movs r5, r0
    beq .Lloc_007250
    mov r0, sp
    bl import_veneer_000258
    mov r0, r5
    bl sub_00ba10
    mov r1, r0
    mov r0, sp
    bl import_veneer_000260
    mov r1, sp
    mov r0, r5
    bl sub_00b7e4
    mov r7, r0
    mov r1, r0
    mov r0, r5
    bl sub_00e0cc
    add r4, r0, #1
    mov r1, sp
    mov r0, r5
    bl sub_00dfd8
    cmp r4, #1
    mov r5, r0
    moveq r0, #185
    bleq import_veneer_000360
    ldr r1, .Lliteral_00725c
    mov r2, r7
    mov r0, r6
    bl import_veneer_000280
    ldr r1, .Lliteral_007260
    mov r2, r4
    mov r0, r6
    bl import_veneer_000280
    ldr r1, .Lliteral_007264
    mov r2, r5
    mov r0, r6
    bl import_veneer_000280

@ File offset 0x7250.
.Lloc_007250:
    add sp, sp, #28
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x725c.
.Lliteral_00725c:
    .word 0x0000800c

@ File offset 0x7260.
.Lliteral_007260:
    .word 0x0000800d

@ File offset 0x7264.
.Lliteral_007264:
    .word 0x0000800e

@ File offset 0x7268.
.type sub_007268, %function
sub_007268:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r1
    vpush {d8}
    sub sp, sp, #44
    ldr r0, [r0, #68]
    ldr r6, [r0, #144]!
    ldr r5, [r0, #4]
    ldr r2, [r5, #52]
    ldr r1, [r5, #36]
    ldr r0, [r5, #44]
    str r2, [sp, #36]
    ldr r1, [r1, #4]
    ldr r0, [r0, #220]
    add r7, r1, #319488
    add r7, r7, #3872
    vldr s16, [r0, #28]
    mov r1, #7
    mov r0, r7
    bl import_veneer_0002b0
    ldr r1, .Lliteral_007398
    mov r0, r6
    bl import_veneer_000368
    cmp r0, #50
    bcc .Lloc_0072d8
    sub r0, r0, #50
    and r1, r0, #255
    mov r0, r7
    bl import_veneer_0002b0

@ File offset 0x72d8.
.Lloc_0072d8:
    ldr r0, [r4, #4]
    add r1, r4, #32
    ldr r8, [r4, #12]
    add r6, r4, #20
    ldr r3, [r4, #28]
    ldr r9, [r4, #8]
    ldm r1, {r1, r2}
    cmp r0, #0
    ldr r7, [r4, #16]
    ldm r6, {r6, ip}
    movne r0, #1
    uxth r4, r9
    cmp r0, #0
    movne r0, #2
    moveq r0, #3
    str r4, [sp, #28]
    uxth fp, r8
    uxth r4, r7
    str r0, [sp, #32]
    uxth r6, r6
    uxth r7, ip
    uxth r8, r3
    uxth r9, r1
    uxth sl, r2
    mov r0, r5
    bl import_veneer_000800
    mov r5, r0
    mov r0, #11
    bl import_veneer_000220
    mov r1, r0
    mov r0, r5
    bl import_veneer_000808
    add r1, sp, #12
    mov r3, fp
    stm r1, {r8, r9, sl}
    mov r0, r5
    vstr s16, [sp, #24]
    stm sp, {r4, r6, r7}
    ldr r1, [sp, #32]
    ldr r2, [sp, #28]
    bl import_veneer_000810
    ldr r0, [sp, #36]
    nop {0}
    bl import_veneer_000600
    add sp, sp, #44
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7398.
.Lliteral_007398:
    .word 0x00008011

@ File offset 0x739c.
.type sub_00739c, %function
sub_00739c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_read_value_return_at_00739c, 0xc
    .set .Lloc_0073a4, sub_00739c + 0x8
#else
    ldr r0, .Lloc_0073a4
    bx lr

@ File offset 0x73a4.
.Lloc_0073a4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x73a8.
.type sub_0073a8, %function
sub_0073a8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r8, .Lliteral_007444

@ File offset 0x73b8.
.Lloc_0073b8:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #8]
    bl sub_00d778
    cmp r0, #0
    nop {0}
    beq .Lloc_007414
    umull r2, r0, r8, r4
    ldrb r1, [r5, #76]
    mov r7, #0
    lsr r0, r0, #1
    sub r0, r0, r0, lsl #2
    add r0, r0, r4
    cmp r0, r1
    beq .Lloc_007404
    ldr r0, [r6, #8]
    bl sub_00d7b0
    cmp r0, #0
    nop {0}
    beq .Lloc_007408

@ File offset 0x7404.
.Lloc_007404:
    mov r7, #1

@ File offset 0x7408.
.Lloc_007408:
    ldr r0, [r6, #8]
    mov r1, r7
    bl sub_00d5b4

@ File offset 0x7414.
.Lloc_007414:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #5
    bcc .Lloc_0073b8
    ldrb r0, [r5, #76]
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #3
    strb r0, [r5, #76]
    movcs r0, #0
    strbcs r0, [r5, #76]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7444.
.Lliteral_007444:
    .word 0xaaaaaaab

@ File offset 0x7448.
.type sub_007448, %function
sub_007448:
    mov r2, #0

@ File offset 0x744c.
.Lloc_00744c:
    add r3, r0, r2, lsl #2
    ldr r3, [r3, #8]
    cmp r3, #0
    beq .Lloc_007478
    ldr r3, [r3, #612]
    add r3, r3, #10
    cmp r3, r1
    bne .Lloc_007478
    add r0, r0, r2, lsl #2
    ldr r0, [r0, #8]
    b .Lloc_00d56c

@ File offset 0x7478.
.Lloc_007478:
    add r2, r2, #1
    and r2, r2, #255
    cmp r2, #5
    bcc .Lloc_00744c
    mov r0, #0
    bx lr

@ File offset 0x7490.
.type sub_007490, %function
sub_007490:
    push {r4, r5, lr}
    sub sp, sp, #12
    ldr ip, .Lliteral_007540
    mov r5, r0
    mov r4, #0

@ File offset 0x74a4.
.Lloc_0074a4:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_007514
    ldr r0, [r0, #612]
    cmp r0, ip
    bne .Lloc_007514
    ldr ip, [r3]
    str ip, [sp]
    ldr ip, [r3, #4]
    str ip, [sp, #4]
    ldr r3, [r3, #8]
    str r3, [sp, #8]
    add r3, r5, r4, lsl #2
    ldr r0, [r3, #8]
    mov r3, sp
    bl sub_00d8bc
    ldr r0, [r5, #68]
    cmp r0, #5
    beq .Lloc_007508
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x7508.
.Lloc_007508:
    str r4, [r5, #68]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x7514.
.Lloc_007514:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #5
    bcc .Lloc_0074a4
    mov r3, #0
    add sp, sp, #12
    mov r2, r3
    pop {r4, r5, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_000248

@ File offset 0x7540.
.Lliteral_007540:
    .word 0x000003e7

@ File offset 0x7544.
.type sub_007544, %function
sub_007544:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #68]
    mov r1, #2
    cmp r0, #5
    bcs .Lloc_007580
    add r0, r5, r0, lsl #2
    mov r4, #5
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00757c
    bl sub_00b214
    cmp r0, #0
    beq .Lloc_0075b8

@ File offset 0x757c.
.Lloc_00757c:
    str r4, [r5, #68]

@ File offset 0x7580.
.Lloc_007580:
    mov r4, #0

@ File offset 0x7584.
.Lloc_007584:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0075a4
    bl sub_00b5d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0075b8

@ File offset 0x75a4.
.Lloc_0075a4:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #5
    bcc .Lloc_007584
    mov r0, #1

@ File offset 0x75b8.
.Lloc_0075b8:
    pop {r4, r5, r6, pc}

@ File offset 0x75bc.
.type sub_0075bc, %function
sub_0075bc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #8
    mov r8, r1
    mov r0, #5
    ldr r1, .Lloc_0077ac
    str r0, [r5, #68]
    str r0, [r5, #72]
    mov sl, #0
    str r1, [r5]
    strb sl, [r5, #76]
    mov r9, r2
    mov r0, sl
    str r8, [r5, #4]

@ File offset 0x75f4.
.Lloc_0075f4:
    add r1, r5, r0, lsl #2
    add r2, r0, #1
    str sl, [r1, #28]
    and r0, r2, #255
    str sl, [r1, #48]
    cmp r0, #5
    str sl, [r1, #8]
    bcc .Lloc_0075f4
    bl import_veneer_000818
    ldr r0, [r0, #44]
    mov r4, #0
    ldr r7, [r0, #104]
    cmp r7, #0
    beq .Lloc_0076f0

@ File offset 0x762c.
.Lloc_00762c:
    add r0, pc, #380  @ .Ldata_0077b0
    str r0, [sp, #4]
    mov r3, #0
    mov r2, #1572864
    mvn r1, #1
    mov r0, r7
    str sl, [sp]
    bl import_veneer_000820
    add r6, r5, r4, lsl #2
    add r1, pc, #364  @ .Ldata_0077c4
    str r0, [r6, #28]
    str r1, [sp, #4]
    mov r3, #0
    mov r2, #65536
    mvn r1, #1
    mov r0, r7
    str sl, [sp]
    bl import_veneer_000820
    add r1, r4, #1
    and r4, r1, #255
    cmp r4, #4
    str r0, [r6, #48]
    bcc .Lloc_00762c
    cmp r4, #5
    bcs .Lloc_007748

@ File offset 0x7690.
.Lloc_007690:
    add r0, pc, #316  @ .Ldata_0077d4
    str r0, [sp, #4]
    mov r3, #0
    mov r2, #1572864
    mvn r1, #1
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000820
    add r6, r5, r4, lsl #2
    add r1, pc, #300  @ .Ldata_0077e8
    str r0, [r6, #28]
    str r1, [sp, #4]
    mov r3, #0
    mov r2, #65536
    mvn r1, #1
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000820
    add r1, r4, #1
    and r4, r1, #255
    cmp r4, #5
    str r0, [r6, #48]
    bcc .Lloc_007690
    b .Lloc_007748

@ File offset 0x76f0.
.Lloc_0076f0:
    add r0, pc, #256  @ .Ldata_0077f8
    str r0, [sp, #4]
    mov r3, #0
    mov r2, #1572864
    mvn r1, #1
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000820
    add r6, r5, r4, lsl #2
    add r1, pc, #240  @ .Ldata_00780c
    str r0, [r6, #28]
    str r1, [sp, #4]
    mov r3, #0
    mov r2, #65536
    mvn r1, #1
    mov r0, r8
    str sl, [sp]
    bl import_veneer_000820
    add r4, r4, #1
    cmp r4, #2
    str r0, [r6, #48]
    blt .Lloc_0076f0

@ File offset 0x7748.
.Lloc_007748:
    mov r4, #0

@ File offset 0x774c.
.Lloc_00774c:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #28]
    cmp r0, #0
    ldrne r0, [r6, #48]
    cmpne r0, #0
    beq .Lloc_007790
    ldr r1, [r5, #4]
    mov r0, #620
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_00778c
    ldr r1, [r6, #28]
    ldr r2, [r6, #48]
    mov r3, r9
    bl sub_00d964

@ File offset 0x778c.
.Lloc_00778c:
    str r0, [r6, #8]

@ File offset 0x7790.
.Lloc_007790:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #5
    bcc .Lloc_00774c
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x77ac.
.Lloc_0077ac:
    .fill 0x4, 1, 0x00

@ File offset 0x77b0.
.Ldata_0077b0:
    .asciz "JFMODEL_DRESSUP1"
    .byte 0x00, 0x00, 0x00

@ File offset 0x77c4.
.Ldata_0077c4:
    .asciz "JFDUMMYACTOR1"
    .byte 0x00, 0x00

@ File offset 0x77d4.
.Ldata_0077d4:
    .asciz "JFMODEL_DRESSUP2"
    .byte 0x00, 0x00, 0x00

@ File offset 0x77e8.
.Ldata_0077e8:
    .asciz "JFDUMMYACTOR2"
    .byte 0x00, 0x00

@ File offset 0x77f8.
.Ldata_0077f8:
    .asciz "JFMODEL_DRESSUP3"
    .byte 0x00, 0x00, 0x00

@ File offset 0x780c.
.Ldata_00780c:
    .asciz "JFDUMMYACTOR3"
    .byte 0x00, 0x00

@ File offset 0x781c.
.type sub_00781c, %function
sub_00781c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_007884
    mov r7, r4
    str r0, [r6]

@ File offset 0x7834.
.Lloc_007834:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_007854
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r5, #8]

@ File offset 0x7854.
.Lloc_007854:
    ldr r0, [r5, #28]
    bl import_veneer_000828
    ldr r0, [r5, #48]
    nop {0}
    bl import_veneer_000828
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #5
    bcc .Lloc_007834
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000830

@ File offset 0x7884.
.Lloc_007884:
    .fill 0x4, 1, 0x00

@ File offset 0x7888.
.type sub_007888, %function
sub_007888:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_0078ec
    mov r7, r4
    str r0, [r6]

@ File offset 0x78a0.
.Lloc_0078a0:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_0078c0
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r5, #8]

@ File offset 0x78c0.
.Lloc_0078c0:
    ldr r0, [r5, #28]
    bl import_veneer_000828
    ldr r0, [r5, #48]
    nop {0}
    bl import_veneer_000828
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #5
    bcc .Lloc_0078a0
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x78ec.
.Lloc_0078ec:
    .fill 0x4, 1, 0x00

@ File offset 0x78f0.
.type sub_0078f0, %function
sub_0078f0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #156]
    cmp r0, r1
    bls .Lloc_007940
    ldr r0, [r4, #140]
    mov r5, r1
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    bne .Lloc_00792c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x792c.
.Lloc_00792c:
    ldr r0, [r4, #140]
    ldr r0, [r0, r5, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0x7940.
.Lloc_007940:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x795c.
.type sub_00795c, %function
sub_00795c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_word_10_via_400, 12
#else
    ldr r0, [r0, #1024]
    ldr r0, [r0, #16]
    bx lr
#endif

@ File offset 0x7968.
.type sub_007968, %function
sub_007968:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r8, r0
    bl import_veneer_0001d0
    bl import_veneer_000838
    mov r9, r0
    mov r5, #0
    bl import_veneer_000818
    ldr r0, [r9]
    ldr r4, [r0, #4]
    cmp r4, r0
    beq .Lloc_007a5c

@ File offset 0x7994.
.Lloc_007994:
    ldr r6, [r4, #8]
    cmp r6, #0
    beq .Lloc_007a4c
    mov r0, r6
    bl import_veneer_0004f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0079c0
    ldr r1, [r8, #1032]
    mov r0, r6
    bl import_veneer_000840

@ File offset 0x79c0.
.Lloc_0079c0:
    ldr r0, [r8, #140]
    add r7, r8, #128
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    bne .Lloc_0079e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x79e8.
.Lloc_0079e8:
    ldr r1, [r7, #12]
    ldr r0, [r1, r5, lsl #2]
    mov r1, r6
    ldr r0, [r0]
    ldr r0, [r0]
    bl sub_00b204
    ldr r0, [r8, #140]
    add r6, r8, #128
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    bne .Lloc_007a28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x7a28.
.Lloc_007a28:
    ldr r1, [r6, #12]
    ldr r0, [r1, r5, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r0, [r0, #24]
    nop {0}
    nop {0}
    bl import_veneer_000848
    add r5, r5, #1

@ File offset 0x7a4c.
.Lloc_007a4c:
    ldr r4, [r4, #4]
    ldr r0, [r9]
    cmp r4, r0
    bne .Lloc_007994

@ File offset 0x7a5c.
.Lloc_007a5c:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7a60.
.type sub_007a60, %function
sub_007a60:
    push {r0, r1, r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #1024]
    ldr r1, [r0, #16]
    ldr r0, [r0, #8]
    cmp r1, r0
    bcs .Lloc_007b1c
    ldr r0, [sp, #4]
    bl sub_00dbf8
    ldr r5, [r4, #1024]
    mov r4, #0
    mov ip, r4
    ldr r2, [r5, #8]
    ldr r0, [r5, #12]
    ldr r6, [r5]
    cmp r2, #0
    ldrhi r1, [r5, #4]
    movhi r3, #12
    bls .Lloc_007ad4

@ File offset 0x7aac.
.Lloc_007aac:
    add r7, r3, r0, lsl #4
    ldrb r7, [r1, r7]
    cmp r7, #0
    beq .Lloc_007b24
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add ip, ip, #1
    cmp r2, ip
    bhi .Lloc_007aac

@ File offset 0x7ad4.
.Lloc_007ad4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x7ae8.
.Lloc_007ae8:
    mov r0, #1
    strb r0, [r4, #12]
    ldr r0, [sp, #4]
    str r0, [r4, #8]
    str r6, [r4, #4]
    ldr r0, [r6]
    str r0, [r4]
    ldr r0, [r6]
    str r4, [r0, #4]
    str r4, [r6]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]

@ File offset 0x7b1c.
.Lloc_007b1c:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7b24.
.Lloc_007b24:
    add r3, r0, #1
    cmp r3, r2
    str r3, [r5, #12]
    movcs r3, #0
    adds r4, r1, r0, lsl #4
    str r3, [r5, #12]
    bne .Lloc_007ae8
    b .Lloc_007ad4

@ File offset 0x7b44.
.type sub_007b44, %function
sub_007b44:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #32
    mov r4, r0
    bl import_veneer_0001d0
    mov r8, r0
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872
    mov r0, r8
    bl import_veneer_000410
    mov r6, r0
    mov r0, r5
    bl import_veneer_000850
    mov r1, r0
    mov r0, r6
    bl import_veneer_000858
    mov r0, r6
    bl import_veneer_000860
    cmp r0, #0
    beq .Lloc_007c44
    mov r0, r6
    bl import_veneer_0004c8
    mov r7, r0
    mov r1, r6
    add r0, sp, #16
    bl import_veneer_000398
    add ip, sp, #16
    ldm ip, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    mov r1, sp
    mov r0, r8
    bl import_veneer_000468
    movs r1, r0
    beq .Lloc_007be8
    mov r0, r6
    bl import_veneer_000868
    mov r1, r7
    mov r0, r6
    bl import_veneer_000870

@ File offset 0x7be8.
.Lloc_007be8:
    mov r0, r6
    bl import_veneer_000788
    mov r0, r5
    nop {0}
    bl import_veneer_000878
    cmp r0, #0
    moveq r0, r6
    bleq import_veneer_000880
    ldr r0, [r4, #140]
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_007c2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x7c2c.
.Lloc_007c2c:
    ldr r0, [r4, #140]
    mov r1, r6
    ldr r0, [r0, #4]
    ldr r0, [r0]
    ldr r0, [r0]
    bl sub_00b204

@ File offset 0x7c44.
.Lloc_007c44:
    mov r0, r8
    bl import_veneer_000598
    movs r5, r0
    nop {0}
    beq .Lloc_007cdc
    bl import_veneer_000860
    cmp r0, #0
    nop {0}
    beq .Lloc_007cdc
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_000398
    add r7, sp, #16
    ldm r7, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    mov r1, sp
    mov r0, r6
    bl import_veneer_000888
    cmp r0, #0
    nop {0}
    bne .Lloc_007cdc
    mov r0, r5
    bl import_veneer_000788
    ldr r0, [r4, #140]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_007cc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x7cc4.
.Lloc_007cc4:
    ldr r0, [r4, #140]
    mov r1, r5
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r0, [r0]
    bl sub_00b204

@ File offset 0x7cdc.
.Lloc_007cdc:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7ce4.
.type sub_007ce4, %function
sub_007ce4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov sl, r0
    bl import_veneer_000380
    bl import_veneer_0004a0
    ldr r1, [sl, #1032]
    mov r4, r0
    bl import_veneer_000890
    bl import_veneer_0001d0
    mov r7, r0
    mov r0, #0
    mov r6, r0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    mov r0, #2
    bl import_veneer_000898
    and ip, r0, #255
    mov fp, sp
    mov r1, #0
    mov r2, #8
    sub r0, sp, #1

@ File offset 0x7d40.
.Lloc_007d40:
    add r3, ip, r1, lsl #1
    sub r2, r2, #1
    add r5, r3, #2
    strb r3, [r0, #1]
    ands r2, r2, #255
    add r1, r1, #2
    strb r5, [r0, #2]!
    bne .Lloc_007d40
    cmp r4, #0
    movne r4, #0
    beq .Lloc_007da0

@ File offset 0x7d6c.
.Lloc_007d6c:
    mov r0, #16
    bl import_veneer_000898
    and r5, r0, #255
    mov r0, #16
    bl import_veneer_000898
    and r0, r0, #255
    ldrb r1, [fp, r5]
    ldrb r2, [fp, r0]
    add r4, r4, #1
    cmp r4, #15
    strb r2, [fp, r5]
    strb r1, [fp, r0]
    blt .Lloc_007d6c

@ File offset 0x7da0.
.Lloc_007da0:
    mov r0, r7
    bl import_veneer_000838
    mov r7, r0
    ldr r0, [r0]
    ldr r4, [r0, #4]
    ldr r0, [r7]
    cmp r4, r0
    beq .Lloc_007de8

@ File offset 0x7dc0.
.Lloc_007dc0:
    ldr r5, [r4, #8]
    cmp r5, #0
    beq .Lloc_007e3c
    cmp r6, #16
    bcc .Lloc_007df0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x7de8.
.Lloc_007de8:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7df0.
.Lloc_007df0:
    ldrb r8, [fp, r6]
    ldr r0, [sl, #140]
    add r9, sl, #128
    ldr r0, [r0, r8, lsl #2]
    cmp r0, #0
    bne .Lloc_007e1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x7e1c.
.Lloc_007e1c:
    ldr r0, [r9, #12]
    mov r1, r5
    ldr r0, [r0, r8, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    bl sub_00b204
    add r0, r6, #1
    and r6, r0, #255

@ File offset 0x7e3c.
.Lloc_007e3c:
    ldr r4, [r4, #4]
    ldr r0, [r7]
    cmp r4, r0
    bne .Lloc_007dc0
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7e54.
.type sub_007e54, %function
sub_007e54:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #16
    mov r4, #0
    mov r3, #32
    vpush {d8}
    sub sp, sp, #972
    add r1, sp, #1024
    vldr s16, [r1, #8]
    ldr r1, .Lloc_0083dc
    str r1, [r0]
    str r4, [r0, #132]
    str r4, [r0, #136]
    str r4, [r0, #140]
    ldr r1, .Lloc_0083e0
    str r4, [r0, #144]
    str r4, [r0, #148]
    str r4, [r0, #152]
    str r1, [r0, #128]!
    ldr r1, .Lloc_0083e4
    str r4, [r0, #28]!
    add r0, r0, #228
    bl import_veneer_000718
    sub r0, r0, #256
    mov r1, #32
    str r1, [r0, #16]
    add r3, r0, #128
    add r5, r0, #8
    add r2, r0, #256
    add ip, r0, #768
    str r3, [r0, #4]
    stm r5, {r2, ip}
    mov r1, #0
    mvn r9, #15
    mov lr, #4
    mov fp, #16
    mov r8, #8

@ File offset 0x7ee4.
.Lloc_007ee4:
    ldr r5, [r0, #8]
    add ip, r3, r1, lsl #2
    add r6, r9, r1, lsl #4
    add sl, lr, r1, lsl #4
    str ip, [r5, r1, lsl #4]
    ldr r5, [r0, #8]
    add ip, r8, r1, lsl #4
    add r7, r1, #1
    str r4, [r5, ip]
    ldr r5, [r0, #8]
    add r6, r6, r5
    str r6, [r5, sl]
    ldr r5, [r0, #16]
    cmp r5, r7
    bls .Lloc_007f30
    ldr r5, [r0, #8]
    add r6, fp, r1, lsl #4
    add r6, r6, r5
    str r6, [r5, ip]

@ File offset 0x7f30.
.Lloc_007f30:
    ldr r2, [r0, #12]
    str r4, [r2, r1, lsl #2]
    ldr r2, [r0, #16]
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_007ee4
    ldr r1, [r0, #8]
    add r2, r0, #20
    mov sl, r4
    stm r2, {r1, sl}
    sub fp, r0, #128
    str r4, [r0, #28]
    ldr r3, [sp, #988]
    strb r3, [r0, #900]
    vstr s16, [r0, #904]
    ldr r1, [sp, #984]
    mov r0, #20
    bl import_veneer_000228
    movs r4, r0
    nop {0}
    beq .Lloc_00800c
    ldr r6, [sp, #984]
    str sl, [r4]
    str sl, [r4, #4]
    str sl, [r4, #8]
    str sl, [r4, #12]
    mov r5, #5
    mov r1, r6
    mov r0, #16
    str sl, [r4, #16]
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_007fc8
    str sl, [r0]
    str sl, [r0, #4]
    str sl, [r0, #8]
    strb sl, [r0, #12]

@ File offset 0x7fc8.
.Lloc_007fc8:
    str r0, [r4]
    mov r0, #80
    mov r1, r6
    bl import_veneer_0008a0
    cmp r0, #0
    nop {0}
    beq .Lloc_007ff4
    ldr r1, .Lloc_0083e8
    mov r3, r5
    mov r2, #16
    bl import_veneer_000718

@ File offset 0x7ff4.
.Lloc_007ff4:
    add r1, r4, #4
    stm r1, {r0, r5}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]

@ File offset 0x800c.
.Lloc_00800c:
    vldr s2, .Lliteral_0083f0
    str r4, [fp, #1024]
    vstr s2, [sp]
    vldr s0, .Lliteral_0083ec
    vldr s1, .Lliteral_0083f4
    add r0, sp, #4
    vldr s2, .Lliteral_0083f8
    add r7, fp, #1024
    vstmia r0, {s0-s1}
    add r0, sp, #16
    vstr s2, [sp, #12]
    vldr s1, .Lliteral_0083fc
    vldr s2, .Lliteral_008404
    mov r4, sp
    vstmia r0, {s0-s1}
    add r0, sp, #52
    vldr s1, .Lliteral_008400
    vstr s1, [sp, #24]
    vstr s0, [sp, #28]
    vstr s2, [sp, #32]
    vldr s1, .Lliteral_008408
    vldr s2, .Lliteral_00840c
    vstr s1, [sp, #36]
    vstr s0, [sp, #40]
    vstr s2, [sp, #44]
    vldr s2, .Lliteral_008410
    vldr s1, .Lliteral_008414
    vstr s2, [sp, #48]
    vldr s2, .Lliteral_00841c
    vstmia r0, {s0-s1}
    add r0, sp, #88
    vldr s1, .Lliteral_008418
    vstr s1, [sp, #60]
    vstr s0, [sp, #64]
    vstr s2, [sp, #68]
    vldr s1, .Lliteral_008420
    vldr s2, .Lliteral_008424
    vstr s1, [sp, #72]
    vstr s0, [sp, #76]
    vstr s2, [sp, #80]
    vldr s2, .Lliteral_008428
    vldr s1, .Lliteral_00842c
    vstr s2, [sp, #84]
    vldr s2, .Lliteral_008430
    vstmia r0, {s0-s1}
    add r0, sp, #100
    vstr s2, [sp, #96]
    vldr s1, .Lliteral_008434
    vldr s2, .Lliteral_00843c
    vstmia r0, {s0-s1}
    add r0, sp, #124
    vldr s1, .Lliteral_008438
    vstr s1, [sp, #108]
    vstr s0, [sp, #112]
    vstr s2, [sp, #116]
    vldr s2, .Lliteral_008440
    vldr s1, .Lliteral_008444
    vstr s2, [sp, #120]
    vldr s2, .Lliteral_008448
    vstmia r0, {s0-s1}
    add r0, sp, #136
    vldr s1, .Lliteral_00844c
    vstr s2, [sp, #132]
    vldr s2, .Lliteral_008450
    vstmia r0, {s0-s1}
    add r0, sp, #148
    vstr s2, [sp, #144]
    vldr s1, .Lliteral_008454
    vldr s2, .Lliteral_008458
    vstmia r0, {s0-s1}
    add r0, sp, #160
    vstr s2, [sp, #156]
    vldr s1, .Lliteral_00845c
    vldr s2, .Lliteral_008460
    vstmia r0, {s0-s1}
    add r0, sp, #172
    vstr s2, [sp, #168]
    vldr s1, .Lliteral_008464
    vldr s2, .Lliteral_008468
    vmov.f32 s16, s0
    vstmia r0, {s0-s1}
    add r0, sp, #184
    vstr s2, [sp, #180]
    vldr s1, .Lliteral_00846c
    vldr s2, .Lliteral_008470
    vstmia r0, {s0-s1}
    add r0, sp, #232
    vldr s1, .Lliteral_008474
    vstr s1, [sp, #192]
    vstr s0, [sp, #196]
    vstr s2, [sp, #200]
    vldr s1, .Lliteral_008478
    vldr s2, .Lliteral_00847c
    vstr s1, [sp, #204]
    vstr s0, [sp, #208]
    vstr s2, [sp, #212]
    vldr s1, .Lliteral_008480
    vldr s2, .Lliteral_008484
    vstr s1, [sp, #216]
    vstr s0, [sp, #220]
    vstr s2, [sp, #224]
    vldr s2, .Lliteral_008488
    vldr s1, .Lliteral_00848c
    vstr s2, [sp, #228]
    vldr s2, .Lliteral_008490
    vstmia r0, {s0-s1}
    add r0, sp, #244
    vstr s2, [sp, #240]
    vldr s1, .Lliteral_008494
    vldr s2, .Lliteral_008498
    vstmia r0, {s0-s1}
    add r0, sp, #256
    vstr s2, [sp, #252]
    vldr s1, .Lliteral_00849c
    vldr s2, .Lliteral_0084a4
    vstmia r0, {s0-s1}
    add r0, sp, #316
    vldr s1, .Lliteral_0084a0
    vstr s1, [sp, #264]
    vstr s0, [sp, #268]
    vstr s2, [sp, #272]
    vldr s1, .Lliteral_0084a8
    vldr s2, .Lliteral_0084ac
    vstr s1, [sp, #276]
    vstr s0, [sp, #280]
    vstr s2, [sp, #284]
    vldr s1, .Lliteral_0084b0
    vldr s2, .Lliteral_0084b4
    vstr s1, [sp, #288]
    vstr s0, [sp, #292]
    vstr s2, [sp, #296]
    vldr s1, .Lliteral_0084b8
    vldr s2, .Lliteral_0084bc
    vstr s1, [sp, #300]
    vstr s0, [sp, #304]
    vstr s2, [sp, #308]
    vldr s2, .Lliteral_0084c0
    vldr s1, .Lliteral_0084c4
    vstr s2, [sp, #312]
    vldr s2, .Lliteral_0084c8
    vstmia r0, {s0-s1}
    add r0, sp, #328
    vstr s2, [sp, #324]
    vldr s1, .Lliteral_0084cc
    vldr s2, .Lliteral_0084d0
    vstmia r0, {s0-s1}
    add r0, sp, #340
    vstr s2, [sp, #336]
    vldr s1, .Lliteral_0084d4
    vldr s2, .Lliteral_0084d8
    vstmia r0, {s0-s1}
    add r0, sp, #352
    vstr s2, [sp, #348]
    vldr s1, .Lliteral_0084dc
    vldr s2, .Lliteral_0084e4
    vstmia r0, {s0-s1}
    add r0, sp, #376
    vldr s1, .Lliteral_0084e0
    vstr s1, [sp, #360]
    vstr s0, [sp, #364]
    vstr s2, [sp, #368]
    vldr s2, .Lliteral_0084e8
    vldr s1, .Lliteral_0084ec
    vstr s2, [sp, #372]
    vstmia r0, {s0-s1}
    ldrb r0, [r7, #4]
    cmp r0, #1
    beq .Lloc_00878c
    bl import_veneer_000380
    nop {0}
    nop {0}
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0086d4
    vmov.f32 s0, s16
    vldr s1, .Lliteral_0084f0
    vldr s2, .Lliteral_0084f4
    vstr s1, [sp]
    vldr s1, .Lliteral_0084fc
    vstr s0, [sp, #4]
    vstr s2, [sp, #8]
    vldr s2, .Lliteral_0084f8
    add r0, sp, #16
    vstr s2, [sp, #12]
    vldr s2, .Lliteral_008500
    vstmia r0, {s0-s1}
    add r0, sp, #28
    vldr s1, .Lliteral_008504
    vstr s2, [sp, #24]
    vldr s2, .Lliteral_008508
    vstmia r0, {s0-s1}
    add r0, sp, #40
    vldr s1, .Lliteral_00850c
    vstr s2, [sp, #36]
    vldr s2, .Lliteral_008510
    vstmia r0, {s0-s1}
    add r0, sp, #52
    vldr s1, .Lliteral_008514
    vstr s2, [sp, #48]
    vldr s2, .Lliteral_008518
    vstmia r0, {s0-s1}
    add r0, sp, #64
    vstr s2, [sp, #60]
    vldr s1, .Lliteral_00851c
    vldr s2, .Lliteral_008520
    vstmia r0, {s0-s1}
    add r0, sp, #76
    vstr s2, [sp, #72]
    vldr s1, .Lliteral_008524
    vldr s2, .Lliteral_00852c
    vstmia r0, {s0-s1}
    add r0, sp, #88
    vstr s2, [sp, #84]
    vldr s1, .Lliteral_008528
    vldr s2, .Lliteral_008534
    vstmia r0, {s0-s1}
    add r0, sp, #112
    vldr s1, .Lliteral_008530
    vstr s1, [sp, #96]
    vstr s0, [sp, #100]
    vstr s2, [sp, #104]
    vldr s2, .Lliteral_008538
    vldr s1, .Lliteral_00853c
    vstr s2, [sp, #108]
    vldr s2, .Lliteral_008540
    vstmia r0, {s0-s1}
    add r0, sp, #124
    vldr s1, .Lliteral_008544
    vstr s2, [sp, #120]
    vldr s2, .Lliteral_00854c
    vstmia r0, {s0-s1}
    vldr s1, .Lliteral_008548
    vstr s1, [sp, #132]
    vstr s0, [sp, #136]
    vstr s2, [sp, #140]
    vldr s1, .Lliteral_008550
    vldr s2, .Lliteral_008554
    vstr s1, [sp, #144]
    vstr s0, [sp, #148]
    vstr s2, [sp, #152]
    vldr s1, .Lliteral_008558
    vldr s2, .Lliteral_00855c
    b .Lloc_008560

@ File offset 0x83dc.
.Lloc_0083dc:
    .fill 0x4, 1, 0x00

@ File offset 0x83e0.
.Lloc_0083e0:
    .fill 0x4, 1, 0x00

@ File offset 0x83e4.
.Lloc_0083e4:
    .fill 0x4, 1, 0x00

@ File offset 0x83e8.
.Lloc_0083e8:
    .fill 0x4, 1, 0x00

@ File offset 0x83ec.
.Lliteral_0083ec:
    .fill 0x4, 1, 0x00

@ File offset 0x83f0.
.Lliteral_0083f0:
    .word 0x458e5800

@ File offset 0x83f4.
.Lliteral_0083f4:
    .word 0x45b338cd

@ File offset 0x83f8.
.Lliteral_0083f8:
    .word 0x45935f33

@ File offset 0x83fc.
.Lliteral_0083fc:
    .word 0x45a72266

@ File offset 0x8400.
.Lliteral_008400:
    .word 0x45a0a8cd

@ File offset 0x8404.
.Lliteral_008404:
    .word 0x45aa659a

@ File offset 0x8408.
.Lliteral_008408:
    .word 0x45aca266

@ File offset 0x840c.
.Lliteral_00840c:
    .word 0x459f3c00

@ File offset 0x8410.
.Lliteral_008410:
    .word 0x45a3fccd

@ File offset 0x8414.
.Lliteral_008414:
    .word 0x45979e66

@ File offset 0x8418.
.Lliteral_008418:
    .word 0x45b2e19a

@ File offset 0x841c.
.Lliteral_00841c:
    .word 0x4592d4cd

@ File offset 0x8420.
.Lliteral_008420:
    .word 0x45b46e66

@ File offset 0x8424.
.Lliteral_008424:
    .word 0x4576f4cd

@ File offset 0x8428.
.Lliteral_008428:
    .word 0x45a9cccd

@ File offset 0x842c.
.Lliteral_00842c:
    .word 0x45752000

@ File offset 0x8430.
.Lliteral_008430:
    .word 0x45a40e66

@ File offset 0x8434.
.Lliteral_008434:
    .word 0x455d419a

@ File offset 0x8438.
.Lliteral_008438:
    .word 0x45b06333

@ File offset 0x843c.
.Lliteral_00843c:
    .word 0x455a3333

@ File offset 0x8440.
.Lliteral_008440:
    .word 0x45aa7a66

@ File offset 0x8444.
.Lliteral_008444:
    .word 0x4547d99a

@ File offset 0x8448.
.Lliteral_008448:
    .word 0x45a05000

@ File offset 0x844c.
.Lliteral_00844c:
    .word 0x4535ab33

@ File offset 0x8450.
.Lliteral_008450:
    .word 0x4595519a

@ File offset 0x8454.
.Lliteral_008454:
    .word 0x452984cd

@ File offset 0x8458.
.Lliteral_008458:
    .word 0x45899400

@ File offset 0x845c.
.Lliteral_00845c:
    .word 0x4522d19a

@ File offset 0x8460.
.Lliteral_008460:
    .word 0x4598ed9a

@ File offset 0x8464.
.Lliteral_008464:
    .word 0x4541a000

@ File offset 0x8468.
.Lliteral_008468:
    .word 0x457d3b33

@ File offset 0x846c.
.Lliteral_00846c:
    .word 0x452334cd

@ File offset 0x8470.
.Lliteral_008470:
    .word 0x453a8e66

@ File offset 0x8474.
.Lliteral_008474:
    .word 0x458c8400

@ File offset 0x8478.
.Lliteral_008478:
    .word 0x4568b000

@ File offset 0x847c.
.Lliteral_00847c:
    .word 0x45271333

@ File offset 0x8480.
.Lliteral_008480:
    .word 0x4573ee66

@ File offset 0x8484.
.Lliteral_008484:
    .word 0x453d1000

@ File offset 0x8488.
.Lliteral_008488:
    .word 0x4554ce66

@ File offset 0x848c.
.Lliteral_00848c:
    .word 0x452f8333

@ File offset 0x8490.
.Lliteral_008490:
    .word 0x455c8333

@ File offset 0x8494.
.Lliteral_008494:
    .word 0x4545b99a

@ File offset 0x8498.
.Lliteral_008498:
    .word 0x4538099a

@ File offset 0x849c.
.Lliteral_00849c:
    .word 0x4546dccd

@ File offset 0x84a0.
.Lliteral_0084a0:
    .word 0x4544e4cd

@ File offset 0x84a4.
.Lliteral_0084a4:
    .word 0x455d6333

@ File offset 0x84a8.
.Lliteral_0084a8:
    .word 0x452bc666

@ File offset 0x84ac.
.Lliteral_0084ac:
    .word 0x456054cd

@ File offset 0x84b0.
.Lliteral_0084b0:
    .word 0x45397ccd

@ File offset 0x84b4.
.Lliteral_0084b4:
    .word 0x45741e66

@ File offset 0x84b8.
.Lliteral_0084b8:
    .word 0x4521f19a

@ File offset 0x84bc.
.Lliteral_0084bc:
    .word 0x45855a66

@ File offset 0x84c0.
.Lliteral_0084c0:
    .word 0x4534619a

@ File offset 0x84c4.
.Lliteral_0084c4:
    .word 0x45890666

@ File offset 0x84c8.
.Lliteral_0084c8:
    .word 0x4527e19a

@ File offset 0x84cc.
.Lliteral_0084cc:
    .word 0x45943e66

@ File offset 0x84d0.
.Lliteral_0084d0:
    .word 0x4543cccd

@ File offset 0x84d4.
.Lliteral_0084d4:
    .word 0x4596d266

@ File offset 0x84d8.
.Lliteral_0084d8:
    .word 0x45489000

@ File offset 0x84dc.
.Lliteral_0084dc:
    .word 0x45aa1e66

@ File offset 0x84e0.
.Lliteral_0084e0:
    .word 0x455cbe66

@ File offset 0x84e4.
.Lliteral_0084e4:
    .word 0x45a500cd

@ File offset 0x84e8.
.Lliteral_0084e8:
    .word 0x45695e66

@ File offset 0x84ec.
.Lliteral_0084ec:
    .word 0x45b30800

@ File offset 0x84f0.
.Lliteral_0084f0:
    .word 0x458ff59a

@ File offset 0x84f4.
.Lliteral_0084f4:
    .word 0x45b27d9a

@ File offset 0x84f8.
.Lliteral_0084f8:
    .word 0x4597b733

@ File offset 0x84fc.
.Lliteral_0084fc:
    .word 0x45aee59a

@ File offset 0x8500.
.Lliteral_008500:
    .word 0x45982400

@ File offset 0x8504.
.Lliteral_008504:
    .word 0x45a40666

@ File offset 0x8508.
.Lliteral_008508:
    .word 0x45a214cd

@ File offset 0x850c.
.Lliteral_00850c:
    .word 0x459aa0cd

@ File offset 0x8510.
.Lliteral_008510:
    .word 0x45aba0cd

@ File offset 0x8514.
.Lliteral_008514:
    .word 0x459f7ccd

@ File offset 0x8518.
.Lliteral_008518:
    .word 0x45b11f33

@ File offset 0x851c.
.Lliteral_00851c:
    .word 0x4596099a

@ File offset 0x8520.
.Lliteral_008520:
    .word 0x45a8ad9a

@ File offset 0x8524.
.Lliteral_008524:
    .word 0x4591c4cd

@ File offset 0x8528.
.Lliteral_008528:
    .word 0x45879666

@ File offset 0x852c.
.Lliteral_00852c:
    .word 0x45ac70cd

@ File offset 0x8530.
.Lliteral_008530:
    .word 0x45b5419a

@ File offset 0x8534.
.Lliteral_008534:
    .word 0x457b099a

@ File offset 0x8538.
.Lliteral_008538:
    .word 0x45b1fe66

@ File offset 0x853c.
.Lliteral_00853c:
    .word 0x456a5ccd

@ File offset 0x8540.
.Lliteral_008540:
    .word 0x45ae2b33

@ File offset 0x8544.
.Lliteral_008544:
    .word 0x4562fe66

@ File offset 0x8548.
.Lliteral_008548:
    .word 0x45a4b59a

@ File offset 0x854c.
.Lliteral_00854c:
    .word 0x45607000

@ File offset 0x8550.
.Lliteral_008550:
    .word 0x45957f33

@ File offset 0x8554.
.Lliteral_008554:
    .word 0x4543f000

@ File offset 0x8558.
.Lliteral_008558:
    .word 0x45a7219a

@ File offset 0x855c.
.Lliteral_00855c:
    .word 0x45424ccd

@ File offset 0x8560.
.Lloc_008560:
    vstr s1, [sp, #156]
    vstr s0, [sp, #160]
    vstr s2, [sp, #164]
    vldr s1, .Lliteral_0088a0
    vldr s2, .Lliteral_008470
    vstr s1, [sp, #168]
    vstr s16, [sp, #172]
    vstr s2, [sp, #176]
    vldr s2, .Lliteral_0088a4
    vldr s1, .Lliteral_0088a8
    vstr s2, [sp, #180]
    add r0, sp, #184
    vldr s2, .Lliteral_0088ac
    vstmia r0, {s0-s1}
    add r0, sp, #196
    vldr s1, .Lliteral_0088b0
    vstr s2, [sp, #192]
    vldr s2, .Lliteral_0088b4
    vstmia r0, {s0-s1}
    add r0, sp, #208
    vldr s1, .Lliteral_0088b8
    vstr s2, [sp, #204]
    vldr s2, .Lliteral_0088bc
    vstmia r0, {s0-s1}
    add r0, sp, #220
    vldr s1, .Lliteral_0088c0
    vstr s2, [sp, #216]
    vldr s2, .Lliteral_0088c4
    vstmia r0, {s0-s1}
    add r0, sp, #232
    vldr s1, .Lliteral_0088c8
    vstr s2, [sp, #228]
    vldr s2, .Lliteral_0088cc
    vstmia r0, {s0-s1}
    add r0, sp, #244
    vldr s1, .Lliteral_0088d0
    vstr s2, [sp, #240]
    vldr s2, .Lliteral_0088d8
    vstmia r0, {s0-s1}
    add r0, sp, #256
    vstr s2, [sp, #252]
    vldr s1, .Lliteral_0088d4
    vldr s2, .Lliteral_0088dc
    vstmia r0, {s0-s1}
    add r0, sp, #268
    vldr s1, .Lliteral_0088e0
    vstr s2, [sp, #264]
    vldr s2, .Lliteral_0088e8
    vstmia r0, {s0-s1}
    vldr s1, .Lliteral_0088e4
    vstr s1, [sp, #276]
    vstr s0, [sp, #280]
    vstr s2, [sp, #284]
    vldr s1, .Lliteral_0088ec
    vldr s2, .Lliteral_0088f0
    vstr s1, [sp, #288]
    vstr s0, [sp, #292]
    vstr s2, [sp, #296]
    vldr s1, .Lliteral_0088f4
    vldr s2, .Lliteral_0088f8
    vstr s1, [sp, #300]
    vstr s0, [sp, #304]
    vstr s2, [sp, #308]
    vldr s1, .Lliteral_0088fc
    vldr s2, .Lliteral_008900
    vstr s1, [sp, #312]
    vstr s0, [sp, #316]
    vstr s2, [sp, #320]
    vldr s1, .Lliteral_008904
    vldr s2, .Lliteral_008908
    vstr s1, [sp, #324]
    vstr s0, [sp, #328]
    vstr s2, [sp, #332]
    vldr s1, .Lliteral_00890c
    vldr s2, .Lliteral_008910
    vstr s1, [sp, #336]
    vstr s16, [sp, #340]
    vstr s2, [sp, #344]
    vldr s2, .Lliteral_008914
    vldr s1, .Lliteral_008918
    vstr s2, [sp, #348]
    add r0, sp, #352
    vldr s2, .Lliteral_008920
    vstmia r0, {s0-s1}
    vldr s1, .Lliteral_00891c
    vstr s1, [sp, #360]
    vstr s0, [sp, #364]
    vstr s2, [sp, #368]
    vldr s1, .Lliteral_008924
    vldr s2, .Lliteral_008928
    vstr s1, [sp, #372]
    vstr s0, [sp, #376]
    vstr s2, [sp, #380]

@ File offset 0x86d4.
.Lloc_0086d4:
    vldr s1, .Lliteral_00892c
    vldr s2, .Lliteral_008930
    mov r2, #16
    sub r0, r4, #8

@ File offset 0x86e4.
.Lloc_0086e4:
    ldrb r1, [r7, #4]
    cmp r1, #1
    vmoveq.f32 s0, s1
    vmovne.f32 s0, s2
    vstr s0, [r0, #12]
    ldrb r1, [r7, #4]
    cmp r1, #1
    vmoveq.f32 s0, s1
    vmovne.f32 s0, s2
    subs r2, r2, #1
    vstr s0, [r0, #24]
    add r0, r0, #24
    bne .Lloc_0086e4
    mov r6, #0

@ File offset 0x871c.
.Lloc_00871c:
    ldr r1, [sp, #984]
    mov r0, #32
    bl import_veneer_000228
    cmp r0, #0
    moveq r9, #0
    beq .Lloc_00873c
    bl sub_00dc2c
    mov r9, r0

@ File offset 0x873c.
.Lloc_00873c:
    mov r1, r6
    mov r0, r9
    str r1, [r0, #4]
    add r0, r6, r6, lsl #1
    mov r2, sp
    add r0, r2, r0, lsl #2
    add r1, sp, #384
    ldr r2, [r0]
    str r2, [sp, #384]
    ldr r2, [r0, #4]
    str r2, [sp, #388]
    ldr r0, [r0, #8]
    str r0, [sp, #392]
    mov r0, r9
    bl sub_00dc10
    ldr r0, [fp, #148]
    add r4, fp, #128
    cmp r0, #0
    bne .Lloc_0087ec
    b .Lloc_0087d8

@ File offset 0x878c.
.Lloc_00878c:
    vldr s1, .Lliteral_008934
    vldr s2, .Lliteral_008938
    vstr s1, [sp]
    vmov.f32 s0, s16
    vstr s2, [sp, #8]
    vldr s1, .Lliteral_00893c
    vldr s2, .Lliteral_008940
    vstr s1, [sp, #12]
    vstr s2, [sp, #20]
    mov r0, #2

@ File offset 0x87b4.
.Lloc_0087b4:
    add r1, r0, r0, lsl #1
    add r0, r0, #1
    add r1, r4, r1, lsl #2
    cmp r0, #32
    vstr s0, [r1]
    vstr s0, [r1, #4]
    vstr s0, [r1, #8]
    blt .Lloc_0087b4
    b .Lloc_0086d4

@ File offset 0x87d8.
.Lloc_0087d8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x87ec.
.Lloc_0087ec:
    ldr r5, [r4, #20]
    ldr r0, [r5]
    ldr r8, [r5, #8]
    cmp r0, #0
    strne sl, [r0]
    ldr r0, [r5]
    str r9, [r0]
    str sl, [r5, #8]
    str sl, [r5, #4]
    ldr r0, [r4, #28]
    str r0, [r5, #12]
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_00884c
    str r5, [r0, #4]
    ldr r0, [r4, #24]
    cmp r0, r5
    str r0, [r5, #8]
    bne .Lloc_00884c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x884c.
.Lloc_00884c:
    ldr r0, [r4, #12]
    ldr r1, [r4, #28]
    str r5, [r4, #24]
    cmp r8, #0
    add r6, r6, #1
    str r5, [r0, r1, lsl #2]
    ldr r0, [r4, #28]
    str r8, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #28]
    strne sl, [r8, #4]
    cmp r6, #32
    bcc .Lloc_00871c
    ldrb r0, [r7, #4]
    cmp r0, #0
    beq .Lloc_008944
    mov r0, fp
    bl sub_007b44
    nop {0}
    nop {0}
    b .Lloc_008a64

@ File offset 0x88a0.
.Lliteral_0088a0:
    .word 0x45a0cd9a

@ File offset 0x88a4.
.Lliteral_0088a4:
    .word 0x459ba59a

@ File offset 0x88a8.
.Lliteral_0088a8:
    .word 0x4549619a

@ File offset 0x88ac.
.Lliteral_0088ac:
    .word 0x45878000

@ File offset 0x88b0.
.Lliteral_0088b0:
    .word 0x4525919a

@ File offset 0x88b4.
.Lliteral_0088b4:
    .word 0x45978a66

@ File offset 0x88b8.
.Lliteral_0088b8:
    .word 0x452a7e66

@ File offset 0x88bc.
.Lliteral_0088bc:
    .word 0x457454cd

@ File offset 0x88c0.
.Lliteral_0088c0:
    .word 0x4535b666

@ File offset 0x88c4.
.Lliteral_0088c4:
    .word 0x458f519a

@ File offset 0x88c8.
.Lliteral_0088c8:
    .word 0x452a9666

@ File offset 0x88cc.
.Lliteral_0088cc:
    .word 0x4546c800

@ File offset 0x88d0.
.Lliteral_0088d0:
    .word 0x453ab99a

@ File offset 0x88d4.
.Lliteral_0088d4:
    .word 0x4527a666

@ File offset 0x88d8.
.Lliteral_0088d8:
    .word 0x4573bb33

@ File offset 0x88dc.
.Lliteral_0088dc:
    .word 0x453cf800

@ File offset 0x88e0.
.Lliteral_0088e0:
    .word 0x456a2800

@ File offset 0x88e4.
.Lliteral_0088e4:
    .word 0x455e999a

@ File offset 0x88e8.
.Lliteral_0088e8:
    .word 0x453f7000

@ File offset 0x88ec.
.Lliteral_0088ec:
    .word 0x4525fb33

@ File offset 0x88f0.
.Lliteral_0088f0:
    .word 0x458374cd

@ File offset 0x88f4.
.Lliteral_0088f4:
    .word 0x45378666

@ File offset 0x88f8.
.Lliteral_0088f8:
    .word 0x454c619a

@ File offset 0x88fc.
.Lliteral_0088fc:
    .word 0x453ee99a

@ File offset 0x8900.
.Lliteral_008900:
    .word 0x4591299a

@ File offset 0x8904.
.Lliteral_008904:
    .word 0x453584cd

@ File offset 0x8908.
.Lliteral_008908:
    .word 0x456d0ccd

@ File offset 0x890c.
.Lliteral_00890c:
    .word 0x4530499a

@ File offset 0x8910.
.Lliteral_008910:
    .word 0x4599819a

@ File offset 0x8914.
.Lliteral_008914:
    .word 0x4524c000

@ File offset 0x8918.
.Lliteral_008918:
    .word 0x458a5666

@ File offset 0x891c.
.Lliteral_00891c:
    .word 0x4554c19a

@ File offset 0x8920.
.Lliteral_008920:
    .word 0x45a38b33

@ File offset 0x8924.
.Lliteral_008924:
    .word 0x454054cd

@ File offset 0x8928.
.Lliteral_008928:
    .word 0x45a3799a

@ File offset 0x892c.
.Lliteral_00892c:
    .word 0x41880000

@ File offset 0x8930.
.Lliteral_008930:
    .word 0x42280000

@ File offset 0x8934.
.Lliteral_008934:
    .word 0x44e74000

@ File offset 0x8938.
.Lliteral_008938:
    .word 0x450ce000

@ File offset 0x893c.
.Lliteral_00893c:
    .word 0x45136000

@ File offset 0x8940.
.Lliteral_008940:
    .word 0x450b8000

@ File offset 0x8944.
.Lloc_008944:
    ldr r0, [sp, #992]
    cmp r0, #0
    beq .Lloc_008a0c
    mov r6, fp
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    bl import_veneer_0008a8
    add r8, sp, #384
    mov r0, r8
    bl import_veneer_0008b0
    mov r4, #0

@ File offset 0x8974.
.Lloc_008974:
    ldr r2, [r6, #1032]
    mov r1, r4
    mov r0, r8
    bl import_veneer_0008b8
    nop {0}
    nop {0}
    bl import_veneer_0001d0
    mov r1, r8
    nop {0}
    bl import_veneer_0008c0
    movs r5, r0
    nop {0}
    beq .Lloc_0089ec
    bl import_veneer_0008c8
    ldr r0, [r6, #140]
    add r7, r6, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_0089d4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x89d4.
.Lloc_0089d4:
    ldr r1, [r7, #12]
    ldr r0, [r1, r4, lsl #2]
    mov r1, r5
    ldr r0, [r0]
    ldr r0, [r0]
    bl sub_00b204

@ File offset 0x89ec.
.Lloc_0089ec:
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_008974
    mov r0, r8
    bl import_veneer_0008d0
    nop {0}
    nop {0}
    b .Lloc_008a64

@ File offset 0x8a0c.
.Lloc_008a0c:
    nop {0}
    bl import_veneer_000380
    nop {0}
    nop {0}
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_008a44
    ldr r1, [sp, #984]
    mov r0, fp
    bl sub_007ce4
    nop {0}
    nop {0}
    b .Lloc_008a64

@ File offset 0x8a44.
.Lloc_008a44:
    mov r0, fp
    bl sub_007968
    nop {0}
    nop {0}
    bl import_veneer_0002e0
    mov r1, fp
    nop {0}
    bl import_veneer_0008d8

@ File offset 0x8a64.
.Lloc_008a64:
    add sp, sp, #972
    mov r0, fp
    vpop {d8}
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8a78.
.type sub_008a78, %function
sub_008a78:
#ifdef CRO_USE_CPP
    cpp_body join_festa_release_result_at_008a78, 0x10
#else
    push {r4, lr}
    bl sub_008a88
    pop {r4, lr}
    b import_veneer_000830
#endif

@ File offset 0x8a88.
.type sub_008a88, %function
sub_008a88:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    ldr r0, .Lloc_008c88
    str r0, [r4]
    bl import_veneer_0002e0
    mov r1, r4
    bl import_veneer_0008e0
    ldr r0, [r4, #156]
    mov r7, #0
    mov r5, r7
    cmp r0, #0
    bls .Lloc_008b80

@ File offset 0x8ab8.
.Lloc_008ab8:
    ldr r0, [r4, #140]
    add r6, r4, #128
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    bne .Lloc_008ae0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x8ae0.
.Lloc_008ae0:
    ldr r0, [r6, #12]
    ldr r0, [r0, r5, lsl #2]
    ldr r1, [r0]
    ldr r1, [r1]
    cmp r1, #0
    beq .Lloc_008b70
    cmp r0, #0
    bne .Lloc_008b14
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x8b14.
.Lloc_008b14:
    ldr r1, [r4, #140]
    ldr r0, [r1, r5, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    cmp r0, #0
    beq .Lloc_008b38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x8b38.
.Lloc_008b38:
    ldr r0, [r4, #140]
    add r6, r4, #128
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    bne .Lloc_008b60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x8b60.
.Lloc_008b60:
    ldr r1, [r6, #12]
    ldr r0, [r1, r5, lsl #2]
    ldr r0, [r0]
    str r7, [r0]

@ File offset 0x8b70.
.Lloc_008b70:
    ldr r0, [r4, #156]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_008ab8

@ File offset 0x8b80.
.Lloc_008b80:
    subs r1, r0, #0
    andne r0, r1, #1
    cmpne r1, r0
    mov r2, #4
    bls .Lloc_008ba0

@ File offset 0x8b94.
.Lloc_008b94:
    add r0, r0, #2
    cmp r1, r0
    bhi .Lloc_008b94

@ File offset 0x8ba0.
.Lloc_008ba0:
    ldr r1, [r4, #144]
    ldr r3, [r4, #132]
    mov r0, #0
    cmp r1, #0
    bls .Lloc_008c24
    mvn sl, #15
    mov r5, #8
    mov fp, #16

@ File offset 0x8bc0.
.Lloc_008bc0:
    ldr ip, [r4, #136]
    add r1, r3, r0, lsl #2
    add r8, sl, r0, lsl #4
    add r9, r2, r0, lsl #4
    str r1, [ip, r0, lsl #4]
    ldr r6, [r4, #136]
    add r1, r5, r0, lsl #4
    add ip, r0, #1
    str r7, [r6, r1]
    ldr r6, [r4, #136]
    add r8, r8, r6
    str r8, [r6, r9]
    ldr r6, [r4, #144]
    cmp r6, ip
    bls .Lloc_008c0c
    ldr ip, [r4, #136]
    add r6, fp, r0, lsl #4
    add r6, r6, ip
    str r6, [ip, r1]

@ File offset 0x8c0c.
.Lloc_008c0c:
    ldr r1, [r4, #140]
    str r7, [r1, r0, lsl #2]
    ldr r1, [r4, #144]
    add r0, r0, #1
    cmp r1, r0
    bhi .Lloc_008bc0

@ File offset 0x8c24.
.Lloc_008c24:
    ldr r0, [r4, #136]
    add r1, r4, #148
    stm r1, {r0, r7}
    str r7, [r4, #156]
    ldr r5, [r4, #1024]
    cmp r5, #0
    beq .Lloc_008c80
    ldr r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_008c54
    bl import_veneer_0008e8
    str r7, [r5, #4]

@ File offset 0x8c54.
.Lloc_008c54:
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_008c68
    bl import_veneer_000830
    str r7, [r5]

@ File offset 0x8c68.
.Lloc_008c68:
    str r7, [r5, #8]
    str r7, [r5, #12]
    mov r0, r5
    str r7, [r5, #16]
    bl import_veneer_000830
    str r7, [r4, #1024]

@ File offset 0x8c80.
.Lloc_008c80:
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x8c88.
.Lloc_008c88:
    .fill 0x4, 1, 0x00

@ File offset 0x8c8c.
.type sub_008c8c, %function
sub_008c8c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldrb r0, [r0, #36]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_008cc8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldrb r0, [r4, #36]
    cmp r0, #0
    bne .Lloc_008d74

@ File offset 0x8cc8.
.Lloc_008cc8:
    ldr r0, [r4, #32]
    mov r1, #0
    bl import_veneer_0001a8
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    mov r7, #0
    strb r0, [r4, #39]
    strb r7, [r4, #38]
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_008d78
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0008f0
    ldrh r0, [r0]
    cmp r0, #5
    movcc r0, #1
    strbcc r0, [r4, #38]
    strb r7, [r4, #40]
    ldr r1, [r4, #16]
    mov r0, #80
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_008d40
    ldr r1, [r4, #16]
    mov r2, r6
    bl sub_0075bc

@ File offset 0x8d40.
.Lloc_008d40:
    str r0, [r4, #20]
    ldr r1, [r4, #16]
    mov r0, #1152
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_008d70
    str r5, [sp]
    ldrsb r3, [r4, #38]
    ldrsb r2, [r4, #39]
    ldr r1, [r4, #16]
    bl sub_007e54

@ File offset 0x8d70.
.Lloc_008d70:
    str r0, [r4, #24]

@ File offset 0x8d74.
.Lloc_008d74:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x8d78.
.Lliteral_008d78:
    .word 0x000040a2

@ File offset 0x8d7c.
.type sub_008d7c, %function
sub_008d7c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    beq .Lloc_008db4
    bl import_veneer_0001d0
    bl import_veneer_0001d8
    cmp r0, #0
    bne .Lloc_008db4
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_008db4
    pop {r4, lr}
    b sub_0073a8

@ File offset 0x8db4.
.Lloc_008db4:
    pop {r4, pc}

@ File offset 0x8db8.
.type sub_008db8, %function
sub_008db8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_008de0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x8de0.
.Lloc_008de0:
    ldrb r0, [r4, #39]
    cmp r0, #1
    movne r0, #0
    strbne r0, [r4, #40]
    pop {r4, pc}

@ File offset 0x8df4.
.type sub_008df4, %function
sub_008df4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_008e1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x8e1c.
.Lloc_008e1c:
    mov r0, #1
    strb r0, [r4, #40]
    pop {r4, pc}

@ File offset 0x8e28.
.type sub_008e28, %function
sub_008e28:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    sub sp, sp, #24
    cmp r0, #0
    bne .Lloc_0090c0
    bl import_veneer_0001d0
    mov r5, r0
    ldrb r0, [r4, #37]
    mov r6, #1
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_008ef8

@ File offset 0x8e5c.
.Lloc_008e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x8e60.
.Lloc_008e60:
    .fill 0x4, 1, 0x00

@ File offset 0x8e64.
.Lloc_008e64:
    .fill 0x4, 1, 0x00

@ File offset 0x8e68.
.Lloc_008e68:
    .fill 0x4, 1, 0x00

@ File offset 0x8e6c.
.Lloc_008e6c:
    .fill 0x4, 1, 0x00

@ File offset 0x8e70.
.Lloc_008e70:
    .fill 0x4, 1, 0x00

@ File offset 0x8e74.
.Lloc_008e74:
    .fill 0x4, 1, 0x00

@ File offset 0x8e78.
.type sub_008e78, %function
sub_008e78:
    mov r0, r5
    bl import_veneer_0001d8
    movs r1, r0
    nop {0}
    beq .Lloc_008eb4
    add r0, sp, #8
    bl import_veneer_000398
    ldrd r0, [sp, #16]
    strd r0, [sp]
    ldr r0, [r4, #24]
    ldrd r2, [sp, #8]
    bl sub_00af80
    mov r1, r0
    mov r0, r4
    bl sub_00af00

@ File offset 0x8eb4.
.Lloc_008eb4:
    strb r6, [r4, #37]

@ File offset 0x8eb8.
.type sub_008eb8, %function
sub_008eb8:
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_008ee4
    ldr r0, [r4, #20]
    mov r1, #1
    bl sub_00ad4c
    cmp r0, #0
    nop {0}
    beq .Lloc_008efc

@ File offset 0x8ee4.
.Lloc_008ee4:
    ldrb r0, [r4, #39]
    cmp r0, #0
    movne r0, #2
    moveq r0, #6
    strb r0, [r4, #37]

@ File offset 0x8ef8.
.Lloc_008ef8:
    mov r0, #0

@ File offset 0x8efc.
.Lloc_008efc:
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x8f04.
.type sub_008f04, %function
sub_008f04:
    mov r0, r5
    bl import_veneer_0008f8
    cmp r0, #0
    nop {0}
    beq .Lloc_008f64
    mov r0, r5
    bl import_veneer_000598
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000398
    add r0, sp, #8
    nop {0}
    bl import_veneer_000900
    cmp r0, #0
    nop {0}
    beq .Lloc_008f64
    ldrd r0, [sp, #16]
    strd r0, [sp]
    ldr r0, [r4, #24]
    ldrd r2, [sp, #8]
    bl sub_00af80
    mov r1, r0
    mov r0, r4
    bl sub_00af00

@ File offset 0x8f64.
.Lloc_008f64:
    mov r0, #3
    strb r0, [r4, #37]

@ File offset 0x8f6c.
.type sub_008f6c, %function
sub_008f6c:
    mov r0, r5
    bl import_veneer_0008f8
    cmp r0, #0
    nop {0}
    beq .Lloc_008fc4
    mov r0, r5
    bl import_veneer_000598
    mov r1, r0
    mov r0, sp
    bl import_veneer_000398
    mov r0, sp
    nop {0}
    bl import_veneer_000900
    cmp r0, #0
    nop {0}
    beq .Lloc_008fc4
    ldr r0, [r4, #20]
    mov r1, #1
    bl sub_00ad4c
    cmp r0, #0
    nop {0}
    beq .Lloc_008efc

@ File offset 0x8fc4.
.Lloc_008fc4:
    mov r0, #4
    strb r0, [r4, #37]

@ File offset 0x8fcc.
.type sub_008fcc, %function
sub_008fcc:
    mov r0, r5
    bl import_veneer_000410
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000398
    add r0, sp, #8
    nop {0}
    bl import_veneer_000900
    cmp r0, #0
    nop {0}
    beq .Lloc_009018
    ldrd r0, [sp, #16]
    strd r0, [sp]
    ldr r0, [r4, #24]
    ldrd r2, [sp, #8]
    bl sub_00af80
    mov r1, r0
    mov r0, r4
    bl sub_00af00

@ File offset 0x9018.
.Lloc_009018:
    mov r0, #5
    strb r0, [r4, #37]

@ File offset 0x9020.
.type sub_009020, %function
sub_009020:
    mov r0, r5
    bl import_veneer_000410
    mov r1, r0
    mov r0, sp
    bl import_veneer_000398
    mov r0, sp
    nop {0}
    bl import_veneer_000900
    cmp r0, #0
    nop {0}
    beq .Lloc_009064
    ldr r0, [r4, #20]
    mov r1, #1
    bl sub_00ad4c
    cmp r0, #0
    nop {0}
    beq .Lloc_008efc

@ File offset 0x9064.
.Lloc_009064:
    mov r0, #6
    strb r0, [r4, #37]

@ File offset 0x906c.
.type sub_00906c, %function
sub_00906c:
    ldrb r0, [r4, #38]
    strb r6, [r4, #36]
    strb r6, [r4, #28]
    cmp r0, #0
    strbne r6, [r4, #40]
    bl import_veneer_000380
    nop {0}
    nop {0}
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0090c0
    ldrb r0, [r4, #36]
    cmp r0, #0
    bne .Lloc_0090bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0x90bc.
.Lloc_0090bc:
    strb r6, [r4, #40]

@ File offset 0x90c0.
.Lloc_0090c0:
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x90cc.
.type sub_0090cc, %function
sub_0090cc:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #40]
    sub sp, sp, #24
    cmp r0, #0
    beq .Lloc_009124
    cmp r1, #0
    beq .Lloc_00911c
    add r0, sp, #8
    bl import_veneer_000398
    ldrd r0, [sp, #16]
    strd r0, [sp]
    ldr r0, [r4, #24]
    ldrd r2, [sp, #8]
    bl sub_00af80
    mov r1, r0
    mov r0, r4
    bl sub_00af00
    mov r0, #0
    strb r0, [r4, #40]

@ File offset 0x911c.
.Lloc_00911c:
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x9124.
.Lloc_009124:
    mov r3, #0
    add sp, sp, #24
    mov r2, r3
    pop {r4, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_000248

@ File offset 0x9140.
.type sub_009140, %function
sub_009140:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #40]
    sub sp, sp, #12
    cmp r0, #0
    beq .Lloc_0091b0
    add r0, r1, #8
    ldm r0, {r0, r2}
    stm sp, {r0, r2}
    ldr r0, [r4, #24]
    ldrd r2, [r1]
    bl sub_00af80
    movs r5, r0
    beq .Lloc_0091cc
    ldr r0, [r0, #4]
    ldr r2, [r4, #20]
    mov r1, r0
    mov r0, r2
    bl sub_00acd0
    ldr r0, [r4, #24]
    mov r1, r5
    bl sub_00ac30
    mov r0, #2
    strb r0, [r4, #28]

@ File offset 0x91a0.
.Lloc_0091a0:
    mov r0, #0
    strb r0, [r4, #40]
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x91b0.
.Lloc_0091b0:
    mov r3, #0
    add sp, sp, #12
    mov r2, r3
    pop {r4, r5, lr}
    mov r1, r3
    mov r0, r3
    b import_veneer_000248

@ File offset 0x91cc.
.Lloc_0091cc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_0091a0

@ File offset 0x91ec.
.type sub_0091ec, %function
sub_0091ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_0091ec, 0x24
    .set .Lloc_00920c, sub_0091ec + 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    bl sub_00abf0
    cmp r0, #0
    beq .Lloc_00920c
    mov r0, #1
    strb r0, [r4, #40]

@ File offset 0x920c.
.Lloc_00920c:
    pop {r4, pc}
#endif

@ File offset 0x9210.
.type sub_009210, %function
sub_009210:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #36]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_009288
    ldr r0, [r4, #20]
    mov r5, #0
    strb r5, [r4, #28]
    cmp r0, #0
    beq .Lloc_009248
    bl sub_007544
    cmp r0, #0
    beq .Lloc_009288

@ File offset 0x9248.
.Lloc_009248:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_009264
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    str r5, [r4, #24]

@ File offset 0x9264.
.Lloc_009264:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_009280
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #20]

@ File offset 0x9280.
.Lloc_009280:
    mov r0, #1
    strb r5, [r4, #36]

@ File offset 0x9288.
.Lloc_009288:
    pop {r4, r5, r6, pc}

@ File offset 0x928c.
.type sub_00928c, %function
sub_00928c:
    ldr ip, .Lloc_0092e4
    vldr s0, .Lliteral_0092d8
    vldr s1, .Lliteral_0092dc
    str ip, [r0]
    vldr s2, .Lliteral_0092e0
    add ip, r0, #4
    mov r3, #0
    vstmia ip, {s0-s2}
    str r3, [r0, #20]
    str r3, [r0, #24]
    strb r3, [r0, #28]
    strb r3, [r0, #36]
    strb r3, [r0, #37]
    strb r3, [r0, #38]
    strb r3, [r0, #39]
    strb r3, [r0, #40]
    str r1, [r0, #16]
    str r2, [r0, #32]
    bx lr

@ File offset 0x92d8.
.Lliteral_0092d8:
    .word 0x43960000

@ File offset 0x92dc.
.Lliteral_0092dc:
    .word 0x44098000

@ File offset 0x92e0.
.Lliteral_0092e0:
    .word 0x43020000

@ File offset 0x92e4.
.Lloc_0092e4:
    .fill 0x4, 1, 0x00

@ File offset 0x92e8.
.type sub_0092e8, %function
sub_0092e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_0092e8, 0x4
#else
    b import_veneer_000830
#endif

@ File offset 0x92ec.
.type sub_0092ec, %function
sub_0092ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0x92f0.
.type sub_0092f0, %function
sub_0092f0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #28
    bl import_veneer_000818
    ldr r0, [r0, #44]
    mov r1, #29
    ldr r7, [r0, #216]
    mov r0, r7
    bl import_veneer_000908
    cmp r0, #0
    mov r9, #4
    bne .Lloc_009364
    ldr r2, [r5, #4]
    mov r3, #1
    mov r1, #29
    mov r0, r7
    bl import_veneer_000910
    ldr r2, [r5, #4]
    mov r1, #29
    mov r0, r7
    bl import_veneer_000918
    mov r3, #0
    mov r2, r3
    mov r1, #29
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000920
    str r0, [r5, #16]

@ File offset 0x9364.
.Lloc_009364:
    ldr r1, .Lloc_009480
    mov r4, #0
    add r8, sp, #16
    ldrd r0, [r1]
    strd r0, [sp, #16]

@ File offset 0x9378.
.Lloc_009378:
    add r0, r8, r4, lsl #1
    ldrh r6, [r0]
    mov r0, r7
    mov r1, r6
    bl import_veneer_000908
    cmp r0, #0
    nop {0}
    bne .Lloc_0093bc
    ldr r2, [r5, #4]
    mov r3, #1
    mov r1, r6
    mov r0, r7
    bl import_veneer_000910
    ldr r2, [r5, #4]
    mov r1, r6
    mov r0, r7
    bl import_veneer_000918

@ File offset 0x93bc.
.Lloc_0093bc:
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_009378
    add r2, sp, #4
    vldr s16, .Lliteral_009484
    mov r3, #0
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    mov r1, #30
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000928
    str r0, [r5, #20]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    add r2, sp, #4
    mov r3, #0
    mov r1, #31
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000928
    str r0, [r5, #24]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    add r2, sp, #4
    mov r3, #0
    mov r1, #32
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000928
    str r0, [r5, #28]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    add r2, sp, #4
    mov r3, #0
    mov r1, #33
    mov r0, r7
    str r9, [sp]
    bl import_veneer_000928
    cmp r0, #0
    str r0, [r5, #32]
    strne r5, [r0, #304]
    add sp, sp, #28
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x9480.
.Lloc_009480:
    .fill 0x4, 1, 0x00

@ File offset 0x9484.
.Lliteral_009484:
    .fill 0x4, 1, 0x00

@ File offset 0x9488.
.type sub_009488, %function
sub_009488:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_present_member_at_009488, 0x14
    .set .Lloc_009498, sub_009488 + 0x10
#else
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_009498
    b import_veneer_000930

@ File offset 0x9498.
.Lloc_009498:
    bx lr
#endif

@ File offset 0x949c.
.type sub_00949c, %function
sub_00949c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    blne import_veneer_000938
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0094c4
    pop {r4, lr}
    b import_veneer_000940

@ File offset 0x94c4.
.Lloc_0094c4:
    pop {r4, pc}

@ File offset 0x94c8.
.type sub_0094c8, %function
sub_0094c8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    blne import_veneer_000948
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0094f0
    pop {r4, lr}
    b import_veneer_000950

@ File offset 0x94f0.
.Lloc_0094f0:
    pop {r4, pc}

@ File offset 0x94f4.
.type sub_0094f4, %function
sub_0094f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_present_member_at_0094f4, 0x14
    .set .Lloc_009504, sub_0094f4 + 0x10
#else
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_009504
    b import_veneer_000940

@ File offset 0x9504.
.Lloc_009504:
    bx lr
#endif

@ File offset 0x9508.
.type sub_009508, %function
sub_009508:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_present_member_at_009508, 0x14
    .set .Lloc_009518, sub_009508 + 0x10
#else
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_009518
    b import_veneer_000950

@ File offset 0x9518.
.Lloc_009518:
    bx lr
#endif

@ File offset 0x951c.
.type sub_00951c, %function
sub_00951c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_present_member_at_00951c, 0x14
    .set .Lloc_00952c, sub_00951c + 0x10
#else
    ldr r0, [r0, #28]
    cmp r0, #0
    beq .Lloc_00952c
    b import_veneer_000958

@ File offset 0x952c.
.Lloc_00952c:
    bx lr
#endif

@ File offset 0x9530.
.type sub_009530, %function
sub_009530:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    ldrbne r0, [r4, #56]
    cmpne r0, #0
    beq .Lloc_009574
    bl import_veneer_000818
    ldr r0, [r4, #16]
    mov r1, r5
    bl import_veneer_000960
    mov r2, #0
    str r2, [r4, #48]
    str r2, [r4, #52]
    str r2, [r4, #40]
    strb r2, [r4, #56]

@ File offset 0x9574.
.Lloc_009574:
    pop {r4, r5, r6, pc}

@ File offset 0x9578.
.type sub_009578, %function
sub_009578:
    cmp r1, #0
    bxeq lr

@ File offset 0x9580.
.type sub_009580, %function
sub_009580:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r8, r1
    ldr r0, [r0, #16]
    mov r9, r2
    cmp r0, #0
    beq .Lloc_0096d8
    bl import_veneer_000818
    add r1, r4, #40
    mov r0, r8
    bl import_veneer_000888
    cmp r0, #0
    bne .Lloc_0096d8
    mov r1, r8
    mov r0, sp
    bl import_veneer_000398
    ldm sp, {r0, r1, r2, r3}
    add r5, r4, #40
    mov r6, #0
    stm r5, {r0, r1, r2, r3}
    mov r0, #1
    strb r0, [r4, #56]
    bl import_veneer_000380
    bl import_veneer_000498
    cmp r0, #0
    mov r0, r8
    beq .Lloc_00960c
    bl import_veneer_000968
    mov r5, r0
    mov r0, r8
    bl import_veneer_000570
    cmp r0, #0
    bne .Lloc_009644
    b .Lloc_00965c

@ File offset 0x960c.
.Lloc_00960c:
    nop {0}
    bl import_veneer_000520
    cmp r0, #0
    nop {0}
    beq .Lloc_00964c
    mov r0, r8
    bl import_veneer_0001e8
    mov r5, r0
    mov r0, r8
    bl import_veneer_0004b8
    mov r1, r5
    nop {0}
    bl import_veneer_000970
    mov r5, r0

@ File offset 0x9644.
.Lloc_009644:
    mov r7, #2
    b .Lloc_009660

@ File offset 0x964c.
.Lloc_00964c:
    mov r1, #0
    mov r0, r8
    bl import_veneer_000378
    mov r5, r0

@ File offset 0x965c.
.Lloc_00965c:
    mov r7, #0

@ File offset 0x9660.
.Lloc_009660:
    cmp r5, #7
    cmpne r5, #532
    bne .Lloc_00968c
    mov r0, r8
    bl import_veneer_000588
    ldr r3, [r4, #16]
    mov r2, r0
    mov r1, #0
    mov r0, r3
    bl import_veneer_000978
    mov r6, #1

@ File offset 0x968c.
.Lloc_00968c:
    mov r3, #0
    ldr r0, [r4, #8]
    mov r2, r5
    mov r1, r3
    bl sub_00c09c
    nop {0}
    nop {0}
    bl import_veneer_000668
    mov r5, r0
    mov r0, r8
    bl import_veneer_000418
    str r7, [sp, #4]
    str r9, [sp]
    ldr ip, [r4, #16]
    mov r1, r0
    mov r3, r6
    mov r2, r5
    mov r0, ip
    bl import_veneer_000980

@ File offset 0x96d8.
.Lloc_0096d8:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x96e0.
.type sub_0096e0, %function
sub_0096e0:
    cmp r2, #0
    beq .Lloc_009710
    cmp r2, #1
    bne .Lloc_009734
    mov r1, r0
    ldr r0, [r0, #12]
    mov r2, #1
    cmp r0, #0
    beq .Lloc_009734
    ldr r3, [r0]
    ldr r3, [r3]
    bx r3

@ File offset 0x9710.
.Lloc_009710:
    ldr r3, [r0, #12]
    mov r1, r0
    mov r2, #0
    cmp r3, #0
    beq .Lloc_009734
    ldr r0, [r3]
    ldr ip, [r0]
    mov r0, r3
    bx ip

@ File offset 0x9734.
.Lloc_009734:
    bx lr

@ File offset 0x9738.
.type sub_009738, %function
sub_009738:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0x973c.
.type sub_00973c, %function
sub_00973c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_1_at_00973c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9744.
.type sub_009744, %function
sub_009744:
    ldr ip, .Lloc_009784
    mov r3, #0
    str r3, [r0, #12]
    str ip, [r0]
    str r3, [r0, #16]
    str r3, [r0, #20]
    str r3, [r0, #24]
    str r3, [r0, #28]
    add ip, r0, #4
    str r3, [r0, #32]
    strb r3, [r0, #56]
    stm ip, {r1, r2}
    str r3, [r0, #40]
    str r3, [r0, #48]
    str r3, [r0, #52]
    bx lr

@ File offset 0x9784.
.Lloc_009784:
    .fill 0x4, 1, 0x00

@ File offset 0x9788.
.type sub_009788, %function
sub_009788:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_009788, 0x4
#else
    b import_veneer_000830
#endif

@ File offset 0x978c.
.type sub_00978c, %function
sub_00978c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0x9790.
.type sub_009790, %function
sub_009790:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r6, [r0, #32]
    mov r0, r6
    bl import_veneer_000620
    mov r1, r0
    mov r0, #28
    bl import_veneer_000228
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_0097e8
    mov r4, r0
    mov r0, r6
    bl import_veneer_000620
    mov r1, r0
    mov r0, r4
    bl import_veneer_000988
    ldr r1, .Lloc_0097fc
    mov r2, #0
    strb r2, [r0, #24]
    mov r4, r0
    str r1, [r0]

@ File offset 0x97e8.
.Lloc_0097e8:
    mov r1, r4
    mov r0, r6
    bl import_veneer_000628
    strb r5, [r4, #24]
    pop {r4, r5, r6, pc}

@ File offset 0x97fc.
.Lloc_0097fc:
    .fill 0x4, 1, 0x00

@ File offset 0x9800.
.type sub_009800, %function
sub_009800:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_1_at_00973c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x9808.
.type sub_009808, %function
sub_009808:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0x980c.
.type sub_00980c, %function
sub_00980c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0x9810.
.type sub_009810, %function
sub_009810:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r1, #44]
    mov r1, #0
    bl import_veneer_0001a8
    cmp r0, #2
    beq .Lloc_009854
    ldrb r0, [r4, #24]
    mov r8, #0
    mov r6, #1
    cmp r0, #0
    mov r7, #2
    beq .Lloc_009870
    cmp r0, #1
    beq .Lloc_0098d0
    b .Lloc_009954

@ File offset 0x9854.
.Lloc_009854:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9870.
.Lloc_009870:
    nop {0}
    bl import_veneer_0001d0
    ldr r0, [r5, #44]
    ldr r1, [r4, #8]
    ldr r0, [r0, #220]
    cmp r1, #0
    ldr r0, [r0, #16]
    beq .Lloc_0098a4
    cmp r1, #1
    beq .Lloc_0098b8
    cmp r1, #2
    bne .Lloc_009970
    b .Lloc_009954

@ File offset 0x98a4.
.Lloc_0098a4:
    mov r1, #0
    bl sub_00aa6c
    str r6, [r4, #8]
    nop {0}
    b .Lloc_009970

@ File offset 0x98b8.
.Lloc_0098b8:
    nop {0}
    bl sub_00aa44
    cmp r0, #0
    nop {0}
    bne .Lloc_009930
    b .Lloc_009970

@ File offset 0x98d0.
.Lloc_0098d0:
    nop {0}
    bl import_veneer_0001d0
    ldr r0, [r5, #44]
    ldr r1, [r4, #8]
    ldr r0, [r0, #220]
    cmp r1, #5
    ldr r0, [r0, #16]
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_009948

@ File offset 0x98f4.
.Lloc_0098f4:
    .fill 0x4, 1, 0x00

@ File offset 0x98f8.
.Lloc_0098f8:
    .fill 0x4, 1, 0x00

@ File offset 0x98fc.
.Lloc_0098fc:
    .fill 0x4, 1, 0x00

@ File offset 0x9900.
.Lloc_009900:
    .fill 0x4, 1, 0x00

@ File offset 0x9904.
.Lloc_009904:
    .fill 0x4, 1, 0x00

@ File offset 0x9908.
.type sub_009908, %function
sub_009908:
    mov r1, #1
    bl sub_00aa6c
    str r6, [r4, #8]
    nop {0}
    b .Lloc_009948

@ File offset 0x991c.
.type sub_00991c, %function
sub_00991c:
    nop {0}
    bl sub_00aa44
    cmp r0, #0
    nop {0}
    beq .Lloc_009970

@ File offset 0x9930.
.Lloc_009930:
    str r7, [r4, #8]
    b .Lloc_009970

@ File offset 0x9938.
.type sub_009938, %function
sub_009938:
    mov r1, #2
    bl sub_00aa6c
    mov r0, #3
    str r0, [r4, #8]

@ File offset 0x9948.
.Lloc_009948:
    mov r6, r8

@ File offset 0x994c.
.type sub_00994c, %function
sub_00994c:
    cmp r6, #0
    beq .Lloc_009970

@ File offset 0x9954.
.Lloc_009954:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x995c.
.type sub_00995c, %function
sub_00995c:
    nop {0}
    bl sub_00aa44
    cmp r0, #0
    movne r0, #4
    strne r0, [r4, #8]

@ File offset 0x9970.
.Lloc_009970:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9978.
.type sub_009978, %function
sub_009978:
#ifdef CRO_USE_CPP
    cpp_body join_festa_release_result_at_009978, 0x10
#else
    push {r4, lr}
    bl import_veneer_000990
    pop {r4, lr}
    b import_veneer_000830
#endif

@ File offset 0x9988.
.type sub_009988, %function
sub_009988:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_009988, 0x4
#else
    b import_veneer_000990
#endif

@ File offset 0x998c.
.type sub_00998c, %function
sub_00998c:
    push {r4, r5, lr}
    mov r5, r1
    ldr r1, [r0, #12]
    mov r4, r0
    sub sp, sp, #20
    mov r0, #1
    strb r0, [r1, #2]
    ldr r0, [r4, #12]
    add r1, r0, #4
    mov r0, r5
    bl import_veneer_000998
    mov r0, r5
    bl import_veneer_0001e8
    ldr r1, [r4, #12]
    strb r0, [r1, #3]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000378
    ldr r1, [r4, #12]
    strh r0, [r1, #30]
    mov r1, #1
    mov r0, r5
    bl import_veneer_000378
    ldr r1, [r4, #12]
    strh r0, [r1, #32]
    mov r1, #2
    mov r0, r5
    bl import_veneer_000378
    ldr r1, [r4, #12]
    strh r0, [r1, #34]
    mov r1, #3
    mov r0, r5
    bl import_veneer_000378
    ldr r1, [r4, #12]
    strh r0, [r1, #36]
    mov r1, r5
    mov r0, sp
    bl import_veneer_000398
    ldrd r0, [sp, #8]
    ldr r3, [r4, #12]
    ldr r2, [sp]
    str r2, [r3, #52]
    ldr r2, [r4, #12]
    strd r0, [r2, #56]
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x9a44.
.type sub_009a44, %function
sub_009a44:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #28
    mov r7, r0
    mov r6, r1
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872
    mov r0, sp
    bl import_veneer_000258
    ldr r0, [r7, #12]
    ldr r1, [r0, #44]
    mov r0, sp
    bl import_veneer_000260
    add r0, pc, #260  @ .Ldata_009b8c
    mov r1, #7
    ldr r4, [r0]
    mov r0, r5
    bl import_veneer_000490
    cmp r0, #1
    beq .Lloc_009ab0
    cmp r0, #2
    beq .Lloc_009ad0
    cmp r0, #3
    bne .Lloc_009b0c
    b .Lloc_009af0

@ File offset 0x9ab0.
.Lloc_009ab0:
    mov r2, #44
    lsr r0, r4, #16
    lsl r2, r2, #8
    lsl r0, r0, #16
    and r1, r2, #65280
    orr r0, r0, #14
    orr r4, r0, r1
    b .Lloc_009b0c

@ File offset 0x9ad0.
.Lloc_009ad0:
    mov r1, #58
    lsr r0, r4, #16
    lsl r1, r1, #8
    lsl r0, r0, #16
    and r1, r1, #65280
    orr r0, r0, #21
    orr r4, r0, r1
    b .Lloc_009b0c

@ File offset 0x9af0.
.Lloc_009af0:
    mov r2, #86
    lsr r0, r4, #16
    lsl r2, r2, #8
    lsl r0, r0, #16
    and r1, r2, #65280
    orr r0, r0, #35
    orr r4, r0, r1

@ File offset 0x9b0c.
.Lloc_009b0c:
    mov r1, #100
    mov r0, sp
    bl import_veneer_000328
    and r1, r4, #255
    cmp r1, r0
    movhi r5, #3
    bhi .Lloc_009b3c
    lsl r1, r4, #16
    lsr r1, r1, #24
    cmp r1, r0
    movhi r5, #2
    movls r5, #1

@ File offset 0x9b3c.
.Lloc_009b3c:
    mov r0, #0
    str r0, [r6]
    str r0, [r6, #4]
    cmp r5, #0
    mov r4, r0
    str r0, [r6, #8]
    bls .Lloc_009b74

@ File offset 0x9b58.
.Lloc_009b58:
    mov r1, sp
    mov r0, r7
    bl sub_00b7e4
    str r0, [r6, r4, lsl #2]
    add r4, r4, #1
    cmp r5, r4
    bhi .Lloc_009b58

@ File offset 0x9b74.
.Lloc_009b74:
    nop {0}
    bl import_veneer_0009a0
    ldr r1, [r7, #12]
    str r0, [r1, #44]
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x9b8c.
.Ldata_009b8c:
    .word 0x00001e07

@ File offset 0x9b90.
.type sub_009b90, %function
sub_009b90:
    push {r4, lr}
    bl import_veneer_0009b8
    ldr r3, .Lloc_009bcc
    mov r2, #0
    str r2, [r0, #36]
    str r3, [r0]
    vldr s0, .Lliteral_009bc8
    str r2, [r0, #40]
    vstr s0, [r0, #44]
    add r3, r0, #8
    mov r1, #1
    vstr s0, [r0, #48]
    stm r3, {r1, r2}
    pop {r4, pc}

@ File offset 0x9bc8.
.Lliteral_009bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x9bcc.
.Lloc_009bcc:
    .fill 0x4, 1, 0x00

@ File offset 0x9bd0.
.type sub_009bd0, %function
sub_009bd0:
    add r0, r0, #44
    vstmia r0, {s0-s1}
    bx lr

@ File offset 0x9bdc.
.type sub_009bdc, %function
sub_009bdc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_write_fields_return_at_009bdc, 0x1c
    .set .Lloc_009bf4, sub_009bdc + 0x18
#else
    ldr r1, .Lloc_009bf4
    push {r4, lr}
    str r1, [r0], #12
    bl import_veneer_0009c0
    sub r0, r0, #12
    pop {r4, pc}

@ File offset 0x9bf4.
.Lloc_009bf4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x9bf8.
.type sub_009bf8, %function
sub_009bf8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0
    blx r2
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    beq .Lloc_009ca0
    bl import_veneer_000818
    ldr r0, [r0, #44]
    ldr r1, [r4, #12]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    bl import_veneer_0009c8
    bl import_veneer_000818
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r1, [r4, #8]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    bl import_veneer_0009d0
    ldr r0, [r4, #12]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_009c80
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]

@ File offset 0x9c80.
.Lloc_009c80:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_009c9c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]

@ File offset 0x9c9c.
.Lloc_009c9c:
    mov r0, #1

@ File offset 0x9ca0.
.Lloc_009ca0:
    pop {r4, r5, r6, pc}

@ File offset 0x9ca4.
.type sub_009ca4, %function
sub_009ca4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, #0
    ldr sl, .Lliteral_009e20
    vpush {d8-d10}
    sub sp, sp, #52
    vldr s16, .Lliteral_009e0c
    vldr s17, .Lliteral_009e10
    vldr s18, .Lliteral_009e14
    vldr s19, .Lliteral_009e18
    vldr s20, .Lliteral_009e1c

@ File offset 0x9cd0.
.Lloc_009cd0:
    add r0, r5, r5, lsl #1
    add r6, r4, r0, lsl #2
    ldr r0, [r6, #36]
    bl sub_00b78c
    mov fp, r0
    ldr r0, [r6, #40]
    cmp r0, #0
    bne .Lloc_009d0c
    ldr r1, [r4, #4]
    mov r0, #32
    bl import_veneer_000228
    cmp r0, #0
    ldrne r1, [r4, #4]
    blne sub_009ed0
    str r0, [r6, #40]

@ File offset 0x9d0c.
.Lloc_009d0c:
    mov r1, fp
    add r0, r4, #12
    bl sub_00d218
    mov r8, r0
    mov r1, fp
    add r0, r4, #12
    bl sub_00d180
    add r9, sp, #24
    mov r7, r0
    vstmia r9, {s16-s17}
    add r0, r4, #12
    vstr s16, [sp, #32]
    bl sub_009e94
    str r0, [sp, #12]
    mov r1, fp
    add r0, r4, #12
    bl sub_00d440
    stm sp, {r7, r8}
    add r7, r5, #1
    vmov s0, r7
    mov r1, r0
    ldr r0, [r6, #40]
    ldr r2, [sp, #12]
    mov r3, r9
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s18
    vmul.f32 s0, s0, s19
    vmul.f32 s0, s0, s20
    bl sub_00a79c
    ldr r0, [r6, #36]
    nop {0}
    bl sub_00e0a8
    ldr r2, [r6, #40]
    mov r1, r0
    mov r0, r2
    bl sub_009e24
    nop {0}
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    mov r1, sl
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0008f0
    ldrh r0, [r0]
    cmp r0, #5
    bcs .Lloc_009df4
    cmp r5, #0
    bne .Lloc_009df4
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_009df4
    ldr r2, [r0]
    ldr r2, [r2, #20]
    blx r2

@ File offset 0x9df4.
.Lloc_009df4:
    and r5, r7, #255
    cmp r5, #7
    bcc .Lloc_009cd0
    add sp, sp, #52
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9e0c.
.Lliteral_009e0c:
    .word 0x45834000

@ File offset 0x9e10.
.Lliteral_009e10:
    .fill 0x4, 1, 0x00

@ File offset 0x9e14.
.Lliteral_009e14:
    .word 0x42340000

@ File offset 0x9e18.
.Lliteral_009e18:
    .word 0x40490fdb

@ File offset 0x9e1c.
.Lliteral_009e1c:
    .word 0x3bb60b61

@ File offset 0x9e20.
.Lliteral_009e20:
    .word 0x000040a2

@ File offset 0x9e24.
.type sub_009e24, %function
sub_009e24:
    mov r3, r1
    ldr r1, [r0, #28]
    cmp r1, #1000
    beq .Lloc_009e54
    vmov s0, r3
    ldr r0, [r0, #12]
    mov r2, #31
    ldr r1, [r0]
    vcvt.f32.u32 s0, s0
    ldr ip, [r1, #68]
    mov r1, #1
    bx ip

@ File offset 0x9e54.
.Lloc_009e54:
    bx lr

@ File offset 0x9e58.
.type sub_009e58, %function
sub_009e58:
    push {lr}
    sub sp, sp, #20
    vldr s0, .Lliteral_009e90
    vldr s1, [sp, #24]
    vstr s0, [sp, #8]
    mov ip, r3
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    str ip, [sp]
    add r3, sp, #8
    vstr s1, [sp, #4]
    bl sub_00a79c
    add sp, sp, #20
    pop {pc}

@ File offset 0x9e90.
.Lliteral_009e90:
    .fill 0x4, 1, 0x00

@ File offset 0x9e94.
.type sub_009e94, %function
sub_009e94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_at_009e94_uint32, 0x3c
    .set .Lloc_009eb4, sub_009e94 + 0x20
#else
    push {r4, lr}
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq .Lloc_009eb4
    pop {r4, lr}
    mov r1, #10
    add r0, r0, #12
    b import_veneer_0009d8

@ File offset 0x9eb4.
.Lloc_009eb4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x9ed0.
.type sub_009ed0, %function
sub_009ed0:
    ldr r3, .Lloc_009f38
    push {r4, lr}
    add r4, r0, #4
    mov r2, #0
    str r3, [r0]
    stm r4, {r1, r2}
    str r2, [r0, #12]
    str r2, [r0, #16]!
    add r0, r0, #4
    bl import_veneer_0009e0
    sub r4, r0, #20
    mov r0, #1000
    str r0, [r4, #28]
    ldr r1, [r4, #4]
    mov r0, #44
    bl import_veneer_000228
    cmp r0, #0
    ldrne r1, [r4, #4]
    blne import_veneer_0009e8
    str r0, [r4, #16]
    ldr r1, [r4, #4]
    mov r2, #1
    add r0, r4, #20
    bl import_veneer_0009f0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x9f38.
.Lloc_009f38:
    .fill 0x4, 1, 0x00

@ File offset 0x9f3c.
.type sub_009f3c, %function
sub_009f3c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #360]
    cmp r0, #0
    beq .Lloc_009f98
    ldrb r0, [r4, #417]
    cmp r0, #0
    beq .Lloc_009f68
    cmp r0, #1
    bne .Lloc_009f98
    b .Lloc_009f84

@ File offset 0x9f68.
.Lloc_009f68:
    add r0, r4, #4
    bl import_veneer_0009f8
    ldrb r0, [r4, #417]
    add r0, r0, #1
    strb r0, [r4, #417]
    mov r0, #0
    pop {r4, pc}

@ File offset 0x9f84.
.Lloc_009f84:
    add r0, r4, #4
    bl import_veneer_000a00
    mov r0, #0
    str r0, [r4, #360]
    strb r0, [r4, #417]

@ File offset 0x9f98.
.Lloc_009f98:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x9fa0.
.type sub_009fa0, %function
sub_009fa0:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #52
    mov r4, r0
    bl import_veneer_000818
    ldr r7, [r0, #44]
    mov r0, r7
    bl import_veneer_000a08
    mov r5, r0
    ldrb r0, [r4, #416]
    ldr r6, [r4, #292]
    cmp r0, #0
    beq .Lloc_009ff0
    cmp r0, #1
    beq .Lloc_00a008
    cmp r0, #2
    beq .Lloc_00a11c
    cmp r0, #3
    moveq r0, #1
    beq .Lloc_00a154
    b .Lloc_00a15c

@ File offset 0x9ff0.
.Lloc_009ff0:
    mov r1, r6
    add r0, r5, #424
    bl import_veneer_000a10
    ldrb r0, [r4, #416]
    add r0, r0, #1
    strb r0, [r4, #416]

@ File offset 0xa008.
.Lloc_00a008:
    mov r1, r6
    add r0, r5, #424
    bl import_veneer_000a18
    cmp r0, #0
    nop {0}
    beq .Lloc_00a15c
    mov r1, r6
    mov r0, r5
    bl import_veneer_000a20
    nop {0}
    nop {0}
    bl import_veneer_000818
    ldr r5, [r0, #44]
    nop {0}
    bl import_veneer_000818
    ldr r6, [r0, #48]
    mov r0, r5
    bl import_veneer_000a08
    ldr r2, [r6, #52]!
    add lr, sp, #8
    ldr r1, [r6, #4]!
    mov ip, #0
    ldr r3, [r6, #12]
    stm lr, {r1, ip}
    add r6, r4, #240
    str r6, [sp, #24]
    stm sp, {r0, r2}
    add r0, sp, #16
    mov r1, sp
    stm r0, {r3, ip}
    ldrh r0, [r5, #124]
    strh r0, [sp, #28]
    ldrh r0, [r5, #124]
    strh r0, [sp, #30]
    add r0, r4, #4
    bl import_veneer_000a28
    add r0, r4, #364
    str r0, [sp, #32]
    ldr r0, [r5, #144]
    str r0, [sp, #40]
    ldr r0, [r5, #184]
    str r0, [sp, #36]
    bl import_veneer_000818
    ldr r0, [r0, #36]
    add r1, sp, #32
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [sp, #44]
    add r0, r4, #4
    bl import_veneer_000a30
    add r0, r4, #4
    nop {0}
    bl import_veneer_000a38
    add r0, r4, #4
    nop {0}
    bl import_veneer_000a40
    str r0, [r4, #360]
    ldr r1, [r7, #184]
    ldr r1, [r1, #80]
    str r1, [r0, #924]
    ldr r0, [r4, #360]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0
    blx r2
    ldrb r0, [r4, #416]
    add r0, r0, #1
    strb r0, [r4, #416]

@ File offset 0xa11c.
.Lloc_00a11c:
    ldr r0, [r4, #360]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq .Lloc_00a15c
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #1
    blx r2
    ldrb r0, [r4, #416]
    add r0, r0, #1
    strb r0, [r4, #416]
    mov r0, #1

@ File offset 0xa154.
.Lloc_00a154:
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0xa15c.
.Lloc_00a15c:
    add sp, sp, #52
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0xa168.
.type sub_00a168, %function
sub_00a168:
#ifdef CRO_USE_CPP
    cpp_body join_festa_indirect_dispatch_at_00a168_uint32, 0x4c
    .set .Lloc_00a1b0, sub_00a168 + 0x48
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_00a1b0
    bl import_veneer_000a48
    cmp r0, #0
    beq .Lloc_00a1b0
    ldr r0, [r4, #12]
    bl import_veneer_000a50
    cmp r0, #0
    beq .Lloc_00a1b0
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    pop {r4, lr}
    mov r1, #31
    bx r2

@ File offset 0xa1b0.
.Lloc_00a1b0:
    pop {r4, pc}
#endif

@ File offset 0xa1b4.
.type sub_00a1b4, %function
sub_00a1b4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    add r0, r1, #1
    vmov s0, r0
    vldr s2, .Lliteral_00a4f0
    vldr s3, .Lliteral_00a4f4
    vldr s1, .Lliteral_00a4f8
    mov r5, r1
    vpush {d8-d11}
    vcvt.f32.u32 s0, s0
    sub sp, sp, #148
    mov r6, r2
    mov r8, r3
    vldr s23, .Lliteral_00a4fc
    vmul.f32 s0, s0, s2
    vmul.f32 s0, s0, s3
    vmul.f32 s21, s0, s1
    bl import_veneer_000380
    bl import_veneer_000498
    vldr s22, .Lliteral_00a500
    cmp r0, #0
    beq .Lloc_00a21c
    bl import_veneer_000380
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_00a258

@ File offset 0xa21c.
.Lloc_00a21c:
    vmov.f32 s16, s23
    vldr s20, .Lliteral_00a504
    vldr s1, .Lliteral_00a508
    cmp r6, #7
    vmov.f32 s18, s16
    vmov.f32 s17, s18
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_00a38c

@ File offset 0xa23c.
.Lloc_00a23c:
    .fill 0x4, 1, 0x00

@ File offset 0xa240.
.Lloc_00a240:
    .fill 0x4, 1, 0x00

@ File offset 0xa244.
.Lloc_00a244:
    .fill 0x4, 1, 0x00

@ File offset 0xa248.
.Lloc_00a248:
    .fill 0x4, 1, 0x00

@ File offset 0xa24c.
.Lloc_00a24c:
    .fill 0x4, 1, 0x00

@ File offset 0xa250.
.Lloc_00a250:
    .fill 0x4, 1, 0x00

@ File offset 0xa254.
.Lloc_00a254:
    .fill 0x4, 1, 0x00

@ File offset 0xa258.
.Lloc_00a258:
    ldr r0, .Lloc_00a50c
    ldr r7, .Lloc_00a510
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a31c
    ldr r0, .Lloc_00a50c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00a31c
    add r0, r7, #0
    vldr s0, .Lliteral_00a514
    vldr s1, .Lliteral_00a518
    vstr s0, [r0]
    vstr s23, [r0, #4]
    vstr s1, [r0, #8]
    vldr s0, .Lliteral_00a51c
    vldr s1, .Lliteral_00a520
    vstr s0, [r7, #12]
    vstr s23, [r7, #16]
    vstr s1, [r7, #20]
    vldr s1, .Lliteral_00a524
    vldr s0, .Lliteral_00a528
    vstr s1, [r7, #24]
    vstr s23, [r7, #28]
    vstr s0, [r7, #32]
    vldr s1, .Lliteral_00a52c
    vldr s0, .Lliteral_00a530
    vstr s1, [r7, #36]
    vstr s23, [r7, #40]
    mov r0, r7
    vstr s0, [r7, #44]
    vldr s1, .Lliteral_00a534
    vldr s0, .Lliteral_00a538
    vstr s1, [r0, #48]
    vstr s23, [r0, #52]
    vstr s0, [r0, #56]
    vldr s0, .Lliteral_00a53c
    vldr s1, .Lliteral_00a540
    vstr s0, [r0, #60]
    vstr s23, [r0, #64]
    vstr s1, [r0, #68]
    vldr s1, .Lliteral_00a544
    vldr s0, .Lliteral_00a548
    vstr s1, [r7, #72]
    vstr s23, [r7, #76]
    ldr r0, .Lloc_00a50c
    vstr s0, [r7, #80]
    bl import_veneer_000a60

@ File offset 0xa31c.
.Lloc_00a31c:
    add r0, r5, r5, lsl #1
    add r0, r7, r0, lsl #2
    vldr s16, [r0]
    vldr s17, [r0, #8]
    b .Lloc_00a4ac

@ File offset 0xa330.
.type sub_00a330, %function
sub_00a330:
    vmov.f32 s0, s21
    vldr s17, .Lliteral_00a54c
    vldr s1, .Lliteral_00a550
    add r0, r4, #364
    bl sub_009bd0
    nop {0}
    nop {0}
    b .Lloc_00a38c

@ File offset 0xa350.
.type sub_00a350, %function
sub_00a350:
    vmov.f32 s0, s21
    vldr s17, .Lliteral_00a554
    add r0, r4, #364
    bl sub_009bd0
    nop {0}
    nop {0}
    b .Lloc_00a38c

@ File offset 0xa36c.
.type sub_00a36c, %function
sub_00a36c:
    vmov.f32 s0, s21
    vldr s17, .Lliteral_00a558
    add r0, r4, #364
    bl sub_009bd0
    nop {0}
    nop {0}
    b .Lloc_00a38c

@ File offset 0xa388.
.type sub_00a388, %function
sub_00a388:
    vldr s17, .Lliteral_00a55c

@ File offset 0xa38c.
.Lloc_00a38c:
    vmov.f32 s19, s18
    ldr r1, .Lloc_00a560
    mov r0, sp
    mov r3, #3
    mov r2, #16
    bl import_veneer_000718
    vstr s22, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s19, [r0, #12]
    vstr s16, [r0, #16]
    vstr s22, [r0, #20]
    vstr s16, [r0, #24]
    vstr s18, [r0, #28]
    add r0, r0, #32
    vmov.f32 s0, s21
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s22, [r0, #8]
    vstr s17, [r0, #12]
    add r7, sp, #48
    bl import_veneer_000728
    vmov.f32 s17, s0
    vmov.f32 s0, s21
    bl import_veneer_000730
    vmov.f32 s18, s0
    ldr r1, .Lloc_00a560
    mov r0, r7
    mov r3, #3
    mov r2, #16
    vneg.f32 s19, s18
    bl import_veneer_000718
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s18, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s22, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s19, [r0]
    add r9, sp, #48
    vstmia r1, {s16-s17}
    mov r7, sp
    vstr s16, [r0, #12]
    ldr r1, .Lloc_00a560
    add r0, sp, #96
    mov r3, #3
    mov r2, #16
    bl import_veneer_000718
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s16, [r0, #40]
    vstr s16, [r0, #44]
    mov r2, r7
    mov r1, r9
    bl import_veneer_000a68
    vmov.f32 s2, s20
    vldr s1, [sp, #108]
    vldr s0, [sp, #140]
    vadd.f32 s17, s20, s0
    vadd.f32 s16, s2, s1

@ File offset 0xa4ac.
.Lloc_00a4ac:
    vmov.f32 s0, s21
    bl import_veneer_000730
    vmov.f32 s18, s0
    vmov.f32 s0, s21
    bl import_veneer_000728
    vldr s3, .Lliteral_00a564
    vldr s2, .Lliteral_00a568
    vmul.f32 s1, s0, s3
    vadd.f32 s0, s1, s22
    vcmpe.f32 s0, s23
    vmrs APSR_nzcv, fpscr
    blt .Lloc_00a56c
    vadd.f32 s0, s0, s22
    vsqrt.f32 s1, s0
    vdiv.f32 s0, s18, s1
    vmul.f32 s1, s1, s2
    b .Lloc_00a57c

@ File offset 0xa4f0.
.Lliteral_00a4f0:
    .word 0x42340000

@ File offset 0xa4f4.
.Lliteral_00a4f4:
    .word 0x40490fdb

@ File offset 0xa4f8.
.Lliteral_00a4f8:
    .word 0x3bb60b61

@ File offset 0xa4fc.
.Lliteral_00a4fc:
    .fill 0x4, 1, 0x00

@ File offset 0xa500.
.Lliteral_00a500:
    .word 0x3f800000

@ File offset 0xa504.
.Lliteral_00a504:
    .word 0x45834000

@ File offset 0xa508.
.Lliteral_00a508:
    .word 0x448d4000

@ File offset 0xa50c.
.Lloc_00a50c:
    .fill 0x4, 1, 0x00

@ File offset 0xa510.
.Lloc_00a510:
    .fill 0x4, 1, 0x00

@ File offset 0xa514.
.Lliteral_00a514:
    .word 0x45ad3800

@ File offset 0xa518.
.Lliteral_00a518:
    .word 0x457a0000

@ File offset 0xa51c.
.Lliteral_00a51c:
    .word 0x45809000

@ File offset 0xa520.
.Lliteral_00a520:
    .word 0x45351000

@ File offset 0xa524.
.Lliteral_00a524:
    .word 0x456f3000

@ File offset 0xa528.
.Lliteral_00a528:
    .word 0x45277000

@ File offset 0xa52c.
.Lliteral_00a52c:
    .word 0x45258000

@ File offset 0xa530.
.Lliteral_00a530:
    .word 0x457d1000

@ File offset 0xa534.
.Lliteral_00a534:
    .word 0x45a88800

@ File offset 0xa538.
.Lliteral_00a538:
    .word 0x4544a000

@ File offset 0xa53c.
.Lliteral_00a53c:
    .word 0x453af000

@ File offset 0xa540.
.Lliteral_00a540:
    .word 0x458e3800

@ File offset 0xa544.
.Lliteral_00a544:
    .word 0x45385000

@ File offset 0xa548.
.Lliteral_00a548:
    .word 0x45956000

@ File offset 0xa54c.
.Lliteral_00a54c:
    .word 0x447f0000

@ File offset 0xa550.
.Lliteral_00a550:
    .word 0x448fc000

@ File offset 0xa554.
.Lliteral_00a554:
    .word 0x44840000

@ File offset 0xa558.
.Lliteral_00a558:
    .word 0x44804000

@ File offset 0xa55c.
.Lliteral_00a55c:
    .word 0x44960000

@ File offset 0xa560.
.Lloc_00a560:
    .fill 0x4, 1, 0x00

@ File offset 0xa564.
.Lliteral_00a564:
    .word 0x40000000

@ File offset 0xa568.
.Lliteral_00a568:
    .word 0x3f000000

@ File offset 0xa56c.
.Lloc_00a56c:
    vsub.f32 s1, s3, s1
    vsqrt.f32 s0, s1
    vdiv.f32 s1, s18, s0
    vmul.f32 s0, s0, s2

@ File offset 0xa57c.
.Lloc_00a57c:
    mov r0, #0
    vstr s22, [r4, #248]
    add r3, r4, #280
    str r0, [r4, #272]
    vmov.f32 s2, s23
    add r2, r5, #50
    str r0, [r4, #276]
    stm r3, {r0, r2}
    cmp r6, #7
    vstr s16, [r4, #244]
    vstr s17, [r4, #252]
    vstr s2, [r4, #256]
    vstr s0, [r4, #260]
    vstr s23, [r4, #264]
    vstr s1, [r4, #268]
    mov r1, #7
    str r8, [r4, #292]
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_00a650

@ File offset 0xa5c8.
.Lloc_00a5c8:
    .fill 0x4, 1, 0x00

@ File offset 0xa5cc.
.Lloc_00a5cc:
    .fill 0x4, 1, 0x00

@ File offset 0xa5d0.
.Lloc_00a5d0:
    .fill 0x4, 1, 0x00

@ File offset 0xa5d4.
.Lloc_00a5d4:
    .fill 0x4, 1, 0x00

@ File offset 0xa5d8.
.Lloc_00a5d8:
    .fill 0x4, 1, 0x00

@ File offset 0xa5dc.
.Lloc_00a5dc:
    .fill 0x4, 1, 0x00

@ File offset 0xa5e0.
.Lloc_00a5e0:
    .fill 0x4, 1, 0x00

@ File offset 0xa5e4.
.type sub_00a5e4, %function
sub_00a5e4:
    ldr r2, .Lliteral_00a66c
    str r1, [r4, #288]
    str r2, [r4, #296]
    b .Lloc_00a650

@ File offset 0xa5f4.
.type sub_00a5f4, %function
sub_00a5f4:
    ldr r2, .Lliteral_00a670
    str r1, [r4, #288]
    str r2, [r4, #296]
    b .Lloc_00a650

@ File offset 0xa604.
.type sub_00a604, %function
sub_00a604:
    ldr r2, .Lliteral_00a674
    str r1, [r4, #288]
    str r2, [r4, #296]
    b .Lloc_00a650

@ File offset 0xa614.
.type sub_00a614, %function
sub_00a614:
    ldr r2, .Lliteral_00a678
    str r1, [r4, #288]
    str r2, [r4, #296]
    b .Lloc_00a650

@ File offset 0xa624.
.type sub_00a624, %function
sub_00a624:
    ldr r2, .Lliteral_00a67c
    str r1, [r4, #288]
    str r2, [r4, #296]
    b .Lloc_00a650

@ File offset 0xa634.
.type sub_00a634, %function
sub_00a634:
    ldr r2, .Lliteral_00a680
    str r1, [r4, #288]
    str r2, [r4, #296]
    b .Lloc_00a650

@ File offset 0xa644.
.type sub_00a644, %function
sub_00a644:
    ldr r2, .Lliteral_00a684
    str r1, [r4, #288]
    str r2, [r4, #296]

@ File offset 0xa650.
.Lloc_00a650:
    str r0, [r4, #300]
    str r0, [r4, #304]
    strb r0, [r4, #416]
    strb r0, [r4, #417]
    add sp, sp, #148
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa66c.
.Lliteral_00a66c:
    .word 0x000016a8

@ File offset 0xa670.
.Lliteral_00a670:
    .word 0x000016a9

@ File offset 0xa674.
.Lliteral_00a674:
    .word 0x000016aa

@ File offset 0xa678.
.Lliteral_00a678:
    .word 0x000016ab

@ File offset 0xa67c.
.Lliteral_00a67c:
    .word 0x000016ac

@ File offset 0xa680.
.Lliteral_00a680:
    .word 0x000016ad

@ File offset 0xa684.
.Lliteral_00a684:
    .word 0x000016ae

@ File offset 0xa688.
.type sub_00a688, %function
sub_00a688:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_loaded_at_00a688, 0xc
#else
    ldr r0, [r0, #12]
    ldr r0, [r0, #48]
    b import_veneer_000a70
#endif

@ File offset 0xa694.
.type sub_00a694, %function
sub_00a694:
    ldr r1, .Lloc_00a6d4
    push {r4, r5, r6, lr}
    str r1, [r0], #4
    bl import_veneer_000a78
    sub r4, r0, #4
    mov r1, #120
    add r0, r0, #236
    bl import_veneer_000a80
    mov r5, #0
    add r0, r4, #364
    str r5, [r4, #360]
    bl sub_009b90
    sub r0, r0, #364
    strb r5, [r0, #416]
    strb r5, [r0, #417]
    pop {r4, r5, r6, pc}

@ File offset 0xa6d4.
.Lloc_00a6d4:
    .fill 0x4, 1, 0x00

@ File offset 0xa6d8.
.type sub_00a6d8, %function
sub_00a6d8:
    push {r4, r5, r6, lr}
    mov r5, r2
    ldr r2, .Lloc_00a798
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r2, [r4]
    str r0, [r4, #8]
    mov r6, r1
    str r0, [r4, #12]
    bl import_veneer_000818
    ldr r0, [r0, #36]
    mov r1, r6
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000290
    str r0, [r4, #12]
    ldrb r0, [r0]
    cmp r0, #125
    movcs r0, #0
    bcs .Lloc_00a740
    ldr r1, [r5]
    rsb r2, r0, r0, lsl #3
    add r0, r2, r0, lsl #5
    add r0, r1, r0, lsl #2

@ File offset 0xa740.
.Lloc_00a740:
    str r0, [r4, #4]
    ldr r1, [r0, #4]
    ands r1, r1, #255
    cmpne r1, #2
    cmpne r1, #5
    bne .Lloc_00a790
    ldr r0, [r0, #28]
    cmp r0, #83
    ldrcc r1, [r5, #8]
    addcc r0, r0, r0, lsl #2
    addcc r0, r1, r0, lsl #4
    movcs r0, #0
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_00a790
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xa790.
.Lloc_00a790:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xa798.
.Lloc_00a798:
    .fill 0x4, 1, 0x00

@ File offset 0xa79c.
.type sub_00a79c, %function
sub_00a79c:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    mov r8, r2
    vpush {d0}
    vpush {d8}
    sub sp, sp, #12
    vmov.f32 s16, s0
    ldr r6, [sp, #84]
    ldr r7, [sp, #80]
    mov r0, sp
    bl import_veneer_000a88
    mov r1, r5
    mov r0, sp
    bl import_veneer_000a90
    ldr fp, .Lloc_00aa34
    ldr sl, .Lloc_00aa38
    ldr r5, [r4, #16]
    mov r9, sp
    ldr r0, [fp]
    cmp r0, #0
    bne .Lloc_00a834
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_00a814
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xa814.
.Lloc_00a814:
    cmp r5, #0
    bne .Lloc_00a830
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xa830.
.Lloc_00a830:
    str r5, [sl]

@ File offset 0xa834.
.Lloc_00a834:
    ldr r0, [fp]
    mov r1, r9
    add r0, r0, #1
    str r0, [fp]
    ldr r0, .Lloc_00aa3c
    ldr r0, [r0]
    bl import_veneer_000a98
    mov r5, r0
    ldr r0, [fp]
    mov r9, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [fp]
    streq r9, [sl]
    bge .Lloc_00a884
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xa884.
.Lloc_00a884:
    mov r0, sp
    str r5, [r4, #8]
    bl import_veneer_000aa0
    str r8, [sp]
    ldr r2, [r4, #16]
    ldr r3, [r4, #4]
    mov r1, #0
    add r0, r4, #20
    bl import_veneer_000aa8
    ldr r1, [r4, #4]
    mov r0, #216
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    blne import_veneer_000ab0
    str r0, [r4, #12]
    str r9, [sp]
    ldr r1, [r4, #16]
    ldrd r2, [r4, #4]
    bl import_veneer_000ab8
    ldr r0, [r4, #12]
    add r1, r4, #20
    bl import_veneer_000ac0
    cmp r7, #1000
    mov r5, #31
    beq .Lloc_00a92c
    str r5, [sp, #4]
    str r9, [sp]
    ldr r0, [r4, #12]
    ldr r1, [r4, #4]
    mov r3, r7
    ldr r2, [r0]
    ldr ip, [r2, #32]
    mov r2, #0
    blx ip
    ldr r0, [r4, #12]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, r7
    blx ip

@ File offset 0xa92c.
.Lloc_00a92c:
    vldr s17, .Lliteral_00aa40
    cmp r6, #1000
    mov r3, r6
    str r6, [r4, #28]
    beq .Lloc_00a9b4
    mov r0, #1
    stm sp, {r0, r5}
    ldr r0, [r4, #12]
    ldr r1, [r4, #4]
    ldr r2, [r0]
    ldr ip, [r2, #32]
    mov r2, #0
    blx ip
    ldr r0, [r4, #12]
    ldr r1, [r4, #28]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #44]
    mov r2, #1
    blx ip
    ldr r0, [r4, #12]
    vmov.f32 s0, s17
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #1
    blx r3
    ldr r0, [r4, #12]
    vmov.f32 s0, s17
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #1
    blx r3

@ File offset 0xa9b4.
.Lloc_00a9b4:
    vmov.f32 s0, s17
    vmov.f32 s1, s16
    ldr r0, [r4, #12]
    mov r1, #5
    vmov.f32 s2, s0
    bl import_veneer_000ac8
    ldr r0, [r4, #12]
    ldr r1, [sp, #40]
    bl import_veneer_000ad0
    nop {0}
    nop {0}
    bl import_veneer_000818
    nop {0}
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r1, [r4, #8]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    bl import_veneer_000818
    ldr r0, [r0, #44]
    ldr r1, [r4, #12]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    add sp, sp, #12
    vpop {d8}
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000ad8

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0xaa34.
.Lloc_00aa34:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0xaa38.
.Lloc_00aa38:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0xaa3c.
.Lloc_00aa3c:
    .fill 0x4, 1, 0x00

@ File offset 0xaa40.
.Lliteral_00aa40:
    .fill 0x4, 1, 0x00

@ File offset 0xaa44.
.type sub_00aa44, %function
sub_00aa44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_00aa44, 0x28
    .set .Lloc_00aa68, sub_00aa44 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    mov r1, #0
    bl sub_00ad4c
    cmp r0, #0
    beq .Lloc_00aa68
    mov r0, #1
    strb r0, [r4, #40]

@ File offset 0xaa68.
.Lloc_00aa68:
    pop {r4, pc}
#endif

@ File offset 0xaa6c.
.type sub_00aa6c, %function
sub_00aa6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_00aa6c_uint32, 0x4c
    .set .Lloc_00aaa0, sub_00aa6c + 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_00aaa0
    ldr r0, [r4, #24]
    bl sub_0078f0
    mov r1, r0
    mov r0, r4
    bl sub_00af00
    mov r0, #0
    strb r0, [r4, #40]
    pop {r4, pc}

@ File offset 0xaaa0.
.Lloc_00aaa0:
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000248
#endif

@ File offset 0xaab8.
.type sub_00aab8, %function
sub_00aab8:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d9}
    sub sp, sp, #16
    ldr r0, [r0, #32]
    add r0, r0, #260
    vldmia r0, {s17-s19}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r0, [r0, #204]
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_00abd0
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r0, [r0, #204]
    ldr r0, [r0, #12]
    bl import_veneer_000ae0
    cmp r0, #0
    beq .Lloc_00abd0
    vldr s16, .Lliteral_00abec
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r0, [r0, #204]
    ldr r0, [r0, #12]
    bl import_veneer_000ae8
    cmp r0, #0
    ldr r0, [r4, #32]
    vmov.f32 s3, s16
    vmov.f32 s4, s16
    vldr s1, [r4, #12]
    vldr s2, [r0, #284]
    vldrne s0, [r4, #8]
    vldreq s0, [r4, #4]
    vmul.f32 s10, s2, s3
    add r0, r0, #272
    vmul.f32 s11, s2, s1
    vldmia r0, {s5-s7}
    vmul.f32 s8, s2, s4
    vmul.f32 s9, s2, s0
    vmls.f32 s10, s5, s1
    vmla.f32 s11, s5, s3
    vmla.f32 s8, s6, s3
    vmla.f32 s9, s7, s3
    vmls.f32 s10, s6, s4
    vmla.f32 s11, s6, s0
    vmla.f32 s8, s7, s1
    vmla.f32 s9, s5, s4
    vmls.f32 s10, s7, s0
    vmls.f32 s11, s7, s4
    vneg.f32 s4, s5
    vmls.f32 s8, s5, s0
    vmls.f32 s9, s6, s1
    vneg.f32 s6, s6
    vneg.f32 s5, s7
    vmul.f32 s0, s10, s4
    vmul.f32 s1, s10, s6
    vmul.f32 s3, s10, s5
    vmla.f32 s0, s11, s2
    vmla.f32 s1, s8, s2
    vmla.f32 s3, s9, s2
    vmla.f32 s0, s8, s5
    vmla.f32 s1, s9, s4
    vmla.f32 s3, s11, s6
    vmls.f32 s0, s9, s6
    vmls.f32 s1, s11, s5
    vmls.f32 s3, s8, s4
    vadd.f32 s17, s17, s0
    vadd.f32 s18, s18, s1
    vadd.f32 s19, s19, s3

@ File offset 0xabd0.
.Lloc_00abd0:
    mov r1, sp
    vstmia sp, {s17-s19}
    ldr r0, [r4, #24]
    bl sub_00de2c
    add sp, sp, #16
    vpop {d8-d9}
    pop {r4, pc}

@ File offset 0xabec.
.Lliteral_00abec:
    .fill 0x4, 1, 0x00

@ File offset 0xabf0.
.type sub_00abf0, %function
sub_00abf0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    cmp r0, #5
    bcs .Lloc_00ac28
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00ac20
    bl sub_00b5d8
    cmp r0, #0
    beq .Lloc_00ac2c

@ File offset 0xac20.
.Lloc_00ac20:
    mov r0, #5
    str r0, [r4, #72]

@ File offset 0xac28.
.Lloc_00ac28:
    mov r0, #1

@ File offset 0xac2c.
.Lloc_00ac2c:
    pop {r4, pc}

@ File offset 0xac30.
.type sub_00ac30, %function
sub_00ac30:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #1024]
    ldr r1, [r0]
    ldr r4, [r1, #4]
    cmp r4, r1
    beq .Lloc_00acb4

@ File offset 0xac50.
.Lloc_00ac50:
    ldr r0, [r4, #8]
    ldr r0, [r0, #4]
    mov r7, r0
    mov r0, r6
    ldr r0, [r0, #4]
    cmp r7, r0
    nop {0}
    bne .Lloc_00acb8
    mov r0, r6
    bl sub_00dc04
    ldr r1, [r5, #1024]
    ldr r0, [r1]
    cmp r4, r0
    beq .Lloc_00acb4
    ldm r4, {r0, r2}
    str r2, [r0, #4]
    ldrd r2, [r4]
    mov r0, #0
    str r2, [r3]
    strb r0, [r4, #12]
    str r0, [r4]
    str r0, [r4, #4]
    ldr r0, [r1, #16]
    sub r0, r0, #1
    str r0, [r1, #16]

@ File offset 0xacb4.
.Lloc_00acb4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xacb8.
.Lloc_00acb8:
    ldr r0, [r5, #1024]
    ldr r4, [r4, #4]
    ldr r0, [r0]
    cmp r4, r0
    bne .Lloc_00ac50
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xacd0.
.type sub_00acd0, %function
sub_00acd0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #72]
    mov r5, r1
    cmp r0, #5
    beq .Lloc_00acfc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xacfc.
.Lloc_00acfc:
    mov r0, #0

@ File offset 0xad00.
.Lloc_00ad00:
    add r1, r4, r0, lsl #2
    ldr r1, [r1, #8]
    cmp r1, #0
    beq .Lloc_00ad24
    ldr r1, [r1, #612]
    cmp r1, r5
    bne .Lloc_00ad24
    str r0, [r4, #72]
    pop {r4, r5, r6, pc}

@ File offset 0xad24.
.Lloc_00ad24:
    add r0, r0, #1
    and r0, r0, #255
    cmp r0, #5
    bcc .Lloc_00ad00
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000248

@ File offset 0xad4c.
.type sub_00ad4c, %function
sub_00ad4c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    cmp r0, #5
    bcs .Lloc_00ad84
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00ad7c
    bl sub_00b214
    cmp r0, #0
    beq .Lloc_00ad88

@ File offset 0xad7c.
.Lloc_00ad7c:
    mov r0, #5
    str r0, [r4, #68]

@ File offset 0xad84.
.Lloc_00ad84:
    mov r0, #1

@ File offset 0xad88.
.Lloc_00ad88:
    pop {r4, pc}

@ File offset 0xad8c.
.type sub_00ad8c, %function
sub_00ad8c:
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8-d9}
    sub sp, sp, #12
    ldrb r0, [r0, #36]
    cmp r0, #0
    ldrbne r0, [r4, #40]
    cmpne r0, #1
    beq .Lloc_00adf0
    ldrb r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_00adf0
    cmp r0, #1
    beq .Lloc_00adfc
    cmp r0, #2
    beq .Lloc_00aecc
    cmp r0, #3
    bne .Lloc_00adf0
    ldr r0, [r4, #20]
    mov r1, #0
    bl sub_00ad4c
    cmp r0, #0
    movne r0, #1
    beq .Lloc_00adf0

@ File offset 0xadec.
.Lloc_00adec:
    strb r0, [r4, #28]

@ File offset 0xadf0.
.Lloc_00adf0:
    add sp, sp, #12
    vpop {d8-d9}
    pop {r4, r5, pc}

@ File offset 0xadfc.
.Lloc_00adfc:
    mov r0, r4
    bl sub_00aab8
    movs r5, r0
    nop {0}
    beq .Lloc_00adf0
    ldr r0, [r4, #32]
    add r0, r0, #260
    vldmia r0, {s16-s18}
    ldr r0, [r4, #24]
    bl sub_00795c
    cmp r0, #5
    nop {0}
    beq .Lloc_00ae48
    add sp, sp, #12
    mov r1, r5
    vpop {d8-d9}
    mov r0, r4
    pop {r4, r5, lr}
    b sub_00af00

@ File offset 0xae48.
.Lloc_00ae48:
    vstmia sp, {s16-s18}
    mov r1, sp
    ldr r0, [r4, #24]
    bl sub_00dd88
    cmp r0, #0
    nop {0}
    beq .Lloc_00adf0
    vstmia sp, {s16-s18}
    mov r1, sp
    ldr r0, [r4, #24]
    bl sub_00dcc8
    movs r5, r0
    nop {0}
    beq .Lloc_00aeac
    ldr r0, [r0, #4]
    ldr r2, [r4, #20]
    mov r1, r0
    mov r0, r2
    bl sub_00acd0
    ldr r0, [r4, #24]
    mov r1, r5
    bl sub_00ac30
    mov r0, #2
    nop {0}
    b .Lloc_00adec

@ File offset 0xaeac.
.Lloc_00aeac:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    add sp, sp, #12
    vpop {d8-d9}
    pop {r4, r5, pc}

@ File offset 0xaecc.
.Lloc_00aecc:
    ldr r0, [r4, #20]
    bl sub_00abf0
    cmp r0, #0
    nop {0}
    beq .Lloc_00adf0
    mov r0, r4
    bl sub_00aab8
    add sp, sp, #12
    mov r1, r0
    vpop {d8-d9}
    mov r0, r4
    pop {r4, r5, lr}
    mov r0, r0

@ File offset 0xaf00.
.type sub_00af00, %function
sub_00af00:
    push {r4, r5, r6, lr}
    movs r5, r1
    sub sp, sp, #16
    mov r4, r0
    beq .Lloc_00af78
    mov r0, r1
    ldrsb r0, [r0, #28]
    cmp r0, #0
    beq .Lloc_00af78
    mov r1, r5
    mov r0, sp
    bl sub_00b094
    mov r0, r5
    ldr r0, [r0, #4]
    mov r6, r0
    mov r0, r5
    ldr r0, [r0, #24]
    ldr ip, [r4, #20]
    mov r1, r0
    mov r3, sp
    mov r2, r6
    mov r0, ip
    bl sub_007490
    ldr r0, [r4, #24]
    mov r1, r5
    bl sub_007a60
    mov r0, #3

@ File offset 0xaf6c.
.Lloc_00af6c:
    strb r0, [r4, #28]
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xaf78.
.Lloc_00af78:
    mov r0, #1
    b .Lloc_00af6c

@ File offset 0xaf80.
.type sub_00af80, %function
sub_00af80:
    push {r0, r1, r2, r3}
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0, #156]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_00b088

@ File offset 0xaf9c.
.Lloc_00af9c:
    ldr r0, [r6, #140]
    add r5, r6, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00afc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xafc4.
.Lloc_00afc4:
    ldr r1, [r5, #12]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldrsb r0, [r0, #28]
    cmp r0, #0
    nop {0}
    beq .Lloc_00b078
    ldr r0, [r6, #140]
    add r5, r6, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00b00c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xb00c.
.Lloc_00b00c:
    ldr r1, [r5, #12]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r0, [r0, #24]
    add r1, sp, #24
    nop {0}
    bl import_veneer_000888
    cmp r0, #0
    nop {0}
    beq .Lloc_00b078
    ldr r0, [r6, #140]
    add r5, r6, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00b060
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xb060.
.Lloc_00b060:
    ldr r0, [r5, #12]
    ldr r0, [r0, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    pop {r4, r5, r6}
    ldr pc, [sp], #20

@ File offset 0xb078.
.Lloc_00b078:
    ldr r0, [r6, #156]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00af9c

@ File offset 0xb088.
.Lloc_00b088:
    pop {r4, r5, r6}
    mov r0, #0
    ldr pc, [sp], #20

@ File offset 0xb094.
.type sub_00b094, %function
sub_00b094:
#ifdef CRO_USE_CPP
    cpp_body join_festa_field_access_at_00b094_uint32, 0x1c
#else
    ldr r2, [r1, #8]
    str r2, [r0]
    ldr r2, [r1, #12]
    str r2, [r0, #4]
    ldr r1, [r1, #16]
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0xb0b0.
.type sub_00b0b0, %function
sub_00b0b0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #32
    mov r6, r0
    mov r8, r1
    bl import_veneer_0001d0
    bl import_veneer_000838
    mov r7, r0
    ldr r0, [r0]
    ldr r4, [r0, #4]
    ldr r0, [r7]
    cmp r4, r0
    beq .Lloc_00b12c

@ File offset 0xb0e0.
.Lloc_00b0e0:
    ldr r5, [r4, #8]
    cmp r5, #0
    beq .Lloc_00b11c
    mov r1, r8
    add r0, sp, #16
    bl import_veneer_000398
    add ip, sp, #16
    ldm ip, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    mov r1, sp
    mov r0, r5
    bl import_veneer_000888
    cmp r0, #0
    nop {0}
    bne .Lloc_00b194

@ File offset 0xb11c.
.Lloc_00b11c:
    ldr r4, [r4, #4]
    ldr r0, [r7]
    cmp r4, r0
    bne .Lloc_00b0e0

@ File offset 0xb12c.
.Lloc_00b12c:
    ldr r0, [r6, #156]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_00b194

@ File offset 0xb13c.
.Lloc_00b13c:
    ldr r0, [r6, #140]
    add r5, r6, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00b164
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xb164.
.Lloc_00b164:
    ldr r1, [r5, #12]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldrsb r0, [r0, #28]
    cmp r0, #0
    nop {0}
    beq .Lloc_00b19c
    ldr r0, [r6, #156]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00b13c

@ File offset 0xb194.
.Lloc_00b194:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb19c.
.Lloc_00b19c:
    nop {0}
    bl import_veneer_0001d0
    mov r1, r8
    nop {0}
    bl import_veneer_0008c0
    movs r7, r0
    nop {0}
    beq .Lloc_00b194
    ldr r0, [r6, #140]
    add r5, r6, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00b1e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xb1e4.
.Lloc_00b1e4:
    ldr r0, [r5, #12]
    mov r1, r7
    ldr r0, [r0, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0

@ File offset 0xb204.
.type sub_00b204, %function
sub_00b204:
#ifdef CRO_USE_CPP
    cpp_body join_festa_field_access_at_00b204_uint32, 0x10
#else
    mov r2, #1
    str r1, [r0, #24]
    strb r2, [r0, #28]
    bx lr
#endif

@ File offset 0xb214.
.type sub_00b214, %function
sub_00b214:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #48
    ldr r0, [r0, #608]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00b254
    ldr r0, [r4, #608]
    add r1, r4, #252
    ldr r2, [r4, #260]
    ldm r1, {r1, r3}
    str r2, [r0, #56]
    add r0, r0, #48
    stm r0, {r1, r3}
    ldr r0, [r4, #608]
    bl import_veneer_000af0

@ File offset 0xb254.
.Lloc_00b254:
    ldrb r0, [r4, #616]
    mov r8, #0
    mov r6, #6
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00b5b4

@ File offset 0xb26c.
.Lloc_00b26c:
    .fill 0x4, 1, 0x00

@ File offset 0xb270.
.Lloc_00b270:
    .fill 0x4, 1, 0x00

@ File offset 0xb274.
.Lloc_00b274:
    .fill 0x4, 1, 0x00

@ File offset 0xb278.
.Lloc_00b278:
    .fill 0x4, 1, 0x00

@ File offset 0xb27c.
.Lloc_00b27c:
    .fill 0x4, 1, 0x00

@ File offset 0xb280.
.Lloc_00b280:
    .fill 0x4, 1, 0x00

@ File offset 0xb284.
.Lloc_00b284:
    .fill 0x4, 1, 0x00

@ File offset 0xb288.
.type sub_00b288, %function
sub_00b288:
    cmp r5, #2
    mov r6, #1
    beq .Lloc_00b5b0
    mov r0, r4
    bl sub_00e36c
    cmp r0, #0
    nop {0}
    bne .Lloc_00b5b4
    bl import_veneer_000818
    ldr r0, [r0, #48]
    ldr r1, [r4, #608]
    ldr r5, [r0, #56]
    cmp r1, #0
    beq .Lloc_00b2e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, [r4, #608]
    cmp r0, #0
    bne .Lloc_00b2f4

@ File offset 0xb2e0.
.Lloc_00b2e0:
    ldr r1, [r4, #604]
    ldr r2, [r4, #600]
    mov r0, r5
    bl import_veneer_000af8
    str r0, [r4, #608]

@ File offset 0xb2f4.
.Lloc_00b2f4:
    vldr s0, .Lliteral_00b5cc
    mov r1, sp
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    ldr r0, [r4, #608]
    vldr s1, .Lliteral_00b5d0
    vldr s0, .Lliteral_00b5d4
    bl import_veneer_000b00
    ldr r1, [r4, #608]
    mov r0, r5
    bl import_veneer_000b08
    strb r6, [r4, #616]
    nop {0}
    b .Lloc_00b5b4

@ File offset 0xb330.
.type sub_00b330, %function
sub_00b330:
    add r1, r4, #424
    add r0, r4, #464
    bl import_veneer_000b10
    mov r0, #2
    nop {0}
    b .Lloc_00b49c

@ File offset 0xb348.
.type sub_00b348, %function
sub_00b348:
    add r1, r4, #424
    add r0, r4, #464
    bl import_veneer_000b18
    cmp r0, #0
    nop {0}
    beq .Lloc_00b5b4
    ldr r1, [r4, #596]
    add r2, r4, #424
    add r0, r4, #464
    bl import_veneer_000b20
    cmp r0, #0
    movne r0, #3
    bne .Lloc_00b49c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    add sp, sp, #48
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb39c.
.type sub_00b39c, %function
sub_00b39c:
    nop {0}
    bl import_veneer_000818
    ldr r7, [r0, #44]
    nop {0}
    bl import_veneer_000818
    ldr r5, [r0, #44]
    nop {0}
    bl import_veneer_000818
    ldr r6, [r0, #48]
    mov r0, r5
    bl import_veneer_000a08
    ldr r2, [r6, #52]!
    add ip, r4, #248
    ldr r1, [r6, #4]!
    ldr r3, [r6, #12]
    add r6, sp, #8
    stm r6, {r1, r8}
    mov r1, sp
    stm sp, {r0, r2}
    add r0, sp, #16
    stm r0, {r3, r8, ip}
    ldrh r0, [r5, #124]
    strh r0, [sp, #28]
    ldrh r0, [r5, #124]
    strh r0, [sp, #30]
    add r0, r4, #12
    bl import_veneer_000a28
    add r1, r4, #424
    add r0, r4, #372
    str r1, [r0, #36]
    add r1, r4, #464
    add r0, r4, #372
    str r1, [r0, #40]
    add r0, r4, #372
    str r0, [sp, #32]
    ldr r0, [r5, #144]
    str r0, [sp, #40]
    ldr r0, [r5, #184]
    str r0, [sp, #36]
    bl import_veneer_000818
    ldr r0, [r0, #36]
    add r1, sp, #32
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [sp, #44]
    add r0, r4, #12
    bl import_veneer_000a30
    add r0, r4, #12
    nop {0}
    bl import_veneer_000a38
    add r0, r4, #12
    nop {0}
    bl import_veneer_000a40
    str r0, [r4, #368]
    ldr r1, [r7, #184]
    ldr r1, [r1, #80]
    str r1, [r0, #924]
    ldr r0, [r4, #368]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0
    blx r2
    mov r0, #4

@ File offset 0xb49c.
.Lloc_00b49c:
    strb r0, [r4, #616]
    b .Lloc_00b5b4

@ File offset 0xb4a4.
.type sub_00b4a4, %function
sub_00b4a4:
    ldr r0, [r4, #368]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r0, [r0, #188]
    cmpne r0, #0
    beq .Lloc_00b5b4
    cmp r5, #0
    beq .Lloc_00b4d8
    cmp r5, #1
    beq .Lloc_00b504
    cmp r5, #2
    beq .Lloc_00b5b0
    b .Lloc_00b5b4

@ File offset 0xb4d8.
.Lloc_00b4d8:
    add r0, r4, #252
    ldm r0, {r0, r1, r2}
    stm sp, {r0, r1, r2}
    mov r1, sp
    ldr r0, [r4, #4]
    str r4, [r0, #12]
    ldr r0, [r4, #4]
    bl sub_009488
    mov r0, #5
    nop {0}
    b .Lloc_00b49c

@ File offset 0xb504.
.Lloc_00b504:
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #48]
    ldr r1, [r4, #608]
    ldr r5, [r0, #56]
    cmp r1, #0
    bne .Lloc_00b540
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, [r4, #608]
    cmp r0, #0
    beq .Lloc_00b568

@ File offset 0xb540.
.Lloc_00b540:
    ldr r1, [r4, #608]
    mov r0, r5
    bl import_veneer_000b28
    ldr r0, [r4, #608]
    cmp r0, #0
    beq .Lloc_00b568
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #608]

@ File offset 0xb568.
.Lloc_00b568:
    ldr r0, [r4, #368]
    cmp r0, #0
    bne .Lloc_00b594
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, [r4, #368]
    cmp r0, #0
    beq .Lloc_00b5b0

@ File offset 0xb594.
.Lloc_00b594:
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #1
    blx r2
    b .Lloc_00b5b0

@ File offset 0xb5a8.
.type sub_00b5a8, %function
sub_00b5a8:
    cmp r5, #2
    bne .Lloc_00b5b4

@ File offset 0xb5b0.
.Lloc_00b5b0:
    strb r6, [r4, #616]

@ File offset 0xb5b4.
.Lloc_00b5b4:
    add sp, sp, #48
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb5c0.
.type sub_00b5c0, %function
sub_00b5c0:
    add sp, sp, #48
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb5cc.
.Lliteral_00b5cc:
    .fill 0x4, 1, 0x00

@ File offset 0xb5d0.
.Lliteral_00b5d0:
    .word 0x43480000

@ File offset 0xb5d4.
.Lliteral_00b5d4:
    .word 0x42360000

@ File offset 0xb5d8.
.type sub_00b5d8, %function
sub_00b5d8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #368]
    cmp r0, #0
    beq .Lloc_00b60c
    ldrb r0, [r4, #617]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00b614
    cmp r0, #1
    beq .Lloc_00b634
    cmp r0, #2
    beq .Lloc_00b650

@ File offset 0xb60c.
.Lloc_00b60c:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xb614.
.Lloc_00b614:
    add r0, r4, #12
    bl import_veneer_0009f8
    ldrb r0, [r4, #617]
    add r0, r0, #1
    strb r0, [r4, #617]
    ldr r0, [r4, #4]
    str r5, [r0, #12]
    b .Lloc_00b648

@ File offset 0xb634.
.Lloc_00b634:
    add r0, r4, #12
    bl import_veneer_000a00
    ldrb r0, [r4, #617]
    add r0, r0, #1
    strb r0, [r4, #617]

@ File offset 0xb648.
.Lloc_00b648:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xb650.
.Lloc_00b650:
    add r1, r4, #424
    add r0, r4, #464
    bl import_veneer_000b30
    cmp r0, #0
    nop {0}
    beq .Lloc_00b648
    add r1, r4, #424
    add r0, r4, #464
    bl import_veneer_000b38
    ldr r0, .Lliteral_00b68c
    str r0, [r4, #612]
    str r5, [r4, #8]
    str r5, [r4, #368]
    strb r5, [r4, #617]
    b .Lloc_00b648

@ File offset 0xb68c.
.Lliteral_00b68c:
    .word 0x000003e7

@ File offset 0xb690.
.type sub_00b690, %function
sub_00b690:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_word_30_via_c, 12
#else
    ldr r0, [r0, #12]
    ldr r0, [r0, #48]
    bx lr
#endif

@ File offset 0xb69c.
.type sub_00b69c, %function
sub_00b69c:
    ldr r2, [r1]
    ldr r3, [r1, #4]
    str r2, [r0]
    str r3, [r0, #4]
    bx lr

@ File offset 0xb6b0.
.type sub_00b6b0, %function
sub_00b6b0:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r6, [r0, #32]
    mov r0, r6
    bl import_veneer_000620
    mov r1, r0
    mov r0, #28
    bl import_veneer_000228
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_00b708
    mov r4, r0
    mov r0, r6
    bl import_veneer_000620
    mov r1, r0
    mov r0, r4
    bl import_veneer_000988
    ldr r1, .Lloc_00b71c
    mov r2, #0
    strb r2, [r0, #24]
    mov r4, r0
    str r1, [r0]

@ File offset 0xb708.
.Lloc_00b708:
    mov r1, r4
    mov r0, r6
    bl import_veneer_000628
    strb r5, [r4, #24]
    pop {r4, r5, r6, pc}

@ File offset 0xb71c.
.Lloc_00b71c:
    .fill 0x4, 1, 0x00

@ File offset 0xb720.
.type sub_00b720, %function
sub_00b720:
#ifdef CRO_USE_CPP
    cpp_body join_festa_field_access_at_00b720_uint32, 0x14
#else
    ldr r0, [r0, #12]
    ldrb r0, [r0, #2]
    cmp r0, #0
    movne r0, #1
    bx lr
#endif

@ File offset 0xb734.
.type sub_00b734, %function
sub_00b734:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_loaded_at_00b734, 0xc
#else
    ldr r0, [r0, #12]
    ldr r0, [r0, #48]
    b import_veneer_000b40
#endif

@ File offset 0xb740.
.type sub_00b740, %function
sub_00b740:
    mov r2, #0

@ File offset 0xb744.
.Lloc_00b744:
    add r3, r0, r2, lsl #2
    ldr r3, [r3, #8]
    cmp r3, #0
    beq .Lloc_00b774
    ldr r3, [r3, #612]
    add r3, r3, #10
    cmp r3, r1
    bne .Lloc_00b774
    add r0, r0, r2, lsl #2
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bx lr

@ File offset 0xb774.
.Lloc_00b774:
    add r2, r2, #1
    and r2, r2, #255
    cmp r2, #5
    bcc .Lloc_00b744
    mov r0, #0
    bx lr

@ File offset 0xb78c.
.type sub_00b78c, %function
sub_00b78c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_field_access_at_00b78c_uint32, 0x10
#else
    ldr r0, [r0, #4]
    ldr r0, [r0, #4]
    and r0, r0, #255
    bx lr
#endif

@ File offset 0xb79c.
.type sub_00b79c, %function
sub_00b79c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_00b79c_uint32, 0x3c
    .set .Lloc_00b7bc, sub_00b79c + 0x20
    .set .Lloc_00b7d4, sub_00b79c + 0x38
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    cmp r1, #32
    bcs .Lloc_00b7bc
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #28]
    cmn r0, #1
    bne .Lloc_00b7d4

@ File offset 0xb7bc.
.Lloc_00b7bc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0

@ File offset 0xb7d4.
.Lloc_00b7d4:
    pop {r4, pc}
#endif

@ File offset 0xb7d8.
.type sub_00b7d8, %function
sub_00b7d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_byte_0_via_c, 12
#else
    ldr r0, [r0, #12]
    ldrb r0, [r0]
    bx lr
#endif

@ File offset 0xb7e4.
.type sub_00b7e4, %function
sub_00b7e4:
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #4
    mov r7, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00b98c
    mov r0, #11
    bl import_veneer_000220
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r5, #0
    mov r4, r0
    mov r1, r0
    mov fp, #10
    mov r0, #16
    str r5, [sp]
    bl import_veneer_000228
    cmp r0, #0
    beq .Lloc_00b844
    str r5, [r0]
    str r5, [r0, #4]
    str r5, [r0, #8]
    strb r5, [r0, #12]

@ File offset 0xb844.
.Lloc_00b844:
    mov r6, r0
    mov r0, #160
    mov r1, r4
    bl import_veneer_0008a0
    cmp r0, #0
    moveq sl, #0
    beq .Lloc_00b874
    ldr r1, .Lloc_00ba0c
    mov r3, fp
    mov r2, #16
    bl import_veneer_000718
    mov sl, r0

@ File offset 0xb874.
.Lloc_00b874:
    mov r8, #0
    str r6, [r6]
    mov r4, r8
    str r6, [r6, #4]

@ File offset 0xb884.
.Lloc_00b884:
    ldr r0, [r7, #8]
    add r9, r0, r4, lsl #3
    ldr r0, [r9]
    cmp r0, #0
    ble .Lloc_00b920
    ldr r0, [sp]
    cmp fp, #0
    mov r2, #0
    movhi ip, #12
    movhi r1, sl
    bls .Lloc_00b8d8

@ File offset 0xb8b0.
.Lloc_00b8b0:
    add r5, ip, r0, lsl #4
    ldrb r3, [r1, r5]
    cmp r3, #0
    beq .Lloc_00b9ac
    add r0, r0, #1
    cmp fp, r0
    movls r0, #0
    add r2, r2, #1
    cmp fp, r2
    bhi .Lloc_00b8b0

@ File offset 0xb8d8.
.Lloc_00b8d8:
    mov r5, #0

@ File offset 0xb8dc.
.Lloc_00b8dc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xb8f0.
.Lloc_00b8f0:
    mov r0, #1
    add r1, r5, #4
    strb r0, [r5, #12]
    stm r1, {r6, r9}
    ldr r0, [r6]
    str r0, [r5]
    ldr r0, [r6]
    str r5, [r0, #4]
    str r5, [r6]
    ldr r0, [r7, #8]
    ldr r0, [r0, r4, lsl #3]
    add r8, r8, r0

@ File offset 0xb920.
.Lloc_00b920:
    add r4, r4, #1
    cmp r4, #10
    bcc .Lloc_00b884
    ldr r0, [sp, #8]
    mov r1, r8
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [r6, #4]
    mov r1, #0
    cmp r0, r6
    beq .Lloc_00b9d4

@ File offset 0xb94c.
.Lloc_00b94c:
    ldr r3, [r0, #8]
    ldr r3, [r3]
    add r1, r1, r3
    cmp r1, r2
    bls .Lloc_00b9c8
    ldr r0, [r0, #8]
    cmp sl, #0
    ldr r4, [r0, #4]
    movne r0, sl
    blne import_veneer_0008e8
    cmp r6, #0
    movne r0, r6
    blne import_veneer_000830
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xb98c.
.Lloc_00b98c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xb9ac.
.Lloc_00b9ac:
    add r2, r0, #1
    cmp r2, fp
    movcs r2, #0
    adds r5, sl, r0, lsl #4
    str r2, [sp]
    bne .Lloc_00b8f0
    b .Lloc_00b8dc

@ File offset 0xb9c8.
.Lloc_00b9c8:
    ldr r0, [r0, #4]
    cmp r0, r6
    bne .Lloc_00b94c

@ File offset 0xb9d4.
.Lloc_00b9d4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    cmp sl, #0
    movne r0, sl
    blne import_veneer_0008e8
    cmp r6, #0
    movne r0, r6
    blne import_veneer_000830
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xba0c.
.Lloc_00ba0c:
    .fill 0x4, 1, 0x00

@ File offset 0xba10.
.type sub_00ba10, %function
sub_00ba10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_word_2c_via_c, 12
#else
    ldr r0, [r0, #12]
    ldr r0, [r0, #44]
    bx lr
#endif

@ File offset 0xba1c.
.type sub_00ba1c, %function
sub_00ba1c:
    push {r4, r5, r6, lr}
    movs r6, r1
    mvn r5, #0
    mov r4, r0
    moveq r5, #42
    beq .Lloc_00ba58
    cmp r6, #1
    moveq r5, #46
    beq .Lloc_00ba58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    b .Lloc_00ba60

@ File offset 0xba58.
.Lloc_00ba58:
    cmn r5, #1
    bne .Lloc_00ba74

@ File offset 0xba60.
.Lloc_00ba60:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xba74.
.Lloc_00ba74:
    mov r1, r5
    add r0, r4, #316
    bl import_veneer_000b48
    cmp r0, #0
    nop {0}
    bne .Lloc_00baa4
    rsb r0, r6, r6, lsl #3
    mov r1, r5
    add r0, r4, r0, lsl #2
    ldr r2, [r0, #16]
    add r0, r4, #316
    bl import_veneer_000b50

@ File offset 0xbaa4.
.Lloc_00baa4:
    mov r1, r5
    add r0, r4, #316
    pop {r4, r5, r6, lr}
    b import_veneer_000b48

@ File offset 0xbab4.
.type sub_00bab4, %function
sub_00bab4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_00bab4, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0009a0
    ldr r1, [r4, #12]
    str r0, [r1, #44]
    pop {r4, pc}
#endif

@ File offset 0xbacc.
.type sub_00bacc, %function
sub_00bacc:
    cmp r1, #7
    push {r4, lr}
    bcc .Lloc_00baf4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}

@ File offset 0xbaf4.
.Lloc_00baf4:
    add r1, r1, r1, lsl #1
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #36]
    pop {r4, pc}

@ File offset 0xbb04.
.type sub_00bb04, %function
sub_00bb04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_00bb04, 0x4
#else
    b import_veneer_000830
#endif

@ File offset 0xbb08.
.type sub_00bb08, %function
sub_00bb08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xbb0c.
.type sub_00bb0c, %function
sub_00bb0c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_1_at_00973c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xbb14.
.type sub_00bb14, %function
sub_00bb14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xbb18.
.type sub_00bb18, %function
sub_00bb18:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xbb1c.
.type sub_00bb1c, %function
sub_00bb1c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r1, #44]
    sub sp, sp, #16
    mov r1, #0
    bl import_veneer_0001a8
    cmp r0, #2
    beq .Lloc_00bb60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbb60.
.Lloc_00bb60:
    ldrb r0, [r4, #24]
    mov r7, #1
    mov r8, #2
    cmp r0, #0
    beq .Lloc_00bb80
    cmp r0, #1
    bne .Lloc_00bc90
    b .Lloc_00bc00

@ File offset 0xbb80.
.Lloc_00bb80:
    nop {0}
    bl import_veneer_0001d0
    mov r6, r0
    ldr r0, [r5, #44]
    ldr r1, [r4, #8]
    ldr r0, [r0, #220]
    cmp r1, #0
    ldr r5, [r0, #16]
    beq .Lloc_00bbb8
    cmp r1, #1
    beq .Lloc_00bbd8
    cmp r1, #2
    bne .Lloc_00bc84
    b .Lloc_00bc90

@ File offset 0xbbb8.
.Lloc_00bbb8:
    mov r0, r6
    bl import_veneer_000598
    mov r1, r0
    mov r0, r5
    bl sub_0090cc
    nop {0}
    nop {0}
    b .Lloc_00bc54

@ File offset 0xbbd8.
.Lloc_00bbd8:
    mov r0, r5
    bl sub_00aa44
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc84
    mov r0, r6
    bl import_veneer_0009a8
    nop {0}
    nop {0}
    b .Lloc_00bc80

@ File offset 0xbc00.
.Lloc_00bc00:
    nop {0}
    bl import_veneer_0001d0
    ldr r1, [r5, #44]
    ldr r2, [r4, #8]
    ldr r1, [r1, #220]
    cmp r2, #0
    ldr r5, [r1, #16]
    beq .Lloc_00bc34
    cmp r2, #1
    beq .Lloc_00bc5c
    cmp r2, #2
    bne .Lloc_00bc84
    b .Lloc_00bc90

@ File offset 0xbc34.
.Lloc_00bc34:
    nop {0}
    bl import_veneer_000598
    mov r1, r0
    mov r0, sp
    bl import_veneer_000398
    mov r1, sp
    mov r0, r5
    bl sub_009140

@ File offset 0xbc54.
.Lloc_00bc54:
    str r7, [r4, #8]
    b .Lloc_00bc84

@ File offset 0xbc5c.
.Lloc_00bc5c:
    mov r0, r5
    bl sub_0091ec
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc84
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    bl import_veneer_0009b0

@ File offset 0xbc80.
.Lloc_00bc80:
    str r8, [r4, #8]

@ File offset 0xbc84.
.Lloc_00bc84:
    add sp, sp, #16
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbc90.
.Lloc_00bc90:
    add sp, sp, #16
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbc9c.
.type sub_00bc9c, %function
sub_00bc9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_release_result_at_00bc9c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000990
    pop {r4, lr}
    b import_veneer_000830
#endif

@ File offset 0xbcac.
.type sub_00bcac, %function
sub_00bcac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_00bcac, 0x4
#else
    b import_veneer_000990
#endif

@ File offset 0xbcb0.
.type sub_00bcb0, %function
sub_00bcb0:
    ldr r1, .Lloc_00bcf0
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #20
    bl import_veneer_000b58
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_00bcdc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xbcdc.
.Lloc_00bcdc:
    add r0, r4, #20
    bl import_veneer_000b60
    pop {r4, lr}
    sub r0, r0, #20
    b import_veneer_000830

@ File offset 0xbcf0.
.Lloc_00bcf0:
    .fill 0x4, 1, 0x00

@ File offset 0xbcf4.
.type sub_00bcf4, %function
sub_00bcf4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_indirect_dispatch_at_00bcf4_uint32, 0x44
    .set .Lloc_00bd24, sub_00bcf4 + 0x30
    .set .Lloc_00bd34, sub_00bcf4 + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00bd34
    str r0, [r4]
    add r0, r4, #20
    bl import_veneer_000b58
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_00bd24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xbd24.
.Lloc_00bd24:
    add r0, r4, #20
    bl import_veneer_000b60
    sub r0, r0, #20
    pop {r4, pc}

@ File offset 0xbd34.
.Lloc_00bd34:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xbd38.
.type sub_00bd38, %function
sub_00bd38:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #604]
    cmp r0, #0
    beq .Lloc_00be74
    ldr r7, .Lloc_00be84
    cmp r0, #1
    moveq r6, #1
    moveq r4, #0
    beq .Lloc_00bd74
    cmp r0, #2
    moveq r6, #1
    moveq r4, #0
    bne .Lloc_00be68
    b .Lloc_00bde4

@ File offset 0xbd74.
.Lloc_00bd74:
    rsb r0, r4, r4, lsl #3
    add r0, r5, r0, lsl #2
    add r0, r0, #8
    bl import_veneer_000b68
    cmp r0, #0
    moveq r6, #0
    add r4, r4, #1
    cmp r4, #11
    bcc .Lloc_00bd74
    cmp r6, #0
    beq .Lloc_00be68
    ldr r0, [r5, #4]
    mov r4, #0
    ldr r6, [r0, #8]

@ File offset 0xbdac.
.Lloc_00bdac:
    ldr r0, [r7, r4, lsl #2]
    mov r1, r6
    bl import_veneer_000b70
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00bdac
    mov r0, #10
    bl import_veneer_000350
    mov r1, r6
    nop {0}
    bl import_veneer_000b70
    mov r0, #2
    str r0, [r5, #604]
    b .Lloc_00be74

@ File offset 0xbde4.
.Lloc_00bde4:
    ldr r0, [r7, r4, lsl #2]
    bl import_veneer_000b78
    cmp r0, #0
    moveq r6, #0
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00bde4
    cmp r6, #0
    beq .Lloc_00be68
    mov r0, #10
    bl import_veneer_000350
    nop {0}
    nop {0}
    bl import_veneer_000b78
    cmp r0, #0
    nop {0}
    beq .Lloc_00be68
    ldr r0, [r5, #72]
    ldr r1, [r5, #100]
    ldr r2, [r5, #128]
    ldr r3, [r5, #212]
    ldr r4, [r5, #240]
    ldr r6, [r5, #268]
    ldr ip, [r5, #296]
    add r7, r5, #408
    stm r7, {r0, r1, r2, r3, r4, r6, ip}
    add r0, r5, #436
    ldr r1, [r5, #156]
    ldr r2, [r5, #184]
    bl import_veneer_000b80
    mov r0, #3
    str r0, [r5, #604]
    b .Lloc_00be7c

@ File offset 0xbe68.
.Lloc_00be68:
    ldr r0, [r5, #604]
    cmp r0, #3
    beq .Lloc_00be7c

@ File offset 0xbe74.
.Lloc_00be74:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbe7c.
.Lloc_00be7c:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbe84.
.Lloc_00be84:
    .fill 0x4, 1, 0x00

@ File offset 0xbe88.
.type sub_00be88, %function
sub_00be88:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0xbe94.
.Lloc_00be94:
    rsb r0, r4, r4, lsl #3
    add r0, r5, r0, lsl #2
    add r0, r0, #8
    bl import_veneer_000b88
    cmp r0, #0
    nop {0}
    beq .Lloc_00bec0
    add r4, r4, #1
    cmp r4, #11
    bcc .Lloc_00be94
    mov r0, #1

@ File offset 0xbec0.
.Lloc_00bec0:
    pop {r4, r5, r6, pc}

@ File offset 0xbec4.
.type sub_00bec4, %function
sub_00bec4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, #0
    sub sp, sp, #12
    mov r5, r0
    mov r8, r4

@ File offset 0xbed8.
.Lloc_00bed8:
    rsb r1, r4, r4, lsl #3
    add r0, r5, r1, lsl #2
    add r0, r0, #8
    bl import_veneer_000b88
    cmp r0, #0
    nop {0}
    beq .Lloc_00c090
    add r4, r4, #1
    cmp r4, #11
    bcc .Lloc_00bed8
    mov r0, #10
    bl import_veneer_000350
    mov r7, r0
    ldr r0, [r5, #4]
    ldr r9, .Lloc_00c098
    mov r4, #0
    ldr r6, [r0, #8]

@ File offset 0xbf1c.
.Lloc_00bf1c:
    ldr r0, [r9, r4, lsl #2]
    mov r3, #255
    mov r2, #1
    mov r1, r6
    bl import_veneer_000b90
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00bf1c
    mov r3, #255
    mov r2, #1
    mov r1, r6
    mov r0, r7
    bl import_veneer_000b90
    mov r4, #1
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #42
    mov r2, r7
    add r0, r5, #8
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #46
    mov r2, r7
    add r0, r5, #36
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #0
    mov r2, #227
    add r0, r5, #64
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #1
    mov r2, #227
    add r0, r5, #92
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #2
    mov r2, #227
    add r0, r5, #120
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #3
    mov r2, #227
    add r0, r5, #204
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #4
    mov r2, #227
    add r0, r5, #232
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #5
    mov r2, #227
    add r0, r5, #260
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #6
    mov r2, #227
    add r0, r5, #288
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #0
    mov r2, #272
    add r0, r5, #148
    bl import_veneer_000b98
    str r4, [sp, #4]
    str r8, [sp]
    ldr r1, [r5, #4]
    mov r3, #1
    mov r2, #272
    add r0, r5, #176
    bl import_veneer_000b98
    mov r0, #1
    str r4, [r5, #604]

@ File offset 0xc090.
.Lloc_00c090:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xc098.
.Lloc_00c098:
    .fill 0x4, 1, 0x00

@ File offset 0xc09c.
.type sub_00c09c, %function
sub_00c09c:
    push {r4, r5, r6, r7, r8, lr}
    movs r6, r1
    mvn r5, #0
    mov r4, r0
    mov r8, r2
    mov r7, r3
    moveq r5, #42
    beq .Lloc_00c0e0
    cmp r6, #1
    moveq r5, #46
    beq .Lloc_00c0e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    b .Lloc_00c0e8

@ File offset 0xc0e0.
.Lloc_00c0e0:
    cmn r5, #1
    bne .Lloc_00c0fc

@ File offset 0xc0e8.
.Lloc_00c0e8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xc0fc.
.Lloc_00c0fc:
    mov r1, r5
    add r0, r4, #316
    bl import_veneer_000b48
    cmp r0, #0
    nop {0}
    bne .Lloc_00c12c
    rsb r0, r6, r6, lsl #3
    mov r1, r5
    add r0, r4, r0, lsl #2
    ldr r2, [r0, #16]
    add r0, r4, #316
    bl import_veneer_000b50

@ File offset 0xc12c.
.Lloc_00c12c:
    cmp r7, #0
    mov r2, r8
    mov r1, r5
    add r0, r4, #316
    beq .Lloc_00c148
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000ba0

@ File offset 0xc148.
.Lloc_00c148:
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000ba8

@ File offset 0xc150.
.type sub_00c150, %function
sub_00c150:
    push {r4, lr}
    mov r4, r1
    ldr r1, .Lloc_00c1bc
    mov r3, #11
    mov r2, #28
    stm r0, {r1, r4}
    add r0, r0, #8
    ldr r1, .Lloc_00c1c0
    bl import_veneer_000718
    ldr r1, [r4, #8]
    mov r2, #2
    add r0, r0, #308
    bl import_veneer_000bb0
    sub r1, r0, #316
    mov r4, #0
    str r4, [r0, #92]!
    str r4, [r0, #4]
    str r4, [r0, #8]
    str r4, [r0, #12]
    str r4, [r0, #16]
    str r4, [r0, #20]
    str r4, [r0, #24]
    add r0, r1, #436
    bl import_veneer_000bb8
    sub r0, r0, #436
    str r4, [r0, #604]
    pop {r4, pc}

@ File offset 0xc1bc.
.Lloc_00c1bc:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool14ResourceLoaderC1Ev (VA 0x002f04c4 ARM)
@ File offset 0xc1c0.
.Lloc_00c1c0:
    .fill 0x4, 1, 0x00

@ File offset 0xc1c4.
.type sub_00c1c4, %function
sub_00c1c4:
    ldr r1, .Lloc_00c200
    push {r4, lr}
    str r1, [r0], #436
    bl import_veneer_000bc0
    sub r0, r0, #120
    bl import_veneer_000bc8
    sub r4, r0, #316
    ldr r1, .Lloc_00c204
    mov r3, #11
    mov r2, #28
    sub r0, r0, #308
    bl import_veneer_000bd0
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000830

@ File offset 0xc200.
.Lloc_00c200:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool14ResourceLoaderD1Ev (VA 0x002f0520 ARM)
@ File offset 0xc204.
.Lloc_00c204:
    .fill 0x4, 1, 0x00

@ File offset 0xc208.
.type sub_00c208, %function
sub_00c208:
    ldr r1, .Lloc_00c240
    push {r4, lr}
    str r1, [r0], #436
    bl import_veneer_000bc0
    sub r0, r0, #120
    bl import_veneer_000bc8
    sub r4, r0, #316
    ldr r1, .Lloc_00c244
    mov r3, #11
    mov r2, #28
    sub r0, r0, #308
    bl import_veneer_000bd0
    mov r0, r4
    pop {r4, pc}

@ File offset 0xc240.
.Lloc_00c240:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool14ResourceLoaderD1Ev (VA 0x002f0520 ARM)
@ File offset 0xc244.
.Lloc_00c244:
    .fill 0x4, 1, 0x00

@ File offset 0xc248.
.type sub_00c248, %function
sub_00c248:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    ldrb r0, [r0, #8]
    cmp r0, #0
    moveq r4, #0
    streq r1, [r5, #120]
    bne .Lloc_00c370

@ File offset 0xc264.
.Lloc_00c264:
    ldr r1, [r5, #4]
    mov r0, #16
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_00c288
    ldr r2, [r5, #120]
    mov r1, r4
    bl sub_00a6d8

@ File offset 0xc288.
.Lloc_00c288:
    add r2, r4, r4, lsl #1
    add r1, r5, r2, lsl #2
    str r0, [r1, #36]
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c264
    ldrb r0, [r5, #9]
    cmp r0, #0
    bne .Lloc_00c370
    ldr r9, .Lliteral_00c374
    mov r6, r5
    mov r4, #0

@ File offset 0xc2bc.
.Lloc_00c2bc:
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    mov r1, r9
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0008f0
    ldrh r0, [r0]
    cmp r0, #5
    bcs .Lloc_00c2f0
    cmp r4, #0
    beq .Lloc_00c360

@ File offset 0xc2f0.
.Lloc_00c2f0:
    add r0, r4, r4, lsl #1
    add r5, r6, r0, lsl #2
    ldr r7, [r5, #36]
    cmp r7, #0
    bne .Lloc_00c318
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xc318.
.Lloc_00c318:
    ldr r1, [r6, #4]
    mov r0, #420
    bl import_veneer_000228
    cmp r0, #0
    ldrne r1, [r6, #4]
    blne sub_00a694
    str r0, [r5, #44]
    mov r0, r7
    bl sub_00a688
    mov r8, r0
    mov r0, r7
    bl sub_00b78c
    ldr ip, [r5, #44]
    mov r2, r0
    mov r3, r8
    mov r1, r4
    mov r0, ip
    bl sub_00a1b4

@ File offset 0xc360.
.Lloc_00c360:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c2bc

@ File offset 0xc370.
.Lloc_00c370:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xc374.
.Lliteral_00c374:
    .word 0x000040a2

@ File offset 0xc378.
.type sub_00c378, %function
sub_00c378:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0xc384.
.Lloc_00c384:
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #40]
    cmp r0, #0
    blne sub_00a168
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c384
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_00c3bc
    pop {r4, r5, r6, lr}
    b sub_00a168

@ File offset 0xc3bc.
.Lloc_00c3bc:
    pop {r4, r5, r6, pc}

@ File offset 0xc3c0.
.type sub_00c3c0, %function
sub_00c3c0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r4, #0
    ldr r9, .Lliteral_00c488

@ File offset 0xc3d0.
.Lloc_00c3d0:
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    mov r1, r9
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0008f0
    ldrh r0, [r0]
    cmp r0, #5
    bcs .Lloc_00c404
    cmp r4, #0
    beq .Lloc_00c474

@ File offset 0xc404.
.Lloc_00c404:
    add r0, r4, r4, lsl #1
    add r5, r6, r0, lsl #2
    ldr r7, [r5, #36]
    cmp r7, #0
    bne .Lloc_00c42c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xc42c.
.Lloc_00c42c:
    ldr r1, [r6, #4]
    mov r0, #420
    bl import_veneer_000228
    cmp r0, #0
    ldrne r1, [r6, #4]
    blne sub_00a694
    str r0, [r5, #44]
    mov r0, r7
    bl sub_00a688
    mov r8, r0
    mov r0, r7
    bl sub_00b78c
    ldr ip, [r5, #44]
    mov r2, r0
    mov r3, r8
    mov r1, r4
    mov r0, ip
    bl sub_00a1b4

@ File offset 0xc474.
.Lloc_00c474:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c3d0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xc488.
.Lliteral_00c488:
    .word 0x000040a2

@ File offset 0xc48c.
.type sub_00c48c, %function
sub_00c48c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, #1
    ldr r7, .Lliteral_00c504
    mov r4, #0

@ File offset 0xc4a0.
.Lloc_00c4a0:
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    mov r1, r7
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0008f0
    ldrh r0, [r0]
    cmp r0, #5
    bcs .Lloc_00c4d4
    cmp r4, #0
    beq .Lloc_00c4ec

@ File offset 0xc4d4.
.Lloc_00c4d4:
    add r0, r4, r4, lsl #1
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #44]
    bl sub_009fa0
    cmp r0, #0
    moveq r6, #0

@ File offset 0xc4ec.
.Lloc_00c4ec:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c4a0
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc504.
.Lliteral_00c504:
    .word 0x000040a2

@ File offset 0xc508.
.type sub_00c508, %function
sub_00c508:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, #1
    mov r8, r4

@ File offset 0xc51c.
.Lloc_00c51c:
    add r0, r4, r4, lsl #1
    add r5, r6, r0, lsl #2
    ldr r0, [r5, #44]
    cmp r0, #0
    beq .Lloc_00c558
    bl sub_009f3c
    cmp r0, #0
    ldrne r0, [r5, #44]
    moveq r7, #0
    cmpne r0, #0
    beq .Lloc_00c558
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #44]

@ File offset 0xc558.
.Lloc_00c558:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c51c
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc570.
.type sub_00c570, %function
sub_00c570:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    ldrb r0, [r0, #8]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_00c754
    ldrb r0, [r5, #9]
    cmp r0, #0
    bne .Lloc_00c74c
    bl import_veneer_000818
    ldr r0, [r0, #44]
    ldr r1, [r0, #104]
    add r0, r5, #12
    bl sub_00d2f4
    ldr r8, .Lliteral_00c758
    mov r7, r0
    mov r6, #1
    mov r4, #0

@ File offset 0xc5b8.
.Lloc_00c5b8:
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    mov r1, r8
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0008f0
    ldrh r0, [r0]
    cmp r0, #5
    bcs .Lloc_00c5ec
    cmp r4, #0
    beq .Lloc_00c604

@ File offset 0xc5ec.
.Lloc_00c5ec:
    add r1, r4, r4, lsl #1
    add r0, r5, r1, lsl #2
    ldr r0, [r0, #44]
    bl sub_009fa0
    cmp r0, #0
    moveq r6, #0

@ File offset 0xc604.
.Lloc_00c604:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c5b8
    ands r0, r7, r6
    beq .Lloc_00c754
    ldr r0, [r5, #28]
    cmp r0, #0
    bne .Lloc_00c6bc
    ldr r1, [r5, #4]
    mov r0, #32
    bl import_veneer_000228
    cmp r0, #0
    ldrne r1, [r5, #4]
    blne sub_009ed0
    str r0, [r5, #28]
    add r0, r5, #12
    mov r0, #15
    mov r4, r0
    add r0, r5, #12
    mov r0, #14
    mov r7, r0
    add r0, r5, #12
    bl sub_009e94
    mov r6, r0
    add r0, r5, #12
    bl sub_00d1dc
    str r4, [sp]
    ldr ip, [r5, #28]
    mov r1, r0
    mov r3, r7
    mov r2, r6
    mov r0, ip
    bl sub_009e58
    nop {0}
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_0001b0
    ldr r2, [r5, #28]
    mov r1, r0
    mov r0, r2
    bl sub_009e24

@ File offset 0xc6bc.
.Lloc_00c6bc:
    ldr r0, [r5, #32]
    cmp r0, #0
    bne .Lloc_00c744
    bl import_veneer_000380
    nop {0}
    nop {0}
    bl import_veneer_000498
    cmp r0, #0
    add r0, r5, #12
    beq .Lloc_00c6f4
    bl sub_00d2b8
    nop {0}
    nop {0}
    b .Lloc_00c6fc

@ File offset 0xc6f4.
.Lloc_00c6f4:
    nop {0}
    bl sub_00d27c

@ File offset 0xc6fc.
.Lloc_00c6fc:
    mov r4, r0
    ldr r1, [r5, #4]
    mov r0, #32
    bl import_veneer_000228
    cmp r0, #0
    ldrne r1, [r5, #4]
    blne sub_009ed0
    str r0, [r5, #32]
    add r0, r5, #12
    bl sub_009e94
    mov r1, #1000
    str r1, [sp]
    ldr ip, [r5, #32]
    mov r3, r1
    mov r2, r0
    mov r1, r4
    mov r0, ip
    bl sub_009e58

@ File offset 0xc744.
.Lloc_00c744:
    mov r0, r5
    bl sub_009ca4

@ File offset 0xc74c.
.Lloc_00c74c:
    mov r0, #1
    strb r0, [r5, #8]

@ File offset 0xc754.
.Lloc_00c754:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xc758.
.Lliteral_00c758:
    .word 0x000040a2

@ File offset 0xc75c.
.type sub_00c75c, %function
sub_00c75c:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0xc768.
.Lloc_00c768:
    ldr r1, [r5, #4]
    mov r0, #16
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_00c78c
    ldr r2, [r5, #120]
    mov r1, r4
    bl sub_00a6d8

@ File offset 0xc78c.
.Lloc_00c78c:
    add r1, r4, r4, lsl #1
    add r1, r5, r1, lsl #2
    str r0, [r1, #36]
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c768
    pop {r4, r5, r6, pc}

@ File offset 0xc7ac.
.type sub_00c7ac, %function
sub_00c7ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r4

@ File offset 0xc7bc.
.Lloc_00c7bc:
    add r0, r4, r4, lsl #1
    add r5, r6, r0, lsl #2
    ldr r0, [r5, #36]
    cmp r0, #0
    beq .Lloc_00c7e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #36]

@ File offset 0xc7e0.
.Lloc_00c7e0:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c7bc
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc7f4.
.type sub_00c7f4, %function
sub_00c7f4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, #1
    mov r8, r4

@ File offset 0xc808.
.Lloc_00c808:
    add r0, r4, r4, lsl #1
    add r5, r6, r0, lsl #2
    ldr r0, [r5, #40]
    cmp r0, #0
    beq .Lloc_00c844
    bl sub_009bf8
    cmp r0, #0
    ldrne r0, [r5, #40]
    moveq r7, #0
    cmpne r0, #0
    beq .Lloc_00c844
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #40]

@ File offset 0xc844.
.Lloc_00c844:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00c808
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc85c.
.type sub_00c85c, %function
sub_00c85c:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, r1
    vpush {d8}
    bl import_veneer_000818
    ldr r0, [r0, #52]
    bl import_veneer_000bd8
    mov r4, r0
    ldrsh r0, [r6, #40]
    cmn r0, #1
    beq .Lloc_00c8a8
    ldr r1, [r5, #120]
    cmp r0, #194
    movcs r5, #0
    bcs .Lloc_00caa0
    ldr r1, [r1, #4]
    adds r5, r1, r0, lsl #5
    bne .Lloc_00cab4
    b .Lloc_00caa0

@ File offset 0xc8a8.
.Lloc_00c8a8:
    mov r0, r4
    add r1, pc, #212  @ .Ldata_00c988
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #220  @ .Ldata_00c9a8
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #236  @ .Ldata_00c9d0
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #236  @ .Ldata_00c9e8
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #248  @ .Ldata_00ca0c
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #260  @ .Ldata_00ca30
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #264  @ .Ldata_00ca4c
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #268  @ .Ldata_00ca68
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    add r1, pc, #272  @ .Ldata_00ca84
    mvn r5, #0
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xc988.
.Ldata_00c988:
    .asciz "gJF_ServiceInfo_IsHallOfFame"
    .byte 0x00, 0x00, 0x00

@ File offset 0xc9a8.
.Ldata_00c9a8:
    .asciz "gJF_ServiceInfo_MessageID_ServiceName"
    .byte 0x00, 0x00

@ File offset 0xc9d0.
.Ldata_00c9d0:
    .asciz "gJF_ServiceInfo_Price"
    .byte 0x00, 0x00

@ File offset 0xc9e8.
.Ldata_00c9e8:
    .asciz "gJF_ServiceInfo_MessageID_Talk_0"
    .byte 0x00, 0x00, 0x00

@ File offset 0xca0c.
.Ldata_00ca0c:
    .asciz "gJF_ServiceInfo_MessageID_Talk_1"
    .byte 0x00, 0x00, 0x00

@ File offset 0xca30.
.Ldata_00ca30:
    .asciz "gJF_ServiceInfo_ServiceType"

@ File offset 0xca4c.
.Ldata_00ca4c:
    .asciz "gJF_ServiceInfo_ServiceArg0"

@ File offset 0xca68.
.Ldata_00ca68:
    .asciz "gJF_ServiceInfo_ServiceArg1"

@ File offset 0xca84.
.Ldata_00ca84:
    .asciz "gJF_ServiceInfo_SelectPos"
    .byte 0x00, 0x00

@ File offset 0xcaa0.
.Lloc_00caa0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xcab4.
.Lloc_00cab4:
    mov r0, r4
    sub r1, pc, #312  @ .Ldata_00c988
    vldr s16, [r5]
    bl import_veneer_000480
    cmp r0, #0
    vstrne s16, [r0]
    mov r0, r4
    sub r1, pc, #304  @ .Ldata_00c9a8
    vldr s16, [r5, #4]
    bl import_veneer_000480
    cmp r0, #0
    vstrne s16, [r0]
    mov r0, r4
    sub r1, pc, #288  @ .Ldata_00c9d0
    vldr s16, [r5, #8]
    bl import_veneer_000480
    cmp r0, #0
    vstrne s16, [r0]
    mov r0, r4
    sub r1, pc, #288  @ .Ldata_00c9e8
    vldr s16, [r5, #12]
    bl import_veneer_000480
    cmp r0, #0
    vstrne s16, [r0]
    mov r0, r4
    sub r1, pc, #276  @ .Ldata_00ca0c
    vldr s16, [r5, #16]
    bl import_veneer_000480
    cmp r0, #0
    vstrne s16, [r0]
    mov r0, r4
    sub r1, pc, #264  @ .Ldata_00ca30
    vldr s16, [r5, #20]
    bl import_veneer_000480
    cmp r0, #0
    vstrne s16, [r0]
    mov r0, r4
    sub r1, pc, #260  @ .Ldata_00ca4c
    vldr s16, [r5, #24]
    bl import_veneer_000480
    cmp r0, #0
    vstrne s16, [r0]
    ldr r5, [r5, #28]
    mov r0, r4
    sub r1, pc, #260  @ .Ldata_00ca68
    bl import_veneer_000480
    cmp r0, #0
    strne r5, [r0]
    mov r0, r4
    ldr r4, [r6, #44]
    sub r1, pc, #256  @ .Ldata_00ca84
    bl import_veneer_000480
    cmp r0, #0
    strne r4, [r0]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xcb94.
.type sub_00cb94, %function
sub_00cb94:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #4
    mov r6, r3
    mov r7, r1
    mov sl, r2
    ldr r4, [sp, #56]
    bl import_veneer_000818
    ldr r0, [r0, #36]
    cmp r4, #125
    movcs r5, #0
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    str r0, [sp]
    bcs .Lloc_00cbec
    ldr r0, [sp, #4]
    rsb r1, r4, r4, lsl #3
    add r1, r1, r4, lsl #5
    ldr r0, [r0, #120]
    ldr r0, [r0]
    adds r5, r0, r1, lsl #2
    bne .Lloc_00cc00

@ File offset 0xcbec.
.Lloc_00cbec:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xcc00.
.Lloc_00cc00:
    mov r1, #0
    mov r0, r1
    b .Lloc_00cc14

@ File offset 0xcc0c.
.Lloc_00cc0c:
    nop {0}
    bcs .Lloc_00cc30

@ File offset 0xcc14.
.Lloc_00cc14:
    cmp r0, #32
    bcs .Lloc_00cc3c
    add r2, r5, r0, lsl #2
    ldr r2, [r2, #28]
    cmn r2, #1
    movne r2, #1
    bne .Lloc_00cc34

@ File offset 0xcc30.
.Lloc_00cc30:
    mov r2, #0

@ File offset 0xcc34.
.Lloc_00cc34:
    cmp r2, #0
    addne r1, r1, #1

@ File offset 0xcc3c.
.Lloc_00cc3c:
    add r0, r0, #1
    cmp r0, #32
    bcc .Lloc_00cc0c
    add r0, r1, r1, lsl #1
    str r1, [sl]
    lsl r0, r0, #2
    mov r1, r6
    bl import_veneer_0008a0
    str r0, [r7]
    ldr r0, [sl]
    mov r4, #0
    mov r9, r4
    cmp r0, #0
    mov r8, r4
    bls .Lloc_00cd50
    b .Lloc_00cc84

@ File offset 0xcc7c.
.Lloc_00cc7c:
    cmp r4, #32
    bcs .Lloc_00ccc8

@ File offset 0xcc84.
.Lloc_00cc84:
    cmp r4, #32
    bcs .Lloc_00ccc8
    add r0, r5, r4, lsl #2
    ldr fp, [r0, #28]
    cmn fp, #1
    beq .Lloc_00ccc8
    ldr r0, [sp, #4]
    cmp fp, #194
    movcs r6, #0
    add r4, r4, #1
    ldr r0, [r0, #120]
    ldrcc r1, [r0, #4]
    addcc r6, r1, fp, lsl #5
    ldr r0, [r6]
    cmp r0, #1
    bne .Lloc_00cce8
    b .Lloc_00ccd0

@ File offset 0xccc8.
.Lloc_00ccc8:
    add r4, r4, #1
    b .Lloc_00cc7c

@ File offset 0xccd0.
.Lloc_00ccd0:
    ldr r0, [sp]
    mov r1, #4
    bl import_veneer_0001c0
    cmp r0, #2
    nop {0}
    bne .Lloc_00cd40

@ File offset 0xcce8.
.Lloc_00cce8:
    ldr r3, [r7]
    ldr r2, [r6, #4]
    add r0, r9, r9, lsl #1
    mov r1, #4
    str r2, [r3, r0, lsl #2]
    ldr r3, [r7]
    ldr r2, [r6, #8]
    add r1, r1, r0, lsl #2
    str r2, [r3, r1]
    ldr r1, [r6, #20]
    cmp r1, #14
    beq .Lloc_00cd5c
    ldr r2, [r7]
    mov r1, #8
    add ip, r1, r0, lsl #2
    mov r3, #10
    strh fp, [r2, ip]
    ldr r2, [r7]
    add r0, r3, r0, lsl #2
    mov r1, #0
    strh r1, [r2, r0]

@ File offset 0xcd3c.
.Lloc_00cd3c:
    add r9, r9, #1

@ File offset 0xcd40.
.Lloc_00cd40:
    ldr r0, [sl]
    add r8, r8, #1
    cmp r0, r8
    bhi .Lloc_00cc7c

@ File offset 0xcd50.
.Lloc_00cd50:
    str r9, [sl]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xcd5c.
.Lloc_00cd5c:
    ldr r3, [r7]
    ldr r1, [r6, #24]
    mov ip, #8
    add ip, ip, r0, lsl #2
    mov r2, #10
    strh r1, [r3, ip]
    ldr r1, [r7]
    add r2, r2, r0, lsl #2
    ldr r0, [r6, #28]
    strh r0, [r1, r2]
    b .Lloc_00cd3c

@ File offset 0xcd88.
.type sub_00cd88, %function
sub_00cd88:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r8, #0
    ldrb r0, [r0, #9]
    cmp r0, #0
    moveq r7, #1
    moveq r4, #0
    bne .Lloc_00ced0

@ File offset 0xcda8.
.Lloc_00cda8:
    add r1, r4, r4, lsl #1
    add r6, r5, r1, lsl #2
    ldr r0, [r6, #44]
    cmp r0, #0
    beq .Lloc_00cde4
    bl sub_009f3c
    cmp r0, #0
    ldrne r0, [r6, #44]
    moveq r7, #0
    cmpne r0, #0
    beq .Lloc_00cde4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #44]

@ File offset 0xcde4.
.Lloc_00cde4:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00cda8
    cmp r7, #0
    movne r7, #1
    movne r4, #0
    beq .Lloc_00cf14

@ File offset 0xce04.
.Lloc_00ce04:
    add r1, r4, r4, lsl #1
    add r6, r5, r1, lsl #2
    ldr r0, [r6, #40]
    cmp r0, #0
    beq .Lloc_00ce40
    bl sub_009bf8
    cmp r0, #0
    ldrne r0, [r6, #40]
    moveq r7, #0
    cmpne r0, #0
    beq .Lloc_00ce40
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #40]

@ File offset 0xce40.
.Lloc_00ce40:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00ce04
    cmp r7, #0
    beq .Lloc_00cf14
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_00ce90
    bl sub_009bf8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf10
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_00ce90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #28]

@ File offset 0xce90.
.Lloc_00ce90:
    ldr r0, [r5, #32]
    cmp r0, #0
    beq .Lloc_00cec8
    bl sub_009bf8
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf10
    ldr r0, [r5, #32]
    cmp r0, #0
    beq .Lloc_00cec8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #32]

@ File offset 0xcec8.
.Lloc_00cec8:
    add r0, r5, #12
    bl sub_00d4dc

@ File offset 0xced0.
.Lloc_00ced0:
    mov r4, #0

@ File offset 0xced4.
.Lloc_00ced4:
    add r1, r4, r4, lsl #1
    add r6, r5, r1, lsl #2
    ldr r0, [r6, #36]
    cmp r0, #0
    beq .Lloc_00cef8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #36]

@ File offset 0xcef8.
.Lloc_00cef8:
    add r0, r4, #1
    and r4, r0, #255
    cmp r4, #7
    bcc .Lloc_00ced4
    mov r0, #1
    strb r8, [r5, #8]

@ File offset 0xcf10.
.Lloc_00cf10:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcf14.
.Lloc_00cf14:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcf1c.
.type sub_00cf1c, %function
sub_00cf1c:
    ldr r3, .Lloc_00cf7c

@ File offset 0xcf20.
.type sub_00cf20, %function
sub_00cf20:
    push {r4, lr}
    str r1, [r0, #4]
    mov r4, #0
    str r3, [r0]
    strb r4, [r0, #8]
    strb r2, [r0, #9]
    add r0, r0, #12
    bl sub_00d51c
    sub r0, r0, #12
    mov r1, #0
    str r4, [r0, #28]
    str r4, [r0, #32]
    str r4, [r0, #120]

@ File offset 0xcf54.
.Lloc_00cf54:
    add r2, r1, r1, lsl #1
    add r1, r1, #1
    add r2, r0, r2, lsl #2
    and r1, r1, #255
    str r4, [r2, #36]
    str r4, [r2, #40]
    cmp r1, #7
    str r4, [r2, #44]
    bcc .Lloc_00cf54
    pop {r4, pc}

@ File offset 0xcf7c.
.Lloc_00cf7c:
    .fill 0x4, 1, 0x00

@ File offset 0xcf80.
.type sub_00cf80, %function
sub_00cf80:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_and_forward_write_at_00cf80, 0x20
    .set .Lloc_00cf9c, sub_00cf80 + 0x1c
#else
    ldr r1, .Lloc_00cf9c
    push {r4, lr}
    str r1, [r0], #12
    bl sub_009bdc
    pop {r4, lr}
    sub r0, r0, #12
    b import_veneer_000830

@ File offset 0xcf9c.
.Lloc_00cf9c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xcfa0.
.type sub_00cfa0, %function
sub_00cfa0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_write_fields_return_at_00cfa0, 0x1c
    .set .Lloc_00cfb8, sub_00cfa0 + 0x18
#else
    ldr r1, .Lloc_00cfb8
    push {r4, lr}
    str r1, [r0], #12
    bl sub_009bdc
    sub r0, r0, #12
    pop {r4, pc}

@ File offset 0xcfb8.
.Lloc_00cfb8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xcfbc.
.type sub_00cfbc, %function
sub_00cfbc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_00cfbc_uint32, 0x28
    .set .Lloc_00cfe0, sub_00cfbc + 0x24
#else
    ldr r1, .Lloc_00cfe0
    push {r4, lr}
    str r1, [r0], #364
    bl import_veneer_000be0
    sub r0, r0, #360
    bl import_veneer_000be8
    pop {r4, lr}
    sub r0, r0, #4
    b import_veneer_000830

@ File offset 0xcfe0.
.Lloc_00cfe0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xcfe4.
.type sub_00cfe4, %function
sub_00cfe4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_sequence_at_00cfe4_uint32, 0x24
    .set .Lloc_00d004, sub_00cfe4 + 0x20
#else
    ldr r1, .Lloc_00d004
    push {r4, lr}
    str r1, [r0], #364
    bl import_veneer_000be0
    sub r0, r0, #360
    bl import_veneer_000be8
    sub r0, r0, #4
    pop {r4, pc}

@ File offset 0xd004.
.Lloc_00d004:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd008.
.type sub_00d008, %function
sub_00d008:
#ifdef CRO_USE_CPP
    cpp_body join_festa_release_result_at_00d008, 0x10
#else
    push {r4, lr}
    bl import_veneer_000be0
    pop {r4, lr}
    b import_veneer_000830
#endif

@ File offset 0xd018.
.type sub_00d018, %function
sub_00d018:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_00d018, 0x4
#else
    b import_veneer_000be0
#endif

@ File offset 0xd01c.
.type sub_00d01c, %function
sub_00d01c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_1_at_00973c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd024.
.type sub_00d024, %function
sub_00d024:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xd028.
.type sub_00d028, %function
sub_00d028:
#ifdef CRO_USE_CPP
    cpp_body join_festa_field_access_at_00d028_uint32, 0x14
#else
    ldr r0, [r1, #44]
    mov r2, #0
    ldr r0, [r0, #136]
    str r2, [r0, #44]
    bx lr
#endif

@ File offset 0xd03c.
.type sub_00d03c, %function
sub_00d03c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r1, #44]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00d068
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xd068.
.Lloc_00d068:
    ldr r0, [r5, #44]
    mov r1, #0
    bl import_veneer_0001a8
    cmp r0, #1
    nop {0}
    beq .Lloc_00d094
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xd094.
.Lloc_00d094:
    ldr r0, [r5, #44]
    ldr r1, [r4, #8]
    ldr r0, [r0, #220]
    cmp r1, #0
    ldr r5, [r0, #28]
    beq .Lloc_00d0cc
    cmp r1, #1
    beq .Lloc_00d108
    cmp r1, #2
    beq .Lloc_00d128
    cmp r1, #3
    moveq r0, #1
    beq .Lloc_00d150
    b .Lloc_00d14c

@ File offset 0xd0cc.
.Lloc_00d0cc:
    mov r0, r5
    bl sub_00c508
    cmp r0, #0
    nop {0}
    beq .Lloc_00d14c
    mov r0, r5
    bl sub_00c7f4
    cmp r0, #0
    nop {0}
    beq .Lloc_00d14c
    mov r0, r5
    bl sub_00c7ac
    mov r0, #1
    nop {0}
    b .Lloc_00d148

@ File offset 0xd108.
.Lloc_00d108:
    mov r0, r5
    bl sub_00c75c
    mov r0, r5
    nop {0}
    bl sub_00c3c0
    mov r0, #2
    str r0, [r4, #8]
    b .Lloc_00d14c

@ File offset 0xd128.
.Lloc_00d128:
    mov r0, r5
    bl sub_00c48c
    cmp r0, #0
    nop {0}
    beq .Lloc_00d14c
    mov r0, r5
    bl sub_009ca4
    mov r0, #3

@ File offset 0xd148.
.Lloc_00d148:
    str r0, [r4, #8]

@ File offset 0xd14c.
.Lloc_00d14c:
    mov r0, #0

@ File offset 0xd150.
.Lloc_00d150:
    pop {r4, r5, r6, pc}

@ File offset 0xd154.
.type sub_00d154, %function
sub_00d154:
#ifdef CRO_USE_CPP
    cpp_body join_festa_write_fields_return_at_00d154, 0x18
    .set .Lloc_00d168, sub_00d154 + 0x14
#else
    push {r4, lr}
    bl import_veneer_000988
    ldr r1, .Lloc_00d168
    str r1, [r0]
    pop {r4, pc}

@ File offset 0xd168.
.Lloc_00d168:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd16c.
.type sub_00d16c, %function
sub_00d16c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_release_result_at_00d16c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000990
    pop {r4, lr}
    b import_veneer_000830
#endif

@ File offset 0xd17c.
.type sub_00d17c, %function
sub_00d17c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_00d17c, 0x4
#else
    b import_veneer_000990
#endif

@ File offset 0xd180.
.type sub_00d180, %function
sub_00d180:
    cmp r1, #7
    mov r0, #0
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0xd18c.
.type sub_00d18c, %function
sub_00d18c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xd190.
.Lloc_00d190:
    .fill 0x4, 1, 0x00

@ File offset 0xd194.
.Lloc_00d194:
    .fill 0x4, 1, 0x00

@ File offset 0xd198.
.Lloc_00d198:
    .fill 0x4, 1, 0x00

@ File offset 0xd19c.
.Lloc_00d19c:
    .fill 0x4, 1, 0x00

@ File offset 0xd1a0.
.Lloc_00d1a0:
    .fill 0x4, 1, 0x00

@ File offset 0xd1a4.
.Lloc_00d1a4:
    .fill 0x4, 1, 0x00

@ File offset 0xd1a8.
.Lloc_00d1a8:
    .fill 0x4, 1, 0x00

@ File offset 0xd1ac.
.type sub_00d1ac, %function
sub_00d1ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_3_at_00d1ac, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0xd1b4.
.type sub_00d1b4, %function
sub_00d1b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_1_at_00973c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xd1bc.
.type sub_00d1bc, %function
sub_00d1bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_2_at_00d1bc, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0xd1c4.
.type sub_00d1c4, %function
sub_00d1c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_4_at_00d1c4, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0xd1cc.
.type sub_00d1cc, %function
sub_00d1cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_6_at_00d1cc, 8
#else
    mov r0, #6
    bx lr
#endif

@ File offset 0xd1d4.
.type sub_00d1d4, %function
sub_00d1d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_5_at_00d1d4, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0xd1dc.
.type sub_00d1dc, %function
sub_00d1dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_at_00d1dc_uint32, 0x3c
    .set .Lloc_00d1fc, sub_00d1dc + 0x20
#else
    push {r4, lr}
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq .Lloc_00d1fc
    pop {r4, lr}
    mov r1, #1
    add r0, r0, #12
    b import_veneer_0009d8

@ File offset 0xd1fc.
.Lloc_00d1fc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xd218.
.type sub_00d218, %function
sub_00d218:
    cmp r1, #7
    mov r0, #1000
    ldrcc pc, [pc, r1, lsl #2]
    bx lr

@ File offset 0xd228.
.Lloc_00d228:
    .fill 0x4, 1, 0x00

@ File offset 0xd22c.
.Lloc_00d22c:
    .fill 0x4, 1, 0x00

@ File offset 0xd230.
.Lloc_00d230:
    .fill 0x4, 1, 0x00

@ File offset 0xd234.
.Lloc_00d234:
    .fill 0x4, 1, 0x00

@ File offset 0xd238.
.Lloc_00d238:
    .fill 0x4, 1, 0x00

@ File offset 0xd23c.
.Lloc_00d23c:
    .fill 0x4, 1, 0x00

@ File offset 0xd240.
.Lloc_00d240:
    .fill 0x4, 1, 0x00

@ File offset 0xd244.
.type sub_00d244, %function
sub_00d244:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_a_at_00d244, 8
#else
    mov r0, #10
    bx lr
#endif

@ File offset 0xd24c.
.type sub_00d24c, %function
sub_00d24c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_8_at_00d24c, 8
#else
    mov r0, #8
    bx lr
#endif

@ File offset 0xd254.
.type sub_00d254, %function
sub_00d254:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_9_at_00d254, 8
#else
    mov r0, #9
    bx lr
#endif

@ File offset 0xd25c.
.type sub_00d25c, %function
sub_00d25c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_7_at_00d25c, 8
#else
    mov r0, #7
    bx lr
#endif

@ File offset 0xd264.
.type sub_00d264, %function
sub_00d264:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_b_at_00d264, 8
#else
    mov r0, #11
    bx lr
#endif

@ File offset 0xd26c.
.type sub_00d26c, %function
sub_00d26c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_d_at_00d26c, 8
#else
    mov r0, #13
    bx lr
#endif

@ File offset 0xd274.
.type sub_00d274, %function
sub_00d274:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_c_at_00d274, 8
#else
    mov r0, #12
    bx lr
#endif

@ File offset 0xd27c.
.type sub_00d27c, %function
sub_00d27c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_at_00d27c_uint32, 0x3c
    .set .Lloc_00d29c, sub_00d27c + 0x20
#else
    push {r4, lr}
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq .Lloc_00d29c
    pop {r4, lr}
    mov r1, #0
    add r0, r0, #12
    b import_veneer_0009d8

@ File offset 0xd29c.
.Lloc_00d29c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xd2b8.
.type sub_00d2b8, %function
sub_00d2b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_at_00d2b8_uint32, 0x3c
    .set .Lloc_00d2d8, sub_00d2b8 + 0x20
#else
    push {r4, lr}
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq .Lloc_00d2d8
    pop {r4, lr}
    mov r1, #5
    add r0, r0, #12
    b import_veneer_0009d8

@ File offset 0xd2d8.
.Lloc_00d2d8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xd2f4.
.type sub_00d2f4, %function
sub_00d2f4:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldrb r0, [r0, #4]
    mov r5, r1
    cmp r0, #1
    beq .Lloc_00d354
    ldrb r0, [r4, #5]
    mov r6, #0
    mov r7, #1
    cmp r0, #0
    beq .Lloc_00d35c
    cmp r0, #1
    beq .Lloc_00d378
    cmp r0, #2
    beq .Lloc_00d3c8
    cmp r0, #3
    beq .Lloc_00d3f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xd350.
.Lloc_00d350:
    mov r0, #0

@ File offset 0xd354.
.Lloc_00d354:
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0xd35c.
.Lloc_00d35c:
    mov r3, #255
    mov r2, #1
    mov r0, #121
    bl import_veneer_000b90
    ldrb r0, [r4, #5]
    add r0, r0, #1
    strb r0, [r4, #5]

@ File offset 0xd378.
.Lloc_00d378:
    mov r0, #121
    bl import_veneer_000bf0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d350
    mov r1, #128
    add r2, sp, #8
    str r1, [sp, #4]
    mov r0, #255
    stm r2, {r0, r6}
    mov r3, r5
    add r2, r4, #8
    mov r1, #0
    mov r0, #121
    str r6, [sp, #16]
    str r7, [sp]
    bl import_veneer_000bf8
    ldrb r0, [r4, #5]
    add r0, r0, #1
    strb r0, [r4, #5]

@ File offset 0xd3c8.
.Lloc_00d3c8:
    add r0, r4, #8
    bl import_veneer_000c00
    cmp r0, #0
    nop {0}
    beq .Lloc_00d350
    mov r1, r5
    mov r0, #121
    bl import_veneer_000b70
    ldrb r0, [r4, #5]
    add r0, r0, #1
    strb r0, [r4, #5]

@ File offset 0xd3f4.
.Lloc_00d3f4:
    mov r0, #121
    bl import_veneer_000b78
    cmp r0, #0
    nop {0}
    beq .Lloc_00d350
    ldr r1, [r4, #8]
    add r0, r4, #12
    bl import_veneer_000c08
    mov r1, #0
    add r0, r4, #12
    bl import_veneer_0009d8
    mov r1, r0
    add r0, r4, #12
    bl import_veneer_000c08
    strb r7, [r4, #4]
    strb r6, [r4, #5]
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0xd440.
.type sub_00d440, %function
sub_00d440:
    mov r2, r1
    push {r4, lr}
    ldrb r1, [r0, #4]
    cmp r1, #0
    beq .Lloc_00d480
    cmp r2, #7
    mov r1, #0
    ldrcc pc, [pc, r2, lsl #2]
    b .Lloc_00d4d0

@ File offset 0xd464.
.Lloc_00d464:
    .fill 0x4, 1, 0x00

@ File offset 0xd468.
.Lloc_00d468:
    .fill 0x4, 1, 0x00

@ File offset 0xd46c.
.Lloc_00d46c:
    .fill 0x4, 1, 0x00

@ File offset 0xd470.
.Lloc_00d470:
    .fill 0x4, 1, 0x00

@ File offset 0xd474.
.Lloc_00d474:
    .fill 0x4, 1, 0x00

@ File offset 0xd478.
.Lloc_00d478:
    .fill 0x4, 1, 0x00

@ File offset 0xd47c.
.Lloc_00d47c:
    .fill 0x4, 1, 0x00

@ File offset 0xd480.
.Lloc_00d480:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}

@ File offset 0xd49c.
.type sub_00d49c, %function
sub_00d49c:
    mov r1, #6
    b .Lloc_00d4d0

@ File offset 0xd4a4.
.type sub_00d4a4, %function
sub_00d4a4:
    mov r1, #9
    b .Lloc_00d4d0

@ File offset 0xd4ac.
.type sub_00d4ac, %function
sub_00d4ac:
    mov r1, #8
    b .Lloc_00d4d0

@ File offset 0xd4b4.
.type sub_00d4b4, %function
sub_00d4b4:
    mov r1, #7
    b .Lloc_00d4d0

@ File offset 0xd4bc.
.type sub_00d4bc, %function
sub_00d4bc:
    mov r1, #4
    b .Lloc_00d4d0

@ File offset 0xd4c4.
.type sub_00d4c4, %function
sub_00d4c4:
    mov r1, #3
    b .Lloc_00d4d0

@ File offset 0xd4cc.
.type sub_00d4cc, %function
sub_00d4cc:
    mov r1, #2

@ File offset 0xd4d0.
.Lloc_00d4d0:
    pop {r4, lr}
    add r0, r0, #12
    b import_veneer_0009d8

@ File offset 0xd4dc.
.type sub_00d4dc, %function
sub_00d4dc:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #4]
    cmp r0, #1
    bne .Lloc_00d514
    mov r1, #0
    add r0, r4, #12
    bl import_veneer_000c08
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00d514
    bl import_veneer_000c10
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0xd514.
.Lloc_00d514:
    mov r0, #1
    pop {r4, pc}

@ File offset 0xd51c.
.type sub_00d51c, %function
sub_00d51c:
    ldr r2, .Lloc_00d548
    push {r4, lr}
    mov r1, #0
    str r2, [r0]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    str r1, [r0, #8]!
    add r0, r0, #4
    bl import_veneer_000c18
    sub r0, r0, #12
    pop {r4, pc}

@ File offset 0xd548.
.Lloc_00d548:
    .fill 0x4, 1, 0x00

@ File offset 0xd54c.
.type sub_00d54c, %function
sub_00d54c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_and_forward_write_at_00d54c, 0x20
    .set .Lloc_00d568, sub_00d54c + 0x1c
#else
    ldr r1, .Lloc_00d568
    push {r4, lr}
    str r1, [r0], #12
    bl import_veneer_0009c0
    pop {r4, lr}
    sub r0, r0, #12
    b import_veneer_000830

@ File offset 0xd568.
.Lloc_00d568:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xd56c.
.Lloc_00d56c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #368]
    cmp r0, #0
    bne .Lloc_00d5a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, [r4, #368]
    cmp r0, #0
    beq .Lloc_00d5b0

@ File offset 0xd5a0.
.Lloc_00d5a0:
    ldr r0, [r4, #368]
    ldr r0, [r0, #248]
    pop {r4, lr}
    b import_veneer_000c20

@ File offset 0xd5b0.
.Lloc_00d5b0:
    pop {r4, pc}

@ File offset 0xd5b4.
.type sub_00d5b4, %function
sub_00d5b4:
    ldr r0, [r0, #368]
    cmp r0, #0
    beq .Lloc_00d5d4
    cmp r1, #0
    beq .Lloc_00d5cc
    b import_veneer_000c28

@ File offset 0xd5cc.
.Lloc_00d5cc:
    nop {0}
    b import_veneer_000c30

@ File offset 0xd5d4.
.Lloc_00d5d4:
    bx lr

@ File offset 0xd5d8.
.type sub_00d5d8, %function
sub_00d5d8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    vldr s0, .Lliteral_00d754
    mov r5, r2
    vpush {d8-d9}
    mov r7, r3
    vldr s1, [r2, #8]
    vldr s16, .Lliteral_00d758
    vldr s18, .Lliteral_00d75c
    vsub.f32 s1, s1, s0
    vldmia r2, {s2-s3}
    vsub.f32 s2, s2, s0
    vsub.f32 s3, s3, s16
    vmul.f32 s0, s2, s2
    vmla.f32 s0, s3, s3
    vmla.f32 s0, s1, s1
    vsqrt.f32 s4, s0
    vdiv.f32 s3, s18, s4
    vmul.f32 s0, s2, s3
    vmul.f32 s1, s1, s3
    bl import_veneer_000720
    vldr s1, .Lliteral_00d760
    mov r0, #80
    vmul.f32 s17, s0, s1
    bl import_veneer_000898
    sub r0, r0, #40
    vmov s0, r0
    vldr s2, .Lliteral_00d764
    vldr s1, .Lliteral_00d768
    vcvt.f32.s32 s0, s0
    vmul.f32 s0, s0, s2
    vmul.f32 s0, s0, s1
    vadd.f32 s19, s17, s0
    vmov.f32 s0, s19
    bl import_veneer_000730
    vmov.f32 s17, s0
    vmov.f32 s0, s19
    bl import_veneer_000728
    vldr s2, .Lliteral_00d76c
    vldr s3, .Lliteral_00d770
    vmul.f32 s0, s0, s2
    vadd.f32 s1, s0, s18
    vcmpe.f32 s1, s16
    vmrs APSR_nzcv, fpscr
    blt .Lloc_00d6a4
    vadd.f32 s1, s1, s18
    vsqrt.f32 s0, s1
    vmul.f32 s2, s0, s3
    vdiv.f32 s1, s17, s0
    b .Lloc_00d6b4

@ File offset 0xd6a4.
.Lloc_00d6a4:
    vsub.f32 s1, s2, s0
    vsqrt.f32 s0, s1
    vmul.f32 s1, s0, s3
    vdiv.f32 s2, s17, s0

@ File offset 0xd6b4.
.Lloc_00d6b4:
    ldr r2, [r5]
    vmov.f32 s0, s16
    mov r8, #0
    str r2, [r4, #252]
    ldr r2, [r5, #4]
    mov r1, #6
    add r0, r6, #10
    str r2, [r4, #256]
    ldr r2, [r5, #8]
    cmp r7, #0
    str r2, [r4, #260]
    vstr s16, [r4, #272]
    vstr s2, [r4, #276]
    add r2, r4, #264
    vstmia r2, {s0-s1}
    add r2, r4, #292
    str r8, [r4, #280]
    str r8, [r4, #284]
    str r8, [r4, #288]
    stm r2, {r0, r1}
    movne r0, #1
    moveq r0, #0
    str r0, [r4, #300]
    bl import_veneer_000818
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_00d774
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0008f0
    ldrh r0, [r0]
    cmp r0, #5
    addcc r0, r6, #5632
    addcc r0, r0, #179
    movcs r0, #5760
    str r0, [r4, #304]
    str r8, [r4, #308]
    str r8, [r4, #312]
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd754.
.Lliteral_00d754:
    .word 0x45834000

@ File offset 0xd758.
.Lliteral_00d758:
    .fill 0x4, 1, 0x00

@ File offset 0xd75c.
.Lliteral_00d75c:
    .word 0x3f800000

@ File offset 0xd760.
.Lliteral_00d760:
    .word 0x3cc90fdb

@ File offset 0xd764.
.Lliteral_00d764:
    .word 0x40490fdb

@ File offset 0xd768.
.Lliteral_00d768:
    .word 0x3bb60b61

@ File offset 0xd76c.
.Lliteral_00d76c:
    .word 0x40000000

@ File offset 0xd770.
.Lliteral_00d770:
    .word 0x3f000000

@ File offset 0xd774.
.Lliteral_00d774:
    .word 0x000040a2

@ File offset 0xd778.
.type sub_00d778, %function
sub_00d778:
    push {r4, lr}
    ldr r0, [r0, #368]
    cmp r0, #0
    beq .Lloc_00d7ac
    ldr r1, [r0, #232]
    cmp r1, #1
    moveq r0, #0
    beq .Lloc_00d7ac
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    cmp r0, #0
    movne r0, #1

@ File offset 0xd7ac.
.Lloc_00d7ac:
    pop {r4, pc}

@ File offset 0xd7b0.
.type sub_00d7b0, %function
sub_00d7b0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #368]
    cmp r0, #0
    beq .Lloc_00d7ec
    ldrb r0, [r0, #44]
    bl import_veneer_000c38
    cmp r0, #0
    beq .Lloc_00d7ec
    ldr r0, [r4, #368]
    add r0, r0, #356
    bl import_veneer_000c40
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00d7f0

@ File offset 0xd7ec.
.Lloc_00d7ec:
    mov r0, #0

@ File offset 0xd7f0.
.Lloc_00d7f0:
    pop {r4, pc}

@ File offset 0xd7f4.
.type sub_00d7f4, %function
sub_00d7f4:
    push {r4, r5, r6, lr}
    cmp r2, #0
    mov r4, r0
    beq .Lloc_00d814
    cmp r2, #1
    moveq r0, #6
    strbeq r0, [r4, #616]

@ File offset 0xd810.
.Lloc_00d810:
    pop {r4, r5, r6, pc}

@ File offset 0xd814.
.Lloc_00d814:
    nop {0}
    bl import_veneer_000818
    ldr r0, [r0, #48]
    ldr r1, [r4, #608]
    ldr r5, [r0, #56]
    cmp r1, #0
    bne .Lloc_00d850
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, [r4, #608]
    cmp r0, #0
    beq .Lloc_00d87c

@ File offset 0xd850.
.Lloc_00d850:
    ldr r1, [r4, #608]
    mov r0, r5
    bl import_veneer_000b28
    ldr r0, [r4, #608]
    cmp r0, #0
    beq .Lloc_00d87c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #608]

@ File offset 0xd87c.
.Lloc_00d87c:
    ldr r0, [r4, #368]
    cmp r0, #0
    bne .Lloc_00d8a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    ldr r0, [r4, #368]
    cmp r0, #0
    beq .Lloc_00d810

@ File offset 0xd8a8.
.Lloc_00d8a8:
    ldr r1, [r0]
    ldr r2, [r1, #20]
    pop {r4, r5, r6, lr}
    mov r1, #1
    bx r2

@ File offset 0xd8bc.
.type sub_00d8bc, %function
sub_00d8bc:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #368]
    mov r6, r1
    mov r7, r2
    cmp r0, #0
    mov r5, r3
    beq .Lloc_00d8f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xd8f4.
.Lloc_00d8f4:
    str r6, [r4, #8]
    mov r0, r6
    str r7, [r4, #612]
    bl import_veneer_000300
    mov r1, r0
    add r0, r4, #424
    bl import_veneer_000308
    ldr r0, [r4, #8]
    nop {0}
    bl import_veneer_0001e8
    ldr r1, [r5]
    mov r3, r0
    mov r2, sp
    str r1, [sp]
    ldr r1, [r5, #4]
    mov r0, r4
    str r1, [sp, #4]
    ldr r1, [r5, #8]
    str r1, [sp, #8]
    mov r1, r7
    bl sub_00d5d8
    mov r0, #0
    strb r0, [r4, #616]
    strb r0, [r4, #617]
    ldr r1, [r4, #4]
    str r0, [r1, #12]
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0xd964.
.type sub_00d964, %function
sub_00d964:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r7, #0
    ldr r1, .Lloc_00daa4
    mov r5, r2
    stmia r0!, {r1, r3, r7}
    bl import_veneer_000a78
    sub r4, r0, #12
    mov r1, #120
    add r0, r0, #236
    bl import_veneer_000a80
    add r0, r4, #372
    str r7, [r4, #368]
    bl sub_009b90
    mvn r1, #0
    strh r1, [r0, #52]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0xd9bc.
.Lloc_00d9bc:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r4, #10]
    bcc .Lloc_00d9bc
    strb r7, [r0, #38]
    strb r7, [r0, #39]
    add r0, r0, #40
    bl import_veneer_000c48
    sub r4, r0, #464
    add r1, r4, #600
    str r7, [r4, #596]
    ldr r0, .Lliteral_00daa8
    stm r1, {r5, r7}
    mov r1, r6
    str r0, [r4, #612]
    str r7, [r4, #608]
    strb r7, [r4, #616]
    mov r0, #44
    strb r7, [r4, #617]
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_00da3c
    mov r3, #2
    mov r2, #1
    mov r1, r6
    bl import_veneer_000c50

@ File offset 0xda3c.
.Lloc_00da3c:
    str r0, [r4, #596]
    bl import_veneer_000c58
    mov r5, r0
    nop {0}
    bl import_veneer_000818
    nop {0}
    nop {0}
    bl import_veneer_000c60
    mov r1, r0
    mov r3, r5
    mov r2, r6
    add r0, r4, #464
    bl import_veneer_000c68
    ldr r1, [r4, #600]
    mov r0, #44
    bl import_veneer_000228
    cmp r0, #0
    nop {0}
    beq .Lloc_00da98
    ldr r1, [r4, #600]
    mov r3, #2
    mov r2, #1
    bl import_veneer_000c50

@ File offset 0xda98.
.Lloc_00da98:
    str r0, [r4, #604]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdaa4.
.Lloc_00daa4:
    .fill 0x4, 1, 0x00

@ File offset 0xdaa8.
.Lliteral_00daa8:
    .word 0x000003e7

@ File offset 0xdaac.
.type sub_00daac, %function
sub_00daac:
    ldr r1, .Lloc_00db50
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    mov r5, #0
    str r5, [r0, #12]
    ldr r0, [r4, #608]
    cmp r0, #0
    beq .Lloc_00dae4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #608]

@ File offset 0xdae4.
.Lloc_00dae4:
    add r0, r4, #464
    bl import_veneer_000c70
    ldr r0, [r4, #596]
    cmp r0, #0
    beq .Lloc_00db08
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #596]

@ File offset 0xdb08.
.Lloc_00db08:
    ldr r0, [r4, #604]
    cmp r0, #0
    beq .Lloc_00db24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #604]

@ File offset 0xdb24.
.Lloc_00db24:
    add r0, r4, #464
    bl import_veneer_000c78
    sub r0, r0, #92
    nop {0}
    bl import_veneer_000be0
    sub r0, r0, #360
    nop {0}
    bl import_veneer_000be8
    pop {r4, r5, r6, lr}
    sub r0, r0, #12
    b import_veneer_000830

@ File offset 0xdb50.
.Lloc_00db50:
    .fill 0x4, 1, 0x00

@ File offset 0xdb54.
.type sub_00db54, %function
sub_00db54:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_00dbf4
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #4]
    str r5, [r0, #12]
    ldr r0, [r4, #608]
    cmp r0, #0
    beq .Lloc_00db8c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #608]

@ File offset 0xdb8c.
.Lloc_00db8c:
    add r0, r4, #464
    bl import_veneer_000c70
    ldr r0, [r4, #596]
    cmp r0, #0
    beq .Lloc_00dbb0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #596]

@ File offset 0xdbb0.
.Lloc_00dbb0:
    ldr r0, [r4, #604]
    cmp r0, #0
    beq .Lloc_00dbcc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #604]

@ File offset 0xdbcc.
.Lloc_00dbcc:
    add r0, r4, #464
    bl import_veneer_000c78
    sub r0, r0, #92
    nop {0}
    bl import_veneer_000be0
    sub r0, r0, #360
    nop {0}
    bl import_veneer_000be8
    sub r0, r0, #12
    pop {r4, r5, r6, pc}

@ File offset 0xdbf4.
.Lloc_00dbf4:
    .fill 0x4, 1, 0x00

@ File offset 0xdbf8.
.type sub_00dbf8, %function
sub_00dbf8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_set_byte_14_at_00dbf8, 12
#else
    mov r1, #1
    strb r1, [r0, #20]
    bx lr
#endif

@ File offset 0xdc04.
.type sub_00dc04, %function
sub_00dc04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_set_byte_14_at_00dc04, 12
#else
    mov r1, #0
    strb r1, [r0, #20]
    bx lr
#endif

@ File offset 0xdc10.
.type sub_00dc10, %function
sub_00dc10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_field_access_at_00dc10_uint32, 0x1c
#else
    ldr r2, [r1]
    str r2, [r0, #8]
    ldr r2, [r1, #4]
    str r2, [r0, #12]
    ldr r1, [r1, #8]
    str r1, [r0, #16]
    bx lr
#endif

@ File offset 0xdc2c.
.type sub_00dc2c, %function
sub_00dc2c:
    ldr r1, .Lliteral_00dc64
    ldr r2, .Lloc_00dc60
    vldr s0, .Lliteral_00dc68
    str r1, [r0, #4]
    str r2, [r0]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstr s0, [r0, #16]
    mov r1, #0
    strb r1, [r0, #20]
    str r1, [r0, #24]
    strb r1, [r0, #28]
    bx lr

@ File offset 0xdc60.
.Lloc_00dc60:
    .fill 0x4, 1, 0x00

@ File offset 0xdc64.
.Lliteral_00dc64:
    .word 0x000003e7

@ File offset 0xdc68.
.Lliteral_00dc68:
    .fill 0x4, 1, 0x00

@ File offset 0xdc6c.
.type sub_00dc6c, %function
sub_00dc6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_00dc6c, 0x4
#else
    b import_veneer_000830
#endif

@ File offset 0xdc70.
.type sub_00dc70, %function
sub_00dc70:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xdc74.
.type sub_00dc74, %function
sub_00dc74:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_adjusted_at_00dc74, 0x8
#else
    add r0, r0, #8
    b import_veneer_0005e0
#endif

@ File offset 0xdc7c.
.type sub_00dc7c, %function
sub_00dc7c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_and_forward_write_at_00dc7c, 0x20
    .set .Lloc_00dc98, sub_00dc7c + 0x1c
#else
    ldr r1, .Lloc_00dc98
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_0005f0
    pop {r4, lr}
    sub r0, r0, #8
    b import_veneer_000830

@ File offset 0xdc98.
.Lloc_00dc98:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xdc9c.
.type sub_00dc9c, %function
sub_00dc9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_write_fields_return_at_00dc9c, 0x1c
    .set .Lloc_00dcb4, sub_00dc9c + 0x18
#else
    ldr r1, .Lloc_00dcb4
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_0005f0
    sub r0, r0, #8
    pop {r4, pc}

@ File offset 0xdcb4.
.Lloc_00dcb4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xdcb8.
.type sub_00dcb8, %function
sub_00dcb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_return_1_at_00973c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xdcc0.
.type sub_00dcc0, %function
sub_00dcc0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xdcc4.
.type sub_00dcc4, %function
sub_00dcc4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0xdcc8.
.type sub_00dcc8, %function
sub_00dcc8:
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    mov r5, r1
    mov r7, #0
    vpush {d8}
    sub sp, sp, #12
    ldr r0, [r0, #1024]
    vldr s16, .Lliteral_00dd84
    ldr r1, [r0]
    ldr r4, [r1, #4]
    cmp r4, r1
    beq .Lloc_00dd74

@ File offset 0xdcf8.
.Lloc_00dcf8:
    ldr r0, [r4, #8]
    ldrsb r0, [r0, #20]
    cmp r0, #0
    nop {0}
    beq .Lloc_00dd60
    ldr r1, [r4, #8]
    mov r0, sp
    bl sub_00b094
    vldr s5, [r5]
    vldr s2, [sp]
    vldr s4, [r5, #4]
    vldr s0, [sp, #4]
    vsub.f32 s2, s2, s5
    vldr s3, [r5, #8]
    vsub.f32 s0, s0, s4
    vldr s1, [sp, #8]
    vsub.f32 s1, s1, s3
    vmul.f32 s2, s2, s2
    vmla.f32 s2, s0, s0
    vmla.f32 s2, s1, s1
    vsqrt.f32 s0, s2
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    ble .Lloc_00dd60
    vmov.f32 s16, s0
    ldr r7, [r4, #8]

@ File offset 0xdd60.
.Lloc_00dd60:
    ldr r0, [r6, #1024]
    ldr r4, [r4, #4]
    ldr r0, [r0]
    cmp r4, r0
    bne .Lloc_00dcf8

@ File offset 0xdd74.
.Lloc_00dd74:
    add sp, sp, #12
    mov r0, r7
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0xdd84.
.Lliteral_00dd84:
    .fill 0x4, 1, 0x00

@ File offset 0xdd88.
.type sub_00dd88, %function
sub_00dd88:
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    mov r4, r1
    ldr r0, [r0, #1024]
    sub sp, sp, #12
    ldr r1, [r0]
    ldr r5, [r1, #4]
    cmp r5, r1
    ldrne r7, .Lliteral_00de28
    beq .Lloc_00de1c

@ File offset 0xddb0.
.Lloc_00ddb0:
    ldr r1, [r5, #8]
    mov r0, sp
    bl sub_00b094
    vldr s3, [r4]
    vldr s0, [sp]
    vldr s5, [r4, #4]
    vldr s4, [sp, #4]
    vsub.f32 s0, s0, s3
    vldr s1, [r4, #8]
    vsub.f32 s3, s4, s5
    vldr s2, [sp, #8]
    vsub.f32 s1, s2, s1
    vmul.f32 s0, s0, s0
    vmla.f32 s0, s3, s3
    vmla.f32 s0, s1, s1
    vsqrt.f32 s1, s0
    vmov r0, s1
    cmp r0, r7
    ble .Lloc_00de08
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0xde08.
.Lloc_00de08:
    ldr r0, [r6, #1024]
    ldr r5, [r5, #4]
    ldr r0, [r0]
    cmp r5, r0
    bne .Lloc_00ddb0

@ File offset 0xde1c.
.Lloc_00de1c:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0xde28.
.Lliteral_00de28:
    .word 0x447a0000

@ File offset 0xde2c.
.type sub_00de2c, %function
sub_00de2c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r8, #0
    mov r7, r1
    vpush {d8}
    sub sp, sp, #16
    ldr r0, [r0, #156]
    vldr s16, .Lliteral_00dfbc
    mov r4, r8
    cmp r0, #0
    bls .Lloc_00dfac

@ File offset 0xde58.
.Lloc_00de58:
    ldr r0, [r5, #140]
    add r6, r5, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00de80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xde80.
.Lloc_00de80:
    ldr r1, [r6, #12]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldrsb r0, [r0, #28]
    cmp r0, #0
    nop {0}
    beq .Lloc_00df9c
    ldr r0, [r5, #140]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00dec4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xdec4.
.Lloc_00dec4:
    ldr r1, [r5, #140]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r1, [r0]
    mov r0, sp
    bl sub_00b094
    vldr s2, [r7]
    vldr s0, [sp]
    vldr s4, [r7, #4]
    vldr s3, [sp, #4]
    vsub.f32 s2, s0, s2
    vldr s5, [r7, #8]
    vsub.f32 s0, s3, s4
    vldr s1, [sp, #8]
    vsub.f32 s1, s1, s5
    vmul.f32 s2, s2, s2
    vmla.f32 s2, s0, s0
    vmla.f32 s2, s1, s1
    vsqrt.f32 s17, s2
    vcmpe.f32 s17, s16
    vmrs APSR_nzcv, fpscr
    bcs .Lloc_00df9c
    ldr r0, [r5, #140]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00df40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xdf40.
.Lloc_00df40:
    ldr r1, [r5, #140]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldrsb r0, [r0, #20]
    cmp r0, #0
    nop {0}
    bne .Lloc_00df9c
    ldr r0, [r5, #140]
    vmov.f32 s16, s17
    add r6, r5, #128
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_00df8c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248

@ File offset 0xdf8c.
.Lloc_00df8c:
    ldr r1, [r6, #12]
    ldr r0, [r1, r4, lsl #2]
    ldr r0, [r0]
    ldr r8, [r0]

@ File offset 0xdf9c.
.Lloc_00df9c:
    ldr r0, [r5, #156]
    add r4, r4, #1
    cmp r4, r0
    bcc .Lloc_00de58

@ File offset 0xdfac.
.Lloc_00dfac:
    add sp, sp, #16
    mov r0, r8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdfbc.
.Lliteral_00dfbc:
    .word 0x447a0000

@ File offset 0xdfc0.
.type sub_00dfc0, %function
sub_00dfc0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_byte_3_via_c_at_00dfc0, 12
#else
    ldr r0, [r0, #12]
    ldrb r0, [r0, #3]
    bx lr
#endif

@ File offset 0xdfcc.
.type sub_00dfcc, %function
sub_00dfcc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_add_word_c, 12
#else
    ldr r0, [r0, #12]
    add r0, r0, #4
    bx lr
#endif

@ File offset 0xdfd8.
.type sub_00dfd8, %function
sub_00dfd8:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, #10
    bl import_veneer_000818
    ldr r0, [r0, #36]
    mov r1, #6
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000490
    cmp r0, #1
    moveq r4, #30
    beq .Lloc_00e020
    cmp r0, #2
    moveq r4, #40
    beq .Lloc_00e020
    cmp r0, #3
    moveq r4, #60

@ File offset 0xe020.
.Lloc_00e020:
    mov r1, #100
    mov r0, r5
    bl import_veneer_000328
    cmp r0, r4
    movcc r0, #1
    movcs r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xe03c.
.type sub_00e03c, %function
sub_00e03c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_at_00e03c_uint32, 0x60
    .set .Lloc_00e098, sub_00e03c + 0x5c
#else
    cmp r1, #0
    push {r4, lr}
    ldreq r0, [r0, #12]
    ldrheq r0, [r0, #30]
    beq .Lloc_00e098
    cmp r1, #1
    ldreq r0, [r0, #12]
    ldrheq r0, [r0, #32]
    beq .Lloc_00e098
    cmp r1, #2
    ldreq r0, [r0, #12]
    ldrheq r0, [r0, #34]
    beq .Lloc_00e098
    cmp r1, #3
    ldreq r0, [r0, #12]
    ldrheq r0, [r0, #36]
    beq .Lloc_00e098
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0

@ File offset 0xe098.
.Lloc_00e098:
    pop {r4, pc}
#endif

@ File offset 0xe09c.
.Lloc_00e09c:
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    bx lr

@ File offset 0xe0a8.
.type sub_00e0a8, %function
sub_00e0a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_byte_1_via_c_at_00e0a8, 12
#else
    ldr r0, [r0, #12]
    ldrb r0, [r0, #1]
    bx lr
#endif

@ File offset 0xe0b4.
.type sub_00e0b4, %function
sub_00e0b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_byte_26_via_c_at_00e0b4, 12
#else
    ldr r0, [r0, #12]
    ldrb r0, [r0, #38]
    bx lr
#endif

@ File offset 0xe0c0.
.type sub_00e0c0, %function
sub_00e0c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_indirect_byte_27_via_c_at_00e0c0, 12
#else
    ldr r0, [r0, #12]
    ldrb r0, [r0, #39]
    bx lr
#endif

@ File offset 0xe0cc.
.type sub_00e0cc, %function
sub_00e0cc:
    push {r4, lr}
    ldr r2, [r0, #8]
    cmp r2, #0
    beq .Lloc_00e11c
    mov r0, #0
    mov r3, #4
    mov ip, #12

@ File offset 0xe0e8.
.Lloc_00e0e8:
    add r4, r3, r0, lsl #3
    ldr r4, [r2, r4]
    cmp r4, r1
    beq .Lloc_00e10c
    add r4, ip, r0, lsl #3
    ldr r4, [r2, r4]
    cmp r4, r1
    bne .Lloc_00e110
    add r0, r0, #1

@ File offset 0xe10c.
.Lloc_00e10c:
    pop {r4, pc}

@ File offset 0xe110.
.Lloc_00e110:
    add r0, r0, #2
    cmp r0, #10
    bcc .Lloc_00e0e8

@ File offset 0xe11c.
.Lloc_00e11c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}

@ File offset 0xe138.
.Lloc_00e138:
    ldr r0, [r0, #4]
    ldr r0, [r0, #12]
    bx lr

@ File offset 0xe144.
.type sub_00e144, %function
sub_00e144:
    mov r0, r1
    mov r1, #10
    push {r4, lr}
    bl import_veneer_000328
    cmp r0, #0
    moveq r0, #3
    beq .Lloc_00e16c
    cmp r0, #3
    movcc r0, #2
    movcs r0, #1

@ File offset 0xe16c.
.Lloc_00e16c:
    pop {r4, pc}

@ File offset 0xe170.
.type sub_00e170, %function
sub_00e170:
#ifdef CRO_USE_CPP
    cpp_body join_festa_call_and_return_value_at_00e170, 0x1c
#else
    mov r0, r1
    mov r1, #7
    push {r4, lr}
    bl import_veneer_000328
    add r0, r0, #1
    and r0, r0, #255
    pop {r4, pc}
#endif

@ File offset 0xe18c.
.type sub_00e18c, %function
sub_00e18c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_word_24, 8
#else
    ldr r0, [r0, #36]
    bx lr
#endif

@ File offset 0xe194.
.type sub_00e194, %function
sub_00e194:
    add r1, r1, #4
    vldr s3, .Lliteral_00e1b8
    vldr s4, .Lliteral_00e1bc
    vldmia r1, {s0-s2}
    add r1, r0, #8
    add r0, r0, #16
    vstmia r0, {s0-s4}
    mov r0, r1
    bx lr

@ File offset 0xe1b8.
.Lliteral_00e1b8:
    .word 0x42200000

@ File offset 0xe1bc.
.Lliteral_00e1bc:
    .word 0x43480000

@ File offset 0xe1c0.
.type sub_00e1c0, %function
sub_00e1c0:
    push {r4, r5, r6, lr}
    add r1, r1, #4
    mov r4, r0
    vpush {d8-d11}
    sub sp, sp, #224
    vldr s0, [r0, #48]
    vldr s16, .Lliteral_00e34c
    vldr s22, .Lliteral_00e350
    vldr s23, .Lliteral_00e354
    vcmp.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    vldmia r1, {s0-s2}
    beq .Lloc_00e32c
    ldr r1, .Lloc_00e360
    vldr s18, .Lliteral_00e358
    vldr s19, [r4, #48]
    add r0, sp, #168
    vldr s17, .Lliteral_00e35c
    mov r3, #3
    mov r2, #16
    bl import_veneer_000718
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    add r1, r0, #16
    add r5, sp, #8
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    vstr s16, [r0]
    vstr s19, [r0, #12]
    add r0, r0, #4
    vstmia r0, {s16-s17}
    vldr s20, [r4, #44]
    vmov.f32 s0, s20
    bl import_veneer_000728
    vmov.f32 s19, s0
    vmov.f32 s0, s20
    bl import_veneer_000730
    vmov.f32 s20, s0
    vneg.f32 s21, s0
    ldr r1, .Lloc_00e360
    mov r0, r5
    mov r3, #3
    mov r2, #16
    bl import_veneer_000718
    vmov.f32 s0, s20
    vstr s19, [r0]
    vstr s16, [r0, #4]
    add r1, r0, #16
    add r6, sp, #8
    vstr s0, [r0, #8]
    vstr s16, [r0, #12]
    add r5, sp, #168
    vstmia r1, {s16-s17}
    mov r3, #3
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    ldr r1, .Lloc_00e360
    vstr s21, [r0]
    vstr s16, [r0, #4]
    vstr s19, [r0, #8]
    vstr s16, [r0, #12]
    add r0, sp, #120
    mov r2, #16
    bl import_veneer_000718
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s16, [r0, #40]
    vstr s16, [r0, #44]
    mov r2, r5
    mov r1, r6
    bl import_veneer_000a68
    vmov.f32 s3, s18
    vldr s0, [sp, #132]
    vldr s1, [sp, #148]
    vldr s2, [sp, #164]
    vadd.f32 s1, s16, s1
    vadd.f32 s0, s3, s0
    vadd.f32 s2, s18, s2

@ File offset 0xe32c.
.Lloc_00e32c:
    add r1, r4, #16
    add r0, r4, #8
    add r4, r4, #28
    vstmia r1, {s0-s2}
    vstmia r4, {s22-s23}
    add sp, sp, #224
    vpop {d8-d11}
    pop {r4, r5, r6, pc}

@ File offset 0xe34c.
.Lliteral_00e34c:
    .fill 0x4, 1, 0x00

@ File offset 0xe350.
.Lliteral_00e350:
    .word 0x42a00000

@ File offset 0xe354.
.Lliteral_00e354:
    .word 0x43160000

@ File offset 0xe358.
.Lliteral_00e358:
    .word 0x45834000

@ File offset 0xe35c.
.Lliteral_00e35c:
    .word 0x3f800000

@ File offset 0xe360.
.Lloc_00e360:
    .fill 0x4, 1, 0x00

@ File offset 0xe364.
.type sub_00e364, %function
sub_00e364:
#ifdef CRO_USE_CPP
    cpp_body join_festa_get_word_28, 8
#else
    ldr r0, [r0, #40]
    bx lr
#endif

@ File offset 0xe36c.
.type sub_00e36c, %function
sub_00e36c:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d9}
    bl import_veneer_000818
    ldr r0, [r0, #44]
    add r4, r4, #252
    add r0, r0, #260
    vldmia r4, {s0-s2}
    vldmia r0, {s3-s5}
    vsub.f32 s18, s3, s0
    vsub.f32 s16, s4, s1
    vsub.f32 s17, s5, s2
    bl import_veneer_000818
    vmul.f32 s0, s18, s18
    ldr r0, [r0, #36]
    ldr r0, [r0, #204]
    ldr r0, [r0, #12]
    vmla.f32 s0, s16, s16
    cmp r0, #0
    ldrne r0, [r0, #1184]
    cmpne r0, #0
    vldreq s1, .Lliteral_00e3e8
    vldrne s1, .Lliteral_00e3ec
    vmla.f32 s0, s17, s17
    vsqrt.f32 s2, s0
    vcmpe.f32 s2, s1
    vmrs APSR_nzcv, fpscr
    vpop {d8-d9}
    movls r0, #1
    movhi r0, #0
    pop {r4, pc}

@ File offset 0xe3e8.
.Lliteral_00e3e8:
    .word 0x42c80000

@ File offset 0xe3ec.
.Lliteral_00e3ec:
    .word 0x43110000

@ File offset 0xe3f0.
.type sub_00e3f0, %function
sub_00e3f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_add_constant, 8
#else
    add r0, r0, #8
    bx lr
#endif

@ File offset 0xe3f8.
.type sub_00e3f8, %function
sub_00e3f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_adjusted_at_00e3f8, 0x8
#else
    add r0, r0, #8
    b import_veneer_000c80
#endif

@ File offset 0xe400.
.type sub_00e400, %function
sub_00e400:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_adjusted_at_00e400, 0x8
#else
    add r0, r0, #8
    b import_veneer_000c88
#endif

@ File offset 0xe408.
.type sub_00e408, %function
sub_00e408:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_adjusted_at_00e408, 0x8
#else
    add r0, r0, #8
    b import_veneer_000c90
#endif

@ File offset 0xe410.
.type sub_00e410, %function
sub_00e410:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_adjusted_at_00e410, 0x8
#else
    add r0, r0, #8
    b import_veneer_000c98
#endif

@ File offset 0xe418.
.type sub_00e418, %function
sub_00e418:
    ldr r0, .Lloc_00e804
    vldr s0, .Lliteral_00e7fc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00e808
    ldr r4, .Lliteral_00e800
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e4d4
    ldr r0, .Lloc_00e808
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00e4d4
    ldr r0, .Lloc_00e80c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e4ac
    ldr r0, .Lloc_00e80c
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00e4ac
    ldr r1, .Lloc_00e810
    add r0, pc, #920  @ .Ldata_00e814
    str r4, [r1]

@ File offset 0xe47c.
.Lloc_00e47c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e800
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e47c
    ldr r0, .Lloc_00e80c
    bl import_veneer_000a60

@ File offset 0xe4ac.
.Lloc_00e4ac:
    ldr r0, .Lloc_00e810
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00e824
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e808
    bl import_veneer_000a60

@ File offset 0xe4d4.
.Lloc_00e4d4:
    ldr r0, .Lloc_00e828
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e538
    ldr r0, .Lloc_00e828
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_00e82c
    movne r2, r4
    beq .Lloc_00e538

@ File offset 0xe4fc.
.Lloc_00e4fc:
    ldr r1, .Lliteral_00e800
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00e4fc
    ldr r1, .Lloc_00e824
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00e848
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e828
    bl import_veneer_000a60

@ File offset 0xe538.
.Lloc_00e538:
    ldr r0, .Lloc_00e84c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e5e4
    ldr r0, .Lloc_00e84c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00e5e4
    ldr r0, .Lloc_00e850
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e5bc
    ldr r0, .Lloc_00e850
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00e5bc
    ldr r1, .Lloc_00e854
    add r0, pc, #716  @ .Ldata_00e858
    str r4, [r1]

@ File offset 0xe58c.
.Lloc_00e58c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e800
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e58c
    ldr r0, .Lloc_00e850
    bl import_veneer_000a60

@ File offset 0xe5bc.
.Lloc_00e5bc:
    ldr r0, .Lloc_00e854
    ldr r1, .Lloc_00e848
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00e884
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e84c
    bl import_veneer_000a60

@ File offset 0xe5e4.
.Lloc_00e5e4:
    ldr r0, .Lloc_00e888
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e690
    ldr r0, .Lloc_00e888
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00e690
    ldr r0, .Lloc_00e88c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e668
    ldr r0, .Lloc_00e88c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00e668
    ldr r1, .Lloc_00e890
    add r0, pc, #604  @ .Ldata_00e894
    str r4, [r1]

@ File offset 0xe638.
.Lloc_00e638:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e800
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e638
    ldr r0, .Lloc_00e88c
    bl import_veneer_000a60

@ File offset 0xe668.
.Lloc_00e668:
    ldr r0, .Lloc_00e890
    ldr r1, .Lloc_00e824
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00e8b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e888
    bl import_veneer_000a60

@ File offset 0xe690.
.Lloc_00e690:
    ldr r0, .Lloc_00e8b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e73c
    ldr r0, .Lloc_00e8b4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00e73c
    ldr r0, .Lloc_00e8b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e714
    ldr r0, .Lloc_00e8b8
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00e714
    ldr r1, .Lloc_00e8bc
    add r0, pc, #476  @ .Ldata_00e8c0
    str r4, [r1]

@ File offset 0xe6e4.
.Lloc_00e6e4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00e800
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00e6e4
    ldr r0, .Lloc_00e8b8
    bl import_veneer_000a60

@ File offset 0xe714.
.Lloc_00e714:
    ldr r0, .Lloc_00e8bc
    ldr r1, .Lloc_00e8b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00e8f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e8b4
    bl import_veneer_000a60

@ File offset 0xe73c.
.Lloc_00e73c:
    ldr r0, .Lloc_00e8f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e7a0
    ldr r0, .Lloc_00e8f8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_00e8fc
    movne r2, r4
    beq .Lloc_00e7a0

@ File offset 0xe764.
.Lloc_00e764:
    ldr r1, .Lliteral_00e800
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00e764
    ldr r1, .Lloc_00e848
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00e924
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e8f8
    bl import_veneer_000a60

@ File offset 0xe7a0.
.Lloc_00e7a0:
    ldr r0, .Lloc_00e928
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e978
    ldr r0, .Lloc_00e928
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_00e92c
    movne r2, r4
    beq .Lloc_00e978

@ File offset 0xe7c8.
.Lloc_00e7c8:
    ldr r1, .Lliteral_00e800
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00e7c8
    ldr r1, .Lloc_00e924
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00e968
    ldm sp, {r1, r2}
    b .Lloc_00e96c

@ File offset 0xe7fc.
.Lliteral_00e7fc:
    .word 0x3f32b8c3

@ File offset 0xe800.
.Lliteral_00e800:
    .word 0x01000193

@ File offset 0xe804.
.Lloc_00e804:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xe808.
.Lloc_00e808:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xe80c.
.Lloc_00e80c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xe810.
.Lloc_00e810:
    .fill 0x4, 1, 0x00

@ File offset 0xe814.
.Ldata_00e814:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xe824.
.Lloc_00e824:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0xe828.
.Lloc_00e828:
    .fill 0x4, 1, 0x00

@ File offset 0xe82c.
.Ldata_00e82c:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0xe848.
.Lloc_00e848:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0xe84c.
.Lloc_00e84c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0xe850.
.Lloc_00e850:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0xe854.
.Lloc_00e854:
    .fill 0x4, 1, 0x00

@ File offset 0xe858.
.Ldata_00e858:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0xe884.
.Lloc_00e884:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xe888.
.Lloc_00e888:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xe88c.
.Lloc_00e88c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xe890.
.Lloc_00e890:
    .fill 0x4, 1, 0x00

@ File offset 0xe894.
.Ldata_00e894:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xe8b0.
.Lloc_00e8b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xe8b4.
.Lloc_00e8b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xe8b8.
.Lloc_00e8b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xe8bc.
.Lloc_00e8bc:
    .fill 0x4, 1, 0x00

@ File offset 0xe8c0.
.Ldata_00e8c0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xe8f4.
.Lloc_00e8f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0xe8f8.
.Lloc_00e8f8:
    .fill 0x4, 1, 0x00

@ File offset 0xe8fc.
.Ldata_00e8fc:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0xe924.
.Lloc_00e924:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0xe928.
.Lloc_00e928:
    .fill 0x4, 1, 0x00

@ File offset 0xe92c.
.Ldata_00e92c:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0xe968.
.Lloc_00e968:
    .fill 0x4, 1, 0x00

@ File offset 0xe96c.
.Lloc_00e96c:
    stm r0, {r1, r2}
    ldr r0, .Lloc_00e928
    bl import_veneer_000a60

@ File offset 0xe978.
.Lloc_00e978:
    ldr r0, .Lloc_00e9ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00e9e4
    ldr r0, .Lloc_00e9ec
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_00e9f0
    movne r2, r4
    beq .Lloc_00e9e4

@ File offset 0xe9a0.
.Lloc_00e9a0:
    ldr r1, .Lliteral_00e800
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00e9a0
    ldr r1, .Lloc_00e884
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00ea30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00e9ec
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0xe9e4.
.Lloc_00e9e4:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0xe9ec.
.Lloc_00e9ec:
    .fill 0x4, 1, 0x00

@ File offset 0xe9f0.
.Ldata_00e9f0:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0xea30.
.Lloc_00ea30:
    .fill 0x4, 1, 0x00

@ File offset 0xea34.
.type sub_00ea34, %function
sub_00ea34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_scenegraph_at_00ea34, 0x2c0
    .set .Lloc_00ea98, sub_00ea34 + 0x64
    .set .Lloc_00eac8, sub_00ea34 + 0x94
    .set .Lloc_00eaf0, sub_00ea34 + 0xbc
    .set .Lloc_00eb44, sub_00ea34 + 0x110
    .set .Lloc_00eb74, sub_00ea34 + 0x140
    .set .Lloc_00eb9c, sub_00ea34 + 0x168
    .set .Lloc_00ebf0, sub_00ea34 + 0x1bc
    .set .Lloc_00ec20, sub_00ea34 + 0x1ec
    .set .Lloc_00ec50, sub_00ea34 + 0x21c
    .set .Lliteral_00ec58, sub_00ea34 + 0x224
    .set .Lliteral_00ec5c, sub_00ea34 + 0x228
    .set .Lloc_00ec60, sub_00ea34 + 0x22c
    .set .Lloc_00ec64, sub_00ea34 + 0x230
    .set .Lloc_00ec68, sub_00ea34 + 0x234
    .set .Lloc_00ec6c, sub_00ea34 + 0x238
    .set .Ldata_00ec70, sub_00ea34 + 0x23c
    .set .Lloc_00ec80, sub_00ea34 + 0x24c
    .set .Lloc_00ec84, sub_00ea34 + 0x250
    .set .Lloc_00ec88, sub_00ea34 + 0x254
    .set .Lloc_00ec8c, sub_00ea34 + 0x258
    .set .Ldata_00ec90, sub_00ea34 + 0x25c
    .set .Lloc_00ecac, sub_00ea34 + 0x278
    .set .Lloc_00ecb0, sub_00ea34 + 0x27c
    .set .Lloc_00ecb4, sub_00ea34 + 0x280
    .set .Lloc_00ecb8, sub_00ea34 + 0x284
    .set .Ldata_00ecbc, sub_00ea34 + 0x288
    .set .Lloc_00ecf0, sub_00ea34 + 0x2bc
#else
    ldr r0, .Lloc_00ec60
    vldr s0, .Lliteral_00ec58
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ec64
    ldr r4, .Lliteral_00ec5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eaf0
    ldr r0, .Lloc_00ec64
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00eaf0
    ldr r0, .Lloc_00ec68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eac8
    ldr r0, .Lloc_00ec68
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00eac8
    ldr r1, .Lloc_00ec6c
    add r0, pc, #472  @ .Ldata_00ec70
    str r4, [r1]

@ File offset 0xea98.
.Lloc_00ea98:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ec5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ea98
    ldr r0, .Lloc_00ec68
    bl import_veneer_000a60

@ File offset 0xeac8.
.Lloc_00eac8:
    ldr r0, .Lloc_00ec6c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00ec80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ec64
    bl import_veneer_000a60

@ File offset 0xeaf0.
.Lloc_00eaf0:
    ldr r0, .Lloc_00ec84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eb9c
    ldr r0, .Lloc_00ec84
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00eb9c
    ldr r0, .Lloc_00ec88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eb74
    ldr r0, .Lloc_00ec88
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00eb74
    ldr r1, .Lloc_00ec8c
    add r0, pc, #332  @ .Ldata_00ec90
    str r4, [r1]

@ File offset 0xeb44.
.Lloc_00eb44:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ec5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00eb44
    ldr r0, .Lloc_00ec88
    bl import_veneer_000a60

@ File offset 0xeb74.
.Lloc_00eb74:
    ldr r0, .Lloc_00ec8c
    ldr r1, .Lloc_00ec80
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00ecac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ec84
    bl import_veneer_000a60

@ File offset 0xeb9c.
.Lloc_00eb9c:
    ldr r0, .Lloc_00ecb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ec50
    ldr r0, .Lloc_00ecb0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00ec50
    ldr r0, .Lloc_00ecb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ec20
    ldr r0, .Lloc_00ecb4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00ec20
    ldr r1, .Lloc_00ecb8
    add r0, pc, #204  @ .Ldata_00ecbc
    str r4, [r1]

@ File offset 0xebf0.
.Lloc_00ebf0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ec5c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ebf0
    ldr r0, .Lloc_00ecb4
    bl import_veneer_000a60

@ File offset 0xec20.
.Lloc_00ec20:
    ldr r0, .Lloc_00ecb8
    ldr r1, .Lloc_00ecac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00ecf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ecb0
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0xec50.
.Lloc_00ec50:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xec58.
.Lliteral_00ec58:
    .word 0x3f32b8c3

@ File offset 0xec5c.
.Lliteral_00ec5c:
    .word 0x01000193

@ File offset 0xec60.
.Lloc_00ec60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xec64.
.Lloc_00ec64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xec68.
.Lloc_00ec68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xec6c.
.Lloc_00ec6c:
    .fill 0x4, 1, 0x00

@ File offset 0xec70.
.Ldata_00ec70:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xec80.
.Lloc_00ec80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xec84.
.Lloc_00ec84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xec88.
.Lloc_00ec88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xec8c.
.Lloc_00ec8c:
    .fill 0x4, 1, 0x00

@ File offset 0xec90.
.Ldata_00ec90:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xecac.
.Lloc_00ecac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xecb0.
.Lloc_00ecb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xecb4.
.Lloc_00ecb4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xecb8.
.Lloc_00ecb8:
    .fill 0x4, 1, 0x00

@ File offset 0xecbc.
.Ldata_00ecbc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xecf0.
.Lloc_00ecf0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xecf4.
.type sub_00ecf4, %function
sub_00ecf4:
    ldr r0, .Lloc_00f0e0
    vldr s0, .Lliteral_00f0d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00f0e4
    ldr r4, .Lliteral_00f0dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00edb0
    ldr r0, .Lloc_00f0e4
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00edb0
    ldr r0, .Lloc_00f0e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ed88
    ldr r0, .Lloc_00f0e8
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00ed88
    ldr r1, .Lloc_00f0ec
    add r0, pc, #920  @ .Ldata_00f0f0
    str r4, [r1]

@ File offset 0xed58.
.Lloc_00ed58:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f0dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ed58
    ldr r0, .Lloc_00f0e8
    bl import_veneer_000a60

@ File offset 0xed88.
.Lloc_00ed88:
    ldr r0, .Lloc_00f0ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f100
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f0e4
    bl import_veneer_000a60

@ File offset 0xedb0.
.Lloc_00edb0:
    ldr r0, .Lloc_00f104
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ee14
    ldr r0, .Lloc_00f104
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_00f108
    movne r2, r4
    beq .Lloc_00ee14

@ File offset 0xedd8.
.Lloc_00edd8:
    ldr r1, .Lliteral_00f0dc
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00edd8
    ldr r1, .Lloc_00f100
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f124
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f104
    bl import_veneer_000a60

@ File offset 0xee14.
.Lloc_00ee14:
    ldr r0, .Lloc_00f128
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eec0
    ldr r0, .Lloc_00f128
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00eec0
    ldr r0, .Lloc_00f12c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ee98
    ldr r0, .Lloc_00f12c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00ee98
    ldr r1, .Lloc_00f130
    add r0, pc, #716  @ .Ldata_00f134
    str r4, [r1]

@ File offset 0xee68.
.Lloc_00ee68:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f0dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ee68
    ldr r0, .Lloc_00f12c
    bl import_veneer_000a60

@ File offset 0xee98.
.Lloc_00ee98:
    ldr r0, .Lloc_00f130
    ldr r1, .Lloc_00f124
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f160
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f128
    bl import_veneer_000a60

@ File offset 0xeec0.
.Lloc_00eec0:
    ldr r0, .Lloc_00f164
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ef6c
    ldr r0, .Lloc_00f164
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00ef6c
    ldr r0, .Lloc_00f168
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ef44
    ldr r0, .Lloc_00f168
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00ef44
    ldr r1, .Lloc_00f16c
    add r0, pc, #604  @ .Ldata_00f170
    str r4, [r1]

@ File offset 0xef14.
.Lloc_00ef14:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f0dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ef14
    ldr r0, .Lloc_00f168
    bl import_veneer_000a60

@ File offset 0xef44.
.Lloc_00ef44:
    ldr r0, .Lloc_00f16c
    ldr r1, .Lloc_00f100
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f18c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f164
    bl import_veneer_000a60

@ File offset 0xef6c.
.Lloc_00ef6c:
    ldr r0, .Lloc_00f190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f018
    ldr r0, .Lloc_00f190
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f018
    ldr r0, .Lloc_00f194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00eff0
    ldr r0, .Lloc_00f194
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00eff0
    ldr r1, .Lloc_00f198
    add r0, pc, #476  @ .Ldata_00f19c
    str r4, [r1]

@ File offset 0xefc0.
.Lloc_00efc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f0dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00efc0
    ldr r0, .Lloc_00f194
    bl import_veneer_000a60

@ File offset 0xeff0.
.Lloc_00eff0:
    ldr r0, .Lloc_00f198
    ldr r1, .Lloc_00f18c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f1d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f190
    bl import_veneer_000a60

@ File offset 0xf018.
.Lloc_00f018:
    ldr r0, .Lloc_00f1d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f07c
    ldr r0, .Lloc_00f1d4
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_00f1d8
    movne r2, r4
    beq .Lloc_00f07c

@ File offset 0xf040.
.Lloc_00f040:
    ldr r1, .Lliteral_00f0dc
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00f040
    ldr r1, .Lloc_00f124
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f200
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f1d4
    bl import_veneer_000a60

@ File offset 0xf07c.
.Lloc_00f07c:
    ldr r0, .Lloc_00f204
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f254
    ldr r0, .Lloc_00f204
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_00f208
    movne r2, r4
    beq .Lloc_00f254

@ File offset 0xf0a4.
.Lloc_00f0a4:
    ldr r1, .Lliteral_00f0dc
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00f0a4
    ldr r1, .Lloc_00f200
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f244
    ldm sp, {r1, r2}
    b .Lloc_00f248

@ File offset 0xf0d8.
.Lliteral_00f0d8:
    .word 0x3f32b8c3

@ File offset 0xf0dc.
.Lliteral_00f0dc:
    .word 0x01000193

@ File offset 0xf0e0.
.Lloc_00f0e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xf0e4.
.Lloc_00f0e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xf0e8.
.Lloc_00f0e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xf0ec.
.Lloc_00f0ec:
    .fill 0x4, 1, 0x00

@ File offset 0xf0f0.
.Ldata_00f0f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xf100.
.Lloc_00f100:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0xf104.
.Lloc_00f104:
    .fill 0x4, 1, 0x00

@ File offset 0xf108.
.Ldata_00f108:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0xf124.
.Lloc_00f124:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0xf128.
.Lloc_00f128:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0xf12c.
.Lloc_00f12c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0xf130.
.Lloc_00f130:
    .fill 0x4, 1, 0x00

@ File offset 0xf134.
.Ldata_00f134:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0xf160.
.Lloc_00f160:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xf164.
.Lloc_00f164:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xf168.
.Lloc_00f168:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xf16c.
.Lloc_00f16c:
    .fill 0x4, 1, 0x00

@ File offset 0xf170.
.Ldata_00f170:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xf18c.
.Lloc_00f18c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xf190.
.Lloc_00f190:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xf194.
.Lloc_00f194:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xf198.
.Lloc_00f198:
    .fill 0x4, 1, 0x00

@ File offset 0xf19c.
.Ldata_00f19c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xf1d0.
.Lloc_00f1d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0xf1d4.
.Lloc_00f1d4:
    .fill 0x4, 1, 0x00

@ File offset 0xf1d8.
.Ldata_00f1d8:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0xf200.
.Lloc_00f200:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0xf204.
.Lloc_00f204:
    .fill 0x4, 1, 0x00

@ File offset 0xf208.
.Ldata_00f208:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0xf244.
.Lloc_00f244:
    .fill 0x4, 1, 0x00

@ File offset 0xf248.
.Lloc_00f248:
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f204
    bl import_veneer_000a60

@ File offset 0xf254.
.Lloc_00f254:
    ldr r0, .Lloc_00f2c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f2c0
    ldr r0, .Lloc_00f2c8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_00f2cc
    movne r2, r4
    beq .Lloc_00f2c0

@ File offset 0xf27c.
.Lloc_00f27c:
    ldr r1, .Lliteral_00f0dc
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00f27c
    ldr r1, .Lloc_00f160
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f30c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00f2c8
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0xf2c0.
.Lloc_00f2c0:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0xf2c8.
.Lloc_00f2c8:
    .fill 0x4, 1, 0x00

@ File offset 0xf2cc.
.Ldata_00f2cc:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0xf30c.
.Lloc_00f30c:
    .fill 0x4, 1, 0x00

@ File offset 0xf310.
.type sub_00f310, %function
sub_00f310:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_scenegraph_at_00f310, 0x2c0
    .set .Lloc_00f374, sub_00f310 + 0x64
    .set .Lloc_00f3a4, sub_00f310 + 0x94
    .set .Lloc_00f3cc, sub_00f310 + 0xbc
    .set .Lloc_00f420, sub_00f310 + 0x110
    .set .Lloc_00f450, sub_00f310 + 0x140
    .set .Lloc_00f478, sub_00f310 + 0x168
    .set .Lloc_00f4cc, sub_00f310 + 0x1bc
    .set .Lloc_00f4fc, sub_00f310 + 0x1ec
    .set .Lloc_00f52c, sub_00f310 + 0x21c
    .set .Lliteral_00f534, sub_00f310 + 0x224
    .set .Lliteral_00f538, sub_00f310 + 0x228
    .set .Lloc_00f53c, sub_00f310 + 0x22c
    .set .Lloc_00f540, sub_00f310 + 0x230
    .set .Lloc_00f544, sub_00f310 + 0x234
    .set .Lloc_00f548, sub_00f310 + 0x238
    .set .Ldata_00f54c, sub_00f310 + 0x23c
    .set .Lloc_00f55c, sub_00f310 + 0x24c
    .set .Lloc_00f560, sub_00f310 + 0x250
    .set .Lloc_00f564, sub_00f310 + 0x254
    .set .Lloc_00f568, sub_00f310 + 0x258
    .set .Ldata_00f56c, sub_00f310 + 0x25c
    .set .Lloc_00f588, sub_00f310 + 0x278
    .set .Lloc_00f58c, sub_00f310 + 0x27c
    .set .Lloc_00f590, sub_00f310 + 0x280
    .set .Lloc_00f594, sub_00f310 + 0x284
    .set .Ldata_00f598, sub_00f310 + 0x288
    .set .Lloc_00f5cc, sub_00f310 + 0x2bc
#else
    ldr r0, .Lloc_00f53c
    vldr s0, .Lliteral_00f534
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00f540
    ldr r4, .Lliteral_00f538
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f3cc
    ldr r0, .Lloc_00f540
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00f3cc
    ldr r0, .Lloc_00f544
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f3a4
    ldr r0, .Lloc_00f544
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00f3a4
    ldr r1, .Lloc_00f548
    add r0, pc, #472  @ .Ldata_00f54c
    str r4, [r1]

@ File offset 0xf374.
.Lloc_00f374:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f538
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f374
    ldr r0, .Lloc_00f544
    bl import_veneer_000a60

@ File offset 0xf3a4.
.Lloc_00f3a4:
    ldr r0, .Lloc_00f548
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f55c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f540
    bl import_veneer_000a60

@ File offset 0xf3cc.
.Lloc_00f3cc:
    ldr r0, .Lloc_00f560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f478
    ldr r0, .Lloc_00f560
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f478
    ldr r0, .Lloc_00f564
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f450
    ldr r0, .Lloc_00f564
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f450
    ldr r1, .Lloc_00f568
    add r0, pc, #332  @ .Ldata_00f56c
    str r4, [r1]

@ File offset 0xf420.
.Lloc_00f420:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f538
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f420
    ldr r0, .Lloc_00f564
    bl import_veneer_000a60

@ File offset 0xf450.
.Lloc_00f450:
    ldr r0, .Lloc_00f568
    ldr r1, .Lloc_00f55c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f588
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f560
    bl import_veneer_000a60

@ File offset 0xf478.
.Lloc_00f478:
    ldr r0, .Lloc_00f58c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f52c
    ldr r0, .Lloc_00f58c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f52c
    ldr r0, .Lloc_00f590
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f4fc
    ldr r0, .Lloc_00f590
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f4fc
    ldr r1, .Lloc_00f594
    add r0, pc, #204  @ .Ldata_00f598
    str r4, [r1]

@ File offset 0xf4cc.
.Lloc_00f4cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f538
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f4cc
    ldr r0, .Lloc_00f590
    bl import_veneer_000a60

@ File offset 0xf4fc.
.Lloc_00f4fc:
    ldr r0, .Lloc_00f594
    ldr r1, .Lloc_00f588
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f5cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00f58c
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0xf52c.
.Lloc_00f52c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xf534.
.Lliteral_00f534:
    .word 0x3f32b8c3

@ File offset 0xf538.
.Lliteral_00f538:
    .word 0x01000193

@ File offset 0xf53c.
.Lloc_00f53c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xf540.
.Lloc_00f540:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xf544.
.Lloc_00f544:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xf548.
.Lloc_00f548:
    .fill 0x4, 1, 0x00

@ File offset 0xf54c.
.Ldata_00f54c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xf55c.
.Lloc_00f55c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xf560.
.Lloc_00f560:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xf564.
.Lloc_00f564:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xf568.
.Lloc_00f568:
    .fill 0x4, 1, 0x00

@ File offset 0xf56c.
.Ldata_00f56c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xf588.
.Lloc_00f588:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xf58c.
.Lloc_00f58c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xf590.
.Lloc_00f590:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xf594.
.Lloc_00f594:
    .fill 0x4, 1, 0x00

@ File offset 0xf598.
.Ldata_00f598:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xf5cc.
.Lloc_00f5cc:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xf5d0.
.type sub_00f5d0, %function
sub_00f5d0:
    ldr r0, .Lloc_00f9bc
    vldr s0, .Lliteral_00f9b4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00f9c0
    ldr r4, .Lliteral_00f9b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f68c
    ldr r0, .Lloc_00f9c0
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00f68c
    ldr r0, .Lloc_00f9c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f664
    ldr r0, .Lloc_00f9c4
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00f664
    ldr r1, .Lloc_00f9c8
    add r0, pc, #920  @ .Ldata_00f9cc
    str r4, [r1]

@ File offset 0xf634.
.Lloc_00f634:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f9b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f634
    ldr r0, .Lloc_00f9c4
    bl import_veneer_000a60

@ File offset 0xf664.
.Lloc_00f664:
    ldr r0, .Lloc_00f9c8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00f9dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f9c0
    bl import_veneer_000a60

@ File offset 0xf68c.
.Lloc_00f68c:
    ldr r0, .Lloc_00f9e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f6f0
    ldr r0, .Lloc_00f9e0
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_00f9e4
    movne r2, r4
    beq .Lloc_00f6f0

@ File offset 0xf6b4.
.Lloc_00f6b4:
    ldr r1, .Lliteral_00f9b8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00f6b4
    ldr r1, .Lloc_00f9dc
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00fa00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00f9e0
    bl import_veneer_000a60

@ File offset 0xf6f0.
.Lloc_00f6f0:
    ldr r0, .Lloc_00fa04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f79c
    ldr r0, .Lloc_00fa04
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f79c
    ldr r0, .Lloc_00fa08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f774
    ldr r0, .Lloc_00fa08
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f774
    ldr r1, .Lloc_00fa0c
    add r0, pc, #716  @ .Ldata_00fa10
    str r4, [r1]

@ File offset 0xf744.
.Lloc_00f744:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f9b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f744
    ldr r0, .Lloc_00fa08
    bl import_veneer_000a60

@ File offset 0xf774.
.Lloc_00f774:
    ldr r0, .Lloc_00fa0c
    ldr r1, .Lloc_00fa00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00fa3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fa04
    bl import_veneer_000a60

@ File offset 0xf79c.
.Lloc_00f79c:
    ldr r0, .Lloc_00fa40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f848
    ldr r0, .Lloc_00fa40
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f848
    ldr r0, .Lloc_00fa44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f820
    ldr r0, .Lloc_00fa44
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f820
    ldr r1, .Lloc_00fa48
    add r0, pc, #604  @ .Ldata_00fa4c
    str r4, [r1]

@ File offset 0xf7f0.
.Lloc_00f7f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f9b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f7f0
    ldr r0, .Lloc_00fa44
    bl import_veneer_000a60

@ File offset 0xf820.
.Lloc_00f820:
    ldr r0, .Lloc_00fa48
    ldr r1, .Lloc_00f9dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00fa68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fa40
    bl import_veneer_000a60

@ File offset 0xf848.
.Lloc_00f848:
    ldr r0, .Lloc_00fa6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f8f4
    ldr r0, .Lloc_00fa6c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f8f4
    ldr r0, .Lloc_00fa70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f8cc
    ldr r0, .Lloc_00fa70
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00f8cc
    ldr r1, .Lloc_00fa74
    add r0, pc, #476  @ .Ldata_00fa78
    str r4, [r1]

@ File offset 0xf89c.
.Lloc_00f89c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00f9b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00f89c
    ldr r0, .Lloc_00fa70
    bl import_veneer_000a60

@ File offset 0xf8cc.
.Lloc_00f8cc:
    ldr r0, .Lloc_00fa74
    ldr r1, .Lloc_00fa68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00faac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fa6c
    bl import_veneer_000a60

@ File offset 0xf8f4.
.Lloc_00f8f4:
    ldr r0, .Lloc_00fab0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00f958
    ldr r0, .Lloc_00fab0
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_00fab4
    movne r2, r4
    beq .Lloc_00f958

@ File offset 0xf91c.
.Lloc_00f91c:
    ldr r1, .Lliteral_00f9b8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00f91c
    ldr r1, .Lloc_00fa00
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00fadc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fab0
    bl import_veneer_000a60

@ File offset 0xf958.
.Lloc_00f958:
    ldr r0, .Lloc_00fae0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fb30
    ldr r0, .Lloc_00fae0
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_00fae4
    movne r2, r4
    beq .Lloc_00fb30

@ File offset 0xf980.
.Lloc_00f980:
    ldr r1, .Lliteral_00f9b8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00f980
    ldr r1, .Lloc_00fadc
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00fb20
    ldm sp, {r1, r2}
    b .Lloc_00fb24

@ File offset 0xf9b4.
.Lliteral_00f9b4:
    .word 0x3f32b8c3

@ File offset 0xf9b8.
.Lliteral_00f9b8:
    .word 0x01000193

@ File offset 0xf9bc.
.Lloc_00f9bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xf9c0.
.Lloc_00f9c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xf9c4.
.Lloc_00f9c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xf9c8.
.Lloc_00f9c8:
    .fill 0x4, 1, 0x00

@ File offset 0xf9cc.
.Ldata_00f9cc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xf9dc.
.Lloc_00f9dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0xf9e0.
.Lloc_00f9e0:
    .fill 0x4, 1, 0x00

@ File offset 0xf9e4.
.Ldata_00f9e4:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0xfa00.
.Lloc_00fa00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0xfa04.
.Lloc_00fa04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0xfa08.
.Lloc_00fa08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0xfa0c.
.Lloc_00fa0c:
    .fill 0x4, 1, 0x00

@ File offset 0xfa10.
.Ldata_00fa10:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0xfa3c.
.Lloc_00fa3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xfa40.
.Lloc_00fa40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xfa44.
.Lloc_00fa44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xfa48.
.Lloc_00fa48:
    .fill 0x4, 1, 0x00

@ File offset 0xfa4c.
.Ldata_00fa4c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xfa68.
.Lloc_00fa68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xfa6c.
.Lloc_00fa6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xfa70.
.Lloc_00fa70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xfa74.
.Lloc_00fa74:
    .fill 0x4, 1, 0x00

@ File offset 0xfa78.
.Ldata_00fa78:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xfaac.
.Lloc_00faac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0xfab0.
.Lloc_00fab0:
    .fill 0x4, 1, 0x00

@ File offset 0xfab4.
.Ldata_00fab4:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0xfadc.
.Lloc_00fadc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0xfae0.
.Lloc_00fae0:
    .fill 0x4, 1, 0x00

@ File offset 0xfae4.
.Ldata_00fae4:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0xfb20.
.Lloc_00fb20:
    .fill 0x4, 1, 0x00

@ File offset 0xfb24.
.Lloc_00fb24:
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fae0
    bl import_veneer_000a60

@ File offset 0xfb30.
.Lloc_00fb30:
    ldr r0, .Lloc_00fba4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fb9c
    ldr r0, .Lloc_00fba4
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_00fba8
    movne r2, r4
    beq .Lloc_00fb9c

@ File offset 0xfb58.
.Lloc_00fb58:
    ldr r1, .Lliteral_00f9b8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00fb58
    ldr r1, .Lloc_00fa3c
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00fbe8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00fba4
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0xfb9c.
.Lloc_00fb9c:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0xfba4.
.Lloc_00fba4:
    .fill 0x4, 1, 0x00

@ File offset 0xfba8.
.Ldata_00fba8:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0xfbe8.
.Lloc_00fbe8:
    .fill 0x4, 1, 0x00

@ File offset 0xfbec.
.type sub_00fbec, %function
sub_00fbec:
    ldr r0, .Lloc_00ffd8
    vldr s0, .Lliteral_00ffd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ffdc
    ldr r4, .Lliteral_00ffd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fca8
    ldr r0, .Lloc_00ffdc
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00fca8
    ldr r0, .Lloc_00ffe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fc80
    ldr r0, .Lloc_00ffe0
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_00fc80
    ldr r1, .Lloc_00ffe4
    add r0, pc, #920  @ .Ldata_00ffe8
    str r4, [r1]

@ File offset 0xfc50.
.Lloc_00fc50:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ffd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fc50
    ldr r0, .Lloc_00ffe0
    bl import_veneer_000a60

@ File offset 0xfc80.
.Lloc_00fc80:
    ldr r0, .Lloc_00ffe4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_00fff8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ffdc
    bl import_veneer_000a60

@ File offset 0xfca8.
.Lloc_00fca8:
    ldr r0, .Lloc_00fffc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fd0c
    ldr r0, .Lloc_00fffc
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_010000
    movne r2, r4
    beq .Lloc_00fd0c

@ File offset 0xfcd0.
.Lloc_00fcd0:
    ldr r1, .Lliteral_00ffd4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00fcd0
    ldr r1, .Lloc_00fff8
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01001c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00fffc
    bl import_veneer_000a60

@ File offset 0xfd0c.
.Lloc_00fd0c:
    ldr r0, .Lloc_010020
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fdb8
    ldr r0, .Lloc_010020
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00fdb8
    ldr r0, .Lloc_010024
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fd90
    ldr r0, .Lloc_010024
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00fd90
    ldr r1, .Lloc_010028
    add r0, pc, #716  @ .Ldata_01002c
    str r4, [r1]

@ File offset 0xfd60.
.Lloc_00fd60:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ffd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fd60
    ldr r0, .Lloc_010024
    bl import_veneer_000a60

@ File offset 0xfd90.
.Lloc_00fd90:
    ldr r0, .Lloc_010028
    ldr r1, .Lloc_01001c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010058
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010020
    bl import_veneer_000a60

@ File offset 0xfdb8.
.Lloc_00fdb8:
    ldr r0, .Lloc_01005c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fe64
    ldr r0, .Lloc_01005c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00fe64
    ldr r0, .Lloc_010060
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fe3c
    ldr r0, .Lloc_010060
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00fe3c
    ldr r1, .Lloc_010064
    add r0, pc, #604  @ .Ldata_010068
    str r4, [r1]

@ File offset 0xfe0c.
.Lloc_00fe0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ffd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00fe0c
    ldr r0, .Lloc_010060
    bl import_veneer_000a60

@ File offset 0xfe3c.
.Lloc_00fe3c:
    ldr r0, .Lloc_010064
    ldr r1, .Lloc_00fff8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010084
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01005c
    bl import_veneer_000a60

@ File offset 0xfe64.
.Lloc_00fe64:
    ldr r0, .Lloc_010088
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ff10
    ldr r0, .Lloc_010088
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00ff10
    ldr r0, .Lloc_01008c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00fee8
    ldr r0, .Lloc_01008c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_00fee8
    ldr r1, .Lloc_010090
    add r0, pc, #476  @ .Ldata_010094
    str r4, [r1]

@ File offset 0xfeb8.
.Lloc_00feb8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ffd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00feb8
    ldr r0, .Lloc_01008c
    bl import_veneer_000a60

@ File offset 0xfee8.
.Lloc_00fee8:
    ldr r0, .Lloc_010090
    ldr r1, .Lloc_010084
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0100c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010088
    bl import_veneer_000a60

@ File offset 0xff10.
.Lloc_00ff10:
    ldr r0, .Lloc_0100cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ff74
    ldr r0, .Lloc_0100cc
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_0100d0
    movne r2, r4
    beq .Lloc_00ff74

@ File offset 0xff38.
.Lloc_00ff38:
    ldr r1, .Lliteral_00ffd4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00ff38
    ldr r1, .Lloc_01001c
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0100f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0100cc
    bl import_veneer_000a60

@ File offset 0xff74.
.Lloc_00ff74:
    ldr r0, .Lloc_0100fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01014c
    ldr r0, .Lloc_0100fc
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_010100
    movne r2, r4
    beq .Lloc_01014c

@ File offset 0xff9c.
.Lloc_00ff9c:
    ldr r1, .Lliteral_00ffd4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00ff9c
    ldr r1, .Lloc_0100f8
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01013c
    ldm sp, {r1, r2}
    b .Lloc_010140

@ File offset 0xffd0.
.Lliteral_00ffd0:
    .word 0x3f32b8c3

@ File offset 0xffd4.
.Lliteral_00ffd4:
    .word 0x01000193

@ File offset 0xffd8.
.Lloc_00ffd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xffdc.
.Lloc_00ffdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xffe0.
.Lloc_00ffe0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xffe4.
.Lloc_00ffe4:
    .fill 0x4, 1, 0x00

@ File offset 0xffe8.
.Ldata_00ffe8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xfff8.
.Lloc_00fff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0xfffc.
.Lloc_00fffc:
    .fill 0x4, 1, 0x00

@ File offset 0x10000.
.Ldata_010000:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x1001c.
.Lloc_01001c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x10020.
.Lloc_010020:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x10024.
.Lloc_010024:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x10028.
.Lloc_010028:
    .fill 0x4, 1, 0x00

@ File offset 0x1002c.
.Ldata_01002c:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x10058.
.Lloc_010058:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1005c.
.Lloc_01005c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10060.
.Lloc_010060:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10064.
.Lloc_010064:
    .fill 0x4, 1, 0x00

@ File offset 0x10068.
.Ldata_010068:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10084.
.Lloc_010084:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10088.
.Lloc_010088:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1008c.
.Lloc_01008c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10090.
.Lloc_010090:
    .fill 0x4, 1, 0x00

@ File offset 0x10094.
.Ldata_010094:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x100c8.
.Lloc_0100c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x100cc.
.Lloc_0100cc:
    .fill 0x4, 1, 0x00

@ File offset 0x100d0.
.Ldata_0100d0:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x100f8.
.Lloc_0100f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x100fc.
.Lloc_0100fc:
    .fill 0x4, 1, 0x00

@ File offset 0x10100.
.Ldata_010100:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x1013c.
.Lloc_01013c:
    .fill 0x4, 1, 0x00

@ File offset 0x10140.
.Lloc_010140:
    stm r0, {r1, r2}
    ldr r0, .Lloc_0100fc
    bl import_veneer_000a60

@ File offset 0x1014c.
.Lloc_01014c:
    ldr r0, .Lloc_0101c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0101b8
    ldr r0, .Lloc_0101c0
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_0101c4
    movne r2, r4
    beq .Lloc_0101b8

@ File offset 0x10174.
.Lloc_010174:
    ldr r1, .Lliteral_00ffd4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010174
    ldr r1, .Lloc_010058
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010204
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0101c0
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x101b8.
.Lloc_0101b8:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x101c0.
.Lloc_0101c0:
    .fill 0x4, 1, 0x00

@ File offset 0x101c4.
.Ldata_0101c4:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x10204.
.Lloc_010204:
    .fill 0x4, 1, 0x00

@ File offset 0x10208.
.type sub_010208, %function
sub_010208:
    ldr r0, .Lloc_0105f4
    vldr s0, .Lliteral_0105ec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0105f8
    ldr r4, .Lliteral_0105f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0102c4
    ldr r0, .Lloc_0105f8
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_0102c4
    ldr r0, .Lloc_0105fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01029c
    ldr r0, .Lloc_0105fc
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_01029c
    ldr r1, .Lloc_010600
    add r0, pc, #920  @ .Ldata_010604
    str r4, [r1]

@ File offset 0x1026c.
.Lloc_01026c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0105f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01026c
    ldr r0, .Lloc_0105fc
    bl import_veneer_000a60

@ File offset 0x1029c.
.Lloc_01029c:
    ldr r0, .Lloc_010600
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010614
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0105f8
    bl import_veneer_000a60

@ File offset 0x102c4.
.Lloc_0102c4:
    ldr r0, .Lloc_010618
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010328
    ldr r0, .Lloc_010618
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_01061c
    movne r2, r4
    beq .Lloc_010328

@ File offset 0x102ec.
.Lloc_0102ec:
    ldr r1, .Lliteral_0105f0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0102ec
    ldr r1, .Lloc_010614
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010638
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010618
    bl import_veneer_000a60

@ File offset 0x10328.
.Lloc_010328:
    ldr r0, .Lloc_01063c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0103d4
    ldr r0, .Lloc_01063c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0103d4
    ldr r0, .Lloc_010640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0103ac
    ldr r0, .Lloc_010640
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0103ac
    ldr r1, .Lloc_010644
    add r0, pc, #716  @ .Ldata_010648
    str r4, [r1]

@ File offset 0x1037c.
.Lloc_01037c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0105f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01037c
    ldr r0, .Lloc_010640
    bl import_veneer_000a60

@ File offset 0x103ac.
.Lloc_0103ac:
    ldr r0, .Lloc_010644
    ldr r1, .Lloc_010638
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010674
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01063c
    bl import_veneer_000a60

@ File offset 0x103d4.
.Lloc_0103d4:
    ldr r0, .Lloc_010678
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010480
    ldr r0, .Lloc_010678
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010480
    ldr r0, .Lloc_01067c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010458
    ldr r0, .Lloc_01067c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010458
    ldr r1, .Lloc_010680
    add r0, pc, #604  @ .Ldata_010684
    str r4, [r1]

@ File offset 0x10428.
.Lloc_010428:
    ldr r2, [r1]
    ldr r3, .Lliteral_0105f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010428
    ldr r0, .Lloc_01067c
    bl import_veneer_000a60

@ File offset 0x10458.
.Lloc_010458:
    ldr r0, .Lloc_010680
    ldr r1, .Lloc_010614
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0106a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010678
    bl import_veneer_000a60

@ File offset 0x10480.
.Lloc_010480:
    ldr r0, .Lloc_0106a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01052c
    ldr r0, .Lloc_0106a4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_01052c
    ldr r0, .Lloc_0106a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010504
    ldr r0, .Lloc_0106a8
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010504
    ldr r1, .Lloc_0106ac
    add r0, pc, #476  @ .Ldata_0106b0
    str r4, [r1]

@ File offset 0x104d4.
.Lloc_0104d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0105f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0104d4
    ldr r0, .Lloc_0106a8
    bl import_veneer_000a60

@ File offset 0x10504.
.Lloc_010504:
    ldr r0, .Lloc_0106ac
    ldr r1, .Lloc_0106a0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0106e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0106a4
    bl import_veneer_000a60

@ File offset 0x1052c.
.Lloc_01052c:
    ldr r0, .Lloc_0106e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010590
    ldr r0, .Lloc_0106e8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_0106ec
    movne r2, r4
    beq .Lloc_010590

@ File offset 0x10554.
.Lloc_010554:
    ldr r1, .Lliteral_0105f0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010554
    ldr r1, .Lloc_010638
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010714
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0106e8
    bl import_veneer_000a60

@ File offset 0x10590.
.Lloc_010590:
    ldr r0, .Lloc_010718
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010768
    ldr r0, .Lloc_010718
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_01071c
    movne r2, r4
    beq .Lloc_010768

@ File offset 0x105b8.
.Lloc_0105b8:
    ldr r1, .Lliteral_0105f0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0105b8
    ldr r1, .Lloc_010714
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010758
    ldm sp, {r1, r2}
    b .Lloc_01075c

@ File offset 0x105ec.
.Lliteral_0105ec:
    .word 0x3f32b8c3

@ File offset 0x105f0.
.Lliteral_0105f0:
    .word 0x01000193

@ File offset 0x105f4.
.Lloc_0105f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x105f8.
.Lloc_0105f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x105fc.
.Lloc_0105fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10600.
.Lloc_010600:
    .fill 0x4, 1, 0x00

@ File offset 0x10604.
.Ldata_010604:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10614.
.Lloc_010614:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x10618.
.Lloc_010618:
    .fill 0x4, 1, 0x00

@ File offset 0x1061c.
.Ldata_01061c:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x10638.
.Lloc_010638:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x1063c.
.Lloc_01063c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x10640.
.Lloc_010640:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x10644.
.Lloc_010644:
    .fill 0x4, 1, 0x00

@ File offset 0x10648.
.Ldata_010648:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x10674.
.Lloc_010674:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x10678.
.Lloc_010678:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1067c.
.Lloc_01067c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10680.
.Lloc_010680:
    .fill 0x4, 1, 0x00

@ File offset 0x10684.
.Ldata_010684:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x106a0.
.Lloc_0106a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x106a4.
.Lloc_0106a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x106a8.
.Lloc_0106a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x106ac.
.Lloc_0106ac:
    .fill 0x4, 1, 0x00

@ File offset 0x106b0.
.Ldata_0106b0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x106e4.
.Lloc_0106e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x106e8.
.Lloc_0106e8:
    .fill 0x4, 1, 0x00

@ File offset 0x106ec.
.Ldata_0106ec:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x10714.
.Lloc_010714:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x10718.
.Lloc_010718:
    .fill 0x4, 1, 0x00

@ File offset 0x1071c.
.Ldata_01071c:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x10758.
.Lloc_010758:
    .fill 0x4, 1, 0x00

@ File offset 0x1075c.
.Lloc_01075c:
    stm r0, {r1, r2}
    ldr r0, .Lloc_010718
    bl import_veneer_000a60

@ File offset 0x10768.
.Lloc_010768:
    ldr r0, .Lloc_0107dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0107d4
    ldr r0, .Lloc_0107dc
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_0107e0
    movne r2, r4
    beq .Lloc_0107d4

@ File offset 0x10790.
.Lloc_010790:
    ldr r1, .Lliteral_0105f0
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010790
    ldr r1, .Lloc_010674
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010820
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0107dc
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x107d4.
.Lloc_0107d4:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x107dc.
.Lloc_0107dc:
    .fill 0x4, 1, 0x00

@ File offset 0x107e0.
.Ldata_0107e0:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x10820.
.Lloc_010820:
    .fill 0x4, 1, 0x00

@ File offset 0x10824.
.type sub_010824, %function
sub_010824:
    ldr r0, .Lloc_010c10
    vldr s0, .Lliteral_010c08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_010c14
    ldr r4, .Lliteral_010c0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0108e0
    ldr r0, .Lloc_010c14
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_0108e0
    ldr r0, .Lloc_010c18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0108b8
    ldr r0, .Lloc_010c18
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_0108b8
    ldr r1, .Lloc_010c1c
    add r0, pc, #920  @ .Ldata_010c20
    str r4, [r1]

@ File offset 0x10888.
.Lloc_010888:
    ldr r2, [r1]
    ldr r3, .Lliteral_010c0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010888
    ldr r0, .Lloc_010c18
    bl import_veneer_000a60

@ File offset 0x108b8.
.Lloc_0108b8:
    ldr r0, .Lloc_010c1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010c30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010c14
    bl import_veneer_000a60

@ File offset 0x108e0.
.Lloc_0108e0:
    ldr r0, .Lloc_010c34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010944
    ldr r0, .Lloc_010c34
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_010c38
    movne r2, r4
    beq .Lloc_010944

@ File offset 0x10908.
.Lloc_010908:
    ldr r1, .Lliteral_010c0c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010908
    ldr r1, .Lloc_010c30
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010c54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010c34
    bl import_veneer_000a60

@ File offset 0x10944.
.Lloc_010944:
    ldr r0, .Lloc_010c58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0109f0
    ldr r0, .Lloc_010c58
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0109f0
    ldr r0, .Lloc_010c5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0109c8
    ldr r0, .Lloc_010c5c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0109c8
    ldr r1, .Lloc_010c60
    add r0, pc, #716  @ .Ldata_010c64
    str r4, [r1]

@ File offset 0x10998.
.Lloc_010998:
    ldr r2, [r1]
    ldr r3, .Lliteral_010c0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010998
    ldr r0, .Lloc_010c5c
    bl import_veneer_000a60

@ File offset 0x109c8.
.Lloc_0109c8:
    ldr r0, .Lloc_010c60
    ldr r1, .Lloc_010c54
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010c90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010c58
    bl import_veneer_000a60

@ File offset 0x109f0.
.Lloc_0109f0:
    ldr r0, .Lloc_010c94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010a9c
    ldr r0, .Lloc_010c94
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010a9c
    ldr r0, .Lloc_010c98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010a74
    ldr r0, .Lloc_010c98
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010a74
    ldr r1, .Lloc_010c9c
    add r0, pc, #604  @ .Ldata_010ca0
    str r4, [r1]

@ File offset 0x10a44.
.Lloc_010a44:
    ldr r2, [r1]
    ldr r3, .Lliteral_010c0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010a44
    ldr r0, .Lloc_010c98
    bl import_veneer_000a60

@ File offset 0x10a74.
.Lloc_010a74:
    ldr r0, .Lloc_010c9c
    ldr r1, .Lloc_010c30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010cbc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010c94
    bl import_veneer_000a60

@ File offset 0x10a9c.
.Lloc_010a9c:
    ldr r0, .Lloc_010cc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010b48
    ldr r0, .Lloc_010cc0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010b48
    ldr r0, .Lloc_010cc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010b20
    ldr r0, .Lloc_010cc4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010b20
    ldr r1, .Lloc_010cc8
    add r0, pc, #476  @ .Ldata_010ccc
    str r4, [r1]

@ File offset 0x10af0.
.Lloc_010af0:
    ldr r2, [r1]
    ldr r3, .Lliteral_010c0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010af0
    ldr r0, .Lloc_010cc4
    bl import_veneer_000a60

@ File offset 0x10b20.
.Lloc_010b20:
    ldr r0, .Lloc_010cc8
    ldr r1, .Lloc_010cbc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010d00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010cc0
    bl import_veneer_000a60

@ File offset 0x10b48.
.Lloc_010b48:
    ldr r0, .Lloc_010d04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010bac
    ldr r0, .Lloc_010d04
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_010d08
    movne r2, r4
    beq .Lloc_010bac

@ File offset 0x10b70.
.Lloc_010b70:
    ldr r1, .Lliteral_010c0c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010b70
    ldr r1, .Lloc_010c54
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010d30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010d04
    bl import_veneer_000a60

@ File offset 0x10bac.
.Lloc_010bac:
    ldr r0, .Lloc_010d34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010d84
    ldr r0, .Lloc_010d34
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_010d38
    movne r2, r4
    beq .Lloc_010d84

@ File offset 0x10bd4.
.Lloc_010bd4:
    ldr r1, .Lliteral_010c0c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010bd4
    ldr r1, .Lloc_010d30
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010d74
    ldm sp, {r1, r2}
    b .Lloc_010d78

@ File offset 0x10c08.
.Lliteral_010c08:
    .word 0x3f32b8c3

@ File offset 0x10c0c.
.Lliteral_010c0c:
    .word 0x01000193

@ File offset 0x10c10.
.Lloc_010c10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x10c14.
.Lloc_010c14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10c18.
.Lloc_010c18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10c1c.
.Lloc_010c1c:
    .fill 0x4, 1, 0x00

@ File offset 0x10c20.
.Ldata_010c20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10c30.
.Lloc_010c30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x10c34.
.Lloc_010c34:
    .fill 0x4, 1, 0x00

@ File offset 0x10c38.
.Ldata_010c38:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x10c54.
.Lloc_010c54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x10c58.
.Lloc_010c58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x10c5c.
.Lloc_010c5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x10c60.
.Lloc_010c60:
    .fill 0x4, 1, 0x00

@ File offset 0x10c64.
.Ldata_010c64:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x10c90.
.Lloc_010c90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x10c94.
.Lloc_010c94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10c98.
.Lloc_010c98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10c9c.
.Lloc_010c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x10ca0.
.Ldata_010ca0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10cbc.
.Lloc_010cbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10cc0.
.Lloc_010cc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x10cc4.
.Lloc_010cc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10cc8.
.Lloc_010cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x10ccc.
.Ldata_010ccc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10d00.
.Lloc_010d00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x10d04.
.Lloc_010d04:
    .fill 0x4, 1, 0x00

@ File offset 0x10d08.
.Ldata_010d08:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x10d30.
.Lloc_010d30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x10d34.
.Lloc_010d34:
    .fill 0x4, 1, 0x00

@ File offset 0x10d38.
.Ldata_010d38:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x10d74.
.Lloc_010d74:
    .fill 0x4, 1, 0x00

@ File offset 0x10d78.
.Lloc_010d78:
    stm r0, {r1, r2}
    ldr r0, .Lloc_010d34
    bl import_veneer_000a60

@ File offset 0x10d84.
.Lloc_010d84:
    ldr r0, .Lloc_010df8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010df0
    ldr r0, .Lloc_010df8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_010dfc
    movne r2, r4
    beq .Lloc_010df0

@ File offset 0x10dac.
.Lloc_010dac:
    ldr r1, .Lliteral_010c0c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010dac
    ldr r1, .Lloc_010c90
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_010e3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010df8
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x10df0.
.Lloc_010df0:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x10df8.
.Lloc_010df8:
    .fill 0x4, 1, 0x00

@ File offset 0x10dfc.
.Ldata_010dfc:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x10e3c.
.Lloc_010e3c:
    .fill 0x4, 1, 0x00

@ File offset 0x10e40.
.type sub_010e40, %function
sub_010e40:
    ldr r0, .Lloc_01122c
    vldr s0, .Lliteral_011224
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_011230
    ldr r4, .Lliteral_011228
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010efc
    ldr r0, .Lloc_011230
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_010efc
    ldr r0, .Lloc_011234
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010ed4
    ldr r0, .Lloc_011234
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_010ed4
    ldr r1, .Lloc_011238
    add r0, pc, #920  @ .Ldata_01123c
    str r4, [r1]

@ File offset 0x10ea4.
.Lloc_010ea4:
    ldr r2, [r1]
    ldr r3, .Lliteral_011228
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010ea4
    ldr r0, .Lloc_011234
    bl import_veneer_000a60

@ File offset 0x10ed4.
.Lloc_010ed4:
    ldr r0, .Lloc_011238
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01124c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011230
    bl import_veneer_000a60

@ File offset 0x10efc.
.Lloc_010efc:
    ldr r0, .Lloc_011250
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010f60
    ldr r0, .Lloc_011250
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_011254
    movne r2, r4
    beq .Lloc_010f60

@ File offset 0x10f24.
.Lloc_010f24:
    ldr r1, .Lliteral_011228
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010f24
    ldr r1, .Lloc_01124c
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011270
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011250
    bl import_veneer_000a60

@ File offset 0x10f60.
.Lloc_010f60:
    ldr r0, .Lloc_011274
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01100c
    ldr r0, .Lloc_011274
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_01100c
    ldr r0, .Lloc_011278
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010fe4
    ldr r0, .Lloc_011278
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_010fe4
    ldr r1, .Lloc_01127c
    add r0, pc, #716  @ .Ldata_011280
    str r4, [r1]

@ File offset 0x10fb4.
.Lloc_010fb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_011228
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010fb4
    ldr r0, .Lloc_011278
    bl import_veneer_000a60

@ File offset 0x10fe4.
.Lloc_010fe4:
    ldr r0, .Lloc_01127c
    ldr r1, .Lloc_011270
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0112ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011274
    bl import_veneer_000a60

@ File offset 0x1100c.
.Lloc_01100c:
    ldr r0, .Lloc_0112b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0110b8
    ldr r0, .Lloc_0112b0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0110b8
    ldr r0, .Lloc_0112b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011090
    ldr r0, .Lloc_0112b4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011090
    ldr r1, .Lloc_0112b8
    add r0, pc, #604  @ .Ldata_0112bc
    str r4, [r1]

@ File offset 0x11060.
.Lloc_011060:
    ldr r2, [r1]
    ldr r3, .Lliteral_011228
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011060
    ldr r0, .Lloc_0112b4
    bl import_veneer_000a60

@ File offset 0x11090.
.Lloc_011090:
    ldr r0, .Lloc_0112b8
    ldr r1, .Lloc_01124c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0112d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0112b0
    bl import_veneer_000a60

@ File offset 0x110b8.
.Lloc_0110b8:
    ldr r0, .Lloc_0112dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011164
    ldr r0, .Lloc_0112dc
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011164
    ldr r0, .Lloc_0112e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01113c
    ldr r0, .Lloc_0112e0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_01113c
    ldr r1, .Lloc_0112e4
    add r0, pc, #476  @ .Ldata_0112e8
    str r4, [r1]

@ File offset 0x1110c.
.Lloc_01110c:
    ldr r2, [r1]
    ldr r3, .Lliteral_011228
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01110c
    ldr r0, .Lloc_0112e0
    bl import_veneer_000a60

@ File offset 0x1113c.
.Lloc_01113c:
    ldr r0, .Lloc_0112e4
    ldr r1, .Lloc_0112d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01131c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0112dc
    bl import_veneer_000a60

@ File offset 0x11164.
.Lloc_011164:
    ldr r0, .Lloc_011320
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0111c8
    ldr r0, .Lloc_011320
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_011324
    movne r2, r4
    beq .Lloc_0111c8

@ File offset 0x1118c.
.Lloc_01118c:
    ldr r1, .Lliteral_011228
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_01118c
    ldr r1, .Lloc_011270
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01134c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011320
    bl import_veneer_000a60

@ File offset 0x111c8.
.Lloc_0111c8:
    ldr r0, .Lloc_011350
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0113a0
    ldr r0, .Lloc_011350
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_011354
    movne r2, r4
    beq .Lloc_0113a0

@ File offset 0x111f0.
.Lloc_0111f0:
    ldr r1, .Lliteral_011228
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0111f0
    ldr r1, .Lloc_01134c
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011390
    ldm sp, {r1, r2}
    b .Lloc_011394

@ File offset 0x11224.
.Lliteral_011224:
    .word 0x3f32b8c3

@ File offset 0x11228.
.Lliteral_011228:
    .word 0x01000193

@ File offset 0x1122c.
.Lloc_01122c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x11230.
.Lloc_011230:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x11234.
.Lloc_011234:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x11238.
.Lloc_011238:
    .fill 0x4, 1, 0x00

@ File offset 0x1123c.
.Ldata_01123c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1124c.
.Lloc_01124c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x11250.
.Lloc_011250:
    .fill 0x4, 1, 0x00

@ File offset 0x11254.
.Ldata_011254:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x11270.
.Lloc_011270:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x11274.
.Lloc_011274:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x11278.
.Lloc_011278:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x1127c.
.Lloc_01127c:
    .fill 0x4, 1, 0x00

@ File offset 0x11280.
.Ldata_011280:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x112ac.
.Lloc_0112ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x112b0.
.Lloc_0112b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x112b4.
.Lloc_0112b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x112b8.
.Lloc_0112b8:
    .fill 0x4, 1, 0x00

@ File offset 0x112bc.
.Ldata_0112bc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x112d8.
.Lloc_0112d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x112dc.
.Lloc_0112dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x112e0.
.Lloc_0112e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x112e4.
.Lloc_0112e4:
    .fill 0x4, 1, 0x00

@ File offset 0x112e8.
.Ldata_0112e8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1131c.
.Lloc_01131c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x11320.
.Lloc_011320:
    .fill 0x4, 1, 0x00

@ File offset 0x11324.
.Ldata_011324:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x1134c.
.Lloc_01134c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x11350.
.Lloc_011350:
    .fill 0x4, 1, 0x00

@ File offset 0x11354.
.Ldata_011354:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x11390.
.Lloc_011390:
    .fill 0x4, 1, 0x00

@ File offset 0x11394.
.Lloc_011394:
    stm r0, {r1, r2}
    ldr r0, .Lloc_011350
    bl import_veneer_000a60

@ File offset 0x113a0.
.Lloc_0113a0:
    ldr r0, .Lloc_011478
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011404
    ldr r0, .Lloc_011478
    bl import_veneer_000a58
    cmp r0, #0
    ldrne r0, .Lloc_01147c
    movne r2, r4
    beq .Lloc_011404

@ File offset 0x113c8.
.Lloc_0113c8:
    ldr r1, .Lliteral_011228
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0113c8
    ldr r1, .Lloc_011390
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011480
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011478
    bl import_veneer_000a60

@ File offset 0x11404.
.Lloc_011404:
    ldr r0, .Lloc_011484
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011470
    ldr r0, .Lloc_011484
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #96  @ .Ldata_011488
    movne r2, r4
    beq .Lloc_011470

@ File offset 0x1142c.
.Lloc_01142c:
    ldr r1, .Lliteral_011228
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_01142c
    ldr r1, .Lloc_0112ac
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0114c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_011484
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x11470.
.Lloc_011470:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e84)
@ File offset 0x11478.
.Lloc_011478:
    .fill 0x4, 1, 0x00

@ File offset 0x1147c.
.Lloc_01147c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e88)
@ File offset 0x11480.
.Lloc_011480:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x11484.
.Lloc_011484:
    .fill 0x4, 1, 0x00

@ File offset 0x11488.
.Ldata_011488:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x114c8.
.Lloc_0114c8:
    .fill 0x4, 1, 0x00

@ File offset 0x114cc.
.type sub_0114cc, %function
sub_0114cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_scenegraph_at_0114cc, 0x2c0
    .set .Lloc_011530, sub_0114cc + 0x64
    .set .Lloc_011560, sub_0114cc + 0x94
    .set .Lloc_011588, sub_0114cc + 0xbc
    .set .Lloc_0115dc, sub_0114cc + 0x110
    .set .Lloc_01160c, sub_0114cc + 0x140
    .set .Lloc_011634, sub_0114cc + 0x168
    .set .Lloc_011688, sub_0114cc + 0x1bc
    .set .Lloc_0116b8, sub_0114cc + 0x1ec
    .set .Lloc_0116e8, sub_0114cc + 0x21c
    .set .Lliteral_0116f0, sub_0114cc + 0x224
    .set .Lliteral_0116f4, sub_0114cc + 0x228
    .set .Lloc_0116f8, sub_0114cc + 0x22c
    .set .Lloc_0116fc, sub_0114cc + 0x230
    .set .Lloc_011700, sub_0114cc + 0x234
    .set .Lloc_011704, sub_0114cc + 0x238
    .set .Ldata_011708, sub_0114cc + 0x23c
    .set .Lloc_011718, sub_0114cc + 0x24c
    .set .Lloc_01171c, sub_0114cc + 0x250
    .set .Lloc_011720, sub_0114cc + 0x254
    .set .Lloc_011724, sub_0114cc + 0x258
    .set .Ldata_011728, sub_0114cc + 0x25c
    .set .Lloc_011744, sub_0114cc + 0x278
    .set .Lloc_011748, sub_0114cc + 0x27c
    .set .Lloc_01174c, sub_0114cc + 0x280
    .set .Lloc_011750, sub_0114cc + 0x284
    .set .Ldata_011754, sub_0114cc + 0x288
    .set .Lloc_011788, sub_0114cc + 0x2bc
#else
    ldr r0, .Lloc_0116f8
    vldr s0, .Lliteral_0116f0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0116fc
    ldr r4, .Lliteral_0116f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011588
    ldr r0, .Lloc_0116fc
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_011588
    ldr r0, .Lloc_011700
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011560
    ldr r0, .Lloc_011700
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_011560
    ldr r1, .Lloc_011704
    add r0, pc, #472  @ .Ldata_011708
    str r4, [r1]

@ File offset 0x11530.
.Lloc_011530:
    ldr r2, [r1]
    ldr r3, .Lliteral_0116f4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011530
    ldr r0, .Lloc_011700
    bl import_veneer_000a60

@ File offset 0x11560.
.Lloc_011560:
    ldr r0, .Lloc_011704
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011718
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0116fc
    bl import_veneer_000a60

@ File offset 0x11588.
.Lloc_011588:
    ldr r0, .Lloc_01171c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011634
    ldr r0, .Lloc_01171c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011634
    ldr r0, .Lloc_011720
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01160c
    ldr r0, .Lloc_011720
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_01160c
    ldr r1, .Lloc_011724
    add r0, pc, #332  @ .Ldata_011728
    str r4, [r1]

@ File offset 0x115dc.
.Lloc_0115dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0116f4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0115dc
    ldr r0, .Lloc_011720
    bl import_veneer_000a60

@ File offset 0x1160c.
.Lloc_01160c:
    ldr r0, .Lloc_011724
    ldr r1, .Lloc_011718
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011744
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01171c
    bl import_veneer_000a60

@ File offset 0x11634.
.Lloc_011634:
    ldr r0, .Lloc_011748
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0116e8
    ldr r0, .Lloc_011748
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0116e8
    ldr r0, .Lloc_01174c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0116b8
    ldr r0, .Lloc_01174c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0116b8
    ldr r1, .Lloc_011750
    add r0, pc, #204  @ .Ldata_011754
    str r4, [r1]

@ File offset 0x11688.
.Lloc_011688:
    ldr r2, [r1]
    ldr r3, .Lliteral_0116f4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011688
    ldr r0, .Lloc_01174c
    bl import_veneer_000a60

@ File offset 0x116b8.
.Lloc_0116b8:
    ldr r0, .Lloc_011750
    ldr r1, .Lloc_011744
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011788
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_011748
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x116e8.
.Lloc_0116e8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x116f0.
.Lliteral_0116f0:
    .word 0x3f32b8c3

@ File offset 0x116f4.
.Lliteral_0116f4:
    .word 0x01000193

@ File offset 0x116f8.
.Lloc_0116f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x116fc.
.Lloc_0116fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x11700.
.Lloc_011700:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x11704.
.Lloc_011704:
    .fill 0x4, 1, 0x00

@ File offset 0x11708.
.Ldata_011708:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x11718.
.Lloc_011718:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1171c.
.Lloc_01171c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x11720.
.Lloc_011720:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x11724.
.Lloc_011724:
    .fill 0x4, 1, 0x00

@ File offset 0x11728.
.Ldata_011728:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x11744.
.Lloc_011744:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x11748.
.Lloc_011748:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1174c.
.Lloc_01174c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x11750.
.Lloc_011750:
    .fill 0x4, 1, 0x00

@ File offset 0x11754.
.Ldata_011754:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x11788.
.Lloc_011788:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1178c.
.type sub_01178c, %function
sub_01178c:
    ldr r0, .Lloc_011b78
    vldr s0, .Lliteral_011b70
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_011b7c
    ldr r4, .Lliteral_011b74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011848
    ldr r0, .Lloc_011b7c
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_011848
    ldr r0, .Lloc_011b80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011820
    ldr r0, .Lloc_011b80
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_011820
    ldr r1, .Lloc_011b84
    add r0, pc, #920  @ .Ldata_011b88
    str r4, [r1]

@ File offset 0x117f0.
.Lloc_0117f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_011b74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0117f0
    ldr r0, .Lloc_011b80
    bl import_veneer_000a60

@ File offset 0x11820.
.Lloc_011820:
    ldr r0, .Lloc_011b84
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011b98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011b7c
    bl import_veneer_000a60

@ File offset 0x11848.
.Lloc_011848:
    ldr r0, .Lloc_011b9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0118ac
    ldr r0, .Lloc_011b9c
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_011ba0
    movne r2, r4
    beq .Lloc_0118ac

@ File offset 0x11870.
.Lloc_011870:
    ldr r1, .Lliteral_011b74
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011870
    ldr r1, .Lloc_011b98
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011bbc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011b9c
    bl import_veneer_000a60

@ File offset 0x118ac.
.Lloc_0118ac:
    ldr r0, .Lloc_011bc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011958
    ldr r0, .Lloc_011bc0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011958
    ldr r0, .Lloc_011bc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011930
    ldr r0, .Lloc_011bc4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011930
    ldr r1, .Lloc_011bc8
    add r0, pc, #716  @ .Ldata_011bcc
    str r4, [r1]

@ File offset 0x11900.
.Lloc_011900:
    ldr r2, [r1]
    ldr r3, .Lliteral_011b74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011900
    ldr r0, .Lloc_011bc4
    bl import_veneer_000a60

@ File offset 0x11930.
.Lloc_011930:
    ldr r0, .Lloc_011bc8
    ldr r1, .Lloc_011bbc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011bf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011bc0
    bl import_veneer_000a60

@ File offset 0x11958.
.Lloc_011958:
    ldr r0, .Lloc_011bfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011a04
    ldr r0, .Lloc_011bfc
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011a04
    ldr r0, .Lloc_011c00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0119dc
    ldr r0, .Lloc_011c00
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0119dc
    ldr r1, .Lloc_011c04
    add r0, pc, #604  @ .Ldata_011c08
    str r4, [r1]

@ File offset 0x119ac.
.Lloc_0119ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_011b74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0119ac
    ldr r0, .Lloc_011c00
    bl import_veneer_000a60

@ File offset 0x119dc.
.Lloc_0119dc:
    ldr r0, .Lloc_011c04
    ldr r1, .Lloc_011b98
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011c24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011bfc
    bl import_veneer_000a60

@ File offset 0x11a04.
.Lloc_011a04:
    ldr r0, .Lloc_011c28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011ab0
    ldr r0, .Lloc_011c28
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011ab0
    ldr r0, .Lloc_011c2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011a88
    ldr r0, .Lloc_011c2c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011a88
    ldr r1, .Lloc_011c30
    add r0, pc, #476  @ .Ldata_011c34
    str r4, [r1]

@ File offset 0x11a58.
.Lloc_011a58:
    ldr r2, [r1]
    ldr r3, .Lliteral_011b74
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011a58
    ldr r0, .Lloc_011c2c
    bl import_veneer_000a60

@ File offset 0x11a88.
.Lloc_011a88:
    ldr r0, .Lloc_011c30
    ldr r1, .Lloc_011c24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011c68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011c28
    bl import_veneer_000a60

@ File offset 0x11ab0.
.Lloc_011ab0:
    ldr r0, .Lloc_011c6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011b14
    ldr r0, .Lloc_011c6c
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_011c70
    movne r2, r4
    beq .Lloc_011b14

@ File offset 0x11ad8.
.Lloc_011ad8:
    ldr r1, .Lliteral_011b74
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011ad8
    ldr r1, .Lloc_011bbc
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011c98
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011c6c
    bl import_veneer_000a60

@ File offset 0x11b14.
.Lloc_011b14:
    ldr r0, .Lloc_011c9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011cec
    ldr r0, .Lloc_011c9c
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_011ca0
    movne r2, r4
    beq .Lloc_011cec

@ File offset 0x11b3c.
.Lloc_011b3c:
    ldr r1, .Lliteral_011b74
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011b3c
    ldr r1, .Lloc_011c98
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011cdc
    ldm sp, {r1, r2}
    b .Lloc_011ce0

@ File offset 0x11b70.
.Lliteral_011b70:
    .word 0x3f32b8c3

@ File offset 0x11b74.
.Lliteral_011b74:
    .word 0x01000193

@ File offset 0x11b78.
.Lloc_011b78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x11b7c.
.Lloc_011b7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x11b80.
.Lloc_011b80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x11b84.
.Lloc_011b84:
    .fill 0x4, 1, 0x00

@ File offset 0x11b88.
.Ldata_011b88:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x11b98.
.Lloc_011b98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x11b9c.
.Lloc_011b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x11ba0.
.Ldata_011ba0:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x11bbc.
.Lloc_011bbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x11bc0.
.Lloc_011bc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x11bc4.
.Lloc_011bc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x11bc8.
.Lloc_011bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x11bcc.
.Ldata_011bcc:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x11bf8.
.Lloc_011bf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x11bfc.
.Lloc_011bfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x11c00.
.Lloc_011c00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x11c04.
.Lloc_011c04:
    .fill 0x4, 1, 0x00

@ File offset 0x11c08.
.Ldata_011c08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x11c24.
.Lloc_011c24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x11c28.
.Lloc_011c28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x11c2c.
.Lloc_011c2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x11c30.
.Lloc_011c30:
    .fill 0x4, 1, 0x00

@ File offset 0x11c34.
.Ldata_011c34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x11c68.
.Lloc_011c68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x11c6c.
.Lloc_011c6c:
    .fill 0x4, 1, 0x00

@ File offset 0x11c70.
.Ldata_011c70:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x11c98.
.Lloc_011c98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x11c9c.
.Lloc_011c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x11ca0.
.Ldata_011ca0:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x11cdc.
.Lloc_011cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x11ce0.
.Lloc_011ce0:
    stm r0, {r1, r2}
    ldr r0, .Lloc_011c9c
    bl import_veneer_000a60

@ File offset 0x11cec.
.Lloc_011cec:
    ldr r0, .Lloc_011d60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011d58
    ldr r0, .Lloc_011d60
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_011d64
    movne r2, r4
    beq .Lloc_011d58

@ File offset 0x11d14.
.Lloc_011d14:
    ldr r1, .Lliteral_011b74
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011d14
    ldr r1, .Lloc_011bf8
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_011da4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_011d60
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x11d58.
.Lloc_011d58:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x11d60.
.Lloc_011d60:
    .fill 0x4, 1, 0x00

@ File offset 0x11d64.
.Ldata_011d64:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x11da4.
.Lloc_011da4:
    .fill 0x4, 1, 0x00

@ File offset 0x11da8.
.type sub_011da8, %function
sub_011da8:
    ldr r0, .Lloc_012194
    vldr s0, .Lliteral_01218c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_012198
    ldr r4, .Lliteral_012190
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011e64
    ldr r0, .Lloc_012198
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_011e64
    ldr r0, .Lloc_01219c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011e3c
    ldr r0, .Lloc_01219c
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_011e3c
    ldr r1, .Lloc_0121a0
    add r0, pc, #920  @ .Ldata_0121a4
    str r4, [r1]

@ File offset 0x11e0c.
.Lloc_011e0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_012190
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011e0c
    ldr r0, .Lloc_01219c
    bl import_veneer_000a60

@ File offset 0x11e3c.
.Lloc_011e3c:
    ldr r0, .Lloc_0121a0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0121b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012198
    bl import_veneer_000a60

@ File offset 0x11e64.
.Lloc_011e64:
    ldr r0, .Lloc_0121b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011ec8
    ldr r0, .Lloc_0121b8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_0121bc
    movne r2, r4
    beq .Lloc_011ec8

@ File offset 0x11e8c.
.Lloc_011e8c:
    ldr r1, .Lliteral_012190
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011e8c
    ldr r1, .Lloc_0121b4
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0121d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0121b8
    bl import_veneer_000a60

@ File offset 0x11ec8.
.Lloc_011ec8:
    ldr r0, .Lloc_0121dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011f74
    ldr r0, .Lloc_0121dc
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011f74
    ldr r0, .Lloc_0121e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011f4c
    ldr r0, .Lloc_0121e0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011f4c
    ldr r1, .Lloc_0121e4
    add r0, pc, #716  @ .Ldata_0121e8
    str r4, [r1]

@ File offset 0x11f1c.
.Lloc_011f1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_012190
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011f1c
    ldr r0, .Lloc_0121e0
    bl import_veneer_000a60

@ File offset 0x11f4c.
.Lloc_011f4c:
    ldr r0, .Lloc_0121e4
    ldr r1, .Lloc_0121d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012214
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0121dc
    bl import_veneer_000a60

@ File offset 0x11f74.
.Lloc_011f74:
    ldr r0, .Lloc_012218
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012020
    ldr r0, .Lloc_012218
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012020
    ldr r0, .Lloc_01221c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011ff8
    ldr r0, .Lloc_01221c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_011ff8
    ldr r1, .Lloc_012220
    add r0, pc, #604  @ .Ldata_012224
    str r4, [r1]

@ File offset 0x11fc8.
.Lloc_011fc8:
    ldr r2, [r1]
    ldr r3, .Lliteral_012190
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011fc8
    ldr r0, .Lloc_01221c
    bl import_veneer_000a60

@ File offset 0x11ff8.
.Lloc_011ff8:
    ldr r0, .Lloc_012220
    ldr r1, .Lloc_0121b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012240
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012218
    bl import_veneer_000a60

@ File offset 0x12020.
.Lloc_012020:
    ldr r0, .Lloc_012244
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0120cc
    ldr r0, .Lloc_012244
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0120cc
    ldr r0, .Lloc_012248
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0120a4
    ldr r0, .Lloc_012248
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0120a4
    ldr r1, .Lloc_01224c
    add r0, pc, #476  @ .Ldata_012250
    str r4, [r1]

@ File offset 0x12074.
.Lloc_012074:
    ldr r2, [r1]
    ldr r3, .Lliteral_012190
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012074
    ldr r0, .Lloc_012248
    bl import_veneer_000a60

@ File offset 0x120a4.
.Lloc_0120a4:
    ldr r0, .Lloc_01224c
    ldr r1, .Lloc_012240
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012284
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012244
    bl import_veneer_000a60

@ File offset 0x120cc.
.Lloc_0120cc:
    ldr r0, .Lloc_012288
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012130
    ldr r0, .Lloc_012288
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_01228c
    movne r2, r4
    beq .Lloc_012130

@ File offset 0x120f4.
.Lloc_0120f4:
    ldr r1, .Lliteral_012190
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0120f4
    ldr r1, .Lloc_0121d8
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0122b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012288
    bl import_veneer_000a60

@ File offset 0x12130.
.Lloc_012130:
    ldr r0, .Lloc_0122b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012308
    ldr r0, .Lloc_0122b8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_0122bc
    movne r2, r4
    beq .Lloc_012308

@ File offset 0x12158.
.Lloc_012158:
    ldr r1, .Lliteral_012190
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_012158
    ldr r1, .Lloc_0122b4
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0122f8
    ldm sp, {r1, r2}
    b .Lloc_0122fc

@ File offset 0x1218c.
.Lliteral_01218c:
    .word 0x3f32b8c3

@ File offset 0x12190.
.Lliteral_012190:
    .word 0x01000193

@ File offset 0x12194.
.Lloc_012194:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x12198.
.Lloc_012198:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1219c.
.Lloc_01219c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x121a0.
.Lloc_0121a0:
    .fill 0x4, 1, 0x00

@ File offset 0x121a4.
.Ldata_0121a4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x121b4.
.Lloc_0121b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x121b8.
.Lloc_0121b8:
    .fill 0x4, 1, 0x00

@ File offset 0x121bc.
.Ldata_0121bc:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x121d8.
.Lloc_0121d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x121dc.
.Lloc_0121dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x121e0.
.Lloc_0121e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x121e4.
.Lloc_0121e4:
    .fill 0x4, 1, 0x00

@ File offset 0x121e8.
.Ldata_0121e8:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x12214.
.Lloc_012214:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x12218.
.Lloc_012218:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1221c.
.Lloc_01221c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x12220.
.Lloc_012220:
    .fill 0x4, 1, 0x00

@ File offset 0x12224.
.Ldata_012224:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x12240.
.Lloc_012240:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x12244.
.Lloc_012244:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x12248.
.Lloc_012248:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1224c.
.Lloc_01224c:
    .fill 0x4, 1, 0x00

@ File offset 0x12250.
.Ldata_012250:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x12284.
.Lloc_012284:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x12288.
.Lloc_012288:
    .fill 0x4, 1, 0x00

@ File offset 0x1228c.
.Ldata_01228c:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x122b4.
.Lloc_0122b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x122b8.
.Lloc_0122b8:
    .fill 0x4, 1, 0x00

@ File offset 0x122bc.
.Ldata_0122bc:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x122f8.
.Lloc_0122f8:
    .fill 0x4, 1, 0x00

@ File offset 0x122fc.
.Lloc_0122fc:
    stm r0, {r1, r2}
    ldr r0, .Lloc_0122b8
    bl import_veneer_000a60

@ File offset 0x12308.
.Lloc_012308:
    ldr r0, .Lloc_01237c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012374
    ldr r0, .Lloc_01237c
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_012380
    movne r2, r4
    beq .Lloc_012374

@ File offset 0x12330.
.Lloc_012330:
    ldr r1, .Lliteral_012190
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_012330
    ldr r1, .Lloc_012214
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0123c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_01237c
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x12374.
.Lloc_012374:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x1237c.
.Lloc_01237c:
    .fill 0x4, 1, 0x00

@ File offset 0x12380.
.Ldata_012380:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x123c0.
.Lloc_0123c0:
    .fill 0x4, 1, 0x00

@ File offset 0x123c4.
.type sub_0123c4, %function
sub_0123c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_scenegraph_at_0123c4, 0x2c0
    .set .Lloc_012428, sub_0123c4 + 0x64
    .set .Lloc_012458, sub_0123c4 + 0x94
    .set .Lloc_012480, sub_0123c4 + 0xbc
    .set .Lloc_0124d4, sub_0123c4 + 0x110
    .set .Lloc_012504, sub_0123c4 + 0x140
    .set .Lloc_01252c, sub_0123c4 + 0x168
    .set .Lloc_012580, sub_0123c4 + 0x1bc
    .set .Lloc_0125b0, sub_0123c4 + 0x1ec
    .set .Lloc_0125e0, sub_0123c4 + 0x21c
    .set .Lliteral_0125e8, sub_0123c4 + 0x224
    .set .Lliteral_0125ec, sub_0123c4 + 0x228
    .set .Lloc_0125f0, sub_0123c4 + 0x22c
    .set .Lloc_0125f4, sub_0123c4 + 0x230
    .set .Lloc_0125f8, sub_0123c4 + 0x234
    .set .Lloc_0125fc, sub_0123c4 + 0x238
    .set .Ldata_012600, sub_0123c4 + 0x23c
    .set .Lloc_012610, sub_0123c4 + 0x24c
    .set .Lloc_012614, sub_0123c4 + 0x250
    .set .Lloc_012618, sub_0123c4 + 0x254
    .set .Lloc_01261c, sub_0123c4 + 0x258
    .set .Ldata_012620, sub_0123c4 + 0x25c
    .set .Lloc_01263c, sub_0123c4 + 0x278
    .set .Lloc_012640, sub_0123c4 + 0x27c
    .set .Lloc_012644, sub_0123c4 + 0x280
    .set .Lloc_012648, sub_0123c4 + 0x284
    .set .Ldata_01264c, sub_0123c4 + 0x288
    .set .Lloc_012680, sub_0123c4 + 0x2bc
#else
    ldr r0, .Lloc_0125f0
    vldr s0, .Lliteral_0125e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0125f4
    ldr r4, .Lliteral_0125ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012480
    ldr r0, .Lloc_0125f4
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_012480
    ldr r0, .Lloc_0125f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012458
    ldr r0, .Lloc_0125f8
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_012458
    ldr r1, .Lloc_0125fc
    add r0, pc, #472  @ .Ldata_012600
    str r4, [r1]

@ File offset 0x12428.
.Lloc_012428:
    ldr r2, [r1]
    ldr r3, .Lliteral_0125ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012428
    ldr r0, .Lloc_0125f8
    bl import_veneer_000a60

@ File offset 0x12458.
.Lloc_012458:
    ldr r0, .Lloc_0125fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012610
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0125f4
    bl import_veneer_000a60

@ File offset 0x12480.
.Lloc_012480:
    ldr r0, .Lloc_012614
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01252c
    ldr r0, .Lloc_012614
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_01252c
    ldr r0, .Lloc_012618
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012504
    ldr r0, .Lloc_012618
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012504
    ldr r1, .Lloc_01261c
    add r0, pc, #332  @ .Ldata_012620
    str r4, [r1]

@ File offset 0x124d4.
.Lloc_0124d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0125ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0124d4
    ldr r0, .Lloc_012618
    bl import_veneer_000a60

@ File offset 0x12504.
.Lloc_012504:
    ldr r0, .Lloc_01261c
    ldr r1, .Lloc_012610
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01263c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012614
    bl import_veneer_000a60

@ File offset 0x1252c.
.Lloc_01252c:
    ldr r0, .Lloc_012640
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0125e0
    ldr r0, .Lloc_012640
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0125e0
    ldr r0, .Lloc_012644
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0125b0
    ldr r0, .Lloc_012644
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0125b0
    ldr r1, .Lloc_012648
    add r0, pc, #204  @ .Ldata_01264c
    str r4, [r1]

@ File offset 0x12580.
.Lloc_012580:
    ldr r2, [r1]
    ldr r3, .Lliteral_0125ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012580
    ldr r0, .Lloc_012644
    bl import_veneer_000a60

@ File offset 0x125b0.
.Lloc_0125b0:
    ldr r0, .Lloc_012648
    ldr r1, .Lloc_01263c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012680
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_012640
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x125e0.
.Lloc_0125e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x125e8.
.Lliteral_0125e8:
    .word 0x3f32b8c3

@ File offset 0x125ec.
.Lliteral_0125ec:
    .word 0x01000193

@ File offset 0x125f0.
.Lloc_0125f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x125f4.
.Lloc_0125f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x125f8.
.Lloc_0125f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x125fc.
.Lloc_0125fc:
    .fill 0x4, 1, 0x00

@ File offset 0x12600.
.Ldata_012600:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x12610.
.Lloc_012610:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x12614.
.Lloc_012614:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x12618.
.Lloc_012618:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1261c.
.Lloc_01261c:
    .fill 0x4, 1, 0x00

@ File offset 0x12620.
.Ldata_012620:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1263c.
.Lloc_01263c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x12640.
.Lloc_012640:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x12644.
.Lloc_012644:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x12648.
.Lloc_012648:
    .fill 0x4, 1, 0x00

@ File offset 0x1264c.
.Ldata_01264c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x12680.
.Lloc_012680:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x12684.
.type sub_012684, %function
sub_012684:
    ldr r0, .Lloc_012a70
    vldr s0, .Lliteral_012a68
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_012a74
    ldr r4, .Lliteral_012a6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012740
    ldr r0, .Lloc_012a74
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_012740
    ldr r0, .Lloc_012a78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012718
    ldr r0, .Lloc_012a78
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_012718
    ldr r1, .Lloc_012a7c
    add r0, pc, #920  @ .Ldata_012a80
    str r4, [r1]

@ File offset 0x126e8.
.Lloc_0126e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_012a6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0126e8
    ldr r0, .Lloc_012a78
    bl import_veneer_000a60

@ File offset 0x12718.
.Lloc_012718:
    ldr r0, .Lloc_012a7c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012a90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012a74
    bl import_veneer_000a60

@ File offset 0x12740.
.Lloc_012740:
    ldr r0, .Lloc_012a94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0127a4
    ldr r0, .Lloc_012a94
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_012a98
    movne r2, r4
    beq .Lloc_0127a4

@ File offset 0x12768.
.Lloc_012768:
    ldr r1, .Lliteral_012a6c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_012768
    ldr r1, .Lloc_012a90
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012ab4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012a94
    bl import_veneer_000a60

@ File offset 0x127a4.
.Lloc_0127a4:
    ldr r0, .Lloc_012ab8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012850
    ldr r0, .Lloc_012ab8
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012850
    ldr r0, .Lloc_012abc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012828
    ldr r0, .Lloc_012abc
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012828
    ldr r1, .Lloc_012ac0
    add r0, pc, #716  @ .Ldata_012ac4
    str r4, [r1]

@ File offset 0x127f8.
.Lloc_0127f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_012a6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0127f8
    ldr r0, .Lloc_012abc
    bl import_veneer_000a60

@ File offset 0x12828.
.Lloc_012828:
    ldr r0, .Lloc_012ac0
    ldr r1, .Lloc_012ab4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012af0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012ab8
    bl import_veneer_000a60

@ File offset 0x12850.
.Lloc_012850:
    ldr r0, .Lloc_012af4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0128fc
    ldr r0, .Lloc_012af4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0128fc
    ldr r0, .Lloc_012af8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0128d4
    ldr r0, .Lloc_012af8
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0128d4
    ldr r1, .Lloc_012afc
    add r0, pc, #604  @ .Ldata_012b00
    str r4, [r1]

@ File offset 0x128a4.
.Lloc_0128a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_012a6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0128a4
    ldr r0, .Lloc_012af8
    bl import_veneer_000a60

@ File offset 0x128d4.
.Lloc_0128d4:
    ldr r0, .Lloc_012afc
    ldr r1, .Lloc_012a90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012b1c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012af4
    bl import_veneer_000a60

@ File offset 0x128fc.
.Lloc_0128fc:
    ldr r0, .Lloc_012b20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0129a8
    ldr r0, .Lloc_012b20
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0129a8
    ldr r0, .Lloc_012b24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012980
    ldr r0, .Lloc_012b24
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012980
    ldr r1, .Lloc_012b28
    add r0, pc, #476  @ .Ldata_012b2c
    str r4, [r1]

@ File offset 0x12950.
.Lloc_012950:
    ldr r2, [r1]
    ldr r3, .Lliteral_012a6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012950
    ldr r0, .Lloc_012b24
    bl import_veneer_000a60

@ File offset 0x12980.
.Lloc_012980:
    ldr r0, .Lloc_012b28
    ldr r1, .Lloc_012b1c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012b60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012b20
    bl import_veneer_000a60

@ File offset 0x129a8.
.Lloc_0129a8:
    ldr r0, .Lloc_012b64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012a0c
    ldr r0, .Lloc_012b64
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_012b68
    movne r2, r4
    beq .Lloc_012a0c

@ File offset 0x129d0.
.Lloc_0129d0:
    ldr r1, .Lliteral_012a6c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0129d0
    ldr r1, .Lloc_012ab4
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012b90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012b64
    bl import_veneer_000a60

@ File offset 0x12a0c.
.Lloc_012a0c:
    ldr r0, .Lloc_012b94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012be4
    ldr r0, .Lloc_012b94
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_012b98
    movne r2, r4
    beq .Lloc_012be4

@ File offset 0x12a34.
.Lloc_012a34:
    ldr r1, .Lliteral_012a6c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_012a34
    ldr r1, .Lloc_012b90
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012bd4
    ldm sp, {r1, r2}
    b .Lloc_012bd8

@ File offset 0x12a68.
.Lliteral_012a68:
    .word 0x3f32b8c3

@ File offset 0x12a6c.
.Lliteral_012a6c:
    .word 0x01000193

@ File offset 0x12a70.
.Lloc_012a70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x12a74.
.Lloc_012a74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x12a78.
.Lloc_012a78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x12a7c.
.Lloc_012a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x12a80.
.Ldata_012a80:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x12a90.
.Lloc_012a90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x12a94.
.Lloc_012a94:
    .fill 0x4, 1, 0x00

@ File offset 0x12a98.
.Ldata_012a98:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x12ab4.
.Lloc_012ab4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x12ab8.
.Lloc_012ab8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x12abc.
.Lloc_012abc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x12ac0.
.Lloc_012ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x12ac4.
.Ldata_012ac4:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x12af0.
.Lloc_012af0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x12af4.
.Lloc_012af4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x12af8.
.Lloc_012af8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x12afc.
.Lloc_012afc:
    .fill 0x4, 1, 0x00

@ File offset 0x12b00.
.Ldata_012b00:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x12b1c.
.Lloc_012b1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x12b20.
.Lloc_012b20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x12b24.
.Lloc_012b24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x12b28.
.Lloc_012b28:
    .fill 0x4, 1, 0x00

@ File offset 0x12b2c.
.Ldata_012b2c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x12b60.
.Lloc_012b60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x12b64.
.Lloc_012b64:
    .fill 0x4, 1, 0x00

@ File offset 0x12b68.
.Ldata_012b68:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x12b90.
.Lloc_012b90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x12b94.
.Lloc_012b94:
    .fill 0x4, 1, 0x00

@ File offset 0x12b98.
.Ldata_012b98:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x12bd4.
.Lloc_012bd4:
    .fill 0x4, 1, 0x00

@ File offset 0x12bd8.
.Lloc_012bd8:
    stm r0, {r1, r2}
    ldr r0, .Lloc_012b94
    bl import_veneer_000a60

@ File offset 0x12be4.
.Lloc_012be4:
    ldr r0, .Lloc_012c58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012c50
    ldr r0, .Lloc_012c58
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_012c5c
    movne r2, r4
    beq .Lloc_012c50

@ File offset 0x12c0c.
.Lloc_012c0c:
    ldr r1, .Lliteral_012a6c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_012c0c
    ldr r1, .Lloc_012af0
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_012c9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_012c58
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x12c50.
.Lloc_012c50:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x12c58.
.Lloc_012c58:
    .fill 0x4, 1, 0x00

@ File offset 0x12c5c.
.Ldata_012c5c:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x12c9c.
.Lloc_012c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x12ca0.
.type sub_012ca0, %function
sub_012ca0:
    ldr r0, .Lloc_01308c
    vldr s0, .Lliteral_013084
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_013090
    ldr r4, .Lliteral_013088
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012d5c
    ldr r0, .Lloc_013090
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_012d5c
    ldr r0, .Lloc_013094
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012d34
    ldr r0, .Lloc_013094
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_012d34
    ldr r1, .Lloc_013098
    add r0, pc, #920  @ .Ldata_01309c
    str r4, [r1]

@ File offset 0x12d04.
.Lloc_012d04:
    ldr r2, [r1]
    ldr r3, .Lliteral_013088
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012d04
    ldr r0, .Lloc_013094
    bl import_veneer_000a60

@ File offset 0x12d34.
.Lloc_012d34:
    ldr r0, .Lloc_013098
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0130ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013090
    bl import_veneer_000a60

@ File offset 0x12d5c.
.Lloc_012d5c:
    ldr r0, .Lloc_0130b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012dc0
    ldr r0, .Lloc_0130b0
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_0130b4
    movne r2, r4
    beq .Lloc_012dc0

@ File offset 0x12d84.
.Lloc_012d84:
    ldr r1, .Lliteral_013088
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_012d84
    ldr r1, .Lloc_0130ac
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0130d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0130b0
    bl import_veneer_000a60

@ File offset 0x12dc0.
.Lloc_012dc0:
    ldr r0, .Lloc_0130d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012e6c
    ldr r0, .Lloc_0130d4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012e6c
    ldr r0, .Lloc_0130d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012e44
    ldr r0, .Lloc_0130d8
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012e44
    ldr r1, .Lloc_0130dc
    add r0, pc, #716  @ .Ldata_0130e0
    str r4, [r1]

@ File offset 0x12e14.
.Lloc_012e14:
    ldr r2, [r1]
    ldr r3, .Lliteral_013088
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012e14
    ldr r0, .Lloc_0130d8
    bl import_veneer_000a60

@ File offset 0x12e44.
.Lloc_012e44:
    ldr r0, .Lloc_0130dc
    ldr r1, .Lloc_0130d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01310c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0130d4
    bl import_veneer_000a60

@ File offset 0x12e6c.
.Lloc_012e6c:
    ldr r0, .Lloc_013110
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012f18
    ldr r0, .Lloc_013110
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012f18
    ldr r0, .Lloc_013114
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012ef0
    ldr r0, .Lloc_013114
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012ef0
    ldr r1, .Lloc_013118
    add r0, pc, #604  @ .Ldata_01311c
    str r4, [r1]

@ File offset 0x12ec0.
.Lloc_012ec0:
    ldr r2, [r1]
    ldr r3, .Lliteral_013088
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012ec0
    ldr r0, .Lloc_013114
    bl import_veneer_000a60

@ File offset 0x12ef0.
.Lloc_012ef0:
    ldr r0, .Lloc_013118
    ldr r1, .Lloc_0130ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013138
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013110
    bl import_veneer_000a60

@ File offset 0x12f18.
.Lloc_012f18:
    ldr r0, .Lloc_01313c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012fc4
    ldr r0, .Lloc_01313c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012fc4
    ldr r0, .Lloc_013140
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012f9c
    ldr r0, .Lloc_013140
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_012f9c
    ldr r1, .Lloc_013144
    add r0, pc, #476  @ .Ldata_013148
    str r4, [r1]

@ File offset 0x12f6c.
.Lloc_012f6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_013088
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012f6c
    ldr r0, .Lloc_013140
    bl import_veneer_000a60

@ File offset 0x12f9c.
.Lloc_012f9c:
    ldr r0, .Lloc_013144
    ldr r1, .Lloc_013138
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01317c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01313c
    bl import_veneer_000a60

@ File offset 0x12fc4.
.Lloc_012fc4:
    ldr r0, .Lloc_013180
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013028
    ldr r0, .Lloc_013180
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_013184
    movne r2, r4
    beq .Lloc_013028

@ File offset 0x12fec.
.Lloc_012fec:
    ldr r1, .Lliteral_013088
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_012fec
    ldr r1, .Lloc_0130d0
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0131ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013180
    bl import_veneer_000a60

@ File offset 0x13028.
.Lloc_013028:
    ldr r0, .Lloc_0131b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013200
    ldr r0, .Lloc_0131b0
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_0131b4
    movne r2, r4
    beq .Lloc_013200

@ File offset 0x13050.
.Lloc_013050:
    ldr r1, .Lliteral_013088
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_013050
    ldr r1, .Lloc_0131ac
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0131f0
    ldm sp, {r1, r2}
    b .Lloc_0131f4

@ File offset 0x13084.
.Lliteral_013084:
    .word 0x3f32b8c3

@ File offset 0x13088.
.Lliteral_013088:
    .word 0x01000193

@ File offset 0x1308c.
.Lloc_01308c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x13090.
.Lloc_013090:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x13094.
.Lloc_013094:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x13098.
.Lloc_013098:
    .fill 0x4, 1, 0x00

@ File offset 0x1309c.
.Ldata_01309c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x130ac.
.Lloc_0130ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x130b0.
.Lloc_0130b0:
    .fill 0x4, 1, 0x00

@ File offset 0x130b4.
.Ldata_0130b4:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x130d0.
.Lloc_0130d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x130d4.
.Lloc_0130d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x130d8.
.Lloc_0130d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x130dc.
.Lloc_0130dc:
    .fill 0x4, 1, 0x00

@ File offset 0x130e0.
.Ldata_0130e0:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x1310c.
.Lloc_01310c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x13110.
.Lloc_013110:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x13114.
.Lloc_013114:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x13118.
.Lloc_013118:
    .fill 0x4, 1, 0x00

@ File offset 0x1311c.
.Ldata_01311c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x13138.
.Lloc_013138:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1313c.
.Lloc_01313c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x13140.
.Lloc_013140:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x13144.
.Lloc_013144:
    .fill 0x4, 1, 0x00

@ File offset 0x13148.
.Ldata_013148:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1317c.
.Lloc_01317c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x13180.
.Lloc_013180:
    .fill 0x4, 1, 0x00

@ File offset 0x13184.
.Ldata_013184:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x131ac.
.Lloc_0131ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x131b0.
.Lloc_0131b0:
    .fill 0x4, 1, 0x00

@ File offset 0x131b4.
.Ldata_0131b4:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x131f0.
.Lloc_0131f0:
    .fill 0x4, 1, 0x00

@ File offset 0x131f4.
.Lloc_0131f4:
    stm r0, {r1, r2}
    ldr r0, .Lloc_0131b0
    bl import_veneer_000a60

@ File offset 0x13200.
.Lloc_013200:
    ldr r0, .Lloc_013274
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01326c
    ldr r0, .Lloc_013274
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_013278
    movne r2, r4
    beq .Lloc_01326c

@ File offset 0x13228.
.Lloc_013228:
    ldr r1, .Lliteral_013088
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_013228
    ldr r1, .Lloc_01310c
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0132b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_013274
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x1326c.
.Lloc_01326c:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x13274.
.Lloc_013274:
    .fill 0x4, 1, 0x00

@ File offset 0x13278.
.Ldata_013278:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x132b8.
.Lloc_0132b8:
    .fill 0x4, 1, 0x00

@ File offset 0x132bc.
.type sub_0132bc, %function
sub_0132bc:
    ldr r0, .Lloc_0136a8
    vldr s0, .Lliteral_0136a0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_0136ac
    ldr r4, .Lliteral_0136a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013378
    ldr r0, .Lloc_0136ac
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_013378
    ldr r0, .Lloc_0136b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013350
    ldr r0, .Lloc_0136b0
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_013350
    ldr r1, .Lloc_0136b4
    add r0, pc, #920  @ .Ldata_0136b8
    str r4, [r1]

@ File offset 0x13320.
.Lloc_013320:
    ldr r2, [r1]
    ldr r3, .Lliteral_0136a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013320
    ldr r0, .Lloc_0136b0
    bl import_veneer_000a60

@ File offset 0x13350.
.Lloc_013350:
    ldr r0, .Lloc_0136b4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0136c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0136ac
    bl import_veneer_000a60

@ File offset 0x13378.
.Lloc_013378:
    ldr r0, .Lloc_0136cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0133dc
    ldr r0, .Lloc_0136cc
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_0136d0
    movne r2, r4
    beq .Lloc_0133dc

@ File offset 0x133a0.
.Lloc_0133a0:
    ldr r1, .Lliteral_0136a4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0133a0
    ldr r1, .Lloc_0136c8
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0136ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0136cc
    bl import_veneer_000a60

@ File offset 0x133dc.
.Lloc_0133dc:
    ldr r0, .Lloc_0136f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013488
    ldr r0, .Lloc_0136f0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013488
    ldr r0, .Lloc_0136f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013460
    ldr r0, .Lloc_0136f4
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013460
    ldr r1, .Lloc_0136f8
    add r0, pc, #716  @ .Ldata_0136fc
    str r4, [r1]

@ File offset 0x13430.
.Lloc_013430:
    ldr r2, [r1]
    ldr r3, .Lliteral_0136a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013430
    ldr r0, .Lloc_0136f4
    bl import_veneer_000a60

@ File offset 0x13460.
.Lloc_013460:
    ldr r0, .Lloc_0136f8
    ldr r1, .Lloc_0136ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013728
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0136f0
    bl import_veneer_000a60

@ File offset 0x13488.
.Lloc_013488:
    ldr r0, .Lloc_01372c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013534
    ldr r0, .Lloc_01372c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013534
    ldr r0, .Lloc_013730
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01350c
    ldr r0, .Lloc_013730
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_01350c
    ldr r1, .Lloc_013734
    add r0, pc, #604  @ .Ldata_013738
    str r4, [r1]

@ File offset 0x134dc.
.Lloc_0134dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0136a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0134dc
    ldr r0, .Lloc_013730
    bl import_veneer_000a60

@ File offset 0x1350c.
.Lloc_01350c:
    ldr r0, .Lloc_013734
    ldr r1, .Lloc_0136c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013754
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01372c
    bl import_veneer_000a60

@ File offset 0x13534.
.Lloc_013534:
    ldr r0, .Lloc_013758
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0135e0
    ldr r0, .Lloc_013758
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0135e0
    ldr r0, .Lloc_01375c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0135b8
    ldr r0, .Lloc_01375c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0135b8
    ldr r1, .Lloc_013760
    add r0, pc, #476  @ .Ldata_013764
    str r4, [r1]

@ File offset 0x13588.
.Lloc_013588:
    ldr r2, [r1]
    ldr r3, .Lliteral_0136a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013588
    ldr r0, .Lloc_01375c
    bl import_veneer_000a60

@ File offset 0x135b8.
.Lloc_0135b8:
    ldr r0, .Lloc_013760
    ldr r1, .Lloc_013754
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013798
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013758
    bl import_veneer_000a60

@ File offset 0x135e0.
.Lloc_0135e0:
    ldr r0, .Lloc_01379c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013644
    ldr r0, .Lloc_01379c
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_0137a0
    movne r2, r4
    beq .Lloc_013644

@ File offset 0x13608.
.Lloc_013608:
    ldr r1, .Lliteral_0136a4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_013608
    ldr r1, .Lloc_0136ec
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0137c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01379c
    bl import_veneer_000a60

@ File offset 0x13644.
.Lloc_013644:
    ldr r0, .Lloc_0137cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01381c
    ldr r0, .Lloc_0137cc
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_0137d0
    movne r2, r4
    beq .Lloc_01381c

@ File offset 0x1366c.
.Lloc_01366c:
    ldr r1, .Lliteral_0136a4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_01366c
    ldr r1, .Lloc_0137c8
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01380c
    ldm sp, {r1, r2}
    b .Lloc_013810

@ File offset 0x136a0.
.Lliteral_0136a0:
    .word 0x3f32b8c3

@ File offset 0x136a4.
.Lliteral_0136a4:
    .word 0x01000193

@ File offset 0x136a8.
.Lloc_0136a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x136ac.
.Lloc_0136ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x136b0.
.Lloc_0136b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x136b4.
.Lloc_0136b4:
    .fill 0x4, 1, 0x00

@ File offset 0x136b8.
.Ldata_0136b8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x136c8.
.Lloc_0136c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x136cc.
.Lloc_0136cc:
    .fill 0x4, 1, 0x00

@ File offset 0x136d0.
.Ldata_0136d0:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x136ec.
.Lloc_0136ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x136f0.
.Lloc_0136f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x136f4.
.Lloc_0136f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x136f8.
.Lloc_0136f8:
    .fill 0x4, 1, 0x00

@ File offset 0x136fc.
.Ldata_0136fc:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x13728.
.Lloc_013728:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1372c.
.Lloc_01372c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x13730.
.Lloc_013730:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x13734.
.Lloc_013734:
    .fill 0x4, 1, 0x00

@ File offset 0x13738.
.Ldata_013738:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x13754.
.Lloc_013754:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x13758.
.Lloc_013758:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1375c.
.Lloc_01375c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x13760.
.Lloc_013760:
    .fill 0x4, 1, 0x00

@ File offset 0x13764.
.Ldata_013764:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x13798.
.Lloc_013798:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x1379c.
.Lloc_01379c:
    .fill 0x4, 1, 0x00

@ File offset 0x137a0.
.Ldata_0137a0:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x137c8.
.Lloc_0137c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x137cc.
.Lloc_0137cc:
    .fill 0x4, 1, 0x00

@ File offset 0x137d0.
.Ldata_0137d0:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x1380c.
.Lloc_01380c:
    .fill 0x4, 1, 0x00

@ File offset 0x13810.
.Lloc_013810:
    stm r0, {r1, r2}
    ldr r0, .Lloc_0137cc
    bl import_veneer_000a60

@ File offset 0x1381c.
.Lloc_01381c:
    ldr r0, .Lloc_013890
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013888
    ldr r0, .Lloc_013890
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_013894
    movne r2, r4
    beq .Lloc_013888

@ File offset 0x13844.
.Lloc_013844:
    ldr r1, .Lliteral_0136a4
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_013844
    ldr r1, .Lloc_013728
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0138d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_013890
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x13888.
.Lloc_013888:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x13890.
.Lloc_013890:
    .fill 0x4, 1, 0x00

@ File offset 0x13894.
.Ldata_013894:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x138d4.
.Lloc_0138d4:
    .fill 0x4, 1, 0x00

@ File offset 0x138d8.
.type sub_0138d8, %function
sub_0138d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_scenegraph_at_0138d8, 0x2c0
    .set .Lloc_01393c, sub_0138d8 + 0x64
    .set .Lloc_01396c, sub_0138d8 + 0x94
    .set .Lloc_013994, sub_0138d8 + 0xbc
    .set .Lloc_0139e8, sub_0138d8 + 0x110
    .set .Lloc_013a18, sub_0138d8 + 0x140
    .set .Lloc_013a40, sub_0138d8 + 0x168
    .set .Lloc_013a94, sub_0138d8 + 0x1bc
    .set .Lloc_013ac4, sub_0138d8 + 0x1ec
    .set .Lloc_013af4, sub_0138d8 + 0x21c
    .set .Lliteral_013afc, sub_0138d8 + 0x224
    .set .Lliteral_013b00, sub_0138d8 + 0x228
    .set .Lloc_013b04, sub_0138d8 + 0x22c
    .set .Lloc_013b08, sub_0138d8 + 0x230
    .set .Lloc_013b0c, sub_0138d8 + 0x234
    .set .Lloc_013b10, sub_0138d8 + 0x238
    .set .Ldata_013b14, sub_0138d8 + 0x23c
    .set .Lloc_013b24, sub_0138d8 + 0x24c
    .set .Lloc_013b28, sub_0138d8 + 0x250
    .set .Lloc_013b2c, sub_0138d8 + 0x254
    .set .Lloc_013b30, sub_0138d8 + 0x258
    .set .Ldata_013b34, sub_0138d8 + 0x25c
    .set .Lloc_013b50, sub_0138d8 + 0x278
    .set .Lloc_013b54, sub_0138d8 + 0x27c
    .set .Lloc_013b58, sub_0138d8 + 0x280
    .set .Lloc_013b5c, sub_0138d8 + 0x284
    .set .Ldata_013b60, sub_0138d8 + 0x288
    .set .Lloc_013b94, sub_0138d8 + 0x2bc
#else
    ldr r0, .Lloc_013b04
    vldr s0, .Lliteral_013afc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_013b08
    ldr r4, .Lliteral_013b00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013994
    ldr r0, .Lloc_013b08
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_013994
    ldr r0, .Lloc_013b0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01396c
    ldr r0, .Lloc_013b0c
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_01396c
    ldr r1, .Lloc_013b10
    add r0, pc, #472  @ .Ldata_013b14
    str r4, [r1]

@ File offset 0x1393c.
.Lloc_01393c:
    ldr r2, [r1]
    ldr r3, .Lliteral_013b00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01393c
    ldr r0, .Lloc_013b0c
    bl import_veneer_000a60

@ File offset 0x1396c.
.Lloc_01396c:
    ldr r0, .Lloc_013b10
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013b24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013b08
    bl import_veneer_000a60

@ File offset 0x13994.
.Lloc_013994:
    ldr r0, .Lloc_013b28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013a40
    ldr r0, .Lloc_013b28
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013a40
    ldr r0, .Lloc_013b2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013a18
    ldr r0, .Lloc_013b2c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013a18
    ldr r1, .Lloc_013b30
    add r0, pc, #332  @ .Ldata_013b34
    str r4, [r1]

@ File offset 0x139e8.
.Lloc_0139e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_013b00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0139e8
    ldr r0, .Lloc_013b2c
    bl import_veneer_000a60

@ File offset 0x13a18.
.Lloc_013a18:
    ldr r0, .Lloc_013b30
    ldr r1, .Lloc_013b24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013b50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013b28
    bl import_veneer_000a60

@ File offset 0x13a40.
.Lloc_013a40:
    ldr r0, .Lloc_013b54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013af4
    ldr r0, .Lloc_013b54
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013af4
    ldr r0, .Lloc_013b58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013ac4
    ldr r0, .Lloc_013b58
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013ac4
    ldr r1, .Lloc_013b5c
    add r0, pc, #204  @ .Ldata_013b60
    str r4, [r1]

@ File offset 0x13a94.
.Lloc_013a94:
    ldr r2, [r1]
    ldr r3, .Lliteral_013b00
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013a94
    ldr r0, .Lloc_013b58
    bl import_veneer_000a60

@ File offset 0x13ac4.
.Lloc_013ac4:
    ldr r0, .Lloc_013b5c
    ldr r1, .Lloc_013b50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013b94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_013b54
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x13af4.
.Lloc_013af4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x13afc.
.Lliteral_013afc:
    .word 0x3f32b8c3

@ File offset 0x13b00.
.Lliteral_013b00:
    .word 0x01000193

@ File offset 0x13b04.
.Lloc_013b04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x13b08.
.Lloc_013b08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x13b0c.
.Lloc_013b0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x13b10.
.Lloc_013b10:
    .fill 0x4, 1, 0x00

@ File offset 0x13b14.
.Ldata_013b14:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x13b24.
.Lloc_013b24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x13b28.
.Lloc_013b28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x13b2c.
.Lloc_013b2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x13b30.
.Lloc_013b30:
    .fill 0x4, 1, 0x00

@ File offset 0x13b34.
.Ldata_013b34:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x13b50.
.Lloc_013b50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x13b54.
.Lloc_013b54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x13b58.
.Lloc_013b58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x13b5c.
.Lloc_013b5c:
    .fill 0x4, 1, 0x00

@ File offset 0x13b60.
.Ldata_013b60:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x13b94.
.Lloc_013b94:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x13b98.
.type sub_013b98, %function
sub_013b98:
    ldr r0, .Lloc_013f84
    vldr s0, .Lliteral_013f7c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_013f88
    ldr r4, .Lliteral_013f80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013c54
    ldr r0, .Lloc_013f88
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_013c54
    ldr r0, .Lloc_013f8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013c2c
    ldr r0, .Lloc_013f8c
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_013c2c
    ldr r1, .Lloc_013f90
    add r0, pc, #920  @ .Ldata_013f94
    str r4, [r1]

@ File offset 0x13bfc.
.Lloc_013bfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_013f80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013bfc
    ldr r0, .Lloc_013f8c
    bl import_veneer_000a60

@ File offset 0x13c2c.
.Lloc_013c2c:
    ldr r0, .Lloc_013f90
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013fa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013f88
    bl import_veneer_000a60

@ File offset 0x13c54.
.Lloc_013c54:
    ldr r0, .Lloc_013fa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013cb8
    ldr r0, .Lloc_013fa8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_013fac
    movne r2, r4
    beq .Lloc_013cb8

@ File offset 0x13c7c.
.Lloc_013c7c:
    ldr r1, .Lliteral_013f80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_013c7c
    ldr r1, .Lloc_013fa4
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_013fc8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013fa8
    bl import_veneer_000a60

@ File offset 0x13cb8.
.Lloc_013cb8:
    ldr r0, .Lloc_013fcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013d64
    ldr r0, .Lloc_013fcc
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013d64
    ldr r0, .Lloc_013fd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013d3c
    ldr r0, .Lloc_013fd0
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013d3c
    ldr r1, .Lloc_013fd4
    add r0, pc, #716  @ .Ldata_013fd8
    str r4, [r1]

@ File offset 0x13d0c.
.Lloc_013d0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_013f80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013d0c
    ldr r0, .Lloc_013fd0
    bl import_veneer_000a60

@ File offset 0x13d3c.
.Lloc_013d3c:
    ldr r0, .Lloc_013fd4
    ldr r1, .Lloc_013fc8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_014004
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_013fcc
    bl import_veneer_000a60

@ File offset 0x13d64.
.Lloc_013d64:
    ldr r0, .Lloc_014008
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013e10
    ldr r0, .Lloc_014008
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013e10
    ldr r0, .Lloc_01400c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013de8
    ldr r0, .Lloc_01400c
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013de8
    ldr r1, .Lloc_014010
    add r0, pc, #604  @ .Ldata_014014
    str r4, [r1]

@ File offset 0x13db8.
.Lloc_013db8:
    ldr r2, [r1]
    ldr r3, .Lliteral_013f80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013db8
    ldr r0, .Lloc_01400c
    bl import_veneer_000a60

@ File offset 0x13de8.
.Lloc_013de8:
    ldr r0, .Lloc_014010
    ldr r1, .Lloc_013fa4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_014030
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014008
    bl import_veneer_000a60

@ File offset 0x13e10.
.Lloc_013e10:
    ldr r0, .Lloc_014034
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013ebc
    ldr r0, .Lloc_014034
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013ebc
    ldr r0, .Lloc_014038
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013e94
    ldr r0, .Lloc_014038
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_013e94
    ldr r1, .Lloc_01403c
    add r0, pc, #476  @ .Ldata_014040
    str r4, [r1]

@ File offset 0x13e64.
.Lloc_013e64:
    ldr r2, [r1]
    ldr r3, .Lliteral_013f80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_013e64
    ldr r0, .Lloc_014038
    bl import_veneer_000a60

@ File offset 0x13e94.
.Lloc_013e94:
    ldr r0, .Lloc_01403c
    ldr r1, .Lloc_014030
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_014074
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014034
    bl import_veneer_000a60

@ File offset 0x13ebc.
.Lloc_013ebc:
    ldr r0, .Lloc_014078
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_013f20
    ldr r0, .Lloc_014078
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_01407c
    movne r2, r4
    beq .Lloc_013f20

@ File offset 0x13ee4.
.Lloc_013ee4:
    ldr r1, .Lliteral_013f80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_013ee4
    ldr r1, .Lloc_013fc8
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0140a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014078
    bl import_veneer_000a60

@ File offset 0x13f20.
.Lloc_013f20:
    ldr r0, .Lloc_0140a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0140f8
    ldr r0, .Lloc_0140a8
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_0140ac
    movne r2, r4
    beq .Lloc_0140f8

@ File offset 0x13f48.
.Lloc_013f48:
    ldr r1, .Lliteral_013f80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_013f48
    ldr r1, .Lloc_0140a4
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0140e8
    ldm sp, {r1, r2}
    b .Lloc_0140ec

@ File offset 0x13f7c.
.Lliteral_013f7c:
    .word 0x3f32b8c3

@ File offset 0x13f80.
.Lliteral_013f80:
    .word 0x01000193

@ File offset 0x13f84.
.Lloc_013f84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x13f88.
.Lloc_013f88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x13f8c.
.Lloc_013f8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x13f90.
.Lloc_013f90:
    .fill 0x4, 1, 0x00

@ File offset 0x13f94.
.Ldata_013f94:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x13fa4.
.Lloc_013fa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x13fa8.
.Lloc_013fa8:
    .fill 0x4, 1, 0x00

@ File offset 0x13fac.
.Ldata_013fac:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x13fc8.
.Lloc_013fc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x13fcc.
.Lloc_013fcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x13fd0.
.Lloc_013fd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x13fd4.
.Lloc_013fd4:
    .fill 0x4, 1, 0x00

@ File offset 0x13fd8.
.Ldata_013fd8:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x14004.
.Lloc_014004:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x14008.
.Lloc_014008:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1400c.
.Lloc_01400c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x14010.
.Lloc_014010:
    .fill 0x4, 1, 0x00

@ File offset 0x14014.
.Ldata_014014:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x14030.
.Lloc_014030:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x14034.
.Lloc_014034:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x14038.
.Lloc_014038:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1403c.
.Lloc_01403c:
    .fill 0x4, 1, 0x00

@ File offset 0x14040.
.Ldata_014040:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x14074.
.Lloc_014074:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x14078.
.Lloc_014078:
    .fill 0x4, 1, 0x00

@ File offset 0x1407c.
.Ldata_01407c:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x140a4.
.Lloc_0140a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x140a8.
.Lloc_0140a8:
    .fill 0x4, 1, 0x00

@ File offset 0x140ac.
.Ldata_0140ac:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x140e8.
.Lloc_0140e8:
    .fill 0x4, 1, 0x00

@ File offset 0x140ec.
.Lloc_0140ec:
    stm r0, {r1, r2}
    ldr r0, .Lloc_0140a8
    bl import_veneer_000a60

@ File offset 0x140f8.
.Lloc_0140f8:
    ldr r0, .Lloc_01416c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014164
    ldr r0, .Lloc_01416c
    bl import_veneer_000a58
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_014170
    movne r2, r4
    beq .Lloc_014164

@ File offset 0x14120.
.Lloc_014120:
    ldr r1, .Lliteral_013f80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_014120
    ldr r1, .Lloc_014004
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_0141b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_01416c
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x14164.
.Lloc_014164:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x1416c.
.Lloc_01416c:
    .fill 0x4, 1, 0x00

@ File offset 0x14170.
.Ldata_014170:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x141b0.
.Lloc_0141b0:
    .fill 0x4, 1, 0x00

@ File offset 0x141b4.
.type sub_0141b4, %function
sub_0141b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_initialize_scenegraph_at_0141b4, 0x2c0
    .set .Lloc_014218, sub_0141b4 + 0x64
    .set .Lloc_014248, sub_0141b4 + 0x94
    .set .Lloc_014270, sub_0141b4 + 0xbc
    .set .Lloc_0142c4, sub_0141b4 + 0x110
    .set .Lloc_0142f4, sub_0141b4 + 0x140
    .set .Lloc_01431c, sub_0141b4 + 0x168
    .set .Lloc_014370, sub_0141b4 + 0x1bc
    .set .Lloc_0143a0, sub_0141b4 + 0x1ec
    .set .Lloc_0143d0, sub_0141b4 + 0x21c
    .set .Lliteral_0143d8, sub_0141b4 + 0x224
    .set .Lliteral_0143dc, sub_0141b4 + 0x228
    .set .Lloc_0143e0, sub_0141b4 + 0x22c
    .set .Lloc_0143e4, sub_0141b4 + 0x230
    .set .Lloc_0143e8, sub_0141b4 + 0x234
    .set .Lloc_0143ec, sub_0141b4 + 0x238
    .set .Ldata_0143f0, sub_0141b4 + 0x23c
    .set .Lloc_014400, sub_0141b4 + 0x24c
    .set .Lloc_014404, sub_0141b4 + 0x250
    .set .Lloc_014408, sub_0141b4 + 0x254
    .set .Lloc_01440c, sub_0141b4 + 0x258
    .set .Ldata_014410, sub_0141b4 + 0x25c
    .set .Lloc_01442c, sub_0141b4 + 0x278
    .set .Lloc_014430, sub_0141b4 + 0x27c
    .set .Lloc_014434, sub_0141b4 + 0x280
    .set .Lloc_014438, sub_0141b4 + 0x284
    .set .Ldata_01443c, sub_0141b4 + 0x288
    .set .Lloc_014470, sub_0141b4 + 0x2bc
#else
    ldr r0, .Lloc_0143e0
    vldr s0, .Lliteral_0143d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0143e4
    ldr r4, .Lliteral_0143dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014270
    ldr r0, .Lloc_0143e4
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_014270
    ldr r0, .Lloc_0143e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_014248
    ldr r0, .Lloc_0143e8
    bl import_veneer_000a58
    cmp r0, #0
    beq .Lloc_014248
    ldr r1, .Lloc_0143ec
    add r0, pc, #472  @ .Ldata_0143f0
    str r4, [r1]

@ File offset 0x14218.
.Lloc_014218:
    ldr r2, [r1]
    ldr r3, .Lliteral_0143dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014218
    ldr r0, .Lloc_0143e8
    bl import_veneer_000a60

@ File offset 0x14248.
.Lloc_014248:
    ldr r0, .Lloc_0143ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_014400
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0143e4
    bl import_veneer_000a60

@ File offset 0x14270.
.Lloc_014270:
    ldr r0, .Lloc_014404
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01431c
    ldr r0, .Lloc_014404
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_01431c
    ldr r0, .Lloc_014408
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0142f4
    ldr r0, .Lloc_014408
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0142f4
    ldr r1, .Lloc_01440c
    add r0, pc, #332  @ .Ldata_014410
    str r4, [r1]

@ File offset 0x142c4.
.Lloc_0142c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0143dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0142c4
    ldr r0, .Lloc_014408
    bl import_veneer_000a60

@ File offset 0x142f4.
.Lloc_0142f4:
    ldr r0, .Lloc_01440c
    ldr r1, .Lloc_014400
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_01442c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_014404
    bl import_veneer_000a60

@ File offset 0x1431c.
.Lloc_01431c:
    ldr r0, .Lloc_014430
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0143d0
    ldr r0, .Lloc_014430
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0143d0
    ldr r0, .Lloc_014434
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0143a0
    ldr r0, .Lloc_014434
    bl import_veneer_000a58
    cmp r0, #0
    nop {0}
    beq .Lloc_0143a0
    ldr r1, .Lloc_014438
    add r0, pc, #204  @ .Ldata_01443c
    str r4, [r1]

@ File offset 0x14370.
.Lloc_014370:
    ldr r2, [r1]
    ldr r3, .Lliteral_0143dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_014370
    ldr r0, .Lloc_014434
    bl import_veneer_000a60

@ File offset 0x143a0.
.Lloc_0143a0:
    ldr r0, .Lloc_014438
    ldr r1, .Lloc_01442c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000ca0
    ldr r0, .Lloc_014470
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_014430
    pop {r4, lr}
    b import_veneer_000a60

@ File offset 0x143d0.
.Lloc_0143d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x143d8.
.Lliteral_0143d8:
    .word 0x3f32b8c3

@ File offset 0x143dc.
.Lliteral_0143dc:
    .word 0x01000193

@ File offset 0x143e0.
.Lloc_0143e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x143e4.
.Lloc_0143e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x143e8.
.Lloc_0143e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x143ec.
.Lloc_0143ec:
    .fill 0x4, 1, 0x00

@ File offset 0x143f0.
.Ldata_0143f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x14400.
.Lloc_014400:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x14404.
.Lloc_014404:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x14408.
.Lloc_014408:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1440c.
.Lloc_01440c:
    .fill 0x4, 1, 0x00

@ File offset 0x14410.
.Ldata_014410:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1442c.
.Lloc_01442c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x14430.
.Lloc_014430:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x14434.
.Lloc_014434:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x14438.
.Lloc_014438:
    .fill 0x4, 1, 0x00

@ File offset 0x1443c.
.Ldata_01443c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x14470.
.Lloc_014470:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x14474.
#include "control_object.inc"

@ File offset 0x14520.
.type sub_014520, %function
sub_014520:
#ifdef CRO_USE_CPP
    cpp_body join_festa_forward_at_014520, 0x4
#else
    b import_veneer_000830
#endif

@ File offset 0x14524.
.type sub_014524, %function
sub_014524:
#ifdef CRO_USE_CPP
    cpp_body join_festa_empty_callback_at_0092ec, 4
#else
    bx lr
#endif

@ File offset 0x14528.
.type sub_014528, %function
sub_014528:
    mov r1, #0
    add r3, r0, #8
    str r1, [r0]
    mvn r2, #0
    str r1, [r0, #4]
    stm r3, {r1, r2}
    bx lr

@ File offset 0x14544.
.type sub_014544, %function
sub_014544:
#ifdef CRO_USE_CPP
    cpp_body join_festa_clear_fields_at_014544, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    strb r1, [r0, #12]
    bx lr
#endif

@ File offset 0x1455c.
.type sub_01455c, %function
sub_01455c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_clear_fields_at_01455c, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    strb r1, [r0, #12]
    bx lr
#endif

@ File offset 0x14574.
.Lloc_014574:
    .fill 0x4, 1, 0x00

@ File offset 0x14578.
.Lloc_014578:
    .fill 0x4, 1, 0x00

@ File offset 0x1457c.
.Lloc_01457c:
    .fill 0x4, 1, 0x00

@ File offset 0x14580.
.Lloc_014580:
    .fill 0x4, 1, 0x00

@ File offset 0x14584.
.Lloc_014584:
    .fill 0x4, 1, 0x00

@ File offset 0x14588.
.Lloc_014588:
    .fill 0x4, 1, 0x00

@ File offset 0x1458c.
.Lloc_01458c:
    .fill 0x4, 1, 0x00

@ File offset 0x14590.
.Lloc_014590:
    .fill 0x4, 1, 0x00

@ File offset 0x14594.
.Lloc_014594:
    .fill 0x4, 1, 0x00

@ File offset 0x14598.
.Lloc_014598:
    .fill 0x4, 1, 0x00

@ File offset 0x1459c.
.Lloc_01459c:
    .fill 0x4, 1, 0x00

@ File offset 0x145a0.
.Lloc_0145a0:
    .fill 0x4, 1, 0x00

@ File offset 0x145a4.
.Lloc_0145a4:
    .fill 0x4, 1, 0x00

@ File offset 0x145a8.
.Lloc_0145a8:
    .fill 0x4, 1, 0x00

@ File offset 0x145ac.
.Lloc_0145ac:
    .fill 0x4, 1, 0x00

@ File offset 0x145b0.
.Lloc_0145b0:
    .fill 0x4, 1, 0x00

@ File offset 0x145b4.
.Lloc_0145b4:
    .fill 0x4, 1, 0x00

@ File offset 0x145b8.
.Lloc_0145b8:
    .fill 0x4, 1, 0x00

@ File offset 0x145bc.
.Lloc_0145bc:
    .fill 0x4, 1, 0x00

@ File offset 0x145c0.
text_end:
    .fill 0xa40, 1, 0x00

@ File offset 0x15000.
rodata_start:
    .word 0x001f001e, 0x00210020, 0x000000e3, 0x00000110
    .fill 0x3a8, 1, 0x00
    .word 0x65646f4e, 0x61443a3a, 0x646f4e67, 0x493a3a65
    .word 0x6174736e, 0x4e65636e, 0x3a65646f, 0x6569463a
    .word 0x6f4e646c, 0x3a3a6564, 0x6c656946, 0x4f443364
    .word 0x63656a62, 0x646f4e74, 0x463a3a65, 0x646c6569
    .word 0x61697254, 0x646f4d6c, 0xff006c65

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys9GameEventE (VA 0x005f8df4)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys9GameEventE (VA 0x005f8df4)
    .fill 0x4, 1, 0x00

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

@ Import FieldRo anonymous export (segment 1+0x1f20)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys9GameEventE (VA 0x005f8df4)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x68533470, 0x3032706f, 0x6f685349
    .word 0x61654670, 0x65727574, 0x656c6544, 0x65746167
    .word 0x344e0045, 0x326c6667, 0x69747534, 0x4638316c
    .word 0x64657869, 0x657a6953, 0x746e6f43, 0x656e6961
    .word 0x4e504972, 0x74654e36, 0x39707041, 0x6e696f4a
    .word 0x74736546, 0x464a3761, 0x6e696f50, 0x694c4574
    .word 0x45453233, 0x344e0045, 0x326c6667, 0x69747534
    .word 0x4632326c, 0x64657869, 0x657a6953, 0x746e6f43
    .word 0x656e6961, 0x73614272, 0x4e504965, 0x74654e36
    .word 0x39707041, 0x6e696f4a, 0x74736546, 0x464a3761
    .word 0x6e696f50, 0x45454574, 0x46354e00, 0x646c6569
    .word 0x66664536, 0x31746365, 0x66664533, 0x46746365
    .word 0x61577365, 0x33317072, 0x65764549, 0x6148746e
    .word 0x656c646e, 0x4e004572, 0x74654e36, 0x39707041
    .word 0x6e696f4a, 0x74736546, 0x4a343161, 0x646f4d46
    .word 0x614d6c65, 0x6567616e, 0x4e004572, 0x74654e36
    .word 0x39707041, 0x6e696f4a, 0x74736546, 0x4a343161
    .word 0x696f5046, 0x614d746e, 0x6567616e, 0x4e004572
    .word 0x74654e36, 0x39707041, 0x6e696f4a, 0x74736546
    .word 0x4a393161, 0x6e794446, 0x63696d61, 0x64616f4c
    .word 0x74737953, 0x00456d65, 0x654e364e, 0x70704174
    .word 0x696f4a39, 0x7365466e, 0x31326174, 0x6e696f4a
    .word 0x74736546, 0x66664561, 0x53746365, 0x65747379
    .word 0x4933316d, 0x6e657645, 0x6e614874, 0x72656c64
    .word 0x364e0045, 0x4174654e, 0x4a397070, 0x466e696f
    .word 0x61747365, 0x6f4a3132, 0x65466e69, 0x45617473
    .word 0x63656666, 0x73795374, 0x456d6574, 0x4e364e00
    .word 0x70417465, 0x6f4a3970, 0x65466e69, 0x32617473
    .word 0x696f4a32, 0x7365466e, 0x75546174, 0x69726f74
    .word 0x76456c61, 0x45746e65, 0x4e364e00, 0x70417465
    .word 0x6f4a3970, 0x65466e69, 0x32617473, 0x696f4a33
    .word 0x7365466e, 0x61466174, 0x696c6963, 0x73656974
    .word 0x61746144, 0x364e0045, 0x4174654e, 0x4a397070
    .word 0x466e696f, 0x61747365, 0x6f4a3332, 0x65466e69
    .word 0x52617473, 0x75726365, 0x72657469, 0x6e657645
    .word 0x4e004574, 0x74654e36, 0x39707041, 0x6e696f4a
    .word 0x74736546, 0x4a343261, 0x466e696f, 0x61747365
    .word 0x69636146, 0x6974696c, 0x6f4d7365, 0x456c6564
    .word 0x4e364e00, 0x70417465, 0x6f4a3970, 0x65466e69
    .word 0x32617473, 0x696f4a34, 0x7365466e, 0x65526174
    .word 0x72756f73, 0x614d6563, 0x6567616e, 0x4e004572
    .word 0x74654e36, 0x39707041, 0x6e696f4a, 0x74736546
    .word 0x4a353261, 0x466e696f, 0x61747365, 0x69636146
    .word 0x6974696c, 0x79537365, 0x6d657473, 0x364e0045
    .word 0x4174654e, 0x4a397070, 0x466e696f, 0x61747365
    .word 0x6f4a3832, 0x65466e69, 0x46617473, 0x6c696361
    .word 0x65697469, 0x766f4d73, 0x646f4d65, 0x00456c65
    .word 0x654e364e, 0x70704174, 0x696f4a39, 0x7365466e
    .word 0x39326174, 0x6946464a, 0x50646c65, 0x6563616c
    .word 0x746e656d, 0x61746144, 0x65766f4d, 0x65646f4d
    .word 0x4e00456c, 0x74654e36, 0x39707041, 0x6e696f4a
    .word 0x74736546, 0x4a353361, 0x466e696f, 0x61747365
    .word 0x69636146, 0x6974696c, 0x6f4d7365, 0x556c6564
    .word 0x74616470, 0x65764565, 0x0045746e, 0x654e364e
    .word 0x70704174, 0x696f4a39, 0x7365466e, 0x39336174
    .word 0x6e696f4a, 0x74736546, 0x63614661, 0x74696c69
    .word 0x4d736569, 0x6c65646f, 0x6f736552, 0x65637275
    .word 0x616e614d, 0x45726567, 0x4e364e00, 0x70417465
    .word 0x6f4a3970, 0x65466e69, 0x37617473, 0x6f4d464a
    .word 0x456c6564, 0x4e364e00, 0x70417465, 0x6f4a3970
    .word 0x65466e69, 0x37617473, 0x6f50464a, 0x45746e69
    .word 0x47374e00, 0x53656d61, 0x30317379, 0x69766544
    .word 0x61446563, 0x00456574, 0x6147374e, 0x7953656d
    .word 0x4e493973, 0x44696a69, 0x45657461, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x696f4a39, 0x7365466e
    .word 0x35326174, 0x6e696f4a, 0x74736546, 0x72655061
    .word 0x616e6f73, 0x73694c6c, 0x656e6574, 0xff004572
    .fill 0x110, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x2b4d8)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x61fe4)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x85ac8)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x85b18)
    .fill 0x4, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x61fbc)
    .fill 0xc, 1, 0x00

@ Import FieldRo anonymous export (segment 0+0x85b5c)
    .fill 0x8c, 1, 0x00
    .word 0x64726f57, 0x52746553, 0x726f6365, 0x6d614e64
    .word 0x57003265, 0x5364726f, 0x65527465, 0x64726f63
    .word 0x65746143, 0x79726f67, 0x656d614e, 0x65470032
    .word 0x63614674, 0x74696c69, 0x54736569, 0x32657079
    .word 0x726f5700, 0x74655364, 0x69636146, 0x6974696c
    .word 0x79547365, 0x00326570, 0x64726f57, 0x51746553
    .word 0x74736575, 0x416e6f69, 0x6577736e, 0x43003272
    .word 0x4a6c6c61, 0x466e696f, 0x61747365, 0x706f6853
    .word 0x6547005f, 0x73694b74, 0x65616b65, 0x706f6853
    .word 0x47006449, 0x61467465, 0x696c6963, 0x73656974
    .word 0x72616843, 0x65746361, 0x00644972, 0x46746547
    .word 0x6c696361, 0x65697469, 0x00644973, 0x54746547
    .word 0x65677261, 0x63614674, 0x74696c69, 0x49736569
    .word 0x75540064, 0x69726f74, 0x65506c61, 0x6e6f7372
    .word 0x6f4c6c61, 0x52006461, 0x75726365, 0x72657469
    .word 0x73726550, 0x6c616e6f, 0x64616f4c, 0x63655200
    .word 0x74697572, 0x65507265, 0x6e6f7372, 0x6e556c61
    .word 0x64616f6c, 0x464a6e00, 0x73726550, 0x6c616e6f
    .word 0x726f6f43, 0x576f5464, 0x646c726f, 0x464a6e00
    .word 0x69636146, 0x7974696c, 0x726f6f43, 0x576f5464
    .word 0x646c726f, 0x63614600, 0x74696c69, 0x46736569
    .word 0x43656b61, 0x676e6168, 0x646e4565, 0x72655000
    .word 0x616e6f73, 0x6c61546c, 0x646e456b, 0x63614600
    .word 0x74696c69, 0x54736569, 0x456b6c61, 0x4400646e
    .word 0x4c776172, 0x4573746f, 0x5300646e, 0x65467465
    .word 0x77655273, 0x00647261, 0x64726f57, 0x53746553
    .word 0x63656c65, 0x726f5774, 0x65470064, 0x72655074
    .word 0x616e6f73, 0x6365526c, 0x0064726f, 0x4d746547
    .word 0x72655079, 0x616e6f73, 0x6365526c, 0x0064726f
    .word 0x72747441, 0x69746361, 0x61436e6f, 0x6641636c
    .word 0x696e6966, 0x62417974, 0x0064756f, 0x74616854
    .word 0x6573694b, 0x4e65616b, 0x00656369, 0x52746547
    .word 0x6d6f6365, 0x646e656d, 0x706f6853, 0x63697250
    .word 0x6f570065, 0x65536472, 0x6d614774, 0x6e795365
    .word 0x43644963, 0x0065646f, 0x50746547, 0x50656b6f
    .word 0x53617261, 0x4d70696b, 0x61737365, 0x53006567
    .word 0x6f507465, 0x6150656b, 0x6b536172, 0x654d7069
    .word 0x67617373, 0x61460065, 0x696c6963, 0x73656974
    .word 0x6e616843, 0x44006567, 0x6d616e79, 0x4c6b6369
    .word 0x4564616f, 0x6c62616e, 0x73490065, 0x4e414c57
    .word 0x74697753, 0x6e456863, 0x656c6261, 0x6e794400
    .word 0x63696d61, 0x616f4c6b, 0x73694464, 0x656c6261
    .word 0x726f5700, 0x74655364, 0x43736546, 0x6c637269
    .word 0x6d614e65, 0x6f570065, 0x65536472, 0x73694b74
    .word 0x65616b65, 0x6d657449, 0x656d614e, 0x726f5700
    .word 0x74655364, 0x72747441, 0x69746361, 0x614e6e6f
    .word 0x5700656d, 0x5364726f, 0x614c7465, 0x32507473
    .word 0x6d614e70, 0x65470065, 0x63614674, 0x74696c69
    .word 0x53736569, 0x4e706f68, 0x00656d61, 0x64726f57
    .word 0x52746553, 0x75726365, 0x72657469, 0x656d614e
    .word 0x726f5700, 0x74655364, 0x69636146, 0x6974696c
    .word 0x6c507365, 0x72657961, 0x656d614e, 0x726f5700
    .word 0x74655364, 0x67726154, 0x6c507465, 0x72657961
    .word 0x656d614e, 0x726f5700, 0x74655364, 0x69636146
    .word 0x6974696c, 0x614e7365, 0x5700656d, 0x5364726f
    .word 0x63537465, 0x74706972, 0x656c6553, 0x614e7463
    .word 0x5700656d, 0x5364726f, 0x65527465, 0x64726f63
    .word 0x65746143, 0x79726f67, 0x656d614e, 0x74654700
    .word 0x706d6554, 0x65766153, 0x54736546, 0x656d6568
    .word 0x74655300, 0x706d6554, 0x65766153, 0x54736546
    .word 0x656d6568, 0x74654700, 0x54736546, 0x656d6568
    .word 0x74655300, 0x54736546, 0x656d6568, 0x726f5700
    .word 0x74655364, 0x69636146, 0x6974696c, 0x72547365
    .word 0x65707954, 0x74654700, 0x69636146, 0x6974696c
    .word 0x79547365, 0x57006570, 0x5364726f, 0x61467465
    .word 0x696c6963, 0x73656974, 0x65707954, 0x44734900
    .word 0x79726169, 0x6174654e, 0x65726162, 0x74744100
    .word 0x74636172, 0x496e6f69, 0x72724573, 0x6552726f
    .word 0x65726974, 0x63614600, 0x74696c69, 0x4d736569
    .word 0x6c65646f, 0x61647055, 0x49006574, 0x74414773
    .word 0x63617274, 0x6e6f6974, 0x74726150, 0x70696369
    .word 0x00657461, 0x46746547, 0x65527365, 0x64726177
    .word 0x74617453, 0x6f570065, 0x65536472, 0x6d6f4374
    .word 0x756f526d, 0x46006574, 0x65527365, 0x64726177
    .word 0x696e6946, 0x49006873, 0x72655073, 0x616e6f73
    .word 0x7474416c, 0x74636172, 0x466e6f69, 0x73696e69
    .word 0x65500068, 0x6e6f7372, 0x76456c61, 0x46746e65
    .word 0x73696e69, 0x74410068, 0x63617274, 0x6e6f6974
    .word 0x7269614b, 0x52796b69, 0x49656469, 0x006b4f73
    .word 0x72747441, 0x69746361, 0x75516e6f, 0x69747365
    .word 0x73496e6f, 0x41006b4f, 0x61727474, 0x6f697463
    .word 0x6e654b6e, 0x6f726174, 0x69527573, 0x65536564
    .word 0x636f5274, 0x6f50006b, 0x6944656b, 0x54797261
    .word 0x006b6c61, 0x46746547, 0x61527365, 0x53006b6e
    .word 0x65467465, 0x6e615273, 0x6547006b, 0x63614674
    .word 0x74696c69, 0x52736569, 0x006b6e61, 0x49464a6e
    .word 0x6974696e, 0x7a696c61, 0x6f6c4765, 0x006c6162
    .word 0x73726550, 0x6c616e6f, 0x6e657645, 0x6e694674
    .word 0x54687369, 0x726f7475, 0x006c6169, 0x52746547
    .word 0x726f6365, 0x74614364, 0x726f6765, 0x6d754e79
    .word 0x74755400, 0x6169726f, 0x6275536c, 0x65726353
    .word 0x704f6e65, 0x53006e65, 0x65466275, 0x696f4373
    .word 0x6441006e, 0x73654664, 0x6e696f43, 0x74654700
    .word 0x61746f54, 0x7365466c, 0x6e696f43, 0x74654700
    .word 0x43736546, 0x006e696f, 0x6e616843, 0x69566567
    .word 0x6c655270, 0x6f697461, 0x6f57006e, 0x65536472
    .word 0x726f4674, 0x656e7574, 0x69746341, 0x47006e6f
    .word 0x6f467465, 0x6e757472, 0x73655265, 0x48746c75
    .word 0x79427469, 0x69746341, 0x50006e6f, 0x6f737265
    .word 0x456c616e, 0x746e6576, 0x6f636552, 0x6e496472
    .word 0x646f7274, 0x69746375, 0x47006e6f, 0x61467465
    .word 0x696c6963, 0x73656974, 0x63736544, 0x74706972
    .word 0x006e6f69, 0x64726f57, 0x51746553, 0x74736575
    .word 0x006e6f69, 0x64726f57, 0x52746553, 0x75726365
    .word 0x72657469, 0x74746150, 0x006e7265, 0x64726f57
    .word 0x46746553, 0x6c696361, 0x65697469, 0x74615073
    .word 0x6e726574, 0x726f5700, 0x74655364, 0x69726353
    .word 0x65537470, 0x7463656c, 0x74746150, 0x006e7265
    .word 0x64726f57, 0x54746553, 0x65677261, 0x74615074
    .word 0x6e726574, 0x726f5700, 0x74655364, 0x6150794d
    .word 0x72657474, 0x7441006e, 0x63617274, 0x6e6f6974
    .word 0x726f6353, 0x00705565, 0x63656843, 0x7365466b
    .word 0x6b6e6152, 0x49007055, 0x76614873, 0x6c6f4365
    .word 0x7244726f, 0x75737365, 0x65530070, 0x63614674
    .word 0x74696c69, 0x49736569, 0x6f72746e, 0x65637564
    .word 0x65530072, 0x65755174, 0x6f697473, 0x69616e6e
    .word 0x6e416572, 0x72657773, 0x726f5700, 0x74655364
    .word 0x73657551, 0x6e6f6974, 0x77736e41, 0x4c007265
    .word 0x4d747369, 0x41756e65, 0x79446464, 0x6c6f4365
    .word 0x5700726f, 0x5364726f, 0x79447465, 0x6c6f4365
    .word 0x5000726f, 0x6f737265, 0x456c616e, 0x746e6576
    .word 0x6f636552, 0x75476472, 0x00737365, 0x77617244
    .word 0x73746f4c, 0x61745300, 0x74417472, 0x63617274
    .word 0x6e6f6974, 0x65666645, 0x53007463, 0x4e706f74
    .word 0x68537765, 0x6645706f, 0x74636566, 0x61745300
    .word 0x654e7472, 0x6f685377, 0x66664570, 0x00746365
    .word 0x706f7453, 0x6b6e6152, 0x66457075, 0x74636566
    .word 0x61745300, 0x61527472, 0x70756b6e, 0x65666645
    .word 0x47007463, 0x41477465, 0x61727474, 0x6f697463
    .word 0x7365526e, 0x00746c75, 0x51746547, 0x74736575
    .word 0x6e6e6f69, 0x65726961, 0x6f466449, 0x72655072
    .word 0x616e6f73, 0x6576456c, 0x4700746e, 0x75517465
    .word 0x69747365, 0x616e6e6f, 0x41657269, 0x6577736e
    .word 0x726f4672, 0x73726550, 0x6c616e6f, 0x6e657645
    .word 0x61460074, 0x696c6963, 0x73656974, 0x656b6146
    .word 0x6e616843, 0x74536567, 0x00747261, 0x73726550
    .word 0x6c616e6f, 0x6b6c6154, 0x72617453, 0x61460074
    .word 0x696c6963, 0x73656974, 0x6b6c6154, 0x72617453
    .word 0x74410074, 0x63617274, 0x6e6f6974, 0x656d6954
    .word 0x6e756f43, 0x776f4474, 0x6174536e, 0x47007472
    .word 0x61467465, 0x696c6963, 0x73656974, 0x69737341
    .word 0x6e617473, 0x78655374, 0x63614600, 0x74696c69
    .word 0x43736569, 0x676e6168, 0x646e4965, 0x46007865
    .word 0x7574726f, 0x6f4c656e, 0x72657474, 0x75460079
    .word 0x756f486e, 0x6f4c6573, 0x72657474, 0x61460079
    .word 0x696c6963, 0x73656974, 0x74746f4c, 0x00797265
    .word 0x61467349, 0x696c6963, 0x73656974, 0x00797542
    .word 0x46746553, 0x6c696361, 0x65697469, 0x79754273
    .fill 0xbe0, 1, 0x00

@ File offset 0x17000.
code_range_end:
module_name:
    .asciz "JoinFesta"

@ File offset 0x1700a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x1700c.
segments:
    .word 0x000180, 0x14440, 0  @ segment 0
    .word 0x015000, 0x1424, 1  @ segment 1
    .word 0x021c88, 0xe0, 2  @ segment 2
    .word 0x000000, 0x54, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x17048.
segments_end:
named_exports:
    .word 0x017060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x17050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x17060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x17073.
export_strings_end:
    .byte 0x00

@ File offset 0x17074.
import_modules:
    .word 0x01a1c8, 0x019ff8, 0, 0x019ff8, 52  @ FieldRo
    .word 0x01a1d0, 0x019ff8, 0, 0x01a198, 6  @ KisekaeData

@ File offset 0x1709c.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000a84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_011478 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e9ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f2c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0101c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0107dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010df8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01237c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012c58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013274 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013890 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01416c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010718 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011350 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0122b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0131b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0137cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0140a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e8f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f1d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fab0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012288 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013180 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01379c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014078 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e808 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ec64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f0e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f9c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ffdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0105f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0116fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011b7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012198 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0125f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012a74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013090 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013f88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0143e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f9e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010618 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011250 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011b9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012a94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0130b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013fa8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e84c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01063c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011274 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011bc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0130d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013fcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e888 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ec84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01005c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010678 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01171c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011bfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012218 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012614 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012af4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013110 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01372c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014008 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e8b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ecb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f58c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010088 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011748 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012640 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01313c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014034 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014430 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e80c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ec68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f0e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f544 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f9c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ffe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0105fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011234 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011700 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011b80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01219c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0125f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012a78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013094 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013f8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0143e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e850 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f12c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010640 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011bc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0130d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013fd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e88c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ec88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010060 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01067c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01221c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012618 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012af8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013114 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013730 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01400c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014408 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e8b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ecb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f590 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01008c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01174c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012248 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012644 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01375c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014038 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000afc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00c1c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00c204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ca4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_011480 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00ea30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f30c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fbe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0114c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0123c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0132b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0138d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0141b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fb20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01013c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010758 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011390 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011cdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0122f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012bd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0131f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01380c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0140e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f200 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fadc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010714 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01134c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0122b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0131ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0137c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0140a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ec80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f55c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f9dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fff8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010614 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01124c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011718 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011b98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012610 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012a90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0130ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013fa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014400 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01001c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010638 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011bbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012ab4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0130d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013fc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f160 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010058 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012214 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012af0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01310c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014004 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e8b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ecac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f18c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011744 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01263c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013138 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013754 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014030 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01442c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e8f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ecf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f1d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f5cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00faac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0100c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01131c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011788 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012680 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01317c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014470 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00aa3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aa4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00aa38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00aa34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000adc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000be4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000934 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000924 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00092c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000914 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00091c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00093c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00094c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00097c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000964 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000984 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000944 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000954 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00095c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00089c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00098c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000994 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ad4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000acc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000abc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ab4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000af4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ba4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000904 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000874 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000974 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000894 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bbc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a3c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a401, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a441, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a541, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a481, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00090c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ae4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00087c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00096c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00099c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00004601, 2, 0, 0, 0, 0x0
    cro_patch 0x00004741, 2, 0, 0, 0, 0x0
    cro_patch 0x00004b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00004041, 2, 0, 0, 0, 0x8
    cro_patch 0x00004181, 2, 0, 0, 0, 0x8
    cro_patch 0x00004201, 2, 0, 0, 0, 0x8
    cro_patch 0x00004281, 2, 0, 0, 0, 0x8
    cro_patch 0x000043c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004441, 2, 0, 0, 0, 0x8
    cro_patch 0x00004641, 2, 0, 0, 0, 0x8
    cro_patch 0x00004781, 2, 0, 0, 0, 0x8
    cro_patch 0x00004801, 2, 0, 0, 0, 0x8
    cro_patch 0x00004941, 2, 0, 0, 0, 0x8
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x8
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004301, 2, 0, 0, 0, 0x8
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004581, 2, 0, 0, 0, 0x8
    cro_patch 0x000046c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004881, 2, 0, 0, 0, 0x8
    cro_patch 0x000049c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00004dc1, 2, 1, 0, 0, 0x8
    cro_patch 0x00004bc1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00e810 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ec6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f0ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f548 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f9c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ffe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011238 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011704 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011b84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0125fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012a7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013098 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013f90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0143ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e854 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010644 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01127c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011bc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012ac0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0130dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0136f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013fd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e890 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ec8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f16c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010680 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01261c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012afc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013118 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013734 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014010 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01440c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00e8bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ecb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f198 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00f594 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00fa74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010090 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0106ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011750 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011c30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01224c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012648 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_013b5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01403c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_014438 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x19550.
import_patches_end:
named_imports:
    .word 0x01a1dc, 0x01709c  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x01a1ec, 0x0170a8  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x01a1fd, 0x0170b4  @ __aeabi_uldivmod (VA 0x0011704c ARM)
    .word 0x01a20e, 0x0170c0  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x01a22f, 0x0170cc  @ __aeabi_vec_dtor (VA 0x00100f1c Thumb)
    .word 0x01a240, 0x0170d8  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x01a254, 0x0170e4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x01a268, 0x0170f0  @ __hardfp_cosf (VA 0x004b5d90 ARM)
    .word 0x01a276, 0x0170fc  @ __hardfp_sinf (VA 0x004b6dfc ARM)
    .word 0x01a284, 0x017108  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x01a28b, 0x017114  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x01a292, 0x017120  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e84)
    .word 0x01a31b, 0x01712c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x01a39f, 0x0171c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x01a415, 0x017264  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x01a48e, 0x017300  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x01a4f0, 0x0173e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x01a564, 0x017480  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x01a5df, 0x01751c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x01a653, 0x017600  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x01a6d6, 0x0176e4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x01a71c, 0x0177c8  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x01a772, 0x017864  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x01a7c7, 0x017948  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x01a825, 0x017a50  @ _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
    .word 0x01a85a, 0x017a5c  @ _ZN2nn4math9Atan2FIdxEff (VA 0x0027743c ARM)
    .word 0x01a873, 0x017a68  @ _ZN3app4tool14ResourceLoader11ObserveLoadEv (VA 0x002f0260 ARM)
    .word 0x01a89f, 0x017a74  @ _ZN3app4tool14ResourceLoader11ReleaseDataEv (VA 0x002f03c8 ARM)
    .word 0x01a8cb, 0x017a80  @ _ZN3app4tool14ResourceLoader11RequestLoadEPNS_4util4HeapEjjbb (VA 0x002f0418 ARM)
    .word 0x01a909, 0x017a8c  @ _ZN3app4tool14ResourceLoaderC1Ev (VA 0x002f04c4 ARM)
    .word 0x01a92a, 0x017a98  @ _ZN3app4tool14ResourceLoaderD1Ev (VA 0x002f0520 ARM)
    .word 0x01a94b, 0x017ab0  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x01a976, 0x017abc  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x01a99f, 0x017ac8  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x01a9c9, 0x017ad4  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x01aa39, 0x017ae0  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x01aa9f, 0x017aec  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x01aae0, 0x017b40  @ _ZN3App5Event12ShopBuyEvent10StartEventEPN7GameSys11GameManagerE (VA 0x002d4574 ARM)
    .word 0x01ab21, 0x017b4c  @ _ZN3App5Event12ShopBuyEvent15SetupParamForFCENS_4Shop8ShopTypeEjjjjjjjjPNS2_20IShopFeatureDelegateE (VA 0x002d464c ARM)
    .word 0x01ab85, 0x017b58  @ _ZN3App5Event12ShopBuyEvent9SetupHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x002d4ae8 ARM)
    .word 0x01abc6, 0x017b64  @ _ZN3pml6battle12TypeAffinity17CalcAffinityAboutEhhhb (VA 0x0031423c ARM)
    .word 0x01abfb, 0x017b70  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x01ac4e, 0x017b7c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE (VA 0x00671e88)
    .word 0x01acd5, 0x017b88  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x01ad57, 0x017c24  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x01adcb, 0x017cc0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x01ae42, 0x017d5c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x01aea2, 0x017e40  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x01af14, 0x017edc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x01af8d, 0x017f78  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x01afff, 0x01805c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x01b080, 0x018140  @ _ZN4gfl215renderingengine10scenegraph7DagNode11RemoveChildEPS2_ (VA 0x00324a74 ARM)
    .word 0x01b0c0, 0x01814c  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x01b12b, 0x018158  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x01b171, 0x018164  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
    .word 0x01b1c6, 0x018170  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
    .word 0x01b20e, 0x01817c  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
    .word 0x01b256, 0x018188  @ _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
    .word 0x01b284, 0x018194  @ _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
    .word 0x01b2a7, 0x0181a0  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x01b2ca, 0x0181ac  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x01b2f7, 0x0181b8  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x01b328, 0x0181c4  @ _ZN4gfl23str6StrBuf5ClearEv (VA 0x00354314 ARM)
    .word 0x01b344, 0x0181d0  @ _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
    .word 0x01b363, 0x0181dc  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x01b392, 0x0181e8  @ _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
    .word 0x01b3c3, 0x0181f4  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x01b3db, 0x018200  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x01b41a, 0x01820c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x01b463, 0x018218  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x01b4c3, 0x018224  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
    .word 0x01b527, 0x018230  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x01b58d, 0x01823c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x01b5b6, 0x018248  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x01b600, 0x018254  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x01b636, 0x018260  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x01b65f, 0x01826c  @ _ZN4gfl24math6Random10InitializeEj (VA 0x00358fdc ARM)
    .word 0x01b682, 0x018278  @ _ZN4gfl24math6Random4NextEj (VA 0x003590d8 ARM)
    .word 0x01b69e, 0x018284  @ _ZN4gfl24math6RandomC1Ev (VA 0x003591e0 ARM)
    .word 0x01b6b7, 0x018290  @ _ZN4gfl24pawn8PawnBase25GetGlobalParameterPointerEPKc (VA 0x0035a208 ARM)
    .word 0x01b6ed, 0x01829c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x01b70f, 0x0182a8  @ _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
    .word 0x01b730, 0x0182b4  @ _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
    .word 0x01b749, 0x0182c0  @ _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
    .word 0x01b762, 0x0182cc  @ _ZN4gfl29animation17AnimationPackList10InitializeEPNS_4heap11CtrHeapBaseEj (VA 0x0036159c ARM)
    .word 0x01b7ad, 0x0182d8  @ _ZN4gfl29animation17AnimationPackList8FinalizeEv (VA 0x003617bc ARM)
    .word 0x01b7de, 0x0182e4  @ _ZN4gfl29animation17AnimationPackList8LoadDataEjPNS_3gfx12IGLAllocatorEPNS_4heap11CtrHeapBaseEPc (VA 0x0035fd30 ARM)
    .word 0x01b83f, 0x0182f0  @ _ZN4gfl29animation17AnimationPackListC1Ev (VA 0x00361890 ARM)
    .word 0x01b869, 0x0182fc  @ _ZN4gfl29animation17AnimationPackListD1Ev (VA 0x003618a0 ARM)
    .word 0x01b893, 0x018308  @ _ZN5Field11FieldScript17FieldScriptSystem7SuspendEv (VA 0x00381440 ARM)
    .word 0x01b8c7, 0x018314  @ _ZN5Field11FieldScript4Work12SetWorkValueEtj (VA 0x00383278 ARM)
    .word 0x01b8f4, 0x018320  @ _ZN5Field11FieldScript4Work16GetTempWorkValueEt (VA 0x00383364 ARM)
    .word 0x01b924, 0x01832c  @ _ZN5Field11FieldScript4Work17IsTargetObjidNoneEv (VA 0x00383428 ARM)
    .word 0x01b955, 0x0184d0  @ _ZN5Field9EventWork16CheckIDFlagRengeEt (VA 0x0039a3c8 ARM)
    .word 0x01b97d, 0x0184dc  @ _ZN5Field9EventWork16GetEventWorkAdrsEt (VA 0x0039a3d8 ARM)
    .word 0x01b9a5, 0x0184e8  @ _ZN5Field9MoveModel14FieldMoveModel15ReSetParentNodeEv (VA 0x0039cdfc ARM)
    .word 0x01b9dc, 0x0184f4  @ _ZN5Field9MoveModel14FieldMoveModel16RemoveParentNodeEv (VA 0x0039d0d0 ARM)
    .word 0x01ba14, 0x01850c  @ _ZN5Field9MoveModel20FieldMoveCodeManager13IsNpcMoveCodeENS0_18FIELD_MOVE_CODE_IDE (VA 0x0039fb3c ARM)
    .word 0x01ba67, 0x018518  @ _ZN5Field9MoveModel20FieldMoveModelPlayer14IsRunLoopStateEv (VA 0x0039fe48 ARM)
    .word 0x01baa3, 0x018524  @ _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
    .word 0x01badc, 0x018554  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x01bb0b, 0x018560  @ _ZN5print22GetMessageArcId_ScriptEN6System9MSGLANGIDE (VA 0x003bfed8 ARM)
    .word 0x01bb41, 0x01856c  @ _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
    .word 0x01bb82, 0x018578  @ _ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE (VA 0x003c1020 ARM)
    .word 0x01bbcf, 0x018584  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x01bc1d, 0x018590  @ _ZN5print7WordSet16RegisterItemNameEjjj (VA 0x003c146c ARM)
    .word 0x01bc45, 0x01859c  @ _ZN5print7WordSet16RegisterWazaNameEjj (VA 0x003c1538 ARM)
    .word 0x01bc6c, 0x0185a8  @ _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
    .word 0x01bc94, 0x0185b4  @ _ZN5print7WordSet18RegisterTrTypeNameEjt (VA 0x003c1780 ARM)
    .word 0x01bcbd, 0x0185c0  @ _ZN5print7WordSet22RegisterAttractionNameEjj (VA 0x003c1ca0 ARM)
    .word 0x01bcea, 0x0185cc  @ _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
    .word 0x01bd1d, 0x0185d8  @ _ZN5print7WordSet23RegisterKisekaeItemNameEjjj (VA 0x003c1e60 ARM)
    .word 0x01bd4c, 0x0185e4  @ _ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb (VA 0x003cff50 ARM)
    .word 0x01bd8b, 0x0185f0  @ _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
    .word 0x01bdbb, 0x0185fc  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x01bdef, 0x018608  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x01be26, 0x018614  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseENS0_15VramControlTypeENS0_14VramMallocModeE (VA 0x003e5254 ARM)
    .word 0x01be88, 0x018620  @ _ZN6System20DressUpParamSaveData21ConvertToDressUpParamEPN7poke_3d5model12DressUpParamERKS0_ (VA 0x003e6440 ARM)
    .word 0x01bee5, 0x01862c  @ _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
    .word 0x01bf08, 0x018638  @ _ZN6System6GflUse13GetPublicRandEv (VA 0x003e9f7c ARM)
    .word 0x01bf2b, 0x018644  @ _ZN6System7DressUp24GetDressUpArcIdListFieldEv (VA 0x003ed670 ARM)
    .word 0x01bf5a, 0x018650  @ _ZN7GameSys16GameEventManager7GetHeapEv (VA 0x003f0bb8 ARM)
    .word 0x01bf82, 0x01865c  @ _ZN7GameSys16GameEventManager9CallEventEPNS_9GameEventE (VA 0x003f0c08 ARM)
    .word 0x01bfba, 0x018668  @ _ZN7GameSys9GameEventC2EPN4gfl24heap11CtrHeapBaseE (VA 0x003f467c ARM)
    .word 0x01bfed, 0x018674  @ _ZN7GameSys9GameEventD2Ev (VA 0x003f46ac ARM)
    .word 0x01c007, 0x018680  @ _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
    .word 0x01c03d, 0x01868c  @ _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
    .word 0x01c074, 0x018698  @ _ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi (VA 0x004142c0 ARM)
    .word 0x01c0e7, 0x0186a4  @ _ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414f8c ARM)
    .word 0x01c159, 0x0186b0  @ _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
    .word 0x01c1b2, 0x0186bc  @ _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
    .word 0x01c20d, 0x0186c8  @ _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
    .word 0x01c269, 0x0186d4  @ _ZN7poke_3d5model27DressUpModelResourceManager8FinalizeEv (VA 0x00414aac ARM)
    .word 0x01c2a3, 0x0186e0  @ _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
    .word 0x01c2d6, 0x0186ec  @ _ZN7poke_3d5model27DressUpModelResourceManagerD1Ev (VA 0x00414b78 ARM)
    .word 0x01c309, 0x0186f8  @ _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
    .word 0x01c349, 0x018704  @ _ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x00417340 ARM)
    .word 0x01c3a0, 0x018710  @ _ZN7poke_3d5model9BaseModel14GetWorldMatrixEv (VA 0x00417504 ARM)
    .word 0x01c3ce, 0x01871c  @ _ZN7poke_3d5model9BaseModel20SetAnimationPackListEPN4gfl29animation17AnimationPackListE (VA 0x00417920 ARM)
    .word 0x01c426, 0x018728  @ _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
    .word 0x01c4b9, 0x018734  @ _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
    .word 0x01c4d9, 0x018740  @ _ZN8Savedata10ResortSave15SetPokeBeansNumENS0_13PokeBeansEnumEi (VA 0x00438704 ARM)
    .word 0x01c519, 0x01874c  @ _ZN8Savedata13PokeDiarySave3GetE4PDIDbPNS0_10DIARY_DATAE (VA 0x0043ac84 ARM)
    .word 0x01c552, 0x018758  @ _ZN8Savedata17JoinFestaDataSave14SetRewardStateEN15JoinFestaScript10RewardTypeENS1_15RewardStateTypeE (VA 0x0043e414 ARM)
    .word 0x01c5b8, 0x018764  @ _ZN8Savedata17JoinFestaDataSave15IsFacilitiesBuyEj (VA 0x0043e548 ARM)
    .word 0x01c5eb, 0x018770  @ _ZN8Savedata17JoinFestaDataSave16FacilitiesChangeEN15JoinFestaScript15FacilitiesIndexEhjh (VA 0x0043e604 ARM)
    .word 0x01c645, 0x01877c  @ _ZN8Savedata17JoinFestaDataSave16SetFacilitiesBuyEj (VA 0x0043e6bc ARM)
    .word 0x01c679, 0x018788  @ _ZN8Savedata17JoinFestaDataSave16SetFortuneResultEN15JoinFestaScript15FacilitiesIndexENS1_16FortuneResultHitENS1_19FortuneResultActionE (VA 0x0043e71c ARM)
    .word 0x01c701, 0x018794  @ _ZN8Savedata17JoinFestaDataSave16SetTempSaveThemeEh (VA 0x0043e738 ARM)
    .word 0x01c735, 0x0187a0  @ _ZN8Savedata17JoinFestaDataSave16SetUseSelectWordEj (VA 0x0043e748 ARM)
    .word 0x01c769, 0x0187ac  @ _ZN8Savedata17JoinFestaDataSave17GetFacilitiesDataEN15JoinFestaScript15FacilitiesIndexE (VA 0x0043e798 ARM)
    .word 0x01c7c1, 0x0187b8  @ _ZN8Savedata17JoinFestaDataSave18GetLastP2pPersonalEv (VA 0x0043e8b8 ARM)
    .word 0x01c7f7, 0x0187c4  @ _ZN8Savedata17JoinFestaDataSave21FacilitiesChangeIndexEN15JoinFestaScript15FacilitiesIndexES2_ (VA 0x0043e9e0 ARM)
    .word 0x01c856, 0x0187d0  @ _ZN8Savedata17JoinFestaDataSave21SetIsSkipMessageStallEb (VA 0x0043ea58 ARM)
    .word 0x01c88f, 0x0187dc  @ _ZN8Savedata17JoinFestaDataSave22SetIsSkipMessageAirToyEb (VA 0x0043ea68 ARM)
    .word 0x01c8c9, 0x0187e8  @ _ZN8Savedata17JoinFestaDataSave22SetQuestionnaireAnswerEjj (VA 0x0043eaa8 ARM)
    .word 0x01c904, 0x0187f4  @ _ZN8Savedata17JoinFestaDataSave23FacilitiesFakeChangeEndEv (VA 0x0043eab8 ARM)
    .word 0x01c93f, 0x018800  @ _ZN8Savedata17JoinFestaDataSave23GetGlobalAttractionDataEh (VA 0x0043eb04 ARM)
    .word 0x01c97a, 0x01880c  @ _ZN8Savedata17JoinFestaDataSave24GetFacilitiesLotterySeedEv (VA 0x0043ebac ARM)
    .word 0x01c9b6, 0x018818  @ _ZN8Savedata17JoinFestaDataSave25FacilitiesFakeChangeStartEN15JoinFestaScript15FacilitiesIndexEhjh (VA 0x0043ece8 ARM)
    .word 0x01ca19, 0x018824  @ _ZN8Savedata17JoinFestaDataSave26AddPersonalTalkCameraCountEv (VA 0x0043edb0 ARM)
    .word 0x01ca57, 0x018830  @ _ZN8Savedata17JoinFestaDataSave26GetPersonalTalkCameraCountEv (VA 0x0043ee08 ARM)
    .word 0x01ca95, 0x01883c  @ _ZN8Savedata17JoinFestaDataSave26ResetFacilitiesLotterySeedEv (VA 0x0043ee18 ARM)
    .word 0x01cad3, 0x018848  @ _ZN8Savedata17JoinFestaDataSave27GetCoinNecessaryForNextRankEv (VA 0x0043ee2c ARM)
    .word 0x01cb12, 0x018854  @ _ZN8Savedata17JoinFestaDataSave27SetIsSkipMessageHorrorHouseEb (VA 0x0043efd4 ARM)
    .word 0x01cb51, 0x018860  @ _ZN8Savedata17JoinFestaDataSave30SetFacilitiesIndexOfScriptCallEN15JoinFestaScript15FacilitiesIndexE (VA 0x0043efe4 ARM)
    .word 0x01cbb6, 0x01886c  @ _ZN8Savedata17JoinFestaDataSave34GetQuestionnaireIdForPersonalEventEv (VA 0x0043f170 ARM)
    .word 0x01cbfc, 0x018878  @ _ZN8Savedata17JoinFestaDataSave7AddCoinEj (VA 0x0043f364 ARM)
    .word 0x01cc26, 0x018884  @ _ZN8Savedata17JoinFestaDataSave7SetRankEt (VA 0x0043f3d0 ARM)
    .word 0x01cc50, 0x018890  @ _ZN8Savedata17JoinFestaDataSave7SubCoinEj (VA 0x00444c90 ARM)
    .word 0x01cc7a, 0x01889c  @ _ZN8Savedata17JoinFestaDataSave8SetThemeEh (VA 0x0043f3ec ARM)
    .word 0x01cca5, 0x0188a8  @ _ZN8Savedata7Fashion48ConvSavedataCategoryFromDressUpParamItemCategoryEN7poke_3d5model12DressUpParam12ItemCategoryE (VA 0x004432e4 ARM)
    .word 0x01cd19, 0x0188b4  @ _ZN8Savedata7Fashion7IsOwnedEji (VA 0x004433e8 ARM)
    .word 0x01cd39, 0x0188c0  @ _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
    .word 0x01cd66, 0x0188e4  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager10GetVipRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044d770 ARM)
    .word 0x01cdd6, 0x0188f0  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager12GetGuestRankENS1_14RecordCategoryE18nnfriendsFriendKey (VA 0x0044da08 ARM)
    .word 0x01ce48, 0x0188fc  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager17UpdateRankingListEPNS_9JoinFesta21JoinFestaPersonalDataE (VA 0x0044dc9c ARM)
    .word 0x01cebc, 0x018908  @ _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerC1Ev (VA 0x0044f5bc ARM)
    .word 0x01cefa, 0x018914  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x01cf35, 0x018920  @ _ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj (VA 0x00461258 ARM)
    .word 0x01cf71, 0x01892c  @ _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
    .word 0x01cfa1, 0x018938  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x01cfd4, 0x018944  @ _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
    .word 0x01d018, 0x018950  @ _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
    .word 0x01d042, 0x01895c  @ _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil15IsSameFriendKeyERK18nnfriendsFriendKeyS4_ (VA 0x00465d80 ARM)
    .word 0x01d09a, 0x018968  @ _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil16IsValidFriendKeyERK18nnfriendsFriendKey (VA 0x00465dd0 ARM)
    .word 0x01d0f0, 0x018974  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData11SetRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x00466610 ARM)
    .word 0x01d15a, 0x018980  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData17SetCommRouteForceEN15JoinFestaScript13CommRouteTypeE (VA 0x00467de0 ARM)
    .word 0x01d1bf, 0x01898c  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData18ResetPersonalEventEv (VA 0x00467dec ARM)
    .word 0x01d204, 0x018998  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData19FinishPersonalEventEv (VA 0x00467f58 ARM)
    .word 0x01d24a, 0x0189a4  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData21SetupPresetNpcDressUpEPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x004680c8 ARM)
    .word 0x01d2ba, 0x0189b0  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetupTutorialDummyDataEjPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x00468380 ARM)
    .word 0x01d32c, 0x0189bc  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetLastP2PPersonalEventEv (VA 0x00468424 ARM)
    .word 0x01d376, 0x0189c8  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestJoinFestaShopEv (VA 0x00468498 ARM)
    .word 0x01d3c0, 0x0189d4  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetupTutorialDummyEventEv (VA 0x00468524 ARM)
    .word 0x01d40a, 0x0189e0  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData27SetRequestJoinFestaPersonalEv (VA 0x004689e0 ARM)
    .word 0x01d458, 0x0189ec  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData28SetAttractionAppearanceStateENS0_25JoinFestaAttractionDefine15AppearanceStateE (VA 0x00468aa0 ARM)
    .word 0x01d4d7, 0x0189f8  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKNS1_8CoreDataE (VA 0x00468f00 ARM)
    .word 0x01d51c, 0x018a04  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_ (VA 0x00468f0c ARM)
    .word 0x01d556, 0x018a10  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataC1Ev (VA 0x004692c8 ARM)
    .word 0x01d589, 0x018a1c  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev (VA 0x00469358 ARM)
    .word 0x01d5bc, 0x018a28  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
    .word 0x01d5fa, 0x018a34  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
    .word 0x01d664, 0x018a40  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
    .word 0x01d6ce, 0x018a4c  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv (VA 0x00466618 ARM)
    .word 0x01d71b, 0x018a58  @ _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent14GetBaseFesCoinEj (VA 0x0046b788 ARM)
    .word 0x01d75d, 0x018a64  @ _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent20GetRecordCategoryNumEh (VA 0x0046b804 ARM)
    .word 0x01d7a5, 0x018a70  @ _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent39GetWordWindowMessageIdFromPersonalEventEjj (VA 0x0046c2e8 ARM)
    .word 0x01d801, 0x018a7c  @ _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil27GetPokeTypeFromAttractionIdEN15JoinFestaScript12AttractionIdE (VA 0x0046d240 ARM)
    .word 0x01d871, 0x018a88  @ _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil31GetAnswerMaxFromQuestionnaireIdEh (VA 0x0046d73c ARM)
    .word 0x01d8c5, 0x018a94  @ _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil34GetQuestionnaireIdFromAttractionIdEN15JoinFestaScript12AttractionIdE (VA 0x0046d924 ARM)
    .word 0x01d93c, 0x018aa0  @ _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil36CreateFieldPersonalListForAttractionEN15JoinFestaScript12AttractionIdEPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x0046daa0 ARM)
    .word 0x01d9de, 0x018aac  @ _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil14GetRandomColorEPN4gfl24math6RandomEN15JoinFestaScript14FacilitiesTypeEj (VA 0x0046f4ec ARM)
    .word 0x01da58, 0x018ab8  @ _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil19LotteryFacilitiesIdEPN4gfl24math6RandomEPKN6NetApp9JoinFesta18JoinFestaDataTableE (VA 0x0046f728 ARM)
    .word 0x01dadc, 0x018ac4  @ _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil24GetTrTypeFromCharacterIdEj (VA 0x0046fa64 ARM)
    .word 0x01db29, 0x018ad0  @ _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil26GetCharaSexFromCharacterIdEj (VA 0x0046fa98 ARM)
    .word 0x01db78, 0x018adc  @ _ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil30GetCharaModelIdFromCharacterIdEj (VA 0x0046facc ARM)
    .word 0x01dbcb, 0x018ae8  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable5SetupEPvS2_ (VA 0x004701a0 ARM)
    .word 0x01dc09, 0x018af4  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableC1Ev (VA 0x004702d4 ARM)
    .word 0x01dc3f, 0x018b00  @ _ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev (VA 0x00470310 ARM)
    .word 0x01dc75, 0x018b0c  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetResultDataEv (VA 0x0047094c ARM)
    .word 0x01dcba, 0x018b18  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13IsErrorRetireEv (VA 0x0047095c ARM)
    .word 0x01dcff, 0x018b24  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
    .word 0x01dd68, 0x018b30  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager18TimeCountDownStartEv (VA 0x00471680 ARM)
    .word 0x01ddb2, 0x018b3c  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager19GetPlayAttractionIdEv (VA 0x0047168c ARM)
    .word 0x01ddfd, 0x018b48  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager20IsKairikyRideScoreUpEPKNS0_21JoinFestaPersonalDataE (VA 0x00471694 ARM)
    .word 0x01de66, 0x018b54  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager22GetQuestionAnswerMsgIdEN15JoinFestaScript12AttractionIdEj (VA 0x004716f8 ARM)
    .word 0x01ded5, 0x018b60  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager23IsQuestionAnswerScoreUpEN15JoinFestaScript12AttractionIdEj (VA 0x00471774 ARM)
    .word 0x01df45, 0x018b6c  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager27SetKentarosuRideRockBreakerEv (VA 0x004717d0 ARM)
    .word 0x01df98, 0x018b78  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager8AddScoreEv (VA 0x00471ab0 ARM)
    .word 0x01dfd7, 0x018b84  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9IsPlayingEv (VA 0x00471b00 ARM)
    .word 0x01e017, 0x018b90  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey (VA 0x00472550 ARM)
    .word 0x01e075, 0x018b9c  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18GetLastP2pPersonalEv (VA 0x00472b64 ARM)
    .word 0x01e0c1, 0x018ba8  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20AddFieldPersonalListERKNS0_21JoinFestaPersonalDataE (VA 0x00472f30 ARM)
    .word 0x01e12c, 0x018bb4  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalDataERK18nnfriendsFriendKey (VA 0x004730c4 ARM)
    .word 0x01e18f, 0x018bc0  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalListEv (VA 0x00473118 ARM)
    .word 0x01e1dd, 0x018bcc  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetRecruiterPersonalEv (VA 0x00473120 ARM)
    .word 0x01e22b, 0x018bd8  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager21SetRecruiterVisibleOnEv (VA 0x00473200 ARM)
    .word 0x01e27a, 0x018be4  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ChangePersonalRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONERK18nnfriendsFriendKey (VA 0x0047320c ARM)
    .word 0x01e30c, 0x018bf0  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ResetRecruiterPersonalEv (VA 0x00473498 ARM)
    .word 0x01e35c, 0x018bfc  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22SetScriptTalkFriendKeyEPNS0_21JoinFestaPersonalDataE (VA 0x004734b8 ARM)
    .word 0x01e3c8, 0x018c08  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager23GetScriptSelectPersonalEv (VA 0x0047382c ARM)
    .word 0x01e419, 0x018c14  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager24ReleaseFieldPersonalListEv (VA 0x00473984 ARM)
    .word 0x01e46b, 0x018c20  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager24ResetScriptTalkFriendKeyEv (VA 0x00473a14 ARM)
    .word 0x01e4bd, 0x018c2c  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager25ResetScriptSelectPersonalEv (VA 0x00468f48 ARM)
    .word 0x01e510, 0x018c38  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv (VA 0x00473db0 ARM)
    .word 0x01e568, 0x018c44  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
    .word 0x01e5aa, 0x018c50  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x01e5ca, 0x018c5c  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x01e5f4, 0x018c68  @ _ZNK4gfl23str6StrBuf6GetPtrEv (VA 0x0049a7ac ARM)
    .word 0x01e612, 0x018c74  @ _ZNK4gfl26system4Date13GetParametersEv (VA 0x0049bc3c ARM)
    .word 0x01e639, 0x018c80  @ _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
    .word 0x01e661, 0x018c8c  @ _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
    .word 0x01e681, 0x018c98  @ _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
    .word 0x01e6a3, 0x018ca4  @ _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
    .word 0x01e6c5, 0x018cb0  @ _ZNK5Field11FieldScript17FieldScriptSystem15GetScriptObjectEv (VA 0x0049cef0 ARM)
    .word 0x01e703, 0x018d1c  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x01e72a, 0x018d28  @ _ZNK5Field9MoveModel20FieldMoveModelPlayer11IsMoveStateEv (VA 0x0049f478 ARM)
    .word 0x01e764, 0x018d34  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x01e795, 0x018d40  @ _ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x004a4f4c ARM)
    .word 0x01e7f2, 0x018d4c  @ _ZNK7poke_3d5model9BaseModel11GetPositionEv (VA 0x004a54b4 ARM)
    .word 0x01e81e, 0x018d58  @ _ZNK7poke_3d5model9BaseModel22HasAnimationControllerEv (VA 0x004a59a0 ARM)
    .word 0x01e855, 0x018d64  @ _ZNK7poke_3d5model9BaseModel9IsCreatedEv (VA 0x004a5d00 ARM)
    .word 0x01e87e, 0x018d70  @ _ZNK8Savedata11RandomGroup16GetTodayRandSeedEv (VA 0x004a6c68 ARM)
    .word 0x01e8ad, 0x018d7c  @ _ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv (VA 0x004a6cb4 ARM)
    .word 0x01e8e6, 0x018d88  @ _ZNK8Savedata17JoinFestaDataSave11IsBlackListE18nnfriendsFriendKey (VA 0x004a72c8 ARM)
    .word 0x01e929, 0x018d94  @ _ZNK8Savedata17JoinFestaDataSave11IsRejectVipEv (VA 0x004a738c ARM)
    .word 0x01e959, 0x018da0  @ _ZNK8Savedata17JoinFestaDataSave12GetTotalCoinEv (VA 0x004a73d4 ARM)
    .word 0x01e98a, 0x018dac  @ _ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv (VA 0x004a73dc ARM)
    .word 0x01e9bc, 0x018db8  @ _ZNK8Savedata17JoinFestaDataSave14GetRewardStateEN15JoinFestaScript10RewardTypeE (VA 0x004a743c ARM)
    .word 0x01ea0d, 0x018dc4  @ _ZNK8Savedata17JoinFestaDataSave14IsRejectFriendEv (VA 0x004a746c ARM)
    .word 0x01ea40, 0x018dd0  @ _ZNK8Savedata17JoinFestaDataSave15IsUseSelectWordEj (VA 0x004a74c0 ARM)
    .word 0x01ea74, 0x018ddc  @ _ZNK8Savedata17JoinFestaDataSave16GetTempSaveThemeEv (VA 0x004a7518 ARM)
    .word 0x01eaa9, 0x018de8  @ _ZNK8Savedata17JoinFestaDataSave21GetIsSkipMessageStallEv (VA 0x004a7628 ARM)
    .word 0x01eae3, 0x018df4  @ _ZNK8Savedata17JoinFestaDataSave22GetIsSkipMessageAirToyEv (VA 0x004a769c ARM)
    .word 0x01eb1e, 0x018e00  @ _ZNK8Savedata17JoinFestaDataSave22GetJoinFestaNameStringEPN4gfl23str6StrBufE (VA 0x004a76b0 ARM)
    .word 0x01eb6b, 0x018e0c  @ _ZNK8Savedata17JoinFestaDataSave22GetQuestionnaireAnswerEj (VA 0x004a772c ARM)
    .word 0x01eba6, 0x018e18  @ _ZNK8Savedata17JoinFestaDataSave27GetFortuneResultHitByActionEN15JoinFestaScript19FortuneResultActionE (VA 0x004a7784 ARM)
    .word 0x01ec0d, 0x018e24  @ _ZNK8Savedata17JoinFestaDataSave27GetIsSkipMessageHorrorHouseEv (VA 0x004a77c8 ARM)
    .word 0x01ec4d, 0x018e30  @ _ZNK8Savedata17JoinFestaDataSave28IsFinishLastP2pPersonalEventEv (VA 0x004a77dc ARM)
    .word 0x01ec8e, 0x018e3c  @ _ZNK8Savedata17JoinFestaDataSave7GetCoinEv (VA 0x004a7804 ARM)
    .word 0x01ecb9, 0x018e48  @ _ZNK8Savedata17JoinFestaDataSave7GetRankEv (VA 0x004a780c ARM)
    .word 0x01ece4, 0x018e54  @ _ZNK8Savedata17JoinFestaDataSave8GetThemeEv (VA 0x004a7818 ARM)
    .word 0x01ed10, 0x018e60  @ _ZNK8Savedata8GameTime13IsPenaltyModeEv (VA 0x004a81d0 ARM)
    .word 0x01ed38, 0x018e6c  @ _ZNK8Savedata8MyStatus14GetNexUniqueIDEv (VA 0x004a8518 ARM)
    .word 0x01ed61, 0x018e78  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x01ed81, 0x018e84  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData10GetPatternEN15JoinFestaScript11PatternTypeE (VA 0x004aa61c ARM)
    .word 0x01edde, 0x018e90  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11GetRelationEv (VA 0x004aa6a0 ARM)
    .word 0x01ee1d, 0x018e9c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11IsCtrFriendEv (VA 0x004aa6a8 ARM)
    .word 0x01ee5c, 0x018ea8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11IsRelatonMeEv (VA 0x004aa728 ARM)
    .word 0x01ee9b, 0x018eb4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12GetCommRouteEv (VA 0x004aa73c ARM)
    .word 0x01eedb, 0x018ec0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12IsRelatonVipEv (VA 0x004aa744 ARM)
    .word 0x01ef1b, 0x018ecc  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetLanguageIdEv (VA 0x004aa758 ARM)
    .word 0x01ef5c, 0x018ed8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetRecordDataEjj (VA 0x004aa760 ARM)
    .word 0x01ef9e, 0x018ee4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetUpdateDateEv (VA 0x004aaa20 ARM)
    .word 0x01efdf, 0x018ef0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData14GetPresetNpcIdEv (VA 0x004aaa30 ARM)
    .word 0x01f021, 0x018efc  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15GetDressUpParamEv (VA 0x004aaa38 ARM)
    .word 0x01f064, 0x018f08  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15GetTransferedIDEv (VA 0x004aaa40 ARM)
    .word 0x01f0a7, 0x018f14  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsPresetNpcDataEv (VA 0x004aaa50 ARM)
    .word 0x01f0ea, 0x018f20  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsSameFriendKeyERK18nnfriendsFriendKey (VA 0x004aaa60 ARM)
    .word 0x01f142, 0x018f2c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16IsOpenAttractionEv (VA 0x004aabac ARM)
    .word 0x01f186, 0x018f38  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData18GetPersonalEventIdEv (VA 0x004aacac ARM)
    .word 0x01f1cc, 0x018f44  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData19GetAttractionMonsNoEv (VA 0x004aacb4 ARM)
    .word 0x01f213, 0x018f50  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketGameStatus1EPNS0_17PacketGameStatus1E (VA 0x004aacc8 ARM)
    .word 0x01f273, 0x018f5c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketGameStatus5EPNS0_17PacketGameStatus5E (VA 0x004aad94 ARM)
    .word 0x01f2d3, 0x018f68  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetUpdateElapsedDateEv (VA 0x004aadd0 ARM)
    .word 0x01f31b, 0x018f74  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20IsAttractionAddPointEv (VA 0x004aaea8 ARM)
    .word 0x01f363, 0x018f80  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetAttractionPokeTypeERhS2_ (VA 0x004aaec8 ARM)
    .word 0x01f3b0, 0x018f8c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
    .word 0x01f3f9, 0x018f98  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21IsAttractionDummyDataEv (VA 0x004aaf08 ARM)
    .word 0x01f442, 0x018fa4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21IsPersonalEventEnableEv (VA 0x004aaf18 ARM)
    .word 0x01f48b, 0x018fb0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData24GetRecommendFacilitiesIdEv (VA 0x004ab1d8 ARM)
    .word 0x01f4d7, 0x018fbc  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID1Ev (VA 0x004ab288 ARM)
    .word 0x01f524, 0x018fc8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID2Ev (VA 0x004ab29c ARM)
    .word 0x01f571, 0x018fd4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID3Ev (VA 0x004ab2b0 ARM)
    .word 0x01f5be, 0x018fe0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26GetPersonalEventQuestionIdEv (VA 0x004ab2e8 ARM)
    .word 0x01f60c, 0x018fec  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData27GetRecommendFacilitiesColorEv (VA 0x004ab338 ARM)
    .word 0x01f65b, 0x018ff8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData28GetAttractionAppearanceStateEv (VA 0x004ab360 ARM)
    .word 0x01f6ab, 0x019004  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData30GetAttractionPersonalEventFakeEv (VA 0x004ab368 ARM)
    .word 0x01f6fd, 0x019010  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData30GetAttractionSingleWordMessageEv (VA 0x004ab370 ARM)
    .word 0x01f74f, 0x01901c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory1Ev (VA 0x004ab3a0 ARM)
    .word 0x01f7a2, 0x019028  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory2Ev (VA 0x004ab3b4 ARM)
    .word 0x01f7f5, 0x019034  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory3Ev (VA 0x004ab3c8 ARM)
    .word 0x01f848, 0x019040  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31IsAttractionPersonalEventEnableEv (VA 0x004ab3dc ARM)
    .word 0x01f89b, 0x01904c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData33GetRecommendFacilitiesCharacterIdEv (VA 0x004ab3ec ARM)
    .word 0x01f8f0, 0x019058  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv (VA 0x004ab3fc ARM)
    .word 0x01f929, 0x019064  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEPw (VA 0x004ab418 ARM)
    .word 0x01f964, 0x019070  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
    .word 0x01f99e, 0x01907c  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv (VA 0x004ab434 ARM)
    .word 0x01f9d9, 0x019088  @ _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18IsRecruiterVisibleEv (VA 0x004ab490 ARM)
    .word 0x01fa26, 0x019094  @ _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager6IsFullENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x004ab49c ARM)
    .word 0x01fa92, 0x0190a0  @ _ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager8GetCountENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x004ab4b8 ARM)
    .word 0x01fb00, 0x0190ac  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x01fb20, 0x0190c4  @ _ZTIN7GameSys9GameEventE (VA 0x005f8df4)
    .word 0x01fb39, 0x0190e8  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x01fb5f, 0x019190  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x01fb88, 0x0191fc  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x01fbb2, 0x019208  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x01fbf6, 0x0192ec  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x01fc4a, 0x019388  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x01fc9d, 0x01946c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x19ff8.
named_imports_end:
anonymous_imports:
    .word 0x682800, 0x017a2c  @ FieldRo anonymous export (segment 0+0x68280)
    .word 0x682700, 0x017a38  @ FieldRo anonymous export (segment 0+0x68270)
    .word 0x680900, 0x017a44  @ FieldRo anonymous export (segment 0+0x68090)
    .word 0x1770c0, 0x018338  @ FieldRo anonymous export (segment 0+0x1770c)
    .word 0x625e00, 0x018344  @ FieldRo anonymous export (segment 0+0x625e0)
    .word 0x1a8980, 0x018350  @ FieldRo anonymous export (segment 0+0x1a898)
    .word 0x678180, 0x01835c  @ FieldRo anonymous export (segment 0+0x67818)
    .word 0x61e9c0, 0x018368  @ FieldRo anonymous export (segment 0+0x61e9c)
    .word 0x61a0c0, 0x018374  @ FieldRo anonymous export (segment 0+0x61a0c)
    .word 0x61f800, 0x018380  @ FieldRo anonymous export (segment 0+0x61f80)
    .word 0x252940, 0x01838c  @ FieldRo anonymous export (segment 0+0x25294)
    .word 0x6fd1c0, 0x018398  @ FieldRo anonymous export (segment 0+0x6fd1c)
    .word 0x6fa740, 0x0183a4  @ FieldRo anonymous export (segment 0+0x6fa74)
    .word 0x2746c0, 0x0183b0  @ FieldRo anonymous export (segment 0+0x2746c)
    .word 0x276040, 0x0183bc  @ FieldRo anonymous export (segment 0+0x27604)
    .word 0x293e40, 0x0183c8  @ FieldRo anonymous export (segment 0+0x293e4)
    .word 0x2b4d80, 0x0183d4  @ FieldRo anonymous export (segment 0+0x2b4d8)
    .word 0x61ff00, 0x0183e0  @ FieldRo anonymous export (segment 0+0x61ff0)
    .word 0x2b4e80, 0x0183ec  @ FieldRo anonymous export (segment 0+0x2b4e8)
    .word 0x2cbe40, 0x0183f8  @ FieldRo anonymous export (segment 0+0x2cbe4)
    .word 0x2cbf80, 0x018404  @ FieldRo anonymous export (segment 0+0x2cbf8)
    .word 0x2cc400, 0x018410  @ FieldRo anonymous export (segment 0+0x2cc40)
    .word 0x3cf680, 0x01841c  @ FieldRo anonymous export (segment 0+0x3cf68)
    .word 0x6f03c0, 0x018428  @ FieldRo anonymous export (segment 0+0x6f03c)
    .word 0x6b6840, 0x018434  @ FieldRo anonymous export (segment 0+0x6b684)
    .word 0x60adc0, 0x018440  @ FieldRo anonymous export (segment 0+0x60adc)
    .word 0x601d80, 0x01844c  @ FieldRo anonymous export (segment 0+0x601d8)
    .word 0x594d00, 0x018458  @ FieldRo anonymous export (segment 0+0x594d0)
    .word 0x435a40, 0x018464  @ FieldRo anonymous export (segment 0+0x435a4)
    .word 0x436840, 0x018470  @ FieldRo anonymous export (segment 0+0x43684)
    .word 0x4368c0, 0x01847c  @ FieldRo anonymous export (segment 0+0x4368c)
    .word 0x437100, 0x018488  @ FieldRo anonymous export (segment 0+0x43710)
    .word 0x451e40, 0x018494  @ FieldRo anonymous export (segment 0+0x451e4)
    .word 0x451ec0, 0x0184a0  @ FieldRo anonymous export (segment 0+0x451ec)
    .word 0x487a80, 0x0184ac  @ FieldRo anonymous export (segment 0+0x487a8)
    .word 0x6df4c0, 0x0184b8  @ FieldRo anonymous export (segment 0+0x6df4c)
    .word 0x64e880, 0x0184c4  @ FieldRo anonymous export (segment 0+0x64e88)
    .word 0x7eca40, 0x018500  @ FieldRo anonymous export (segment 0+0x7eca4)
    .word 0x656b80, 0x018530  @ FieldRo anonymous export (segment 0+0x656b8)
    .word 0x516c80, 0x01853c  @ FieldRo anonymous export (segment 0+0x516c8)
    .word 0x6566c0, 0x018548  @ FieldRo anonymous export (segment 0+0x6566c)
    .word 0x6819c0, 0x0188cc  @ FieldRo anonymous export (segment 0+0x6819c)
    .word 0x5d0fc0, 0x0188d8  @ FieldRo anonymous export (segment 0+0x5d0fc)
    .word 0x6a6cc0, 0x018cbc  @ FieldRo anonymous export (segment 0+0x6a6cc)
    .word 0x64e9c0, 0x018cc8  @ FieldRo anonymous export (segment 0+0x64e9c)
    .word 0x61fe40, 0x018cd4  @ FieldRo anonymous export (segment 0+0x61fe4)
    .word 0x85ac80, 0x018ce0  @ FieldRo anonymous export (segment 0+0x85ac8)
    .word 0x85b180, 0x018cec  @ FieldRo anonymous export (segment 0+0x85b18)
    .word 0x85b5c0, 0x018cf8  @ FieldRo anonymous export (segment 0+0x85b5c)
    .word 0x61fbc0, 0x018d04  @ FieldRo anonymous export (segment 0+0x61fbc)
    .word 0x875540, 0x018d10  @ FieldRo anonymous export (segment 0+0x87554)
    .word 0x01f201, 0x0190b8  @ FieldRo anonymous export (segment 1+0x1f20)
    .word 0x002380, 0x017af8  @ KisekaeData anonymous export (segment 0+0x238)
    .word 0x002d40, 0x017b04  @ KisekaeData anonymous export (segment 0+0x2d4)
    .word 0x003980, 0x017b10  @ KisekaeData anonymous export (segment 0+0x398)
    .word 0x003e00, 0x017b1c  @ KisekaeData anonymous export (segment 0+0x3e0)
    .word 0x0041c0, 0x017b28  @ KisekaeData anonymous export (segment 0+0x41c)
    .word 0x004500, 0x017b34  @ KisekaeData anonymous export (segment 0+0x450)

@ File offset 0x1a1c8.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
    .asciz "KisekaeData"
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_uidivmod"
    .asciz "__aeabi_uldivmod"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__aeabi_vec_dtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__hardfp_cosf"
    .asciz "__hardfp_sinf"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_"
    .asciz "_ZN2nn4math9Atan2FIdxEff"
    .asciz "_ZN3app4tool14ResourceLoader11ObserveLoadEv"
    .asciz "_ZN3app4tool14ResourceLoader11ReleaseDataEv"
    .asciz "_ZN3app4tool14ResourceLoader11RequestLoadEPNS_4util4HeapEjjbb"
    .asciz "_ZN3app4tool14ResourceLoaderC1Ev"
    .asciz "_ZN3app4tool14ResourceLoaderD1Ev"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3App5Event12ShopBuyEvent10StartEventEPN7GameSys11GameManagerE"
    .asciz "_ZN3App5Event12ShopBuyEvent15SetupParamForFCENS_4Shop8ShopTypeEjjjjjjjjPNS2_20IShopFeatureDelegateE"
    .asciz "_ZN3App5Event12ShopBuyEvent9SetupHeapEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3pml6battle12TypeAffinity17CalcAffinityAboutEhhhb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field10TrialModel15FieldTrialModelENS3_18IField3DObjectNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph7DagNode11RemoveChildEPS2_"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl23str6StrBuf5ClearEv"
    .asciz "_ZN4gfl23str6StrBuf6SetStrEPKw"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl24math6Random10InitializeEj"
    .asciz "_ZN4gfl24math6Random4NextEj"
    .asciz "_ZN4gfl24math6RandomC1Ev"
    .asciz "_ZN4gfl24pawn8PawnBase25GetGlobalParameterPointerEPKc"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26system4Date6GetNowEPS1_"
    .asciz "_ZN4gfl26system4DateC1Ev"
    .asciz "_ZN4gfl26system4DateD1Ev"
    .asciz "_ZN4gfl29animation17AnimationPackList10InitializeEPNS_4heap11CtrHeapBaseEj"
    .asciz "_ZN4gfl29animation17AnimationPackList8FinalizeEv"
    .asciz "_ZN4gfl29animation17AnimationPackList8LoadDataEjPNS_3gfx12IGLAllocatorEPNS_4heap11CtrHeapBaseEPc"
    .asciz "_ZN4gfl29animation17AnimationPackListC1Ev"
    .asciz "_ZN4gfl29animation17AnimationPackListD1Ev"
    .asciz "_ZN5Field11FieldScript17FieldScriptSystem7SuspendEv"
    .asciz "_ZN5Field11FieldScript4Work12SetWorkValueEtj"
    .asciz "_ZN5Field11FieldScript4Work16GetTempWorkValueEt"
    .asciz "_ZN5Field11FieldScript4Work17IsTargetObjidNoneEv"
    .asciz "_ZN5Field9EventWork16CheckIDFlagRengeEt"
    .asciz "_ZN5Field9EventWork16GetEventWorkAdrsEt"
    .asciz "_ZN5Field9MoveModel14FieldMoveModel15ReSetParentNodeEv"
    .asciz "_ZN5Field9MoveModel14FieldMoveModel16RemoveParentNodeEv"
    .asciz "_ZN5Field9MoveModel20FieldMoveCodeManager13IsNpcMoveCodeENS0_18FIELD_MOVE_CODE_IDE"
    .asciz "_ZN5Field9MoveModel20FieldMoveModelPlayer14IsRunLoopStateEv"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print22GetMessageArcId_ScriptEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE"
    .asciz "_ZN5print7WordSet12RegisterWordEjRKN4gfl23str6StrBufENS0_7GrammerENS0_4FormE"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5print7WordSet16RegisterItemNameEjjj"
    .asciz "_ZN5print7WordSet16RegisterWazaNameEjj"
    .asciz "_ZN5print7WordSet17RegisterPlaceNameEjj"
    .asciz "_ZN5print7WordSet18RegisterTrTypeNameEjt"
    .asciz "_ZN5print7WordSet22RegisterAttractionNameEjj"
    .asciz "_ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo"
    .asciz "_ZN5print7WordSet23RegisterKisekaeItemNameEjjj"
    .asciz "_ZN6NetApp4Util14ConvertUtility8U64ToStrEyPN4gfl23str6StrBufEb"
    .asciz "_ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseENS0_15VramControlTypeENS0_14VramMallocModeE"
    .asciz "_ZN6System20DressUpParamSaveData21ConvertToDressUpParamEPN7poke_3d5model12DressUpParamERKS0_"
    .asciz "_ZN6System6GflUse13GetPublicRandEj"
    .asciz "_ZN6System6GflUse13GetPublicRandEv"
    .asciz "_ZN6System7DressUp24GetDressUpArcIdListFieldEv"
    .asciz "_ZN7GameSys16GameEventManager7GetHeapEv"
    .asciz "_ZN7GameSys16GameEventManager9CallEventEPNS_9GameEventE"
    .asciz "_ZN7GameSys9GameEventC2EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys9GameEventD2Ev"
    .asciz "_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager8FinalizeEv"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerC1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerD1Ev"
    .asciz "_ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE"
    .asciz "_ZN7poke_3d5model9BaseModel14GetWorldMatrixEv"
    .asciz "_ZN7poke_3d5model9BaseModel20SetAnimationPackListEPN4gfl29animation17AnimationPackListE"
    .asciz "_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_"
    .asciz "_ZN7poke_3d5model9BaseModelC1Ev"
    .asciz "_ZN8Savedata10ResortSave15SetPokeBeansNumENS0_13PokeBeansEnumEi"
    .asciz "_ZN8Savedata13PokeDiarySave3GetE4PDIDbPNS0_10DIARY_DATAE"
    .asciz "_ZN8Savedata17JoinFestaDataSave14SetRewardStateEN15JoinFestaScript10RewardTypeENS1_15RewardStateTypeE"
    .asciz "_ZN8Savedata17JoinFestaDataSave15IsFacilitiesBuyEj"
    .asciz "_ZN8Savedata17JoinFestaDataSave16FacilitiesChangeEN15JoinFestaScript15FacilitiesIndexEhjh"
    .asciz "_ZN8Savedata17JoinFestaDataSave16SetFacilitiesBuyEj"
    .asciz "_ZN8Savedata17JoinFestaDataSave16SetFortuneResultEN15JoinFestaScript15FacilitiesIndexENS1_16FortuneResultHitENS1_19FortuneResultActionE"
    .asciz "_ZN8Savedata17JoinFestaDataSave16SetTempSaveThemeEh"
    .asciz "_ZN8Savedata17JoinFestaDataSave16SetUseSelectWordEj"
    .asciz "_ZN8Savedata17JoinFestaDataSave17GetFacilitiesDataEN15JoinFestaScript15FacilitiesIndexE"
    .asciz "_ZN8Savedata17JoinFestaDataSave18GetLastP2pPersonalEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave21FacilitiesChangeIndexEN15JoinFestaScript15FacilitiesIndexES2_"
    .asciz "_ZN8Savedata17JoinFestaDataSave21SetIsSkipMessageStallEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave22SetIsSkipMessageAirToyEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave22SetQuestionnaireAnswerEjj"
    .asciz "_ZN8Savedata17JoinFestaDataSave23FacilitiesFakeChangeEndEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave23GetGlobalAttractionDataEh"
    .asciz "_ZN8Savedata17JoinFestaDataSave24GetFacilitiesLotterySeedEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave25FacilitiesFakeChangeStartEN15JoinFestaScript15FacilitiesIndexEhjh"
    .asciz "_ZN8Savedata17JoinFestaDataSave26AddPersonalTalkCameraCountEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave26GetPersonalTalkCameraCountEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave26ResetFacilitiesLotterySeedEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave27GetCoinNecessaryForNextRankEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave27SetIsSkipMessageHorrorHouseEb"
    .asciz "_ZN8Savedata17JoinFestaDataSave30SetFacilitiesIndexOfScriptCallEN15JoinFestaScript15FacilitiesIndexE"
    .asciz "_ZN8Savedata17JoinFestaDataSave34GetQuestionnaireIdForPersonalEventEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave7AddCoinEj"
    .asciz "_ZN8Savedata17JoinFestaDataSave7SetRankEt"
    .asciz "_ZN8Savedata17JoinFestaDataSave7SubCoinEj"
    .asciz "_ZN8Savedata17JoinFestaDataSave8SetThemeEh"
    .asciz "_ZN8Savedata7Fashion48ConvSavedataCategoryFromDressUpParamItemCategoryEN7poke_3d5model12DressUpParam12ItemCategoryE"
    .asciz "_ZN8Savedata7Fashion7IsOwnedEji"
    .asciz "_ZN8Savedata9IncRecordENS_6Record9RECORD_IDE"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager10GetVipRankENS1_14RecordCategoryE18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager12GetGuestRankENS1_14RecordCategoryE18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManager17UpdateRankingListEPNS_9JoinFesta21JoinFestaPersonalDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerC1Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility17GetExpandedStringEjj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility7GetDataEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtilityD1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil15IsSameFriendKeyERK18nnfriendsFriendKeyS4_"
    .asciz "_ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil16IsValidFriendKeyERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData11SetRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData17SetCommRouteForceEN15JoinFestaScript13CommRouteTypeE"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData18ResetPersonalEventEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData19FinishPersonalEventEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData21SetupPresetNpcDressUpEPKN6NetApp9JoinFesta18JoinFestaDataTableE"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetupTutorialDummyDataEjPKN6NetApp9JoinFesta18JoinFestaDataTableE"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetLastP2PPersonalEventEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestJoinFestaShopEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetupTutorialDummyEventEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData27SetRequestJoinFestaPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData28SetAttractionAppearanceStateENS0_25JoinFestaAttractionDefine15AppearanceStateE"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKNS1_8CoreDataE"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData4CopyERKS1_"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataC1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalDataD1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager25SetPacketGameStatusWithMeEv"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent14GetBaseFesCoinEj"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent20GetRecordCategoryNumEh"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent39GetWordWindowMessageIdFromPersonalEventEjj"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil27GetPokeTypeFromAttractionIdEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil31GetAnswerMaxFromQuestionnaireIdEh"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil34GetQuestionnaireIdFromAttractionIdEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil36CreateFieldPersonalListForAttractionEN15JoinFestaScript12AttractionIdEPKN6NetApp9JoinFesta18JoinFestaDataTableE"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil14GetRandomColorEPN4gfl24math6RandomEN15JoinFestaScript14FacilitiesTypeEj"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil19LotteryFacilitiesIdEPN4gfl24math6RandomEPKN6NetApp9JoinFesta18JoinFestaDataTableE"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil24GetTrTypeFromCharacterIdEj"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil26GetCharaSexFromCharacterIdEj"
    .asciz "_ZN9NetAppLib9JoinFesta23JoinFestaFacilitiesUtil30GetCharaModelIdFromCharacterIdEj"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTable5SetupEPvS2_"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableC1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaSelectWordTableD1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetResultDataEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13IsErrorRetireEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager18TimeCountDownStartEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager19GetPlayAttractionIdEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager20IsKairikyRideScoreUpEPKNS0_21JoinFestaPersonalDataE"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager22GetQuestionAnswerMsgIdEN15JoinFestaScript12AttractionIdEj"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager23IsQuestionAnswerScoreUpEN15JoinFestaScript12AttractionIdEj"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager27SetKentarosuRideRockBreakerEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager8AddScoreEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9IsPlayingEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18GetLastP2pPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20AddFieldPersonalListERKNS0_21JoinFestaPersonalDataE"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalDataERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalListEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetRecruiterPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager21SetRecruiterVisibleOnEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ChangePersonalRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ResetRecruiterPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22SetScriptTalkFriendKeyEPNS0_21JoinFestaPersonalDataE"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager23GetScriptSelectPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager24ReleaseFieldPersonalListEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager24ResetScriptTalkFriendKeyEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager25ResetScriptSelectPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager30GetScriptTalkFieldPersonalDataEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK4gfl23str6StrBuf6GetPtrEv"
    .asciz "_ZNK4gfl26system4Date13GetParametersEv"
    .asciz "_ZNK4gfl26system4Date14GetMilliSecondEv"
    .asciz "_ZNK4gfl26system4Date7GetHourEv"
    .asciz "_ZNK4gfl26system4Date9GetMinuteEv"
    .asciz "_ZNK4gfl26system4Date9GetSecondEv"
    .asciz "_ZNK5Field11FieldScript17FieldScriptSystem15GetScriptObjectEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK5Field9MoveModel20FieldMoveModelPlayer11IsMoveStateEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE"
    .asciz "_ZNK7poke_3d5model9BaseModel11GetPositionEv"
    .asciz "_ZNK7poke_3d5model9BaseModel22HasAnimationControllerEv"
    .asciz "_ZNK7poke_3d5model9BaseModel9IsCreatedEv"
    .asciz "_ZNK8Savedata11RandomGroup16GetTodayRandSeedEv"
    .asciz "_ZNK8Savedata12GameSyncSave25GetIsCreateGameSyncSaveIDEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave11IsBlackListE18nnfriendsFriendKey"
    .asciz "_ZNK8Savedata17JoinFestaDataSave11IsRejectVipEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave12GetTotalCoinEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave14GetRewardStateEN15JoinFestaScript10RewardTypeE"
    .asciz "_ZNK8Savedata17JoinFestaDataSave14IsRejectFriendEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave15IsUseSelectWordEj"
    .asciz "_ZNK8Savedata17JoinFestaDataSave16GetTempSaveThemeEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave21GetIsSkipMessageStallEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave22GetIsSkipMessageAirToyEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave22GetJoinFestaNameStringEPN4gfl23str6StrBufE"
    .asciz "_ZNK8Savedata17JoinFestaDataSave22GetQuestionnaireAnswerEj"
    .asciz "_ZNK8Savedata17JoinFestaDataSave27GetFortuneResultHitByActionEN15JoinFestaScript19FortuneResultActionE"
    .asciz "_ZNK8Savedata17JoinFestaDataSave27GetIsSkipMessageHorrorHouseEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave28IsFinishLastP2pPersonalEventEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave7GetCoinEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave7GetRankEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave8GetThemeEv"
    .asciz "_ZNK8Savedata8GameTime13IsPenaltyModeEv"
    .asciz "_ZNK8Savedata8MyStatus14GetNexUniqueIDEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData10GetPatternEN15JoinFestaScript11PatternTypeE"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11GetRelationEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11IsCtrFriendEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData11IsRelatonMeEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12GetCommRouteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData12IsRelatonVipEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetLanguageIdEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetRecordDataEjj"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData13GetUpdateDateEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData14GetPresetNpcIdEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15GetDressUpParamEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15GetTransferedIDEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsPresetNpcDataEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData15IsSameFriendKeyERK18nnfriendsFriendKey"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData16IsOpenAttractionEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData18GetPersonalEventIdEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData19GetAttractionMonsNoEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketGameStatus1EPNS0_17PacketGameStatus1E"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketGameStatus5EPNS0_17PacketGameStatus5E"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetUpdateElapsedDateEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20IsAttractionAddPointEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetAttractionPokeTypeERhS2_"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21IsAttractionDummyDataEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21IsPersonalEventEnableEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData24GetRecommendFacilitiesIdEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID1Ev"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID2Ev"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25GetPersonalEventRecordID3Ev"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26GetPersonalEventQuestionIdEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData27GetRecommendFacilitiesColorEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData28GetAttractionAppearanceStateEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData30GetAttractionPersonalEventFakeEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData30GetAttractionSingleWordMessageEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory1Ev"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory2Ev"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31GetPersonalEventRecordCategory3Ev"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData31IsAttractionPersonalEventEnableEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData33GetRecommendFacilitiesCharacterIdEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEPw"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv"
    .asciz "_ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18IsRecruiterVisibleEv"
    .asciz "_ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager6IsFullENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE"
    .asciz "_ZNK9NetAppLib9JoinFesta28JoinFestaPersonalDataManager8GetCountENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys9GameEventE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x1fcf9.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x1fcfc.
internal_patches:
    cro_patch ((.Lloc_00a510 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_0073a4 - text_start) << 4), 2, 1, 0, 0, 0x10
    cro_patch ((.Lloc_01147c - text_start) << 4), 2, 1, 0, 0, 0x3b8
    cro_patch ((.Lloc_009480 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00be84 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00c098 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch 0x00000101, 2, 1, 0, 0, 0x103c
    cro_patch 0x00000181, 2, 1, 0, 0, 0xc0d
    cro_patch 0x00000201, 2, 1, 0, 0, 0xbf5
    cro_patch 0x00000281, 2, 1, 0, 0, 0x11b5
    cro_patch 0x00000301, 2, 1, 0, 0, 0xe1d
    cro_patch 0x00000381, 2, 1, 0, 0, 0x11a0
    cro_patch 0x00000401, 2, 1, 0, 0, 0xee7
    cro_patch 0x00000481, 2, 1, 0, 0, 0xb21
    cro_patch 0x00000501, 2, 1, 0, 0, 0xe35
    cro_patch 0x00000581, 2, 1, 0, 0, 0xe01
    cro_patch 0x00000601, 2, 1, 0, 0, 0x116c
    cro_patch 0x00000681, 2, 1, 0, 0, 0xebd
    cro_patch 0x00000701, 2, 1, 0, 0, 0xd81
    cro_patch 0x00000781, 2, 1, 0, 0, 0xdad
    cro_patch 0x00000801, 2, 1, 0, 0, 0x1229
    cro_patch 0x00000881, 2, 1, 0, 0, 0xb38
    cro_patch 0x00000901, 2, 1, 0, 0, 0x1144
    cro_patch 0x00000981, 2, 1, 0, 0, 0x1253
    cro_patch 0x00000a01, 2, 1, 0, 0, 0xc78
    cro_patch 0x00000a81, 2, 1, 0, 0, 0xf66
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x10da
    cro_patch 0x00000b81, 2, 1, 0, 0, 0xd96
    cro_patch 0x00000c01, 2, 1, 0, 0, 0xdec
    cro_patch 0x00000c81, 2, 1, 0, 0, 0xdc3
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x1154
    cro_patch 0x00000d81, 2, 1, 0, 0, 0xae0
    cro_patch 0x00000e01, 2, 1, 0, 0, 0xe63
    cro_patch 0x00000e81, 2, 1, 0, 0, 0xaf3
    cro_patch 0x00000f01, 2, 1, 0, 0, 0xe4b
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x1185
    cro_patch 0x00001001, 2, 1, 0, 0, 0xcf2
    cro_patch 0x00001081, 2, 1, 0, 0, 0x10a2
    cro_patch 0x00001101, 2, 1, 0, 0, 0x1097
    cro_patch 0x00001181, 2, 1, 0, 0, 0x10bd
    cro_patch 0x00001201, 2, 1, 0, 0, 0x10ad
    cro_patch 0x00001281, 2, 1, 0, 0, 0x101f
    cro_patch 0x00001301, 2, 1, 0, 0, 0x1014
    cro_patch 0x00001381, 2, 1, 0, 0, 0x11d8
    cro_patch 0x00001401, 2, 1, 0, 0, 0xc6b
    cro_patch 0x00001481, 2, 1, 0, 0, 0xf54
    cro_patch 0x00001501, 2, 1, 0, 0, 0xf77
    cro_patch 0x00001581, 2, 1, 0, 0, 0x1410
    cro_patch 0x00001601, 2, 1, 0, 0, 0x1400
    cro_patch 0x00001681, 2, 1, 0, 0, 0xeb1
    cro_patch 0x00001701, 2, 1, 0, 0, 0xea5
    cro_patch 0x00001781, 2, 1, 0, 0, 0xe91
    cro_patch 0x00001801, 2, 1, 0, 0, 0xe7d
    cro_patch 0x00001881, 2, 1, 0, 0, 0x1212
    cro_patch 0x00001901, 2, 1, 0, 0, 0xd1f
    cro_patch 0x00001981, 2, 1, 0, 0, 0xd08
    cro_patch 0x00001a01, 2, 1, 0, 0, 0x135c
    cro_patch 0x00001a81, 2, 1, 0, 0, 0xc3d
    cro_patch 0x00001b01, 2, 1, 0, 0, 0x10c8
    cro_patch 0x00001b81, 2, 1, 0, 0, 0xfa2
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x1050
    cro_patch 0x00001c81, 2, 1, 0, 0, 0xf87
    cro_patch 0x00001d01, 2, 1, 0, 0, 0xf89
    cro_patch 0x00001d81, 2, 1, 0, 0, 0x1006
    cro_patch 0x00001e01, 2, 1, 0, 0, 0xccc
    cro_patch 0x00001e81, 2, 1, 0, 0, 0x110b
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x1263
    cro_patch 0x00001f81, 2, 1, 0, 0, 0x12f8
    cro_patch 0x00002001, 2, 1, 0, 0, 0x131b
    cro_patch 0x00002081, 2, 1, 0, 0, 0xc9c
    cro_patch 0x00002101, 2, 1, 0, 0, 0xc8a
    cro_patch 0x00002181, 2, 1, 0, 0, 0x106c
    cro_patch 0x00002201, 2, 1, 0, 0, 0xefd
    cro_patch 0x00002281, 2, 1, 0, 0, 0x1382
    cro_patch 0x00002301, 2, 1, 0, 0, 0x11c6
    cro_patch 0x00002381, 2, 1, 0, 0, 0xfd0
    cro_patch 0x00002401, 2, 1, 0, 0, 0xfb6
    cro_patch 0x00002481, 2, 1, 0, 0, 0xfe7
    cro_patch 0x00002501, 2, 1, 0, 0, 0xcb0
    cro_patch 0x00002581, 2, 1, 0, 0, 0xf0d
    cro_patch 0x00002601, 2, 1, 0, 0, 0x136e
    cro_patch 0x00002681, 2, 1, 0, 0, 0xc4d
    cro_patch 0x00002701, 2, 1, 0, 0, 0xb8c
    cro_patch 0x00002781, 2, 1, 0, 0, 0xed5
    cro_patch 0x00002801, 2, 1, 0, 0, 0xb0e
    cro_patch 0x00002881, 2, 1, 0, 0, 0xb73
    cro_patch 0x00002901, 2, 1, 0, 0, 0x139f
    cro_patch 0x00002981, 2, 1, 0, 0, 0xdd6
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x112b
    cro_patch 0x00002a81, 2, 1, 0, 0, 0x102a
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x13ee
    cro_patch 0x00002b81, 2, 1, 0, 0, 0xd36
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x13b9
    cro_patch 0x00002c81, 2, 1, 0, 0, 0xf25
    cro_patch 0x00002d01, 2, 1, 0, 0, 0x1342
    cro_patch 0x00002d81, 2, 1, 0, 0, 0xc25
    cro_patch 0x00002e01, 2, 1, 0, 0, 0x11fa
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x13cf
    cro_patch 0x00002f01, 2, 1, 0, 0, 0x10ef
    cro_patch 0x00002f81, 2, 1, 0, 0, 0x127c
    cro_patch 0x00003001, 2, 1, 0, 0, 0xc5f
    cro_patch 0x00003081, 2, 1, 0, 0, 0x13de
    cro_patch 0x00003101, 2, 1, 0, 0, 0xcdc
    cro_patch 0x00003181, 2, 1, 0, 0, 0xb9c
    cro_patch 0x00003201, 2, 1, 0, 0, 0x12d1
    cro_patch 0x00003281, 2, 1, 0, 0, 0x12c0
    cro_patch 0x00003301, 2, 1, 0, 0, 0x12ad
    cro_patch 0x00003381, 2, 1, 0, 0, 0x129b
    cro_patch 0x00003401, 2, 1, 0, 0, 0x1285
    cro_patch 0x00003481, 2, 1, 0, 0, 0x11e7
    cro_patch 0x00003501, 2, 1, 0, 0, 0x123f
    cro_patch 0x00003581, 2, 1, 0, 0, 0xb62
    cro_patch 0x00003601, 2, 1, 0, 0, 0xbc7
    cro_patch 0x00003681, 2, 1, 0, 0, 0xbdd
    cro_patch 0x00003701, 2, 1, 0, 0, 0xbb2
    cro_patch 0x00003781, 2, 1, 0, 0, 0x1081
    cro_patch 0x00003801, 2, 1, 0, 0, 0xd6d
    cro_patch 0x00003881, 2, 1, 0, 0, 0xd47
    cro_patch 0x00003901, 2, 1, 0, 0, 0xd5a
    cro_patch 0x00003981, 2, 1, 0, 0, 0xf3b
    cro_patch 0x00003a01, 2, 1, 0, 0, 0x12e3
    cro_patch 0x00003a81, 2, 1, 0, 0, 0xb4f
    cro_patch ((.Lloc_00a50c - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_0136a8 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_00e804 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00ec60 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00f0e0 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00f53c - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_00f9bc - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00ffd8 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0105f4 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_010c10 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_01122c - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_0116f8 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_011b78 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_012194 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_0125f0 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_012a70 - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_01308c - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_013b04 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_013f84 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_0143e0 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_014588 - text_start) << 4), 2, 0, 0, 0, 0xe298
    cro_patch ((.Lloc_014590 - text_start) << 4), 2, 0, 0, 0, 0xe8b4
    cro_patch ((.Lloc_01458c - text_start) << 4), 2, 0, 0, 0, 0xeb74
    cro_patch ((.Lloc_014594 - text_start) << 4), 2, 0, 0, 0, 0xf190
    cro_patch ((.Lloc_014574 - text_start) << 4), 2, 0, 0, 0, 0xf450
    cro_patch ((.Lloc_014584 - text_start) << 4), 2, 0, 0, 0, 0xfa6c
    cro_patch ((.Lloc_01459c - text_start) << 4), 2, 0, 0, 0, 0x10088
    cro_patch ((.Lloc_014580 - text_start) << 4), 2, 0, 0, 0, 0x106a4
    cro_patch ((.Lloc_0145bc - text_start) << 4), 2, 0, 0, 0, 0x10cc0
    cro_patch ((.Lloc_0145ac - text_start) << 4), 2, 0, 0, 0, 0x1134c
    cro_patch ((.Lloc_01457c - text_start) << 4), 2, 0, 0, 0, 0x1160c
    cro_patch ((.Lloc_0145b0 - text_start) << 4), 2, 0, 0, 0, 0x11c28
    cro_patch ((.Lloc_0145a8 - text_start) << 4), 2, 0, 0, 0, 0x12244
    cro_patch ((.Lloc_0145b8 - text_start) << 4), 2, 0, 0, 0, 0x12504
    cro_patch ((.Lloc_0145a0 - text_start) << 4), 2, 0, 0, 0, 0x12b20
    cro_patch ((.Lloc_0145a4 - text_start) << 4), 2, 0, 0, 0, 0x1313c
    cro_patch ((.Lloc_014598 - text_start) << 4), 2, 0, 0, 0, 0x13758
    cro_patch ((.Lloc_014578 - text_start) << 4), 2, 0, 0, 0, 0x13a18
    cro_patch ((.Lloc_0145b4 - text_start) << 4), 2, 0, 0, 0, 0x14034
    cro_patch ((.Lloc_000ffc - text_start) << 4), 2, 0, 0, 0, 0xf18
    cro_patch ((.Lloc_001000 - text_start) << 4), 2, 0, 0, 0, 0xf8c
    cro_patch ((.Lloc_001004 - text_start) << 4), 2, 0, 0, 0, 0xfc8
    cro_patch ((.Lloc_001008 - text_start) << 4), 2, 0, 0, 0, 0x1008
    cro_patch ((.Lloc_00100c - text_start) << 4), 2, 0, 0, 0, 0x1048
    cro_patch ((.Lloc_001010 - text_start) << 4), 2, 0, 0, 0, 0x105c
    cro_patch ((.Lloc_001014 - text_start) << 4), 2, 0, 0, 0, 0x10a8
    cro_patch ((.Lloc_001018 - text_start) << 4), 2, 0, 0, 0, 0x1100
    cro_patch ((.Lloc_00101c - text_start) << 4), 2, 0, 0, 0, 0x1140
    cro_patch ((.Lloc_001020 - text_start) << 4), 2, 0, 0, 0, 0x1234
    cro_patch ((.Lloc_001024 - text_start) << 4), 2, 0, 0, 0, 0x1280
    cro_patch ((.Lloc_001028 - text_start) << 4), 2, 0, 0, 0, 0x12f4
    cro_patch ((.Lloc_00102c - text_start) << 4), 2, 0, 0, 0, 0x1368
    cro_patch ((.Lloc_001030 - text_start) << 4), 2, 0, 0, 0, 0x13c0
    cro_patch ((.Lloc_001034 - text_start) << 4), 2, 0, 0, 0, 0x1400
    cro_patch ((.Lloc_001038 - text_start) << 4), 2, 0, 0, 0, 0x1440
    cro_patch ((.Lloc_00103c - text_start) << 4), 2, 0, 0, 0, 0x14a4
    cro_patch ((.Lloc_001040 - text_start) << 4), 2, 0, 0, 0, 0x1508
    cro_patch ((.Lloc_001044 - text_start) << 4), 2, 0, 0, 0, 0x156c
    cro_patch ((.Lloc_001048 - text_start) << 4), 2, 0, 0, 0, 0x15dc
    cro_patch ((.Lloc_00104c - text_start) << 4), 2, 0, 0, 0, 0x1630
    cro_patch ((.Lloc_001050 - text_start) << 4), 2, 0, 0, 0, 0x1670
    cro_patch ((.Lloc_001054 - text_start) << 4), 2, 0, 0, 0, 0x16cc
    cro_patch ((.Lloc_001058 - text_start) << 4), 2, 0, 0, 0, 0x1760
    cro_patch ((.Lloc_00105c - text_start) << 4), 2, 0, 0, 0, 0x17a0
    cro_patch ((.Lloc_001060 - text_start) << 4), 2, 0, 0, 0, 0x17e0
    cro_patch ((.Lloc_001064 - text_start) << 4), 2, 0, 0, 0, 0x18e0
    cro_patch ((.Lloc_001068 - text_start) << 4), 2, 0, 0, 0, 0x1928
    cro_patch ((.Lloc_00106c - text_start) << 4), 2, 0, 0, 0, 0x1968
    cro_patch ((.Lloc_001070 - text_start) << 4), 2, 0, 0, 0, 0x1a78
    cro_patch ((.Lloc_001074 - text_start) << 4), 2, 0, 0, 0, 0x1ae8
    cro_patch ((.Lloc_001078 - text_start) << 4), 2, 0, 0, 0, 0x1b28
    cro_patch ((.Lloc_00107c - text_start) << 4), 2, 0, 0, 0, 0x1b68
    cro_patch ((.Lloc_001080 - text_start) << 4), 2, 0, 0, 0, 0x1ba8
    cro_patch ((.Lloc_001084 - text_start) << 4), 2, 0, 0, 0, 0x1c10
    cro_patch ((.Lloc_001088 - text_start) << 4), 2, 0, 0, 0, 0x1c24
    cro_patch ((.Lloc_00108c - text_start) << 4), 2, 0, 0, 0, 0x1c40
    cro_patch ((.Lloc_001090 - text_start) << 4), 2, 0, 0, 0, 0x1c54
    cro_patch ((.Lloc_001094 - text_start) << 4), 2, 0, 0, 0, 0x1c94
    cro_patch ((.Lloc_001878 - text_start) << 4), 2, 0, 0, 0, 0x1740
    cro_patch ((.Lloc_00187c - text_start) << 4), 2, 0, 0, 0, 0x1714
    cro_patch ((.Lloc_001880 - text_start) << 4), 2, 0, 0, 0, 0x171c
    cro_patch ((.Lloc_001884 - text_start) << 4), 2, 0, 0, 0, 0x1724
    cro_patch ((.Lloc_001888 - text_start) << 4), 2, 0, 0, 0, 0x172c
    cro_patch ((.Lloc_00188c - text_start) << 4), 2, 0, 0, 0, 0x1734
    cro_patch ((.Lloc_001890 - text_start) << 4), 2, 0, 0, 0, 0x173c
    cro_patch ((.Lloc_00198c - text_start) << 4), 2, 0, 0, 0, 0x1848
    cro_patch ((.Lloc_001990 - text_start) << 4), 2, 0, 0, 0, 0x1824
    cro_patch ((.Lloc_001994 - text_start) << 4), 2, 0, 0, 0, 0x182c
    cro_patch ((.Lloc_001998 - text_start) << 4), 2, 0, 0, 0, 0x1834
    cro_patch ((.Lloc_00199c - text_start) << 4), 2, 0, 0, 0, 0x183c
    cro_patch ((.Lloc_0019a0 - text_start) << 4), 2, 0, 0, 0, 0x1844
    cro_patch ((.Lloc_001b24 - text_start) << 4), 2, 0, 0, 0, 0x19bc
    cro_patch ((.Lloc_001b28 - text_start) << 4), 2, 0, 0, 0, 0x19e0
    cro_patch ((.Lloc_001b2c - text_start) << 4), 2, 0, 0, 0, 0x19c4
    cro_patch ((.Lloc_001b30 - text_start) << 4), 2, 0, 0, 0, 0x19cc
    cro_patch ((.Lloc_001b34 - text_start) << 4), 2, 0, 0, 0, 0x19d4
    cro_patch ((.Lloc_001b38 - text_start) << 4), 2, 0, 0, 0, 0x19dc
    cro_patch ((.Lloc_0025e0 - text_start) << 4), 2, 0, 0, 0, 0x24d8
    cro_patch ((.Lloc_0025e4 - text_start) << 4), 2, 0, 0, 0, 0x24d8
    cro_patch ((.Lloc_0025e8 - text_start) << 4), 2, 0, 0, 0, 0x24d8
    cro_patch ((.Lloc_0025ec - text_start) << 4), 2, 0, 0, 0, 0x24ac
    cro_patch ((.Lloc_0025f0 - text_start) << 4), 2, 0, 0, 0, 0x24ac
    cro_patch ((.Lloc_0025f4 - text_start) << 4), 2, 0, 0, 0, 0x24ac
    cro_patch ((.Lloc_0025f8 - text_start) << 4), 2, 0, 0, 0, 0x24d8
    cro_patch ((.Lloc_0025fc - text_start) << 4), 2, 0, 0, 0, 0x24d8
    cro_patch ((.Lloc_002600 - text_start) << 4), 2, 0, 0, 0, 0x24ac
    cro_patch ((.Lloc_002604 - text_start) << 4), 2, 0, 0, 0, 0x24ac
    cro_patch ((.Lloc_002608 - text_start) << 4), 2, 0, 0, 0, 0x2498
    cro_patch ((.Lloc_00260c - text_start) << 4), 2, 0, 0, 0, 0x24ac
    cro_patch ((.Lloc_002610 - text_start) << 4), 2, 0, 0, 0, 0x24ac
    cro_patch ((.Lloc_002614 - text_start) << 4), 2, 0, 0, 0, 0x24d8
    cro_patch ((.Lloc_002a50 - text_start) << 4), 2, 0, 0, 0, 0x28e8
    cro_patch ((.Lloc_002a54 - text_start) << 4), 2, 0, 0, 0, 0x28f0
    cro_patch ((.Lloc_002a58 - text_start) << 4), 2, 0, 0, 0, 0x28f8
    cro_patch ((.Lloc_002a5c - text_start) << 4), 2, 0, 0, 0, 0x2900
    cro_patch ((.Lloc_002a60 - text_start) << 4), 2, 0, 0, 0, 0x2908
    cro_patch ((.Lloc_002a64 - text_start) << 4), 2, 0, 0, 0, 0x2910
    cro_patch ((.Lloc_0033dc - text_start) << 4), 2, 0, 0, 0, 0x3278
    cro_patch ((.Lloc_0033e0 - text_start) << 4), 2, 0, 0, 0, 0x3280
    cro_patch ((.Lloc_0033e4 - text_start) << 4), 2, 0, 0, 0, 0x3288
    cro_patch ((.Lloc_0033e8 - text_start) << 4), 2, 0, 0, 0, 0x3290
    cro_patch ((.Lloc_0033ec - text_start) << 4), 2, 0, 0, 0, 0x3298
    cro_patch ((.Lloc_0033f0 - text_start) << 4), 2, 0, 0, 0, 0x32a0
    cro_patch ((.Lloc_0033f4 - text_start) << 4), 2, 0, 0, 0, 0x32a8
    cro_patch ((.Lloc_00404c - text_start) << 4), 2, 0, 0, 0, 0x3ee4
    cro_patch ((.Lloc_004050 - text_start) << 4), 2, 0, 0, 0, 0x3eec
    cro_patch ((.Lloc_004054 - text_start) << 4), 2, 0, 0, 0, 0x3eec
    cro_patch ((.Lloc_004058 - text_start) << 4), 2, 0, 0, 0, 0x3ef4
    cro_patch ((.Lloc_00405c - text_start) << 4), 2, 0, 0, 0, 0x3ef4
    cro_patch ((.Lloc_004060 - text_start) << 4), 2, 0, 0, 0, 0x3ef4
    cro_patch ((.Lloc_004c3c - text_start) << 4), 2, 0, 0, 0, 0x4b0c
    cro_patch ((.Lloc_004c40 - text_start) << 4), 2, 0, 0, 0, 0x4b20
    cro_patch ((.Lloc_004c44 - text_start) << 4), 2, 0, 0, 0, 0x4adc
    cro_patch ((.Lloc_004c48 - text_start) << 4), 2, 0, 0, 0, 0x4ae4
    cro_patch ((.Lloc_004c4c - text_start) << 4), 2, 0, 0, 0, 0x4aec
    cro_patch ((.Lloc_004c50 - text_start) << 4), 2, 0, 0, 0, 0x4af4
    cro_patch ((.Lloc_004c54 - text_start) << 4), 2, 0, 0, 0, 0x4afc
    cro_patch ((.Lloc_004c58 - text_start) << 4), 2, 0, 0, 0, 0x4b04
    cro_patch ((.Lloc_0052e4 - text_start) << 4), 2, 0, 0, 0, 0x51ac
    cro_patch ((.Lloc_0052e8 - text_start) << 4), 2, 0, 0, 0, 0x5180
    cro_patch ((.Lloc_0052ec - text_start) << 4), 2, 0, 0, 0, 0x5188
    cro_patch ((.Lloc_0052f0 - text_start) << 4), 2, 0, 0, 0, 0x5190
    cro_patch ((.Lloc_0052f4 - text_start) << 4), 2, 0, 0, 0, 0x5198
    cro_patch ((.Lloc_0052f8 - text_start) << 4), 2, 0, 0, 0, 0x51a0
    cro_patch ((.Lloc_0052fc - text_start) << 4), 2, 0, 0, 0, 0x51a8
    cro_patch ((.Lloc_005694 - text_start) << 4), 2, 0, 0, 0, 0x5554
    cro_patch ((.Lloc_005698 - text_start) << 4), 2, 0, 0, 0, 0x555c
    cro_patch ((.Lloc_00569c - text_start) << 4), 2, 0, 0, 0, 0x5564
    cro_patch ((.Lloc_0056a0 - text_start) << 4), 2, 0, 0, 0, 0x556c
    cro_patch ((.Lloc_0056a4 - text_start) << 4), 2, 0, 0, 0, 0x5574
    cro_patch ((.Lloc_0056a8 - text_start) << 4), 2, 0, 0, 0, 0x557c
    cro_patch ((.Lloc_0056ac - text_start) << 4), 2, 0, 0, 0, 0x5584
    cro_patch ((.Lloc_0056b0 - text_start) << 4), 2, 0, 0, 0, 0x558c
    cro_patch ((.Lloc_0056b4 - text_start) << 4), 2, 0, 0, 0, 0x5594
    cro_patch ((.Lloc_0056b8 - text_start) << 4), 2, 0, 0, 0, 0x559c
    cro_patch ((.Lloc_0056bc - text_start) << 4), 2, 0, 0, 0, 0x55a4
    cro_patch ((.Lloc_0056c0 - text_start) << 4), 2, 0, 0, 0, 0x55ac
    cro_patch ((.Lloc_0056c4 - text_start) << 4), 2, 0, 0, 0, 0x55b4
    cro_patch ((.Lloc_0056c8 - text_start) << 4), 2, 0, 0, 0, 0x55bc
    cro_patch ((.Lloc_0056cc - text_start) << 4), 2, 0, 0, 0, 0x55c4
    cro_patch ((.Lloc_0056d0 - text_start) << 4), 2, 0, 0, 0, 0x55cc
    cro_patch ((.Lloc_0059d8 - text_start) << 4), 2, 0, 0, 0, 0x58c0
    cro_patch ((.Lloc_0059dc - text_start) << 4), 2, 0, 0, 0, 0x5894
    cro_patch ((.Lloc_0059e0 - text_start) << 4), 2, 0, 0, 0, 0x589c
    cro_patch ((.Lloc_0059e4 - text_start) << 4), 2, 0, 0, 0, 0x58a4
    cro_patch ((.Lloc_0059e8 - text_start) << 4), 2, 0, 0, 0, 0x58ac
    cro_patch ((.Lloc_0059ec - text_start) << 4), 2, 0, 0, 0, 0x58b4
    cro_patch ((.Lloc_0059f0 - text_start) << 4), 2, 0, 0, 0, 0x58bc
    cro_patch ((.Lloc_005b50 - text_start) << 4), 2, 0, 0, 0, 0x5adc
    cro_patch ((.Lloc_005b54 - text_start) << 4), 2, 0, 0, 0, 0x5ae4
    cro_patch ((.Lloc_005b58 - text_start) << 4), 2, 0, 0, 0, 0x5aec
    cro_patch ((.Lloc_005b5c - text_start) << 4), 2, 0, 0, 0, 0x5af4
    cro_patch ((.Lloc_005b60 - text_start) << 4), 2, 0, 0, 0, 0x5afc
    cro_patch ((.Lloc_005b64 - text_start) << 4), 2, 0, 0, 0, 0x5b04
    cro_patch ((.Lloc_005b68 - text_start) << 4), 2, 0, 0, 0, 0x5b0c
    cro_patch ((.Lloc_005b6c - text_start) << 4), 2, 0, 0, 0, 0x5b14
    cro_patch ((.Lloc_005b70 - text_start) << 4), 2, 0, 0, 0, 0x5b1c
    cro_patch ((.Lloc_005b74 - text_start) << 4), 2, 0, 0, 0, 0x5b24
    cro_patch ((.Lloc_005b78 - text_start) << 4), 2, 0, 0, 0, 0x5b2c
    cro_patch ((.Lloc_005b7c - text_start) << 4), 2, 0, 0, 0, 0x5b34
    cro_patch ((.Lloc_005b80 - text_start) << 4), 2, 0, 0, 0, 0x5b3c
    cro_patch ((.Lloc_005b84 - text_start) << 4), 2, 0, 0, 0, 0x5b44
    cro_patch ((.Lloc_005b88 - text_start) << 4), 2, 0, 0, 0, 0x5b4c
    cro_patch ((.Lloc_005b8c - text_start) << 4), 2, 0, 0, 0, 0x5b54
    cro_patch ((.Lloc_005b9c - text_start) << 4), 2, 0, 0, 0, 0x5a5c
    cro_patch ((.Lloc_005ba0 - text_start) << 4), 2, 0, 0, 0, 0x5a64
    cro_patch ((.Lloc_005ba4 - text_start) << 4), 2, 0, 0, 0, 0x5a6c
    cro_patch ((.Lloc_005ba8 - text_start) << 4), 2, 0, 0, 0, 0x5a74
    cro_patch ((.Lloc_005bac - text_start) << 4), 2, 0, 0, 0, 0x5a7c
    cro_patch ((.Lloc_005bb0 - text_start) << 4), 2, 0, 0, 0, 0x5a84
    cro_patch ((.Lloc_005bb4 - text_start) << 4), 2, 0, 0, 0, 0x5a8c
    cro_patch ((.Lloc_005bb8 - text_start) << 4), 2, 0, 0, 0, 0x5a94
    cro_patch ((.Lloc_005bbc - text_start) << 4), 2, 0, 0, 0, 0x5a9c
    cro_patch ((.Lloc_005bc0 - text_start) << 4), 2, 0, 0, 0, 0x5aa4
    cro_patch ((.Lloc_005bc4 - text_start) << 4), 2, 0, 0, 0, 0x5aac
    cro_patch ((.Lloc_005bc8 - text_start) << 4), 2, 0, 0, 0, 0x5ab4
    cro_patch ((.Lloc_005bcc - text_start) << 4), 2, 0, 0, 0, 0x5abc
    cro_patch ((.Lloc_005bd0 - text_start) << 4), 2, 0, 0, 0, 0x5ac4
    cro_patch ((.Lloc_005bd4 - text_start) << 4), 2, 0, 0, 0, 0x5acc
    cro_patch ((.Lloc_005bd8 - text_start) << 4), 2, 0, 0, 0, 0x5ad4
    cro_patch ((.Lloc_0068ec - text_start) << 4), 2, 0, 0, 0, 0x67b4
    cro_patch ((.Lloc_0068f0 - text_start) << 4), 2, 0, 0, 0, 0x6788
    cro_patch ((.Lloc_0068f4 - text_start) << 4), 2, 0, 0, 0, 0x6790
    cro_patch ((.Lloc_0068f8 - text_start) << 4), 2, 0, 0, 0, 0x6798
    cro_patch ((.Lloc_0068fc - text_start) << 4), 2, 0, 0, 0, 0x67a0
    cro_patch ((.Lloc_006900 - text_start) << 4), 2, 0, 0, 0, 0x67a8
    cro_patch ((.Lloc_006904 - text_start) << 4), 2, 0, 0, 0, 0x67b0
    cro_patch ((.Lloc_006a1c - text_start) << 4), 2, 0, 0, 0, 0x68e4
    cro_patch ((.Lloc_006a20 - text_start) << 4), 2, 0, 0, 0, 0x68b8
    cro_patch ((.Lloc_006a24 - text_start) << 4), 2, 0, 0, 0, 0x68c0
    cro_patch ((.Lloc_006a28 - text_start) << 4), 2, 0, 0, 0, 0x68c8
    cro_patch ((.Lloc_006a2c - text_start) << 4), 2, 0, 0, 0, 0x68d0
    cro_patch ((.Lloc_006a30 - text_start) << 4), 2, 0, 0, 0, 0x68d8
    cro_patch ((.Lloc_006a34 - text_start) << 4), 2, 0, 0, 0, 0x68e0
    cro_patch ((.Lloc_008e5c - text_start) << 4), 2, 0, 0, 0, 0x8cf8
    cro_patch ((.Lloc_008e60 - text_start) << 4), 2, 0, 0, 0, 0x8d38
    cro_patch ((.Lloc_008e64 - text_start) << 4), 2, 0, 0, 0, 0x8d84
    cro_patch ((.Lloc_008e68 - text_start) << 4), 2, 0, 0, 0, 0x8dec
    cro_patch ((.Lloc_008e6c - text_start) << 4), 2, 0, 0, 0, 0x8e4c
    cro_patch ((.Lloc_008e70 - text_start) << 4), 2, 0, 0, 0, 0x8ea0
    cro_patch ((.Lloc_008e74 - text_start) << 4), 2, 0, 0, 0, 0x8eec
    cro_patch ((.Lloc_0098f4 - text_start) << 4), 2, 0, 0, 0, 0x9788
    cro_patch ((.Lloc_0098f8 - text_start) << 4), 2, 0, 0, 0, 0x979c
    cro_patch ((.Lloc_0098fc - text_start) << 4), 2, 0, 0, 0, 0x97b8
    cro_patch ((.Lloc_009900 - text_start) << 4), 2, 0, 0, 0, 0x97dc
    cro_patch ((.Lloc_009904 - text_start) << 4), 2, 0, 0, 0, 0x97cc
    cro_patch ((.Lloc_00a23c - text_start) << 4), 2, 0, 0, 0, 0xa1b0
    cro_patch ((.Lloc_00a240 - text_start) << 4), 2, 0, 0, 0, 0xa208
    cro_patch ((.Lloc_00a244 - text_start) << 4), 2, 0, 0, 0, 0xa208
    cro_patch ((.Lloc_00a248 - text_start) << 4), 2, 0, 0, 0, 0xa1d0
    cro_patch ((.Lloc_00a24c - text_start) << 4), 2, 0, 0, 0, 0xa208
    cro_patch ((.Lloc_00a250 - text_start) << 4), 2, 0, 0, 0, 0xa208
    cro_patch ((.Lloc_00a254 - text_start) << 4), 2, 0, 0, 0, 0xa1ec
    cro_patch ((.Lloc_00a5c8 - text_start) << 4), 2, 0, 0, 0, 0xa464
    cro_patch ((.Lloc_00a5cc - text_start) << 4), 2, 0, 0, 0, 0xa474
    cro_patch ((.Lloc_00a5d0 - text_start) << 4), 2, 0, 0, 0, 0xa484
    cro_patch ((.Lloc_00a5d4 - text_start) << 4), 2, 0, 0, 0, 0xa494
    cro_patch ((.Lloc_00a5d8 - text_start) << 4), 2, 0, 0, 0, 0xa4a4
    cro_patch ((.Lloc_00a5dc - text_start) << 4), 2, 0, 0, 0, 0xa4b4
    cro_patch ((.Lloc_00a5e0 - text_start) << 4), 2, 0, 0, 0, 0xa4c4
    cro_patch ((.Lloc_00b26c - text_start) << 4), 2, 0, 0, 0, 0xb108
    cro_patch ((.Lloc_00b270 - text_start) << 4), 2, 0, 0, 0, 0xb1b0
    cro_patch ((.Lloc_00b274 - text_start) << 4), 2, 0, 0, 0, 0xb1c8
    cro_patch ((.Lloc_00b278 - text_start) << 4), 2, 0, 0, 0, 0xb21c
    cro_patch ((.Lloc_00b27c - text_start) << 4), 2, 0, 0, 0, 0xb324
    cro_patch ((.Lloc_00b280 - text_start) << 4), 2, 0, 0, 0, 0xb428
    cro_patch ((.Lloc_00b284 - text_start) << 4), 2, 0, 0, 0, 0xb440
    cro_patch ((.Lloc_00d190 - text_start) << 4), 2, 0, 0, 0, 0xd02c
    cro_patch ((.Lloc_00d194 - text_start) << 4), 2, 0, 0, 0, 0xd034
    cro_patch ((.Lloc_00d198 - text_start) << 4), 2, 0, 0, 0, 0xd03c
    cro_patch ((.Lloc_00d19c - text_start) << 4), 2, 0, 0, 0, 0xd00c
    cro_patch ((.Lloc_00d1a0 - text_start) << 4), 2, 0, 0, 0, 0xd044
    cro_patch ((.Lloc_00d1a4 - text_start) << 4), 2, 0, 0, 0, 0xd04c
    cro_patch ((.Lloc_00d1a8 - text_start) << 4), 2, 0, 0, 0, 0xd054
    cro_patch ((.Lloc_00d228 - text_start) << 4), 2, 0, 0, 0, 0xd0c4
    cro_patch ((.Lloc_00d22c - text_start) << 4), 2, 0, 0, 0, 0xd0cc
    cro_patch ((.Lloc_00d230 - text_start) << 4), 2, 0, 0, 0, 0xd0d4
    cro_patch ((.Lloc_00d234 - text_start) << 4), 2, 0, 0, 0, 0xd0dc
    cro_patch ((.Lloc_00d238 - text_start) << 4), 2, 0, 0, 0, 0xd0e4
    cro_patch ((.Lloc_00d23c - text_start) << 4), 2, 0, 0, 0, 0xd0ec
    cro_patch ((.Lloc_00d240 - text_start) << 4), 2, 0, 0, 0, 0xd0f4
    cro_patch ((.Lloc_00d464 - text_start) << 4), 2, 0, 0, 0, 0xd31c
    cro_patch ((.Lloc_00d468 - text_start) << 4), 2, 0, 0, 0, 0xd324
    cro_patch ((.Lloc_00d46c - text_start) << 4), 2, 0, 0, 0, 0xd32c
    cro_patch ((.Lloc_00d470 - text_start) << 4), 2, 0, 0, 0, 0xd334
    cro_patch ((.Lloc_00d474 - text_start) << 4), 2, 0, 0, 0, 0xd33c
    cro_patch ((.Lloc_00d478 - text_start) << 4), 2, 0, 0, 0, 0xd344
    cro_patch ((.Lloc_00d47c - text_start) << 4), 2, 0, 0, 0, 0xd34c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x1431c
    cro_patch 0x001430c0, 2, 0, 0, 0, 0x14324
    cro_patch 0x00143100, 2, 0, 0, 0, 0x1432c
    cro_patch 0x00143140, 2, 0, 0, 0, 0x14338
    cro_patch 0x00143180, 2, 0, 0, 0, 0x14348
    cro_patch ((.Lloc_006444 - text_start) << 4), 2, 0, 0, 0, 0xb28
    cro_patch ((.Lloc_00a560 - text_start) << 4), 2, 0, 0, 0, 0xb28
    cro_patch ((.Lloc_00e360 - text_start) << 4), 2, 0, 0, 0, 0xb28
    cro_patch 0x00009341, 2, 0, 0, 0, 0x143a0
    cro_patch 0x00009301, 2, 0, 0, 0, 0x143a4
    cro_patch ((.Lloc_0083e4 - text_start) << 4), 2, 0, 0, 0, 0x143a8
    cro_patch ((.Lloc_00ba0c - text_start) << 4), 2, 0, 0, 0, 0x143c4
    cro_patch ((.Lloc_0083e8 - text_start) << 4), 2, 0, 0, 0, 0x143dc
    cro_patch 0x000010c1, 2, 0, 0, 0, 0xb4c
    cro_patch 0x000011c1, 2, 0, 0, 0, 0xb78
    cro_patch 0x00001341, 2, 0, 0, 0, 0xb94
    cro_patch 0x000012c1, 2, 0, 0, 0, 0xbb0
    cro_patch 0x00001141, 2, 0, 0, 0, 0xbe0
    cro_patch 0x00003041, 2, 0, 0, 0, 0xc0c
    cro_patch 0x00001741, 2, 0, 0, 0, 0xc50
    cro_patch 0x000016c1, 2, 0, 0, 0, 0xc6c
    cro_patch 0x00001441, 2, 0, 0, 0, 0xc9c
    cro_patch 0x00001dc1, 2, 0, 0, 0, 0xd04
    cro_patch 0x000013c1, 2, 0, 0, 0, 0x1de8
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x1e18
    cro_patch 0x00001541, 2, 0, 0, 0, 0x1f74
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x2094
    cro_patch 0x00002741, 2, 0, 0, 0, 0x219c
    cro_patch 0x00001241, 2, 0, 0, 0, 0x21e4
    cro_patch 0x00002241, 2, 0, 0, 0, 0x2200
    cro_patch 0x00001641, 2, 0, 0, 0, 0x22a4
    cro_patch 0x00001ac1, 2, 0, 0, 0, 0x22f8
    cro_patch 0x00001e41, 2, 0, 0, 0, 0x2360
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x2604
    cro_patch 0x00000941, 2, 0, 0, 0, 0x26b4
    cro_patch 0x00002bc1, 2, 0, 0, 0, 0x2758
    cro_patch 0x000035c1, 2, 0, 0, 0, 0x27a8
    cro_patch 0x000015c1, 2, 0, 0, 0, 0x2818
    cro_patch 0x000032c1, 2, 0, 0, 0, 0x2868
    cro_patch 0x00000ac1, 2, 0, 0, 0, 0x2898
    cro_patch 0x000002c1, 2, 0, 0, 0, 0x29b4
    cro_patch 0x00002341, 2, 0, 0, 0, 0x2a60
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x2a74
    cro_patch 0x00002b41, 2, 0, 0, 0, 0x2b24
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x2c70
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x2cb0
    cro_patch 0x000027c1, 2, 0, 0, 0, 0x2d3c
    cro_patch 0x000014c1, 2, 0, 0, 0, 0x2d84
    cro_patch 0x00002141, 2, 0, 0, 0, 0x2da8
    cro_patch 0x00001a41, 2, 0, 0, 0, 0x2dd8
    cro_patch 0x00003241, 2, 0, 0, 0, 0x2eb8
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x2ee8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x2f18
    cro_patch 0x000038c1, 2, 0, 0, 0, 0x2fec
    cro_patch 0x00002841, 2, 0, 0, 0, 0x3028
    cro_patch 0x000034c1, 2, 0, 0, 0, 0x3094
    cro_patch 0x00003941, 2, 0, 0, 0, 0x3148
    cro_patch 0x00003341, 2, 0, 0, 0, 0x314c
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x317c
    cro_patch 0x00000dc1, 2, 0, 0, 0, 0x322c
    cro_patch 0x00003841, 2, 0, 0, 0, 0x3350
    cro_patch 0x00002641, 2, 0, 0, 0, 0x338c
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x33d0
    cro_patch 0x00001841, 2, 0, 0, 0, 0x3400
    cro_patch 0x00003541, 2, 0, 0, 0, 0x341c
    cro_patch 0x00000141, 2, 0, 0, 0, 0x35cc
    cro_patch 0x00001bc1, 2, 0, 0, 0, 0x353c
    cro_patch 0x000017c1, 2, 0, 0, 0, 0x359c
    cro_patch 0x00003a41, 2, 0, 0, 0, 0x48d4
    cro_patch 0x000021c1, 2, 0, 0, 0, 0x49cc
    cro_patch 0x00003741, 2, 0, 0, 0, 0x49d8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x4a04
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x4a88
    cro_patch 0x00000c41, 2, 0, 0, 0, 0x4ba8
    cro_patch 0x000003c1, 2, 0, 0, 0, 0x4c58
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x4d04
    cro_patch 0x00002cc1, 2, 0, 0, 0, 0x4d38
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x4d9c
    cro_patch 0x00003141, 2, 0, 0, 0, 0x4de4
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x4ed8
    cro_patch 0x00003641, 2, 0, 0, 0, 0x4f24
    cro_patch 0x00003441, 2, 0, 0, 0, 0x4f4c
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x4f7c
    cro_patch 0x000007c1, 2, 0, 0, 0, 0x4fb0
    cro_patch 0x00000541, 2, 0, 0, 0, 0x500c
    cro_patch 0x00000441, 2, 0, 0, 0, 0x50ec
    cro_patch 0x00001041, 2, 0, 0, 0, 0x51d0
    cro_patch 0x00000841, 2, 0, 0, 0, 0x5368
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x566c
    cro_patch 0x000019c1, 2, 0, 0, 0, 0x56d4
    cro_patch 0x00001941, 2, 0, 0, 0, 0x5714
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x577c
    cro_patch 0x000004c1, 2, 0, 0, 0, 0x57b0
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x58e0
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x593c
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x5c18
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x5c28
    cro_patch 0x000001c1, 2, 0, 0, 0, 0x5f6c
    cro_patch 0x00000241, 2, 0, 0, 0, 0x6064
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x5c50
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x5c78
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x5d14
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x5d50
    cro_patch 0x00000f41, 2, 0, 0, 0, 0x5e04
    cro_patch 0x00000341, 2, 0, 0, 0, 0x5eb8
    cro_patch 0x000028c1, 2, 0, 0, 0, 0x62e4
    cro_patch 0x00002a41, 2, 0, 0, 0, 0x632c
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x6374
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x63c4
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x6438
    cro_patch 0x00000641, 2, 0, 0, 0, 0x6598
    cro_patch 0x00002441, 2, 0, 0, 0, 0x667c
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x66a8
    cro_patch 0x00002941, 2, 0, 0, 0, 0x66f0
    cro_patch 0x00000e41, 2, 0, 0, 0, 0x6738
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x683c
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x6868
    cro_patch 0x00000fc1, 2, 0, 0, 0, 0x696c
    cro_patch 0x00002541, 2, 0, 0, 0, 0x6a24
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x6a48
    cro_patch 0x00001c41, 2, 0, 0, 0, 0x6a6c
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x6a88
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x6ba4
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x6bb8
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x6d98
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x6f20
    cro_patch 0x00002041, 2, 0, 0, 0, 0x6f7c
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x6fe4
    cro_patch 0x00003ac1, 2, 0, 0, 0, 0x70e8
    cro_patch 0x00009441, 2, 0, 0, 0, 0x769c
    cro_patch 0x00009401, 2, 0, 0, 0, 0x7708
    cro_patch 0x00009501, 2, 0, 0, 0, 0xaf30
    cro_patch 0x00009601, 2, 0, 0, 0, 0x88f8
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x8908
    cro_patch 0x00009701, 2, 0, 0, 0, 0x9168
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x916c
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x9560
    cro_patch 0x00009841, 2, 0, 0, 0, 0x9608
    cro_patch 0x00009801, 2, 0, 0, 0, 0x960c
    cro_patch 0x00009981, 2, 0, 0, 0, 0x9680
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x9688
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x968c
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x9690
    cro_patch 0x00009941, 2, 0, 0, 0, 0x97f8
    cro_patch 0x00009901, 2, 0, 0, 0, 0x9808
    cro_patch 0x00009b81, 2, 0, 0, 0, 0xb984
    cro_patch 0x00009b41, 2, 0, 0, 0, 0xb988
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0xb98c
    cro_patch 0x00009d81, 2, 0, 0, 0, 0xb994
    cro_patch 0x00009d01, 2, 0, 0, 0, 0xb998
    cro_patch 0x00009d41, 2, 0, 0, 0, 0xb99c
    cro_patch 0x00009c81, 2, 0, 0, 0, 0xbb1c
    cro_patch 0x00009c41, 2, 0, 0, 0, 0xbb2c
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0xbb30
    cro_patch 0x00009e81, 2, 0, 0, 0, 0xbb74
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0xc044
    cro_patch 0x00009f81, 2, 0, 0, 0, 0xc088
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0xc6dc
    cro_patch 0x0000a081, 2, 0, 0, 0, 0xca14
    cro_patch 0x0000a141, 2, 0, 0, 0, 0xce00
    cro_patch 0x0000a101, 2, 0, 0, 0, 0xce20
    cro_patch 0x0000a241, 2, 0, 0, 0, 0xce3c
    cro_patch 0x0000a201, 2, 0, 0, 0, 0xce64
    cro_patch 0x0000a341, 2, 0, 0, 0, 0xce88
    cro_patch 0x0000a301, 2, 0, 0, 0, 0xce98
    cro_patch 0x0000a701, 2, 0, 0, 0, 0xce9c
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0xcea4
    cro_patch 0x0000a741, 2, 0, 0, 0, 0xcea8
    cro_patch 0x0000a781, 2, 0, 0, 0, 0xcebc
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0xcfec
    cro_patch 0x0000a681, 2, 0, 0, 0, 0xcffc
    cro_patch 0x0000a901, 2, 0, 0, 0, 0xd3cc
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x9a5c
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0xd674
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0xd92c
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0xd9d4
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0xdaec
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0xdaf0
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0xdaf4
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0xdafc
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0xdb1c
    cro_patch 0x00009a81, 2, 0, 0, 0, 0xdb38
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0xdb38
    cro_patch 0x0000a801, 2, 0, 0, 0, 0xdb38
    cro_patch 0x00009581, 2, 0, 0, 0, 0xdb40
    cro_patch 0x00009541, 2, 0, 0, 0, 0xdb44
    cro_patch 0x0000a581, 2, 0, 0, 0, 0xe00c
    cro_patch 0x0000a501, 2, 0, 0, 0, 0xe014
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0xe040
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0xe1e4
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0xe270
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0xe278
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0xe280
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0xe288
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0xe290
    cro_patch 0x00004901, 2, 1, 0, 0, 0x404
    cro_patch 0x000092c1, 2, 1, 0, 0, 0x40c
    cro_patch 0x00004141, 2, 1, 0, 0, 0x418
    cro_patch 0x00004541, 2, 1, 0, 0, 0x420
    cro_patch 0x000093c1, 2, 1, 0, 0, 0x428
    cro_patch 0x000094c1, 2, 1, 0, 0, 0x430
    cro_patch 0x00009681, 2, 1, 0, 0, 0x43c
    cro_patch 0x00004cc1, 2, 1, 0, 0, 0x444
    cro_patch 0x00009781, 2, 1, 0, 0, 0x44c
    cro_patch 0x000098c1, 2, 1, 0, 0, 0x458
    cro_patch 0x00009b01, 2, 1, 0, 0, 0x464
    cro_patch 0x00009c01, 2, 1, 0, 0, 0x46c
    cro_patch 0x00009e41, 2, 1, 0, 0, 0x478
    cro_patch 0x00009f41, 2, 1, 0, 0, 0x480
    cro_patch 0x0000a041, 2, 1, 0, 0, 0x488
    cro_patch 0x0000a1c1, 2, 1, 0, 0, 0x494
    cro_patch 0x0000a2c1, 2, 1, 0, 0, 0x49c
    cro_patch 0x0000a641, 2, 1, 0, 0, 0x4a8
    cro_patch 0x0000a881, 2, 1, 0, 0, 0x4b4
    cro_patch 0x0000a981, 2, 1, 0, 0, 0x4bc
    cro_patch 0x0000aac1, 2, 1, 0, 0, 0x4d4
    cro_patch 0x0000abc1, 2, 1, 0, 0, 0x4dc
    cro_patch 0x00004e41, 2, 1, 0, 0, 0x4e8
    cro_patch 0x00004381, 2, 1, 0, 0, 0x4f0
    cro_patch 0x00004081, 2, 1, 0, 0, 0x4f8
    cro_patch 0x00004101, 2, 1, 0, 0, 0x51a
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x55e
    cro_patch 0x00004241, 2, 1, 0, 0, 0x5a1
    cro_patch 0x000042c1, 2, 1, 0, 0, 0x5cf
    cro_patch 0x00004341, 2, 1, 0, 0, 0x5f3
    cro_patch 0x00004401, 2, 1, 0, 0, 0x617
    cro_patch 0x00004481, 2, 1, 0, 0, 0x640
    cro_patch 0x00004501, 2, 1, 0, 0, 0x67a
    cro_patch 0x000045c1, 2, 1, 0, 0, 0x6a5
    cro_patch 0x00004681, 2, 1, 0, 0, 0x6d1
    cro_patch 0x00004701, 2, 1, 0, 0, 0x6fe
    cro_patch 0x000047c1, 2, 1, 0, 0, 0x72b
    cro_patch 0x00004841, 2, 1, 0, 0, 0x759
    cro_patch 0x000048c1, 2, 1, 0, 0, 0x787
    cro_patch 0x00004981, 2, 1, 0, 0, 0x7b6
    cro_patch 0x00004a01, 2, 1, 0, 0, 0x7e8
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0x81b
    cro_patch 0x00004b81, 2, 1, 0, 0, 0x854
    cro_patch 0x00004c01, 2, 1, 0, 0, 0x891
    cro_patch 0x00004d81, 2, 1, 0, 0, 0x8ad
    cro_patch 0x00004e01, 2, 1, 0, 0, 0x8c9
    cro_patch 0x00004ec1, 2, 1, 0, 0, 0x8e0
    cro_patch 0x00004f41, 2, 1, 0, 0, 0x8f5
    cro_patch ((.Lloc_0083e0 - text_start) << 4), 2, 1, 0, 0, 0x930
    cro_patch ((.Lloc_0077ac - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_007884 - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_0078ec - text_start) << 4), 2, 1, 0, 0, 0x940
    cro_patch ((.Lloc_0083dc - text_start) << 4), 2, 1, 0, 0, 0x950
    cro_patch ((.Lloc_008c88 - text_start) << 4), 2, 1, 0, 0, 0x950
    cro_patch ((.Lloc_0092e4 - text_start) << 4), 2, 1, 0, 0, 0x96c
    cro_patch ((.Lloc_009784 - text_start) << 4), 2, 1, 0, 0, 0x97c
    cro_patch ((.Lloc_0097fc - text_start) << 4), 2, 1, 0, 0, 0x990
    cro_patch ((.Lloc_00a798 - text_start) << 4), 2, 1, 0, 0, 0x9b4
    cro_patch ((.Lloc_00b71c - text_start) << 4), 2, 1, 0, 0, 0x9c4
    cro_patch ((.Lloc_009f38 - text_start) << 4), 2, 1, 0, 0, 0x9e8
    cro_patch ((.Lloc_00bcf0 - text_start) << 4), 2, 1, 0, 0, 0x9e8
    cro_patch ((.Lloc_00bd34 - text_start) << 4), 2, 1, 0, 0, 0x9e8
    cro_patch ((.Lloc_00c1bc - text_start) << 4), 2, 1, 0, 0, 0x9f8
    cro_patch ((.Lloc_00c200 - text_start) << 4), 2, 1, 0, 0, 0x9f8
    cro_patch ((.Lloc_00c240 - text_start) << 4), 2, 1, 0, 0, 0x9f8
    cro_patch ((.Lloc_00cf7c - text_start) << 4), 2, 1, 0, 0, 0xa08
    cro_patch ((.Lloc_00cf9c - text_start) << 4), 2, 1, 0, 0, 0xa08
    cro_patch ((.Lloc_00cfb8 - text_start) << 4), 2, 1, 0, 0, 0xa08
    cro_patch ((.Lloc_00a6d4 - text_start) << 4), 2, 1, 0, 0, 0xa20
    cro_patch ((.Lloc_00cfe0 - text_start) << 4), 2, 1, 0, 0, 0xa20
    cro_patch ((.Lloc_00d004 - text_start) << 4), 2, 1, 0, 0, 0xa20
    cro_patch ((.Lloc_009bcc - text_start) << 4), 2, 1, 0, 0, 0xa30
    cro_patch ((.Lloc_00d168 - text_start) << 4), 2, 1, 0, 0, 0xa68
    cro_patch ((.Lloc_009bf4 - text_start) << 4), 2, 1, 0, 0, 0xa8c
    cro_patch ((.Lloc_00d548 - text_start) << 4), 2, 1, 0, 0, 0xa8c
    cro_patch ((.Lloc_00d568 - text_start) << 4), 2, 1, 0, 0, 0xa8c
    cro_patch ((.Lloc_00daa4 - text_start) << 4), 2, 1, 0, 0, 0xa9c
    cro_patch ((.Lloc_00db50 - text_start) << 4), 2, 1, 0, 0, 0xa9c
    cro_patch ((.Lloc_00dbf4 - text_start) << 4), 2, 1, 0, 0, 0xa9c
    cro_patch ((.Lloc_00dc60 - text_start) << 4), 2, 1, 0, 0, 0xab0
    cro_patch ((.Lloc_004b48 - text_start) << 4), 2, 1, 0, 0, 0xac0
    cro_patch ((.Lloc_00dc98 - text_start) << 4), 2, 1, 0, 0, 0xac0
    cro_patch ((.Lloc_00dcb4 - text_start) << 4), 2, 1, 0, 0, 0xac0
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x143f4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x14440
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x1424
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x1424

@ File offset 0x21c88.
data:
internal_patches_end:
data_start:
    .fill 0xe0, 1, 0x00

@ File offset 0x21d68.
data_end:
    .fill 0x298, 1, 0xcc

cro_end:
