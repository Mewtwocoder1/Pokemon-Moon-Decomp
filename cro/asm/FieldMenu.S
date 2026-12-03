#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xcedab164, 0x13b46bb1, 0x873a4d5b, 0x5319c84b
    .word 0x5731380c, 0x90b77f33, 0x2612391b, 0x19731798
    .word 0xb1d97a3d, 0x22c9fa88, 0x760c64c4, 0xe7325793
    .word 0x4f138d6a, 0x9d6bd3b8, 0x7defb94e, 0xc8ef6882
    .word 0xee4bf179, 0x78a69939, 0xa5544300, 0x46210f30
    .word 0xca7e66bf, 0xc7466288, 0x836b4001, 0xcadfdc54
    .word 0x3f61d68f, 0x790b4710, 0xbc8e72da, 0x1e9818d6
    .word 0x58cbcad2, 0x9156533a, 0xc8849507, 0xe78e223c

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
    .word 0x015078, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x017a50, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x01d224, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x01d224, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN5Sound21ChangeBGMPlayerVolumeEfj (VA 0x003add20 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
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

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEjjjj (VA 0x0030ffd8 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE (VA 0x002d3d44 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK8Savedata8PlayTime13GetPlayMinuteEv (VA 0x004a8750 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK8Savedata8PlayTime11GetPlayHourEv (VA 0x004a8748 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE (VA 0x004aa2d0 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN8Savedata8PlayTime11GetSaveYearEv (VA 0x00443d94 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN8Savedata8PlayTime12GetSaveMonthEv (VA 0x00443e80 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN8Savedata8PlayTime10GetSaveDayEv (VA 0x00443d5c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN8Savedata8PlayTime13GetSaveMinuteEv (VA 0x00443e9c ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN8Savedata8PlayTime11GetSaveHourEv (VA 0x00443d84 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4tool10MenuWindow9StartMenuEjNS1_7PutTypeEff (VA 0x002eaaec ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import FieldRo anonymous export (segment 0+0x64e88)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN8Savedata8PlayTime12PushSaveTimeEv (VA 0x00443e90 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN8Savedata8GameTimeC1Ev (VA 0x004438f4 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN8Savedata8GameTime7SetDateEPKN4gfl26system4DateE (VA 0x00443890 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN8Savedata8PlayTime11SetSaveTimeEPNS_8GameTimeE (VA 0x00443db0 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f31cc ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN8Savedata8GameTimeD1Ev (VA 0x0044391c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN7GameSys8GameData8SaveMainEv (VA 0x003f3154 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN8Savedata8PlayTime11PopSaveTimeEv (VA 0x00443da4 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util7G2DUtil15DeleteMsgCursorEv (VA 0x003100c0 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import FieldRo anonymous export (segment 0+0x237ac)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3App9FieldMenu8PlayData26SetEndContinueRotomMessageEv (VA 0x002e66e0 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZNK8Savedata9FieldMenu11GetMenuPageEv (VA 0x004a8a80 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZNK8Savedata9FieldMenu13GetMenuIconIDEjj (VA 0x004a8a90 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZNK8Savedata9FieldMenu14IsVisibleRotomEv (VA 0x004a8ad0 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZNK8Savedata9FieldMenu15GetMoveMenuPageEi (VA 0x004a8ae0 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3App9FieldMenu8PlayData15SetSelectRideIDEj (VA 0x002e6614 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK8Savedata4Misc17IsEventFirstCheckEj (VA 0x004a7be4 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3App9FieldMenu8PlayData23GetEnableRottomMsgIndexEv (VA 0x002e6668 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN8Savedata9FieldMenu15SetVisibleRotomEb (VA 0x0044548c ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN8Savedata9FieldMenu11SetMenuPageEj (VA 0x00444f50 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN8Savedata9FieldMenu16ChangeMenuIconIDENS0_6IconIDES1_ (VA 0x004454a4 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN8Savedata9FieldMenu14GetMenuIconPosENS0_6IconIDE (VA 0x004453f8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN8Savedata9FieldMenu12ResetIconNewENS0_6IconIDE (VA 0x00444f88 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3App9FieldMenu8PlayData12SetCursorPosEj (VA 0x002e65b0 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3App9FieldMenu8PlayData15SetEndInputModeEb (VA 0x002e65c8 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker17CheckTradePenaltyEv (VA 0x0045c130 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker25CheckPokemonCountForTradeEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c1dc ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker32CheckPokemonCountForDoubleBattleEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c2b8 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN8Savedata8MyStatus17SetQuickMatchInfoEbbb (VA 0x00443a88 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZNK4gfl22ui10TouchPanel4GetXEv (VA 0x0049814c ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZNK4gfl22ui10TouchPanel4GetYEv (VA 0x0049815c ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZNK3app4util7G2DUtil11IsTouchPaneEPN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE (VA 0x0048edf4 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN6NetLib17NijiNetworkSystem25InitializeLocalP2PNetworkEv (VA 0x003d28e0 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE (VA 0x003d5f1c ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN6NetLib3P2P20P2pConnectionManager12ConnectStartEN7gflnet23p2p12CONNECT_TYPEEy (VA 0x003d62b4 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN6NetLib3P2P20P2pConnectionManager9TerminateEv (VA 0x003d7420 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv (VA 0x003d1978 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager5ClearEv (VA 0x003df5ec ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN6NetLib17NijiNetworkSystem19RestartBeaconSystemEv (VA 0x003d2730 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE (VA 0x00357f54 ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN3App9FieldMenu8PlayData19GetRotomMessageTextEj (VA 0x002e664c ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN3App9FieldMenu8PlayData19GetRotomMessageWorkEj (VA 0x002e665c ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN8Savedata4Misc18SetEventFirstCheckEj (VA 0x004415d8 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN3App9FieldMenu8PlayData23GetRotomMessageIsUpdateEj (VA 0x002e66b0 ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN3App9FieldMenu8PlayData25ResetRotomMessageIsUpdateEj (VA 0x002e66cc ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN3App9FieldMenu8PlayData16InitRotomMessageEj (VA 0x002e6624 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZN8Savedata9FieldMenu16IsMenuIconEnableENS0_6IconIDE (VA 0x004455a8 ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZNK8Savedata9FieldMenu9IsIconNewENS0_6IconIDE (VA 0x004a8b5c ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent12IsEventExistEv (VA 0x0046b248 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZN3app4tool13ButtonManager16SetNotifyTimmingEjNS1_13NotifyTimmingE (VA 0x002ec34c ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZNK8Savedata9FieldMenu16IsMenuPageEnableEj (VA 0x004a8b18 ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii (VA 0x0030fa18 ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZNK3app4util7G2DUtil15GetPaneLocalPosEjj (VA 0x0048eed8 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZNK3App4Tool11SlideScroll13GetDragOffsetEv (VA 0x0048cabc ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZNK7poke_3d5model9BaseModel21GetAnimationStepFrameEjNS1_12AnimationBitE (VA 0x004a58f8 ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import FieldRo anonymous export (segment 0+0x3c0e8)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import FieldRo anonymous export (segment 0+0x24d98)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import FieldRo anonymous export (segment 0+0x24830)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import __hardfp_atan2f (VA 0x004b58d4 ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import __hardfp_asinf (VA 0x004b579c ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ Import _ZN3App9FieldMenu8PlayData12GetCursorPosEv (VA 0x002e65a8 ARM)
@ File offset 0x860.
import_veneer_000860:
    cro_import_veneer .Lloc_000864

@ Import _ZNK5Field16ZoneDataAccessor16IsSubscreenSleepEv (VA 0x0049d92c ARM)
@ File offset 0x868.
import_veneer_000868:
    cro_import_veneer .Lloc_00086c

@ Import _ZN3App9FieldMenu8PlayData15GetEndInputModeEv (VA 0x002e65c0 ARM)
@ File offset 0x870.
import_veneer_000870:
    cro_import_veneer .Lloc_000874

@ Import _ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv (VA 0x004a2c88 ARM)
@ File offset 0x878.
import_veneer_000878:
    cro_import_veneer .Lloc_00087c

@ Import _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
@ File offset 0x880.
import_veneer_000880:
    cro_import_veneer .Lloc_000884

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x888.
import_veneer_000888:
    cro_import_veneer .Lloc_00088c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x890.
import_veneer_000890:
    cro_import_veneer .Lloc_000894

@ Import _ZN8Savedata9FieldMenu15GetRideShortcutENS0_9RideKeyIDE (VA 0x00445474 ARM)
@ File offset 0x898.
import_veneer_000898:
    cro_import_veneer .Lloc_00089c

@ Import _ZN3app2ui11UIResponder21SetStickEmulationModeEb (VA 0x002e6ed0 ARM)
@ File offset 0x8a0.
import_veneer_0008a0:
    cro_import_veneer .Lloc_0008a4

@ Import _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
@ File offset 0x8a8.
import_veneer_0008a8:
    cro_import_veneer .Lloc_0008ac

@ Import _ZN3App4Tool10MapManager10SetVisibleEb (VA 0x002c910c ARM)
@ File offset 0x8b0.
import_veneer_0008b0:
    cro_import_veneer .Lloc_0008b4

@ Import _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
@ File offset 0x8b8.
import_veneer_0008b8:
    cro_import_veneer .Lloc_0008bc

@ Import _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
@ File offset 0x8c0.
import_veneer_0008c0:
    cro_import_veneer .Lloc_0008c4

@ Import _ZNK5Field9EventList20EventListDataManager11GetMainListEj (VA 0x0049ef80 ARM)
@ File offset 0x8c8.
import_veneer_0008c8:
    cro_import_veneer .Lloc_0008cc

@ Import _ZNK5Field9EventList13EventListData20GetDetailInfoCurrentEv (VA 0x0049ef4c ARM)
@ File offset 0x8d0.
import_veneer_0008d0:
    cro_import_veneer .Lloc_0008d4

@ Import _ZNK5Field9EventList13EventListData21GetDetailFieldCurrentEv (VA 0x0049ef64 ARM)
@ File offset 0x8d8.
import_veneer_0008d8:
    cro_import_veneer .Lloc_0008dc

@ Import _ZN3App9FieldMenu8PlayData15SetRotomMessageENS1_13RotomMsgIndexEjjb (VA 0x002e65d0 ARM)
@ File offset 0x8e0.
import_veneer_0008e0:
    cro_import_veneer .Lloc_0008e4

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x8e8.
import_veneer_0008e8:
    cro_import_veneer .Lloc_0008ec

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager25IsExistOpenAttractionUserEv (VA 0x00473a20 ARM)
@ File offset 0x8f0.
import_veneer_0008f0:
    cro_import_veneer .Lloc_0008f4

@ Import _ZNK3pml9PokeParty15GetMarkingIndexEv (VA 0x00493b9c ARM)
@ File offset 0x8f8.
import_veneer_0008f8:
    cro_import_veneer .Lloc_0008fc

@ Import _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
@ File offset 0x900.
import_veneer_000900:
    cro_import_veneer .Lloc_000904

@ Import _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
@ File offset 0x908.
import_veneer_000908:
    cro_import_veneer .Lloc_00090c

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x910.
import_veneer_000910:
    cro_import_veneer .Lloc_000914

@ Import _ZNK3pml8pokepara9CoreParam7GetFeedEv (VA 0x00491ca4 ARM)
@ File offset 0x918.
import_veneer_000918:
    cro_import_veneer .Lloc_00091c

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x920.
import_veneer_000920:
    cro_import_veneer .Lloc_000924

@ Import _ZN3App5Event15PokeParureEvent17IsNoHungryPokemonE6MonsNo (VA 0x002d6c7c ARM)
@ File offset 0x928.
import_veneer_000928:
    cro_import_veneer .Lloc_00092c

@ Import _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
@ File offset 0x930.
import_veneer_000930:
    cro_import_veneer .Lloc_000934

@ Import _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
@ File offset 0x938.
import_veneer_000938:
    cro_import_veneer .Lloc_00093c

@ Import _ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb (VA 0x00310db4 ARM)
@ File offset 0x940.
import_veneer_000940:
    cro_import_veneer .Lloc_000944

@ Import _ZNK3App9FieldMenu8PlayData12GetRideParamEv (VA 0x0048d344 ARM)
@ File offset 0x948.
import_veneer_000948:
    cro_import_veneer .Lloc_00094c

@ Import _ZN5Field20EventPokemonRideTool18GetPokemonRideOnIDEPN7GameSys11GameManagerE (VA 0x00393258 ARM)
@ File offset 0x950.
import_veneer_000950:
    cro_import_veneer .Lloc_000954

@ Import FieldRo anonymous export (segment 0+0x64b6c)
@ File offset 0x958.
import_veneer_000958:
    cro_import_veneer .Lloc_00095c

@ Import FieldRo anonymous export (segment 0+0x689a0)
@ File offset 0x960.
import_veneer_000960:
    cro_import_veneer .Lloc_000964

@ Import _ZN3App9FieldMenu8PlayData12SetRideParamEPNS0_10RIDE_PARAME (VA 0x002e65b8 ARM)
@ File offset 0x968.
import_veneer_000968:
    cro_import_veneer .Lloc_00096c

@ Import _ZN3App9FieldMenu8PlayData25IsEndContinueRotomMessageEv (VA 0x002e66c4 ARM)
@ File offset 0x970.
import_veneer_000970:
    cro_import_veneer .Lloc_000974

@ Import _ZN3app2ui6UIView14IsExistSubViewEPS1_ (VA 0x002e75c4 ARM)
@ File offset 0x978.
import_veneer_000978:
    cro_import_veneer .Lloc_00097c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x980.
import_veneer_000980:
    cro_import_veneer .Lloc_000984

@ Import _ZN3app4util7G2DUtil9GetMsgWinEv (VA 0x00311820 ARM)
@ File offset 0x988.
import_veneer_000988:
    cro_import_veneer .Lloc_00098c

@ Import _ZN5print13MessageWindow15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDEb (VA 0x003be9c4 ARM)
@ File offset 0x990.
import_veneer_000990:
    cro_import_veneer .Lloc_000994

@ Import _ZN5print13MessageWindow17SetMessageAutoFlgEb (VA 0x003beca8 ARM)
@ File offset 0x998.
import_veneer_000998:
    cro_import_veneer .Lloc_00099c

@ Import _ZN4gfl23str6StrWin13SetFinishModeENS1_10FinishTypeEh (VA 0x00354ed4 ARM)
@ File offset 0x9a0.
import_veneer_0009a0:
    cro_import_veneer .Lloc_0009a4

@ Import _ZN3app4util12FileAccessor12FileLoadSyncEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306944 ARM)
@ File offset 0x9a8.
import_veneer_0009a8:
    cro_import_veneer .Lloc_0009ac

@ Import _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
@ File offset 0x9b0.
import_veneer_0009b0:
    cro_import_veneer .Lloc_0009b4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x9b8.
import_veneer_0009b8:
    cro_import_veneer .Lloc_0009bc

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x9c0.
import_veneer_0009c0:
    cro_import_veneer .Lloc_0009c4

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x9c8.
import_veneer_0009c8:
    cro_import_veneer .Lloc_0009cc

@ Import _ZNK8Savedata10ConfigSave15GetTalkingSpeedEv (VA 0x004a6c1c ARM)
@ File offset 0x9d0.
import_veneer_0009d0:
    cro_import_veneer .Lloc_0009d4

@ Import _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
@ File offset 0x9d8.
import_veneer_0009d8:
    cro_import_veneer .Lloc_0009dc

@ Import _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
@ File offset 0x9e0.
import_veneer_0009e0:
    cro_import_veneer .Lloc_0009e4

@ Import _ZN3App4Tool11SlideScroll11UpdateSlideEPN4gfl22ui10TouchPanelEb (VA 0x002cdcc0 ARM)
@ File offset 0x9e8.
import_veneer_0009e8:
    cro_import_veneer .Lloc_0009ec

@ Import _ZN3app4tool13ButtonManager14ResetHoldStateEv (VA 0x002ec050 ARM)
@ File offset 0x9f0.
import_veneer_0009f0:
    cro_import_veneer .Lloc_0009f4

@ Import _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
@ File offset 0x9f8.
import_veneer_0009f8:
    cro_import_veneer .Lloc_0009fc

@ Import _ZNK3App4Tool11SlideScroll9GetResultEv (VA 0x0048cb0c ARM)
@ File offset 0xa00.
import_veneer_000a00:
    cro_import_veneer .Lloc_000a04

@ Import _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
@ File offset 0xa08.
import_veneer_000a08:
    cro_import_veneer .Lloc_000a0c

@ Import _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
@ File offset 0xa10.
import_veneer_000a10:
    cro_import_veneer .Lloc_000a14

@ Import _ZN6NetLib17NijiNetworkSystem18GetOnlinePlayerNumEv (VA 0x003d20e8 ARM)
@ File offset 0xa18.
import_veneer_000a18:
    cro_import_veneer .Lloc_000a1c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
@ File offset 0xa20.
import_veneer_000a20:
    cro_import_veneer .Lloc_000a24

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0xa28.
import_veneer_000a28:
    cro_import_veneer .Lloc_000a2c

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0xa30.
import_veneer_000a30:
    cro_import_veneer .Lloc_000a34

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0xa38.
import_veneer_000a38:
    cro_import_veneer .Lloc_000a3c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
@ File offset 0xa40.
import_veneer_000a40:
    cro_import_veneer .Lloc_000a44

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0xa48.
import_veneer_000a48:
    cro_import_veneer .Lloc_000a4c

@ Import _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
@ File offset 0xa50.
import_veneer_000a50:
    cro_import_veneer .Lloc_000a54

@ Import _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
@ File offset 0xa58.
import_veneer_000a58:
    cro_import_veneer .Lloc_000a5c

@ Import _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
@ File offset 0xa60.
import_veneer_000a60:
    cro_import_veneer .Lloc_000a64

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0xa68.
import_veneer_000a68:
    cro_import_veneer .Lloc_000a6c

@ Import _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
@ File offset 0xa70.
import_veneer_000a70:
    cro_import_veneer .Lloc_000a74

@ Import _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
@ File offset 0xa78.
import_veneer_000a78:
    cro_import_veneer .Lloc_000a7c

@ Import _ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE (VA 0x0048eca8 ARM)
@ File offset 0xa80.
import_veneer_000a80:
    cro_import_veneer .Lloc_000a84

@ Import _ZN8Savedata10ResortSave17GetResortProgressENS0_19ResortTutorialStateE (VA 0x00438aa8 ARM)
@ File offset 0xa88.
import_veneer_000a88:
    cro_import_veneer .Lloc_000a8c

@ Import _ZN8Savedata10BoxPokemon18GetPokemonCountAllEPN3pml8pokepara9CoreParamEb (VA 0x00437460 ARM)
@ File offset 0xa90.
import_veneer_000a90:
    cro_import_veneer .Lloc_000a94

@ Import _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
@ File offset 0xa98.
import_veneer_000a98:
    cro_import_veneer .Lloc_000a9c

@ Import _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
@ File offset 0xaa0.
import_veneer_000aa0:
    cro_import_veneer .Lloc_000aa4

@ Import _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
@ File offset 0xaa8.
import_veneer_000aa8:
    cro_import_veneer .Lloc_000aac

@ Import _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
@ File offset 0xab0.
import_veneer_000ab0:
    cro_import_veneer .Lloc_000ab4

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0xab8.
import_veneer_000ab8:
    cro_import_veneer .Lloc_000abc

@ Import _ZNK3app4util7G2DUtil10GetHitPaneEjjttb (VA 0x004994f4 ARM)
@ File offset 0xac0.
import_veneer_000ac0:
    cro_import_veneer .Lloc_000ac4

@ Import _ZNK3app4util7G2DUtil10GetHitPaneEjPN2nw3lyt4PaneEttb (VA 0x0048ec40 ARM)
@ File offset 0xac8.
import_veneer_000ac8:
    cro_import_veneer .Lloc_000acc

@ Import _ZN3App4Tool11SlideScroll14InitUpdateWorkEv (VA 0x002cdf30 ARM)
@ File offset 0xad0.
import_veneer_000ad0:
    cro_import_veneer .Lloc_000ad4

@ Import _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
@ File offset 0xad8.
import_veneer_000ad8:
    cro_import_veneer .Lloc_000adc

@ Import _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
@ File offset 0xae0.
import_veneer_000ae0:
    cro_import_veneer .Lloc_000ae4

@ Import _ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031de10 ARM)
@ File offset 0xae8.
import_veneer_000ae8:
    cro_import_veneer .Lloc_000aec

@ Import _ZN3App4Tool11SlideScrollC1ENS1_9SlideModeE (VA 0x002cdf78 ARM)
@ File offset 0xaf0.
import_veneer_000af0:
    cro_import_veneer .Lloc_000af4

@ Import _ZN3App4Tool11SlideScroll12SetTouchAreaEffff (VA 0x002cdeec ARM)
@ File offset 0xaf8.
import_veneer_000af8:
    cro_import_veneer .Lloc_000afc

@ Import _ZN5Field9EventList20EventListDataManagerC1EPN7GameSys11GameManagerEPN4gfl24heap11CtrHeapBaseEPNS5_2fs16AsyncFileManagerE (VA 0x00399f38 ARM)
@ File offset 0xb00.
import_veneer_000b00:
    cro_import_veneer .Lloc_000b04

@ Import _ZN5Field9EventList20EventListDataManager10InitializeENS1_17EventListDataTypeE (VA 0x00399b4c ARM)
@ File offset 0xb08.
import_veneer_000b08:
    cro_import_veneer .Lloc_000b0c

@ Import _ZN5Field9EventList20EventListDataManager14InitializeWaitEv (VA 0x00399c80 ARM)
@ File offset 0xb10.
import_veneer_000b10:
    cro_import_veneer .Lloc_000b14

@ Import _ZN3App4Tool10MapManager10InitializeEv (VA 0x002c8e60 ARM)
@ File offset 0xb18.
import_veneer_000b18:
    cro_import_veneer .Lloc_000b1c

@ Import _ZN3App4Tool10MapManager14ChangeHeroIconENS1_10HeroIconIDE (VA 0x002c99d4 ARM)
@ File offset 0xb20.
import_veneer_000b20:
    cro_import_veneer .Lloc_000b24

@ Import _ZN3App4Tool10MapManager19SetVisibleHeroArrowEb (VA 0x002c9e94 ARM)
@ File offset 0xb28.
import_veneer_000b28:
    cro_import_veneer .Lloc_000b2c

@ Import _ZN3App4Tool10MapManager12SetCenterSRTEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEEPNS4_INS5_INS7_4VEC3EEEEESF_ (VA 0x002c9964 ARM)
@ File offset 0xb30.
import_veneer_000b30:
    cro_import_veneer .Lloc_000b34

@ Import _ZN3App4Tool10MapManagerC1EPN3app4util4HeapEPNS3_7G2DUtilEb (VA 0x002ca478 ARM)
@ File offset 0xb38.
import_veneer_000b38:
    cro_import_veneer .Lloc_000b3c

@ Import _ZN3App4Tool10MapManager15SetPaneSizeNaviEv (VA 0x002c9c5c ARM)
@ File offset 0xb40.
import_veneer_000b40:
    cro_import_veneer .Lloc_000b44

@ Import _ZNK5Field16ZoneDataAccessor19GetSubscreenMapTypeEv (VA 0x0049da48 ARM)
@ File offset 0xb48.
import_veneer_000b48:
    cro_import_veneer .Lloc_000b4c

@ Import _ZN3App4Tool10MapManager15GetMapDataIndexE16SubScreenMapType (VA 0x002c9bec ARM)
@ File offset 0xb50.
import_veneer_000b50:
    cro_import_veneer .Lloc_000b54

@ Import _ZNK5Field16ZoneDataAccessor25IsSubscreenOutsideMapModeEv (VA 0x0049dbc8 ARM)
@ File offset 0xb58.
import_veneer_000b58:
    cro_import_veneer .Lloc_000b5c

@ Import _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionXEv (VA 0x0049dc04 ARM)
@ File offset 0xb60.
import_veneer_000b60:
    cro_import_veneer .Lloc_000b64

@ Import _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionZEv (VA 0x0049dc38 ARM)
@ File offset 0xb68.
import_veneer_000b68:
    cro_import_veneer .Lloc_000b6c

@ Import _ZN3App4Tool10MapManager5SetupEjff (VA 0x002ca098 ARM)
@ File offset 0xb70.
import_veneer_000b70:
    cro_import_veneer .Lloc_000b74

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0xb78.
import_veneer_000b78:
    cro_import_veneer .Lloc_000b7c

@ Import _ZN3App4Tool10MapManager14SetupPlayerSexEj (VA 0x002c9b40 ARM)
@ File offset 0xb80.
import_veneer_000b80:
    cro_import_veneer .Lloc_000b84

@ Import _ZNK5Field9EventList13EventListData15GetCurrentIndexEv (VA 0x0049ee54 ARM)
@ File offset 0xb88.
import_veneer_000b88:
    cro_import_veneer .Lloc_000b8c

@ Import _ZN3App4Tool10MapManager19SetVisibleEventIconENS1_11EventIconIDEb (VA 0x002c9e54 ARM)
@ File offset 0xb90.
import_veneer_000b90:
    cro_import_veneer .Lloc_000b94

@ Import _ZNK5Field16ZoneDataAccessor14GetIslandIndexEv (VA 0x0049d660 ARM)
@ File offset 0xb98.
import_veneer_000b98:
    cro_import_veneer .Lloc_000b9c

@ Import _ZN3App4Tool10MapManager12PutEventIconENS1_11EventIconIDEff (VA 0x002c98e0 ARM)
@ File offset 0xba0.
import_veneer_000ba0:
    cro_import_veneer .Lloc_000ba4

@ Import _ZN3App4Tool10MapManager14UpdatePositionEjff (VA 0x002c9b60 ARM)
@ File offset 0xba8.
import_veneer_000ba8:
    cro_import_veneer .Lloc_000bac

@ Import _ZN3App4Tool10MapManager11PutHeroIconEfff (VA 0x002c9454 ARM)
@ File offset 0xbb0.
import_veneer_000bb0:
    cro_import_veneer .Lloc_000bb4

@ Import _ZNK5Field9EventList20EventListDataManager21GetTargetIndexForMainEv (VA 0x0049efc0 ARM)
@ File offset 0xbb8.
import_veneer_000bb8:
    cro_import_veneer .Lloc_000bbc

@ Import _ZN3App4Tool10MapManager14SetupEventAreaEv (VA 0x002c9ae4 ARM)
@ File offset 0xbc0.
import_veneer_000bc0:
    cro_import_veneer .Lloc_000bc4

@ Import _ZN3App4Tool10MapManager18SetVisibleHeroIconEb (VA 0x002c9e20 ARM)
@ File offset 0xbc8.
import_veneer_000bc8:
    cro_import_veneer .Lloc_000bcc

@ Import _ZN3App4Tool10MapManager4DrawEPN3app4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEhj (VA 0x002ca04c ARM)
@ File offset 0xbd0.
import_veneer_000bd0:
    cro_import_veneer .Lloc_000bd4

@ Import _ZN3App4Tool10MapManager6UpdateEv (VA 0x002ca2b0 ARM)
@ File offset 0xbd8.
import_veneer_000bd8:
    cro_import_veneer .Lloc_000bdc

@ Import _ZN3App4Tool10MapManager9TerminateEv (VA 0x002ca2dc ARM)
@ File offset 0xbe0.
import_veneer_000be0:
    cro_import_veneer .Lloc_000be4

@ Import _ZN5Field9EventList20EventListDataManager9TerminateEv (VA 0x00399f04 ARM)
@ File offset 0xbe8.
import_veneer_000be8:
    cro_import_veneer .Lloc_000bec

@ Import _ZN5Field9EventList20EventListDataManagerD1Ev (VA 0x00399f5c ARM)
@ File offset 0xbf0.
import_veneer_000bf0:
    cro_import_veneer .Lloc_000bf4

@ Import _ZN8Savedata9FieldMenu15SetRideShortcutENS0_9RideKeyIDENS0_6RideIDE (VA 0x00445480 ARM)
@ File offset 0xbf8.
import_veneer_000bf8:
    cro_import_veneer .Lloc_000bfc

@ Import _ZN8Savedata9FieldMenu18GetRideShortcutKeyENS0_6RideIDE (VA 0x004455e0 ARM)
@ File offset 0xc00.
import_veneer_000c00:
    cro_import_veneer .Lloc_000c04

@ Import _ZNK4gfl23lyt5LytWk13GetWindowPaneEj (VA 0x00499cdc ARM)
@ File offset 0xc08.
import_veneer_000c08:
    cro_import_veneer .Lloc_000c0c

@ Import _ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE (VA 0x003bff08 ARM)
@ File offset 0xc10.
import_veneer_000c10:
    cro_import_veneer .Lloc_000c14

@ Import _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
@ File offset 0xc18.
import_veneer_000c18:
    cro_import_veneer .Lloc_000c1c

@ Import _ZN8Savedata9FieldMenu13IsRideNewFlagENS0_6RideIDE (VA 0x00444fb4 ARM)
@ File offset 0xc20.
import_veneer_000c20:
    cro_import_veneer .Lloc_000c24

@ Import _ZN3App9FieldMenu8PlayData16GetRideCursorPosEv (VA 0x002e661c ARM)
@ File offset 0xc28.
import_veneer_000c28:
    cro_import_veneer .Lloc_000c2c

@ Import _ZN3App9FieldMenu8PlayData16SetRideCursorPosEj (VA 0x002e6644 ARM)
@ File offset 0xc30.
import_veneer_000c30:
    cro_import_veneer .Lloc_000c34

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0xc38.
import_veneer_000c38:
    cro_import_veneer .Lloc_000c3c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager32LoadDressUpDynamicAnimationAsyncEPN4gfl24heap11CtrHeapBaseERKNS0_12DressUpParamEj (VA 0x00415f14 ARM)
@ File offset 0xc40.
import_veneer_000c40:
    cro_import_veneer .Lloc_000c44

@ Import _ZN7poke_3d5model17CharaModelFactory25LoadDynamicAnimationAsyncEPN4gfl24heap11CtrHeapBaseEj (VA 0x00411ec8 ARM)
@ File offset 0xc48.
import_veneer_000c48:
    cro_import_veneer .Lloc_000c4c

@ Import _ZN5Field9MoveModel21FieldMoveModelManager16LoadDynamicAsyncENS1_22DYNAMIC_RES_LOAD_INDEXEj (VA 0x003a39cc ARM)
@ File offset 0xc50.
import_veneer_000c50:
    cro_import_veneer .Lloc_000c54

@ Import FieldRo anonymous export (segment 0+0x60adc)
@ File offset 0xc58.
import_veneer_000c58:
    cro_import_veneer .Lloc_000c5c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager31IsDressUpDynamicAnimationLoadedERKNS0_12DressUpParamEj (VA 0x004148c4 ARM)
@ File offset 0xc60.
import_veneer_000c60:
    cro_import_veneer .Lloc_000c64

@ Import _ZN7poke_3d5model17CharaModelFactory24IsDynamicAnimationLoadedEj (VA 0x004a4e6c ARM)
@ File offset 0xc68.
import_veneer_000c68:
    cro_import_veneer .Lloc_000c6c

@ Import _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
@ File offset 0xc70.
import_veneer_000c70:
    cro_import_veneer .Lloc_000c74

@ Import FieldRo anonymous export (segment 0+0x87554)
@ File offset 0xc78.
import_veneer_000c78:
    cro_import_veneer .Lloc_000c7c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager28SetupDressUpDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseERKNS0_12DressUpParamEj (VA 0x00414750 ARM)
@ File offset 0xc80.
import_veneer_000c80:
    cro_import_veneer .Lloc_000c84

@ Import _ZN7poke_3d5model17CharaModelFactory21SetupDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEj (VA 0x00413000 ARM)
@ File offset 0xc88.
import_veneer_000c88:
    cro_import_veneer .Lloc_000c8c

@ Import _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
@ File offset 0xc90.
import_veneer_000c90:
    cro_import_veneer .Lloc_000c94

@ Import _ZN5Field9MoveModel21FieldMoveModelManager23SetSubobjectToMoveModelEPNS0_14FieldMoveModelEjPNS0_20FieldSubobjectHeaderEi (VA 0x003a4974 ARM)
@ File offset 0xc98.
import_veneer_000c98:
    cro_import_veneer .Lloc_000c9c

@ Import FieldRo anonymous export (segment 0+0x6f03c)
@ File offset 0xca0.
import_veneer_000ca0:
    cro_import_veneer .Lloc_000ca4

@ Import FieldRo anonymous export (segment 0+0x3c0d4)
@ File offset 0xca8.
import_veneer_000ca8:
    cro_import_veneer .Lloc_000cac

@ Import _ZN5Field9MoveModel14FieldMoveModel12SetSubobjectEjPNS0_14FieldSubobjectEPc (VA 0x0039b678 ARM)
@ File offset 0xcb0.
import_veneer_000cb0:
    cro_import_veneer .Lloc_000cb4

@ Import FieldRo anonymous export (segment 0+0x6fcec)
@ File offset 0xcb8.
import_veneer_000cb8:
    cro_import_veneer .Lloc_000cbc

@ Import _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
@ File offset 0xcc0.
import_veneer_000cc0:
    cro_import_veneer .Lloc_000cc4

@ Import FieldRo anonymous export (segment 0+0x5fc7c)
@ File offset 0xcc8.
import_veneer_000cc8:
    cro_import_veneer .Lloc_000ccc

@ Import _ZN7poke_3d5model27DressUpModelResourceManager29UnloadDressUpDynamicAnimationERKNS0_12DressUpParamEj (VA 0x00414810 ARM)
@ File offset 0xcd0.
import_veneer_000cd0:
    cro_import_veneer .Lloc_000cd4

@ Import _ZN7poke_3d5model17CharaModelFactory22UnloadDynamicAnimationEj (VA 0x004130b4 ARM)
@ File offset 0xcd8.
import_veneer_000cd8:
    cro_import_veneer .Lloc_000cdc

@ Import _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
@ File offset 0xce0.
import_veneer_000ce0:
    cro_import_veneer .Lloc_000ce4

@ Import _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
@ File offset 0xce8.
import_veneer_000ce8:
    cro_import_veneer .Lloc_000cec

@ Import _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
@ File offset 0xcf0.
import_veneer_000cf0:
    cro_import_veneer .Lloc_000cf4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0xcf8.
import_veneer_000cf8:
    cro_import_veneer .Lloc_000cfc

@ File offset 0xd00.
.type sub_000d00, %function
sub_000d00:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldrb r0, [r0, #235]
    mov r7, #255
    mov r8, #1
    cmp r0, #5
    mov r6, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000fd4

@ File offset 0xd28.
.Lloc_000d28:
    .fill 0x4, 1, 0x00

@ File offset 0xd2c.
.Lloc_000d2c:
    .fill 0x4, 1, 0x00

@ File offset 0xd30.
.Lloc_000d30:
    .fill 0x4, 1, 0x00

@ File offset 0xd34.
.Lloc_000d34:
    .fill 0x4, 1, 0x00

@ File offset 0xd38.
.Lloc_000d38:
    .fill 0x4, 1, 0x00

@ File offset 0xd3c.
.type sub_000d3c, %function
sub_000d3c:
    mov r0, #30
    vldr s0, .Lliteral_000fe0
    bl import_veneer_000180
    ldrb r0, [r4, #235]
    add r0, r0, #1
    strb r0, [r4, #235]

@ File offset 0xd54.
.type sub_000d54, %function
sub_000d54:
    mov r0, #10
    bl import_veneer_000188
    mov r5, r0
    ldrb r0, [r4, #234]
    cmp r0, #0
    beq .Lloc_000d88
    cmp r0, #1
    beq .Lloc_000dac
    cmp r0, #2
    beq .Lloc_000dfc
    cmp r0, #3
    bne .Lloc_000fd4
    b .Lloc_000e2c

@ File offset 0xd88.
.Lloc_000d88:
    ldr r0, [r4, #136]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000190
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0xdac.
.Lloc_000dac:
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    ldr r0, [r4, #136]
    add r2, sp, #4
    mov r1, #4
    str r6, [sp, #12]
    str r6, [sp, #16]
    str r6, [sp]
    stm r2, {r1, r7}
    add r2, r4, #208
    ldr r3, [r0, #8]
    mov r1, #80
    mov r0, r5
    bl import_veneer_0001a0
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0xdfc.
.Lloc_000dfc:
    add r0, r4, #208
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0001b0
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0xe2c.
.Lloc_000e2c:
    mov r0, r5
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    strb r6, [r4, #234]
    ldrb r0, [r4, #235]
    add r0, r0, #1
    strb r0, [r4, #235]

@ File offset 0xe50.
.type sub_000e50, %function
sub_000e50:
    mov r0, r4
    bl sub_001640
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #348
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_000e90
    add r1, r4, #136
    str r8, [sp]
    ldm r1, {r1, r2, r3}
    bl import_veneer_0001c8

@ File offset 0xe90.
.Lloc_000e90:
    add r1, r4, #132
    str r0, [r4, #228]
    bl import_veneer_0001d0
    ldrb r0, [r4, #235]
    add r0, r0, #1
    strb r0, [r4, #235]

@ File offset 0xea8.
.type sub_000ea8, %function
sub_000ea8:
    ldrb r0, [r4, #234]
    cmp r0, #0
    beq .Lloc_000ed0
    cmp r0, #1
    beq .Lloc_000ef4
    cmp r0, #2
    beq .Lloc_000f44
    cmp r0, #3
    bne .Lloc_000fd4
    b .Lloc_000f74

@ File offset 0xed0.
.Lloc_000ed0:
    ldr r0, [r4, #136]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #151
    bl import_veneer_000190
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0xef4.
.Lloc_000ef4:
    mov r0, #151
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    ldr r0, [r4, #136]
    add r2, sp, #4
    mov r1, #128
    str r6, [sp, #12]
    str r6, [sp, #16]
    str r8, [sp]
    stm r2, {r1, r7}
    add r2, r4, #204
    ldr r3, [r0, #8]
    mov r1, #0
    mov r0, #151
    bl import_veneer_0001a0
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0xf44.
.Lloc_000f44:
    add r0, r4, #204
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #151
    bl import_veneer_0001b0
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0xf74.
.Lloc_000f74:
    mov r0, #151
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    strb r6, [r4, #234]
    ldrb r0, [r4, #235]
    add r0, r0, #1
    strb r0, [r4, #235]

@ File offset 0xf98.
.type sub_000f98, %function
sub_000f98:
    mov r0, r4
    bl sub_00103c
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #36
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    blne sub_00f6dc
    str r0, [r4, #220]
    strb r6, [r4, #224]
    strb r6, [r4, #235]
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xfd4.
.Lloc_000fd4:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xfe0.
.Lliteral_000fe0:
    .word 0x3f333333

@ File offset 0xfe4.
.type sub_000fe4, %function
sub_000fe4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_set_byte_e8_at_000fe4, 8
#else
    strb r1, [r0, #232]
    bx lr
#endif

@ File offset 0xfec.
.type sub_000fec, %function
sub_000fec:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #233]
    mov r3, r1
    cmp r0, #9
    bne .Lloc_001034
    mov r2, #0
    mov r1, #48
    mov r0, r3
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_001034
    ldrb r0, [r4, #224]
    cmp r0, #0
    moveq r0, #10
    strbeq r0, [r4, #233]
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1034.
.Lloc_001034:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x103c.
.type sub_00103c, %function
sub_00103c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #72
    add r3, sp, #60
    ldr r0, .Lloc_001318
    add r1, r0, #4
    ldm r1, {r1, r2}
    stm r3, {r1, r2}
    ldr r1, [r5, #204]
    str r1, [sp, #56]
    add r1, r0, #12
    ldr r0, [r0, #28]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #52]
    add r0, sp, #36
    stm r0, {r1, r2, r3, ip}
    ldr r0, [r5, #204]
    str r0, [sp, #48]
    ldr r0, [r5, #136]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001c0
    movs r3, r0
    beq .Lloc_0010b0
    ldr r0, [r5, #136]
    ldr r1, [r5, #208]
    ldr r2, [r0, #8]
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x10b0.
.Lloc_0010b0:
    str r0, [r5, #212]
    ldr r0, [r5, #136]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001c0
    movs r2, r0
    nop {0}
    beq .Lloc_0010e0
    ldr r0, [r5, #136]
    ldr r1, [r0, #8]
    mov r0, r2
    bl import_veneer_0001e8

@ File offset 0x10e0.
.Lloc_0010e0:
    add r2, sp, #20
    mov r8, #0
    str r0, [r5, #216]
    stm r2, {r0, r8}
    mov r1, #8
    str r1, [sp, #32]
    str r8, [sp, #28]
    ldr r0, [r5, #212]
    mov sl, #1
    add r2, sp, #56
    str r0, [sp, #16]
    add r3, sp, #8
    stm sp, {r2, sl}
    add r1, sp, #36
    stm r3, {r1, sl}
    mov r3, sl
    ldr r1, [r5, #136]
    mov r2, #0
    mov r0, r5
    bl import_veneer_0001f0
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    mov r9, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #70
    str r0, [sp, #12]
    mov r0, r6
    bl import_veneer_000210
    mov r7, r0
    mov r1, r0
    add r3, sp, #12
    mov r2, #23
    mov r0, r6
    bl import_veneer_000218
    mov r4, r0
    add r3, sp, #12
    mov r2, #21
    mov r1, r7
    mov r0, r6
    bl import_veneer_000218
    mov r6, r0
    nop {0}
    bl import_veneer_000220
    nop {0}
    nop {0}
    bl import_veneer_000228
    ldr r2, [r5, #136]
    mov r3, r6
    add r6, sp, #4
    str r4, [sp]
    mov r1, r0
    stm r6, {r2, r8}
    mov r2, #0
    mov r0, r9
    bl import_veneer_000230
    mov r0, #30
    stm sp, {r0, r8}
    ldr r1, [r5, #136]
    mov r3, #70
    mov r2, #0
    mov r0, r9
    bl import_veneer_000238
    mov r3, #1
    mov r2, #5
    mov r1, #0
    mov r0, r9
    str sl, [sp]
    bl import_veneer_000240
    add r0, sp, #12
    nop {0}
    bl import_veneer_000248
    mov r0, r5
    nop {0}
    bl sub_0017b4
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    ldr r0, [r0]
    ldr r9, .Lloc_00131c
    mov r4, #0
    str r0, [sp, #4]
    add sl, r9, #24

@ File offset 0x1260.
.Lloc_001260:
    ldr r0, [r5, #184]
    cmp r0, r4
    bls .Lloc_0012c8
    ldr r1, [r9, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000250
    str r8, [sp]
    ldr ip, [r5, #196]
    mov r2, r0
    mov r3, #0
    mov r1, r4
    mov r0, ip
    bl import_veneer_000258
    ldr r2, [r9, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000260
    mov r3, #0
    ldr r2, [sl, r4, lsl #2]
    mov r1, r3
    mov r0, r7
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_0012f0

@ File offset 0x12c8.
.Lloc_0012c8:
    mov r3, #0
    ldr r2, [r9, r4, lsl #2]
    mov r1, r3
    mov r0, r7
    bl import_veneer_000260
    ldr r2, [sl, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000260

@ File offset 0x12f0.
.Lloc_0012f0:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_001260
    add r0, sp, #4
    bl import_veneer_000248
    mov r0, r5
    nop {0}
    bl sub_001420
    add sp, sp, #72
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1318.
.Lloc_001318:
    .fill 0x4, 1, 0x00

@ File offset 0x131c.
.Lloc_00131c:
    .fill 0x4, 1, 0x00

@ File offset 0x1320.
.type sub_001320, %function
sub_001320:
    ldrb r1, [r0, #233]
    cmp r1, #9
    bne .Lloc_00134c
    cmp r2, #0
    beq .Lloc_00134c
    ldrb r1, [r0, #224]
    cmp r1, #0
    moveq r1, #10
    strbeq r1, [r0, #233]
    mov r0, #0
    bx lr

@ File offset 0x134c.
.Lloc_00134c:
    mov r0, #1
    bx lr

@ File offset 0x1354.
.type sub_001354, %function
sub_001354:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r1
    bl import_veneer_0001f8
    mov r5, r0
    mov r0, #1
    cmp r4, #0
    mov r3, r0
    str r0, [sp]
    beq .Lloc_001408
    mov r2, #6
    mov r1, #0
    mov r0, r5
    bl import_veneer_000240
    mov r1, #0
    mov r0, r5
    bl import_veneer_000200
    mov r2, #1
    mov r1, #8
    bl import_veneer_000268
    mov r1, #0
    mov r0, r5
    bl import_veneer_000200
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #70
    str r0, [sp, #4]
    mov r0, r4
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #31
    mov r0, r4
    bl import_veneer_000270
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    add r0, sp, #4
    bl import_veneer_000248
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1408.
.Lloc_001408:
    mov r2, #7
    mov r1, #0
    mov r0, r5
    bl import_veneer_000240
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1420.
.type sub_001420, %function
sub_001420:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r7, r0
    vpush {d8-d10}
    sub sp, sp, #12
    bl import_veneer_0001f8
    ldr r9, .Lloc_0014e8
    vldr s16, .Lliteral_0014dc
    mov r6, #0
    vldr s18, .Lliteral_0014e0
    vldr s19, .Lliteral_0014e4
    vldr s17, .Lliteral_0014ec
    vldr s20, .Lliteral_0014f0
    mov r8, r0
    mov r4, r6

@ File offset 0x1458.
.Lloc_001458:
    ldr r0, [r7, #176]
    add r5, r9, r4, lsl #3
    mov r2, #1
    ldr r1, [r5]
    uxth r1, r1
    bl import_veneer_000278
    cmp r0, #0
    nop {0}
    beq .Lloc_0014c4
    tst r6, #1
    vmov.f32 s0, s18
    vmovne.f32 s0, s19
    vstr s16, [sp]
    mov r3, sp
    mov r1, #0
    mov r0, r8
    vstr s0, [sp, #4]
    vstr s17, [sp, #8]
    ldr r2, [r5, #4]
    bl import_veneer_000280
    ldr r2, [r5, #4]
    mov r3, #1
    mov r1, #0
    mov r0, r8
    bl import_veneer_000260
    vadd.f32 s16, s16, s20
    add r6, r6, #1

@ File offset 0x14c4.
.Lloc_0014c4:
    add r4, r4, #1
    cmp r4, #18
    bcc .Lloc_001458
    add sp, sp, #12
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x14dc.
.Lliteral_0014dc:
    .word 0xc3090000

@ File offset 0x14e0.
.Lliteral_0014e0:
    .word 0xc2680000

@ File offset 0x14e4.
.Lliteral_0014e4:
    .word 0xc2840000

@ File offset 0x14e8.
.Lloc_0014e8:
    .fill 0x4, 1, 0x00

@ File offset 0x14ec.
.Lliteral_0014ec:
    .fill 0x4, 1, 0x00

@ File offset 0x14f0.
.Lliteral_0014f0:
    .word 0x41800000

@ File offset 0x14f4.
.type sub_0014f4, %function
sub_0014f4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r4, r0
    add r0, sp, #16
    ldr r5, .Lloc_00163c
    str r5, [sp, #8]
    bl import_veneer_000288
    bl import_veneer_000290
    add r6, sp, #16
    add r8, sp, #8
    mov r0, r6
    bl import_veneer_000290
    mov r0, r6
    bl import_veneer_000298
    mov r9, r0
    mov r0, r6
    bl import_veneer_0002a0
    mov sl, r0
    mov r0, r6
    bl import_veneer_0002a8
    str r0, [sp, #28]
    mov r7, #46
    mov r0, r4
    bl import_veneer_0001f8
    str r0, [sp, #24]
    mov r0, #0
    mov fp, #1
    mov r1, r0
    stm sp, {r0, fp}
    ldr r0, [sp, #24]
    mov r3, #4
    mov r2, r9
    bl import_veneer_0002b0
    mov r9, #2
    stm sp, {r9, fp}
    ldr r0, [sp, #24]
    mov r3, r9
    mov r2, sl
    mov r1, #1
    bl import_veneer_0002b0
    stm sp, {r9, fp}
    add r9, sp, #24
    mov r3, #2
    ldm r9, {r0, r2}
    mov r1, r3
    bl import_veneer_0002b0
    ldr r0, [sp, #24]
    mov r3, #9
    mov r2, r7
    mov r1, #0
    bl import_veneer_0002b8
    mov r0, r6
    bl import_veneer_0002c0
    mov r7, r0
    mov r0, r6
    bl import_veneer_0002c8
    mov r3, #52
    mov r2, #50
    strd r2, [sp]
    mov r1, r0
    mov r3, #48
    mov r2, r7
    mov r0, r4
    bl sub_00a49c
    ldr r0, [r4, #168]
    bl import_veneer_0002d0
    mov r6, r0
    ldr r0, [r4, #168]
    bl import_veneer_0002d8
    mov r3, #68
    mov r2, #64
    strd r2, [sp]
    mov r1, r0
    mov r3, #66
    mov r2, r6
    mov r0, r4
    bl sub_00a49c
    add r0, r8, #8
    str r5, [sp, #8]
    bl import_veneer_0002e0
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x163c.
.Lloc_00163c:
    .fill 0x4, 1, 0x00

@ File offset 0x1640.
.type sub_001640, %function
sub_001640:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #234]
    mov r5, #0
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0017ac

@ File offset 0x165c.
.Lloc_00165c:
    .fill 0x4, 1, 0x00

@ File offset 0x1660.
.Lloc_001660:
    .fill 0x4, 1, 0x00

@ File offset 0x1664.
.Lloc_001664:
    .fill 0x4, 1, 0x00

@ File offset 0x1668.
.Lloc_001668:
    .fill 0x4, 1, 0x00

@ File offset 0x166c.
.Lloc_00166c:
    .fill 0x4, 1, 0x00

@ File offset 0x1670.
.Lloc_001670:
    .fill 0x4, 1, 0x00

@ File offset 0x1674.
.type sub_001674, %function
sub_001674:
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #24
    bl import_veneer_0001c0
    movs ip, r0
    nop {0}
    beq .Lloc_0016ac
    ldr r0, [r4, #136]
    str r5, [sp]
    mov r3, #6
    add r0, r0, #4
    ldm r0, {r1, r2}
    mov r0, ip
    bl import_veneer_0002e8

@ File offset 0x16ac.
.Lloc_0016ac:
    mov r5, #0
    str r0, [r4, #196]

@ File offset 0x16b4.
.Lloc_0016b4:
    ldr r0, [r4, #196]
    mov r1, r5
    bl import_veneer_0002f0
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_0016b4
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    ldr r0, [r4, #196]
    bl import_veneer_0002f8
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0x16e8.
.type sub_0016e8, %function
sub_0016e8:
    ldr r0, [r4, #196]
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0017ac
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0x1708.
.type sub_001708, %function
sub_001708:
    ldr r0, [r4, #184]
    ldr r1, [r4, #200]
    cmp r1, r0
    movcs r0, #4
    strbcs r0, [r4, #234]
    bcs .Lloc_0017ac
    ldr r0, [r4, #180]
    bl import_veneer_000308
    ldr ip, [r4, #196]
    mov r2, r0
    ldr r1, [r4, #200]
    mov r3, #0
    mov r0, ip
    bl import_veneer_000310
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0x174c.
.type sub_00174c, %function
sub_00174c:
    ldrd r0, [r4, #196]
    bl import_veneer_000318
    cmp r0, #0
    nop {0}
    beq .Lloc_0017ac
    ldr r0, [r4, #200]
    mov r1, #2
    strb r1, [r4, #234]
    add r0, r0, #1
    str r0, [r4, #200]
    b .Lloc_0017ac

@ File offset 0x1778.
.type sub_001778, %function
sub_001778:
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    ldr r0, [r4, #196]
    bl import_veneer_000320
    ldrb r0, [r4, #234]
    add r0, r0, #1
    strb r0, [r4, #234]

@ File offset 0x1794.
.type sub_001794, %function
sub_001794:
    ldr r0, [r4, #196]
    bl import_veneer_000328
    cmp r0, #0
    movne r0, #1
    strbne r5, [r4, #234]
    bne .Lloc_0017b0

@ File offset 0x17ac.
.Lloc_0017ac:
    mov r0, #0

@ File offset 0x17b0.
.Lloc_0017b0:
    pop {r3, r4, r5, pc}

@ File offset 0x17b4.
.type sub_0017b4, %function
sub_0017b4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    bl import_veneer_0001f8
    mov sl, r0
    mov r1, #0
    bl import_veneer_000200
    mov r1, #0
    mov r0, sl
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [sp, #8]
    mov r0, r4
    bl sub_0014f4
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_001848
    ldrh r1, [r0, #124]
    ldr r0, [r4, #192]
    bl import_veneer_000330
    mov r1, r0
    mov r0, sp
    bl import_veneer_000338
    mov r0, sp
    bl import_veneer_000340
    ldr r3, [r4, #216]
    mov r2, r0
    mov r1, #0
    mov r0, r3
    bl import_veneer_000348
    mov r3, #10
    mov r2, #54
    mov r1, #0
    mov r0, sl
    bl import_veneer_0002b8
    mov r0, sp
    bl import_veneer_000350

@ File offset 0x1848.
.Lloc_001848:
    ldr r0, [r4, #172]
    ldr r1, .Lliteral_001a28
    bl import_veneer_000358
    mov r9, #0
    cmp r0, #0
    mov r8, #1
    mov r3, r9
    mov r2, #56
    mov r1, r9
    mov r0, sl
    beq .Lloc_0019dc
    bl import_veneer_000360
    mov r3, #2
    mov r2, #62
    mov r1, #0
    mov r0, sl
    bl import_veneer_000360
    ldr r0, [r4, #164]
    mov r1, #1
    bl import_veneer_000368
    mov r2, r0
    mov r3, #3
    mov r1, #0
    mov r0, sl
    str r8, [sp, #4]
    str r9, [sp]
    bl import_veneer_0002b0
    mov r3, #1
    mov r2, #60
    mov r1, #0
    mov r0, sl
    bl import_veneer_0002b8

@ File offset 0x18c8.
.Lloc_0018c8:
    mov r3, #3
    mov r2, #58
    mov r1, #0
    mov r0, sl
    bl import_veneer_000360
    ldr r0, [r4, #168]
    nop {0}
    bl import_veneer_000370
    mov r5, r0
    ldr r0, [r4, #168]
    bl import_veneer_000378
    mov r6, r0
    ldr r0, [r4, #168]
    bl import_veneer_000380
    mov r7, r0
    orr r1, r5, r6
    orrs r0, r1, r7
    beq .Lloc_001a04
    mov r3, #8
    mov r2, #91
    mov r1, #0
    mov r0, sl
    bl import_veneer_000360
    mov r0, r4
    mov sl, #99
    bl import_veneer_0001f8
    mov fp, r0
    mov r3, #4
    mov r2, r5
    mov r1, #0
    str r8, [sp, #4]
    str r9, [sp]
    bl import_veneer_0002b0
    mov r5, #2
    mov r3, r5
    mov r2, r6
    mov r1, #1
    mov r0, fp
    stm sp, {r5, r8}
    bl import_veneer_0002b0
    mov r3, #2
    mov r2, r7
    mov r1, r3
    mov r0, fp
    stm sp, {r5, r8}
    bl import_veneer_0002b0
    mov r3, #9
    mov r2, sl
    mov r1, #0
    mov r0, fp
    bl import_veneer_0002b8
    ldr r0, [r4, #168]
    nop {0}
    bl import_veneer_000388
    mov r5, r0
    ldr r0, [r4, #168]
    bl import_veneer_000390
    mov r3, #93
    mov r2, #95
    strd r2, [sp]
    mov r1, r0
    mov r3, #97
    mov r2, r5
    mov r0, r4
    bl sub_00a49c

@ File offset 0x19cc.
.Lloc_0019cc:
    add r0, sp, #8
    bl import_veneer_000248
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x19dc.
.Lloc_0019dc:
    nop {0}
    bl import_veneer_000260
    mov r3, #0
    mov r2, #60
    mov r1, r3
    mov r0, sl
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_0018c8

@ File offset 0x1a04.
.Lloc_001a04:
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, #0
    mov r2, #88
    mov r1, r3
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_0019cc

@ File offset 0x1a28.
.Lliteral_001a28:
    .word 0x00000c1d

@ File offset 0x1a2c.
.type sub_001a2c, %function
sub_001a2c:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #241]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq .Lloc_001a6c
    mov r0, r4
    bl import_veneer_0001f8
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #140]
    mov r2, r5
    bl import_veneer_000398

@ File offset 0x1a6c.
.Lloc_001a6c:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1a74.
.type sub_001a74, %function
sub_001a74:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #124
    mov r4, r0
    bl import_veneer_0003a0
    mov r0, r4
    bl sub_0014f4
    ldrb r0, [r4, #224]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001abc
    ldrsb r1, [r4, #225]
    ldr r0, [r4, #220]
    bl sub_00f314
    cmp r0, #0
    beq .Lloc_001abc
    ldr r0, [r4, #220]
    bl sub_00f55c
    strb r5, [r4, #224]

@ File offset 0x1abc.
.Lloc_001abc:
    mov r0, r4
    bl import_veneer_0001f8
    mov r6, r0
    ldrb r0, [r4, #233]
    cmp r0, #11
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001d24

@ File offset 0x1ad8.
.Lloc_001ad8:
    .fill 0x4, 1, 0x00

@ File offset 0x1adc.
.Lloc_001adc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae0.
.Lloc_001ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae4.
.Lloc_001ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae8.
.Lloc_001ae8:
    .fill 0x4, 1, 0x00

@ File offset 0x1aec.
.Lloc_001aec:
    .fill 0x4, 1, 0x00

@ File offset 0x1af0.
.Lloc_001af0:
    .fill 0x4, 1, 0x00

@ File offset 0x1af4.
.Lloc_001af4:
    .fill 0x4, 1, 0x00

@ File offset 0x1af8.
.Lloc_001af8:
    .fill 0x4, 1, 0x00

@ File offset 0x1afc.
.Lloc_001afc:
    .fill 0x4, 1, 0x00

@ File offset 0x1b00.
.Lloc_001b00:
    .fill 0x4, 1, 0x00

@ File offset 0x1b04.
.type sub_001b04, %function
sub_001b04:
    ldr r1, [r4, #228]
    mov r0, r4
    bl import_veneer_0003a8
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0003b0
    ldrb r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_001bc4
    mov r1, #17
    mov r0, r4
    bl sub_00a368

@ File offset 0x1b34.
.Lloc_001b34:
    mov r0, #1
    strb r0, [r4, #233]

@ File offset 0x1b3c.
.type sub_001b3c, %function
sub_001b3c:
    mov r0, r6
    bl import_veneer_0003b8
    cmp r0, #0
    moveq r0, #2
    strbeq r0, [r4, #233]
    bne .Lloc_001d24

@ File offset 0x1b54.
.type sub_001b54, %function
sub_001b54:
    ldr r0, [r4, #228]
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_001d24
    str r5, [sp]
    str r5, [sp, #4]
    ldr r0, [r4, #228]
    ldr r1, [r4, #212]
    mov r3, #0
    mov r2, #15
    bl import_veneer_0003c8
    str r5, [sp]
    str r5, [sp, #4]
    ldr r0, [r4, #228]
    ldr r1, [r4, #212]
    mov r3, #1
    mov r2, #16
    bl import_veneer_0003c8
    ldr r0, [r4, #228]
    vldr s1, .Lliteral_001e84
    vldr s0, .Lliteral_001e88
    mov r2, #1
    mov r1, #0
    bl import_veneer_0003d0
    mov r0, #3
    nop {0}
    b .Lloc_001de0

@ File offset 0x1bc4.
.Lloc_001bc4:
    mov r1, #11
    mov r0, r4
    bl sub_00a368
    nop {0}
    nop {0}
    b .Lloc_001b34

@ File offset 0x1bdc.
.type sub_001bdc, %function
sub_001bdc:
    ldrb r0, [r4, #232]
    cmp r0, #0
    beq .Lloc_001c10
    cmp r0, #1
    bne .Lloc_001d24
    ldr r0, [r4, #228]
    mov r1, #1
    bl import_veneer_0003d8
    ldrb r0, [r4, #224]
    cmp r0, #0
    bne .Lloc_001d24

@ File offset 0x1c08.
.Lloc_001c08:
    mov r0, #10
    b .Lloc_001de0

@ File offset 0x1c10.
.Lloc_001c10:
    ldr r0, [r4, #228]
    mov r1, #1
    bl import_veneer_0003d8
    mov r0, #1
    strb r0, [r4, #224]
    strb r5, [r4, #225]
    ldr r0, [r4, #188]
    bl import_veneer_0003e0
    ldr r3, [r4, #188]
    ldr r1, [r4, #136]
    mov r2, r0
    ldr r3, [r3, #216]
    str r3, [sp]
    ldr ip, [r4, #220]
    ldr r1, [r1, #8]
    ldr r3, [r4, #152]
    mov r0, ip
    bl sub_00ef90
    mov r1, #12
    mov r0, r4
    bl sub_00a368
    mov r0, #4
    nop {0}
    b .Lloc_001de0

@ File offset 0x1c70.
.type sub_001c70, %function
sub_001c70:
    mov r0, r6
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    bne .Lloc_001d24
    mov r1, #1
    mov r0, r4
    bl sub_001354
    mov r0, #1
    nop {0}
    bl import_veneer_0003e8
    ldr r0, [r4, #168]
    nop {0}
    bl import_veneer_0003f0
    ldr r5, .Lloc_001e8c
    add r0, sp, #8
    str r5, [sp]
    bl import_veneer_000288
    nop {0}
    nop {0}
    bl import_veneer_000290
    mov r7, sp
    add r6, sp, #8
    add r0, sp, #16
    bl import_veneer_0003f8
    mov r1, r6
    add r0, sp, #16
    bl import_veneer_000400
    ldr r0, [r4, #168]
    add r1, sp, #16
    bl import_veneer_000408
    nop {0}
    nop {0}
    bl import_veneer_000220
    ldr r1, [r4, #136]
    ldr r0, [r0, #36]
    ldr r1, [r1, #8]
    bl import_veneer_000410
    mov r0, #5
    strb r0, [r4, #233]
    add r0, sp, #16
    bl import_veneer_000418
    add r0, r7, #8
    str r5, [sp]
    bl import_veneer_0002e0

@ File offset 0x1d24.
.Lloc_001d24:
    add sp, sp, #124
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1d2c.
.type sub_001d2c, %function
sub_001d2c:
    nop {0}
    bl import_veneer_000220
    ldr r0, [r0, #36]
    nop {0}
    bl import_veneer_000420
    cmp r0, #1
    mov r5, r0
    beq .Lloc_001d24
    mov r1, #0
    mov r0, r4
    bl sub_001354
    mov r7, #1
    cmp r5, #0
    strb r7, [r4, #225]
    beq .Lloc_001d88
    ldr r0, [r4, #168]
    bl import_veneer_000428
    mov r1, #14
    mov r0, r4
    bl sub_00a368
    mov r0, #8
    nop {0}
    b .Lloc_001de0

@ File offset 0x1d88.
.Lloc_001d88:
    mov r1, #13
    mov r0, r4
    bl sub_00a368
    mov r0, r4
    nop {0}
    bl import_veneer_0001f8
    mov r3, #0
    mov r2, #88
    mov r1, r3
    bl import_veneer_000260
    mov r3, #0
    ldr r0, .Lliteral_001e90
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, r6
    str r7, [sp]
    bl import_veneer_000240
    mov r0, #6

@ File offset 0x1de0.
.Lloc_001de0:
    strb r0, [r4, #233]
    add sp, sp, #124
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1dec.
.type sub_001dec, %function
sub_001dec:
    mov r0, r6
    bl import_veneer_0003b8
    cmp r0, #0
    moveq r0, #7
    streq r5, [r4, #236]
    bne .Lloc_001d24
    b .Lloc_001de0

@ File offset 0x1e08.
.type sub_001e08, %function
sub_001e08:
    ldr r0, [r4, #236]
    cmp r0, #20
    bcc .Lloc_001e24
    ldrb r0, [r4, #224]
    cmp r0, #0
    bne .Lloc_001d24
    b .Lloc_001c08

@ File offset 0x1e24.
.Lloc_001e24:
    add r0, r0, #1
    str r0, [r4, #236]
    add sp, sp, #124
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1e34.
.type sub_001e34, %function
sub_001e34:
    mov r0, r6
    bl import_veneer_0003b8
    cmp r0, #0
    moveq r0, #9
    beq .Lloc_001de0
    add sp, sp, #124
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1e50.
.type sub_001e50, %function
sub_001e50:
    ldr r0, [r4, #236]
    cmp r0, #30
    bcc .Lloc_001e24
    ldrb r0, [r4, #224]
    cmp r0, #0
    moveq r0, #10
    strbeq r0, [r4, #233]
    add sp, sp, #124
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1e74.
.type sub_001e74, %function
sub_001e74:
    mov r0, #1
    strb r0, [r4, #240]
    add sp, sp, #124
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1e84.
.Lliteral_001e84:
    .word 0x42820000

@ File offset 0x1e88.
.Lliteral_001e88:
    .word 0x431c0000

@ File offset 0x1e8c.
.Lloc_001e8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1e90.
.Lliteral_001e90:
    .word 0x00050058

@ File offset 0x1e94.
.type sub_001e94, %function
sub_001e94:
#ifdef CRO_USE_CPP
    cpp_body field_menu_test_byte_e8_at_001e94, 16
#else
    ldrb r0, [r0, #232]
    cmp r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x1ea4.
.type sub_001ea4, %function
sub_001ea4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #235]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_001ec8
    cmp r0, #1
    bne .Lloc_001ffc
    b .Lloc_001f80

@ File offset 0x1ec8.
.Lloc_001ec8:
    strb r6, [r4, #241]
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_001ffc
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_001f04
    bl sub_00f6f8
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r6, [r4, #220]

@ File offset 0x1f04.
.Lloc_001f04:
    mov r0, r4
    bl import_veneer_0001f8
    mov r5, r0
    nop {0}
    bl import_veneer_000440
    mov r0, r5
    nop {0}
    bl import_veneer_000448
    mov r0, r4
    nop {0}
    bl import_veneer_000450
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_001f50
    bl import_veneer_000458
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r6, [r4, #216]

@ File offset 0x1f50.
.Lloc_001f50:
    ldr r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_001f6c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #212]

@ File offset 0x1f6c.
.Lloc_001f6c:
    ldr r0, [r4, #204]
    bl import_veneer_000460
    ldrb r0, [r4, #235]
    add r0, r0, #1
    strb r0, [r4, #235]

@ File offset 0x1f80.
.Lloc_001f80:
    ldr r0, [r4, #228]
    cmp r0, #0
    beq .Lloc_001fc0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_001ffc
    ldr r0, [r4, #228]
    bl import_veneer_000470
    ldr r0, [r4, #228]
    cmp r0, #0
    beq .Lloc_001fc0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #228]

@ File offset 0x1fc0.
.Lloc_001fc0:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_001fdc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #196]

@ File offset 0x1fdc.
.Lloc_001fdc:
    ldr r0, [r4, #208]
    bl import_veneer_000460
    mov r0, #30
    vldr s0, .Lliteral_002004
    bl import_veneer_000180
    mov r0, #1
    strb r6, [r4, #235]
    pop {r4, r5, r6, pc}

@ File offset 0x1ffc.
.Lloc_001ffc:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2004.
.Lliteral_002004:
    .word 0x3f800000

@ File offset 0x2008.
.type sub_002008, %function
sub_002008:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r6, r3
    vpush {d8}
    mov r1, r5
    ldr r2, [r2, #20]
    vldr s16, [sp, #32]
    mov r3, r2
    bl import_veneer_000478
    ldr r3, .Lloc_00216c
    add r8, r0, #128
    mov r1, #0
    add r2, r3, #104
    add ip, r3, #140
    str r3, [r0]
    stm r8, {r2, ip}
    add r2, r0, #136
    mov r4, r0
    stm r2, {r5, r6}
    mov r2, #255
    vstr s16, [r0, #144]
    strb r7, [r0, #148]
    str r1, [r0, #152]
    str r1, [r0, #156]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r0, #168]
    str r1, [r4, #172]
    str r1, [r4, #176]
    str r1, [r4, #180]
    str r1, [r4, #184]
    str r1, [r4, #188]
    str r1, [r4, #192]
    str r1, [r4, #196]
    str r1, [r4, #200]
    str r1, [r4, #204]
    str r1, [r4, #208]
    str r1, [r4, #212]
    str r1, [r4, #216]
    str r1, [r4, #220]
    strb r1, [r4, #224]
    strb r1, [r4, #225]
    str r1, [r4, #228]
    strb r2, [r4, #232]
    strb r1, [r4, #233]
    strb r1, [r4, #234]
    strb r1, [r4, #235]
    str r1, [r4, #236]
    mov r2, #1
    strb r1, [r4, #240]
    strb r2, [r4, #241]
    bl import_veneer_000220
    ldr r1, [r0, #36]
    mov r5, r0
    str r1, [r4, #152]
    ldr r0, [r1, #4]
    add r2, r0, #3744
    str r2, [r4, #156]
    ldr r0, [r1, #4]
    add r2, r0, #14336
    add r2, r2, #184
    str r2, [r4, #160]
    ldr r0, [r1, #4]
    add r2, r0, #8192
    add r2, r2, #916
    str r2, [r4, #164]
    ldr r2, [r1, #48]
    str r2, [r4, #168]
    ldr r0, [r1, #4]
    add r2, r0, #4096
    add r2, r2, #1424
    str r2, [r4, #172]
    ldr r0, [r1, #4]
    add r2, r0, #8
    str r2, [r4, #176]
    ldr r1, [r1, #12]
    mov r0, r1
    str r1, [r4, #180]
    bl import_veneer_000480
    str r0, [r4, #184]
    ldr r1, [r5, #44]
    str r1, [r4, #188]
    ldr r0, [r4, #152]
    ldr r1, [r0, #84]
    mov r0, r4
    str r1, [r4, #192]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x216c.
.Lloc_00216c:
    .fill 0x4, 1, 0x00

@ File offset 0x2170.
.type sub_002170, %function
sub_002170:
#ifdef CRO_USE_CPP
    cpp_body field_menu_release_result_at_002170, 0x10
#else
    push {r4, lr}
    bl import_veneer_000488
    pop {r4, lr}
    b import_veneer_000438
#endif

@ File offset 0x2180.
.type sub_002180, %function
sub_002180:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_at_002180, 0x4
#else
    b import_veneer_000488
#endif

@ File offset 0x2184.
.type sub_002184, %function
sub_002184:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #84]
    cmp r0, #0
    bne .Lloc_0021ec
    ldr r0, [r4, #80]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r0, [r4, #80]
    bl sub_00a080
    cmp r0, #0
    bne .Lloc_0021c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490

@ File offset 0x21c8.
.Lloc_0021c8:
    ldr r0, [r4, #80]
    ldr r1, [r4, #136]
    bl sub_009fe0
    ldr r2, [r4, #48]
    mov r1, #1
    strb r1, [r4, #84]
    cmp r2, #2
    ldreq r0, [r4, #80]
    bleq sub_009fbc

@ File offset 0x21ec.
.Lloc_0021ec:
    ldr r0, [r4, #48]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_002238
    ldr r0, [r4, #96]
    cmp r0, #0
    blne sub_009f98
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_002234
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002234
    bl import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_002238

@ File offset 0x2234.
.Lloc_002234:
    strb r1, [r4, #109]

@ File offset 0x2238.
.Lloc_002238:
    ldr r0, [r4, #88]
    bl sub_009f48
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009f2c
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #10
    strb r1, [r4, #75]
    str r0, [r4, #4]
    strb r1, [r4, #132]
    pop {r4, pc}

@ File offset 0x2298.
.type sub_002298, %function
sub_002298:
    push {r4, r5, r6, lr}
    cmp r1, #255
    mov r4, r0
    moveq r0, #17
    mov r5, r1
    strbeq r0, [r4, #73]
    beq .Lloc_0022e4
    ldrb r1, [r4, #117]
    mov r0, #18
    strb r0, [r4, #73]
    cmp r1, #0
    beq .Lloc_0022e4
    ldr r0, [r4, #52]
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #136]
    cmpne r0, #0
    beq .Lloc_002328
    bl import_veneer_0004a0

@ File offset 0x22e4.
.Lloc_0022e4:
    strb r5, [r4, #116]
    ldr r0, [r4, #112]
    mov r1, #0
    bl import_veneer_000498
    ldrb r0, [r4, #116]
    cmp r0, #6
    beq .Lloc_00230c
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009f2c

@ File offset 0x230c.
.Lloc_00230c:
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #9
    strb r1, [r4, #75]
    str r0, [r4, #4]
    strb r1, [r4, #132]
    pop {r4, r5, r6, pc}

@ File offset 0x2328.
.Lloc_002328:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_0022e4

@ File offset 0x2348.
.type sub_002348, %function
sub_002348:
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    strb r0, [r4, #73]
    mov r0, r4
    bl sub_002b68
    cmp r0, #0
    bne .Lloc_00237c
    ldr r0, [r4, #80]
    bl import_veneer_0004a8
    ldr r0, [r4, #96]
    cmp r0, #0
    blne sub_00cbf0

@ File offset 0x237c.
.Lloc_00237c:
    ldr r0, [r4, #4]
    cmp r0, #17
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0029b4

@ File offset 0x238c.
.Lloc_00238c:
    .fill 0x4, 1, 0x00

@ File offset 0x2390.
.Lloc_002390:
    .fill 0x4, 1, 0x00

@ File offset 0x2394.
.Lloc_002394:
    .fill 0x4, 1, 0x00

@ File offset 0x2398.
.Lloc_002398:
    .fill 0x4, 1, 0x00

@ File offset 0x239c.
.Lloc_00239c:
    .fill 0x4, 1, 0x00

@ File offset 0x23a0.
.Lloc_0023a0:
    .fill 0x4, 1, 0x00

@ File offset 0x23a4.
.Lloc_0023a4:
    .fill 0x4, 1, 0x00

@ File offset 0x23a8.
.Lloc_0023a8:
    .fill 0x4, 1, 0x00

@ File offset 0x23ac.
.Lloc_0023ac:
    .fill 0x4, 1, 0x00

@ File offset 0x23b0.
.Lloc_0023b0:
    .fill 0x4, 1, 0x00

@ File offset 0x23b4.
.Lloc_0023b4:
    .fill 0x4, 1, 0x00

@ File offset 0x23b8.
.Lloc_0023b8:
    .fill 0x4, 1, 0x00

@ File offset 0x23bc.
.Lloc_0023bc:
    .fill 0x4, 1, 0x00

@ File offset 0x23c0.
.Lloc_0023c0:
    .fill 0x4, 1, 0x00

@ File offset 0x23c4.
.Lloc_0023c4:
    .fill 0x4, 1, 0x00

@ File offset 0x23c8.
.Lloc_0023c8:
    .fill 0x4, 1, 0x00

@ File offset 0x23cc.
.Lloc_0023cc:
    .fill 0x4, 1, 0x00

@ File offset 0x23d0.
.type sub_0023d0, %function
sub_0023d0:
    ldrb r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_002404
    cmp r0, #1
    ldrb r0, [r4, #75]
    beq .Lloc_0024a0
    cmp r0, #0
    beq .Lloc_002538
    cmp r0, #1
    beq .Lloc_002568
    cmp r0, #2
    beq .Lloc_0025a0
    b .Lloc_0029b4

@ File offset 0x2404.
.Lloc_002404:
    ldrb r0, [r4, #75]
    cmp r0, #0
    beq .Lloc_00241c
    cmp r0, #1
    bne .Lloc_0029b4
    b .Lloc_002478

@ File offset 0x241c.
.Lloc_00241c:
    mov r0, r4
    bl sub_009da8
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_002454
    ldr r0, [r4, #64]
    bl import_veneer_0004b0
    ldr r0, [r4, #48]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_00248c

@ File offset 0x2454.
.Lloc_002454:
    ldrb r0, [r4, #72]
    cmp r0, #1
    moveq r0, #1
    strbeq r0, [r4, #132]
    ldrbne r0, [r4, #75]
    moveq r0, #0
    addne r0, r0, #1
    strb r0, [r4, #75]
    beq .Lloc_0029b4

@ File offset 0x2478.
.Lloc_002478:
    mov r0, r4
    bl sub_009b80
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4

@ File offset 0x248c.
.Lloc_00248c:
    mov r0, #1
    mov r1, #0
    str r0, [r4, #4]
    strb r1, [r4, #75]
    b .Lloc_002660

@ File offset 0x24a0.
.Lloc_0024a0:
    cmp r0, #0
    beq .Lloc_0024bc
    cmp r0, #1
    beq .Lloc_0024ec
    cmp r0, #2
    bne .Lloc_0029b4
    b .Lloc_002510

@ File offset 0x24bc.
.Lloc_0024bc:
    mov r0, r4
    bl sub_009da8
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #48]
    cmp r0, #0
    ldrne r0, [r4, #64]
    blne import_veneer_0004b0
    ldrb r0, [r4, #75]
    add r0, r0, #1
    strb r0, [r4, #75]

@ File offset 0x24ec.
.Lloc_0024ec:
    ldr r0, [r4, #56]
    bl import_veneer_0004b8
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl sub_009af0
    ldrb r0, [r4, #75]
    add r0, r0, #1
    strb r0, [r4, #75]

@ File offset 0x2510.
.Lloc_002510:
    ldr r0, [r4, #88]
    bl sub_009aa8
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    mov r0, r4
    bl sub_0099b4
    mov r0, #1
    strb r0, [r4, #129]
    b .Lloc_0029b4

@ File offset 0x2538.
.Lloc_002538:
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009f2c
    ldrb r0, [r4, #75]
    add r0, r0, #1
    strb r0, [r4, #75]

@ File offset 0x2568.
.Lloc_002568:
    mov r1, #1
    mov r0, r4
    bl sub_009730
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #112]
    mov r1, #0
    bl import_veneer_000498
    ldrb r0, [r4, #75]
    mov r1, #1
    strb r1, [r4, #129]
    add r0, r0, #1
    strb r0, [r4, #75]

@ File offset 0x25a0.
.Lloc_0025a0:
    ldrb r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0029b4
    ldr r0, [r4, #112]
    mov r1, #1
    bl import_veneer_000498
    mov r0, #0
    strb r0, [r4, #75]
    mov r0, #2
    str r0, [r4, #4]
    b .Lloc_002660

@ File offset 0x25cc.
.type sub_0025cc, %function
sub_0025cc:
    mov r0, r4
    bl sub_003150
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x25e0.
.type sub_0025e0, %function
sub_0025e0:
    mov r0, r4
    bl sub_00302c
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x25f4.
.type sub_0025f4, %function
sub_0025f4:
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00a1d4
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_0004b8
    ldr r3, [r4, #56]
    mov r1, r0
    ldrh r2, [r4, #102]
    mov r0, r3
    bl import_veneer_0004c0
    mov r1, r0
    ldr r0, [r4, #88]
    bl sub_0096b4
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00957c
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    mov r0, #2
    mov r1, #0
    str r0, [r4, #4]
    strb r1, [r4, #75]

@ File offset 0x2660.
.Lloc_002660:
    mov r0, #1
    strb r0, [r4, #132]
    b .Lloc_0029b4

@ File offset 0x266c.
.type sub_00266c, %function
sub_00266c:
    mov r0, r4
    bl sub_003360
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x2680.
.type sub_002680, %function
sub_002680:
    mov r0, r4
    bl sub_003d34
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x2694.
.type sub_002694, %function
sub_002694:
    mov r0, r4
    bl sub_003c44
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x26a8.
.type sub_0026a8, %function
sub_0026a8:
    mov r0, r4
    bl sub_0037a8
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x26bc.
.type sub_0026bc, %function
sub_0026bc:
    ldrb r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_0026d4
    cmp r0, #1
    bne .Lloc_0029b4
    b .Lloc_002734

@ File offset 0x26d4.
.Lloc_0026d4:
    mov r0, r4
    bl sub_009490
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #56]
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00270c
    ldr r0, [r4, #80]
    mov r2, #1
    mov r1, #0
    bl sub_00933c

@ File offset 0x270c.
.Lloc_00270c:
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009330
    mov r2, #0
    ldr r0, [r4, #80]
    mov r1, r2
    bl sub_0092fc
    ldrb r0, [r4, #76]
    add r0, r0, #1
    strb r0, [r4, #76]

@ File offset 0x2734.
.Lloc_002734:
    mov r1, #0
    mov r0, r4
    bl sub_009730
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #2
    strb r1, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    b .Lloc_002860

@ File offset 0x2768.
.type sub_002768, %function
sub_002768:
    ldrb r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_002780
    cmp r0, #1
    bne .Lloc_0029b4
    b .Lloc_0027d4

@ File offset 0x2780.
.Lloc_002780:
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_0027c8
    bl import_veneer_000470
    ldr r0, [r4, #112]
    nop {0}
    bl sub_00eb58
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_0027c8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #112]

@ File offset 0x27c8.
.Lloc_0027c8:
    ldrb r0, [r4, #76]
    add r0, r0, #1
    strb r0, [r4, #76]

@ File offset 0x27d4.
.Lloc_0027d4:
    mov r0, r4
    bl sub_0090a4
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    b .Lloc_0029a0

@ File offset 0x27ec.
.type sub_0027ec, %function
sub_0027ec:
    mov r0, r4
    bl sub_0034fc
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x2800.
.type sub_002800, %function
sub_002800:
    ldr r0, [r4, #120]
    ldrsb r0, [r0, #240]
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #120]
    bl sub_001e94
    cmp r0, #0
    moveq r0, #0
    strbeq r0, [r4, #106]
    ldrb r0, [r4, #106]
    cmp r0, #0
    movne r0, #21
    strbne r0, [r4, #73]
    beq .Lloc_002868

@ File offset 0x283c.
.Lloc_00283c:
    ldr r0, [r4, #120]
    mov r1, #0
    bl import_veneer_000498
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #12
    strb r1, [r4, #75]
    str r0, [r4, #4]
    mov r0, r1

@ File offset 0x2860.
.Lloc_002860:
    strb r0, [r4, #132]
    b .Lloc_0029b4

@ File offset 0x2868.
.Lloc_002868:
    mov r0, #20
    strb r0, [r4, #73]
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009f2c
    nop {0}
    nop {0}
    b .Lloc_00283c

@ File offset 0x2888.
.type sub_002888, %function
sub_002888:
    ldrb r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_0028a0
    cmp r0, #1
    bne .Lloc_0029b4
    b .Lloc_0028f4

@ File offset 0x28a0.
.Lloc_0028a0:
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_0028e8
    bl import_veneer_000470
    ldr r0, [r4, #120]
    nop {0}
    bl sub_001ea4
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_0028e8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #120]

@ File offset 0x28e8.
.Lloc_0028e8:
    ldrb r0, [r4, #76]
    add r0, r0, #1
    strb r0, [r4, #76]

@ File offset 0x28f4.
.Lloc_0028f4:
    mov r0, r4
    bl sub_0090a4
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    b .Lloc_0029a0

@ File offset 0x290c.
.type sub_00290c, %function
sub_00290c:
    mov r0, r4
    bl sub_003e3c
    nop {0}
    nop {0}
    b .Lloc_0029b4

@ File offset 0x2920.
.type sub_002920, %function
sub_002920:
    ldrb r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_002938
    cmp r0, #1
    bne .Lloc_0029b4
    b .Lloc_00298c

@ File offset 0x2938.
.Lloc_002938:
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_002980
    bl import_veneer_000470
    ldr r0, [r4, #124]
    nop {0}
    bl sub_005050
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_002980
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #124]

@ File offset 0x2980.
.Lloc_002980:
    ldrb r0, [r4, #76]
    add r0, r0, #1
    strb r0, [r4, #76]

@ File offset 0x298c.
.Lloc_00298c:
    mov r0, r4
    bl sub_0090a4
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4

@ File offset 0x29a0.
.Lloc_0029a0:
    mov r0, #0
    strb r0, [r4, #76]
    b .Lloc_0029b4

@ File offset 0x29ac.
.type sub_0029ac, %function
sub_0029ac:
    mov r0, r4
    bl sub_0035d4

@ File offset 0x29b4.
.Lloc_0029b4:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x29bc.
.type sub_0029bc, %function
sub_0029bc:
    mov r0, #2
    pop {r4, pc}

@ File offset 0x29c4.
.Lloc_0029c4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    ldr r0, [r0, #56]
    bl import_veneer_0004b8
    ldrh r8, [r4, #102]
    cmp r5, #20
    mov r7, r0
    beq .Lloc_002a0c
    cmp r5, #21
    beq .Lloc_002a2c
    ldr r9, .Lliteral_002b60
    cmp r5, #22
    beq .Lloc_002a48
    cmp r5, #23
    beq .Lloc_002ab0
    b .Lloc_002b14

@ File offset 0x2a0c.
.Lloc_002a0c:
    cmp r8, #2
    subcs r0, r8, #2
    bcs .Lloc_002a24
    cmp r6, #0
    addne r0, r8, #4
    beq .Lloc_002b14

@ File offset 0x2a24.
.Lloc_002a24:
    strh r0, [r4, #102]
    b .Lloc_002b14

@ File offset 0x2a2c.
.Lloc_002a2c:
    cmp r8, #4
    addcc r0, r8, #2
    bcc .Lloc_002a24
    cmp r6, #0
    subne r0, r8, #4
    beq .Lloc_002b14
    b .Lloc_002a24

@ File offset 0x2a48.
.Lloc_002a48:
    tst r8, #1
    subne r0, r8, #1
    bne .Lloc_002a24
    ldr r0, [r4, #56]
    mvn r1, #0
    bl import_veneer_0004d0
    cmp r0, r7
    nop {0}
    beq .Lloc_002a9c
    ldrh r0, [r4, #102]
    mov r2, #1
    mvn r1, #0
    add r0, r0, #1
    strh r0, [r4, #102]
    mov r0, r4
    bl sub_008ff0
    ldrb r0, [r4, #110]
    cmp r0, #0
    mov r0, r9
    beq .Lloc_002b4c

@ File offset 0x2a98.
.Lloc_002a98:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2a9c.
.Lloc_002a9c:
    cmp r6, #0
    ldrhne r0, [r4, #102]
    addne r0, r0, #1
    bne .Lloc_002a24
    b .Lloc_002b14

@ File offset 0x2ab0.
.Lloc_002ab0:
    tst r8, #1
    addeq r0, r8, #1
    beq .Lloc_002a24
    ldr r0, [r4, #56]
    mov r1, #1
    bl import_veneer_0004d0
    cmp r0, r7
    nop {0}
    beq .Lloc_002b04
    ldrh r0, [r4, #102]
    mov r2, #1
    mov r1, r2
    sub r0, r0, #1
    strh r0, [r4, #102]
    mov r0, r4
    bl sub_008ff0
    ldrb r0, [r4, #110]
    cmp r0, #0
    mov r0, r9
    beq .Lloc_002b4c
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2b04.
.Lloc_002b04:
    cmp r6, #0
    ldrhne r0, [r4, #102]
    subne r0, r0, #1
    bne .Lloc_002a24

@ File offset 0x2b14.
.Lloc_002b14:
    ldrh r2, [r4, #102]
    cmp r2, r8
    beq .Lloc_002a98
    ldr r0, [r4, #56]
    mov r1, r7
    bl import_veneer_0004c0
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl sub_0096b4
    ldrb r1, [r4, #110]
    ldr r0, .Lliteral_002b64
    cmp r1, #0
    bne .Lloc_002a98

@ File offset 0x2b4c.
.Lloc_002b4c:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    b import_veneer_000430

@ File offset 0x2b60.
.Lliteral_002b60:
    .word 0x00050011

@ File offset 0x2b64.
.Lliteral_002b64:
    .word 0x00050005

@ File offset 0x2b68.
.type sub_002b68, %function
sub_002b68:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #72]
    cmp r0, #10
    ldrcc pc, [pc, r0, lsl #2]
    b sub_002d7c

@ File offset 0x2b80.
.Lloc_002b80:
    .fill 0x4, 1, 0x00

@ File offset 0x2b84.
.Lloc_002b84:
    .fill 0x4, 1, 0x00

@ File offset 0x2b88.
.Lloc_002b88:
    .fill 0x4, 1, 0x00

@ File offset 0x2b8c.
.Lloc_002b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b90.
.Lloc_002b90:
    .fill 0x4, 1, 0x00

@ File offset 0x2b94.
.Lloc_002b94:
    .fill 0x4, 1, 0x00

@ File offset 0x2b98.
.Lloc_002b98:
    .fill 0x4, 1, 0x00

@ File offset 0x2b9c.
.Lloc_002b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2ba0.
.Lloc_002ba0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ba4.
.Lloc_002ba4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ba8.
.type sub_002ba8, %function
sub_002ba8:
    ldrb r0, [r4, #132]
    cmp r0, #0
    beq sub_002d7c
    mov r0, #16
    str r0, [r4, #4]
    mov r1, #0
    mov r2, #1
    strb r1, [r4, #75]
    strb r2, [r4, #132]
    mov r0, r2
    strb r1, [r4, #72]
    pop {r4, pc}

@ File offset 0x2bd8.
.type sub_002bd8, %function
sub_002bd8:
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldr r0, .Lliteral_002dd8
    bne .Lloc_002bf8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430

@ File offset 0x2bf8.
.Lloc_002bf8:
    mov r0, r4
    bl sub_0099b4
    mov r0, #0
    strb r0, [r4, #72]
    b sub_002d7c

@ File offset 0x2c0c.
.type sub_002c0c, %function
sub_002c0c:
    mov r1, #0
    mov r0, r4
    bl sub_008ec4
    mov r0, #0
    strb r0, [r4, #72]
    b sub_002d7c

@ File offset 0x2c24.
.type sub_002c24, %function
sub_002c24:
    mov r1, #1
    mov r0, r4
    bl sub_008ec4
    mov r0, #0
    strb r0, [r4, #72]
    b sub_002d7c

@ File offset 0x2c3c.
.type sub_002c3c, %function
sub_002c3c:
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldr r0, .Lliteral_002ddc
    bne .Lloc_002c5c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430

@ File offset 0x2c5c.
.Lloc_002c5c:
    ldr r0, [r4, #48]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_002cb0
    ldr r0, [r4, #96]
    cmp r0, #0
    blne sub_009f98
    ldrb r1, [r4, #110]
    mov r0, r4
    cmp r1, #0
    mov r1, #0
    bne .Lloc_002cac
    ldr r2, [r0, #96]
    cmp r2, #0
    beq .Lloc_002cac
    mov r0, r2
    bl import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_002cb0

@ File offset 0x2cac.
.Lloc_002cac:
    strb r1, [r4, #109]

@ File offset 0x2cb0.
.Lloc_002cb0:
    ldr r0, [r4, #88]
    bl sub_009f48
    ldrb r2, [r4, #110]
    mov r1, #0
    cmp r2, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldrb r1, [r4, #110]
    cmp r1, #0
    ldreq r0, [r4, #80]
    mov r1, #0
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009f2c
    mov r1, #0
    strb r1, [r4, #76]
    mov r2, #8
    strb r1, [r4, #75]
    str r2, [r4, #4]
    strb r1, [r4, #132]
    strb r1, [r4, #72]
    b sub_002d7c

@ File offset 0x2d14.
.type sub_002d14, %function
sub_002d14:
    mov r0, r4
    bl sub_002184
    mov r0, #0
    strb r0, [r4, #72]
    b sub_002d7c

@ File offset 0x2d28.
.type sub_002d28, %function
sub_002d28:
    mov r0, r4
    bl sub_002ee0
    mov r0, #0
    strb r0, [r4, #72]
    b sub_002d7c

@ File offset 0x2d3c.
.type sub_002d3c, %function
sub_002d3c:
    mov r1, #1
    mov r0, r4
    bl sub_008ec4
    mov r0, r4
    nop {0}
    bl sub_0099b4
    ldrb r1, [r4, #110]
    ldr r0, .Lliteral_002dd8
    cmp r1, #0
    bne .Lloc_002d74
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430

@ File offset 0x2d74.
.Lloc_002d74:
    mov r0, #0
    strb r0, [r4, #72]

@ File offset 0x2d7c.
.type sub_002d7c, %function
sub_002d7c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2d84.
.type sub_002d84, %function
sub_002d84:
    ldr r0, [r4, #80]
    cmp r0, #0
    ldrbne r1, [r4, #84]
    cmpne r1, #0
    movne r1, #0
    blne import_veneer_000498
    ldr r0, [r4, #88]
    cmp r0, #0
    ldrbne r1, [r4, #92]
    cmpne r1, #0
    movne r1, #0
    blne import_veneer_000498
    ldr r0, [r4, #96]
    cmp r0, #0
    ldrbne r1, [r4, #100]
    cmpne r1, #0
    movne r1, #0
    blne import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_002d74

@ File offset 0x2dd8.
.Lliteral_002dd8:
    .word 0x00050013

@ File offset 0x2ddc.
.Lliteral_002ddc:
    .word 0x00050006

@ File offset 0x2de0.
.type sub_002de0, %function
sub_002de0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_get_signed_byte_82_at_002de0, 8
#else
    ldrsb r0, [r0, #130]
    bx lr
#endif

@ File offset 0x2de8.
.type sub_002de8, %function
sub_002de8:
#ifdef CRO_USE_CPP
    cpp_body field_menu_set_byte_49_at_002de8, 12
#else
    mov r1, #0
    strb r1, [r0, #73]
    bx lr
#endif

@ File offset 0x2df4.
.type sub_002df4, %function
sub_002df4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #110]
    cmp r0, #0
    ldrne r0, [r4, #48]
    cmpne r0, #2
    beq .Lloc_002e60
    ldrb r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002e5c
    mov r2, r1
    ldr r0, [r4, #80]
    mvn r3, #0
    mov r1, #0
    bl sub_008894
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009330
    mov r0, #1
    strb r0, [r4, #130]
    mov r1, #0
    mov r0, #15
    strb r1, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #132]

@ File offset 0x2e5c.
.Lloc_002e5c:
    pop {r4, pc}

@ File offset 0x2e60.
.Lloc_002e60:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2e7c.
.type sub_002e7c, %function
sub_002e7c:
    ldr r0, .Lloc_002edc
    ldrb r2, [r0]
    cmp r2, r1
    ldreq r0, [r0, #4]
    movne r2, #1
    beq .Lloc_002eac

@ File offset 0x2e94.
.Lloc_002e94:
    add r3, r0, r2, lsl #3
    ldrb ip, [r3]
    cmp ip, r1
    bne .Lloc_002eb0
    add r0, r0, r2, lsl #3
    ldr r0, [r0, #4]

@ File offset 0x2eac.
.Lloc_002eac:
    bx lr

@ File offset 0x2eb0.
.Lloc_002eb0:
    ldrb r3, [r3, #8]
    cmp r3, r1
    bne .Lloc_002ec8
    add r0, r0, r2, lsl #3
    ldr r0, [r0, #12]
    bx lr

@ File offset 0x2ec8.
.Lloc_002ec8:
    add r2, r2, #2
    cmp r2, #7
    bcc .Lloc_002e94
    mvn r0, #0
    bx lr

@ File offset 0x2edc.
.Lloc_002edc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ee0.
.type sub_002ee0, %function
sub_002ee0:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #84]
    cmp r0, #0
    bne .Lloc_002f48
    ldr r0, [r4, #80]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r0, [r4, #80]
    bl sub_00a080
    cmp r0, #0
    bne .Lloc_002f24
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490

@ File offset 0x2f24.
.Lloc_002f24:
    ldr r0, [r4, #80]
    ldr r1, [r4, #136]
    bl sub_009fe0
    ldr r2, [r4, #48]
    mov r1, #1
    strb r1, [r4, #84]
    cmp r2, #2
    ldreq r0, [r4, #80]
    bleq sub_009fbc

@ File offset 0x2f48.
.Lloc_002f48:
    ldr r0, [r4, #48]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_002f94
    ldr r0, [r4, #96]
    cmp r0, #0
    blne sub_009f98
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_002f90
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_002f90
    bl import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_002f94

@ File offset 0x2f90.
.Lloc_002f90:
    strb r1, [r4, #109]

@ File offset 0x2f94.
.Lloc_002f94:
    ldr r0, [r4, #88]
    bl sub_009f48
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009f2c
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #13
    strb r1, [r4, #75]
    str r0, [r4, #4]
    strb r1, [r4, #132]
    pop {r4, pc}

@ File offset 0x2ff4.
.type sub_002ff4, %function
sub_002ff4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_value_at_002ff4, 0x38
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    mov r5, r1
    bl import_veneer_0004d8
    ldr r0, [r4, #112]
    mov r1, #0
    bl import_veneer_000498
    mov r1, #29
    strb r5, [r4, #116]
    mov r0, #0
    strb r1, [r4, #73]
    strb r0, [r4, #76]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x302c.
.type sub_00302c, %function
sub_00302c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_003148
    ldr r0, [r4, #96]
    cmp r0, #0
    ldrbne r1, [r4, #100]
    cmpne r1, #0
    beq .Lloc_0030f8
    bl sub_008858
    cmn r0, #1
    mov r6, r0
    beq .Lloc_0030a0
    ldr r0, [r4, #96]
    bl sub_008828
    cmn r0, #1
    mov r5, r0
    beq .Lloc_0030a0
    ldr r0, [r4, #60]
    mov r1, r5
    bl import_veneer_0004e0
    cmp r0, #0
    bne .Lloc_0030a0
    ldr r0, [r4, #80]
    mov r3, r5
    mov r2, r6
    mov r1, #1
    bl sub_008894

@ File offset 0x30a0.
.Lloc_0030a0:
    ldr r0, [r4, #52]
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r5, [r0, #136]
    cmpne r5, #0
    beq .Lloc_0030e8
    ldr r0, [r4, #68]
    ldr r1, .Lliteral_00314c
    bl import_veneer_000358
    cmp r0, #0
    ldrne r0, [r5, #48]
    cmpne r0, #0
    beq .Lloc_0030e8
    ldr r0, [r0, #40]
    cmn r0, #1
    movne r0, #2
    moveq r0, #3
    b .Lloc_0030ec

@ File offset 0x30e8.
.Lloc_0030e8:
    mov r0, #1

@ File offset 0x30ec.
.Lloc_0030ec:
    and r1, r0, #255
    ldr r0, [r4, #96]
    bl sub_00cb34

@ File offset 0x30f8.
.Lloc_0030f8:
    ldr r0, [r4, #48]
    cmp r0, #0
    bne .Lloc_003148
    ldr r0, [r4, #56]
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    bne .Lloc_003148
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_008710
    ldr r0, [r4, #64]
    nop {0}
    bl import_veneer_0004e8
    cmp r0, #4
    nop {0}
    beq .Lloc_003148
    mov r0, r4
    pop {r4, r5, r6, lr}
    b sub_0088d0

@ File offset 0x3148.
.Lloc_003148:
    pop {r4, r5, r6, pc}

@ File offset 0x314c.
.Lliteral_00314c:
    .word 0x00000c28

@ File offset 0x3150.
.type sub_003150, %function
sub_003150:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #75]
    cmp r0, #0
    beq .Lloc_0031f4
    cmp r0, #1
    bne .Lloc_003284
    ldr r0, [r4, #88]
    bl sub_009aa8
    cmp r0, #0
    beq .Lloc_003284
    ldr r0, [r4, #48]
    cmp r0, #2
    beq .Lloc_003288
    cmp r0, #1
    beq .Lloc_0031b0
    ldr r0, [r4, #80]
    bl sub_0086cc
    cmp r0, #0
    beq .Lloc_003284
    ldr r0, [r4, #80]
    bl sub_00867c
    cmp r0, #0
    beq .Lloc_003284

@ File offset 0x31b0.
.Lloc_0031b0:
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #48]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_0032e0
    ldr r0, [r4, #96]
    bl sub_008658
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_0032a0
    b .Lloc_0032bc

@ File offset 0x31f4.
.Lloc_0031f4:
    ldr r0, [r4, #56]
    bl import_veneer_0004b8
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl sub_009af0
    ldr r0, [r4, #48]
    cmp r0, #2
    beq .Lloc_003230
    cmp r0, #1
    beq .Lloc_003278
    ldrb r0, [r4, #106]
    cmp r0, #0
    beq .Lloc_003244
    b .Lloc_003278

@ File offset 0x3230.
.Lloc_003230:
    ldr r0, [r4, #80]
    bl sub_009fbc
    nop {0}
    nop {0}
    b .Lloc_003278

@ File offset 0x3244.
.Lloc_003244:
    ldr r0, [r4, #56]
    bl import_veneer_0004c8
    mov r5, r0
    ldr r0, [r4, #80]
    mov r2, #1
    mov r1, r5
    bl sub_00933c
    cmp r5, #0
    nop {0}
    beq .Lloc_003278
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_0085c0

@ File offset 0x3278.
.Lloc_003278:
    ldrb r0, [r4, #75]
    add r0, r0, #1
    strb r0, [r4, #75]

@ File offset 0x3284.
.Lloc_003284:
    pop {r4, r5, r6, pc}

@ File offset 0x3288.
.Lloc_003288:
    ldr r0, [r4, #80]
    bl sub_008640
    cmp r0, #0
    nop {0}
    beq .Lloc_003284
    b .Lloc_0031b0

@ File offset 0x32a0.
.Lloc_0032a0:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_0032bc
    bl import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_0032c0

@ File offset 0x32bc.
.Lloc_0032bc:
    strb r1, [r4, #109]

@ File offset 0x32c0.
.Lloc_0032c0:
    ldr r0, [r4, #88]
    bl sub_009f48
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498

@ File offset 0x32e0.
.Lloc_0032e0:
    ldrb r0, [r4, #106]
    cmp r0, #0
    beq .Lloc_003318
    mov r0, r4
    bl sub_0099b4

@ File offset 0x32f4.
.Lloc_0032f4:
    ldrb r0, [r4, #110]
    cmp r0, #0
    beq .Lloc_00330c
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_008808

@ File offset 0x330c.
.Lloc_00330c:
    mov r0, #1
    strb r0, [r4, #129]
    pop {r4, r5, r6, pc}

@ File offset 0x3318.
.Lloc_003318:
    mov r0, #2
    mov r1, #0
    str r0, [r4, #4]
    strb r1, [r4, #75]
    mov r1, #1
    strb r1, [r4, #132]
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_0092fc
    nop {0}
    nop {0}
    b .Lloc_0032f4

@ File offset 0x3360.
.type sub_003360, %function
sub_003360:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #75]
    cmp r0, #0
    beq .Lloc_003380
    cmp r0, #1
    bne .Lloc_0033d4
    b .Lloc_0033b0

@ File offset 0x3380.
.Lloc_003380:
    ldr r0, [r4, #48]
    cmp r0, #1
    beq .Lloc_0033d4
    cmp r0, #2
    beq .Lloc_0033d4
    ldr r0, [r4, #96]
    cmp r0, #0
    bne .Lloc_0033d4
    mov r0, #0
    strb r0, [r4, #132]
    mov r0, #1
    strb r0, [r4, #75]

@ File offset 0x33b0.
.Lloc_0033b0:
    mov r0, r4
    bl sub_009b80
    cmp r0, #0
    nop {0}
    beq .Lloc_003474
    ldr r0, [r4, #96]
    bl sub_008658
    mov r0, #1
    strb r0, [r4, #132]

@ File offset 0x33d4.
.Lloc_0033d4:
    mov r5, #0
    mov r0, #2
    strb r5, [r4, #106]
    strb r0, [r4, #73]
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00957c
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #48]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_003460
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    bne .Lloc_00345c
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_00345c
    bl import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_003460

@ File offset 0x345c.
.Lloc_00345c:
    strb r1, [r4, #109]

@ File offset 0x3460.
.Lloc_003460:
    mov r0, #2
    str r0, [r4, #4]
    mov r0, #1
    strb r5, [r4, #75]
    strb r0, [r4, #132]

@ File offset 0x3474.
.Lloc_003474:
    pop {r4, r5, r6, pc}

@ File offset 0x3478.
.type sub_003478, %function
sub_003478:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #106]
    cmp r0, #0
    movne r0, #26
    strbne r0, [r4, #73]
    beq .Lloc_0034bc

@ File offset 0x3494.
.Lloc_003494:
    ldr r0, [r4, #124]
    mov r1, #0
    bl import_veneer_000498
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #14
    strb r1, [r4, #75]
    str r0, [r4, #4]
    strb r1, [r4, #132]
    pop {r4, pc}

@ File offset 0x34bc.
.Lloc_0034bc:
    mov r0, #25
    strb r0, [r4, #73]
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009f2c
    nop {0}
    nop {0}
    b .Lloc_003494

@ File offset 0x34dc.
.type sub_0034dc, %function
sub_0034dc:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_value_at_0034dc, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #124]
    mov r1, #0
    bl import_veneer_000498
    mov r0, #27
    strb r0, [r4, #73]
    pop {r4, pc}
#endif

@ File offset 0x34fc.
.type sub_0034fc, %function
sub_0034fc:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_00351c
    cmp r0, #1
    bne .Lloc_0035d0
    b .Lloc_00353c

@ File offset 0x351c.
.Lloc_00351c:
    mov r0, r4
    bl sub_009490
    cmp r0, #0
    nop {0}
    beq .Lloc_0035d0
    ldrb r0, [r4, #76]
    add r0, r0, #1
    strb r0, [r4, #76]

@ File offset 0x353c.
.Lloc_00353c:
    ldrb r0, [r4, #74]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003558
    cmp r0, #1
    bne .Lloc_0035d0
    b .Lloc_003594

@ File offset 0x3558.
.Lloc_003558:
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #244
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003584
    str r5, [sp]
    mov r1, #0
    ldrd r2, [r4, #36]
    bl sub_002008

@ File offset 0x3584.
.Lloc_003584:
    ldrb r2, [r4, #74]
    str r0, [r4, #120]
    add r0, r2, #1
    strb r0, [r4, #74]

@ File offset 0x3594.
.Lloc_003594:
    ldr r0, [r4, #120]
    bl sub_000d00
    cmp r0, #0
    nop {0}
    beq .Lloc_0035d0
    ldr r0, [r4, #80]
    ldr r1, [r4, #120]
    bl import_veneer_0003a8
    strb r5, [r4, #74]
    strb r5, [r4, #76]
    mov r0, #11
    strb r5, [r4, #75]
    str r0, [r4, #4]
    mov r0, #0
    strb r0, [r4, #132]

@ File offset 0x35d0.
.Lloc_0035d0:
    pop {r3, r4, r5, pc}

@ File offset 0x35d4.
.type sub_0035d4, %function
sub_0035d4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, #0
    ldrb r0, [r0, #75]
    mov r6, #1
    mov r7, #2
    cmp r0, #0
    beq .Lloc_003660
    cmp r0, #1
    beq .Lloc_00374c
    cmp r0, #2
    beq .Lloc_00365c
    cmp r0, #3
    bne .Lloc_00365c
    ldr r0, [r4, #80]
    bl sub_00867c
    cmp r0, #0
    beq .Lloc_00365c
    ldr r0, [r4, #80]
    bl sub_0086cc
    cmp r0, #0
    beq .Lloc_00365c
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_003788
    ldr r0, [r4, #80]
    bl sub_008808

@ File offset 0x3644.
.Lloc_003644:
    strb r5, [r4, #130]
    mov r0, #2
    strb r5, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #132]

@ File offset 0x365c.
.Lloc_00365c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3660.
.Lloc_003660:
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    beq .Lloc_0036dc
    ldr r0, [r4, #80]
    bl sub_008808

@ File offset 0x3678.
.Lloc_003678:
    ldr r0, [r4, #48]
    strb r5, [r4, #131]
    cmp r0, #2
    beq .Lloc_0036fc
    cmp r0, #1
    beq .Lloc_00371c
    ldr r0, [r4, #56]
    bl import_veneer_0004c8
    cmp r0, #0
    strbne r7, [r4, #75]
    bne .Lloc_00365c
    ldr r0, [r4, #56]
    mov r1, #1
    bl import_veneer_0004f0
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_00933c
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_008514
    strb r6, [r4, #131]
    strb r7, [r4, #75]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x36dc.
.Lloc_0036dc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_003678

@ File offset 0x36fc.
.Lloc_0036fc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    mov r0, #3
    strb r0, [r4, #75]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x371c.
.Lloc_00371c:
    mov r2, #1
    ldr r0, [r4, #80]
    mov r1, r2
    bl sub_0092fc
    ldr r0, [r4, #80]
    nop {0}
    bl sub_005db8
    ldr r0, [r4, #80]
    nop {0}
    bl sub_006290
    strb r6, [r4, #75]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x374c.
.Lloc_00374c:
    ldr r0, [r4, #80]
    bl sub_0062d4
    cmp r0, #0
    nop {0}
    beq .Lloc_00365c
    ldr r0, [r4, #56]
    mov r1, #1
    bl import_veneer_0004f0
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_00933c
    strb r6, [r4, #131]
    strb r7, [r4, #75]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3788.
.Lloc_003788:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_003644

@ File offset 0x37a8.
.type sub_0037a8, %function
sub_0037a8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r7, #0
    mov r8, #4
    ldrb r0, [r0, #75]
    ldr r6, .Lliteral_003c3c
    mov r9, #1
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x37cc.
.Lloc_0037cc:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x37d0.
.Lloc_0037d0:
    .fill 0x4, 1, 0x00

@ File offset 0x37d4.
.Lloc_0037d4:
    .fill 0x4, 1, 0x00

@ File offset 0x37d8.
.Lloc_0037d8:
    .fill 0x4, 1, 0x00

@ File offset 0x37dc.
.Lloc_0037dc:
    .fill 0x4, 1, 0x00

@ File offset 0x37e0.
.Lloc_0037e0:
    .fill 0x4, 1, 0x00

@ File offset 0x37e4.
.Lloc_0037e4:
    .fill 0x4, 1, 0x00

@ File offset 0x37e8.
.Lloc_0037e8:
    .fill 0x4, 1, 0x00

@ File offset 0x37ec.
.type sub_0037ec, %function
sub_0037ec:
    ldr r0, [r4, #88]
    bl sub_008488
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00957c
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_008a48
    mov r2, #0
    ldr r0, [r4, #80]
    mov r1, r2
    bl sub_0092fc
    nop {0}
    nop {0}
    b .Lloc_003a3c

@ File offset 0x3828.
.type sub_003828, %function
sub_003828:
    ldr r0, [r4, #88]
    ldrsb r0, [r0, #204]
    cmp r0, #0
    nop {0}
    beq .Lloc_003914
    ldr r0, [r4, #88]
    bl sub_008488
    ldrh r0, [r4, #104]
    cmp r0, #4
    addne r0, r0, #1
    strhne r0, [r4, #104]
    bne .Lloc_0037cc
    ldr r0, [r4, #88]
    bl sub_00847c
    cmp r0, #1
    nop {0}
    bne .Lloc_0037cc
    ldr r0, [r4, #88]
    ldrsh r0, [r0, #184]
    cmp r0, #0
    nop {0}
    beq .Lloc_0038b0
    mvn r5, #0
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004d0
    mov r6, r0
    ldr r0, [r4, #88]
    mov r2, r5
    mov r1, r6
    bl sub_00a2b8
    nop {0}
    nop {0}
    b .Lloc_0038d4

@ File offset 0x38b0.
.Lloc_0038b0:
    mov r5, #1
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004d0
    mov r6, r0
    ldr r0, [r4, #88]
    mov r2, r5
    mov r1, r6
    bl sub_00a2b8

@ File offset 0x38d4.
.Lloc_0038d4:
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_00c074
    ldr r0, [r4, #56]
    mov r1, r6
    bl import_veneer_0004f8
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldr r0, .Lliteral_003c40
    bne .Lloc_00390c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430

@ File offset 0x390c.
.Lloc_00390c:
    mov r0, #2
    b .Lloc_003ab8

@ File offset 0x3914.
.Lloc_003914:
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00847c
    cmp r0, #2
    nop {0}
    beq .Lloc_003994
    ldr r0, [r4, #88]
    ldrh r0, [r0, #174]
    mov r5, r0
    ldr r0, [r4, #56]
    bl import_veneer_0004b8
    cmp r0, r5
    nop {0}
    beq .Lloc_003994
    cmp r5, #0
    mov r2, #1
    ldr r0, [r4, #88]
    mvneq r2, #0
    mov r1, r5
    bl sub_00a2b8
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004f8
    mov r0, #3
    nop {0}
    b .Lloc_003ab8

@ File offset 0x3994.
.Lloc_003994:
    ldr r0, [r4, #88]
    bl sub_00b588
    ldrb r1, [r4, #110]
    mov r0, r6
    cmp r1, #0
    bne .Lloc_003c34

@ File offset 0x39ac.
.Lloc_0039ac:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430
    nop {0}
    nop {0}
    b .Lloc_003c34

@ File offset 0x39c8.
.type sub_0039c8, %function
sub_0039c8:
    ldr r0, [r4, #88]
    bl sub_008488
    ldr r0, [r4, #88]
    nop {0}
    bl sub_008438
    cmp r0, #0
    nop {0}
    beq .Lloc_0037cc
    ldr r0, [r4, #56]
    bl import_veneer_0004b8
    mov r5, r0
    ldrh r2, [r4, #102]
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004c0
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl sub_0096b4
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_009af0
    ldr r0, [r4, #88]
    nop {0}
    bl sub_008314
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_008288
    strh r7, [r4, #104]

@ File offset 0x3a3c.
.Lloc_003a3c:
    strb r9, [r4, #75]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3a44.
.type sub_003a44, %function
sub_003a44:
    ldr r0, [r4, #88]
    bl sub_008438
    cmp r0, #0
    movne r0, #6
    bne .Lloc_003ab8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3a5c.
.type sub_003a5c, %function
sub_003a5c:
    ldr r0, [r4, #88]
    bl sub_00b160
    cmp r0, #0
    nop {0}
    beq .Lloc_0037cc
    ldr r0, [r4, #88]
    bl sub_00847c
    cmp r0, #2
    nop {0}
    bne .Lloc_003aac
    ldr r0, [r4, #88]
    ldrsh r0, [r0, #184]
    and r5, r0, #255
    ldr r0, [r4, #88]
    ldrb r0, [r0, #173]
    ldr r3, [r4, #56]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl import_veneer_000500

@ File offset 0x3aac.
.Lloc_003aac:
    ldr r0, [r4, #88]
    bl sub_00681c
    mov r0, #5

@ File offset 0x3ab8.
.Lloc_003ab8:
    strb r0, [r4, #75]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3ac0.
.type sub_003ac0, %function
sub_003ac0:
    ldr r0, [r4, #88]
    bl sub_00bd3c
    cmp r0, #0
    nop {0}
    beq .Lloc_0037cc
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00bf4c
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_008a98
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00bf40
    ldrb r0, [r4, #106]
    cmp r0, #0
    ldr r0, [r4, #88]
    beq .Lloc_003b8c
    ldrb r0, [r0, #173]
    mov r5, r0
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_000508
    strh r0, [r4, #102]
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_0096b4
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00a1d4
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00a1e0
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_008a48

@ File offset 0x3b50.
.Lloc_003b50:
    ldr r0, [r4, #88]
    mov r1, #0
    strb r1, [r0, #264]
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    mov r0, #2
    str r0, [r4, #4]
    mov r0, #1
    strb r7, [r4, #75]
    strb r0, [r4, #132]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3b8c.
.Lloc_003b8c:
    mov r1, #0
    bl sub_00957c
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_0092fc
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_003b50

@ File offset 0x3bc8.
.type sub_003bc8, %function
sub_003bc8:
    ldr r0, [r4, #56]
    bl import_veneer_0004b8
    mov r5, r0
    ldrh r2, [r4, #102]
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004c0
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl sub_0096b4
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_009af0
    ldr r0, [r4, #88]
    nop {0}
    bl sub_008314
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_008288
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00b588
    ldrb r0, [r4, #110]
    cmp r0, #0
    mov r0, r6
    beq .Lloc_0039ac

@ File offset 0x3c34.
.Lloc_003c34:
    strb r8, [r4, #75]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3c3c.
.Lliteral_003c3c:
    .word 0x00050017

@ File offset 0x3c40.
.Lliteral_003c40:
    .word 0x00050011

@ File offset 0x3c44.
.type sub_003c44, %function
sub_003c44:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    bl sub_00c0cc
    cmp r0, #0
    beq .Lloc_003d0c
    ldr r0, [r4, #56]
    bl import_veneer_0004b8
    mov r5, r0
    ldrh r2, [r4, #102]
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004c0
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl sub_0096b4
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_009af0
    ldr r0, [r4, #88]
    bl sub_008314
    ldr r0, [r4, #88]
    bl sub_00c018
    ldrsb r1, [r4, #106]
    ldr r0, [r4, #88]
    bl sub_00a1d4
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    bl sub_00bdd0
    ldrb r0, [r4, #106]
    cmp r0, #0
    beq .Lloc_003d10
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_008288
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00a1e0

@ File offset 0x3cf4.
.Lloc_003cf4:
    mov r0, #2
    str r0, [r4, #4]
    mov r1, #0
    mov r0, #1
    strb r1, [r4, #75]
    strb r0, [r4, #132]

@ File offset 0x3d0c.
.Lloc_003d0c:
    pop {r4, r5, r6, pc}

@ File offset 0x3d10.
.Lloc_003d10:
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_003cf4

@ File offset 0x3d34.
.type sub_003d34, %function
sub_003d34:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #75]
    cmp r0, #0
    beq .Lloc_003df4
    cmp r0, #1
    bne .Lloc_003df0
    ldr r0, [r4, #56]
    bl import_veneer_0004b8
    mov r5, r0
    ldrh r2, [r4, #102]
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004c0
    ldr r2, [r4, #88]
    mov r1, r0
    mov r0, r2
    bl sub_0096b4
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_009af0
    ldr r0, [r4, #88]
    bl sub_008314
    ldrsb r1, [r4, #106]
    ldr r0, [r4, #88]
    bl sub_00a1d4
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldrb r0, [r4, #106]
    cmp r0, #0
    beq .Lloc_003e18
    ldr r0, [r4, #88]
    mov r1, r5
    bl sub_008288
    ldr r0, [r4, #88]
    mov r1, #1
    bl sub_00a1e0

@ File offset 0x3dd8.
.Lloc_003dd8:
    mov r0, #2
    str r0, [r4, #4]
    mov r1, #0
    mov r0, #1
    strb r1, [r4, #75]
    strb r0, [r4, #132]

@ File offset 0x3df0.
.Lloc_003df0:
    pop {r4, r5, r6, pc}

@ File offset 0x3df4.
.Lloc_003df4:
    ldr r0, [r4, #88]
    bl sub_008438
    cmp r0, #0
    nop {0}
    beq .Lloc_003df0
    ldrb r0, [r4, #75]
    add r0, r0, #1
    strb r0, [r4, #75]
    pop {r4, r5, r6, pc}

@ File offset 0x3e18.
.Lloc_003e18:
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_003dd8

@ File offset 0x3e3c.
.type sub_003e3c, %function
sub_003e3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_003e5c
    cmp r0, #1
    bne .Lloc_003f48
    b .Lloc_003e7c

@ File offset 0x3e5c.
.Lloc_003e5c:
    mov r0, r4
    bl sub_009490
    cmp r0, #0
    nop {0}
    beq .Lloc_003f48
    ldrb r0, [r4, #76]
    add r0, r0, #1
    strb r0, [r4, #76]

@ File offset 0x3e7c.
.Lloc_003e7c:
    ldrb r0, [r4, #74]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003e98
    cmp r0, #1
    bne .Lloc_003f48
    b .Lloc_003ef4

@ File offset 0x3e98.
.Lloc_003e98:
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #196
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ec0
    add r1, r4, #36
    ldm r1, {r1, r2}
    bl sub_005180

@ File offset 0x3ec0.
.Lloc_003ec0:
    ldr r1, [r4, #52]
    str r0, [r4, #124]
    cmp r1, #0
    beq .Lloc_003ee8
    ldr r0, [r1, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    ldrh r1, [r0, #128]
    bic r1, r1, #448
    strh r1, [r0, #128]

@ File offset 0x3ee8.
.Lloc_003ee8:
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]

@ File offset 0x3ef4.
.Lloc_003ef4:
    ldr r0, [r4, #124]
    bl sub_0044f8
    cmp r0, #0
    nop {0}
    beq .Lloc_003f48
    ldr r0, [r4, #124]
    add r1, r4, #32
    str r1, [r0, #140]
    ldr r0, [r4, #80]
    ldr r1, [r4, #124]
    bl import_veneer_0003a8
    strb r5, [r4, #74]
    ldr r0, [r4, #56]
    mov r1, #4
    bl import_veneer_000510
    strb r5, [r4, #76]
    mov r0, #2
    strb r5, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #132]

@ File offset 0x3f48.
.Lloc_003f48:
    pop {r4, r5, r6, pc}

@ File offset 0x3f4c.
.type sub_003f4c, %function
sub_003f4c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_003f84
    cmp r0, #1
    beq .Lloc_004138
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490

@ File offset 0x3f7c.
.Lloc_003f7c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x3f84.
.Lloc_003f84:
    ldr r0, [r4, #112]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003fcc
    bl import_veneer_000470
    ldr r0, [r4, #112]
    nop {0}
    bl sub_00eb58
    cmp r0, #0
    nop {0}
    beq .Lloc_003f7c
    ldr r0, [r4, #112]
    cmp r0, #0
    beq .Lloc_003fcc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #112]

@ File offset 0x3fcc.
.Lloc_003fcc:
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_004010
    bl import_veneer_000470
    ldr r0, [r4, #124]
    nop {0}
    bl sub_005050
    cmp r0, #0
    nop {0}
    beq .Lloc_003f7c
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_004010
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #124]

@ File offset 0x4010.
.Lloc_004010:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_004058
    strb r5, [r4, #100]
    bl import_veneer_000470
    ldr r0, [r4, #96]
    nop {0}
    bl sub_00d22c
    cmp r0, #0
    nop {0}
    beq .Lloc_003f7c
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_004058
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #96]

@ File offset 0x4058.
.Lloc_004058:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0040e8
    strb r5, [r4, #92]
    ldr r0, [r4, #80]
    mov r1, #0
    str r1, [r0, #184]
    ldr r0, [r4, #88]
    nop {0}
    bl import_veneer_000470
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00c240
    cmp r0, #0
    nop {0}
    beq .Lloc_003f7c
    ldr r0, [r4, #88]
    bl sub_00b4f8
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00b538
    cmp r0, #0
    nop {0}
    beq .Lloc_003f7c
    ldr r0, [r4, #88]
    bl sub_00adfc
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00bd54
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0040e8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x40e8.
.Lloc_0040e8:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_00412c
    bl sub_006234
    ldr r0, [r4, #80]
    nop {0}
    bl sub_0063c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003f7c
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_00412c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #80]

@ File offset 0x412c.
.Lloc_00412c:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x4138.
.Lloc_004138:
    ldrh r1, [r4, #102]
    ldr r0, [r4, #64]
    bl import_veneer_000518
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldr r0, [r4, #64]
    moveq r1, #1
    movne r1, #0
    bl import_veneer_000520
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x4164.
.type sub_004164, %function
sub_004164:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_loaded_at_004164, 0x8
#else
    ldr r0, [r0, #80]
    b import_veneer_000528
#endif

@ File offset 0x416c.
.type sub_00416c, %function
sub_00416c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r1, [r0, #44]
    ldrb r0, [r0, #74]
    mov r5, #0
    cmp r1, #1
    beq .Lloc_00419c
    cmp r0, #0
    beq .Lloc_004208
    cmp r0, #1
    beq .Lloc_00424c
    b .Lloc_00428c

@ File offset 0x419c.
.Lloc_00419c:
    cmp r0, #0
    beq .Lloc_0041b0
    cmp r0, #1
    bne .Lloc_00428c
    b .Lloc_0041f0

@ File offset 0x41b0.
.Lloc_0041b0:
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #220
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0041dc
    ldr r1, [r4, #140]
    ldr r2, [r4, #40]
    add r3, r4, #48
    bl sub_008170

@ File offset 0x41dc.
.Lloc_0041dc:
    str r0, [r4, #80]
    bl sub_005da0
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]

@ File offset 0x41f0.
.Lloc_0041f0:
    ldr r0, [r4, #80]
    bl sub_005df0
    cmp r0, #0
    strbne r5, [r4, #74]
    beq .Lloc_00428c
    b .Lloc_004284

@ File offset 0x4208.
.Lloc_004208:
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #220
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_004234
    ldr r1, [r4, #140]
    ldr r2, [r4, #40]
    add r3, r4, #48
    bl sub_008170

@ File offset 0x4234.
.Lloc_004234:
    add r1, r4, #24
    str r0, [r4, #80]
    str r1, [r0, #144]
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]

@ File offset 0x424c.
.Lloc_00424c:
    ldr r0, [r4, #80]
    bl sub_0059f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00428c
    ldr r0, [r4, #80]
    ldr r1, [r4, #136]
    bl sub_009fe0
    mov r0, #1
    strb r5, [r4, #74]
    strb r0, [r4, #84]
    ldrb r1, [r4, #44]
    cmp r1, #0
    strbeq r0, [r4, #129]

@ File offset 0x4284.
.Lloc_004284:
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x428c.
.Lloc_00428c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4294.
.type sub_004294, %function
sub_004294:
#ifdef CRO_USE_CPP
    cpp_body field_menu_get_signed_byte_81, 8
#else
    ldrsb r0, [r0, #129]
    bx lr
#endif

@ File offset 0x429c.
.Lloc_00429c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #84]
    cmp r0, #0
    bne .Lloc_004304
    ldr r0, [r4, #80]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r0, [r4, #80]
    bl sub_00a080
    cmp r0, #0
    bne .Lloc_0042e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490

@ File offset 0x42e0.
.Lloc_0042e0:
    ldr r0, [r4, #80]
    ldr r1, [r4, #136]
    bl sub_009fe0
    ldr r2, [r4, #48]
    mov r1, #1
    strb r1, [r4, #84]
    cmp r2, #2
    ldreq r0, [r4, #80]
    bleq sub_009fbc

@ File offset 0x4304.
.Lloc_004304:
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1d4
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00c66c
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #96]
    cmp r0, #0
    blne sub_00d1f4
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00438c
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_008710
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_00933c

@ File offset 0x438c.
.Lloc_00438c:
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009330
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009f2c
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_0092fc
    mov r1, #0
    mov r0, #4
    strb r1, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #132]
    pop {r4, pc}

@ File offset 0x43d0.
.type sub_0043d0, %function
sub_0043d0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_get_byte_74, 8
#else
    ldrb r0, [r0, #116]
    bx lr
#endif

@ File offset 0x43d8.
.type sub_0043d8, %function
sub_0043d8:
    ldr ip, .Lloc_004464
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #84
    str r1, [r0, #32]
    add r2, ip, #56
    add r3, ip, #68
    str ip, [r0]
    strd r2, [r4, #24]
    ldr r0, [r0, #136]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00442c
    bl import_veneer_000530
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_00442c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]

@ File offset 0x442c.
.Lloc_00442c:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_004458
    bl import_veneer_000530
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_004458
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #140]

@ File offset 0x4458.
.Lloc_004458:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000438

@ File offset 0x4464.
.Lloc_004464:
    .fill 0x4, 1, 0x00

@ File offset 0x4468.
.type sub_004468, %function
sub_004468:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0044f4
    mov r5, #0
    add r2, r0, #56
    str r0, [r4]
    add r0, r4, #28
    add r1, r2, #12
    add r3, r2, #28
    str r2, [r4, #24]
    stm r0, {r1, r3}
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_0044c0
    bl import_veneer_000530
    ldr r0, [r4, #136]
    cmp r0, #0
    beq .Lloc_0044c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #136]

@ File offset 0x44c0.
.Lloc_0044c0:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_0044ec
    bl import_veneer_000530
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_0044ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #140]

@ File offset 0x44ec.
.Lloc_0044ec:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x44f4.
.Lloc_0044f4:
    .fill 0x4, 1, 0x00

@ File offset 0x44f8.
.type sub_0044f8, %function
sub_0044f8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldrh r0, [r0, #162]
    mov r6, #255
    mov r8, #1
    cmp r0, #0
    mov r7, #0
    beq .Lloc_004530
    cmp r0, #1
    beq .Lloc_004628
    cmp r0, #2
    bne .Lloc_00480c
    b .Lloc_004714

@ File offset 0x4530.
.Lloc_004530:
    mov r0, #10
    bl import_veneer_000188
    mov r5, r0
    ldrb r0, [r4, #161]
    cmp r0, #0
    beq .Lloc_004564
    cmp r0, #1
    beq .Lloc_004588
    cmp r0, #2
    beq .Lloc_0045d4
    cmp r0, #3
    bne .Lloc_00480c
    b .Lloc_004604

@ File offset 0x4564.
.Lloc_004564:
    ldr r0, [r4, #132]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000190
    ldrb r0, [r4, #161]
    add r1, r0, #1
    strb r1, [r4, #161]

@ File offset 0x4588.
.Lloc_004588:
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00480c
    add r2, sp, #4
    ldr r0, [r4, #132]
    mov r1, #4
    stm r2, {r1, r6, r7}
    add r2, r4, #148
    str r7, [sp, #16]
    str r7, [sp]
    ldr r3, [r0, #8]
    mov r1, #25
    mov r0, r5
    bl import_veneer_0001a0
    ldrb r0, [r4, #161]
    add r0, r0, #1
    strb r0, [r4, #161]

@ File offset 0x45d4.
.Lloc_0045d4:
    add r0, r4, #148
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00480c
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0001b0
    ldrb r0, [r4, #161]
    add r0, r0, #1
    strb r0, [r4, #161]

@ File offset 0x4604.
.Lloc_004604:
    mov r0, r5
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00480c
    strb r7, [r4, #161]
    ldrh r0, [r4, #162]
    add r0, r0, #1
    strh r0, [r4, #162]

@ File offset 0x4628.
.Lloc_004628:
    ldrb r0, [r4, #161]
    cmp r0, #0
    beq .Lloc_004650
    cmp r0, #1
    beq .Lloc_004674
    cmp r0, #2
    beq .Lloc_0046c0
    cmp r0, #3
    bne .Lloc_00480c
    b .Lloc_0046f0

@ File offset 0x4650.
.Lloc_004650:
    ldr r0, [r4, #132]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #237
    bl import_veneer_000190
    ldrb r0, [r4, #161]
    add r0, r0, #1
    strb r0, [r4, #161]

@ File offset 0x4674.
.Lloc_004674:
    mov r0, #237
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00480c
    add r2, sp, #4
    ldr r0, [r4, #132]
    mov r1, #128
    stm r2, {r1, r6, r7}
    add r2, r4, #144
    str r7, [sp, #16]
    str r8, [sp]
    ldr r3, [r0, #8]
    mov r1, #0
    mov r0, #237
    bl import_veneer_0001a0
    ldrb r0, [r4, #161]
    add r0, r0, #1
    strb r0, [r4, #161]

@ File offset 0x46c0.
.Lloc_0046c0:
    add r0, r4, #144
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00480c
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #237
    bl import_veneer_0001b0
    ldrb r0, [r4, #161]
    add r0, r0, #1
    strb r0, [r4, #161]

@ File offset 0x46f0.
.Lloc_0046f0:
    mov r0, #237
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00480c
    strb r7, [r4, #161]
    ldrh r0, [r4, #162]
    add r0, r0, #1
    strh r0, [r4, #162]

@ File offset 0x4714.
.Lloc_004714:
    mov r0, r4
    bl sub_0049b0
    mov r0, r4
    nop {0}
    bl sub_0048b8
    nop {0}
    nop {0}
    bl import_veneer_000538
    eor r6, r0, #1
    ldr r0, [r4, #132]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    bl import_veneer_000540
    mov r5, r0
    ldr r0, [r4, #132]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    bl import_veneer_000548
    mov r3, r0
    ldr r0, [r4, #184]
    mov r2, r5
    mov r1, r6
    ldr r0, [r0, #4]
    add r0, r0, #3744
    bl import_veneer_000550
    nop {0}
    nop {0}
    bl import_veneer_000558
    cmp r0, #0
    nop {0}
    beq .Lloc_0047b8
    mov r1, #0
    mov r0, r4
    bl sub_007958
    nop {0}
    nop {0}
    b .Lloc_0047c4

@ File offset 0x47b8.
.Lloc_0047b8:
    mov r1, #3
    mov r0, r4
    bl sub_007958

@ File offset 0x47c4.
.Lloc_0047c4:
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #20
    mov r1, #0
    str r8, [sp]
    bl import_veneer_000240
    mov r2, #0
    str r8, [sp]
    ldr r0, [r4, #96]
    mov r3, #1
    mov r1, r2
    bl import_veneer_000240
    strb r8, [r4, #188]
    strh r7, [r4, #162]
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x480c.
.Lloc_00480c:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4818.
.type sub_004818, %function
sub_004818:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #182]
    mov r5, r1
    cmp r0, #0
    ldrbeq r0, [r4, #160]
    cmpeq r0, #2
    bne .Lloc_0048a8
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_004874
    ldr r0, [r4, #168]
    cmp r0, #0
    cmpne r0, #1
    bne .Lloc_0048a8
    mov r0, r4
    bl import_veneer_000560
    mov r1, #0
    bl import_veneer_000568
    b .Lloc_0048a0

@ File offset 0x4874.
.Lloc_004874:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_0048a8
    mov r1, #1
    mov r0, #0
    strb r1, [r4, #182]
    str r0, [r4, #192]

@ File offset 0x48a0.
.Lloc_0048a0:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x48a8.
.Lloc_0048a8:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x48b0.
.type sub_0048b0, %function
sub_0048b0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_set_word_8c, 8
#else
    str r1, [r0, #140]
    bx lr
#endif

@ File offset 0x48b8.
.type sub_0048b8, %function
sub_0048b8:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    bl import_veneer_0001f8
    ldr r0, [r5, #132]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000578
    mov r4, r0
    mov r0, r5
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_0049a0
    ldr r1, [r0]
    mov r0, r6
    bl import_veneer_000210
    ldr r2, .Lloc_0049a4
    mov r1, r0
    add r3, r2, #8
    vldr s0, [r2]
    vldmia r3, {s1-s6}
    add r3, r4, #8
    vstr s0, [r4]
    vstmia r3, {s1-s5}
    vstr s6, [r4, #28]
    ldrd r2, [r2, #32]
    str r0, [r4, #4]
    ldr r0, .Lloc_0049a8
    strd r2, [r4, #32]
    mov r3, sp
    ldr r2, [r0]
    mov r0, r6
    bl import_veneer_000580
    str r0, [r4, #8]
    mov r0, sp
    str r6, [r4, #12]
    bl import_veneer_000248
    ldr r1, [r5, #132]
    mov r3, #1
    mov r2, r4
    mov r0, r5
    bl import_veneer_000588
    mov r0, r4
    bl import_veneer_000590
    mov r0, r5
    bl import_veneer_000560
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #0
    ldr r2, .Lliteral_0049ac
    b import_veneer_000598

@ File offset 0x49a0.
.Lloc_0049a0:
    .fill 0x4, 1, 0x00

@ File offset 0x49a4.
.Lloc_0049a4:
    .fill 0x4, 1, 0x00

@ File offset 0x49a8.
.Lloc_0049a8:
    .fill 0x4, 1, 0x00

@ File offset 0x49ac.
.Lliteral_0049ac:
    .word 0x00050007

@ File offset 0x49b0.
.type sub_0049b0, %function
sub_0049b0:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_004a98
    sub sp, sp, #72
    add r3, sp, #60
    add r1, r0, #12
    add r0, r0, #20
    ldm r1, {r1, r2}
    stm r3, {r1, r2}
    ldr r1, [r4, #144]
    str r1, [sp, #56]
    vldmia r0, {s0-s4}
    add r0, sp, #36
    vstmia r0, {s0-s4}
    ldr r0, [r4, #144]
    str r0, [sp, #48]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001c0
    cmp r0, #0
    beq .Lloc_004a18
    ldr r1, [r4, #132]
    ldr r2, [r1, #8]
    ldr r1, [r4, #148]
    bl import_veneer_0001e0

@ File offset 0x4a18.
.Lloc_004a18:
    str r0, [r4, #152]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a44
    ldr r1, [r4, #132]
    ldr r1, [r1, #8]
    bl import_veneer_0001e8

@ File offset 0x4a44.
.Lloc_004a44:
    mov r1, #0
    str r0, [r4, #156]
    add r3, sp, #28
    strd r0, [sp, #20]
    mov r2, #8
    stm r3, {r1, r2}
    add r3, sp, #4
    ldr r1, [r4, #152]
    mov r0, #1
    add r2, sp, #36
    stm r3, {r0, r2}
    add r2, sp, #56
    str r2, [sp]
    strd r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #132]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0001f0
    add sp, sp, #72
    pop {r4, pc}

@ File offset 0x4a98.
.Lloc_004a98:
    .fill 0x4, 1, 0x00

@ File offset 0x4a9c.
.type sub_004a9c, %function
sub_004a9c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r6, r1
    mov r5, r2
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #1
    bne .Lloc_004b78
    mov r0, r6
    bl import_veneer_0005a0
    mov r0, r6
    bl import_veneer_0005a8
    mov r0, r4
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r8, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #49
    str r0, [sp]
    mov r0, r8
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #9
    mov r0, r8
    bl import_veneer_000580
    mov r7, r0
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_0005b0
    cmp r0, #0
    beq .Lloc_004b54
    ldr r0, [r4, #192]
    cmp r0, #3
    bcs .Lloc_004b6c

@ File offset 0x4b54.
.Lloc_004b54:
    cmp r5, #0
    beq .Lloc_004b6c
    mov r1, #1
    mov r0, #0
    strb r1, [r4, #182]
    str r0, [r4, #192]

@ File offset 0x4b6c.
.Lloc_004b6c:
    mov r0, sp
    bl import_veneer_000248
    mov r0, #1

@ File offset 0x4b78.
.Lloc_004b78:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4b7c.
.type sub_004b7c, %function
sub_004b7c:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, #0
    ldrb r0, [r0, #182]
    mov r5, #1
    cmp r0, #0
    bne .Lloc_004ba4
    ldr r0, [r4, #192]
    cmp r0, #3
    bcs .Lloc_004bd0

@ File offset 0x4ba4.
.Lloc_004ba4:
    ldr r0, [r4, #168]
    cmp r0, #1
    bne .Lloc_004be4
    strb r5, [r4, #172]
    mov r1, #1
    mov r0, r4
    strb r6, [r4, #173]
    bl sub_007958
    nop {0}
    nop {0}
    b .Lloc_004be4

@ File offset 0x4bd0.
.Lloc_004bd0:
    strb r6, [r4, #172]
    mov r1, #0
    mov r0, r4
    strb r5, [r4, #173]
    bl sub_007958

@ File offset 0x4be4.
.Lloc_004be4:
    ldr r0, [r4, #192]
    strb r6, [r4, #182]
    cmp r0, #3
    addcc r0, r0, #1
    strcc r0, [r4, #192]
    bl import_veneer_000558
    cmp r0, #0
    mov r7, #3
    beq .Lloc_004c18
    ldr r0, [r4, #168]
    cmp r0, #1
    beq .Lloc_004c30
    b .Lloc_004c4c

@ File offset 0x4c18.
.Lloc_004c18:
    mov r1, #3
    mov r0, r4
    bl sub_007958
    str r7, [r4, #168]
    nop {0}
    b .Lloc_004c4c

@ File offset 0x4c30.
.Lloc_004c30:
    ldrb r0, [r4, #172]
    cmp r0, #0
    bne .Lloc_004c4c
    mov r1, #0
    mov r0, r4
    str r7, [r4, #192]
    bl sub_007958

@ File offset 0x4c4c.
.Lloc_004c4c:
    ldrb r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_004c90
    mov r2, #0
    ldr r0, [r4, #96]
    mov r1, r2
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_004c90
    mov r3, #1
    str r5, [sp]
    ldr r0, [r4, #96]
    mov r2, r3
    mov r1, #0
    bl import_veneer_000240
    strb r6, [r4, #188]

@ File offset 0x4c90.
.Lloc_004c90:
    ldr r0, [r4, #168]
    cmp r0, #0
    streq r5, [r4, #168]
    beq .Lloc_004d10
    cmp r0, #1
    beq .Lloc_004d14
    cmp r0, #2
    beq .Lloc_004d58
    cmp r0, #3
    bne .Lloc_004d10
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #2
    mov r1, #0
    bl import_veneer_0005c0
    ldr r0, [r4, #96]
    vldr s0, .Lliteral_004d6c
    mov r2, #2
    mov r1, #0
    bl import_veneer_0005c8
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #2
    mov r1, r3
    bl import_veneer_0005d0
    str r5, [sp]
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #3
    mov r1, #0
    bl import_veneer_000240
    str r5, [r4, #168]

@ File offset 0x4d10.
.Lloc_004d10:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4d14.
.Lloc_004d14:
    ldrb r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_004d10
    strb r6, [r4, #172]
    bl import_veneer_000558
    cmp r0, #0
    nop {0}
    beq .Lloc_004d10
    str r5, [sp]
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #2
    mov r1, #0
    bl import_veneer_000240
    mov r0, #2
    str r0, [r4, #168]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4d58.
.Lloc_004d58:
    ldrb r0, [r4, #173]
    cmp r0, #0
    strbne r6, [r4, #173]
    strne r7, [r4, #168]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x4d6c.
.Lliteral_004d6c:
    .fill 0x4, 1, 0x00

@ File offset 0x4d70.
.Lloc_004d70:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    bl import_veneer_000558
    cmp r0, #0
    mov r6, #1
    mov r7, #0
    beq .Lloc_004d9c
    ldr r0, [r4, #168]
    cmp r0, #2
    strbeq r6, [r4, #181]
    beq .Lloc_004da0

@ File offset 0x4d9c.
.Lloc_004d9c:
    strb r7, [r4, #181]

@ File offset 0x4da0.
.Lloc_004da0:
    nop {0}
    bl import_veneer_0005d8
    mov r5, r0
    ldr r0, [r4, #176]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x4db8.
.Lloc_004db8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4dbc.
.Lloc_004dbc:
    .fill 0x4, 1, 0x00

@ File offset 0x4dc0.
.Lloc_004dc0:
    .fill 0x4, 1, 0x00

@ File offset 0x4dc4.
.Lloc_004dc4:
    .fill 0x4, 1, 0x00

@ File offset 0x4dc8.
.Lloc_004dc8:
    .fill 0x4, 1, 0x00

@ File offset 0x4dcc.
.Lloc_004dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x4dd0.
.type sub_004dd0, %function
sub_004dd0:
    ldrb r0, [r4, #181]
    cmp r0, #1
    streq r6, [r4, #176]
    bne .Lloc_004db8

@ File offset 0x4de0.
.type sub_004de0, %function
sub_004de0:
    ldrh r0, [r4, #162]
    cmp r0, #0
    bne .Lloc_004db8
    bl import_veneer_0005e0
    ldr r0, [r4, #184]
    ldr r0, [r0, #4]
    add r0, r0, #3744
    ldrh r0, [r0, #128]
    tst r0, #448
    beq .Lloc_004e34
    mov r1, #10
    mov r0, r5
    bl import_veneer_0005e8

@ File offset 0x4e14.
.Lloc_004e14:
    mov r2, #0
    mov r3, r2
    mov r1, #2
    mov r0, r5
    bl import_veneer_0005f0
    mov r0, #2
    nop {0}
    b .Lloc_004e98

@ File offset 0x4e34.
.Lloc_004e34:
    mov r1, #1
    mov r0, r5
    bl import_veneer_0005e8
    nop {0}
    nop {0}
    b .Lloc_004e14

@ File offset 0x4e4c.
.type sub_004e4c, %function
sub_004e4c:
    mov r0, r5
    bl import_veneer_0005f8
    cmp r0, #0
    mov r0, #3
    beq .Lloc_004e78
    strb r6, [r4, #180]
    strb r0, [r4, #160]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #2
    b sub_007958

@ File offset 0x4e78.
.Lloc_004e78:
    ldrb r1, [r4, #181]
    cmp r1, #0
    streq r0, [r4, #176]
    bne .Lloc_004db8

@ File offset 0x4e88.
.type sub_004e88, %function
sub_004e88:
    mov r1, #1
    mov r0, r5
    bl import_veneer_000600
    mov r0, #4

@ File offset 0x4e98.
.Lloc_004e98:
    str r0, [r4, #176]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4ea0.
.type sub_004ea0, %function
sub_004ea0:
    mov r0, r5
    bl import_veneer_000608
    cmp r0, #0
    nop {0}
    beq .Lloc_004db8
    mov r0, r5
    bl import_veneer_000610
    nop {0}
    nop {0}
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000620
    nop {0}
    nop {0}
    bl import_veneer_000628
    str r7, [r4, #176]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4ee8.
.type sub_004ee8, %function
sub_004ee8:
    ldrb r2, [r0, #182]
    cmp r2, #0
    ldrbeq r2, [r0, #160]
    cmpeq r2, #2
    movne r0, #1
    bne .Lloc_004f10
    cmp r1, #0
    moveq r1, #3
    strbeq r1, [r0, #160]
    mov r0, #0

@ File offset 0x4f10.
.Lloc_004f10:
    bx lr

@ File offset 0x4f14.
.type sub_004f14, %function
sub_004f14:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0x4f18.
.type sub_004f18, %function
sub_004f18:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #164]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq .Lloc_004f58
    mov r0, r4
    bl import_veneer_0001f8
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl import_veneer_000398

@ File offset 0x4f58.
.Lloc_004f58:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x4f60.
.type sub_004f60, %function
sub_004f60:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldrb r0, [r4, #160]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x4f78.
.Lloc_004f78:
    pop {r4, pc}

@ File offset 0x4f7c.
.Lloc_004f7c:
    .fill 0x4, 1, 0x00

@ File offset 0x4f80.
.Lloc_004f80:
    .fill 0x4, 1, 0x00

@ File offset 0x4f84.
.Lloc_004f84:
    .fill 0x4, 1, 0x00

@ File offset 0x4f88.
.Lloc_004f88:
    .fill 0x4, 1, 0x00

@ File offset 0x4f8c.
.Lloc_004f8c:
    .fill 0x4, 1, 0x00

@ File offset 0x4f90.
.type sub_004f90, %function
sub_004f90:
    mov r0, #1
    b .Lloc_004fa8

@ File offset 0x4f98.
.type sub_004f98, %function
sub_004f98:
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0003b0
    mov r0, #2

@ File offset 0x4fa8.
.Lloc_004fa8:
    strb r0, [r4, #160]
    pop {r4, pc}

@ File offset 0x4fb0.
.type sub_004fb0, %function
sub_004fb0:
    mov r0, r4
    bl sub_004b7c
    mov r0, r4
    pop {r4, lr}
    b .Lloc_004d70

@ File offset 0x4fc4.
.type sub_004fc4, %function
sub_004fc4:
    ldrb r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_004ff0
    ldr r0, .Lloc_005048
    ldr r1, [r0]
    add r2, r1, #1
    cmp r1, #30
    movcs r1, #0
    str r2, [r0]
    strcs r1, [r0]
    bcc .Lloc_004f78

@ File offset 0x4ff0.
.Lloc_004ff0:
    ldr r0, .Lliteral_00504c
    mvn r2, #0
    mov r1, #0
    bl import_veneer_000630
    mov r0, #4
    nop {0}
    b .Lloc_004fa8

@ File offset 0x500c.
.type sub_00500c, %function
sub_00500c:
    ldrb r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_005030
    mov r0, #35
    bl import_veneer_0003e8
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    b .Lloc_00503c

@ File offset 0x5030.
.Lloc_005030:
    ldr r0, [r4, #140]
    ldr r1, [r0]
    ldr r1, [r1]

@ File offset 0x503c.
.Lloc_00503c:
    blx r1
    mov r0, #5
    b .Lloc_004fa8

@ File offset 0x5048.
.Lloc_005048:
    .fill 0x4, 1, 0x00

@ File offset 0x504c.
.Lliteral_00504c:
    .word 0x0005003d

@ File offset 0x5050.
.type sub_005050, %function
sub_005050:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0005d8
    mov r5, r0
    ldrh r0, [r4, #162]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_00507c
    cmp r0, #1
    bne .Lloc_005098
    b .Lloc_005108

@ File offset 0x507c.
.Lloc_00507c:
    strb r6, [r4, #164]
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0050a0

@ File offset 0x5098.
.Lloc_005098:
    mov r0, #0

@ File offset 0x509c.
.Lloc_00509c:
    pop {r4, r5, r6, pc}

@ File offset 0x50a0.
.Lloc_0050a0:
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_0050c8
    bl import_veneer_000458
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r6, [r4, #156]

@ File offset 0x50c8.
.Lloc_0050c8:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_0050e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #152]

@ File offset 0x50e4.
.Lloc_0050e4:
    ldrb r0, [r4, #180]
    cmp r0, #0
    bne .Lloc_0050fc
    mov r1, #1
    mov r0, r5
    bl import_veneer_000600

@ File offset 0x50fc.
.Lloc_0050fc:
    ldrh r0, [r4, #162]
    add r0, r0, #1
    strh r0, [r4, #162]

@ File offset 0x5108.
.Lloc_005108:
    ldrb r0, [r4, #180]
    cmp r0, #0
    bne .Lloc_005160
    mov r0, r5
    bl import_veneer_000608
    cmp r0, #0
    nop {0}
    beq .Lloc_00509c
    mov r0, r5
    bl import_veneer_000610
    nop {0}
    nop {0}
    bl import_veneer_000618
    nop {0}
    nop {0}
    bl import_veneer_000620
    nop {0}
    nop {0}
    bl import_veneer_000628
    nop {0}
    nop {0}
    bl import_veneer_000638

@ File offset 0x5160.
.Lloc_005160:
    ldr r0, [r4, #144]
    bl import_veneer_000460
    ldr r0, [r4, #148]
    nop {0}
    bl import_veneer_000460
    mov r0, #1
    strh r6, [r4, #162]
    pop {r4, r5, r6, pc}

@ File offset 0x5180.
.type sub_005180, %function
sub_005180:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r5, r1
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000478
    ldr r3, .Lloc_005214
    add r8, r0, #128
    mov r7, #0
    add r2, r3, #108
    str r3, [r0]
    stm r8, {r2, r5, r6, r7}
    mov r1, #1
    mov r4, r0
    str r7, [r0, #144]
    str r7, [r0, #148]
    str r7, [r0, #152]
    str r7, [r0, #156]
    strb r7, [r0, #160]
    strb r7, [r0, #161]
    strh r7, [r0, #162]
    strb r1, [r0, #164]
    str r7, [r0, #168]
    strb r7, [r4, #172]
    strb r7, [r4, #173]
    str r7, [r4, #176]
    strb r7, [r4, #180]
    strb r7, [r4, #181]
    strb r7, [r4, #182]
    bl import_veneer_000220
    ldr r2, [r0, #36]
    mov r1, #3
    mov r0, r4
    str r2, [r4, #184]
    strb r7, [r4, #188]
    str r1, [r4, #192]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5214.
.Lloc_005214:
    .fill 0x4, 1, 0x00

@ File offset 0x5218.
.type sub_005218, %function
sub_005218:
    ldr r1, .Lloc_005250
    push {r4, lr}
    mov r4, r0
    add r2, r1, #108
    str r1, [r0], #128
    mov r1, #0
    str r2, [r0]
    ldr r0, .Lliteral_005254
    mvn r2, #0
    bl import_veneer_000630
    mov r0, r4
    bl import_veneer_000488
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x5250.
.Lloc_005250:
    .fill 0x4, 1, 0x00

@ File offset 0x5254.
.Lliteral_005254:
    .word 0x0005003d

@ File offset 0x5258.
.type sub_005258, %function
sub_005258:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00528c
    mvn r2, #0
    add r1, r0, #108
    str r1, [r4, #128]
    str r0, [r4]
    ldr r0, .Lliteral_005290
    mov r1, #0
    bl import_veneer_000630
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0x528c.
.Lloc_00528c:
    .fill 0x4, 1, 0x00

@ File offset 0x5290.
.Lliteral_005290:
    .word 0x0005003d

@ File offset 0x5294.
.type sub_005294, %function
sub_005294:
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_0052a4
    b .Lloc_007944

@ File offset 0x52a4.
.Lloc_0052a4:
    bx lr

@ File offset 0x52a8.
.type sub_0052a8, %function
sub_0052a8:
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_0052b8
    b .Lloc_007934

@ File offset 0x52b8.
.Lloc_0052b8:
    bx lr

@ File offset 0x52bc.
.type sub_0052bc, %function
sub_0052bc:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r8, #0
    ldrb r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_0052f0
    ldrb r0, [r4, #85]
    strb r8, [r4, #84]
    cmp r0, #0
    bne .Lloc_0052f0
    mov r0, #1
    strb r0, [r4, #85]
    str r0, [r4, #4]

@ File offset 0x52f0.
.Lloc_0052f0:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_005310
    cmp r0, #1
    beq .Lloc_005350
    cmp r0, #2
    bne .Lloc_00545c
    b .Lloc_005390

@ File offset 0x5310.
.Lloc_005310:
    ldrb r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_00532c
    ldr r0, [r4, #80]
    mov r1, #1
    cmp r0, #0
    strbne r1, [r0, #72]

@ File offset 0x532c.
.Lloc_00532c:
    ldr r0, [r4, #76]
    bl import_veneer_000640
    cmp r0, #0
    nop {0}
    beq .Lloc_0053d4
    ldr r0, [r4, #72]
    bl import_veneer_000648
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5350.
.Lloc_005350:
    ldr r0, [r4, #80]
    mov r1, #1
    cmp r0, #0
    strbne r1, [r0, #72]
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000640
    cmp r0, #0
    moveq r0, #2
    streq r0, [r4, #4]
    beq .Lloc_005390
    ldr r0, [r4, #72]
    bl import_veneer_000648
    nop {0}
    nop {0}
    b .Lloc_00545c

@ File offset 0x5390.
.Lloc_005390:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_0053c8
    bl import_veneer_000650
    cmp r0, #0
    nop {0}
    bne .Lloc_00545c
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_0053c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #76]

@ File offset 0x53c8.
.Lloc_0053c8:
    ldrb r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0053dc

@ File offset 0x53d4.
.Lloc_0053d4:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x53dc.
.Lloc_0053dc:
    nop {0}
    bl import_veneer_000220
    ldr r0, [r0, #36]
    ldr r1, [r4, #32]
    ldr r7, [r0, #68]
    mov r0, #24
    bl import_veneer_0001c0
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne import_veneer_000658
    str r0, [r4, #76]
    ldr r1, [r0, #4]
    mov r6, r0
    mov r0, #148
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_00542c
    bl sub_007720
    mov r5, r0

@ File offset 0x542c.
.Lloc_00542c:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000660
    str r6, [r5, #20]
    str r5, [r4, #80]
    ldr r2, [r4, #72]
    mov r0, r5
    and r3, r7, #255
    add r1, r4, #36
    bl sub_00768c
    strb r8, [r4, #85]
    str r8, [r4, #4]

@ File offset 0x545c.
.Lloc_00545c:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5464.
.type sub_005464, %function
sub_005464:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_loaded_at_005464, 0x8
#else
    ldr r0, [r0, #72]
    b import_veneer_000668
#endif

@ File offset 0x546c.
.type sub_00546c, %function
sub_00546c:
    ldrb r1, [r0, #28]
    cmp r1, #0
    moveq r1, #1
    strbeq r1, [r0, #84]
    movne r0, #0
    moveq r0, r1
    bx lr

@ File offset 0x5488.
.type sub_005488, %function
sub_005488:
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_005498
    b sub_002de0

@ File offset 0x5498.
.Lloc_005498:
    bx lr

@ File offset 0x549c.
.type sub_00549c, %function
sub_00549c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_get_signed_byte_55_at_00549c, 8
#else
    ldrsb r0, [r0, #85]
    bx lr
#endif

@ File offset 0x54a4.
.type sub_0054a4, %function
sub_0054a4:
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_0054b4
    b sub_002df4

@ File offset 0x54b4.
.Lloc_0054b4:
    bx lr

@ File offset 0x54b8.
.type sub_0054b8, %function
sub_0054b8:
    ldr r0, [r0, #80]
    cmp r0, #0
    mvneq r0, #0
    beq .Lloc_0054cc
    b sub_002e7c

@ File offset 0x54cc.
.Lloc_0054cc:
    bx lr

@ File offset 0x54d0.
.type sub_0054d0, %function
sub_0054d0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_return_1_at_0054d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x54d8.
.type sub_0054d8, %function
sub_0054d8:
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_0054e8
    b .Lloc_008880

@ File offset 0x54e8.
.Lloc_0054e8:
    bx lr

@ File offset 0x54ec.
.type sub_0054ec, %function
sub_0054ec:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #132
    ldr r1, [r0, #32]
    mov r0, #312
    bl import_veneer_0001c0
    cmp r0, #0
    blne import_veneer_000670
    str r0, [r6, #72]
    ldr r1, .Lloc_0055d8
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_000678
    mov r7, #0
    mov r8, #1
    strb r7, [r0, #84]
    mov r5, r0
    mov r4, r7
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r8, [r0, #85]

@ File offset 0x5548.
.Lloc_005548:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_000680
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_005548
    str r7, [sp, #40]
    strb r8, [sp, #32]
    strb r8, [sp, #60]
    str r7, [sp, #68]
    str r7, [sp, #44]
    str r7, [sp, #72]
    strb r8, [sp, #88]
    str r7, [sp, #96]
    str r7, [sp, #100]
    bl import_veneer_000220
    nop {0}
    nop {0}
    bl import_veneer_000688
    str r0, [sp]
    ldr r0, [r6, #72]
    mov r3, #0
    add r2, r6, #36
    add r1, sp, #32
    bl import_veneer_000690
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x55d8.
.Lloc_0055d8:
    .fill 0x4, 1, 0x00

@ File offset 0x55dc.
.type sub_0055dc, %function
sub_0055dc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_0055fc
    cmp r0, #1
    bne .Lloc_0056f0
    b .Lloc_005648

@ File offset 0x55fc.
.Lloc_0055fc:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_005638
    bl import_veneer_000650
    cmp r0, #0
    nop {0}
    bne .Lloc_0056f0
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_005638
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #76]

@ File offset 0x5638.
.Lloc_005638:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]
    b .Lloc_0056f0

@ File offset 0x5648.
.Lloc_005648:
    ldr r0, [r4, #72]
    bl import_veneer_000698
    cmp r0, #0
    nop {0}
    beq .Lloc_0056f0
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_005674
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x5674.
.Lloc_005674:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00568c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x568c.
.Lloc_00568c:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_0056a4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x56a4.
.Lloc_0056a4:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_0056bc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x56bc.
.Lloc_0056bc:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_0056d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x56d4.
.Lloc_0056d4:
    add r0, r4, #36
    bl import_veneer_000530
    ldr r0, [r4, #32]
    nop {0}
    bl import_veneer_0006a0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x56f0.
.Lloc_0056f0:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x56f8.
.type sub_0056f8, %function
sub_0056f8:
    ldr r0, [r0, #80]
    mov r1, #3
    b .Lloc_007934

@ File offset 0x5704.
.type sub_005704, %function
sub_005704:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_005704_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    mov r5, r2
    mov r1, r2
    bl import_veneer_0006a8
    ldr r0, [r4, #72]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0006b0
#endif

@ File offset 0x572c.
.type sub_00572c, %function
sub_00572c:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_005750
    cmp r0, #1
    bne .Lloc_0058d8
    b .Lloc_005844

@ File offset 0x5750.
.Lloc_005750:
    nop {0}
    bl import_veneer_000220
    ldr r0, [r0, #48]
    mov r1, #0
    mov r3, r1
    mov r2, #4096
    ldr r8, [r0, #24]!
    ldr r7, [r0, #4]
    str r1, [sp]
    str r1, [sp, #4]
    mvn r1, #1
    mov r0, r8
    bl import_veneer_0006b8
    str r0, [r4, #32]
    mov r1, r8
    mov r0, #12
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r9, #0
    beq .Lloc_0057ac
    mov r1, r8
    bl import_veneer_0006c0
    mov r9, r0

@ File offset 0x57ac.
.Lloc_0057ac:
    mov r1, r8
    mov r0, #12
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_0057d0
    mov r1, r7
    bl import_veneer_0006c0
    mov r6, r0

@ File offset 0x57d0.
.Lloc_0057d0:
    mov r1, r8
    mov r0, #8
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0057f4
    mov r1, r8
    bl import_veneer_0006c8
    mov r5, r0

@ File offset 0x57f4.
.Lloc_0057f4:
    mov r1, r8
    mov r0, #8
    bl import_veneer_0001c0
    cmp r0, #0
    movne r1, r7
    blne import_veneer_0006c8
    str r0, [sp, #8]
    mov r3, r9
    mov r2, r7
    mov r1, r8
    add r0, r4, #36
    str r5, [sp, #4]
    str r6, [sp]
    bl import_veneer_0006d0
    mov r0, r4
    nop {0}
    bl sub_0054ec
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x5844.
.Lloc_005844:
    ldr r0, [r4, #72]
    bl import_veneer_0006d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0058d8
    bl import_veneer_000220
    ldr r0, [r0, #36]
    ldr r1, [r4, #32]
    ldr r7, [r0, #68]
    mov r0, #24
    bl import_veneer_0001c0
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne import_veneer_000658
    str r0, [r4, #76]
    ldr r1, [r0, #4]
    mov r6, r0
    mov r0, #148
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0058a4
    bl sub_007720
    mov r5, r0

@ File offset 0x58a4.
.Lloc_0058a4:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000660
    str r6, [r5, #20]
    str r5, [r4, #80]
    ldr r2, [r4, #72]
    mov r0, r5
    and r3, r7, #255
    add r1, r4, #36
    bl sub_00768c
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x58d8.
.Lloc_0058d8:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x58e4.
.type sub_0058e4, %function
sub_0058e4:
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_0058f4
    b sub_004294

@ File offset 0x58f4.
.Lloc_0058f4:
    bx lr

@ File offset 0x58f8.
.type sub_0058f8, %function
sub_0058f8:
    ldr r0, [r0, #80]
    cmp r0, #0
    moveq r0, #255
    beq .Lloc_00590c
    b sub_0043d0

@ File offset 0x590c.
.Lloc_00590c:
    bx lr

@ File offset 0x5910.
.type sub_005910, %function
sub_005910:
    push {r4, lr}
    mov r4, #0
    str r4, [r0, #4]
    strb r4, [r0, #8]
    str r4, [r0, #12]
    str r4, [r0, #16]
    ldr r1, .Lloc_005960
    str r4, [r0, #20]
    str r4, [r0, #24]
    strb r4, [r0, #28]
    str r1, [r0], #32
    str r4, [r0], #4
    bl import_veneer_0006e0
    sub r0, r0, #36
    str r4, [r0, #72]
    str r4, [r0, #76]
    str r4, [r0, #80]
    strb r4, [r0, #84]
    strb r4, [r0, #85]
    pop {r4, pc}

@ File offset 0x5960.
.Lloc_005960:
    .fill 0x4, 1, 0x00

@ File offset 0x5964.
.type sub_005964, %function
sub_005964:
    ldr r1, .Lloc_0059a4
    push {r4, lr}
    str r1, [r0], #36
    bl import_veneer_0006e8
    sub r4, r0, #36
    ldr r0, .Lloc_0059a8
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_005998
    bl import_veneer_000460
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x5998.
.Lloc_005998:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x59a4.
.Lloc_0059a4:
    .fill 0x4, 1, 0x00

@ File offset 0x59a8.
.Lloc_0059a8:
    .fill 0x4, 1, 0x00

@ File offset 0x59ac.
.type sub_0059ac, %function
sub_0059ac:
    ldr r1, .Lloc_0059e8
    push {r4, lr}
    str r1, [r0], #36
    bl import_veneer_0006e8
    sub r4, r0, #36
    ldr r0, .Lloc_0059ec
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0059e0
    bl import_veneer_000460
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x59e0.
.Lloc_0059e0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x59e8.
.Lloc_0059e8:
    .fill 0x4, 1, 0x00

@ File offset 0x59ec.
.Lloc_0059ec:
    .fill 0x4, 1, 0x00

@ File offset 0x59f0.
.type sub_0059f0, %function
sub_0059f0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, #0
    vpush {d8}
    sub sp, sp, #20
    ldr r0, [r0, #208]
    cmp r0, #0
    beq .Lloc_005a24
    cmp r0, #1
    beq .Lloc_005a48
    cmp r0, #2
    bne .Lloc_005bc8
    b .Lloc_005a9c

@ File offset 0x5a24.
.Lloc_005a24:
    ldr r0, [r4, #132]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #101
    bl import_veneer_000190
    ldr r0, [r4, #208]
    add r0, r0, #1
    str r0, [r4, #208]

@ File offset 0x5a48.
.Lloc_005a48:
    mov r0, #101
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_005bc8
    ldr r0, [r4, #132]
    mov r2, #128
    add r3, sp, #8
    str r2, [sp, #4]
    mov r1, #255
    stm r3, {r1, r7}
    add r2, r4, #168
    str r7, [sp, #16]
    str r7, [sp]
    ldr r3, [r0, #8]
    mov r1, #1
    mov r0, #101
    bl import_veneer_0001a0
    ldr r0, [r4, #208]
    add r0, r0, #1
    str r0, [r4, #208]

@ File offset 0x5a9c.
.Lloc_005a9c:
    add r0, r4, #168
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_005bc8
    mov r0, r4
    bl sub_007540
    mov r0, r4
    nop {0}
    bl sub_00723c
    vldr s16, .Lliteral_005bd8
    mov r0, r4
    mov r5, #0
    bl import_veneer_0001f8
    mov r8, #1
    vmov.f32 s0, s16
    mov r3, r8
    mov r2, r5
    mov r1, #2
    str r8, [sp]
    bl import_veneer_0006f0
    ldr r0, [r4, #148]
    nop {0}
    bl import_veneer_0004c8
    cmp r0, #0
    mov r5, #1
    mov r6, #2
    moveq r5, #2
    moveq r6, #1
    mov r0, r4
    bl import_veneer_0001f8
    mov r9, r0
    mov r3, #1
    mov r2, r5
    mov r1, #2
    bl import_veneer_0005c0
    mov r2, r5
    mov r1, #2
    mov r0, r9
    bl import_veneer_0006f8
    vmov.f32 s16, s0
    mov r0, r4
    bl import_veneer_0001f8
    vmov.f32 s0, s16
    mov r3, #1
    mov r2, r5
    mov r1, #2
    str r8, [sp]
    bl import_veneer_0006f0
    mov r0, r4
    nop {0}
    bl import_veneer_0001f8
    mov r3, #0
    mov r2, r6
    mov r1, #2
    bl import_veneer_0005d0
    ldr r0, [r4, #140]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_005ba8
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #6
    mov r1, #2
    str r8, [sp]
    bl import_veneer_000240

@ File offset 0x5ba8.
.Lloc_005ba8:
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0003b0
    str r7, [r4, #208]
    add sp, sp, #20
    mov r0, #1
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5bc8.
.Lloc_005bc8:
    add sp, sp, #20
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5bd8.
.Lliteral_005bd8:
    .fill 0x4, 1, 0x00

@ File offset 0x5bdc.
.type sub_005bdc, %function
sub_005bdc:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x5be4.
.type sub_005be4, %function
sub_005be4:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r6, r2
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_005c28
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r0, #0

@ File offset 0x5c24.
.Lloc_005c24:
    pop {r4, r5, r6, pc}

@ File offset 0x5c28.
.Lloc_005c28:
    mov r2, #0
    mov r1, #128
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_005c60
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5c60.
.Lloc_005c60:
    mov r2, #0
    mov r1, #512
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_005c98
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5c98.
.Lloc_005c98:
    mov r1, #4
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_005ccc
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #40
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5ccc.
.Lloc_005ccc:
    mov r1, #8
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_005d00
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #41
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5d00.
.Lloc_005d00:
    mov r1, #1
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_005d34
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #42
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5d34.
.Lloc_005d34:
    mov r1, #2
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_005c24
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #43
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5d68.
.type sub_005d68, %function
sub_005d68:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_value_at_005d68, 0x24
#else
    push {r4, lr}
    mov r4, r0
    mov r0, r1
    bl import_veneer_0001f8
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [r4]
    pop {r4, pc}
#endif

@ File offset 0x5d8c.
.type sub_005d8c, %function
sub_005d8c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_005d8c_uint32, 0x14
#else
    push {r4, lr}
    bl import_veneer_0001f8
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000200
#endif

@ File offset 0x5da0.
.type sub_005da0, %function
sub_005da0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_bound_reference_at_005da0_uint32, 0x18
#else
    ldr r0, [r0, #132]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #101
    b import_veneer_000190
#endif

@ File offset 0x5db8.
.type sub_005db8, %function
sub_005db8:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_005db8_uint32, 0x1c
#else
    push {r4, lr}
    bl import_veneer_0001f8
    pop {r4, lr}
    mov r3, #0
    mov r2, #14
    mov r1, #2
    b import_veneer_000708
#endif

@ File offset 0x5dd4.
.type sub_005dd4, %function
sub_005dd4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_at_005dd4_uint32, 0x1c
#else
    push {r4, lr}
    bl import_veneer_0001f8
    mov r1, #2
    bl import_veneer_000200
    pop {r4, lr}
    mov r1, #55
    b import_veneer_000710
#endif

@ File offset 0x5df0.
.type sub_005df0, %function
sub_005df0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_arguments_at_005df0, 0x8
#else
    mov r0, #101
    b import_veneer_000198
#endif

@ File offset 0x5df8.
.type sub_005df8, %function
sub_005df8:
    push {r4, r5, r6, lr}
    cmp r1, #0
    beq .Lloc_005e8c
    cmp r1, #1
    beq .Lloc_005ea8
    cmp r1, #2
    beq .Lloc_005ec4
    sub r2, r1, #3
    cmp r2, #5
    bhi .Lloc_005e84
    ldr r1, .Lloc_005ee0
    mov r4, r0
    mov r0, r2
    ldr r2, .Lloc_005ee4
    ldr r1, [r1, r0, lsl #2]
    ldr r5, [r2, r0, lsl #2]
    mov r0, r1
    bl import_veneer_000718
    ldr r2, [r5, r0, lsl #2]
    mov r0, r4
    add r4, r4, #200
    mov r1, #1
    stm r4, {r1, r2}
    bl import_veneer_0001f8
    ldr r6, .Lloc_005ee8
    mov r5, r0
    mov r4, #0

@ File offset 0x5e64.
.Lloc_005e64:
    mov r3, #0
    ldr r2, [r6, r4, lsl #2]
    mov r1, #2
    mov r0, r5
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_005e64

@ File offset 0x5e84.
.Lloc_005e84:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5e8c.
.Lloc_005e8c:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #46
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5ea8.
.Lloc_005ea8:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #44
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5ec4.
.Lloc_005ec4:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #5
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x5ee0.
.Lloc_005ee0:
    .fill 0x4, 1, 0x00

@ File offset 0x5ee4.
.Lloc_005ee4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ee8.
.Lloc_005ee8:
    .fill 0x4, 1, 0x00

@ File offset 0x5eec.
.Lloc_005eec:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, #1
    ldr r0, [r0, #200]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b sub_005ffc

@ File offset 0x5f08.
.Lloc_005f08:
    .fill 0x4, 1, 0x00

@ File offset 0x5f0c.
.Lloc_005f0c:
    .fill 0x4, 1, 0x00

@ File offset 0x5f10.
.Lloc_005f10:
    .fill 0x4, 1, 0x00

@ File offset 0x5f14.
.Lloc_005f14:
    .fill 0x4, 1, 0x00

@ File offset 0x5f18.
.Lloc_005f18:
    .fill 0x4, 1, 0x00

@ File offset 0x5f1c.
.type sub_005f1c, %function
sub_005f1c:
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #7
    mov r1, #2
    str r6, [sp]
    bl import_veneer_000240
    ldr r0, [r4, #200]
    add r0, r0, #1
    str r0, [r4, #200]

@ File offset 0x5f44.
.type sub_005f44, %function
sub_005f44:
    mov r0, r4
    bl import_veneer_0001f8
    mov r5, r0
    mov r2, #7
    mov r1, #2
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq sub_005ffc
    mov r0, #65
    bl import_veneer_0003e8
    str r6, [sp]
    ldr r2, [r4, #204]
    mov r3, #1
    mov r1, #2
    mov r0, r5
    bl import_veneer_000240
    ldr r0, [r4, #200]
    add r0, r0, #1
    str r0, [r4, #200]

@ File offset 0x5f94.
.type sub_005f94, %function
sub_005f94:
    mov r0, r4
    bl import_veneer_0001f8
    ldr r2, [r4, #204]
    mov r5, r0
    mov r1, #2
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq sub_005ffc
    mov r3, #1
    mov r2, #8
    mov r1, #2
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000240
    ldr r0, [r4, #200]
    add r0, r0, #1
    str r0, [r4, #200]

@ File offset 0x5fdc.
.type sub_005fdc, %function
sub_005fdc:
    mov r0, r4
    bl import_veneer_0001f8
    mov r2, #8
    mov r1, #2
    bl import_veneer_0005b8
    cmp r0, #0
    movne r0, #0
    strne r0, [r4, #200]

@ File offset 0x5ffc.
.type sub_005ffc, %function
sub_005ffc:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6000.
.type sub_006000, %function
sub_006000:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    ldrb r0, [r0, #192]
    cmp r0, #0
    bne .Lloc_006168
    ldr r0, [r4, #188]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_006088
    cmp r0, #1
    bne .Lloc_006168
    mov r0, r4
    bl import_veneer_0001f8
    mov r5, r0
    bl import_veneer_0003b8
    cmp r0, #4
    beq .Lloc_006064
    ldr r0, [r4, #164]
    bl import_veneer_000720
    cmp r0, #0
    beq .Lloc_006168
    mov r0, r5
    bl import_veneer_0003b8
    cmp r0, #4
    bne .Lloc_006168

@ File offset 0x6064.
.Lloc_006064:
    ldr r1, [r4, #196]
    cmp r1, #1
    beq .Lloc_006188
    cmp r1, #3
    ldreq r0, [r4, #160]
    bleq import_veneer_0004b0
    nop {0}
    nop {0}
    b .Lloc_0061ac

@ File offset 0x6088.
.Lloc_006088:
    ldr r0, [r4, #148]
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_006168
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_006168
    ldr r0, [r4, #160]
    bl import_veneer_0004e8
    cmp r0, #4
    mov r1, r4
    str r0, [r4, #196]
    beq .Lloc_00616c
    mov r0, r1
    bl import_veneer_0001f8
    mov r5, r0
    ldr r0, [r4, #160]
    ldr r1, [r4, #196]
    bl import_veneer_000728
    ldr r3, [r4, #184]
    mov r1, r0
    ldr r2, [r4, #176]
    mov r0, r3
    bl import_veneer_000730
    ldr r0, [r4, #172]
    ldr r2, [r4, #156]
    mov r1, #0
    bl import_veneer_000738
    add r0, r4, #172
    ldr r1, [r4, #180]
    ldm r0, {r0, r2}
    bl import_veneer_000740
    ldr r1, [r4, #180]
    mov r0, r5
    bl import_veneer_000748
    mov r3, #1
    mov r2, #39
    mov r1, #2
    mov r0, r5
    bl import_veneer_000260
    mov r3, #1
    mov r2, #41
    mov r1, #2
    mov r0, r5
    bl import_veneer_000260
    mov r0, #1
    mov r3, r0
    str r0, [sp]
    mov r2, #27
    mov r1, #2
    mov r0, r5
    bl import_veneer_000240
    ldr r0, [r4, #188]
    add r0, r0, #1
    str r0, [r4, #188]

@ File offset 0x6168.
.Lloc_006168:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x616c.
.Lloc_00616c:
    ldr r0, [r1, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    add sp, sp, #4
    mov r1, #45
    pop {r4, r5, r6, r7, lr}
    bx r2

@ File offset 0x6188.
.Lloc_006188:
    ldr r0, [r4, #160]
    bl import_veneer_000750
    ldr r2, [r4, #152]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000758
    ldr r0, [r4, #160]
    nop {0}
    bl import_veneer_0004b0

@ File offset 0x61ac.
.Lloc_0061ac:
    ldr r0, [r4, #160]
    ldr r1, [r4, #196]
    bl import_veneer_000760
    cmp r0, #0
    ldr r0, [r4, #160]
    ldr r1, [r4, #196]
    beq .Lloc_0061e8
    bl import_veneer_000768

@ File offset 0x61cc.
.Lloc_0061cc:
    ldr r0, [r4, #160]
    bl import_veneer_0004e8
    cmp r0, #4
    ldrne r0, [r4, #196]
    cmpne r0, #0
    bne .Lloc_006210
    b .Lloc_0061fc

@ File offset 0x61e8.
.Lloc_0061e8:
    nop {0}
    bl import_veneer_000770
    nop {0}
    nop {0}
    b .Lloc_0061cc

@ File offset 0x61fc.
.Lloc_0061fc:
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #45
    blx r2

@ File offset 0x6210.
.Lloc_006210:
    mov r3, #0
    mov r2, #27
    mov r1, #2
    mov r0, r5
    bl import_veneer_0005d0
    str r6, [r4, #188]!
    mov r0, #4
    str r0, [r4, #8]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6234.
.type sub_006234, %function
sub_006234:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_006234_uint32, 0x1c
    .set .Lloc_00624c, sub_006234 + 0x18
#else
    push {r4, lr}
    bl import_veneer_0001f8
    cmp r0, #0
    beq .Lloc_00624c
    pop {r4, lr}
    b import_veneer_000448

@ File offset 0x624c.
.Lloc_00624c:
    pop {r4, pc}
#endif

@ File offset 0x6250.
.type sub_006250, %function
sub_006250:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #188]
    cmp r0, #0
    beq .Lloc_00628c

@ File offset 0x6264.
.Lloc_006264:
    mov r0, r4
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_0003b8
    cmp r0, #4
    nop {0}
    bne .Lloc_006264
    mov r0, #0
    str r0, [r4, #188]

@ File offset 0x628c.
.Lloc_00628c:
    pop {r4, pc}

@ File offset 0x6290.
.type sub_006290, %function
sub_006290:
    push {r4, lr}
    mov r4, #3
    vpush {d8}
    sub sp, sp, #8
    vldr s16, .Lliteral_0062d0
    bl import_veneer_0001f8
    mov r1, #1
    vmov.f32 s0, s16
    mov r3, r1
    str r1, [sp]
    mov r2, r4
    mov r1, #2
    bl import_veneer_0006f0
    add sp, sp, #8
    vpop {d8}
    pop {r4, pc}

@ File offset 0x62d0.
.Lliteral_0062d0:
    .fill 0x4, 1, 0x00

@ File offset 0x62d4.
.type sub_0062d4, %function
sub_0062d4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_0062d4_uint32, 0x18
#else
    push {r4, lr}
    bl import_veneer_0001f8
    pop {r4, lr}
    mov r2, #3
    mov r1, #2
    b import_veneer_0005b8
#endif

@ File offset 0x62ec.
.type sub_0062ec, %function
sub_0062ec:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #212]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_006390
    mov r0, r4
    bl import_veneer_0001f8
    mov r6, r0
    ldr r0, [r4, #216]
    mov r7, #0
    tst r0, #1
    beq .Lloc_006340
    str r7, [sp]
    str r7, [sp, #4]
    ldr r1, [r4, #136]
    mov r3, #0
    mov r2, r5
    mov r0, r6
    bl import_veneer_000398

@ File offset 0x6340.
.Lloc_006340:
    ldr r0, [r4, #216]
    tst r0, #2
    beq .Lloc_006368
    mov r0, #1
    stm sp, {r0, r7}
    mov r3, r0
    ldr r1, [r4, #136]
    mov r2, r5
    mov r0, r6
    bl import_veneer_000398

@ File offset 0x6368.
.Lloc_006368:
    ldr r0, [r4, #216]
    tst r0, #4
    beq .Lloc_006390
    mov r0, #4
    stm sp, {r0, r7}
    ldr r1, [r4, #136]
    mov r3, #2
    mov r2, r5
    mov r0, r6
    bl import_veneer_000398

@ File offset 0x6390.
.Lloc_006390:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x6398.
.type sub_006398, %function
sub_006398:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldrb r0, [r4, #212]
    cmp r0, #0
    beq .Lloc_0063c4
    mov r0, r4
    bl sub_006000
    mov r0, r4
    pop {r4, lr}
    b .Lloc_005eec

@ File offset 0x63c4.
.Lloc_0063c4:
    pop {r4, pc}

@ File offset 0x63c8.
.type sub_0063c8, %function
sub_0063c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #208]
    mov r5, #0
    strb r5, [r4, #212]
    cmp r0, #0
    beq .Lloc_0063f0
    cmp r0, #1
    bne .Lloc_0064a8
    b .Lloc_006490

@ File offset 0x63f0.
.Lloc_0063f0:
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_0064a8
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_006424
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #180]

@ File offset 0x6424.
.Lloc_006424:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_006440
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #176]

@ File offset 0x6440.
.Lloc_006440:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_006460
    bl import_veneer_000458
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r5, [r4, #172]

@ File offset 0x6460.
.Lloc_006460:
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #168]
    nop {0}
    bl import_veneer_000460
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #101
    bl import_veneer_0001b0
    ldr r0, [r4, #208]
    add r0, r0, #1
    str r0, [r4, #208]

@ File offset 0x6490.
.Lloc_006490:
    mov r0, #101
    bl import_veneer_0001b8
    cmp r0, #0
    movne r0, #1
    strne r5, [r4, #208]
    bne .Lloc_0064ac

@ File offset 0x64a8.
.Lloc_0064a8:
    mov r0, #0

@ File offset 0x64ac.
.Lloc_0064ac:
    pop {r4, r5, r6, pc}

@ File offset 0x64b0.
.type sub_0064b0, %function
sub_0064b0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_release_result_at_0064b0, 0x10
#else
    push {r4, lr}
    bl import_veneer_000488
    pop {r4, lr}
    b import_veneer_000438
#endif

@ File offset 0x64c0.
.type sub_0064c0, %function
sub_0064c0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_at_0064c0, 0x4
#else
    b import_veneer_000488
#endif

@ File offset 0x64c4.
.type sub_0064c4, %function
sub_0064c4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000188
    mov r5, r0
    ldr r0, [r4, #272]
    mov r7, #4
    mov r8, #255
    cmp r0, #5
    mov r6, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_006600

@ File offset 0x64f8.
.Lloc_0064f8:
    .fill 0x4, 1, 0x00

@ File offset 0x64fc.
.Lloc_0064fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6500.
.Lloc_006500:
    .fill 0x4, 1, 0x00

@ File offset 0x6504.
.Lloc_006504:
    .fill 0x4, 1, 0x00

@ File offset 0x6508.
.Lloc_006508:
    .fill 0x4, 1, 0x00

@ File offset 0x650c.
.type sub_00650c, %function
sub_00650c:
    ldr r0, [r4, #132]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000190
    ldr r0, [r4, #272]
    add r0, r0, #1
    str r0, [r4, #272]

@ File offset 0x6530.
.type sub_006530, %function
sub_006530:
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_006600
    ldr r0, [r4, #132]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #236
    ldr r3, [r0, #8]
    mov r1, #24
    mov r0, r5
    bl import_veneer_0001a0
    ldr r0, [r4, #272]
    add r0, r0, #1
    str r0, [r4, #272]

@ File offset 0x6574.
.type sub_006574, %function
sub_006574:
    add r0, r4, #236
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_006600
    ldr r0, [r4, #132]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #252
    ldr r3, [r0, #8]
    mov r1, #84
    mov r0, r5
    bl import_veneer_0001a0
    ldr r0, [r4, #272]
    add r0, r0, #1
    str r0, [r4, #272]

@ File offset 0x65b8.
.type sub_0065b8, %function
sub_0065b8:
    add r0, r4, #252
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_006600
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0001b0
    ldr r0, [r4, #272]
    add r0, r0, #1
    str r0, [r4, #272]

@ File offset 0x65e8.
.type sub_0065e8, %function
sub_0065e8:
    mov r0, r5
    bl import_veneer_0001b8
    cmp r0, #0
    movne r0, #1
    strne r6, [r4, #272]
    bne .Lloc_006604

@ File offset 0x6600.
.Lloc_006600:
    mov r0, #0

@ File offset 0x6604.
.Lloc_006604:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x660c.
.type sub_00660c, %function
sub_00660c:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x6614.
.type sub_006614, %function
sub_006614:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #204]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    bne .Lloc_006814
    ldrb r0, [r4, #264]
    cmp r0, #0
    bne .Lloc_006814
    ldr r0, [r4, #140]
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_006814
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_006680
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x6680.
.Lloc_006680:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0066d4
    ldrb r1, [r4, #172]
    ldr r0, [r4, #152]
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_006814
    mov r0, r4
    bl import_veneer_000560
    ldrb r1, [r4, #172]
    add r1, r1, #2
    bl import_veneer_000568
    nop {0}
    nop {0}
    b .Lloc_00680c

@ File offset 0x66d4.
.Lloc_0066d4:
    mov r1, #4
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    mov r5, #1
    bne .Lloc_00674c
    mov r1, #8
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    bne .Lloc_006784
    mov r1, #1
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    bne .Lloc_0067bc
    mov r1, #2
    mov r0, r6
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    bne .Lloc_0067f4
    mov r1, #4
    mov r0, r6
    bl import_veneer_000780
    cmp r0, #0
    mov r5, #0
    beq .Lloc_00676c

@ File offset 0x674c.
.Lloc_00674c:
    strb r5, [r4, #220]
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #20
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x676c.
.Lloc_00676c:
    mov r1, #8
    mov r0, r6
    bl import_veneer_000780
    cmp r0, #0
    nop {0}
    beq .Lloc_0067a4

@ File offset 0x6784.
.Lloc_006784:
    strb r5, [r4, #220]
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #21
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x67a4.
.Lloc_0067a4:
    mov r1, #1
    mov r0, r6
    bl import_veneer_000780
    cmp r0, #0
    nop {0}
    beq .Lloc_0067dc

@ File offset 0x67bc.
.Lloc_0067bc:
    strb r5, [r4, #220]
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #22
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x67dc.
.Lloc_0067dc:
    mov r1, #2
    mov r0, r6
    bl import_veneer_000780
    cmp r0, #0
    nop {0}
    beq .Lloc_006814

@ File offset 0x67f4.
.Lloc_0067f4:
    strb r5, [r4, #220]
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #23
    blx r2

@ File offset 0x680c.
.Lloc_00680c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x6814.
.Lloc_006814:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x681c.
.type sub_00681c, %function
sub_00681c:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r6, #0

@ File offset 0x6828.
.Lloc_006828:
    mov r4, #0

@ File offset 0x682c.
.Lloc_00682c:
    ldr r0, [r5, #152]
    mov r2, r4
    mov r1, r6
    bl import_veneer_0004c0
    ldrb r1, [r5, #173]
    cmp r1, r0
    bne .Lloc_006864

@ File offset 0x6848.
.Lloc_006848:
    mov r3, r4
    mov r2, r6
    mov r0, r5
    bl sub_00ae18
    nop {0}
    nop {0}
    b .Lloc_006880

@ File offset 0x6864.
.Lloc_006864:
    ldrh r1, [r5, #182]
    cmp r1, #2
    bne .Lloc_006880
    ldrsh r1, [r5, #184]
    cmp r1, r0
    andeq r1, r1, #255
    beq .Lloc_006848

@ File offset 0x6880.
.Lloc_006880:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00682c
    add r6, r6, #1
    cmp r6, #2
    bcc .Lloc_006828
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x68a4.
.type sub_0068a4, %function
sub_0068a4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #52
    mov r4, r0
    mov r7, #0
    ldr fp, .Lloc_006a80
    add sl, fp, #8

@ File offset 0x68bc.
.Lloc_0068bc:
    mov r0, r4
    bl import_veneer_0001f8
    mov r1, #0
    str r0, [sp, #4]
    bl import_veneer_000200
    str r0, [sp]
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [sp, #44]
    ldr r1, [fp, r7, lsl #2]
    ldr r0, [sp]
    bl import_veneer_000210
    mov r9, #0
    mov r8, r9
    mov r5, r9
    str r0, [sp, #16]

@ File offset 0x6904.
.Lloc_006904:
    ldr r0, [r4, #152]
    mov r2, r5
    mov r1, r7
    bl import_veneer_0004c0
    cmp r0, #5
    mov r6, r0
    bne .Lloc_006968
    ldr r0, [r4, #152]
    mov r1, r6
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_006968
    ldr r0, [r4, #152]
    mov r1, r6
    bl import_veneer_000788
    cmp r0, #0
    nop {0}
    bne .Lloc_006968
    bl import_veneer_000790
    cmp r0, #0
    nop {0}
    beq .Lloc_006968
    mov r9, #1
    b .Lloc_0069d4

@ File offset 0x6968.
.Lloc_006968:
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_006904
    mov r6, r7
    mov r5, #0

@ File offset 0x697c.
.Lloc_00697c:
    ldr r0, [r4, #152]
    mov r2, r5
    mov r1, r6
    bl import_veneer_0004c0
    str r0, [sp, #8]
    ldr r0, [r4, #152]
    ldr r1, [sp, #8]
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_0069c8
    ldr r0, [r4, #152]
    ldr r1, [sp, #8]
    bl import_veneer_000788
    cmp r0, #0
    nop {0}
    beq .Lloc_0069c8
    mov r8, #1
    b .Lloc_0069d4

@ File offset 0x69c8.
.Lloc_0069c8:
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_00697c

@ File offset 0x69d4.
.Lloc_0069d4:
    ldr r0, [sp]
    ldr r1, [sp, #16]
    add r3, sp, #44
    mov r2, #81
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r9
    bl import_veneer_000798
    ldr r0, [sp]
    ldr r1, [sp, #16]
    add r3, sp, #44
    mov r2, #83
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp, #4]
    mov r2, r8
    bl import_veneer_000798
    cmp r8, #0
    nop {0}
    beq .Lloc_006a60
    mov r0, #1
    str r0, [sp]
    mov r3, r0
    ldr r2, [sl, r7, lsl #2]
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_000240

@ File offset 0x6a44.
.Lloc_006a44:
    add r0, sp, #44
    bl import_veneer_000248
    add r7, r7, #1
    cmp r7, #2
    bcc .Lloc_0068bc
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x6a60.
.Lloc_006a60:
    mov r3, #0
    ldr r2, [sl, r7, lsl #2]
    ldr r0, [sp, #4]
    mov r1, r3
    bl import_veneer_0005d0
    nop {0}
    nop {0}
    b .Lloc_006a44

@ File offset 0x6a80.
.Lloc_006a80:
    .fill 0x4, 1, 0x00

@ File offset 0x6a84.
.type sub_006a84, %function
sub_006a84:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r7, r2
    vpush {d8}
    mov r6, r3
    ldrb r0, [r0, #4]
    cmp r0, #2
    cmpne r0, #3
    beq .Lloc_006ac8
    vpop {d8}
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000490

@ File offset 0x6ac8.
.Lloc_006ac8:
    ldr r0, [r4, #16]
    ldr r0, [r0, #1184]
    cmp r0, #0
    bne .Lloc_006b94
    ldr r0, [r4, #32]
    ldr r1, .Lliteral_006bb4
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    bne .Lloc_006b94
    ldr r0, [r4, #16]
    mov r3, #31
    mov r2, #0
    ldr r0, [r0, #248]
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, r5
    blx ip
    ldr r0, [r4, #16]
    mov r3, #31
    mov r2, #0
    ldr r5, [r0, #1124]
    ldr r0, [r5, #160]
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, r7
    blx ip
    ldr r0, [r5, #160]
    mov r2, #31
    mov r1, #0
    bl import_veneer_000808
    ldr r0, [r5, #160]
    vmov.f32 s16, s0
    mov r2, #31
    vldr s0, .Lliteral_006bb8
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    ldr r0, [r5, #160]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2
    ldr r0, [r5, #160]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3

@ File offset 0x6b94.
.Lloc_006b94:
    ldr r0, [r4, #28]
    cmp r0, #0
    andne r1, r6, #255
    blne import_veneer_000810
    mov r0, #3
    strb r0, [r4, #4]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6bb4.
.Lliteral_006bb4:
    .word 0x00000c69

@ File offset 0x6bb8.
.Lliteral_006bb8:
    .fill 0x4, 1, 0x00

@ File offset 0x6bbc.
.type sub_006bbc, %function
sub_006bbc:
    ldr r2, [r1, #80]
    add r3, r1, #92
    str r2, [r0]
    ldr r2, [r1, #84]
    str r2, [r0, #4]
    ldr r2, [r1, #88]
    str r2, [r0, #8]
    add r2, r0, #12
    vldmia r3, {s0-s3}
    vstmia r2, {s0-s3}
    ldr r2, [r1, #108]
    str r2, [r0, #28]
    ldr r2, [r1, #112]
    str r2, [r0, #32]
    ldr r2, [r1, #116]
    str r2, [r0, #36]
    ldr r2, [r1, #120]
    str r2, [r0, #40]
    ldr r2, [r1, #124]
    str r2, [r0, #44]
    ldr r2, [r1, #128]
    str r2, [r0, #48]
    ldr r2, [r1, #132]
    str r2, [r0, #52]
    ldr r2, [r1, #136]
    str r2, [r0, #56]
    ldr r2, [r1, #140]
    str r2, [r0, #60]
    ldr r2, [r1, #144]
    str r2, [r0, #64]
    ldr r2, [r1, #148]
    str r2, [r0, #68]
    ldr r2, [r1, #152]
    str r2, [r0, #72]
    ldr r2, [r1, #156]
    str r2, [r0, #76]
    ldr r2, [r1, #160]
    str r2, [r0, #80]
    ldr r2, [r1, #164]
    str r2, [r0, #84]
    ldr r2, [r1, #168]
    str r2, [r0, #88]
    ldr r2, [r1, #172]
    str r2, [r0, #92]
    ldr r2, [r1, #176]
    str r2, [r0, #96]
    ldr r2, [r1, #180]
    str r2, [r0, #100]
    ldr r1, [r1, #184]
    str r1, [r0, #104]
    bx lr

@ File offset 0x6c88.
.type sub_006c88, %function
sub_006c88:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #204]
    mov ip, #0
    adds r3, r0, r1
    str r3, [r4, #204]
    bpl .Lloc_006da0
    cmp r2, #0
    ldrne r2, [r4, #212]
    subne r2, r2, #1
    beq .Lloc_006db8

@ File offset 0x6cb8.
.Lloc_006cb8:
    str r2, [r4, #204]

@ File offset 0x6cbc.
.Lloc_006cbc:
    cmp r1, #0
    beq .Lloc_006cd4
    ldr r1, [r4, #204]
    cmp r1, r0
    moveq r0, #0
    beq .Lloc_006e30

@ File offset 0x6cd4.
.Lloc_006cd4:
    mov r0, r4
    bl import_veneer_0001f8
    mov r6, r0
    mov r1, #0
    bl import_veneer_000200
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000208
    ldr r0, [r0]
    ldr r1, .Lloc_006e38
    str r0, [sp]
    ldr r0, [r4, #204]
    ldr r1, [r1, r0, lsl #2]
    mov r0, r5
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #37
    mov r0, r5
    bl import_veneer_000270
    mov r2, r0
    ldr r0, [r4, #196]
    mov r1, r5
    bl import_veneer_000818
    ldr r5, [r4, #204]
    mov r0, r4
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    ldr r0, [r0]
    add r2, r4, r5
    add r1, r4, #141
    str r0, [sp, #4]
    ldrb r0, [r2, #217]
    ldrb r1, [r0, r1]
    cmp r1, #0
    beq .Lloc_006dc0
    ldrb r2, [r4, #140]
    cmp r2, r0
    mov r0, r1
    bne .Lloc_006dd8
    bl import_veneer_000820
    nop {0}
    nop {0}
    b .Lloc_006de0

@ File offset 0x6da0.
.Lloc_006da0:
    ldr r5, [r4, #212]
    cmp r3, r5
    bcc .Lloc_006cbc
    cmp r2, #0
    subeq r2, r5, #1
    beq .Lloc_006cb8

@ File offset 0x6db8.
.Lloc_006db8:
    str ip, [r4, #204]
    b .Lloc_006cbc

@ File offset 0x6dc0.
.Lloc_006dc0:
    ldrb r1, [r4, #140]
    cmp r1, r0
    ldrne r1, .Lloc_006e3c
    moveq r4, #2
    ldrne r4, [r1, r0, lsl #2]
    b .Lloc_006de4

@ File offset 0x6dd8.
.Lloc_006dd8:
    nop {0}
    bl import_veneer_000828

@ File offset 0x6de0.
.Lloc_006de0:
    mov r4, r0

@ File offset 0x6de4.
.Lloc_006de4:
    mov r1, #77
    mov r0, r6
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #23
    mov r0, r6
    bl import_veneer_000218
    mov r1, r0
    mov r2, r4
    mov r0, r7
    bl import_veneer_000830
    add r0, sp, #4
    nop {0}
    bl import_veneer_000248
    mov r0, sp
    nop {0}
    bl import_veneer_000248
    mov r0, #1

@ File offset 0x6e30.
.Lloc_006e30:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x6e38.
.Lloc_006e38:
    .fill 0x4, 1, 0x00

@ File offset 0x6e3c.
.Lloc_006e3c:
    .fill 0x4, 1, 0x00

@ File offset 0x6e40.
.type sub_006e40, %function
sub_006e40:
    push {r4, lr}
    vpush {d8-d11}
    ldr r0, [r0, #172]
    vldr s21, .Lliteral_006f18
    ldr r0, [r0, #44]
    cmp r0, #0
    vmoveq.f32 s0, s21
    beq .Lloc_006f10
    vldr s20, [r0, #284]
    add r1, r0, #276
    vldr s18, [r0, #272]
    vmul.f32 s19, s20, s20
    vmov.f32 s0, s20
    vldmia r1, {s16-s17}
    vldr s22, .Lliteral_006f1c
    vmla.f32 s0, s18, s16
    vmov.f32 s1, s19
    vmla.f32 s1, s18, s18
    vadd.f32 s0, s0, s17
    vmls.f32 s1, s16, s16
    vmul.f32 s0, s0, s22
    vmls.f32 s1, s17, s17
    bl import_veneer_000838
    vmls.f32 s19, s18, s18
    vmul.f32 s0, s16, s17
    vmls.f32 s19, s16, s16
    vmla.f32 s0, s20, s18
    vmla.f32 s19, s17, s17
    vmul.f32 s0, s0, s22
    vmov.f32 s1, s19
    bl import_veneer_000838
    vmov.f32 s19, s0
    vmul.f32 s0, s18, s17
    vldr s1, .Lliteral_006f20
    vmls.f32 s0, s20, s16
    vmul.f32 s0, s0, s1
    bl import_veneer_000840
    vmov.f32 s1, s0
    vcmp.f32 s19, s21
    vldr s2, .Lliteral_006f24
    vldr s0, .Lliteral_006f28
    vmrs APSR_nzcv, fpscr
    vmul.f32 s1, s1, s2
    vmul.f32 s0, s1, s0
    vaddeq.f32 s0, s0, s2
    beq .Lloc_006f10
    ldr r1, .Lliteral_006f30
    vldr s1, .Lliteral_006f2c
    vsub.f32 s0, s1, s0
    vmov r0, s0
    cmp r1, r0
    vsuble.f32 s0, s0, s1

@ File offset 0x6f10.
.Lloc_006f10:
    vpop {d8-d11}
    pop {r4, pc}

@ File offset 0x6f18.
.Lliteral_006f18:
    .fill 0x4, 1, 0x00

@ File offset 0x6f1c.
.Lliteral_006f1c:
    .word 0x40000000

@ File offset 0x6f20.
.Lliteral_006f20:
    .word 0xc0000000

@ File offset 0x6f24.
.Lliteral_006f24:
    .word 0x43340000

@ File offset 0x6f28.
.Lliteral_006f28:
    .word 0x3ea2f983

@ File offset 0x6f2c.
.Lliteral_006f2c:
    .word 0x43b40000

@ File offset 0x6f30.
.Lliteral_006f30:
    .word 0x43b40000

@ File offset 0x6f34.
.type sub_006f34, %function
sub_006f34:
    push {r4, lr}
    sub sp, sp, #16
    vldr s0, .Lliteral_006fb4
    cmp r2, #1
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vldreq s0, .Lliteral_006fb8
    mov r4, r1
    beq .Lloc_006f8c
    cmn r2, #1
    vldreq s0, .Lliteral_006fbc
    beq .Lloc_006f8c
    cmp r2, #0
    beq .Lloc_006f90
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x6f8c.
.Lloc_006f8c:
    vstr s0, [sp]

@ File offset 0x6f90.
.Lloc_006f90:
    nop {0}
    bl import_veneer_0001f8
    ldr r1, .Lloc_006fc0
    mov r3, sp
    ldr r2, [r1, r4, lsl #2]
    mov r1, #0
    bl import_veneer_000280
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x6fb4.
.Lliteral_006fb4:
    .fill 0x4, 1, 0x00

@ File offset 0x6fb8.
.Lliteral_006fb8:
    .word 0x43a00000

@ File offset 0x6fbc.
.Lliteral_006fbc:
    .word 0xc3a00000

@ File offset 0x6fc0.
.Lloc_006fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x6fc4.
.type sub_006fc4, %function
sub_006fc4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r0
    mov r5, r1
    mov sl, #0
    ldr fp, .Lloc_007190
    add r9, fp, #856

@ File offset 0x6fe0.
.Lloc_006fe0:
    mov r6, #0

@ File offset 0x6fe4.
.Lloc_006fe4:
    ldr r0, [r7, #152]
    mov r2, r6
    mov r1, sl
    bl import_veneer_0004c0
    mov r8, r0
    ldr r0, [r7, #152]
    mov r1, r8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_0070a0
    mov r0, r7
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #0
    bl import_veneer_000200
    str r0, [sp]
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [sp, #8]
    ldr r1, [fp, r8, lsl #2]
    ldr r0, [sp]
    bl import_veneer_000210
    mov r4, #0
    str r0, [sp, #4]

@ File offset 0x7050.
.Lloc_007050:
    ldr r2, [r9, r4, lsl #2]
    add r3, sp, #8
    ldrd r0, [sp]
    bl import_veneer_000270
    ldrb r2, [r0, #68]
    add r4, r4, #1
    cmp r4, #3
    and r2, r2, #254
    orr r1, r2, r5
    strb r1, [r0, #68]
    bcc .Lloc_007050
    cmp r5, #0
    mov r0, r7
    beq .Lloc_007148
    bl import_veneer_000560
    mov r2, #0
    add r1, r8, #2
    bl import_veneer_0007d0

@ File offset 0x7098.
.Lloc_007098:
    add r0, sp, #8
    bl import_veneer_000248

@ File offset 0x70a0.
.Lloc_0070a0:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_006fe4
    add sl, sl, #1
    cmp sl, #2
    bcc .Lloc_006fe0
    mov r6, #0
    mov r4, r6

@ File offset 0x70c0.
.Lloc_0070c0:
    ldr r0, [r7, #152]
    mov r1, r4
    bl import_veneer_0007c8
    cmp r0, #0
    addne r6, r6, #1
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0070c0
    cmp r6, #1
    bls .Lloc_007140
    mov r0, r7
    bl import_veneer_000560
    mov r8, r0
    mov r4, #0

@ File offset 0x70f8.
.Lloc_0070f8:
    cmp r5, #0
    beq .Lloc_007168
    ldr r0, [r7, #152]
    bl import_veneer_0004b8
    cmp r0, r4
    nop {0}
    beq .Lloc_007124
    mov r2, #0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007d0

@ File offset 0x7124.
.Lloc_007124:
    mov r2, #0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007d8

@ File offset 0x7134.
.Lloc_007134:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0070f8

@ File offset 0x7140.
.Lloc_007140:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x7148.
.Lloc_007148:
    nop {0}
    bl import_veneer_000560
    mov r2, #0
    add r1, r8, #2
    bl import_veneer_0007e0
    nop {0}
    nop {0}
    b .Lloc_007098

@ File offset 0x7168.
.Lloc_007168:
    mov r2, #0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007e0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007e8
    nop {0}
    nop {0}
    b .Lloc_007134

@ File offset 0x7190.
.Lloc_007190:
    .fill 0x4, 1, 0x00

@ File offset 0x7194.
.type sub_007194, %function
sub_007194:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r7, r1
    mov r8, r2
    mov r9, r3
    ldr r6, [sp, #44]
    ldr sl, [sp, #40]
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #0
    bl import_veneer_000200
    mov fp, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r0, [r0]
    cmp r6, #0
    mov r4, #0
    str r0, [sp]
    bls .Lloc_007230

@ File offset 0x71e0.
.Lloc_0071e0:
    ldr r1, [r8, r4, lsl #2]
    mov r0, fp
    bl import_veneer_000210
    mov r1, r0
    add r0, r4, r4, lsl #3
    mov r3, sp
    add r2, r9, r0, lsl #2
    add r5, r7, r0, lsl #2
    vldmia r2, {s0-s7}
    vstmia r5, {s0-s7}
    ldr r0, [r2, #32]
    mov r2, sl
    str r0, [r5, #32]
    mov r0, fp
    str r1, [r5, #4]
    bl import_veneer_000580
    add r4, r4, #1
    cmp r6, r4
    str r0, [r5, #8]
    bhi .Lloc_0071e0

@ File offset 0x7230.
.Lloc_007230:
    mov r0, sp
    bl import_veneer_000248
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x723c.
.type sub_00723c, %function
sub_00723c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r7, r0
    ldr r9, .Lloc_007530
    sub r0, r9, #8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007410
    sub r0, r9, #8
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_007410
    ldr r0, .Lloc_007534
    ldr r1, [r0]
    str r1, [r9, #12]
    ldr r1, [r0]
    str r1, [r9, #20]
    ldr r1, [r0]
    str r1, [r9, #24]
    ldr r1, [r0]
    str r1, [r9, #28]
    ldr r1, [r0]
    str r1, [r9, #32]
    ldr r1, [r0]
    str r1, [r9, #48]
    ldr r1, [r0]
    str r1, [r9, #56]
    ldr r1, [r0]
    str r1, [r9, #60]
    ldr r1, [r0]
    str r1, [r9, #64]
    ldr r1, [r0]
    str r1, [r9, #68]
    ldr r1, [r0]
    str r1, [r9, #84]
    ldr r1, [r0]
    str r1, [r9, #92]
    ldr r1, [r0]
    str r1, [r9, #96]
    ldr r1, [r0]
    str r1, [r9, #100]
    ldr r1, [r0]
    str r1, [r9, #104]
    ldr r1, [r0]
    str r1, [r9, #120]
    ldr r1, [r0]
    str r1, [r9, #124]
    ldr r1, [r0]
    str r1, [r9, #128]
    ldr r1, [r0]
    str r1, [r9, #132]
    ldr r1, [r0]
    str r1, [r9, #136]
    ldr r1, [r0]
    str r1, [r9, #140]
    ldr r1, [r0]
    str r1, [r9, #156]
    ldr r1, [r0]
    str r1, [r9, #160]
    ldr r1, [r0]
    str r1, [r9, #164]
    ldr r1, [r0]
    str r1, [r9, #168]
    ldr r1, [r0]
    str r1, [r9, #172]
    ldr r1, [r0]
    str r1, [r9, #176]
    ldr r1, [r0]
    str r1, [r9, #192]
    ldr r1, [r0]
    str r1, [r9, #196]
    ldr r1, [r0]
    str r1, [r9, #200]
    ldr r1, [r0]
    str r1, [r9, #204]
    ldr r1, [r0]
    str r1, [r9, #208]
    ldr r1, [r0]
    str r1, [r9, #212]
    ldr r1, [r0]
    str r1, [r9, #228]
    ldr r1, [r0]
    str r1, [r9, #232]
    ldr r1, [r0]
    str r1, [r9, #236]
    ldr r1, [r0]
    str r1, [r9, #240]
    ldr r1, [r0]
    str r1, [r9, #244]
    ldr r1, [r0]
    str r1, [r9, #248]
    ldr r1, [r0]
    str r1, [r9, #264]
    ldr r1, [r0]
    str r1, [r9, #268]
    ldr r1, [r0]
    str r1, [r9, #272]
    ldr r1, [r0]
    str r1, [r9, #276]
    ldr r1, [r0]
    str r1, [r9, #280]
    ldr r1, [r0]
    str r1, [r9, #284]
    ldr r1, [r0]
    str r1, [r9, #300]
    ldr r1, [r0]
    str r1, [r9, #304]
    ldr r1, [r0]
    str r1, [r9, #308]
    ldr r1, [r0]
    str r1, [r9, #312]
    ldr r1, [r0]
    str r1, [r9, #316]
    ldr r0, [r0]
    str r0, [r9, #320]
    sub r0, r9, #8
    bl import_veneer_0007a8

@ File offset 0x7410.
.Lloc_007410:
    mov r0, r7
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #2
    bl import_veneer_000200
    mov r8, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #4]
    ldr r0, [r7, #132]
    ldr r1, [r0, #4]
    mov r0, #324
    bl import_veneer_000578
    ldr sl, .Lloc_007538
    mov r6, r0
    mov r4, #0

@ File offset 0x745c.
.Lloc_00745c:
    add r0, r4, r4, lsl #3
    add r1, r9, r0, lsl #2
    add r5, r6, r0, lsl #2
    vldmia r1, {s0-s7}
    vstmia r5, {s0-s7}
    ldr r0, [r1, #32]
    str r0, [r5, #32]
    ldr r1, [sl, r4, lsl #2]
    mov r0, r8
    bl import_veneer_000710
    add r4, r4, #1
    str r0, [r5, #4]
    cmp r4, #9
    str r0, [r5, #8]
    bcc .Lloc_00745c
    mov r0, #9
    str r0, [sp]
    ldr r1, [r7, #132]
    mov r3, r6
    mov r2, r8
    mov r0, r7
    bl import_veneer_0007b0
    mov r0, r6
    nop {0}
    bl import_veneer_000590
    mov r0, r7
    nop {0}
    bl import_veneer_000560
    ldr r6, .Lliteral_00753c
    mov r5, r0
    mov r4, #0

@ File offset 0x74d8.
.Lloc_0074d8:
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_000598
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_0074d8
    ldr r0, [r7, #140]
    ldr r0, [r0]
    cmp r0, #0
    movne r4, #0
    beq .Lloc_007520

@ File offset 0x7508.
.Lloc_007508:
    mov r1, r4
    mov r0, r5
    bl import_veneer_0007e8
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_007508

@ File offset 0x7520.
.Lloc_007520:
    add r0, sp, #4
    bl import_veneer_000248
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x7530.
.Lloc_007530:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x7534.
.Lloc_007534:
    .fill 0x4, 1, 0x00

@ File offset 0x7538.
.Lloc_007538:
    .fill 0x4, 1, 0x00

@ File offset 0x753c.
.Lliteral_00753c:
    .word 0x00050006

@ File offset 0x7540.
.type sub_007540, %function
sub_007540:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_007688
    sub sp, sp, #104
    mov r1, #0
    add r5, r0, #88
    add r6, sp, #92
    vldmia r5, {s0-s1}
    add r5, sp, #96
    add lr, sp, #12
    mvn r3, #0
    vstmia r5, {s0-s1}
    add r5, r0, #96
    ldr ip, [r4, #168]
    add r0, r0, #128
    mov r2, #8
    str ip, [sp, #92]
    add ip, sp, #32
    vldmia r5, {s0-s7}
    add r5, sp, #32
    vstmia r5, {s0-s7}
    mov r5, #1
    vldmia r0, {s0-s6}
    add r0, sp, #64
    vstmia r0, {s0-s6}
    ldr r0, [r4, #168]
    str r0, [sp, #44]
    ldr r0, [r4, #168]
    str r0, [sp, #64]
    ldr r0, [r4, #168]
    str r1, [sp, #20]
    str r6, [sp]
    str r0, [sp, #84]
    mov r0, #3
    stm lr, {r0, r3}
    add r0, sp, #24
    mov r3, #3
    stm r0, {r1, r2}
    add r0, sp, #4
    mov r2, #0
    stm r0, {r5, ip}
    mov r0, r4
    ldr r1, [r4, #132]
    bl import_veneer_000848
    mov r0, #7
    str r0, [r4, #216]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #40
    bl import_veneer_0001c0
    cmp r0, #0
    beq .Lloc_00761c
    ldr r1, [r4, #132]
    ldr r1, [r1, #4]
    bl import_veneer_0001e8

@ File offset 0x761c.
.Lloc_00761c:
    str r0, [r4, #172]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #16
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00764c
    ldr r1, [r4, #132]
    ldr r2, [r1, #4]
    mov r1, #1024
    bl import_veneer_000850

@ File offset 0x764c.
.Lloc_00764c:
    str r0, [r4, #176]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #16
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00767c
    ldr r1, [r4, #132]
    ldr r2, [r1, #4]
    mov r1, #1024
    bl import_veneer_000850

@ File offset 0x767c.
.Lloc_00767c:
    str r0, [r4, #180]
    add sp, sp, #104
    pop {r4, r5, r6, pc}

@ File offset 0x7688.
.Lloc_007688:
    .fill 0x4, 1, 0x00

@ File offset 0x768c.
.type sub_00768c, %function
sub_00768c:
    push {r3, r4, r5, lr}
    mov r4, r0
    add r0, r0, #36
    cmp r3, #1
    stm r0, {r1, r2}
    moveq r0, #1
    movne r0, #0
    strb r3, [r4, #44]
    strb r0, [r4, #106]
    ldr r1, [r1, #4]
    mov r0, #36
    bl import_veneer_0001c0
    cmp r0, #0
    blne import_veneer_0006e0
    str r0, [r4, #140]
    ldr r1, [r4, #36]
    mov r2, #458752
    str r2, [sp]
    mov r3, #32768
    ldr r1, [r1, #8]
    mov r2, r1
    bl import_veneer_000858
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #36
    bl import_veneer_0001c0
    cmp r0, #0
    blne import_veneer_0006e0
    str r0, [r4, #136]
    ldr r1, [r4, #36]
    mov r2, #1024
    str r2, [sp]
    mov r3, #4096
    ldr r1, [r1, #8]
    mov r2, r1
    bl import_veneer_000858
    pop {r3, r4, r5, pc}

@ File offset 0x7720.
.type sub_007720, %function
sub_007720:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r7, #0
    ldr r3, .Lloc_007920
    mov r4, r0
    str r7, [r0, #4]
    strb r7, [r0, #8]
    add r1, r3, #68
    add r2, r3, #56
    str r1, [r4, #28]
    add r5, r4, #32
    str r2, [r4, #24]
    add r0, r3, #84
    str r3, [r4]
    stm r5, {r0, r7}
    mov r8, #1
    str r7, [r4, #40]
    strb r7, [r4, #44]
    str r7, [r4, #52]
    str r8, [r4, #48]
    str r7, [r4, #56]
    str r7, [r4, #60]
    str r7, [r4, #64]
    str r7, [r4, #68]
    strb r7, [r4, #72]
    strb r7, [r4, #73]
    strb r7, [r4, #74]
    strb r7, [r4, #75]
    strb r7, [r4, #76]
    strb r7, [r4, #77]
    str r7, [r4, #80]
    strb r7, [r4, #84]
    str r7, [r4, #88]
    strb r7, [r4, #92]
    str r7, [r4, #96]
    strb r7, [r4, #100]
    strh r7, [r4, #102]
    strh r7, [r4, #104]
    strb r7, [r4, #106]
    strb r7, [r4, #107]
    strb r7, [r4, #108]
    strb r7, [r4, #109]
    strb r7, [r4, #110]
    mov r0, #255
    str r7, [r4, #112]
    strb r0, [r4, #116]
    strb r7, [r4, #117]
    str r7, [r4, #120]
    str r7, [r4, #124]
    strb r7, [r4, #128]
    strb r7, [r4, #129]
    strb r7, [r4, #130]
    strb r7, [r4, #131]
    strb r7, [r4, #132]
    str r7, [r4, #136]
    str r7, [r4, #140]
    strb r7, [r4, #144]
    bl import_veneer_000220
    str r0, [r4, #52]
    ldr r5, [r0, #36]
    ldr r0, [r5, #4]
    add r0, r0, #14336
    add r0, r0, #148
    str r0, [r4, #56]
    ldr r0, [r5, #264]
    cmp r0, #0
    ldreq r0, [r5, #4]
    addeq r1, r0, #12288
    addeq r1, r1, #1680
    addne r1, r5, #4096
    addne r1, r1, #404
    str r1, [r4, #60]
    ldr r1, [r5, #56]
    str r1, [r4, #64]
    ldr r0, [r5, #4]
    add r1, r0, #4096
    add r1, r1, #1424
    str r1, [r4, #68]
    ldr r0, [r4, #64]
    bl import_veneer_000860
    strh r0, [r4, #102]
    ldr r0, [r5, #264]
    mov r6, #0
    cmp r0, #0
    addne r0, r5, #5120
    addeq r0, r5, #96
    addne r0, r0, #24
    ldrh r1, [r0, #2]
    sub r0, r1, #65280
    subs r0, r0, #255
    beq .Lloc_007898
    ldr r0, [r5, #84]
    bl import_veneer_000330
    mov r6, r0

@ File offset 0x7898.
.Lloc_007898:
    mov r1, r6
    mov r0, sp
    bl import_veneer_000338
    cmp r6, #0
    str r8, [r4, #48]
    beq .Lloc_0078e4
    mov r0, sp
    bl import_veneer_000868
    cmp r0, #0
    nop {0}
    beq .Lloc_0078e4
    mov r1, #2
    str r1, [r4, #48]
    ldr r0, [r4, #56]
    mov r1, #0
    bl import_veneer_0004f0
    nop {0}
    nop {0}
    b .Lloc_0078f8

@ File offset 0x78e4.
.Lloc_0078e4:
    ldr r0, [r4, #68]
    ldr r1, .Lliteral_007924
    bl import_veneer_000358
    cmp r0, #0
    strne r7, [r4, #48]

@ File offset 0x78f8.
.Lloc_0078f8:
    mov r0, sp
    bl import_veneer_000350
    ldr r0, [r4, #64]
    nop {0}
    bl import_veneer_000870
    eor r0, r0, #1
    strb r0, [r4, #110]
    add sp, sp, #8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7920.
.Lloc_007920:
    .fill 0x4, 1, 0x00

@ File offset 0x7924.
.Lliteral_007924:
    .word 0x00000c27

@ File offset 0x7928.
.type sub_007928, %function
sub_007928:
    ldr r0, [r0, #80]
    mov r1, #4
    mov r0, r0

@ File offset 0x7934.
.Lloc_007934:
    strb r1, [r0, #72]
    bx lr

@ File offset 0x793c.
.type sub_00793c, %function
sub_00793c:
    ldr r0, [r0, #80]
    mov r0, r0

@ File offset 0x7944.
.Lloc_007944:
    ldrb r1, [r0, #73]
    mov r2, #1
    strb r2, [r0, #144]
    mov r0, r1
    bx lr

@ File offset 0x7958.
.type sub_007958, %function
sub_007958:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    sub sp, sp, #12
    ldr r0, [r0, #96]
    mov r1, #0
    bl import_veneer_000200
    mov r8, r0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    mov r6, #0
    mov r7, #4
    str r0, [sp, #4]
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #71
    mov r1, r6
    bl import_veneer_000260
    ldr r9, .Lliteral_007c6c
    cmp r5, #0
    beq .Lloc_0079d0
    cmp r5, #1
    beq .Lloc_0079ec
    cmp r5, #2
    beq .Lloc_007a28
    cmp r5, #3
    bne .Lloc_007ae4
    b .Lloc_007aa4

@ File offset 0x79d0.
.Lloc_0079d0:
    mvn r2, #0
    mov r1, #0
    mov r0, r9
    bl import_veneer_000630
    nop {0}
    nop {0}
    b .Lloc_007ae4

@ File offset 0x79ec.
.Lloc_0079ec:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r9
    bl import_veneer_000430
    mov r3, #0
    ldr r0, [r4, #96]
    mov r6, #1
    mov r7, #5
    mov r2, #71
    mov r1, r3
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_007ae4

@ File offset 0x7a28.
.Lloc_007a28:
    mov r3, #0
    ldr r0, [r4, #96]
    mov r7, #5
    mov r2, #71
    mov r1, r3
    bl import_veneer_000260
    mvn r2, #0
    mov r1, #0
    mov r0, r9
    bl import_veneer_000630
    mov r3, #0
    ldr r0, .Lliteral_007c70
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430
    nop {0}
    nop {0}
    bl import_veneer_0005d8
    mov r6, r0
    nop {0}
    bl import_veneer_000878
    rsb r1, r0, #1
    mov r0, r6
    bl import_veneer_000880
    mov r2, r0
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_000888
    mov r6, #2
    nop {0}
    b .Lloc_007ae4

@ File offset 0x7aa4.
.Lloc_007aa4:
    mvn r2, #0
    mov r1, #0
    mov r0, r9
    bl import_veneer_000630
    mov r1, #73
    mov r0, r8
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #34
    mov r0, r8
    bl import_veneer_000218
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, #3
    bl import_veneer_000830

@ File offset 0x7ae4.
.Lloc_007ae4:
    mov r1, #50
    mov r0, r8
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #43
    mov r0, r8
    bl import_veneer_000218
    mov r1, r0
    ldr r0, [r4, #96]
    mov r2, r6
    bl import_veneer_000890
    ldr r0, [r4, #96]
    mov r3, r7
    mov r2, #54
    mov r1, #0
    bl import_veneer_000360
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #96]
    cmp r5, #1
    mov r3, #1
    beq .Lloc_007b84
    mov r2, #13
    mov r1, #0
    bl import_veneer_000240
    mov r1, #50
    mov r0, r8
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #46
    mov r0, r8
    bl import_veneer_000270
    ldrb r1, [r0, #68]
    cmp r5, #3
    and r1, r1, #254
    strb r1, [r0, #68]
    beq .Lloc_007c24
    b .Lloc_007bd8

@ File offset 0x7b84.
.Lloc_007b84:
    mov r2, #12
    mov r1, #0
    bl import_veneer_000240
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_000200
    mov r2, #1
    mov r1, #14
    bl import_veneer_000268
    mov r1, #50
    mov r0, r8
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #46
    mov r0, r8
    bl import_veneer_000270
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]

@ File offset 0x7bd8.
.Lloc_007bd8:
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #73
    mov r1, r3
    bl import_veneer_000260
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #50
    mov r1, #0
    bl import_veneer_000260
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #56
    mov r1, #0
    bl import_veneer_000260

@ File offset 0x7c14.
.Lloc_007c14:
    add r0, sp, #4
    bl import_veneer_000248
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x7c24.
.Lloc_007c24:
    ldr r0, [r4, #96]
    mov r3, #1
    mov r2, #73
    mov r1, #0
    bl import_veneer_000260
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #50
    mov r1, r3
    bl import_veneer_000260
    mov r3, #0
    ldr r0, [r4, #96]
    mov r2, #56
    mov r1, r3
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_007c14

@ File offset 0x7c6c.
.Lliteral_007c6c:
    .word 0x0005003d

@ File offset 0x7c70.
.Lliteral_007c70:
    .word 0x0005003e

@ File offset 0x7c74.
.type sub_007c74, %function
sub_007c74:
    ldrb r2, [r0, #106]
    cmp r2, #0
    beq .Lloc_007c84
    b .Lloc_007f54

@ File offset 0x7c84.
.Lloc_007c84:
    nop {0}
    mov r0, r0

@ File offset 0x7c8c.
.Lloc_007c8c:
    push {r4, r5, r6, lr}
    cmp r1, #48
    mov r4, r0
    mov r5, r1
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x7ca0.
.type sub_007ca0, %function
sub_007ca0:
    pop {r4, r5, r6, pc}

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
.Lloc_007cbc:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc0.
.Lloc_007cc0:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc4.
.Lloc_007cc4:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc8.
.Lloc_007cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ccc.
.Lloc_007ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x7cd0.
.Lloc_007cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x7cd4.
.Lloc_007cd4:
    .fill 0x4, 1, 0x00

@ File offset 0x7cd8.
.Lloc_007cd8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cdc.
.Lloc_007cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x7ce0.
.Lloc_007ce0:
    .fill 0x4, 1, 0x00

@ File offset 0x7ce4.
.Lloc_007ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x7ce8.
.Lloc_007ce8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cec.
.Lloc_007cec:
    .fill 0x4, 1, 0x00

@ File offset 0x7cf0.
.Lloc_007cf0:
    .fill 0x4, 1, 0x00

@ File offset 0x7cf4.
.Lloc_007cf4:
    .fill 0x4, 1, 0x00

@ File offset 0x7cf8.
.Lloc_007cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cfc.
.Lloc_007cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x7d00.
.Lloc_007d00:
    .fill 0x4, 1, 0x00

@ File offset 0x7d04.
.Lloc_007d04:
    .fill 0x4, 1, 0x00

@ File offset 0x7d08.
.Lloc_007d08:
    .fill 0x4, 1, 0x00

@ File offset 0x7d0c.
.Lloc_007d0c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d10.
.Lloc_007d10:
    .fill 0x4, 1, 0x00

@ File offset 0x7d14.
.Lloc_007d14:
    .fill 0x4, 1, 0x00

@ File offset 0x7d18.
.Lloc_007d18:
    .fill 0x4, 1, 0x00

@ File offset 0x7d1c.
.Lloc_007d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d20.
.Lloc_007d20:
    .fill 0x4, 1, 0x00

@ File offset 0x7d24.
.Lloc_007d24:
    .fill 0x4, 1, 0x00

@ File offset 0x7d28.
.Lloc_007d28:
    .fill 0x4, 1, 0x00

@ File offset 0x7d2c.
.Lloc_007d2c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d30.
.Lloc_007d30:
    .fill 0x4, 1, 0x00

@ File offset 0x7d34.
.Lloc_007d34:
    .fill 0x4, 1, 0x00

@ File offset 0x7d38.
.Lloc_007d38:
    .fill 0x4, 1, 0x00

@ File offset 0x7d3c.
.Lloc_007d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d40.
.Lloc_007d40:
    .fill 0x4, 1, 0x00

@ File offset 0x7d44.
.Lloc_007d44:
    .fill 0x4, 1, 0x00

@ File offset 0x7d48.
.Lloc_007d48:
    .fill 0x4, 1, 0x00

@ File offset 0x7d4c.
.Lloc_007d4c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d50.
.Lloc_007d50:
    .fill 0x4, 1, 0x00

@ File offset 0x7d54.
.Lloc_007d54:
    .fill 0x4, 1, 0x00

@ File offset 0x7d58.
.Lloc_007d58:
    .fill 0x4, 1, 0x00

@ File offset 0x7d5c.
.Lloc_007d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d60.
.Lloc_007d60:
    .fill 0x4, 1, 0x00

@ File offset 0x7d64.
.type sub_007d64, %function
sub_007d64:
    ldr r0, [r4, #68]
    ldr r1, .Lliteral_007f4c
    bl import_veneer_000358
    cmp r0, #0
    movne r0, #16
    beq sub_007ca0

@ File offset 0x7d7c.
.Lloc_007d7c:
    strb r0, [r4, #73]
    pop {r4, r5, r6, pc}

@ File offset 0x7d84.
.type sub_007d84, %function
sub_007d84:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq sub_007ca0
    bl sub_00cb1c
    cmp r0, #0
    nop {0}
    beq sub_007ca0
    ldr r0, [r4, #52]
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #136]
    cmpne r0, #0
    beq sub_007ca0
    ldr r0, [r0, #48]
    cmp r0, #0
    beq sub_007ca0
    mov r0, #15
    strb r0, [r4, #73]
    pop {r4, r5, r6, lr}
    mov r3, #0
    ldr r0, .Lliteral_007f50
    mvn r2, #0
    mov r1, r3
    b import_veneer_000430

@ File offset 0x7de4.
.type sub_007de4, %function
sub_007de4:
    mov r0, #1
    b .Lloc_007d7c

@ File offset 0x7dec.
.type sub_007dec, %function
sub_007dec:
    cmp r5, #6
    beq .Lloc_007e30
    ldr r0, [r4, #52]
    ldr r0, [r0, #36]
    ldr r0, [r0, #204]
    ldr r0, [r0, #12]
    cmp r0, #0
    beq sub_007ca0
    ldr r1, [r0]
    ldr r2, [r1, #112]
    mov r1, #0
    blx r2
    cmp r0, #0
    beq sub_007ca0
    cmp r5, #5
    moveq r0, #65
    bleq import_veneer_0003e8

@ File offset 0x7e30.
.Lloc_007e30:
    sub r5, r5, #4
    ldr r0, [r4, #56]
    and r1, r5, #255
    bl import_veneer_000508
    mov r1, r0
    add r0, r5, #3
    strh r1, [r4, #102]
    strb r0, [r4, #73]
    pop {r4, r5, r6, pc}

@ File offset 0x7e54.
.type sub_007e54, %function
sub_007e54:
    pop {r4, r5, r6, lr}
    mov r1, #0
    b .Lloc_008e30

@ File offset 0x7e60.
.type sub_007e60, %function
sub_007e60:
    pop {r4, r5, r6, lr}
    mov r1, #1
    b .Lloc_008e30

@ File offset 0x7e6c.
.type sub_007e6c, %function
sub_007e6c:
    pop {r4, r5, r6, lr}
    sub r1, r1, #24
    b .Lloc_008d50

@ File offset 0x7e78.
.type sub_007e78, %function
sub_007e78:
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    strbne r1, [r4, #107]
    bne sub_007ca0
    ldr r0, [r4, #80]
    pop {r4, r5, r6, lr}
    b import_veneer_000498

@ File offset 0x7e98.
.type sub_007e98, %function
sub_007e98:
    ldr r0, [r0, #88]
    pop {r4, r5, r6, lr}
    b .Lloc_00a9c0

@ File offset 0x7ea4.
.type sub_007ea4, %function
sub_007ea4:
    pop {r4, r5, r6, lr}
    b .Lloc_008cc8

@ File offset 0x7eac.
.type sub_007eac, %function
sub_007eac:
    pop {r4, r5, r6, lr}
    b .Lloc_008c34

@ File offset 0x7eb4.
.type sub_007eb4, %function
sub_007eb4:
    mov r0, #16
    str r0, [r4, #4]
    mov r1, #0
    mov r0, #1
    strb r1, [r4, #75]
    strb r0, [r4, #132]
    pop {r4, r5, r6, pc}

@ File offset 0x7ed0.
.type sub_007ed0, %function
sub_007ed0:
    sub r1, r1, #40
    ldr r0, [r4, #56]
    and r1, r1, #255
    bl import_veneer_000898
    cmp r0, #255
    nop {0}
    beq sub_007ca0
    mov r1, #19
    strb r0, [r4, #116]
    strb r1, [r4, #73]
    pop {r4, r5, r6, pc}

@ File offset 0x7efc.
.type sub_007efc, %function
sub_007efc:
    pop {r4, r5, r6, lr}
    mov r1, #0
    b .Lloc_00895c

@ File offset 0x7f08.
.type sub_007f08, %function
sub_007f08:
    ldrb r0, [r4, #130]
    cmp r0, #0
    beq .Lloc_007f34
    ldrb r0, [r4, #131]
    cmp r0, #0
    movne r0, r4
    blne sub_0088d0
    ldrb r0, [r4, #75]
    add r0, r0, #1
    strb r0, [r4, #75]
    pop {r4, r5, r6, pc}

@ File offset 0x7f34.
.Lloc_007f34:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b sub_0088d0

@ File offset 0x7f40.
.type sub_007f40, %function
sub_007f40:
    pop {r4, r5, r6, lr}
    mov r1, #1
    b .Lloc_00895c

@ File offset 0x7f4c.
.Lliteral_007f4c:
    .word 0x00000c29

@ File offset 0x7f50.
.Lliteral_007f50:
    .word 0x00050006

@ File offset 0x7f54.
.Lloc_007f54:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub r0, r1, #2
    cmp r0, #38
    mov r5, r1
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x7f6c.
.Lloc_007f6c:
    pop {r4, r5, r6, pc}

@ File offset 0x7f70.
.Lloc_007f70:
    .fill 0x4, 1, 0x00

@ File offset 0x7f74.
.Lloc_007f74:
    .fill 0x4, 1, 0x00

@ File offset 0x7f78.
.Lloc_007f78:
    .fill 0x4, 1, 0x00

@ File offset 0x7f7c.
.Lloc_007f7c:
    .fill 0x4, 1, 0x00

@ File offset 0x7f80.
.Lloc_007f80:
    .fill 0x4, 1, 0x00

@ File offset 0x7f84.
.Lloc_007f84:
    .fill 0x4, 1, 0x00

@ File offset 0x7f88.
.Lloc_007f88:
    .fill 0x4, 1, 0x00

@ File offset 0x7f8c.
.Lloc_007f8c:
    .fill 0x4, 1, 0x00

@ File offset 0x7f90.
.Lloc_007f90:
    .fill 0x4, 1, 0x00

@ File offset 0x7f94.
.Lloc_007f94:
    .fill 0x4, 1, 0x00

@ File offset 0x7f98.
.Lloc_007f98:
    .fill 0x4, 1, 0x00

@ File offset 0x7f9c.
.Lloc_007f9c:
    .fill 0x4, 1, 0x00

@ File offset 0x7fa0.
.Lloc_007fa0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fa4.
.Lloc_007fa4:
    .fill 0x4, 1, 0x00

@ File offset 0x7fa8.
.Lloc_007fa8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fac.
.Lloc_007fac:
    .fill 0x4, 1, 0x00

@ File offset 0x7fb0.
.Lloc_007fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fb4.
.Lloc_007fb4:
    .fill 0x4, 1, 0x00

@ File offset 0x7fb8.
.Lloc_007fb8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fbc.
.Lloc_007fbc:
    .fill 0x4, 1, 0x00

@ File offset 0x7fc0.
.Lloc_007fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fc4.
.Lloc_007fc4:
    .fill 0x4, 1, 0x00

@ File offset 0x7fc8.
.Lloc_007fc8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fcc.
.Lloc_007fcc:
    .fill 0x4, 1, 0x00

@ File offset 0x7fd0.
.Lloc_007fd0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fd4.
.Lloc_007fd4:
    .fill 0x4, 1, 0x00

@ File offset 0x7fd8.
.Lloc_007fd8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fdc.
.Lloc_007fdc:
    .fill 0x4, 1, 0x00

@ File offset 0x7fe0.
.Lloc_007fe0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fe4.
.Lloc_007fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x7fe8.
.Lloc_007fe8:
    .fill 0x4, 1, 0x00

@ File offset 0x7fec.
.Lloc_007fec:
    .fill 0x4, 1, 0x00

@ File offset 0x7ff0.
.Lloc_007ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x7ff4.
.Lloc_007ff4:
    .fill 0x4, 1, 0x00

@ File offset 0x7ff8.
.Lloc_007ff8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ffc.
.Lloc_007ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x8000.
.Lloc_008000:
    .fill 0x4, 1, 0x00

@ File offset 0x8004.
.Lloc_008004:
    .fill 0x4, 1, 0x00

@ File offset 0x8008.
.type sub_008008, %function
sub_008008:
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldr r0, .Lliteral_00816c
    bne sub_008028
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430

@ File offset 0x8028.
.type sub_008028, %function
sub_008028:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_00429c

@ File offset 0x8034.
.type sub_008034, %function
sub_008034:
    cmp r5, #6
    beq .Lloc_00806c
    ldr r0, [r4, #52]
    ldr r0, [r0, #36]
    ldr r0, [r0, #204]
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_007f6c
    ldr r1, [r0]
    ldr r2, [r1, #112]
    mov r1, #0
    blx r2
    cmp r0, #0
    beq .Lloc_007f6c

@ File offset 0x806c.
.Lloc_00806c:
    sub r5, r5, #4
    ldr r0, [r4, #56]
    and r1, r5, #255
    bl import_veneer_000508
    mov r1, r0
    add r0, r5, #3
    strh r1, [r4, #102]
    strb r0, [r4, #73]
    ldr r0, [r4, #88]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000498

@ File offset 0x809c.
.type sub_00809c, %function
sub_00809c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    mvn r1, #0
    b sub_008ff0

@ File offset 0x80b0.
.type sub_0080b0, %function
sub_0080b0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, #1
    b sub_008ff0

@ File offset 0x80c4.
.type sub_0080c4, %function
sub_0080c4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b .Lloc_008e30

@ File offset 0x80d4.
.type sub_0080d4, %function
sub_0080d4:
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #1
    b .Lloc_008e30

@ File offset 0x80e4.
.type sub_0080e4, %function
sub_0080e4:
    ldr r0, [r4, #88]
    ldrsb r0, [r0, #220]
    mov r2, r0
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_0029c4

@ File offset 0x8100.
.type sub_008100, %function
sub_008100:
    mov r0, r4
    pop {r4, r5, r6, lr}
    sub r1, r1, #24
    b .Lloc_008d50

@ File offset 0x8110.
.type sub_008110, %function
sub_008110:
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1d4
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1e0
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    strbne r1, [r4, #107]
    bne .Lloc_007f6c
    ldr r0, [r4, #80]
    pop {r4, r5, r6, lr}
    b import_veneer_000498

@ File offset 0x8148.
.type sub_008148, %function
sub_008148:
    ldr r0, [r4, #88]
    pop {r4, r5, r6, lr}
    b .Lloc_00a9c0

@ File offset 0x8154.
.type sub_008154, %function
sub_008154:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_008cc8

@ File offset 0x8160.
.type sub_008160, %function
sub_008160:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b .Lloc_008c34

@ File offset 0x816c.
.Lliteral_00816c:
    .word 0x00050014

@ File offset 0x8170.
.type sub_008170, %function
sub_008170:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r2
    mov r7, r3
    mov r5, r1
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000478
    mov r4, r0
    ldr r0, .Lloc_008284
    add r2, r4, #128
    mov r8, #0
    str r0, [r4]
    add r1, r0, #100
    stm r2, {r1, r5, r6, r7, r8}
    add r2, r4, #196
    mov r0, #4
    str r8, [r4, #148]
    str r8, [r4, #152]
    str r8, [r4, #156]
    str r8, [r4, #160]
    str r8, [r4, #164]
    str r8, [r4, #168]
    str r8, [r4, #172]
    str r8, [r4, #176]
    str r8, [r4, #180]
    str r8, [r4, #184]
    str r8, [r4, #188]
    strb r8, [r4, #192]
    stm r2, {r0, r8}
    mov r9, #1
    str r8, [r4, #204]
    str r8, [r4, #208]
    strb r9, [r4, #212]
    mov r1, #0
    mov r0, r4
    str r8, [r4, #216]
    bl import_veneer_000498
    mov r1, #0
    mov r0, r4
    bl import_veneer_0008a0
    bl import_veneer_000220
    ldr r1, [r0, #36]
    mov r2, r0
    ldr r0, [r1, #4]
    add r0, r0, #14336
    add r0, r0, #148
    str r0, [r4, #148]
    ldr r0, [r1, #264]
    cmp r0, #0
    ldreq r0, [r1, #4]
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r1, #4096
    addne r0, r0, #404
    str r0, [r4, #152]
    ldr r0, [r1, #4]
    add r0, r0, #3744
    str r0, [r4, #156]
    ldr r0, [r1, #56]
    str r0, [r4, #160]
    mov r0, r2
    bl import_veneer_000228
    mov r1, #0
    bl import_veneer_0008a8
    str r0, [r4, #164]
    strb r9, [r4, #192]
    mov r0, r4
    str r8, [r4, #188]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x8284.
.Lloc_008284:
    .fill 0x4, 1, 0x00

@ File offset 0x8288.
.type sub_008288, %function
sub_008288:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_at_008288_uint32, 0x8c
    .set .Lloc_0082dc, sub_008288 + 0x54
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000560
    cmp r4, #0
    mov r5, r0
    mov r2, #0
    beq .Lloc_0082dc
    mov r1, #1
    bl import_veneer_0007d0
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl import_veneer_0007d8
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl import_veneer_0007e0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0007e8

@ File offset 0x82dc.
.Lloc_0082dc:
    mov r1, #0
    bl import_veneer_0007d0
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl import_veneer_0007d8
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl import_veneer_0007e0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0007e8
#endif

@ File offset 0x8314.
.type sub_008314, %function
sub_008314:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    bl import_veneer_0001f8
    mov r7, r0
    mov r0, r5
    bl import_veneer_000560
    ldr sl, .Lloc_008434
    mov r6, #0
    mov r8, r0
    mov r4, r6
    mov r9, #1
    add fp, sl, #8

@ File offset 0x8344.
.Lloc_008344:
    ldr r0, [r5, #152]
    mov r1, r4
    bl import_veneer_0007c8
    cmp r0, #0
    mov r2, #0
    add r1, r4, #14
    mov r0, r8
    beq .Lloc_008384
    bl import_veneer_0007d0
    mov r2, #0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007d8
    add r6, r6, #1
    nop {0}
    b .Lloc_008398

@ File offset 0x8384.
.Lloc_008384:
    nop {0}
    bl import_veneer_0007e0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007e8

@ File offset 0x8398.
.Lloc_008398:
    ldr r0, [r5, #152]
    bl import_veneer_0004b8
    cmp r0, r4
    str r9, [sp]
    bne .Lloc_0083dc
    ldr r2, [sl, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000240
    mov r2, #0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007e0
    nop {0}
    nop {0}
    b .Lloc_0083f0

@ File offset 0x83dc.
.Lloc_0083dc:
    ldr r2, [fp, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000240

@ File offset 0x83f0.
.Lloc_0083f0:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_008344
    cmp r6, #1
    movls r4, #0
    bhi .Lloc_008430

@ File offset 0x8408.
.Lloc_008408:
    mov r2, #0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007e0
    add r1, r4, #14
    mov r0, r8
    bl import_veneer_0007e8
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_008408

@ File offset 0x8430.
.Lloc_008430:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8434.
.Lloc_008434:
    .fill 0x4, 1, 0x00

@ File offset 0x8438.
.type sub_008438, %function
sub_008438:
    push {r4, lr}
    bl import_veneer_0001f8
    mov r2, #0
    mov r4, r0
    mov r1, r2
    bl import_veneer_0005b8
    cmp r0, #0
    beq .Lloc_008474
    mov r2, #1
    mov r1, #0
    mov r0, r4
    bl import_veneer_0005b8
    cmp r0, #0
    movne r0, #1
    bne .Lloc_008478

@ File offset 0x8474.
.Lloc_008474:
    mov r0, #0

@ File offset 0x8478.
.Lloc_008478:
    pop {r4, pc}

@ File offset 0x847c.
.type sub_00847c, %function
sub_00847c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_and_halfword_b6_at_00847c, 12
#else
    ldrh r0, [r0, #182]
    and r0, r0, #255
    bx lr
#endif

@ File offset 0x8488.
.type sub_008488, %function
sub_008488:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_0001f8
    mov r5, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000208
    ldr r0, [r0]
    ldr r1, .Lloc_008510
    str r0, [sp]
    ldrb r0, [r4, #173]
    ldr r1, [r1, r0, lsl #2]
    mov r0, r6
    bl import_veneer_000710
    ldrh r2, [r4, #180]
    ldrh r1, [r4, #178]
    rsb r2, r2, #120
    sub r1, r1, #160
    vmov s1, r2
    vmov s0, r1
    add r1, r0, #28
    vcvt.f32.s32 s1, s1
    vcvt.f32.s32 s0, s0
    vstmia r1, {s0-s1}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_000248
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x8510.
.Lloc_008510:
    .fill 0x4, 1, 0x00

@ File offset 0x8514.
.type sub_008514, %function
sub_008514:
    push {r4, r5, r6, r7, lr}
    cmp r1, #0
    mov r4, #1
    mov r6, #2
    vpush {d8}
    moveq r4, #2
    moveq r6, #1
    vldr s0, .Lliteral_0085bc
    cmp r2, #0
    sub sp, sp, #4
    mov r5, r0
    beq .Lloc_00856c
    bl import_veneer_0001f8
    mov r7, r0
    mov r3, #1
    mov r2, r4
    mov r1, #2
    bl import_veneer_0005c0
    mov r2, r4
    mov r1, #2
    mov r0, r7
    bl import_veneer_0006f8

@ File offset 0x856c.
.Lloc_00856c:
    vmov.f32 s16, s0
    mov r0, r5
    bl import_veneer_0001f8
    mov r1, #1
    vmov.f32 s0, s16
    mov r3, r1
    str r1, [sp]
    mov r2, r4
    mov r1, #2
    bl import_veneer_0006f0
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    add sp, sp, #4
    mov r2, r6
    vpop {d8}
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    mov r1, #2
    b import_veneer_0005d0

@ File offset 0x85bc.
.Lliteral_0085bc:
    .fill 0x4, 1, 0x00

@ File offset 0x85c0.
.type sub_0085c0, %function
sub_0085c0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #200]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_008620
    mov r0, r4
    bl import_veneer_000560
    cmp r5, #0
    mov r6, r0
    moveq r4, #0
    beq .Lloc_008624
    ldr r0, [r4, #140]
    ldr r0, [r0]
    cmp r0, #0
    moveq r4, #0
    bne .Lloc_008620

@ File offset 0x8604.
.Lloc_008604:
    mov r2, #0
    mov r1, r4
    mov r0, r6
    bl import_veneer_0007d8
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_008604

@ File offset 0x8620.
.Lloc_008620:
    pop {r4, r5, r6, pc}

@ File offset 0x8624.
.Lloc_008624:
    mov r1, r4
    mov r0, r6
    bl import_veneer_0007e8
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_008624
    pop {r4, r5, r6, pc}

@ File offset 0x8640.
.type sub_008640, %function
sub_008640:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_008640_uint32, 0x18
#else
    push {r4, lr}
    bl import_veneer_0001f8
    pop {r4, lr}
    mov r2, #4
    mov r1, #2
    b import_veneer_0005b8
#endif

@ File offset 0x8658.
.type sub_008658, %function
sub_008658:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_008658_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    mov r1, #1
    bl import_veneer_0008b0
    add r1, r4, #128
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0003b0
#endif

@ File offset 0x867c.
.type sub_00867c, %function
sub_00867c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #1
    bl import_veneer_0001f8
    mov r2, r5
    mov r1, #2
    bl import_veneer_0005b8
    cmp r0, #0
    beq .Lloc_0086c4
    mov r0, r4
    mov r5, #2
    bl import_veneer_0001f8
    mov r2, r5
    mov r1, #2
    bl import_veneer_0005b8
    cmp r0, #0
    movne r0, #1
    bne .Lloc_0086c8

@ File offset 0x86c4.
.Lloc_0086c4:
    mov r0, #0

@ File offset 0x86c8.
.Lloc_0086c8:
    pop {r4, r5, r6, pc}

@ File offset 0x86cc.
.type sub_0086cc, %function
sub_0086cc:
    push {r4, lr}
    bl import_veneer_0001f8
    mov r4, r0
    mov r2, #1
    mov r1, #2
    bl import_veneer_0005b8
    cmp r0, #0
    beq .Lloc_008708
    mov r2, #2
    mov r1, r2
    mov r0, r4
    bl import_veneer_0005b8
    cmp r0, #0
    movne r0, #1
    bne .Lloc_00870c

@ File offset 0x8708.
.Lloc_008708:
    mov r0, #0

@ File offset 0x870c.
.Lloc_00870c:
    pop {r4, pc}

@ File offset 0x8710.
.type sub_008710, %function
sub_008710:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r5, r1
    ldr r0, [r0, #200]
    cmp r0, #0
    bne .Lloc_008804
    mov r0, r6
    bl import_veneer_000560
    mov r8, r0
    mov r4, #0

@ File offset 0x8738.
.Lloc_008738:
    mov r1, r4
    mov r0, r8
    bl import_veneer_0008b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0087f8
    cmp r5, #0
    movne r0, r6
    beq .Lloc_0087b4
    bl import_veneer_0001f8
    mov r7, r0
    mov r2, #1
    mov r1, #2
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0087f8
    mov r2, #2
    mov r1, r2
    mov r0, r7
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0087f8
    mov r1, r4
    mov r0, r8
    bl import_veneer_0008c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0087e8
    b .Lloc_0087f8

@ File offset 0x87b4.
.Lloc_0087b4:
    mov r1, r4
    mov r0, r8
    bl import_veneer_0008c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0087f8
    mov r2, #0
    mov r1, r4
    mov r0, r8
    bl import_veneer_0007e0
    nop {0}
    nop {0}
    b .Lloc_0087f8

@ File offset 0x87e8.
.Lloc_0087e8:
    mov r2, #0
    mov r1, r4
    mov r0, r8
    bl import_veneer_0007d0

@ File offset 0x87f8.
.Lloc_0087f8:
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_008738

@ File offset 0x8804.
.Lloc_008804:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8808.
.type sub_008808, %function
sub_008808:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_008808_uint32, 0x20
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001f8
    mov r3, r4
    pop {r4, lr}
    mov r2, #36
    mov r1, #2
    b import_veneer_000260
#endif

@ File offset 0x8828.
.type sub_008828, %function
sub_008828:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_at_008828_uint32, 0x30
    .set .Lloc_008850, sub_008828 + 0x28
    .set .Lloc_008854, sub_008828 + 0x2c
#else
    push {r4, lr}
    ldr r1, [r0, #212]
    cmn r1, #1
    beq .Lloc_008850
    ldr r0, [r0, #208]
    bl import_veneer_0008c8
    bl import_veneer_0008d0
    ldr r0, [r0]
    cmp r0, #256
    bcc .Lloc_008854

@ File offset 0x8850.
.Lloc_008850:
    mvn r0, #0

@ File offset 0x8854.
.Lloc_008854:
    pop {r4, pc}
#endif

@ File offset 0x8858.
.type sub_008858, %function
sub_008858:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_value_at_008858, 0x28
    .set .Lloc_00887c, sub_008858 + 0x24
#else
    push {r4, lr}
    ldr r1, [r0, #212]
    cmn r1, #1
    mvneq r0, #0
    beq .Lloc_00887c
    ldr r0, [r0, #208]
    bl import_veneer_0008c8
    bl import_veneer_0008d8
    ldrh r0, [r0, #2]

@ File offset 0x887c.
.Lloc_00887c:
    pop {r4, pc}
#endif

@ File offset 0x8880.
.Lloc_008880:
    mov r2, r1
    ldr r0, [r0, #80]
    mvn r3, #0
    mov r1, #2
    mov r0, r0

@ File offset 0x8894.
.type sub_008894, %function
sub_008894:
    push {r3, lr}
    ldr ip, [r0, #196]
    ldr r0, [r0, #160]
    cmp ip, r1
    bne .Lloc_0088bc
    mov ip, #1
    and r1, r1, #255
    str ip, [sp]
    bl import_veneer_0008e0
    pop {r3, pc}

@ File offset 0x88bc.
.Lloc_0088bc:
    mov ip, #0
    and r1, r1, #255
    str ip, [sp]
    bl import_veneer_0008e0
    pop {r3, pc}

@ File offset 0x88d0.
.type sub_0088d0, %function
sub_0088d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    bl import_veneer_0004c8
    cmp r0, #0
    ldr r0, [r4, #56]
    beq .Lloc_008948
    mov r1, #0
    bl import_veneer_0004f0
    ldr r0, [r4, #80]
    bl sub_006250

@ File offset 0x88fc.
.Lloc_0088fc:
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_008710
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_0004c8
    mov r5, r0
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, r5
    bl sub_00933c
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, r5
    bl sub_008514
    ldr r0, [r4, #80]
    eor r1, r5, #1
    pop {r4, r5, r6, lr}
    b sub_0085c0

@ File offset 0x8948.
.Lloc_008948:
    mov r1, #1
    bl import_veneer_0004f0
    nop {0}
    nop {0}
    b .Lloc_0088fc

@ File offset 0x895c.
.Lloc_00895c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    mov r5, r1
    bl sub_00cb1c
    cmp r0, #0
    beq .Lloc_0089b0
    ldr r0, [r4, #52]
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #136]
    cmpne r0, #0
    beq .Lloc_008a3c
    ldr r0, [r0, #48]
    cmp r0, #0
    movne r0, #15
    beq .Lloc_008a3c

@ File offset 0x89a0.
.Lloc_0089a0:
    strb r0, [r4, #73]

@ File offset 0x89a4.
.Lloc_0089a4:
    pop {r4, r5, r6, lr}
    mov r0, #65
    b import_veneer_0003e8

@ File offset 0x89b0.
.Lloc_0089b0:
    cmp r5, #0
    moveq r0, #28
    beq .Lloc_0089a0
    ldr r0, [r4, #96]
    bl sub_008858
    cmn r0, #1
    mov r5, r0
    beq .Lloc_0089f0
    ldr r0, [r4, #96]
    bl sub_008828
    ldr ip, [r4, #80]
    mov r3, r0
    mov r2, r5
    mov r1, #1
    mov r0, ip
    b .Lloc_008a24

@ File offset 0x89f0.
.Lloc_0089f0:
    ldr r0, [r4, #68]
    ldr r1, .Lliteral_008a40
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_008a28
    mov r0, #10
    bl import_veneer_000718
    ldr r1, .Lloc_008a44
    mvn r3, #0
    ldr r2, [r1, r0, lsl #2]
    ldr r0, [r4, #80]
    mov r1, #3

@ File offset 0x8a24.
.Lloc_008a24:
    bl sub_008894

@ File offset 0x8a28.
.Lloc_008a28:
    mov r0, r4
    bl sub_0088d0
    nop {0}
    nop {0}
    b .Lloc_0089a4

@ File offset 0x8a3c.
.Lloc_008a3c:
    pop {r4, r5, r6, pc}

@ File offset 0x8a40.
.Lliteral_008a40:
    .word 0x00000c1c

@ File offset 0x8a44.
.Lloc_008a44:
    .fill 0x4, 1, 0x00

@ File offset 0x8a48.
.type sub_008a48, %function
sub_008a48:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000560
    cmp r4, #0
    mov r5, r0
    mov r2, #0
    mov r1, #16
    beq .Lloc_008a80
    bl import_veneer_0007d0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r1, #16
    b import_veneer_0007d8

@ File offset 0x8a80.
.Lloc_008a80:
    nop {0}
    bl import_veneer_0007e0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #16
    b import_veneer_0007e8

@ File offset 0x8a98.
.type sub_008a98, %function
sub_008a98:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r1
    mov r7, r0
    ldrb r0, [r0, #266]
    cmp r0, #0
    movne r5, #0
    mov r0, r7
    bl import_veneer_0001f8
    ldr r9, .Lloc_008c30
    mov fp, r0
    mov r4, #0
    mov sl, #1

@ File offset 0x8ac8.
.Lloc_008ac8:
    cmp r5, #0
    beq .Lloc_008ba0
    and r6, r4, #255
    ldr r0, [r7, #152]
    mov r1, r6
    bl import_veneer_000788
    cmp r0, #0
    nop {0}
    bne .Lloc_008ba0
    cmp r6, #5
    beq .Lloc_008b00
    cmp r6, #8
    beq .Lloc_008b24
    b .Lloc_008ba0

@ File offset 0x8b00.
.Lloc_008b00:
    nop {0}
    bl import_veneer_0008e8
    nop {0}
    nop {0}
    bl import_veneer_0008f0
    cmp r0, #0
    nop {0}
    bne .Lloc_008bcc
    b .Lloc_008ba0

@ File offset 0x8b24.
.Lloc_008b24:
    ldr r0, [r7, #168]
    bl import_veneer_0008f8
    ldr r2, [r7, #168]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000900
    mov r6, r0
    nop {0}
    bl import_veneer_000908
    mov r8, r0
    mov r0, r6
    bl import_veneer_000910
    cmp r0, #0
    nop {0}
    beq .Lloc_008b94
    mov r0, r6
    bl import_veneer_000918
    cmp r0, #0
    nop {0}
    bne .Lloc_008b94
    mov r0, r6
    bl import_veneer_000920
    nop {0}
    nop {0}
    bl import_veneer_000928
    cmp r0, #0
    nop {0}
    beq .Lloc_008bc0

@ File offset 0x8b94.
.Lloc_008b94:
    mov r1, r8
    mov r0, r6
    bl import_veneer_000930

@ File offset 0x8ba0.
.Lloc_008ba0:
    ldr r2, [r9, r4, lsl #2]
    mov r1, #0
    mov r0, fp
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    bne .Lloc_008c20
    b .Lloc_008c0c

@ File offset 0x8bc0.
.Lloc_008bc0:
    mov r1, r8
    mov r0, r6
    bl import_veneer_000930

@ File offset 0x8bcc.
.Lloc_008bcc:
    ldr r2, [r9, r4, lsl #2]
    mov r1, #0
    mov r0, fp
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_008c20
    str sl, [sp]
    ldr r2, [r9, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, fp
    bl import_veneer_000240
    nop {0}
    nop {0}
    b .Lloc_008c20

@ File offset 0x8c0c.
.Lloc_008c0c:
    mov r3, #0
    ldr r2, [r9, r4, lsl #2]
    mov r1, r3
    mov r0, fp
    bl import_veneer_0005d0

@ File offset 0x8c20.
.Lloc_008c20:
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_008ac8
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x8c30.
.Lloc_008c30:
    .fill 0x4, 1, 0x00

@ File offset 0x8c34.
.Lloc_008c34:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1e0
    ldr r0, [r4, #88]
    bl sub_00ad04
    movs r1, r0
    beq .Lloc_008ca8
    ldr r0, [r4, #56]
    bl import_veneer_0004d0
    ldr r2, [r4, #56]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0004f8
    ldrb r1, [r4, #110]
    ldr r0, .Lliteral_008cc4
    cmp r1, #0
    bne .Lloc_008ca8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430

@ File offset 0x8ca8.
.Lloc_008ca8:
    mov r0, #6
    str r0, [r4, #4]
    mov r1, #0
    mov r0, #1
    strb r1, [r4, #75]
    strb r0, [r4, #132]
    pop {r4, pc}

@ File offset 0x8cc4.
.Lliteral_008cc4:
    .word 0x00050011

@ File offset 0x8cc8.
.Lloc_008cc8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    bl sub_00b26c
    movs r1, r0
    beq .Lloc_008d30
    ldr r0, [r4, #56]
    bl import_veneer_0004d0
    ldr r2, [r4, #56]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0004f8
    ldrb r1, [r4, #110]
    ldr r0, .Lliteral_008d4c
    cmp r1, #0
    bne .Lloc_008d30
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430

@ File offset 0x8d30.
.Lloc_008d30:
    mov r0, #6
    str r0, [r4, #4]
    mov r1, #0
    mov r0, #1
    strb r1, [r4, #75]
    strb r0, [r4, #132]
    pop {r4, pc}

@ File offset 0x8d4c.
.Lliteral_008d4c:
    .word 0x00050011

@ File offset 0x8d50.
.Lloc_008d50:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #110]
    mov r5, r1
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    and r1, r5, #255
    bl sub_00b7b0
    mov r5, #0
    strh r5, [r4, #104]
    ldr r0, [r4, #88]
    mov r1, #1
    strb r1, [r0, #264]
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00bf4c
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_008a98
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00bf40
    ldrb r0, [r4, #106]
    cmp r0, #0
    beq .Lloc_008df0
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1d4
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_008a48
    mov r1, #1
    mov r0, #7
    strb r1, [r4, #75]
    str r0, [r4, #4]
    b .Lloc_008dfc

@ File offset 0x8df0.
.Lloc_008df0:
    mov r0, #7
    str r0, [r4, #4]
    strb r5, [r4, #75]

@ File offset 0x8dfc.
.Lloc_008dfc:
    mov r1, #1
    strb r1, [r4, #132]
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldr r0, .Lliteral_008e2c
    bne .Lloc_008e28
    pop {r4, r5, r6, lr}
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    b import_veneer_000430

@ File offset 0x8e28.
.Lloc_008e28:
    pop {r4, r5, r6, pc}

@ File offset 0x8e2c.
.Lliteral_008e2c:
    .word 0x00050016

@ File offset 0x8e30.
.Lloc_008e30:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #110]
    mov r5, r1
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    cmp r5, #0
    mov r2, #1
    ldr r0, [r4, #88]
    mvneq r2, #0
    mov r1, r5
    bl sub_00a2b8
    ldr r0, [r4, #56]
    mov r1, r5
    bl import_veneer_0004f8
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1e0
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1d4
    mov r1, #0
    mov r0, #5
    strb r1, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #132]
    pop {r4, r5, r6, pc}

@ File offset 0x8ec4.
.type sub_008ec4, %function
sub_008ec4:
    push {r4, lr}
    mov r4, r0
    ldrsb r0, [r0, #110]
    cmp r1, #0
    beq .Lloc_008f44
    cmp r0, #0
    beq .Lloc_008f40
    ldr r0, [r4, #80]
    cmp r0, #0
    ldrbne r1, [r4, #84]
    cmpne r1, #0
    beq .Lloc_008f08
    ldrsb r1, [r4, #107]
    bl import_veneer_000498
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_008808

@ File offset 0x8f08.
.Lloc_008f08:
    ldr r0, [r4, #88]
    cmp r0, #0
    ldrbne r1, [r4, #92]
    cmpne r1, #0
    ldrsbne r1, [r4, #108]
    blne import_veneer_000498
    ldr r0, [r4, #96]
    cmp r0, #0
    ldrbne r1, [r4, #100]
    cmpne r1, #0
    ldrsbne r1, [r4, #109]
    blne import_veneer_000498
    mov r0, #0

@ File offset 0x8f3c.
.Lloc_008f3c:
    strb r0, [r4, #110]

@ File offset 0x8f40.
.Lloc_008f40:
    pop {r4, pc}

@ File offset 0x8f44.
.Lloc_008f44:
    cmp r0, #0
    bne .Lloc_008f40
    ldr r0, [r4, #80]
    cmp r0, #0
    ldrbne r1, [r4, #84]
    cmpne r1, #0
    beq .Lloc_008f80
    bl import_veneer_000938
    strb r0, [r4, #107]
    ldr r0, [r4, #80]
    mov r1, #0
    bl import_veneer_000498
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_008808

@ File offset 0x8f80.
.Lloc_008f80:
    ldr r0, [r4, #88]
    cmp r0, #0
    ldrbne r1, [r4, #92]
    cmpne r1, #0
    beq .Lloc_008fc0
    bl import_veneer_000938
    strb r0, [r4, #108]
    ldr r0, [r4, #88]
    mov r1, #0
    bl import_veneer_000498
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00bd5c
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00c1d8

@ File offset 0x8fc0.
.Lloc_008fc0:
    ldr r0, [r4, #96]
    cmp r0, #0
    ldrbne r1, [r4, #100]
    cmpne r1, #0
    beq .Lloc_008fe8
    bl import_veneer_000938
    strb r0, [r4, #109]
    ldr r0, [r4, #96]
    mov r1, #0
    bl import_veneer_000498

@ File offset 0x8fe8.
.Lloc_008fe8:
    mov r0, #1
    b .Lloc_008f3c

@ File offset 0x8ff0.
.type sub_008ff0, %function
sub_008ff0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldrb r0, [r0, #110]
    mov r1, #0
    mov r5, r2
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #56]
    mov r1, r6
    bl import_veneer_0004d0
    mov r7, r0
    ldr r0, [r4, #88]
    mov r2, r6
    mov r1, r7
    bl sub_00a2b8
    cmp r5, #0
    beq .Lloc_009064
    ldr r0, [r4, #88]
    mov r1, r6
    bl sub_00c074

@ File offset 0x9064.
.Lloc_009064:
    ldr r0, [r4, #56]
    mov r1, r7
    bl import_veneer_0004f8
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1e0
    ldr r0, [r4, #88]
    mov r1, #0
    bl sub_00a1d4
    mov r1, #0
    mov r0, #5
    strb r1, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #132]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x90a4.
.type sub_0090a4, %function
sub_0090a4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #77]
    cmp r0, #0
    beq .Lloc_0090d4
    cmp r0, #1
    beq .Lloc_0090f4
    cmp r0, #2
    beq .Lloc_009128
    cmp r0, #3
    bne .Lloc_0091d8
    b .Lloc_009184

@ File offset 0x90d4.
.Lloc_0090d4:
    mov r0, r4
    bl sub_009da8
    cmp r0, #0
    nop {0}
    beq .Lloc_0091d8
    ldrb r0, [r4, #77]
    add r0, r0, #1
    strb r0, [r4, #77]

@ File offset 0x90f4.
.Lloc_0090f4:
    ldr r0, [r4, #48]
    cmp r0, #2
    beq .Lloc_0091b0
    cmp r0, #1
    beq .Lloc_00911c
    mov r0, r4
    bl sub_009b80
    cmp r0, #0
    nop {0}
    beq .Lloc_0091d8

@ File offset 0x911c.
.Lloc_00911c:
    ldrb r0, [r4, #77]
    add r0, r0, #1
    strb r0, [r4, #77]

@ File offset 0x9128.
.Lloc_009128:
    ldr r0, [r4, #88]
    bl sub_009aa8
    cmp r0, #0
    nop {0}
    beq .Lloc_0091d8
    ldr r0, [r4, #48]
    cmp r0, #2
    beq .Lloc_0091c4
    cmp r0, #1
    beq .Lloc_009178
    ldr r0, [r4, #80]
    bl sub_0086cc
    cmp r0, #0
    nop {0}
    beq .Lloc_0091d8
    ldr r0, [r4, #80]
    bl sub_00867c
    cmp r0, #0
    nop {0}
    beq .Lloc_0091d8

@ File offset 0x9178.
.Lloc_009178:
    ldrb r0, [r4, #77]
    add r0, r0, #1
    strb r0, [r4, #77]

@ File offset 0x9184.
.Lloc_009184:
    ldr r0, [r4, #48]
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_009220
    ldr r0, [r4, #96]
    bl sub_008658
    ldrb r0, [r4, #110]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_0091e0
    b .Lloc_0091fc

@ File offset 0x91b0.
.Lloc_0091b0:
    ldr r0, [r4, #80]
    bl sub_009fbc
    nop {0}
    nop {0}
    b .Lloc_00911c

@ File offset 0x91c4.
.Lloc_0091c4:
    ldr r0, [r4, #80]
    bl sub_008640
    cmp r0, #0
    nop {0}
    bne .Lloc_009178

@ File offset 0x91d8.
.Lloc_0091d8:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x91e0.
.Lloc_0091e0:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_0091fc
    bl import_veneer_000498
    nop {0}
    nop {0}
    b .Lloc_009200

@ File offset 0x91fc.
.Lloc_0091fc:
    strb r1, [r4, #109]

@ File offset 0x9200.
.Lloc_009200:
    ldr r0, [r4, #88]
    bl sub_009f48
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498

@ File offset 0x9220.
.Lloc_009220:
    ldrb r0, [r4, #106]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_00925c
    mov r0, r4
    bl sub_0099b4

@ File offset 0x9238.
.Lloc_009238:
    ldrb r0, [r4, #110]
    cmp r0, #0
    beq .Lloc_009250
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_008808

@ File offset 0x9250.
.Lloc_009250:
    mov r0, #1
    strb r6, [r4, #77]
    pop {r4, r5, r6, pc}

@ File offset 0x925c.
.Lloc_00925c:
    mov r0, #2
    str r0, [r4, #4]
    mov r1, #1
    strb r6, [r4, #75]
    strb r1, [r4, #132]
    ldrb r0, [r4, #110]
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_0092fc
    ldr r0, [r4, #48]
    cmp r0, #0
    bne .Lloc_009238
    ldr r0, [r4, #56]
    bl import_veneer_0004c8
    mov r5, r0
    ldr r0, [r4, #80]
    mov r2, #1
    mov r1, r5
    bl sub_00933c
    cmp r5, #0
    nop {0}
    beq .Lloc_0092e4
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_0085c0
    ldr r0, [r4, #80]
    mov r2, #0
    mov r1, #1
    bl sub_00933c

@ File offset 0x92e4.
.Lloc_0092e4:
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009330
    nop {0}
    nop {0}
    b .Lloc_009238

@ File offset 0x92fc.
.type sub_0092fc, %function
sub_0092fc:
    push {r4, lr}
    mov r4, r1
    ldr r1, [r0, #140]
    ldr r1, [r1]
    cmp r1, #1
    cmpeq r2, #0
    beq .Lloc_00932c
    bl import_veneer_0001f8
    mov r2, r4
    pop {r4, lr}
    mov r1, #2
    b import_veneer_000940

@ File offset 0x932c.
.Lloc_00932c:
    pop {r4, pc}

@ File offset 0x9330.
.type sub_009330, %function
sub_009330:
#ifdef CRO_USE_CPP
    cpp_body field_menu_field_access_at_009330_uint32, 0xc
#else
    eor r1, r1, #1
    strb r1, [r0, #192]
    bx lr
#endif

@ File offset 0x933c.
.type sub_00933c, %function
sub_00933c:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r1
    mov r5, r2
    mov r4, r0
    vpush {d8}
    sub sp, sp, #4
    bl import_veneer_0001f8
    vldr s16, .Lliteral_00948c
    cmp r6, #0
    mov r9, r0
    mov r7, #1
    mov r3, #0
    beq .Lloc_009420
    mov r2, #2
    mov r1, r2
    bl import_veneer_0005d0
    mov r0, r4
    mov r6, #1
    bl import_veneer_0001f8
    vmov.f32 s0, s16
    cmp r5, #0
    mov r8, r0
    beq .Lloc_0093b8
    mov r3, #1
    mov r2, r6
    mov r1, #2
    bl import_veneer_0005c0
    mov r2, r6
    mov r1, #2
    mov r0, r8
    bl import_veneer_0006f8

@ File offset 0x93b8.
.Lloc_0093b8:
    mov r2, r7
    mov r3, #1
    mov r1, #2
    mov r0, r8
    str r7, [sp]
    bl import_veneer_0006f0
    mov r3, #0
    mov r2, #39
    mov r1, #2
    mov r0, r9
    bl import_veneer_000260
    mov r3, #0
    mov r2, #41
    mov r1, #2
    mov r0, r9
    bl import_veneer_000260
    mov r0, #0
    str r0, [r4, #188]

@ File offset 0x9400.
.Lloc_009400:
    add sp, sp, #4
    mov r0, r9
    vpop {d8}
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, #27
    mov r1, #2
    b import_veneer_0005d0

@ File offset 0x9420.
.Lloc_009420:
    mov r2, #1
    mov r1, #2
    bl import_veneer_0005d0
    mov r0, r4
    mov r6, #2
    bl import_veneer_0001f8
    vmov.f32 s0, s16
    cmp r5, #0
    mov r4, r0
    beq .Lloc_009468
    mov r3, #1
    mov r2, r6
    mov r1, #2
    bl import_veneer_0005c0
    mov r2, r6
    mov r1, #2
    mov r0, r4
    bl import_veneer_0006f8

@ File offset 0x9468.
.Lloc_009468:
    mov r3, #1
    mov r2, r6
    mov r1, #2
    mov r0, r4
    str r7, [sp]
    bl import_veneer_0006f0
    nop {0}
    nop {0}
    b .Lloc_009400

@ File offset 0x948c.
.Lliteral_00948c:
    .fill 0x4, 1, 0x00

@ File offset 0x9490.
.type sub_009490, %function
sub_009490:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0094dc
    strb r5, [r4, #100]
    bl import_veneer_000470
    ldr r0, [r4, #96]
    bl sub_00d22c
    cmp r0, #0
    beq .Lloc_009570
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_0094dc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #96]

@ File offset 0x94dc.
.Lloc_0094dc:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_00956c
    strb r5, [r4, #92]
    ldr r0, [r4, #80]
    mov r1, #0
    str r1, [r0, #184]
    ldr r0, [r4, #88]
    nop {0}
    bl import_veneer_000470
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00c240
    cmp r0, #0
    nop {0}
    beq .Lloc_009574
    ldr r0, [r4, #88]
    bl sub_00b4f8
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00b538
    cmp r0, #0
    nop {0}
    beq .Lloc_009574
    ldr r0, [r4, #88]
    bl sub_00adfc
    ldr r0, [r4, #88]
    nop {0}
    bl sub_00bd54
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_00956c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #88]

@ File offset 0x956c.
.Lloc_00956c:
    mov r0, #1

@ File offset 0x9570.
.Lloc_009570:
    pop {r4, r5, r6, pc}

@ File offset 0x9574.
.Lloc_009574:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x957c.
.type sub_00957c, %function
sub_00957c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r6, r0
    bl import_veneer_000560
    ldr r5, .Lloc_0096b0
    cmp r4, #0
    mov r7, r0
    mov r4, #0
    beq .Lloc_009684

@ File offset 0x95a0.
.Lloc_0095a0:
    ldrb r1, [r5, r4]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0007d0
    ldrb r1, [r5, r4]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0007d8
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_0095a0
    mov r5, #0
    mov r4, r5

@ File offset 0x95d4.
.Lloc_0095d4:
    ldr r0, [r6, #152]
    mov r1, r4
    bl import_veneer_0007c8
    cmp r0, #0
    addne r5, r5, #1
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_0095d4
    cmp r5, #1
    bhi .Lloc_009638
    mov r2, #0
    mov r1, r2
    mov r0, r7
    bl import_veneer_0007e0
    mov r2, #0
    mov r1, #1
    mov r0, r7
    bl import_veneer_0007e0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0007e8
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0007e8

@ File offset 0x9638.
.Lloc_009638:
    ldr r0, [r6, #152]
    bl import_veneer_0004b8
    cmp r0, #0
    mov r2, #0
    beq .Lloc_009668
    mov r1, #0
    mov r0, r7
    bl import_veneer_0007e0
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    b import_veneer_0007e8

@ File offset 0x9668.
.Lloc_009668:
    mov r1, #1
    mov r0, r7
    bl import_veneer_0007e0
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0007e8

@ File offset 0x9684.
.Lloc_009684:
    ldrb r1, [r5, r4]
    mov r2, #0
    mov r0, r7
    bl import_veneer_0007e0
    ldrb r1, [r5, r4]
    mov r0, r7
    bl import_veneer_0007e8
    add r4, r4, #1
    cmp r4, #3
    bcc .Lloc_009684
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x96b0.
.Lloc_0096b0:
    .fill 0x4, 1, 0x00

@ File offset 0x96b4.
.type sub_0096b4, %function
sub_0096b4:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_00972c
    ldr r1, [r0, r5, lsl #2]
    mov r0, r6
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #66
    mov r0, r6
    bl import_veneer_000270
    mov r2, r0
    ldr r0, [r4, #240]
    mov r1, r6
    bl import_veneer_000818
    mov r0, sp
    strb r5, [r4, #172]
    bl import_veneer_000248
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x972c.
.Lloc_00972c:
    .fill 0x4, 1, 0x00

@ File offset 0x9730.
.type sub_009730, %function
sub_009730:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r7, #0
    ldrb r0, [r0, #74]
    cmp r0, #0
    beq .Lloc_009758
    cmp r0, #1
    bne .Lloc_0099a4
    b .Lloc_0097e0

@ File offset 0x9758.
.Lloc_009758:
    cmp r1, #0
    movne r0, #1
    strbne r0, [r5, #117]
    beq .Lloc_00981c

@ File offset 0x9768.
.Lloc_009768:
    ldr r0, [r5, #36]
    ldr r1, [r0, #4]
    mov r0, #236
    bl import_veneer_0001c0
    movs r6, r0
    streq r6, [r5, #112]
    beq .Lloc_0097d4
    ldr r1, [r5, #80]
    add r0, sp, #8
    bl sub_005d68
    ldr r0, [r5, #80]
    nop {0}
    bl sub_005d8c
    mov r4, r0
    ldr r0, [r5, #64]
    bl import_veneer_000948
    add r1, sp, #8
    str r1, [sp, #4]
    add r1, r5, #36
    str r4, [sp]
    mov r3, r0
    ldm r1, {r1, r2}
    mov r0, r6
    bl sub_00ecd0
    str r0, [r5, #112]
    add r0, sp, #8
    bl import_veneer_000248

@ File offset 0x97d4.
.Lloc_0097d4:
    ldrb r0, [r5, #74]
    add r0, r0, #1
    strb r0, [r5, #74]

@ File offset 0x97e0.
.Lloc_0097e0:
    ldr r0, [r5, #112]
    bl sub_00d474
    cmp r0, #0
    nop {0}
    beq .Lloc_0099a4
    ldr r0, [r5, #112]
    add r1, r5, #28
    str r1, [r0, #168]
    ldr r0, [r5, #80]
    ldr r1, [r5, #112]
    bl import_veneer_0003a8
    strb r7, [r5, #74]
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x981c.
.Lloc_00981c:
    ldr r0, [r5, #52]
    bl import_veneer_000950
    ldr r6, .Lloc_0099b0
    mov r1, r0
    ldr r0, [r6, #4]
    cmp r0, r1
    ldrbeq r0, [r6]
    movne r0, #1
    beq .Lloc_009880

@ File offset 0x9840.
.Lloc_009840:
    add r2, r6, r0, lsl #3
    ldr r3, [r2, #4]
    cmp r3, r1
    bne .Lloc_009858
    ldrb r0, [r6, r0, lsl #3]
    b .Lloc_009880

@ File offset 0x9858.
.Lloc_009858:
    ldr r2, [r2, #12]
    cmp r2, r1
    bne .Lloc_009870
    add r0, r6, r0, lsl #3
    ldrb r0, [r0, #8]
    b .Lloc_009880

@ File offset 0x9870.
.Lloc_009870:
    add r0, r0, #2
    cmp r0, #7
    bcc .Lloc_009840
    mov r0, #255

@ File offset 0x9880.
.Lloc_009880:
    mov r4, #0
    mov r9, #6
    mov r8, sp
    strb r0, [sp]

@ File offset 0x9890.
.Lloc_009890:
    ldrb r1, [sp]
    and r0, r4, #255
    cmp r1, r0
    ldrb r1, [r6]
    bne .Lloc_009914
    cmp r1, r0
    ldreq r0, [r6, #4]
    movne r1, #1
    beq .Lloc_0098e4

@ File offset 0x98b4.
.Lloc_0098b4:
    add r2, r6, r1, lsl #3
    ldrb r3, [r2]
    cmp r3, r0
    bne .Lloc_0098d0
    add r0, r6, r1, lsl #3
    ldr r0, [r0, #4]
    b .Lloc_0098e4

@ File offset 0x98d0.
.Lloc_0098d0:
    ldrb r2, [r2, #8]
    cmp r2, r0
    bne .Lloc_009900
    add r0, r6, r1, lsl #3
    ldr r0, [r0, #12]

@ File offset 0x98e4.
.Lloc_0098e4:
    cmn r0, #1
    beq .Lloc_00990c
    ldr r0, [r5, #52]
    bl import_veneer_000958
    nop {0}
    nop {0}
    b .Lloc_009968

@ File offset 0x9900.
.Lloc_009900:
    add r1, r1, #2
    cmp r1, #7
    bcc .Lloc_0098b4

@ File offset 0x990c.
.Lloc_00990c:
    mov r0, r9
    b .Lloc_009968

@ File offset 0x9914.
.Lloc_009914:
    cmp r1, r0
    ldreq r1, [r6, #4]
    movne r1, #1
    beq .Lloc_009954

@ File offset 0x9924.
.Lloc_009924:
    add r2, r6, r1, lsl #3
    ldrb r3, [r2]
    cmp r3, r0
    bne .Lloc_009940
    add r0, r6, r1, lsl #3
    ldr r1, [r0, #4]
    b .Lloc_009954

@ File offset 0x9940.
.Lloc_009940:
    ldrb r2, [r2, #8]
    cmp r2, r0
    bne .Lloc_009994
    add r0, r6, r1, lsl #3
    ldr r1, [r0, #12]

@ File offset 0x9954.
.Lloc_009954:
    cmn r1, #1
    beq .Lloc_00990c
    ldr r0, [r5, #52]
    mov r2, #1
    bl import_veneer_000960

@ File offset 0x9968.
.Lloc_009968:
    add r1, r8, r4
    add r4, r4, #1
    cmp r4, #7
    strb r0, [r1, #1]
    bcc .Lloc_009890
    ldr r0, [r5, #64]
    mov r1, sp
    bl import_veneer_000968
    strb r7, [r5, #117]
    nop {0}
    b .Lloc_009768

@ File offset 0x9994.
.Lloc_009994:
    add r1, r1, #2
    cmp r1, #7
    bcc .Lloc_009924
    b .Lloc_00990c

@ File offset 0x99a4.
.Lloc_0099a4:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x99b0.
.Lloc_0099b0:
    .fill 0x4, 1, 0x00

@ File offset 0x99b4.
.type sub_0099b4, %function
sub_0099b4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #80]
    strbne r1, [r4, #107]
    bleq import_veneer_000498
    ldr r0, [r4, #88]
    bl sub_00c53c
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    ldreq r0, [r4, #88]
    strbne r1, [r4, #108]
    bleq import_veneer_000498
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_009a2c
    bl sub_00d1bc
    ldrb r0, [r4, #110]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_009a28
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_009a28
    bl import_veneer_000498
    b .Lloc_009a2c

@ File offset 0x9a28.
.Lloc_009a28:
    strb r1, [r4, #109]

@ File offset 0x9a2c.
.Lloc_009a2c:
    ldrb r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_009a84
    ldr r0, [r4, #56]
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_009a5c
    ldr r0, [r4, #80]
    mov r2, #1
    mov r1, #0
    bl sub_00933c

@ File offset 0x9a5c.
.Lloc_009a5c:
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009330
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009f2c
    mov r2, #0
    ldr r0, [r4, #80]
    mov r1, r2
    bl sub_0092fc

@ File offset 0x9a84.
.Lloc_009a84:
    mov r0, #1
    strb r0, [r4, #106]
    mov r1, #0
    mov r0, #3
    strb r1, [r4, #75]
    str r0, [r4, #4]
    mov r0, #1
    strb r0, [r4, #132]
    pop {r4, pc}

@ File offset 0x9aa8.
.type sub_009aa8, %function
sub_009aa8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r6, .Lloc_009aec
    mov r4, #0

@ File offset 0x9ab8.
.Lloc_009ab8:
    mov r0, r5
    bl import_veneer_0001f8
    ldr r2, [r6, r4, lsl #2]
    mov r1, #0
    bl import_veneer_0005b8
    cmp r0, #0
    nop {0}
    beq .Lloc_009ae8
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_009ab8
    mov r0, #1

@ File offset 0x9ae8.
.Lloc_009ae8:
    pop {r4, r5, r6, pc}

@ File offset 0x9aec.
.Lloc_009aec:
    .fill 0x4, 1, 0x00

@ File offset 0x9af0.
.type sub_009af0, %function
sub_009af0:
    push {r4, r5, lr}
    sub sp, sp, #12
    vldr s0, .Lliteral_009b7c
    mov r4, r1
    vstr s0, [sp]
    vstr s0, [sp, #4]
    mov r5, r0
    vstr s0, [sp, #8]
    bl import_veneer_0001f8
    mov r3, sp
    mov r2, #106
    mov r1, #0
    bl import_veneer_000280
    cmp r4, #0
    beq .Lloc_009b54
    mvn r2, #0
    mov r1, #0
    mov r0, r5
    bl sub_006f34
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl sub_006f34
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x9b54.
.Lloc_009b54:
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl sub_006f34
    mov r2, #1
    mov r1, r2
    mov r0, r5
    bl sub_006f34
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x9b7c.
.Lliteral_009b7c:
    .fill 0x4, 1, 0x00

@ File offset 0x9b80.
.type sub_009b80, %function
sub_009b80:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #74]
    cmp r0, #0
    beq .Lloc_009ba4
    cmp r0, #1
    bne .Lloc_009d90
    b .Lloc_009c00

@ File offset 0x9ba4.
.Lloc_009ba4:
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #224
    bl import_veneer_0001c0
    movs r5, r0
    nop {0}
    beq .Lloc_009bf0
    ldr r0, [r4, #80]
    bl sub_005dd4
    add r1, r4, #48
    str r1, [sp, #4]
    add r2, r4, #110
    add r1, r4, #36
    str r0, [sp, #8]
    str r2, [sp]
    ldm r1, {r1, r2}
    add r3, r4, #106
    mov r0, r5
    bl sub_00d2a8

@ File offset 0x9bf0.
.Lloc_009bf0:
    ldrb r1, [r4, #74]
    str r0, [r4, #96]
    add r0, r1, #1
    strb r0, [r4, #74]

@ File offset 0x9c00.
.Lloc_009c00:
    ldr r0, [r4, #96]
    bl sub_00c9d0
    cmp r0, #0
    nop {0}
    beq .Lloc_009d90
    ldr r0, [r4, #52]
    mov r7, #1
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r5, [r0, #136]
    cmpne r5, #0
    beq .Lloc_009c60
    ldr r0, [r4, #68]
    ldr r1, .Lliteral_009d9c
    bl import_veneer_000358
    cmp r0, #0
    ldrne r0, [r5, #48]
    cmpne r0, #0
    beq .Lloc_009c60
    ldr r0, [r0, #40]
    cmn r0, #1
    movne r0, #2
    moveq r0, #3
    b .Lloc_009c64

@ File offset 0x9c60.
.Lloc_009c60:
    mov r0, r7

@ File offset 0x9c64.
.Lloc_009c64:
    and r1, r0, #255
    ldr r0, [r4, #96]
    bl sub_00cb34
    ldr r0, [r4, #48]
    cmp r0, #0
    bne .Lloc_009d14
    ldr r0, [r4, #64]
    bl import_veneer_000970
    cmp r0, #0
    nop {0}
    bne .Lloc_009d08
    ldr r0, [r4, #64]
    bl import_veneer_0004b0
    ldr r0, [r4, #96]
    nop {0}
    bl sub_008858
    cmn r0, #1
    mov r5, r0
    beq .Lloc_009cd0
    ldr r0, [r4, #96]
    bl sub_008828
    ldr ip, [r4, #80]
    mov r3, r0
    mov r2, r5
    mov r1, #1
    mov r0, ip
    b .Lloc_009d04

@ File offset 0x9cd0.
.Lloc_009cd0:
    ldr r0, [r4, #68]
    ldr r1, .Lliteral_009da0
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_009d08
    mov r0, #10
    bl import_veneer_000718
    ldr r1, .Lloc_009da4
    mvn r3, #0
    ldr r2, [r1, r0, lsl #2]
    ldr r0, [r4, #80]
    mov r1, #3

@ File offset 0x9d04.
.Lloc_009d04:
    bl sub_008894

@ File offset 0x9d08.
.Lloc_009d08:
    ldr r0, [r4, #80]
    mov r1, #1
    bl sub_009330

@ File offset 0x9d14.
.Lloc_009d14:
    ldr r0, [r4, #96]
    add r1, r4, #24
    str r1, [r0, #144]
    ldr r1, [r4, #88]
    ldr r6, [r4, #96]
    mov r5, #0
    cmp r1, #0
    beq .Lloc_009d54
    ldr r0, [r4, #80]
    bl import_veneer_000978
    cmp r0, #0
    nop {0}
    beq .Lloc_009d54
    ldr r0, [r4, #88]
    bl import_veneer_000470
    mov r5, #1

@ File offset 0x9d54.
.Lloc_009d54:
    ldr r0, [r4, #80]
    mov r1, r6
    bl import_veneer_0003a8
    cmp r5, #0
    nop {0}
    beq .Lloc_009d78
    ldr r0, [r4, #80]
    ldr r1, [r4, #88]
    bl import_veneer_0003a8

@ File offset 0x9d78.
.Lloc_009d78:
    mov r0, #0
    strb r7, [r4, #100]
    strb r0, [r4, #74]
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x9d90.
.Lloc_009d90:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x9d9c.
.Lliteral_009d9c:
    .word 0x00000c28

@ File offset 0x9da0.
.Lliteral_009da0:
    .word 0x00000c1c

@ File offset 0x9da4.
.Lloc_009da4:
    .fill 0x4, 1, 0x00

@ File offset 0x9da8.
.type sub_009da8, %function
sub_009da8:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #74]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_009f24

@ File offset 0x9dc0.
.Lloc_009dc0:
    .fill 0x4, 1, 0x00

@ File offset 0x9dc4.
.Lloc_009dc4:
    .fill 0x4, 1, 0x00

@ File offset 0x9dc8.
.Lloc_009dc8:
    .fill 0x4, 1, 0x00

@ File offset 0x9dcc.
.Lloc_009dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x9dd0.
.Lloc_009dd0:
    .fill 0x4, 1, 0x00

@ File offset 0x9dd4.
.Lloc_009dd4:
    .fill 0x4, 1, 0x00

@ File offset 0x9dd8.
.Lloc_009dd8:
    .fill 0x4, 1, 0x00

@ File offset 0x9ddc.
.type sub_009ddc, %function
sub_009ddc:
    ldr r0, [r4, #36]
    ldr r1, [r0, #4]
    mov r0, #276
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_009e10
    add r1, r4, #48
    str r1, [sp]
    add r1, r4, #36
    add r3, r4, #106
    ldm r1, {r1, r2}
    bl sub_00c7ac

@ File offset 0x9e10.
.Lloc_009e10:
    ldrb r1, [r4, #74]
    str r0, [r4, #88]
    add r0, r1, #1
    strb r0, [r4, #74]

@ File offset 0x9e20.
.type sub_009e20, %function
sub_009e20:
    ldr r0, [r4, #88]
    bl sub_00bc94
    cmp r0, #0
    nop {0}
    beq .Lloc_009f24
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]

@ File offset 0x9e40.
.type sub_009e40, %function
sub_009e40:
    ldr r0, [r4, #88]
    bl sub_0064c4
    cmp r0, #0
    nop {0}
    beq .Lloc_009f24
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]

@ File offset 0x9e60.
.type sub_009e60, %function
sub_009e60:
    ldr r0, [r4, #88]
    bl sub_00b474
    cmp r0, #0
    nop {0}
    beq .Lloc_009f24
    ldr r0, [r4, #88]
    bl sub_00aa54
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]
    b .Lloc_009f24

@ File offset 0x9e8c.
.type sub_009e8c, %function
sub_009e8c:
    ldr r0, [r4, #88]
    bl sub_00a8f4
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]
    b .Lloc_009f24

@ File offset 0x9ea4.
.type sub_009ea4, %function
sub_009ea4:
    ldr r0, [r4, #88]
    bl sub_00bd68
    ldrb r0, [r4, #74]
    add r0, r0, #1
    strb r0, [r4, #74]
    b .Lloc_009f24

@ File offset 0x9ebc.
.type sub_009ebc, %function
sub_009ebc:
    ldr r0, [r4, #88]
    bl sub_00b360
    cmp r0, #0
    nop {0}
    beq .Lloc_009f24
    ldr r0, [r4, #88]
    bl sub_00c39c
    ldr r0, [r4, #88]
    add r1, r4, #24
    str r1, [r0, #148]
    ldr r0, [r4, #88]
    nop {0}
    ldr r0, [r0, #248]
    ldr r2, [r4, #80]
    mov r1, r0
    mov r0, r2
    str r1, [r0, #184]
    ldr r0, [r4, #80]
    ldr r1, [r4, #88]
    bl import_veneer_0003a8
    mov r1, #1
    mov r0, #0
    strb r1, [r4, #92]
    strb r0, [r4, #74]
    mov r0, r1
    pop {r3, r4, r5, pc}

@ File offset 0x9f24.
.Lloc_009f24:
    mov r0, #0
    pop {r3, r4, r5, pc}

@ File offset 0x9f2c.
.type sub_009f2c, %function
sub_009f2c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_009f2c_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001f8
    mov r2, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000940
#endif

@ File offset 0x9f48.
.type sub_009f48, %function
sub_009f48:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_at_009f48_uint32, 0x50
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0001f8
    mov r5, r0
    mov r2, #0
    mov r1, #1
    bl import_veneer_000940
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl import_veneer_000940
    mov r3, #0
    mov r2, #99
    mov r1, r3
    mov r0, r5
    bl import_veneer_000260
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0003b0
#endif

@ File offset 0x9f98.
.type sub_009f98, %function
sub_009f98:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_009f98_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    mov r1, #0
    bl import_veneer_0008b0
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0003b0
#endif

@ File offset 0x9fbc.
.type sub_009fbc, %function
sub_009fbc:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_value_at_009fbc, 0x24
#else
    push {r3, lr}
    bl import_veneer_0001f8
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #4
    mov r1, #2
    bl import_veneer_000240
    pop {r3, pc}
#endif

@ File offset 0x9fe0.
.type sub_009fe0, %function
sub_009fe0:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r5, r1
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #2
    bl import_veneer_000200
    mov r6, r0
    mov r1, #41
    bl import_veneer_000980
    mov r4, r0
    mov r1, #39
    mov r0, r6
    bl import_veneer_000980
    mov r6, r0
    bl import_veneer_000220
    bl import_veneer_000228
    mov r2, #0
    mov r1, r0
    str r2, [sp, #8]
    mov r3, r6
    mov r2, #2
    mov r0, r7
    strd r4, [sp]
    bl import_veneer_000230
    mov r0, r7
    bl import_veneer_000988
    mov r2, #0
    mov r4, r0
    mov r1, r2
    bl import_veneer_000990
    mov r1, #1
    mov r0, r4
    bl import_veneer_000998
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    mov r2, #60
    mov r1, #2
    b import_veneer_0009a0

@ File offset 0xa080.
.type sub_00a080, %function
sub_00a080:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r2, #128
    mov r7, #0
    mov r1, #255
    vpush {d8}
    sub sp, sp, #20
    ldr r0, [r0, #132]
    add r3, sp, #8
    str r2, [sp, #4]
    stm r3, {r1, r7}
    add r2, r4, #168
    str r7, [sp, #16]
    str r7, [sp]
    ldr r3, [r0, #8]
    mov r1, #1
    mov r0, #101
    bl import_veneer_0009a8
    mov r0, r4
    bl sub_007540
    mov r0, r4
    bl sub_00723c
    vldr s16, .Lliteral_00a1d0
    mov r0, r4
    bl import_veneer_0001f8
    mov r8, #1
    vmov.f32 s0, s16
    mov r3, r8
    mov r2, r7
    mov r1, #2
    str r8, [sp]
    bl import_veneer_0006f0
    ldr r0, [r4, #148]
    bl import_veneer_0004c8
    cmp r0, #0
    mov r5, #1
    mov r6, #2
    moveq r5, #2
    moveq r6, #1
    mov r0, r4
    bl import_veneer_0001f8
    mov r9, r0
    mov r3, #1
    mov r2, r5
    mov r1, #2
    bl import_veneer_0005c0
    mov r2, r5
    mov r1, #2
    mov r0, r9
    bl import_veneer_0006f8
    vmov.f32 s16, s0
    mov r0, r4
    bl import_veneer_0001f8
    vmov.f32 s0, s16
    mov r3, #1
    mov r2, r5
    mov r1, #2
    str r8, [sp]
    bl import_veneer_0006f0
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, #0
    mov r2, r6
    mov r1, #2
    bl import_veneer_0005d0
    ldr r0, [r4, #140]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_00a1b0
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #6
    mov r1, #2
    str r8, [sp]
    bl import_veneer_000240

@ File offset 0xa1b0.
.Lloc_00a1b0:
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0003b0
    str r7, [r4, #208]
    add sp, sp, #20
    mov r0, #1
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa1d0.
.Lliteral_00a1d0:
    .fill 0x4, 1, 0x00

@ File offset 0xa1d4.
.type sub_00a1d4, %function
sub_00a1d4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_loaded_at_00a1d4, 0xc
#else
    ldr r0, [r0, #240]
    mov r2, #3
    b import_veneer_0009b0
#endif

@ File offset 0xa1e0.
.type sub_00a1e0, %function
sub_00a1e0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_0001f8
    mov r3, r4
    mov r2, #124
    mov r1, #0
    bl import_veneer_000260
    mov r0, r5
    bl import_veneer_0001f8
    ldr r8, .Lloc_00a2b4
    cmp r4, #0
    mov r7, r0
    beq .Lloc_00a270
    ldr r0, [r5, #152]
    bl import_veneer_0004b8
    mov r6, r0
    mov r4, #0

@ File offset 0xa228.
.Lloc_00a228:
    ldr r0, [r5, #152]
    mov r2, r4
    mov r1, r6
    bl import_veneer_0004c0
    ldr r2, [r5, #152]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000778
    ldr r2, [r8, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_00a294
    mov r3, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_000260
    nop {0}
    nop {0}
    b .Lloc_00a2a4

@ File offset 0xa270.
.Lloc_00a270:
    mov r3, #0
    ldr r2, [r8, r4, lsl #2]
    mov r1, r3
    mov r0, r7
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00a270
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa294.
.Lloc_00a294:
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000260

@ File offset 0xa2a4.
.Lloc_00a2a4:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00a228
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa2b4.
.Lloc_00a2b4:
    .fill 0x4, 1, 0x00

@ File offset 0xa2b8.
.type sub_00a2b8, %function
sub_00a2b8:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r6, r0
    ldr r0, [r0, #152]
    mov r4, r2
    bl import_veneer_0004b8
    mov r1, r0
    cmp r5, r1
    beq .Lloc_00a30c
    mov r2, #0
    mov r0, r6
    bl sub_006f34
    mov r2, r4
    mov r1, r5
    mov r0, r6
    bl sub_006f34
    cmp r4, #1
    mov r5, #1
    beq .Lloc_00a328
    cmn r4, #1
    beq .Lloc_00a348

@ File offset 0xa30c.
.Lloc_00a30c:
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000490

@ File offset 0xa328.
.Lloc_00a328:
    mov r0, r6
    bl import_veneer_0001f8
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r5, [sp]
    bl import_veneer_000240
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xa348.
.Lloc_00a348:
    mov r0, r6
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000240
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xa368.
.type sub_00a368, %function
sub_00a368:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_0001f8
    mov r8, r0
    mov r1, #1
    bl import_veneer_0009b8
    cmp r4, #13
    mov r6, r0
    beq .Lloc_00a3b8
    mov r1, r0
    mov r2, r4
    mov r0, r8
    bl import_veneer_0009c0
    mov r0, r8
    bl import_veneer_000988
    cmp r4, #12
    mov r7, r0
    beq .Lloc_00a478
    b .Lloc_00a3e8

@ File offset 0xa3b8.
.Lloc_00a3b8:
    ldr r2, [r5, #156]
    mov r1, #0
    mov r0, r8
    bl import_veneer_000888
    mov r2, r4
    mov r1, r6
    mov r0, r8
    bl import_veneer_0009c8
    mov r0, r8
    nop {0}
    bl import_veneer_000988
    mov r7, r0

@ File offset 0xa3e8.
.Lloc_00a3e8:
    ldr r0, [r5, #160]
    bl import_veneer_0009d0
    mov r1, r0
    mov r2, #0
    mov r0, r7
    bl import_veneer_000990
    mov r1, #0
    mov r0, r7
    bl import_veneer_000998

@ File offset 0xa40c.
.Lloc_00a40c:
    mov r1, r6
    mov r0, r8
    bl import_veneer_000748
    mov r1, #0
    mov r0, r8
    bl import_veneer_000200
    mov r4, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #70
    str r0, [sp]
    mov r0, r4
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #25
    mov r0, r4
    bl import_veneer_000270
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_000248
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa478.
.Lloc_00a478:
    mov r2, #0
    mov r1, #1
    bl import_veneer_000990
    mov r1, #1
    mov r0, r7
    bl import_veneer_000998
    nop {0}
    nop {0}
    b .Lloc_00a40c

@ File offset 0xa49c.
.type sub_00a49c, %function
sub_00a49c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r6, r1
    mov r8, r2
    mov r7, r3
    ldrd r4, [sp, #40]
    bl import_veneer_0001f8
    mov r9, r0
    mov r0, #0
    mov sl, #1
    mov r1, r0
    stm sp, {r0, sl}
    mov r3, #3
    mov r2, r6
    mov r0, r9
    bl import_veneer_0002b0
    mov r3, #5
    mov r2, r7
    mov r1, #0
    mov r0, r9
    bl import_veneer_0002b8
    mov r3, #6
    mov r2, r4
    mov r1, #0
    mov r0, r9
    bl import_veneer_000360
    mov r0, #2
    mov r3, r0
    stm sp, {r0, sl}
    mov r2, r8
    mov r1, #0
    mov r0, r9
    bl import_veneer_0002b0
    add sp, sp, #8
    mov r2, r5
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #7
    mov r1, #0
    b import_veneer_0002b8

@ File offset 0xa53c.
.type sub_00a53c, %function
sub_00a53c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r2, #1
    ldr r0, [r0, #132]
    ldr r1, [r0, #4]
    mov r0, #612
    bl import_veneer_000578
    mov r4, r0
    ldr r3, .Lloc_00a8cc
    mov r7, #2
    mov r0, #22
    stm sp, {r0, r7}
    sub r2, r3, #308
    mov r1, r4
    mov r0, r5
    bl sub_007194
    mov r3, #12
    mov r2, #52
    strd r2, [sp]
    ldr r3, .Lloc_00a8d0
    add r1, r4, #72
    mov r0, r5
    sub r2, r3, #340
    bl sub_007194
    ldr r0, .Lloc_00a8d4
    add r6, r4, #504
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a614
    ldr r0, .Lloc_00a8d4
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_00a614
    ldr r1, .Lloc_00a8d8
    ldr r0, .Lloc_00a8dc
    ldr r2, [r1]
    str r2, [r0, #12]
    ldr r2, [r1]
    str r2, [r0, #16]
    ldr r2, [r1]
    str r2, [r0, #20]
    ldr r2, [r1]
    str r2, [r0, #24]
    ldr r2, [r1]
    str r2, [r0, #48]
    ldr r2, [r1]
    str r2, [r0, #52]
    ldr r2, [r1]
    str r2, [r0, #56]
    ldr r1, [r1]
    str r1, [r0, #60]
    sub r0, r0, #8
    bl import_veneer_0007a8

@ File offset 0xa614.
.Lloc_00a614:
    mov r0, #80
    stm sp, {r0, r7}
    ldr r3, .Lloc_00a8dc
    ldr r2, .Lloc_00a8e0
    mov r1, r6
    mov r0, r5
    bl sub_007194
    ldr r3, .Lloc_00a8e4
    mov r7, #1
    mov r0, #9
    stm sp, {r0, r7}
    add r1, r4, #576
    sub r2, r3, #840
    mov r0, r5
    bl sub_007194
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    mov r1, #0
    nop {0}
    bl import_veneer_000200
    mov r1, #17
    mov r2, r0
    str r1, [sp]
    ldr r1, [r5, #132]
    mov r3, r4
    mov r0, r5
    bl import_veneer_0007b0
    mov r0, r4
    nop {0}
    bl import_veneer_000590
    mov r0, r5
    nop {0}
    bl import_veneer_000560
    mov r6, r0
    mov r3, #0
    mov r2, #256
    mov r1, #1
    bl import_veneer_0007b8
    mov r3, #0
    mov r2, #512
    mov r1, r3
    mov r0, r6
    bl import_veneer_0007b8
    mov r3, #0
    mov r2, #32
    mov r1, #16
    mov r0, r6
    bl import_veneer_0007b8
    ldr r9, .Lliteral_00a8e8
    mov r4, #0
    sub r8, r9, #10
    b .Lloc_00a7c0

@ File offset 0xa6e8.
.Lloc_00a6e8:
    cmp r4, #0
    cmpne r4, #1
    beq .Lloc_00a7c0
    cmp r4, #14
    cmpne r4, #15
    beq .Lloc_00a7c0
    cmp r4, #16
    beq .Lloc_00a7dc
    mov r2, r8
    mov r1, r4
    mov r0, r6
    bl import_veneer_000598

@ File offset 0xa718.
.Lloc_00a718:
    add r4, r4, #1
    cmp r4, #17
    bcc .Lloc_00a6e8

@ File offset 0xa724.
.Lloc_00a724:
    mov r4, #2

@ File offset 0xa728.
.Lloc_00a728:
    mov r2, #0
    mov r1, r4
    mov r0, r6
    bl import_veneer_0007c0
    add r4, r4, #1
    cmp r4, #13
    bls .Lloc_00a728
    ldr r0, [r5, #140]
    ldrsb r1, [r0]
    mov r0, r5
    bl sub_00957c
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    mov r8, r0
    mov r0, r5
    bl import_veneer_000560
    ldr r9, .Lloc_00a8ec
    mov r6, #0
    mov fp, r0
    mov r4, r6
    add sl, r9, #8

@ File offset 0xa780.
.Lloc_00a780:
    ldr r0, [r5, #152]
    mov r1, r4
    bl import_veneer_0007c8
    cmp r0, #0
    mov r2, #0
    add r1, r4, #14
    mov r0, fp
    beq .Lloc_00a7f8
    bl import_veneer_0007d0
    mov r2, #0
    add r1, r4, #14
    mov r0, fp
    bl import_veneer_0007d8
    add r6, r6, #1
    nop {0}
    b .Lloc_00a80c

@ File offset 0xa7c0.
.Lloc_00a7c0:
    mov r2, r9
    mov r1, r4
    mov r0, r6
    bl import_veneer_000598
    nop {0}
    nop {0}
    b .Lloc_00a718

@ File offset 0xa7dc.
.Lloc_00a7dc:
    ldr r2, .Lliteral_00a8f0
    mov r1, r4
    mov r0, r6
    bl import_veneer_000598
    nop {0}
    nop {0}
    b .Lloc_00a724

@ File offset 0xa7f8.
.Lloc_00a7f8:
    nop {0}
    bl import_veneer_0007e0
    add r1, r4, #14
    mov r0, fp
    bl import_veneer_0007e8

@ File offset 0xa80c.
.Lloc_00a80c:
    ldr r0, [r5, #152]
    bl import_veneer_0004b8
    cmp r0, r4
    str r7, [sp]
    bne .Lloc_00a850
    ldr r2, [r9, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, r8
    bl import_veneer_000240
    mov r2, #0
    add r1, r4, #14
    mov r0, fp
    bl import_veneer_0007e0
    nop {0}
    nop {0}
    b .Lloc_00a864

@ File offset 0xa850.
.Lloc_00a850:
    ldr r2, [sl, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, r8
    bl import_veneer_000240

@ File offset 0xa864.
.Lloc_00a864:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00a780
    cmp r6, #1
    movls r4, #0
    bhi .Lloc_00a8a4

@ File offset 0xa87c.
.Lloc_00a87c:
    mov r2, #0
    add r1, r4, #14
    mov r0, fp
    bl import_veneer_0007e0
    add r1, r4, #14
    mov r0, fp
    bl import_veneer_0007e8
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00a87c

@ File offset 0xa8a4.
.Lloc_00a8a4:
    ldr r0, [r5, #140]
    ldrsb r1, [r0]
    mov r0, r5
    bl sub_006fc4
    ldr r0, [r5, #140]
    ldrsb r1, [r0]
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b sub_00a1e0

@ File offset 0xa8cc.
.Lloc_00a8cc:
    .fill 0x4, 1, 0x00

@ File offset 0xa8d0.
.Lloc_00a8d0:
    .fill 0x4, 1, 0x00

@ File offset 0xa8d4.
.Lloc_00a8d4:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0xa8d8.
.Lloc_00a8d8:
    .fill 0x4, 1, 0x00

@ File offset 0xa8dc.
.Lloc_00a8dc:
    .fill 0x4, 1, 0x00

@ File offset 0xa8e0.
.Lloc_00a8e0:
    .fill 0x4, 1, 0x00

@ File offset 0xa8e4.
.Lloc_00a8e4:
    .fill 0x4, 1, 0x00

@ File offset 0xa8e8.
.Lliteral_00a8e8:
    .word 0x00050010

@ File offset 0xa8ec.
.Lloc_00a8ec:
    .fill 0x4, 1, 0x00

@ File offset 0xa8f0.
.Lliteral_00a8f0:
    .word 0x00050014

@ File offset 0xa8f4.
.type sub_00a8f4, %function
sub_00a8f4:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00a9bc
    sub sp, sp, #56
    add r1, r0, #300
    vldmia r1, {s0-s7}
    add r1, sp, #16
    vstmia r1, {s0-s7}
    ldr r1, [r0, #336]
    ldr r0, [r0, #332]
    strd r0, [sp, #48]
    ldr r0, [r4, #232]
    str r0, [sp, #28]
    ldr r0, [r4, #232]
    str r0, [sp, #48]
    mov r0, r4
    bl import_veneer_0001f8
    mov ip, r0
    ldr r0, [r4, #132]
    mov r1, #0
    mov r3, #2
    add r2, sp, #16
    ldr r0, [r0, #20]
    str r0, [sp]
    strd r0, [sp, #4]
    mov r0, ip
    str r1, [sp, #12]
    bl import_veneer_0007f0
    ldr r0, [r4, #152]
    bl import_veneer_0004b8
    cmp r0, #0
    mov r0, r4
    beq .Lloc_00a99c
    bl import_veneer_0001f8
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #2
    mov r1, #0
    bl import_veneer_000240
    add sp, sp, #56
    pop {r4, pc}

@ File offset 0xa99c.
.Lloc_00a99c:
    nop {0}
    bl import_veneer_0001f8
    mov r3, #0
    mov r2, #2
    mov r1, r3
    bl import_veneer_0005d0
    add sp, sp, #56
    pop {r4, pc}

@ File offset 0xa9bc.
.Lloc_00a9bc:
    .fill 0x4, 1, 0x00

@ File offset 0xa9c0.
.Lloc_00a9c0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    bl import_veneer_0001f8
    mov r5, r0
    mov r1, r0
    mov r3, #106
    mov r2, #0
    mov r0, sp
    bl import_veneer_0007f8
    ldr r0, [r4, #208]
    bl import_veneer_000800
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vstr s0, [sp]
    ldr r0, [r4, #152]
    bl import_veneer_0004b8
    vldr s0, .Lliteral_00aa50
    vldr s1, [sp]
    cmp r0, #0
    beq .Lloc_00aa3c
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_00aa34

@ File offset 0xaa20.
.Lloc_00aa20:
    mov r3, sp
    mov r2, #106
    mov r1, #0
    mov r0, r5
    bl import_veneer_000280

@ File offset 0xaa34.
.Lloc_00aa34:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xaa3c.
.Lloc_00aa3c:
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    ble .Lloc_00aa20
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xaa50.
.Lliteral_00aa50:
    .fill 0x4, 1, 0x00

@ File offset 0xaa54.
.type sub_00aa54, %function
sub_00aa54:
    ldr r1, .Lloc_00ab58
    push {r4, lr}
    mov r4, r0
    sub sp, sp, #48
    ldm r1, {r0, r1}
    strd r0, [sp, #40]
    ldr r0, [r4, #232]
    str r0, [sp, #36]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #48
    bl import_veneer_0001c0
    cmp r0, #0
    beq .Lloc_00aa9c
    ldr r1, [r4, #132]
    ldr r2, [r1, #4]
    ldr r1, [r4, #236]
    bl import_veneer_0001e0

@ File offset 0xaa9c.
.Lloc_00aa9c:
    str r0, [r4, #224]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #40
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00aac8
    ldr r1, [r4, #132]
    ldr r1, [r1, #4]
    bl import_veneer_0001e8

@ File offset 0xaac8.
.Lloc_00aac8:
    str r0, [r4, #228]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #48
    bl import_veneer_0001c0
    cmp r0, #0
    moveq r1, #0
    beq .Lloc_00aafc
    ldr r1, [r4, #132]
    ldr r2, [r1, #4]
    ldr r1, [r4, #252]
    bl import_veneer_0001e0
    mov r1, r0

@ File offset 0xaafc.
.Lloc_00aafc:
    ldr r2, [r4, #228]
    str r1, [r4, #248]
    mov r0, #0
    add ip, sp, #28
    str r2, [sp, #20]
    mov r3, #8
    str r0, [sp, #24]
    stm ip, {r0, r3}
    mov r2, #1
    ldr r1, [r4, #224]
    add r3, sp, #36
    str r2, [sp, #4]
    str r3, [sp]
    str r0, [sp, #8]
    strd r0, [sp, #12]
    mov r2, r0
    ldr r1, [r4, #132]
    mov r3, #3
    mov r0, r4
    bl import_veneer_0001f0
    add sp, sp, #48
    mov r0, #1
    pop {r4, pc}

@ File offset 0xab58.
.Lloc_00ab58:
    .fill 0x4, 1, 0x00

@ File offset 0xab5c.
.type sub_00ab5c, %function
sub_00ab5c:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0xab64.
.type sub_00ab64, %function
sub_00ab64:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r8, r1
    ldrb r1, [r0, #204]
    sub sp, sp, #8
    mov r7, r2
    cmp r1, #0
    mov r0, #0
    beq .Lloc_00abc0
    cmp r2, #0
    strbeq r0, [r5, #204]
    beq .Lloc_00abb4
    add r2, sp, #4
    mov r1, sp
    mov r0, r8
    bl import_veneer_0009d8
    ldrh r2, [sp, #4]
    ldrh r1, [sp]
    mov r0, r5
    bl sub_00bde4

@ File offset 0xabb4.
.Lloc_00abb4:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xabc0.
.Lloc_00abc0:
    ldr r0, [r5, #140]
    ldrb r0, [r0]
    cmp r0, #0
    movne r6, #0
    movne r4, r6
    beq .Lloc_00ac2c

@ File offset 0xabd8.
.Lloc_00abd8:
    ldr r0, [r5, #152]
    mov r1, r4
    bl import_veneer_0007c8
    cmp r0, #0
    addne r6, r6, #1
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00abd8
    cmp r6, #1
    bls .Lloc_00ac2c
    ldrb r0, [r5, #264]
    cmp r0, #0
    bne .Lloc_00ac2c
    mov r0, r5
    bl import_veneer_000560
    mov r4, r0
    nop {0}
    bl import_veneer_0009e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ac38

@ File offset 0xac2c.
.Lloc_00ac2c:
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xac38.
.Lloc_00ac38:
    ldr r0, [r5, #208]
    mov r2, r7
    mov r1, r8
    bl import_veneer_0009e8
    cmp r0, #1
    nop {0}
    beq .Lloc_00ac90
    cmp r0, #2
    beq .Lloc_00acc4
    cmp r0, #3
    beq .Lloc_00ace4
    cmp r0, #4
    cmpne r0, #5
    bne .Lloc_00ac2c
    ldr r0, [r5, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #39
    blx r2
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xac90.
.Lloc_00ac90:
    mov r0, r4
    bl import_veneer_0009f0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0009f8
    ldr r0, [r5, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #36
    blx r2
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xacc4.
.Lloc_00acc4:
    ldr r0, [r5, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #37
    blx r2
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xace4.
.Lloc_00ace4:
    ldr r0, [r5, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #38
    blx r2
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xad04.
.type sub_00ad04, %function
sub_00ad04:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #0
    vpush {d8-d9}
    ldr r0, [r0, #208]
    bl import_veneer_000a00
    vldr s16, .Lliteral_00ade8
    vldr s18, .Lliteral_00adec
    vldr s17, .Lliteral_00adf0
    cmp r0, #4
    beq .Lloc_00ad60
    cmp r0, #5
    beq .Lloc_00ada4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    add r4, r4, #212
    vstmia r4, {s16-s17}

@ File offset 0xad54.
.Lloc_00ad54:
    mov r0, r5
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0xad60.
.Lloc_00ad60:
    vldr s0, .Lliteral_00adf4
    vstr s16, [r4, #212]
    vstr s0, [r4, #216]
    ldr r0, [r4, #152]
    mov r5, #1
    bl import_veneer_0004b8
    mov r6, r0
    ldr r0, [r4, #152]
    mov r1, #1
    bl import_veneer_0004d0
    cmp r6, r0
    nop {0}
    bne .Lloc_00ad54
    vstr s18, [r4, #212]
    mov r5, #0
    vstr s17, [r4, #216]
    b .Lloc_00ad54

@ File offset 0xada4.
.Lloc_00ada4:
    vldr s0, .Lliteral_00adf8
    vstr s18, [r4, #212]
    vstr s0, [r4, #216]
    ldr r0, [r4, #152]
    mvn r5, #0
    bl import_veneer_0004b8
    mov r6, r0
    ldr r0, [r4, #152]
    mvn r1, #0
    bl import_veneer_0004d0
    cmp r6, r0
    nop {0}
    bne .Lloc_00ad54
    add r4, r4, #212
    mov r5, #0
    vstmia r4, {s16-s17}
    b .Lloc_00ad54

@ File offset 0xade8.
.Lliteral_00ade8:
    .word 0xc2200000

@ File offset 0xadec.
.Lliteral_00adec:
    .word 0x42200000

@ File offset 0xadf0.
.Lliteral_00adf0:
    .fill 0x4, 1, 0x00

@ File offset 0xadf4.
.Lliteral_00adf4:
    .word 0xc3a00000

@ File offset 0xadf8.
.Lliteral_00adf8:
    .word 0x43a00000

@ File offset 0xadfc.
.type sub_00adfc, %function
sub_00adfc:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_00adfc_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #252]
    bl import_veneer_000460
    ldr r0, [r4, #236]
    pop {r4, lr}
    b import_veneer_000460
#endif

@ File offset 0xae18.
.type sub_00ae18, %function
sub_00ae18:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r1
    mov r5, r2
    mov r6, r3
    bl import_veneer_0001f8
    mov r7, r0
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    add r0, r5, r5, lsl #1
    ldr r5, .Lloc_00ae90
    add r1, r5, #48
    add r0, r1, r0, lsl #3
    ldr r3, [r5, r4, lsl #2]
    ldr r2, [r0, r6, lsl #2]
    mov r1, #0
    mov r0, r7
    bl import_veneer_000a08
    vldr s0, .Lliteral_00ae94
    mov r3, sp
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    ldr r2, [r5, r4, lsl #2]
    mov r1, #0
    mov r0, r7
    bl import_veneer_000280
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0xae90.
.Lloc_00ae90:
    .fill 0x4, 1, 0x00

@ File offset 0xae94.
.Lliteral_00ae94:
    .fill 0x4, 1, 0x00

@ File offset 0xae98.
.type sub_00ae98, %function
sub_00ae98:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldr r0, [r4, #240]
    cmp r0, #0
    blne import_veneer_000a10
    mov r0, r4
    pop {r4, lr}
    mov r0, r0
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    add r0, r0, #256
    sub sp, sp, #20
    ldrb r1, [r0, #9]
    cmp r1, #0
    ldrbne r0, [r0, #11]
    cmpne r0, #0
    beq .Lloc_00b044
    ldr r0, [r4, #140]
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_00b044
    mov r1, #1
    mov r0, r4
    bl sub_008a98
    mov r9, #0
    mov r7, #5
    ldr r0, [r4, #152]
    mov r5, r9
    mov r6, r9
    mov r1, r7
    bl import_veneer_000778
    cmp r0, #0
    mov sl, #1
    beq .Lloc_00af44
    ldr r0, [r4, #152]
    mov r1, r7
    bl import_veneer_000788
    cmp r0, #0
    movne r6, sl
    bne .Lloc_00af44
    bl import_veneer_000a18
    mov r5, r0

@ File offset 0xaf44.
.Lloc_00af44:
    sxtb r0, r6
    cmp r0, #0
    bne .Lloc_00b044
    ldr r0, [r4, #268]
    cmp r0, r5
    beq .Lloc_00b044
    mov r0, r4
    bl import_veneer_0001f8
    mov r6, r0
    mov r1, #0
    bl import_veneer_000200
    mov r8, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #96
    str r0, [sp, #16]
    mov r0, r8
    bl import_veneer_000210
    mov r7, r0
    add r6, sp, #16
    mov r0, r4
    bl import_veneer_0001f8
    cmp r5, #0
    mov fp, r0
    mov r3, r6
    beq .Lloc_00b018
    mov r2, #64
    mov r1, r7
    mov r0, r8
    bl import_veneer_000218
    mov r1, #3
    stm sp, {r1, r9}
    add ip, sp, #8
    mov r1, r0
    mov r3, r5
    mov r2, #14
    mov r0, fp
    stm ip, {r9, sl}
    bl import_veneer_000a20
    mov r3, r6
    mov r2, #62
    mov r1, r7
    mov r0, r8
    bl import_veneer_000270
    mov r1, r0
    mov r2, #1
    mov r0, fp
    bl import_veneer_000798
    nop {0}
    nop {0}
    b .Lloc_00b038

@ File offset 0xb018.
.Lloc_00b018:
    mov r2, #62
    mov r1, r7
    mov r0, r8
    bl import_veneer_000270
    mov r1, r0
    mov r2, #0
    mov r0, fp
    bl import_veneer_000798

@ File offset 0xb038.
.Lloc_00b038:
    add r0, sp, #16
    str r5, [r4, #268]
    bl import_veneer_000248

@ File offset 0xb044.
.Lloc_00b044:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xb04c.
.type sub_00b04c, %function
sub_00b04c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r0
    bl import_veneer_000560
    ldr fp, .Lloc_00b15c
    mov r9, #0
    add sl, fp, #856

@ File offset 0xb068.
.Lloc_00b068:
    mov r6, #0

@ File offset 0xb06c.
.Lloc_00b06c:
    ldr r0, [r7, #152]
    mov r2, r6
    mov r1, r9
    bl import_veneer_0004c0
    mov r8, r0
    mov r1, r0
    mov r3, r6
    mov r2, r9
    mov r0, r7
    bl sub_00ae18
    ldr r0, [r7, #152]
    mov r1, r8
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    bne .Lloc_00b13c
    mov r5, #0
    mov r0, r7
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #0
    bl import_veneer_000200
    str r0, [sp]
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [sp, #8]
    ldr r1, [fp, r8, lsl #2]
    ldr r0, [sp]
    bl import_veneer_000210
    mov r4, #0
    str r0, [sp, #4]

@ File offset 0xb0f0.
.Lloc_00b0f0:
    ldr r2, [sl, r4, lsl #2]
    add r3, sp, #8
    ldrd r0, [sp]
    bl import_veneer_000270
    ldrb r1, [r0, #68]
    add r4, r4, #1
    cmp r4, #3
    and r1, r1, #254
    orr r1, r1, r5
    strb r1, [r0, #68]
    bcc .Lloc_00b0f0
    mov r0, r7
    bl import_veneer_000560
    mov r2, #0
    add r1, r8, #2
    bl import_veneer_0007e0
    add r0, sp, #8
    nop {0}
    bl import_veneer_000248

@ File offset 0xb13c.
.Lloc_00b13c:
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_00b06c
    add r9, r9, #1
    cmp r9, #2
    bcc .Lloc_00b068
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xb15c.
.Lloc_00b15c:
    .fill 0x4, 1, 0x00

@ File offset 0xb160.
.type sub_00b160, %function
sub_00b160:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_0001f8
    mov r5, r0
    ldrh r0, [r4, #176]
    mov r6, #1
    cmp r0, #4
    beq .Lloc_00b234
    mov r1, #0
    mov r0, r5
    bl import_veneer_000200
    mov r5, r0
    ldrb r0, [r4, #173]
    ldr r6, .Lloc_00b268
    ldr r1, [r6, r0, lsl #2]
    mov r0, r5
    bl import_veneer_000710
    add r1, r4, #188
    vldr s0, [r0, #28]
    vldr s2, [r0, #32]
    vldmia r1, {s3-s4}
    vadd.f32 s0, s0, s3
    vadd.f32 s2, s2, s4
    vstr s0, [r0, #28]
    vstr s2, [r0, #32]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldrh r0, [r4, #182]
    cmp r0, #2
    bne .Lloc_00b220
    ldrsh r0, [r4, #184]
    ldr r1, [r6, r0, lsl #2]
    mov r0, r5
    bl import_veneer_000710
    add r1, r4, #196
    vldr s1, [r0, #28]
    vldr s0, [r0, #32]
    vldmia r1, {s2-s3}
    vadd.f32 s1, s1, s2
    vadd.f32 s0, s0, s3
    vstr s1, [r0, #28]
    vstr s0, [r0, #32]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]

@ File offset 0xb220.
.Lloc_00b220:
    ldrh r0, [r4, #176]
    add r0, r0, #1
    strh r0, [r4, #176]
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xb234.
.Lloc_00b234:
    mov r3, #0
    mov r2, #250
    mov r1, r3
    mov r0, r5
    bl import_veneer_0005d0
    mov r3, #1
    mov r2, #251
    mov r1, #0
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000240
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xb268.
.Lloc_00b268:
    .fill 0x4, 1, 0x00

@ File offset 0xb26c.
.type sub_00b26c, %function
sub_00b26c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, #0
    vpush {d8-d9}
    ldr r0, [r0, #208]
    bl import_veneer_000800
    cmp r0, #0
    movge r1, r0
    rsblt r1, r0, #0
    vldr s16, .Lliteral_00b34c
    vldr s17, .Lliteral_00b350
    vldr s18, .Lliteral_00b354
    cmp r1, #160
    blt .Lloc_00b330
    cmp r0, #0
    bge .Lloc_00b2ec
    vstr s16, [r4, #212]
    vldr s0, .Lliteral_00b358
    mov r5, #1
    vstr s0, [r4, #216]
    ldr r0, [r4, #152]
    bl import_veneer_0004b8
    mov r6, r0
    ldr r0, [r4, #152]
    mov r1, #1
    bl import_veneer_0004d0
    cmp r6, r0
    bne .Lloc_00b340
    add r4, r4, #212
    mov r5, #0
    vstmia r4, {s17-s18}
    b .Lloc_00b340

@ File offset 0xb2ec.
.Lloc_00b2ec:
    vldr s0, .Lliteral_00b35c
    vstr s17, [r4, #212]
    vstr s0, [r4, #216]
    ldr r0, [r4, #152]
    mvn r5, #0
    bl import_veneer_0004b8
    mov r6, r0
    ldr r0, [r4, #152]
    mvn r1, #0
    bl import_veneer_0004d0
    cmp r6, r0
    nop {0}
    bne .Lloc_00b340
    vstr s16, [r4, #212]
    mov r5, #0
    vstr s18, [r4, #216]
    b .Lloc_00b340

@ File offset 0xb330.
.Lloc_00b330:
    cmp r0, #0
    vstrge s16, [r4, #212]
    vstrlt s17, [r4, #212]
    vstr s18, [r4, #216]

@ File offset 0xb340.
.Lloc_00b340:
    mov r0, r5
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0xb34c.
.Lliteral_00b34c:
    .word 0xc2200000

@ File offset 0xb350.
.Lliteral_00b350:
    .word 0x42200000

@ File offset 0xb354.
.Lliteral_00b354:
    .fill 0x4, 1, 0x00

@ File offset 0xb358.
.Lliteral_00b358:
    .word 0xc3a00000

@ File offset 0xb35c.
.Lliteral_00b35c:
    .word 0x43a00000

@ File offset 0xb360.
.type sub_00b360, %function
sub_00b360:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    ldr r0, [r0, #272]
    cmp r0, #0
    beq .Lloc_00b380
    cmp r0, #1
    bne .Lloc_00b468
    b .Lloc_00b3b8

@ File offset 0xb380.
.Lloc_00b380:
    ldr r0, [r5, #132]
    ldr r1, [r0, #4]
    mov r0, #24
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    blne import_veneer_000a28
    str r0, [r5, #256]
    ldr r1, [r5, #132]
    mov r2, #255
    bl import_veneer_000a30
    ldr r0, [r5, #272]
    add r0, r0, #1
    str r0, [r5, #272]

@ File offset 0xb3b8.
.Lloc_00b3b8:
    ldr r0, [r5, #256]
    bl import_veneer_000a38
    cmp r0, #0
    nop {0}
    beq .Lloc_00b468
    mov r0, r5
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r0, [r0]
    ldr r7, .Lloc_00b470
    mov r4, #0
    str r0, [sp]

@ File offset 0xb400.
.Lloc_00b400:
    mov r0, r6
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #68
    mov r0, r6
    bl import_veneer_000a40
    mov r1, r0
    mov r3, sp
    mov r2, #38
    mov r0, r6
    bl import_veneer_000a48
    ldr r2, [r5, #256]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000a50
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_00b400
    mov r0, sp
    bl import_veneer_000248
    mov r0, #0
    str r0, [r5, #272]
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xb468.
.Lloc_00b468:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xb470.
.Lloc_00b470:
    .fill 0x4, 1, 0x00

@ File offset 0xb474.
.type sub_00b474, %function
sub_00b474:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #272]
    cmp r0, #0
    beq .Lloc_00b494
    cmp r0, #1
    bne .Lloc_00b4f0
    b .Lloc_00b4cc

@ File offset 0xb494.
.Lloc_00b494:
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #36
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b4bc
    ldr r1, [r4, #132]
    add r2, r4, #244
    bl import_veneer_000a58

@ File offset 0xb4bc.
.Lloc_00b4bc:
    ldr r1, [r4, #272]
    str r0, [r4, #240]
    add r0, r1, #1
    str r0, [r4, #272]

@ File offset 0xb4cc.
.Lloc_00b4cc:
    ldr r0, [r4, #240]
    bl import_veneer_000a60
    cmp r0, #0
    nop {0}
    beq .Lloc_00b4f0
    mov r0, #0
    str r0, [r4, #272]
    mov r0, #1
    pop {r4, pc}

@ File offset 0xb4f0.
.Lloc_00b4f0:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xb4f8.
.type sub_00b4f8, %function
sub_00b4f8:
#ifdef CRO_USE_CPP
    cpp_body field_menu_indirect_dispatch_value_at_00b4f8, 0x40
    .set .Lloc_00b534, sub_00b4f8 + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #256]
    cmp r0, #0
    beq .Lloc_00b534
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #256]
    cmp r0, #0
    beq .Lloc_00b534
    bl import_veneer_000a68
    bl import_veneer_000438
    mov r0, #0
    str r0, [r4, #256]

@ File offset 0xb534.
.Lloc_00b534:
    pop {r4, pc}
#endif

@ File offset 0xb538.
.type sub_00b538, %function
sub_00b538:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #240]
    cmp r0, #0
    beq .Lloc_00b580
    bl import_veneer_000a70
    cmp r0, #0
    beq .Lloc_00b584
    ldr r0, [r4, #240]
    bl import_veneer_000a78
    ldr r0, [r4, #240]
    cmp r0, #0
    beq .Lloc_00b580
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #240]

@ File offset 0xb580.
.Lloc_00b580:
    mov r0, #1

@ File offset 0xb584.
.Lloc_00b584:
    pop {r4, pc}

@ File offset 0xb588.
.type sub_00b588, %function
sub_00b588:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #72
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r8, r0
    ldrb r0, [r4, #173]
    ldr r5, .Lloc_00b7a4
    ldr r1, [r5, r0, lsl #2]
    mov r0, r8
    bl import_veneer_000710
    mov r2, r0
    mov r1, r7
    add r0, sp, #16
    bl import_veneer_000a80
    ldrb r1, [r4, #173]
    ldr r0, [r4, #152]
    bl import_veneer_000508
    ldrh r1, [r4, #174]
    add sl, r5, #48
    add r1, r1, r1, lsl #1
    add r1, sl, r1, lsl #3
    ldr r1, [r1, r0, lsl #2]
    mov r0, r8
    bl import_veneer_000710
    mov r2, r0
    mov r1, r7
    add r0, sp, #28
    bl import_veneer_000a80
    ldrh r0, [r4, #182]
    vldr s16, .Lliteral_00b7a8
    mov r9, #0
    cmp r0, #2
    beq .Lloc_00b6a4
    vldr s0, [sp, #28]
    vldr s1, [sp, #16]
    vsub.f32 s0, s0, s1
    vmul.f32 s0, s0, s16
    vstr s0, [r4, #188]
    vldr s0, [sp, #32]
    vldr s1, [sp, #20]
    vsub.f32 s0, s0, s1
    vmul.f32 s0, s0, s16
    vstr s0, [r4, #192]

@ File offset 0xb644.
.Lloc_00b644:
    mov r0, r4
    strh r9, [r4, #176]
    bl import_veneer_000560
    mov r1, #1
    nop {0}
    bl import_veneer_0009f8
    mov r3, #0
    mov r2, #124
    mov r1, r3
    mov r0, r7
    bl import_veneer_000260
    ldr r5, .Lloc_00b7ac
    mov r4, #0

@ File offset 0xb678.
.Lloc_00b678:
    mov r3, #0
    mov r1, r3
    ldr r2, [r5, r4, lsl #2]
    mov r0, r7
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00b678
    add sp, sp, #72
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xb6a4.
.Lloc_00b6a4:
    ldrsh r0, [r4, #184]
    ldr r1, [r5, r0, lsl #2]
    mov r0, r8
    bl import_veneer_000710
    mov r6, r0
    mov r2, r0
    mov r1, r7
    add r0, sp, #56
    bl import_veneer_000a80
    str r9, [sp]
    str r9, [sp, #4]
    ldrsh r0, [r4, #184]
    mov r2, #99
    mov r1, #0
    ldr r3, [r5, r0, lsl #2]
    mov r0, r7
    bl import_veneer_000a08
    ldr r0, [r4, #152]
    nop {0}
    bl import_veneer_0004b8
    ldrh r1, [r4, #184]
    uxth r5, r0
    ldr r0, [r4, #152]
    and r1, r1, #255
    bl import_veneer_000508
    add r1, r5, r5, lsl #1
    uxth r0, r0
    add r1, sl, r1, lsl #3
    ldr r1, [r1, r0, lsl #2]
    mov r0, r8
    bl import_veneer_000710
    mov r2, r0
    mov r1, r7
    add r0, sp, #40
    bl import_veneer_000a80
    add ip, sp, #40
    add r0, r6, #28
    ldm ip, {r1, r2, r3}
    stm r0, {r1, r2, r3}
    ldrb r1, [r6, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r6, #68]
    vldr s0, [sp, #40]
    vldr s1, [sp, #16]
    vsub.f32 s0, s0, s1
    vmul.f32 s0, s0, s16
    vstr s0, [r4, #188]
    vldr s0, [sp, #44]
    vldr s1, [sp, #20]
    vsub.f32 s0, s0, s1
    vmul.f32 s0, s0, s16
    vstr s0, [r4, #192]
    vldr s0, [sp, #28]
    vldr s1, [sp, #56]
    vsub.f32 s0, s0, s1
    vmul.f32 s0, s0, s16
    vstr s0, [r4, #196]
    vldr s0, [sp, #32]
    vldr s1, [sp, #60]
    vsub.f32 s0, s0, s1
    vmul.f32 s0, s0, s16
    vstr s0, [r4, #200]
    b .Lloc_00b644

@ File offset 0xb7a4.
.Lloc_00b7a4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7a8.
.Lliteral_00b7a8:
    .word 0x3e800000

@ File offset 0xb7ac.
.Lloc_00b7ac:
    .fill 0x4, 1, 0x00

@ File offset 0xb7b0.
.type sub_00b7b0, %function
sub_00b7b0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001f8
    mov r6, r0
    mov r1, #0
    bl import_veneer_000200
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000208
    ldr r0, [r0]
    ldr r8, .Lloc_00b92c
    str r0, [sp, #8]
    mov r0, r7
    ldr r1, [r8, r5, lsl #2]
    bl import_veneer_000710
    mov r2, r0
    mov r1, r6
    add r0, sp, #12
    bl import_veneer_000a80
    ldr r0, [r4, #152]
    bl import_veneer_0004b8
    mov r1, r0
    strh r1, [r4, #174]
    strb r5, [r4, #173]
    vldr s0, [sp, #12]
    mov r0, #0
    mov r2, #99
    vcvt.s32.f32 s0, s0
    vmov r1, s0
    add r1, r1, #160
    strh r1, [r4, #178]
    vldr s0, [sp, #16]
    vcvt.s32.f32 s0, s0
    vmov r1, s0
    rsb r1, r1, #120
    strh r1, [r4, #180]
    strh r0, [r4, #182]
    str r0, [sp]
    str r0, [sp, #4]
    ldr r3, [r8, r5, lsl #2]
    mov r1, #0
    mov r0, r6
    bl import_veneer_000a08
    mov r8, #1
    mov r1, #121
    mov r0, r7
    strb r8, [r4, #204]
    bl import_veneer_000210
    mov r4, r0
    mov r1, r0
    add r3, sp, #8
    mov r2, #42
    mov r0, r7
    bl import_veneer_000218
    mov r5, r0
    mov r1, r0
    mov r2, #15
    mov r0, r6
    bl import_veneer_000830
    mov r3, #1
    mov r2, #250
    mov r1, #0
    mov r0, r6
    str r8, [sp]
    bl import_veneer_000240
    ldrb r1, [r5, #68]
    mov r3, #1
    mov r2, #124
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r5, #68]
    ldrb r1, [r4, #68]
    mov r0, r6
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r4, #68]
    mov r1, #0
    bl import_veneer_000260
    ldr r5, .Lloc_00b930
    mov r4, #0

@ File offset 0xb8fc.
.Lloc_00b8fc:
    mov r3, #1
    mov r1, #0
    ldr r2, [r5, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00b8fc
    add r0, sp, #8
    bl import_veneer_000248
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xb92c.
.Lloc_00b92c:
    .fill 0x4, 1, 0x00

@ File offset 0xb930.
.Lloc_00b930:
    .fill 0x4, 1, 0x00

@ File offset 0xb934.
.type sub_00b934, %function
sub_00b934:
    push {r4, lr}
    ldrb r2, [r0, #204]
    cmp r2, #0
    movne r0, #1
    bne .Lloc_00b96c
    sub r2, r1, #2
    cmp r2, #11
    bhi .Lloc_00b970
    ldr r0, [r0, #148]
    add r1, r1, #2
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    mov r0, #0

@ File offset 0xb96c.
.Lloc_00b96c:
    pop {r4, pc}

@ File offset 0xb970.
.Lloc_00b970:
    cmp r1, #0
    beq .Lloc_00b9b8
    cmp r1, #1
    beq .Lloc_00b9d4
    cmp r1, #14
    beq .Lloc_00b9f0
    cmp r1, #15
    beq .Lloc_00ba0c
    cmp r1, #16
    movne r0, #0
    bne .Lloc_00b96c
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xb9b8.
.Lloc_00b9b8:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #17
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xb9d4.
.Lloc_00b9d4:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #16
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xb9f0.
.Lloc_00b9f0:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #18
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xba0c.
.Lloc_00ba0c:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #19
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xba28.
.type sub_00ba28, %function
sub_00ba28:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r5, r0
    bl import_veneer_0001f8
    mov r1, #0
    str r0, [sp, #16]
    bl import_veneer_000200
    str r0, [sp, #20]
    ldr r0, [sp, #16]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    mov r4, #0
    mov r9, r4
    str r0, [sp, #24]

@ File offset 0xba64.
.Lloc_00ba64:
    mov r7, r9
    and sl, r4, #255
    ldr r0, [r5, #152]
    mov r6, #0
    mov r8, r7
    mov r1, sl
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb08
    ldr r0, [r5, #152]
    mov r1, sl
    bl import_veneer_000788
    cmp r0, #0
    movne r7, #1
    bne .Lloc_00bb08
    cmp sl, #5
    beq .Lloc_00bab8
    cmp sl, #7
    beq .Lloc_00bad8
    b .Lloc_00bb08

@ File offset 0xbab8.
.Lloc_00bab8:
    nop {0}
    bl import_veneer_000790
    cmp r0, #0
    movne r8, #1
    bl import_veneer_000a18
    mov r6, r0
    nop {0}
    b .Lloc_00bb08

@ File offset 0xbad8.
.Lloc_00bad8:
    ldr r0, [r5, #160]
    mov r1, #1
    bl import_veneer_000a88
    cmp r0, #0
    nop {0}
    bne .Lloc_00bb08
    ldr r0, [r5, #164]
    ldr r1, [r5, #260]
    mov r2, #0
    bl import_veneer_000a90
    cmp r0, #6
    movcs r8, #1

@ File offset 0xbb08.
.Lloc_00bb08:
    ldr r0, .Lloc_00bc8c
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #20]
    bl import_veneer_000210
    mov sl, r0
    mov r1, r0
    ldr r0, [sp, #20]
    add r3, sp, #24
    mov r2, #68
    bl import_veneer_000270
    mov r1, r0
    sxtb r2, r7
    ldr r0, [sp, #16]
    mov fp, r2
    bl import_veneer_000798
    cmp fp, #0
    mov r0, r5
    beq .Lloc_00bc1c
    bl import_veneer_0001f8
    mov r1, #1
    str r1, [sp]
    ldr r1, .Lloc_00bc90
    mov r3, #1
    ldr r2, [r1, r4, lsl #2]
    mov r1, #0
    bl import_veneer_000240

@ File offset 0xbb70.
.Lloc_00bb70:
    ldr r0, [sp, #20]
    add r3, sp, #24
    mov r2, #60
    mov r1, sl
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp, #16]
    sxtb r2, r8
    bl import_veneer_000798
    ldr r8, [sp, #20]
    add fp, sp, #24
    mov r0, r5
    bl import_veneer_0001f8
    cmp r6, #0
    mov r7, r0
    mov r3, fp
    beq .Lloc_00bc44
    mov r2, #64
    mov r1, sl
    mov r0, r8
    bl import_veneer_000218
    mov r2, #3
    stm sp, {r2, r9}
    mov r1, r0
    mov r0, #1
    str r0, [sp, #12]
    mov r3, r6
    mov r2, #14
    mov r0, r7
    str r9, [sp, #8]
    bl import_veneer_000a20
    mov r3, fp
    mov r2, #62
    mov r1, sl
    mov r0, r8
    bl import_veneer_000270
    mov r1, r0
    mov r2, #1
    mov r0, r7
    bl import_veneer_000798
    nop {0}
    nop {0}
    b .Lloc_00bc64

@ File offset 0xbc1c.
.Lloc_00bc1c:
    nop {0}
    bl import_veneer_0001f8
    ldr r1, .Lloc_00bc90
    mov r3, #0
    ldr r2, [r1, r4, lsl #2]
    mov r1, r3
    bl import_veneer_0005d0
    nop {0}
    nop {0}
    b .Lloc_00bb70

@ File offset 0xbc44.
.Lloc_00bc44:
    mov r2, #62
    mov r1, sl
    mov r0, r8
    bl import_veneer_000270
    mov r1, r0
    mov r2, #0
    mov r0, r7
    bl import_veneer_000798

@ File offset 0xbc64.
.Lloc_00bc64:
    and r0, r4, #255
    cmp r0, #5
    add r4, r4, #1
    streq r6, [r5, #268]
    cmp r4, #12
    bcc .Lloc_00ba64
    add r0, sp, #24
    bl import_veneer_000248
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xbc8c.
.Lloc_00bc8c:
    .fill 0x4, 1, 0x00

@ File offset 0xbc90.
.Lloc_00bc90:
    .fill 0x4, 1, 0x00

@ File offset 0xbc94.
.type sub_00bc94, %function
sub_00bc94:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #272]
    sub sp, sp, #20
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00bcd8
    cmp r0, #1
    beq .Lloc_00bd1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490

@ File offset 0xbccc.
.Lloc_00bccc:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, pc}

@ File offset 0xbcd8.
.Lloc_00bcd8:
    ldr r0, [r4, #132]
    mov r2, #128
    add ip, sp, #8
    str r2, [sp, #4]
    mov r1, #255
    stm ip, {r1, r5}
    mov r3, #1
    str r3, [sp]
    str r5, [sp, #16]
    ldr r3, [r0, #8]
    add r2, r4, #232
    mov r1, #0
    mov r0, #101
    bl import_veneer_0001a0
    ldr r0, [r4, #272]
    add r0, r0, #1
    str r0, [r4, #272]

@ File offset 0xbd1c.
.Lloc_00bd1c:
    add r0, r4, #232
    bl import_veneer_0001a8
    cmp r0, #0
    movne r0, #1
    strne r5, [r4, #272]
    beq .Lloc_00bccc
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0xbd3c.
.type sub_00bd3c, %function
sub_00bd3c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_00bd3c_uint32, 0x18
#else
    push {r4, lr}
    bl import_veneer_0001f8
    pop {r4, lr}
    mov r2, #251
    mov r1, #0
    b import_veneer_0005b8
#endif

@ File offset 0xbd54.
.type sub_00bd54, %function
sub_00bd54:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_loaded_at_00bd54, 0x8
#else
    ldr r0, [r0, #232]
    b import_veneer_000460
#endif

@ File offset 0xbd5c.
.type sub_00bd5c, %function
sub_00bd5c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_set_byte_cc_at_00bd5c, 12
#else
    mov r1, #0
    strb r1, [r0, #204]
    bx lr
#endif

@ File offset 0xbd68.
.type sub_00bd68, %function
sub_00bd68:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    bl import_veneer_0001f8
    mov r6, r0
    bl import_veneer_000a98
    mov r7, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_000aa0
    mov r5, r0
    mov r0, r6
    bl import_veneer_000aa8
    mov r2, #0
    str r2, [sp]
    str r2, [sp, #4]
    ldr ip, [r4, #240]
    mov r1, r0
    mov r3, r7
    mov r2, r5
    mov r0, ip
    bl import_veneer_000ab0
    ldr r0, [r4, #240]
    add sp, sp, #12
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000ab8

@ File offset 0xbdd0.
.type sub_00bdd0, %function
sub_00bdd0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_00bdd0_uint32, 0x14
#else
    push {r4, lr}
    bl import_veneer_000560
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0009f8
#endif

@ File offset 0xbde4.
.type sub_00bde4, %function
sub_00bde4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r7, r1
    mov r6, r2
    mov r5, r0
    strh r1, [r0, #178]
    strh r2, [r0, #180]
    bl import_veneer_0001f8
    mov r1, #0
    str r0, [sp, #8]
    bl import_veneer_000200
    mov r9, r0
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    str r0, [sp, #12]
    mov r0, r5
    bl import_veneer_000560
    ldr fp, .Lloc_00bf38
    mov r4, #0
    mov r8, r0
    mov sl, r4

@ File offset 0xbe40.
.Lloc_00be40:
    mov r1, r4
    mov r0, r8
    bl import_veneer_0008b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00be98
    stm sp, {r6, sl}
    ldr r2, [fp, r4, lsl #2]
    ldr r0, [sp, #8]
    mov r3, r7
    mov r1, #0
    bl import_veneer_000ac0
    cmp r0, #0
    nop {0}
    beq .Lloc_00be98
    mov r0, #1
    strh r0, [r5, #182]
    add r0, sp, #12
    strh r4, [r5, #184]
    bl import_veneer_000248
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xbe98.
.Lloc_00be98:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_00be40
    ldr r8, .Lloc_00bf3c
    mov r4, #0

@ File offset 0xbeac.
.Lloc_00beac:
    ldrb r0, [r5, #173]
    cmp r0, r4
    beq .Lloc_00bf18
    ldr r1, [r8, r4, lsl #2]
    mov r0, r9
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #12
    mov r2, #52
    mov r0, r9
    bl import_veneer_000270
    mov r2, r0
    stm sp, {r6, sl}
    ldr r0, [sp, #8]
    mov r3, r7
    mov r1, #0
    bl import_veneer_000ac8
    cmp r0, #0
    nop {0}
    beq .Lloc_00bf18
    mov r0, #2
    strh r0, [r5, #182]
    add r0, sp, #12
    strh r4, [r5, #184]
    bl import_veneer_000248
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xbf18.
.Lloc_00bf18:
    add r4, r4, #1
    cmp r4, #12
    blt .Lloc_00beac
    add r0, sp, #12
    strh sl, [r5, #182]
    bl import_veneer_000248
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xbf38.
.Lloc_00bf38:
    .fill 0x4, 1, 0x00

@ File offset 0xbf3c.
.Lloc_00bf3c:
    .fill 0x4, 1, 0x00

@ File offset 0xbf40.
.type sub_00bf40, %function
sub_00bf40:
#ifdef CRO_USE_CPP
    cpp_body field_menu_field_access_at_00bf40_uint32, 0xc
#else
    eor r1, r1, #1
    strb r1, [r0, #266]
    bx lr
#endif

@ File offset 0xbf4c.
.type sub_00bf4c, %function
sub_00bf4c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r1
    mov r5, r0
    bl import_veneer_0001f8
    mov r1, #0
    str r0, [sp]
    bl import_veneer_000200
    mov sl, r0
    ldr r0, [sp]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    ldr fp, .Lloc_00c014
    mov r9, #0
    str r0, [sp, #4]

@ File offset 0xbf8c.
.Lloc_00bf8c:
    mov r4, #0

@ File offset 0xbf90.
.Lloc_00bf90:
    ldr r0, [r5, #152]
    mov r6, r7
    mov r2, r4
    mov r1, r9
    bl import_veneer_0004c0
    mov r8, r0
    ldr r0, [r5, #152]
    mov r1, r8
    bl import_veneer_000778
    cmp r0, #0
    ldr r1, [fp, r8, lsl #2]
    moveq r6, #0
    mov r0, sl
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #67
    mov r0, sl
    bl import_veneer_000270
    mov r1, r0
    ldr r0, [sp]
    mov r2, r6
    bl import_veneer_000798
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_00bf90
    add r9, r9, #1
    cmp r9, #2
    bcc .Lloc_00bf8c
    add r0, sp, #4
    bl import_veneer_000248
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc014.
.Lloc_00c014:
    .fill 0x4, 1, 0x00

@ File offset 0xc018.
.type sub_00c018, %function
sub_00c018:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_0001f8
    mov r5, r0
    ldr r0, [r4, #152]
    bl import_veneer_0004b8
    ldr r6, .Lloc_00c070
    and r4, r0, #1
    eor r0, r4, #1
    mov r3, #0
    ldr r2, [r6, r0, lsl #2]
    mov r1, r3
    mov r0, r5
    bl import_veneer_0005d0
    mov r0, #1
    str r0, [sp]
    mov r3, r0
    ldr r2, [r6, r4, lsl #2]
    mov r1, #0
    mov r0, r5
    bl import_veneer_000240
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xc070.
.Lloc_00c070:
    .fill 0x4, 1, 0x00

@ File offset 0xc074.
.type sub_00c074, %function
sub_00c074:
    push {r3, r4, r5, lr}
    cmp r1, #1
    mov r4, #1
    beq .Lloc_00c0a8
    cmn r1, #1
    bne .Lloc_00c0a4
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #272
    mov r1, #0
    str r4, [sp]
    bl import_veneer_000240

@ File offset 0xc0a4.
.Lloc_00c0a4:
    pop {r3, r4, r5, pc}

@ File offset 0xc0a8.
.Lloc_00c0a8:
    nop {0}
    bl import_veneer_0001f8
    ldr r2, .Lliteral_00c0c8
    mov r3, #1
    mov r1, #0
    str r4, [sp]
    bl import_veneer_000240
    pop {r3, r4, r5, pc}

@ File offset 0xc0c8.
.Lliteral_00c0c8:
    .word 0x00000107

@ File offset 0xc0cc.
.type sub_00c0cc, %function
sub_00c0cc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    bl import_veneer_0001f8
    mov r5, r0
    mov r1, r0
    mov r3, #106
    mov r2, #0
    mov r0, sp
    bl import_veneer_0007f8
    vldr s0, [r4, #216]
    vldr s1, [sp]
    vcmp.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    moveq r0, #1
    beq .Lloc_00c164
    vldr s2, [r4, #212]
    vmov r0, s2
    vadd.f32 s1, s1, s2
    add r1, r0, #805306368
    adds r1, r1, #232783872
    vstr s1, [sp]
    bne .Lloc_00c13c
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    ble .Lloc_00c148

@ File offset 0xc134.
.Lloc_00c134:
    vmov.f32 s0, s1
    b .Lloc_00c148

@ File offset 0xc13c.
.Lloc_00c13c:
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    ble .Lloc_00c134

@ File offset 0xc148.
.Lloc_00c148:
    vstr s0, [sp]
    mov r3, sp
    mov r2, #106
    mov r1, #0
    mov r0, r5
    bl import_veneer_000280
    mov r0, #0

@ File offset 0xc164.
.Lloc_00c164:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xc16c.
.type sub_00c16c, %function
sub_00c16c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #204]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_00c1d0
    sub r0, r5, #2
    cmp r0, #11
    bhi .Lloc_00c1d0
    ldr r0, [r4, #208]
    bl import_veneer_000ad0
    mov r0, r4
    bl import_veneer_000560
    mov r6, r0
    bl import_veneer_0009f0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0009f8
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    add r1, r5, #22
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xc1d0.
.Lloc_00c1d0:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xc1d8.
.type sub_00c1d8, %function
sub_00c1d8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #208]
    bl import_veneer_000a00
    cmp r0, #1
    beq .Lloc_00c210
    cmp r0, #2
    bne .Lloc_00c23c

@ File offset 0xc1f8.
.Lloc_00c1f8:
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    pop {r4, r5, r6, lr}
    mov r1, #38
    bx r2

@ File offset 0xc210.
.Lloc_00c210:
    mov r0, r4
    bl import_veneer_000560
    mov r5, r0
    nop {0}
    bl import_veneer_0009f0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0009f8
    nop {0}
    nop {0}
    b .Lloc_00c1f8

@ File offset 0xc23c.
.Lloc_00c23c:
    pop {r4, r5, r6, pc}

@ File offset 0xc240.
.type sub_00c240, %function
sub_00c240:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #260]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00c268
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #260]

@ File offset 0xc268.
.Lloc_00c268:
    ldr r0, [r4, #224]
    strb r5, [r4, #265]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_00c298
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00c29c

@ File offset 0xc294.
.Lloc_00c294:
    mov r0, #0

@ File offset 0xc298.
.Lloc_00c298:
    pop {r4, r5, r6, pc}

@ File offset 0xc29c.
.Lloc_00c29c:
    ldr r0, [r4, #240]
    bl import_veneer_000ad8
    cmp r0, #0
    nop {0}
    beq .Lloc_00c298
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #248]
    cmp r0, #0
    beq .Lloc_00c2d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #248]

@ File offset 0xc2d4.
.Lloc_00c2d4:
    ldr r0, [r4, #228]
    cmp r0, #0
    beq .Lloc_00c2f4
    bl import_veneer_000458
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r5, [r4, #228]

@ File offset 0xc2f4.
.Lloc_00c2f4:
    ldr r0, [r4, #224]
    cmp r0, #0
    beq .Lloc_00c294
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #224]
    b .Lloc_00c294

@ File offset 0xc314.
.type sub_00c314, %function
sub_00c314:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #265]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00c394
    mov r0, r4
    bl import_veneer_0001f8
    mov r6, #0
    mov r7, #3
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #136]
    mov r3, r6
    mov r2, r5
    bl import_veneer_000398
    mov r0, r4
    bl import_veneer_0001f8
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #136]
    mov r3, #1
    mov r2, r5
    bl import_veneer_000398
    mov r0, #5
    stm sp, {r0, r6}
    ldr r1, [r4, #136]!
    mov r3, #1
    ldr r0, [r4, #104]
    mov r2, r5
    bl import_veneer_000ae0

@ File offset 0xc394.
.Lloc_00c394:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0xc39c.
.type sub_00c39c, %function
sub_00c39c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r0
    bl import_veneer_0001f8
    mov r3, #0
    mov r2, #99
    mov r1, r3
    bl import_veneer_000260
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, #16
    bl import_veneer_0001c0
    cmp r0, #0
    beq .Lloc_00c3e0
    ldr r1, [r5, #132]
    ldr r1, [r1, #8]
    bl import_veneer_000ae8

@ File offset 0xc3e0.
.Lloc_00c3e0:
    str r0, [r5, #260]
    mov r0, r5
    bl sub_00a53c
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    ldr r9, .Lloc_00c534
    ldr r0, [r0]
    mov r4, #0
    add sl, r9, #808
    mov r8, #1
    sub fp, sl, #712
    str r0, [sp, #4]

@ File offset 0xc430.
.Lloc_00c430:
    ldr r1, [r9, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #4
    mov r2, #58
    mov r0, r6
    bl import_veneer_000218
    mov r1, r0
    ldr r2, [sl, r4, lsl #2]
    mov r0, r7
    bl import_veneer_000830
    str r8, [sp]
    ldr r2, [fp, r4, lsl #2]
    mov r3, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000240
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_00c430
    add r0, sp, #4
    bl import_veneer_000248
    mov r0, r5
    nop {0}
    bl sub_00b04c
    ldr r0, [r5, #152]
    nop {0}
    bl import_veneer_0004b8
    vldr s0, .Lliteral_00c538
    mov r4, r0
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    mov r0, r5
    bl import_veneer_0001f8
    mov r3, sp
    mov r2, #106
    mov r1, #0
    bl import_veneer_000280
    cmp r4, #0
    nop {0}
    beq .Lloc_00c508
    mvn r2, #0
    mov r1, #0
    mov r0, r5
    bl sub_006f34
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl sub_006f34

@ File offset 0xc4fc.
.Lloc_00c4fc:
    strb r8, [r5, #267]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc508.
.Lloc_00c508:
    mov r2, #0
    mov r1, r2
    mov r0, r5
    bl sub_006f34
    mov r2, #1
    mov r1, r2
    mov r0, r5
    bl sub_006f34
    nop {0}
    nop {0}
    b .Lloc_00c4fc

@ File offset 0xc534.
.Lloc_00c534:
    .fill 0x4, 1, 0x00

@ File offset 0xc538.
.Lliteral_00c538:
    .fill 0x4, 1, 0x00

@ File offset 0xc53c.
.type sub_00c53c, %function
sub_00c53c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    bl import_veneer_0001f8
    mov r9, r0
    mov r0, r5
    mov r6, #1
    bl import_veneer_0001f8
    mov r8, r0
    mov r1, #0
    bl import_veneer_000200
    mov r7, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_000208
    ldr r0, [r0]
    ldr sl, .Lloc_00c664
    mov r4, #0
    str r0, [sp]

@ File offset 0xc584.
.Lloc_00c584:
    mov r0, r7
    ldr r1, [sl, r4, lsl #2]
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #69
    mov r0, r7
    bl import_veneer_000270
    mov r1, r0
    mov r2, r6
    mov r0, r8
    bl import_veneer_000798
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_00c584
    mov r0, sp
    bl import_veneer_000248
    mov r1, #1
    mov r0, r5
    bl sub_006fc4
    mov r1, #1
    mov r0, r5
    bl sub_00a1e0
    mov r0, r5
    nop {0}
    bl sub_00ba28
    mov r1, #1
    mov r0, r5
    bl sub_008a98
    mov r0, r5
    nop {0}
    bl sub_0068a4
    mov r2, #1
    mov r1, r2
    mov r0, r9
    bl import_veneer_000940
    mov r2, #1
    mov r1, #0
    mov r0, r9
    bl import_veneer_000940
    mov r3, #1
    mov r2, #99
    mov r1, #0
    mov r0, r9
    bl import_veneer_000260
    mov r0, #1
    mov r3, r0
    str r0, [sp]
    ldr r2, .Lliteral_00c668
    mov r1, #0
    mov r0, r9
    bl import_veneer_000240
    add r1, r5, #128
    mov r0, r5
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_0003b0

@ File offset 0xc664.
.Lloc_00c664:
    .fill 0x4, 1, 0x00

@ File offset 0xc668.
.Lliteral_00c668:
    .word 0x00000117

@ File offset 0xc66c.
.type sub_00c66c, %function
sub_00c66c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    bl import_veneer_0001f8
    mov r9, r0
    mov r0, r5
    mov r6, #0
    bl import_veneer_0001f8
    mov r8, r0
    mov r1, #0
    bl import_veneer_000200
    mov r7, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_000208
    ldr r0, [r0]
    ldr sl, .Lloc_00c7a0
    mov r4, #0
    str r0, [sp]

@ File offset 0xc6b4.
.Lloc_00c6b4:
    mov r0, r7
    ldr r1, [sl, r4, lsl #2]
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #69
    mov r0, r7
    bl import_veneer_000270
    mov r1, r0
    mov r2, r6
    mov r0, r8
    bl import_veneer_000798
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_00c6b4
    mov r0, sp
    bl import_veneer_000248
    mov r1, #0
    mov r0, r5
    bl sub_006fc4
    mov r1, #0
    mov r0, r5
    bl sub_00a1e0
    ldr r6, .Lloc_00c7a4
    mov r4, #0

@ File offset 0xc718.
.Lloc_00c718:
    mov r0, r5
    bl import_veneer_0001f8
    mov r3, #0
    ldr r2, [r6, r4, lsl #2]
    mov r1, r3
    bl import_veneer_0005d0
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_00c718
    mov r1, #0
    mov r0, r5
    bl sub_008a98
    mov r2, #0
    mov r1, #1
    mov r0, r9
    bl import_veneer_000940
    mov r2, #0
    mov r1, r2
    mov r0, r9
    bl import_veneer_000940
    mov r3, #0
    mov r2, #99
    mov r1, r3
    mov r0, r9
    bl import_veneer_000260
    mov r3, #0
    ldr r2, .Lliteral_00c7a8
    mov r1, r3
    mov r0, r9
    bl import_veneer_0005d0
    mov r0, r5
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r1, #0
    b import_veneer_0003b0

@ File offset 0xc7a0.
.Lloc_00c7a0:
    .fill 0x4, 1, 0x00

@ File offset 0xc7a4.
.Lloc_00c7a4:
    .fill 0x4, 1, 0x00

@ File offset 0xc7a8.
.Lliteral_00c7a8:
    .word 0x00000117

@ File offset 0xc7ac.
.type sub_00c7ac, %function
sub_00c7ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r2
    mov r7, r3
    mov r5, r1
    vpush {d8}
    ldr r2, [r1, #20]
    vldr s16, [sp, #32]
    mov r3, r2
    bl import_veneer_000478
    ldr r2, .Lloc_00c92c
    mov r4, r0
    add r3, r4, #128
    add r0, r2, #108
    str r2, [r4]
    stm r3, {r0, r5, r6, r7}
    mov r1, #0
    mov r0, #1
    vstr s16, [r4, #144]
    str r1, [r4, #148]
    str r1, [r4, #152]
    str r1, [r4, #156]
    str r1, [r4, #160]
    str r1, [r4, #164]
    str r1, [r4, #168]
    strb r1, [r4, #172]
    strb r1, [r4, #173]
    strh r1, [r4, #174]
    strh r1, [r4, #176]
    strh r1, [r4, #178]
    strh r1, [r4, #180]
    vldr s0, .Lliteral_00c930
    strh r1, [r4, #182]
    strh r1, [r4, #184]
    vstr s0, [r4, #188]
    vstr s0, [r4, #192]
    vstr s0, [r4, #196]
    vstr s0, [r4, #200]
    strb r1, [r4, #204]
    str r1, [r4, #208]
    vstr s0, [r4, #212]
    vstr s0, [r4, #216]
    strb r1, [r4, #220]
    str r1, [r4, #224]
    str r1, [r4, #228]
    str r1, [r4, #232]
    str r1, [r4, #236]
    str r1, [r4, #240]
    str r1, [r4, #244]
    str r1, [r4, #248]
    str r1, [r4, #252]
    str r1, [r4, #256]
    str r1, [r4, #260]
    strb r1, [r4, #264]
    strb r0, [r4, #265]
    strb r1, [r4, #266]
    strb r1, [r4, #267]
    str r1, [r4, #268]
    mov r0, r4
    str r1, [r4, #272]
    bl import_veneer_000498
    bl import_veneer_000220
    ldr r1, [r0, #36]
    ldr r0, [r1, #4]
    add r0, r0, #14336
    add r0, r0, #148
    str r0, [r4, #152]
    ldr r0, [r1, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [r4, #156]
    ldr r0, [r1, #4]
    add r0, r0, #238592
    add r0, r0, #280
    str r0, [r4, #160]
    ldr r0, [r1, #4]
    add r0, r0, #15360
    add r0, r0, #780
    str r0, [r4, #164]
    ldr r0, [r1, #12]
    str r0, [r4, #168]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #32
    bl import_veneer_0001c0
    cmp r0, #0
    movne r1, #0
    blne import_veneer_000af0
    str r0, [r4, #208]
    vldr s3, .Lliteral_00c934
    vldr s2, .Lliteral_00c938
    vldr s1, .Lliteral_00c93c
    vldr s0, .Lliteral_00c940
    bl import_veneer_000af8
    vpop {d8}
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xc92c.
.Lloc_00c92c:
    .fill 0x4, 1, 0x00

@ File offset 0xc930.
.Lliteral_00c930:
    .fill 0x4, 1, 0x00

@ File offset 0xc934.
.Lliteral_00c934:
    .word 0x43200000

@ File offset 0xc938.
.Lliteral_00c938:
    .word 0xc3200000

@ File offset 0xc93c.
.Lliteral_00c93c:
    .word 0xc2a00000

@ File offset 0xc940.
.Lliteral_00c940:
    .word 0x42a00000

@ File offset 0xc944.
.type sub_00c944, %function
sub_00c944:
    push {r4, lr}
    ldr r2, .Lloc_00c98c
    ldr r1, [r0, #208]
    mov r4, r0
    str r2, [r0], #128
    add r3, r2, #108
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_00c978
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2

@ File offset 0xc978.
.Lloc_00c978:
    mov r0, r4
    bl import_veneer_000488
    pop {r4, lr}
    nop {0}
    b import_veneer_000438

@ File offset 0xc98c.
.Lloc_00c98c:
    .fill 0x4, 1, 0x00

@ File offset 0xc990.
.type sub_00c990, %function
sub_00c990:
    ldr r1, .Lloc_00c9cc
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #208]
    add r2, r1, #108
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #128]
    beq .Lloc_00c9c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xc9c0.
.Lloc_00c9c0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000488

@ File offset 0xc9cc.
.Lloc_00c9cc:
    .fill 0x4, 1, 0x00

@ File offset 0xc9d0.
.type sub_00c9d0, %function
sub_00c9d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r0, [r0, #200]
    sub sp, sp, #32
    mov r6, #0
    cmp r0, #0
    moveq r0, #1
    strheq r0, [r4, #200]
    cmpne r0, #1
    beq .Lloc_00ca0c
    cmp r0, #2
    beq .Lloc_00ca90
    cmp r0, #3
    beq .Lloc_00cae4
    b .Lloc_00cb10

@ File offset 0xca0c.
.Lloc_00ca0c:
    ldrh r0, [r4, #202]
    cmp r0, #0
    beq .Lloc_00ca24
    cmp r0, #1
    bne .Lloc_00cb10
    b .Lloc_00ca6c

@ File offset 0xca24.
.Lloc_00ca24:
    ldr r0, [r4, #132]
    ldr r5, [r0, #4]
    mov r0, #32
    mov r1, r5
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ca54
    add r1, r4, #172
    mov r2, r5
    ldm r1, {r1, r3}
    bl import_veneer_000b00

@ File offset 0xca54.
.Lloc_00ca54:
    mov r1, #0
    str r0, [r4, #208]
    bl import_veneer_000b08
    ldrh r0, [r4, #202]
    add r0, r0, #1
    strh r0, [r4, #202]

@ File offset 0xca6c.
.Lloc_00ca6c:
    ldr r0, [r4, #208]
    bl import_veneer_000b10
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb10
    strh r6, [r4, #202]
    ldrh r0, [r4, #200]
    add r0, r0, #1
    strh r0, [r4, #200]

@ File offset 0xca90.
.Lloc_00ca90:
    add r3, sp, #16
    mvn r2, #0
    stm r3, {r2, r6}
    mov r1, #8
    str r1, [sp, #28]
    str r6, [sp, #24]
    str r6, [sp]
    str r6, [sp, #4]
    str r6, [sp, #8]
    str r6, [sp, #12]
    ldr r1, [r4, #132]
    mov r0, r4
    mov r3, #1
    mov r2, #0
    bl import_veneer_000848
    mov r0, r4
    nop {0}
    bl sub_00ccf8
    ldrh r0, [r4, #200]
    add r0, r0, #1
    strh r0, [r4, #200]

@ File offset 0xcae4.
.Lloc_00cae4:
    ldr r0, [r4, #204]
    bl import_veneer_000b18
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb10
    mov r0, r4
    bl sub_00d048
    strh r6, [r4, #200]
    add sp, sp, #32
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xcb10.
.Lloc_00cb10:
    add sp, sp, #32
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xcb1c.
.type sub_00cb1c, %function
sub_00cb1c:
    ldrb r0, [r0, #220]
    cmp r0, #2
    cmpne r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0xcb34.
.type sub_00cb34, %function
sub_00cb34:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    mov r5, r1
    cmp r0, #0
    ldrbne r1, [r4, #220]
    cmpne r1, r5
    beq .Lloc_00cbe8
    cmp r5, #1
    beq .Lloc_00cb74
    ldr r6, .Lliteral_00cbec
    cmp r5, #2
    beq .Lloc_00cb88
    cmp r5, #3
    beq .Lloc_00cbbc
    b .Lloc_00cbe4

@ File offset 0xcb74.
.Lloc_00cb74:
    mov r1, #0
    bl import_veneer_000b20
    nop {0}
    nop {0}
    b .Lloc_00cbe4

@ File offset 0xcb88.
.Lloc_00cb88:
    mov r1, #1
    bl import_veneer_000b20
    ldr r0, [r4, #204]
    mov r1, #0
    bl import_veneer_000b28
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_000430
    nop {0}
    nop {0}
    b .Lloc_00cbe4

@ File offset 0xcbbc.
.Lloc_00cbbc:
    mov r1, #2
    bl import_veneer_000b20
    ldr r0, [r4, #204]
    mov r1, #0
    bl import_veneer_000b28
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r6
    bl import_veneer_000430

@ File offset 0xcbe4.
.Lloc_00cbe4:
    strb r5, [r4, #220]

@ File offset 0xcbe8.
.Lloc_00cbe8:
    pop {r4, r5, r6, pc}

@ File offset 0xcbec.
.Lliteral_00cbec:
    .word 0x0005001d

@ File offset 0xcbf0.
.type sub_00cbf0, %function
sub_00cbf0:
    ldr r1, [r0, #204]
    cmp r1, #0
    bxeq lr
    push {lr}
    ldr r2, [r0, #156]
    sub sp, sp, #36
    ldr r1, [r2, #52]
    ldr r2, [r2, #56]
    stm sp, {r1, r2}
    ldr r1, [r0, #156]
    ldrd r2, [r1, #40]
    ldr r1, [r1, #48]
    strd r2, [sp, #8]
    str r1, [sp, #16]
    ldr r1, [r0, #156]
    ldrd r2, [r1, #28]
    ldr r1, [r1, #36]
    str r1, [sp, #28]
    mov r1, #1
    strd r2, [sp, #20]

@ File offset 0xcc40.
.Lloc_00cc40:
    add r2, r0, r1, lsl #2
    ldr r3, [r2, #156]
    cmp r3, #0
    beq .Lloc_00ccdc
    add r3, r3, #52
    vldr s2, [sp]
    add r1, r1, #1
    vldmia r3, {s0-s1}
    cmp r1, #4
    vmul.f32 s0, s2, s0
    vstr s0, [sp]
    vldr s0, [sp, #4]
    vmul.f32 s0, s0, s1
    vstr s0, [sp, #4]
    ldr r3, [r2, #156]
    vldr s3, [sp, #8]
    add r3, r3, #40
    vldmia r3, {s0-s2}
    vadd.f32 s0, s3, s0
    vstr s0, [sp, #8]
    vldr s0, [sp, #12]
    vadd.f32 s0, s0, s1
    vstr s0, [sp, #12]
    vldr s0, [sp, #16]
    vadd.f32 s0, s0, s2
    vstr s0, [sp, #16]
    ldr r2, [r2, #156]
    vldr s3, [sp, #20]
    add r2, r2, #28
    vldmia r2, {s0-s2}
    vadd.f32 s0, s3, s0
    vstr s0, [sp, #20]
    vldr s0, [sp, #24]
    vadd.f32 s0, s0, s1
    vstr s0, [sp, #24]
    vldr s0, [sp, #28]
    vadd.f32 s0, s0, s2
    vstr s0, [sp, #28]
    bcc .Lloc_00cc40

@ File offset 0xccdc.
.Lloc_00ccdc:
    ldr r0, [r0, #204]
    add r3, sp, #20
    add r2, sp, #8
    mov r1, sp
    bl import_veneer_000b30
    add sp, sp, #36
    pop {pc}

@ File offset 0xccf8.
.type sub_00ccf8, %function
sub_00ccf8:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #12
    ldr r0, [r0, #132]
    ldr r1, [r0, #4]
    mov r0, #444
    bl import_veneer_0001c0
    movs r5, r0
    beq .Lloc_00cd3c
    mov r0, r4
    bl import_veneer_0001f8
    mov r2, r0
    ldr r1, [r4, #132]
    mov r3, #1
    mov r0, r5
    bl import_veneer_000b38

@ File offset 0xcd3c.
.Lloc_00cd3c:
    str r0, [r4, #204]
    bl import_veneer_000b40
    ldr r0, [r4, #172]
    vldr s16, .Lliteral_00ce34
    mov r6, #0
    vmov.f32 s17, s16
    ldr r0, [r0, #44]
    cmp r0, #0
    beq .Lloc_00cdf8
    ldrh r1, [r0, #124]
    ldr r0, [r4, #192]
    bl import_veneer_000330
    mov r1, r0
    mov r0, sp
    bl import_veneer_000338
    ldr r0, [r4, #172]
    mov r7, sp
    ldr r5, [r0, #44]
    mov r0, r7
    bl import_veneer_000b48
    ldr r2, [r4, #204]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000b50
    mov r6, r0
    mov r0, r7
    bl import_veneer_000b58
    cmp r0, #0
    nop {0}
    beq .Lloc_00cdd0
    vldr s16, [r5, #260]
    vldr s17, [r5, #268]
    mov r0, r4
    bl sub_006e40
    nop {0}
    nop {0}
    b .Lloc_00cdf0

@ File offset 0xcdd0.
.Lloc_00cdd0:
    mov r0, r7
    bl import_veneer_000b60
    vmov s0, r0
    mov r0, r7
    vcvt.f32.s32 s16, s0
    bl import_veneer_000b68
    vmov s0, r0
    vcvt.f32.s32 s17, s0

@ File offset 0xcdf0.
.Lloc_00cdf0:
    mov r0, sp
    bl import_veneer_000350

@ File offset 0xcdf8.
.Lloc_00cdf8:
    vmov.f32 s1, s17
    vmov.f32 s0, s16
    ldr r0, [r4, #204]
    mov r1, r6
    bl import_veneer_000b70
    ldr r0, [r4, #188]
    nop {0}
    bl import_veneer_000b78
    ldr r2, [r4, #204]
    add sp, sp, #12
    mov r1, r0
    vpop {d8}
    mov r0, r2
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000b80

@ File offset 0xce34.
.Lliteral_00ce34:
    .fill 0x4, 1, 0x00

@ File offset 0xce38.
.type sub_00ce38, %function
sub_00ce38:
    push {r4, r5, r6, r7, r8, lr}
    cmn r1, #1
    mov r4, r0
    mov r8, r2
    mov r6, r1
    beq .Lloc_00ce8c
    ldr r0, [r4, #208]
    bl import_veneer_0008c8
    mov r5, r0
    bl import_veneer_000b88
    mov r7, r0
    mov r0, r8
    bl import_veneer_000b48
    cmp r0, #1
    cmpne r0, #2
    beq .Lloc_00cea8
    cmp r0, #3
    cmpne r0, #4
    cmpne r0, #5
    beq .Lloc_00cea8
    b .Lloc_00cef8

@ File offset 0xce8c.
.Lloc_00ce8c:
    mov r2, #0
    ldr r0, [r4, #204]
    mov r1, r2
    bl import_veneer_000b90
    mvn r0, #0
    str r0, [r4, #212]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcea8.
.Lloc_00cea8:
    mov r0, r5
    bl import_veneer_0008d8
    mov r5, r0
    mov r0, r8
    bl import_veneer_000b98
    ldrh r1, [r5]
    cmp r0, r1
    bne .Lloc_00cef8
    ldr r0, [r4, #204]
    mov r2, #1
    mov r1, #0
    bl import_veneer_000b90
    add r5, r5, #4
    ldr r0, [r4, #204]
    mov r1, #0
    vldmia r5, {s0-s1}
    bl import_veneer_000ba0
    nop {0}
    nop {0}
    b .Lloc_00cf08

@ File offset 0xcef8.
.Lloc_00cef8:
    mov r2, #0
    ldr r0, [r4, #204]
    mov r1, r2
    bl import_veneer_000b90

@ File offset 0xcf08.
.Lloc_00cf08:
    strd r6, [r4, #212]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xcf10.
.type sub_00cf10, %function
sub_00cf10:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    vpush {d8-d9}
    sub sp, sp, #8
    ldr r0, [r0, #172]
    ldr r0, [r0, #44]
    cmp r0, #0
    beq .Lloc_00d038
    ldr r1, [r4, #152]
    ldrb r1, [r1]
    cmp r1, #0
    bne .Lloc_00d038
    ldrh r1, [r0, #124]
    ldr r0, [r4, #192]
    bl import_veneer_000330
    mov r1, r0
    mov r0, sp
    bl import_veneer_000338
    ldr r0, [r4, #172]
    mov r7, sp
    mov r6, #0
    ldr r5, [r0, #44]
    mov r0, r7
    bl import_veneer_000b48
    ldr r2, [r4, #204]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000b50
    mov r8, r0
    mov r0, r7
    bl import_veneer_000b58
    cmp r0, #0
    beq .Lloc_00cfb8
    vldr s16, [r5, #260]
    vldr s17, [r5, #268]
    mov r0, r4
    bl sub_006e40
    ldrb r0, [r4, #220]
    vmov.f32 s18, s0
    cmp r0, #1
    moveq r6, #1
    b .Lloc_00cfdc

@ File offset 0xcfb8.
.Lloc_00cfb8:
    mov r0, r7
    bl import_veneer_000b60
    vmov s0, r0
    mov r0, r7
    vcvt.f32.s32 s16, s0
    bl import_veneer_000b68
    vmov s0, r0
    vldr s18, .Lliteral_00d044
    vcvt.f32.s32 s17, s0

@ File offset 0xcfdc.
.Lloc_00cfdc:
    vmov.f32 s0, s16
    ldr r0, [r4, #204]
    mov r1, r8
    vmov.f32 s1, s17
    bl import_veneer_000ba8
    vmov.f32 s2, s18
    vmov.f32 s1, s17
    vmov.f32 s0, s16
    ldr r0, [r4, #204]
    bl import_veneer_000bb0
    ldr r0, [r4, #204]
    sxtb r1, r6
    bl import_veneer_000b28
    ldr r0, [r4, #208]
    nop {0}
    bl import_veneer_000bb8
    mov r1, r0
    mov r2, sp
    mov r0, r4
    bl sub_00ce38
    mov r0, sp
    nop {0}
    bl import_veneer_000350

@ File offset 0xd038.
.Lloc_00d038:
    add sp, sp, #8
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd044.
.Lliteral_00d044:
    .fill 0x4, 1, 0x00

@ File offset 0xd048.
.type sub_00d048, %function
sub_00d048:
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #12
    ldr r0, [r0, #204]
    bl import_veneer_000bc0
    ldr r0, [r4, #172]
    ldr r5, [r0, #44]
    cmp r5, #0
    beq .Lloc_00d138
    ldrh r1, [r5, #124]
    ldr r0, [r4, #192]
    bl import_veneer_000330
    mov r1, r0
    mov r0, sp
    bl import_veneer_000338
    ldr r0, [r4, #208]
    bl import_veneer_000bb8
    mov r1, r0
    mov r2, sp
    mov r0, r4
    bl sub_00ce38
    mov r0, sp
    bl import_veneer_000b58
    cmp r0, #0
    beq .Lloc_00d0f4
    vldr s0, [r5, #260]
    vldr s1, [r5, #268]
    mov r0, r4
    vmov.f32 s16, s0
    vmov.f32 s17, s1
    bl sub_006e40
    vmov.f32 s2, s0
    vmov.f32 s1, s17
    vmov.f32 s0, s16
    ldr r0, [r4, #204]
    bl import_veneer_000bb0
    ldrb r0, [r4, #220]
    cmp r0, #1
    ldreq r0, [r4, #204]
    moveq r1, #1
    bne .Lloc_00d130
    b .Lloc_00d12c

@ File offset 0xd0f4.
.Lloc_00d0f4:
    mov r0, sp
    bl import_veneer_000b60
    vmov s0, r0
    mov r0, sp
    vcvt.f32.s32 s16, s0
    bl import_veneer_000b68
    vmov s0, r0
    ldr r0, [r4, #204]
    vldr s2, .Lliteral_00d150
    vcvt.f32.s32 s1, s0
    vmov.f32 s0, s16
    bl import_veneer_000bb0
    ldr r0, [r4, #204]
    mov r1, #0

@ File offset 0xd12c.
.Lloc_00d12c:
    bl import_veneer_000b28

@ File offset 0xd130.
.Lloc_00d130:
    mov r0, sp
    bl import_veneer_000350

@ File offset 0xd138.
.Lloc_00d138:
    ldr r0, [r4, #204]
    add sp, sp, #12
    mov r1, #1
    vpop {d8}
    pop {r4, r5, lr}
    b import_veneer_000bc8

@ File offset 0xd150.
.Lliteral_00d150:
    .fill 0x4, 1, 0x00

@ File offset 0xd154.
.type sub_00d154, %function
sub_00d154:
    mov r2, r1
    push {r3, lr}
    ldr r1, [r0, #140]
    ldr r1, [r1]
    cmp r1, #0
    bne .Lloc_00d184
    mov r1, #0
    str r1, [sp]
    ldr r1, [r0, #136]
    ldr r0, [r0, #204]
    mov r3, #2
    bl import_veneer_000bd0

@ File offset 0xd184.
.Lloc_00d184:
    pop {r3, pc}

@ File offset 0xd188.
.type sub_00d188, %function
sub_00d188:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_at_00d188_uint32, 0x34
    .set .Lloc_00d1b8, sub_00d188 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldr r0, [r4, #140]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_00d1b8
    mov r0, r4
    bl sub_00cf10
    ldr r0, [r4, #204]
    pop {r4, lr}
    b import_veneer_000bd8

@ File offset 0xd1b8.
.Lloc_00d1b8:
    pop {r4, pc}
#endif

@ File offset 0xd1bc.
.type sub_00d1bc, %function
sub_00d1bc:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_00d1bc_uint32, 0x38
    .set .Lloc_00d1f0, sub_00d1bc + 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_00d1f0
    ldr r0, [r4, #204]
    mov r1, #0
    bl import_veneer_0008b0
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0003b0

@ File offset 0xd1f0.
.Lloc_00d1f0:
    pop {r4, pc}
#endif

@ File offset 0xd1f4.
.type sub_00d1f4, %function
sub_00d1f4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_at_00d1f4_uint32, 0x38
    .set .Lloc_00d228, sub_00d1f4 + 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    ldr r0, [r0]
    cmp r0, #0
    bne .Lloc_00d228
    ldr r0, [r4, #204]
    mov r1, #1
    bl import_veneer_0008b0
    add r1, r4, #128
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0003b0

@ File offset 0xd228.
.Lloc_00d228:
    pop {r4, pc}
#endif

@ File offset 0xd22c.
.type sub_00d22c, %function
sub_00d22c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #204]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00d26c
    bl import_veneer_000be0
    cmp r0, #0
    beq .Lloc_00d2a4
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_00d26c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #204]

@ File offset 0xd26c.
.Lloc_00d26c:
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #208]
    nop {0}
    bl import_veneer_000be8
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_00d2a0
    bl import_veneer_000bf0
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r5, [r4, #208]

@ File offset 0xd2a0.
.Lloc_00d2a0:
    mov r0, #1

@ File offset 0xd2a4.
.Lloc_00d2a4:
    pop {r4, r5, r6, pc}

@ File offset 0xd2a8.
.type sub_00d2a8, %function
sub_00d2a8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    mov r7, r2
    mov r8, r3
    vpush {d8}
    add r2, sp, #40
    ldr r5, [sp, #48]
    vldmia r2, {s16-s17}
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000478
    mov r4, r0
    ldr r0, .Lloc_00d45c
    add r2, r4, #128
    mov r9, #0
    add r1, r0, #92
    str r0, [r4]
    stm r2, {r1, r6, r7}
    add r2, r4, #212
    vstr s17, [r4, #140]
    str r8, [r4, #148]
    str r9, [r4, #144]
    vstr s16, [r4, #152]
    str r9, [r4, #172]
    str r9, [r4, #176]
    str r9, [r4, #180]
    str r9, [r4, #184]
    str r9, [r4, #188]
    str r9, [r4, #192]
    str r9, [r4, #196]
    strh r9, [r4, #200]
    strh r9, [r4, #202]
    str r9, [r4, #204]
    mvn r0, #0
    str r9, [r4, #208]
    stm r2, {r0, r9}
    mov r1, #1
    strb r1, [r4, #220]
    mov r1, #0
    mov r0, r4
    bl import_veneer_000498
    bl import_veneer_000220
    str r0, [r4, #172]
    bl import_veneer_000688
    str r0, [r4, #176]
    ldr r0, [r4, #172]
    ldr r1, [r0, #36]
    ldr r0, [r1, #4]
    add r0, r0, #14336
    add r0, r0, #148
    str r0, [r4, #180]
    ldr r0, [r1, #264]
    cmp r0, #0
    ldreq r0, [r1, #4]
    addeq r0, r0, #12288
    addeq r0, r0, #1680
    addne r0, r1, #4096
    addne r0, r0, #404
    str r0, [r4, #184]
    ldr r0, [r1, #4]
    add r0, r0, #3744
    str r0, [r4, #188]
    ldr r0, [r1, #84]
    str r0, [r4, #192]
    str r9, [r4, #156]
    str r9, [r4, #160]
    str r9, [r4, #164]
    str r9, [r4, #168]
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_00d43c
    mov r1, r5
    str r5, [r4, #156]
    mov r5, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_00d408
    str r5, [r4, #160]
    mov r5, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    beq .Lloc_00d408
    str r5, [r4, #164]
    mov r5, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    strne r5, [r4, #168]
    movne r5, r0

@ File offset 0xd408.
.Lloc_00d408:
    cmp r1, #0
    beq .Lloc_00d43c
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_00d430
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490

@ File offset 0xd430.
.Lloc_00d430:
    vpop {d8}
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0xd43c.
.Lloc_00d43c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    str r5, [r4, #156]
    nop {0}
    b .Lloc_00d430

@ File offset 0xd45c.
.Lloc_00d45c:
    .fill 0x4, 1, 0x00

@ File offset 0xd460.
.type sub_00d460, %function
sub_00d460:
#ifdef CRO_USE_CPP
    cpp_body field_menu_release_result_at_00d460, 0x10
#else
    push {r4, lr}
    bl import_veneer_000488
    pop {r4, lr}
    b import_veneer_000438
#endif

@ File offset 0xd470.
.type sub_00d470, %function
sub_00d470:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_at_00d470, 0x4
#else
    b import_veneer_000488
#endif

@ File offset 0xd474.
.type sub_00d474, %function
sub_00d474:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #20
    mov r7, #0
    ldrh r0, [r0, #232]
    cmp r0, #0
    beq .Lloc_00d4ac
    cmp r0, #1
    beq .Lloc_00d4cc
    cmp r0, #2
    beq .Lloc_00d548
    cmp r0, #3
    bne .Lloc_00d6e8
    b .Lloc_00d5c0

@ File offset 0xd4ac.
.Lloc_00d4ac:
    mov r0, r5
    bl sub_00d6f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d6e8
    ldrh r0, [r5, #232]
    add r0, r0, #1
    strh r0, [r5, #232]

@ File offset 0xd4cc.
.Lloc_00d4cc:
    ldrb r0, [r5, #230]
    cmp r0, #0
    beq .Lloc_00d4e4
    cmp r0, #1
    bne .Lloc_00d6e8
    b .Lloc_00d524

@ File offset 0xd4e4.
.Lloc_00d4e4:
    add r3, sp, #8
    ldr r0, [r5, #132]
    mov r1, #255
    stm r3, {r1, r7}
    mov r2, #128
    mov r1, #1
    str r7, [sp, #16]
    stm sp, {r1, r2}
    ldr r3, [r0, #8]
    add r2, r5, #172
    mov r1, #3
    mov r0, #101
    bl import_veneer_0001a0
    ldrb r0, [r5, #230]
    add r0, r0, #1
    strb r0, [r5, #230]

@ File offset 0xd524.
.Lloc_00d524:
    add r0, r5, #172
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d6e8
    strb r7, [r5, #230]
    ldrh r0, [r5, #232]
    add r0, r0, #1
    strh r0, [r5, #232]

@ File offset 0xd548.
.Lloc_00d548:
    ldrb r0, [r5, #230]
    cmp r0, #0
    beq .Lloc_00d560
    cmp r0, #1
    bne .Lloc_00d6e8
    b .Lloc_00d598

@ File offset 0xd560.
.Lloc_00d560:
    ldr r0, [r5, #132]
    ldr r1, [r0, #4]
    mov r0, #36
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d588
    ldr r1, [r5, #132]
    add r2, r5, #200
    bl import_veneer_000a58

@ File offset 0xd588.
.Lloc_00d588:
    ldrb r2, [r5, #230]
    str r0, [r5, #196]
    add r0, r2, #1
    strb r0, [r5, #230]

@ File offset 0xd598.
.Lloc_00d598:
    ldr r0, [r5, #196]
    bl import_veneer_000a60
    cmp r0, #0
    movne r0, r5
    strbne r7, [r5, #230]
    beq .Lloc_00d6e8
    bl sub_00dca4
    ldrh r0, [r5, #232]
    add r0, r0, #1
    strh r0, [r5, #232]

@ File offset 0xd5c0.
.Lloc_00d5c0:
    ldrb r0, [r5, #230]
    cmp r0, #0
    beq .Lloc_00d5d8
    cmp r0, #1
    bne .Lloc_00d6e8
    b .Lloc_00d610

@ File offset 0xd5d8.
.Lloc_00d5d8:
    ldr r0, [r5, #132]
    ldr r1, [r0, #4]
    mov r0, #24
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    blne import_veneer_000a28
    str r0, [r5, #208]
    ldr r1, [r5, #132]
    mov r2, #255
    bl import_veneer_000a30
    ldrb r0, [r5, #230]
    add r0, r0, #1
    strb r0, [r5, #230]

@ File offset 0xd610.
.Lloc_00d610:
    ldr r0, [r5, #208]
    bl import_veneer_000a38
    cmp r0, #0
    nop {0}
    beq .Lloc_00d6e8
    mov r6, r5
    mov r0, r5
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #0
    bl import_veneer_000200
    mov r8, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r0, [r0]
    ldr r9, .Lloc_00d6f4
    mov r4, #0
    str r0, [sp]

@ File offset 0xd65c.
.Lloc_00d65c:
    mov r0, r8
    ldr r1, [r9, r4, lsl #2]
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #46
    mov r0, r8
    bl import_veneer_000a40
    mov r1, r0
    mov r3, sp
    mov r2, #19
    mov r0, r8
    bl import_veneer_000a48
    ldr r2, [r6, #208]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000a50
    add r4, r4, #1
    cmp r4, #10
    bcc .Lloc_00d65c
    mov r0, sp
    bl import_veneer_000248
    mov r0, r5
    strb r7, [r5, #230]
    bl sub_00db38
    mov r0, r5
    nop {0}
    bl sub_00e8f0
    mov r1, #1
    mov r0, r5
    bl sub_00e3d8
    strh r7, [r5, #232]
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xd6e8.
.Lloc_00d6e8:
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xd6f4.
.Lloc_00d6f4:
    .fill 0x4, 1, 0x00

@ File offset 0xd6f8.
.type sub_00d6f8, %function
sub_00d6f8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r0, #10
    bl import_veneer_000188
    mov r5, r0
    ldrb r0, [r4, #230]
    mov r7, #4
    mov r8, #255
    cmp r0, #5
    mov r6, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00d834

@ File offset 0xd72c.
.Lloc_00d72c:
    .fill 0x4, 1, 0x00

@ File offset 0xd730.
.Lloc_00d730:
    .fill 0x4, 1, 0x00

@ File offset 0xd734.
.Lloc_00d734:
    .fill 0x4, 1, 0x00

@ File offset 0xd738.
.Lloc_00d738:
    .fill 0x4, 1, 0x00

@ File offset 0xd73c.
.Lloc_00d73c:
    .fill 0x4, 1, 0x00

@ File offset 0xd740.
.type sub_00d740, %function
sub_00d740:
    ldr r0, [r4, #132]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000190
    ldrb r0, [r4, #230]
    add r0, r0, #1
    strb r0, [r4, #230]

@ File offset 0xd764.
.type sub_00d764, %function
sub_00d764:
    mov r0, r5
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_00d834
    ldr r0, [r4, #132]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #176
    ldr r3, [r0, #8]
    mov r1, #83
    mov r0, r5
    bl import_veneer_0001a0
    ldrb r0, [r4, #230]
    add r0, r0, #1
    strb r0, [r4, #230]

@ File offset 0xd7a8.
.type sub_00d7a8, %function
sub_00d7a8:
    add r0, r4, #176
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d834
    ldr r0, [r4, #132]
    str r6, [sp, #12]
    str r6, [sp, #16]
    stm sp, {r6, r7, r8}
    add r2, r4, #180
    ldr r3, [r0, #8]
    mov r1, #82
    mov r0, r5
    bl import_veneer_0001a0
    ldrb r0, [r4, #230]
    add r0, r0, #1
    strb r0, [r4, #230]

@ File offset 0xd7ec.
.type sub_00d7ec, %function
sub_00d7ec:
    add r0, r4, #180
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d834
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0001b0
    ldrb r0, [r4, #230]
    add r0, r0, #1
    strb r0, [r4, #230]

@ File offset 0xd81c.
.type sub_00d81c, %function
sub_00d81c:
    mov r0, r5
    bl import_veneer_0001b8
    cmp r0, #0
    movne r0, #1
    strbne r6, [r4, #230]
    bne .Lloc_00d838

@ File offset 0xd834.
.Lloc_00d834:
    mov r0, #0

@ File offset 0xd838.
.Lloc_00d838:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd840.
.type sub_00d840, %function
sub_00d840:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0xd848.
.type sub_00d848, %function
sub_00d848:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldrb r0, [r0, #229]
    mov r5, r2
    cmp r0, #1
    bne .Lloc_00db28
    ldrb r0, [r4, #228]
    mov r1, #4
    cmp r0, #0
    mov r0, r2
    beq .Lloc_00d89c
    bl import_veneer_000700
    cmp r0, #0
    beq .Lloc_00da54
    mov r0, r4
    bl import_veneer_000560
    mov r1, #21
    bl import_veneer_000568
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd89c.
.Lloc_00d89c:
    nop {0}
    bl import_veneer_000700
    ldr r7, .Lliteral_00db30
    cmp r0, #0
    beq .Lloc_00d8ec
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_006c88
    cmp r0, #0
    nop {0}
    beq .Lloc_00db20

@ File offset 0xd8cc.
.Lloc_00d8cc:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r7
    bl import_veneer_000430
    nop {0}
    nop {0}
    b .Lloc_00db20

@ File offset 0xd8ec.
.Lloc_00d8ec:
    mov r1, #8
    mov r0, r5
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_00d924
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_006c88
    cmp r0, #0
    nop {0}
    beq .Lloc_00db20
    b .Lloc_00d8cc

@ File offset 0xd924.
.Lloc_00d924:
    mov r1, #4
    mov r0, r5
    bl import_veneer_000780
    cmp r0, #0
    nop {0}
    beq .Lloc_00d95c
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_006c88
    cmp r0, #0
    nop {0}
    beq .Lloc_00db20
    b .Lloc_00d8cc

@ File offset 0xd95c.
.Lloc_00d95c:
    mov r1, #8
    mov r0, r5
    bl import_veneer_000780
    cmp r0, #0
    mov r2, #0
    beq .Lloc_00d990
    mov r1, #1
    mov r0, r4
    bl sub_006c88
    cmp r0, #0
    nop {0}
    beq .Lloc_00db20
    b .Lloc_00d8cc

@ File offset 0xd990.
.Lloc_00d990:
    mov r1, #144
    mov r0, r6
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00d9c4
    mov r0, r4
    bl import_veneer_000560
    ldr r1, [r4, #204]
    nop {0}
    bl import_veneer_000568
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd9c4.
.Lloc_00d9c4:
    mov r2, #0
    mov r1, #64
    mov r0, r6
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00da1c
    mov r3, #0
    ldr r0, .Lliteral_00db34
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000430
    mov r1, #0
    mov r0, r4
    bl import_veneer_000498
    ldr r0, [r4, #204]
    add r2, r4, #217
    mov r1, #4
    ldrb r0, [r0, r2]
    strb r1, [r4, #229]
    strb r0, [r4, #216]
    b .Lloc_00db20

@ File offset 0xda1c.
.Lloc_00da1c:
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00db28
    mov r0, r4
    bl import_veneer_000560
    mov r1, #20
    nop {0}
    bl import_veneer_000568
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xda54.
.Lloc_00da54:
    mov r1, #8
    mov r0, r5
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_00da88
    mov r0, r4
    bl import_veneer_000560
    mov r1, #22
    nop {0}
    bl import_veneer_000568
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xda88.
.Lloc_00da88:
    mov r1, #1
    mov r0, r5
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_00dabc
    mov r0, r4
    bl import_veneer_000560
    mov r1, #23
    nop {0}
    bl import_veneer_000568
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdabc.
.Lloc_00dabc:
    mov r1, #2
    mov r0, r5
    bl import_veneer_000700
    cmp r0, #0
    nop {0}
    beq .Lloc_00daf0
    mov r0, r4
    bl import_veneer_000560
    mov r1, #24
    nop {0}
    bl import_veneer_000568
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdaf0.
.Lloc_00daf0:
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00db28
    mov r0, r4
    bl import_veneer_000560
    mov r1, #25
    nop {0}
    bl import_veneer_000568

@ File offset 0xdb20.
.Lloc_00db20:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdb28.
.Lloc_00db28:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xdb30.
.Lliteral_00db30:
    .word 0x00050005

@ File offset 0xdb34.
.Lliteral_00db34:
    .word 0x00050006

@ File offset 0xdb38.
.type sub_00db38, %function
sub_00db38:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r8, r0
    bl import_veneer_0001f8
    ldr r0, [r8, #132]
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #1040
    bl import_veneer_000578
    mov r1, r0
    str r0, [sp]
    mov r0, r8
    bl sub_00e470
    ldr r0, [sp]
    add r6, r0, #840
    mov r0, r8
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #1
    bl import_veneer_000200
    mov r7, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r9, .Lloc_00dc9c
    ldr r0, [r0]
    mov r4, #0
    sub sl, r9, #200
    add fp, sl, #220
    str r0, [sp, #4]

@ File offset 0xdbb0.
.Lloc_00dbb0:
    ldr r1, [r9, r4, lsl #2]
    mov r0, r7
    bl import_veneer_000210
    add r2, r4, r4, lsl #2
    mov r1, r0
    add r0, sl, r2, lsl #3
    add r5, r6, r2, lsl #3
    vldmia r0, {s0-s7}
    add r3, sp, #4
    vstmia r5, {s0-s7}
    ldr r2, [r0, #36]
    ldr r0, [r0, #32]
    str r0, [r5, #32]
    str r2, [r5, #36]
    str r1, [r5, #4]
    ldr r2, [fp, r4, lsl #2]
    mov r0, r7
    bl import_veneer_000580
    add r5, r5, #8
    add r4, r4, #1
    stm r5, {r0, r7}
    cmp r4, #5
    bcc .Lloc_00dbb0
    add r0, sp, #4
    bl import_veneer_000248
    ldr r1, [r8, #132]
    ldr r2, [sp]
    mov r3, #26
    mov r0, r8
    bl import_veneer_000588
    ldr r0, [sp]
    nop {0}
    bl import_veneer_000590
    mov r0, r8
    nop {0}
    bl import_veneer_000560
    ldr r6, .Lliteral_00dca0
    mov r5, r0
    mov r4, #0
    sub r7, r6, #1

@ File offset 0xdc50.
.Lloc_00dc50:
    mov r2, r7
    mov r1, r4
    mov r0, r5
    bl import_veneer_000598

@ File offset 0xdc60.
.Lloc_00dc60:
    add r4, r4, #1
    cmp r4, #26
    bcs .Lloc_00dc94
    cmp r4, #20
    cmpne r4, #25
    bne .Lloc_00dc50
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_000598
    nop {0}
    nop {0}
    b .Lloc_00dc60

@ File offset 0xdc94.
.Lloc_00dc94:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdc9c.
.Lloc_00dc9c:
    .fill 0x4, 1, 0x00

@ File offset 0xdca0.
.Lliteral_00dca0:
    .word 0x00050007

@ File offset 0xdca4.
.type sub_00dca4, %function
sub_00dca4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #92
    add r3, sp, #84
    add r9, sp, #40
    ldr r0, .Lloc_00df88
    add r1, r0, #132
    ldm r1, {r1, r2}
    stm r3, {r1, r2}
    ldr r1, [r5, #172]
    str r1, [sp, #80]
    add r1, r0, #140
    ldm r1, {r1, r2, r3, r4, r6, r7, r8, ip}
    stm r9, {r1, r2, r3, r4, r6, r7, r8, ip}
    ldrd r0, [r0, #172]
    strd r0, [sp, #72]
    ldr r0, [r5, #172]
    str r0, [sp, #52]
    ldr r0, [r5, #172]
    str r0, [sp, #72]
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001c0
    movs r3, r0
    beq .Lloc_00dd20
    ldr r0, [r5, #132]
    ldr r1, [r5, #176]
    ldr r2, [r0, #8]
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xdd20.
.Lloc_00dd20:
    str r0, [r5, #184]
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0001c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00dd50
    ldr r1, [r5, #132]
    ldr r2, [r1, #8]
    ldr r1, [r5, #180]
    bl import_veneer_0001e0

@ File offset 0xdd50.
.Lloc_00dd50:
    str r0, [r5, #188]
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0001c0
    movs r2, r0
    nop {0}
    beq .Lloc_00dd80
    ldr r0, [r5, #132]
    ldr r1, [r0, #8]
    mov r0, r2
    bl import_veneer_0001e8

@ File offset 0xdd80.
.Lloc_00dd80:
    add r2, sp, #20
    mov r7, #0
    str r0, [r5, #192]
    stm r2, {r0, r7}
    mov r1, #8
    str r1, [sp, #32]
    str r7, [sp, #28]
    ldr r0, [r5, #184]
    add r2, sp, #40
    mov r1, #2
    str r0, [sp, #16]
    str r2, [sp, #8]
    mov fp, #1
    add r3, sp, #80
    str r1, [sp, #12]
    stm sp, {r3, fp}
    ldr r1, [r5, #132]
    mov r3, #3
    mov r2, #0
    mov r0, r5
    bl import_veneer_0001f0
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    mov r6, r0
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #1
    str r0, [sp, #8]
    mov r0, r6
    bl import_veneer_000200
    mov r4, r0
    mov r1, #109
    bl import_veneer_000210
    mov r1, r0
    add r3, sp, #8
    mov r2, #23
    mov r0, r4
    bl import_veneer_000218
    mov r1, r0
    mov r2, #1
    mov r0, r6
    bl import_veneer_000830
    add r0, sp, #8
    nop {0}
    bl import_veneer_000248
    mov r0, r5
    nop {0}
    bl import_veneer_0001f8
    mov r1, #1
    str r0, [sp, #16]
    bl import_veneer_000200
    str r0, [sp, #4]
    ldr r0, [sp, #16]
    mov r1, #0
    bl import_veneer_000208
    ldr r8, .Lloc_00df8c
    ldr r0, [r0]
    mov r4, #0
    sub r9, r8, #96
    add sl, r9, #112
    str r0, [sp, #24]

@ File offset 0xde7c.
.Lloc_00de7c:
    ldr r1, [r8, r4, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_000210
    mov r1, r0
    ldr r0, [sp, #4]
    add r3, sp, #24
    mov r2, #58
    bl import_veneer_000a48
    mov r6, r0
    ldr r0, [r5, #156]
    and r1, r4, #255
    bl import_veneer_000898
    cmp r0, #255
    ldrbeq r0, [r6, #68]
    andeq r0, r0, #254
    beq .Lloc_00deec
    add r0, r9, r0, lsl #3
    str r7, [sp]
    vldr s0, [r0]
    ldr r2, [sl, r4, lsl #2]
    ldr r0, [sp, #16]
    vcvt.f32.u32 s0, s0
    mov r3, #0
    mov r1, #1
    bl import_veneer_0006f0
    ldrb r0, [r6, #68]
    and r0, r0, #254
    orr r0, r0, #1

@ File offset 0xdeec.
.Lloc_00deec:
    add r4, r4, #1
    cmp r4, #4
    strb r0, [r6, #68]
    bcc .Lloc_00de7c
    add r0, sp, #24
    bl import_veneer_000248
    mov r0, r5
    bl import_veneer_0001f8
    mov r8, r0
    bl import_veneer_000a98
    mov r6, r0
    mov r1, #1
    mov r0, r8
    bl import_veneer_000aa0
    mov r4, r0
    mov r0, r8
    bl import_veneer_000aa8
    mov r1, r0
    str r7, [sp]
    str r7, [sp, #4]
    ldr r0, [r5, #196]
    mov r3, r6
    mov r2, r4
    bl import_veneer_000ab0
    ldr r0, [r5, #196]
    mov r2, #3
    mov r1, #0
    bl import_veneer_0009b0
    ldr r0, [r5, #196]
    bl import_veneer_000ab8
    mov r0, r5
    bl import_veneer_0001f8
    mov r3, #1
    mov r2, #198
    mov r1, #0
    str fp, [sp]
    bl import_veneer_000240
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdf88.
.Lloc_00df88:
    .fill 0x4, 1, 0x00

@ File offset 0xdf8c.
.Lloc_00df8c:
    .fill 0x4, 1, 0x00

@ File offset 0xdf90.
.Lloc_00df90:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #44
    mov r6, r1
    mov r4, r0
    bl import_veneer_0001f8
    mov r1, #1
    str r0, [sp, #36]
    bl import_veneer_000200
    str r0, [sp, #4]
    ldr r0, [sp, #36]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, r6
    str r0, [sp, #32]
    ldr r0, [r4, #156]
    bl import_veneer_000898
    ldrb r1, [r4, #227]
    ldr sl, .Lloc_00e3c8
    mov r7, r0
    cmp r1, r7
    mov r8, #0
    mov fp, #1
    bne .Lloc_00e108
    ldr r1, [sl, r6, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_000210
    mov r1, r0
    ldr r0, [sp, #4]
    add r3, sp, #32
    mov r2, #58
    bl import_veneer_000a48
    add r1, r0, #68
    ldrb r0, [r0, #68]
    and r0, r0, #254
    strb r0, [r1]
    ldr r3, [r4, #212]
    ldrb r2, [r4, #227]
    cmp r3, #0
    beq .Lloc_00e098
    and r1, r3, #1
    cmp r1, #0
    mov r0, #0
    bls .Lloc_00e05c

@ File offset 0xe040.
.Lloc_00e040:
    add ip, r4, r0
    ldrb ip, [ip, #217]
    cmp ip, r2
    beq .Lloc_00e0b0
    add r0, r0, #1
    cmp r1, r0
    bhi .Lloc_00e040

@ File offset 0xe05c.
.Lloc_00e05c:
    cmp r1, r3
    mov r0, r1
    bcs .Lloc_00e098

@ File offset 0xe068.
.Lloc_00e068:
    add ip, r4, r0
    ldrb r1, [ip, #217]
    cmp r1, r2
    beq .Lloc_00e0b0
    ldrb r1, [ip, #218]
    cmp r1, r2
    bne .Lloc_00e08c
    add r0, r0, #1
    b .Lloc_00e0b0

@ File offset 0xe08c.
.Lloc_00e08c:
    add r0, r0, #2
    cmp r3, r0
    bhi .Lloc_00e068

@ File offset 0xe098.
.Lloc_00e098:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    mov r0, r8

@ File offset 0xe0b0.
.Lloc_00e0b0:
    mov r8, r0
    mov r0, r4
    bl import_veneer_0001f8
    mov ip, r0
    ldr r0, .Lloc_00e3cc
    add r1, r8, r8, lsl #2
    str fp, [sp]
    add r0, r0, r1, lsl #2
    mov r3, #1
    ldr r2, [r0, #16]
    mov r1, #0
    mov r0, ip
    bl import_veneer_000240
    ldr r0, [r4, #156]
    mov r2, #255
    mov r1, r6
    bl import_veneer_000bf8
    add r0, sp, #32
    nop {0}
    bl import_veneer_000248
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe108.
.Lloc_00e108:
    ldr r0, [r4, #156]
    bl import_veneer_000c00
    cmp r0, #4
    mov r5, r0
    beq .Lloc_00e12c
    ldr r0, [r4, #156]
    mov r2, r7
    mov r1, r5
    bl import_veneer_000bf8

@ File offset 0xe12c.
.Lloc_00e12c:
    ldrb r2, [r4, #227]
    ldr r0, [r4, #156]
    mov r1, r6
    bl import_veneer_000bf8
    ldr r2, [r4, #212]
    ldrb r1, [r4, #227]
    cmp r2, #0
    beq .Lloc_00e1b4
    and r0, r2, #1
    cmp r0, #0
    mov r9, #0
    bls .Lloc_00e178

@ File offset 0xe15c.
.Lloc_00e15c:
    add r3, r4, r9
    ldrb r3, [r3, #217]
    cmp r3, r1
    beq .Lloc_00e1cc
    add r9, r9, #1
    cmp r0, r9
    bhi .Lloc_00e15c

@ File offset 0xe178.
.Lloc_00e178:
    cmp r0, r2
    mov r9, r0
    bcs .Lloc_00e1b4

@ File offset 0xe184.
.Lloc_00e184:
    add r0, r4, r9
    ldrb r3, [r0, #217]
    cmp r3, r1
    beq .Lloc_00e1cc
    ldrb r0, [r0, #218]
    cmp r0, r1
    bne .Lloc_00e1a8
    add r9, r9, #1
    b .Lloc_00e1cc

@ File offset 0xe1a8.
.Lloc_00e1a8:
    add r9, r9, #2
    cmp r2, r9
    bhi .Lloc_00e184

@ File offset 0xe1b4.
.Lloc_00e1b4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    mov r9, r8

@ File offset 0xe1cc.
.Lloc_00e1cc:
    mov r0, r4
    bl import_veneer_0001f8
    ldr r1, .Lloc_00e3cc
    add r2, r9, r9, lsl #2
    str fp, [sp]
    add r1, r1, r2, lsl #2
    mov r3, #1
    ldr r2, [r1, r6, lsl #2]
    mov r1, #0
    bl import_veneer_000240
    ldr r1, [sl, r6, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_000210
    mov r1, r0
    ldr r0, [sp, #4]
    add r3, sp, #32
    mov r2, #58
    bl import_veneer_000a48
    ldrb r1, [r0, #68]
    ldr r9, .Lloc_00e3d0
    mov r3, #0
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    str r8, [sp]
    ldrb r0, [r4, #227]
    add r1, r9, r0, lsl #3
    add r0, r9, #112
    vldr s0, [r1]
    ldr r2, [r0, r6, lsl #2]
    ldr r0, [sp, #36]
    vcvt.f32.u32 s0, s0
    mov r1, #1
    bl import_veneer_0006f0
    cmp r7, #255
    nop {0}
    beq .Lloc_00e384
    ldr r1, [r4, #212]
    cmp r1, #0
    beq .Lloc_00e2d4
    and r0, r1, #1
    cmp r0, #0
    mov r6, #0
    bls .Lloc_00e298

@ File offset 0xe27c.
.Lloc_00e27c:
    add r2, r4, r6
    ldrb r2, [r2, #217]
    cmp r2, r7
    beq .Lloc_00e2ec
    add r6, r6, #1
    cmp r0, r6
    bhi .Lloc_00e27c

@ File offset 0xe298.
.Lloc_00e298:
    cmp r0, r1
    mov r6, r0
    bcs .Lloc_00e2d4

@ File offset 0xe2a4.
.Lloc_00e2a4:
    add r0, r4, r6
    ldrb r2, [r0, #217]
    cmp r2, r7
    beq .Lloc_00e2ec
    ldrb r0, [r0, #218]
    cmp r0, r7
    bne .Lloc_00e2c8
    add r6, r6, #1
    b .Lloc_00e2ec

@ File offset 0xe2c8.
.Lloc_00e2c8:
    add r6, r6, #2
    cmp r1, r6
    bhi .Lloc_00e2a4

@ File offset 0xe2d4.
.Lloc_00e2d4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    mov r6, r8

@ File offset 0xe2ec.
.Lloc_00e2ec:
    mov r0, r4
    bl import_veneer_0001f8
    ldr r1, .Lloc_00e3cc
    add r2, r6, r6, lsl #2
    str fp, [sp]
    add r1, r1, r2, lsl #2
    mov r3, #1
    ldr r2, [r1, r5, lsl #2]
    mov r1, #0
    bl import_veneer_000240
    cmp r5, #4
    nop {0}
    beq .Lloc_00e3b8
    ldr r1, [sl, r5, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_000210
    mov r1, r0
    ldr r0, [sp, #4]
    add r3, sp, #32
    mov r2, #58
    bl import_veneer_000a48
    ldrb r1, [r0, #68]
    mov r3, #0
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    add r0, r9, r7, lsl #3
    str r8, [sp]
    vldr s0, [r0]
    ldr r0, .Lloc_00e3d4
    mov r1, #1
    vcvt.f32.u32 s0, s0
    ldr r2, [r0, r5, lsl #2]
    ldr r0, [sp, #36]
    bl import_veneer_0006f0
    nop {0}
    nop {0}
    b .Lloc_00e3b8

@ File offset 0xe384.
.Lloc_00e384:
    cmp r5, #4
    beq .Lloc_00e3b8
    ldr r1, [sl, r5, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_000210
    mov r1, r0
    ldr r0, [sp, #4]
    add r3, sp, #32
    mov r2, #58
    bl import_veneer_000a48
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]

@ File offset 0xe3b8.
.Lloc_00e3b8:
    add r0, sp, #32
    bl import_veneer_000248
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe3c8.
.Lloc_00e3c8:
    .fill 0x4, 1, 0x00

@ File offset 0xe3cc.
.Lloc_00e3cc:
    .fill 0x4, 1, 0x00

@ File offset 0xe3d0.
.Lloc_00e3d0:
    .fill 0x4, 1, 0x00

@ File offset 0xe3d4.
.Lloc_00e3d4:
    .fill 0x4, 1, 0x00

@ File offset 0xe3d8.
.type sub_00e3d8, %function
sub_00e3d8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r0, #148]
    cmp r0, #0
    beq .Lloc_00e46c
    mov r1, #7
    bl import_veneer_000c08
    mov r6, r0
    ldr r0, [r5, #148]
    mov r1, #10
    bl import_veneer_000980
    cmp r4, #0
    mov r7, r0
    beq .Lloc_00e44c
    mov r0, r5
    bl import_veneer_0001f8
    mov r8, r0
    mov r1, #0
    bl import_veneer_0009b8
    mov r5, r0
    mov r1, r0
    mov r2, #21
    mov r0, r8
    bl import_veneer_0009c0
    mov r2, #10
    mov r1, r5
    mov r0, r7
    bl import_veneer_000c10

@ File offset 0xe44c.
.Lloc_00e44c:
    ldrb r0, [r7, #68]
    and r0, r0, #254
    orr r0, r0, r4
    strb r0, [r7, #68]
    ldrb r0, [r6, #68]
    and r0, r0, #254
    orr r0, r0, r4
    strb r0, [r6, #68]

@ File offset 0xe46c.
.Lloc_00e46c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe470.
.type sub_00e470, %function
sub_00e470:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r1
    bl import_veneer_0001f8
    mov r4, r0
    mov r1, #0
    bl import_veneer_000200
    mov r7, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000208
    ldr r8, .Lloc_00e54c
    ldr r0, [r0]
    mov r4, #0
    sub r9, r8, #840
    add sl, r9, #924
    str r0, [sp]

@ File offset 0xe4b0.
.Lloc_00e4b0:
    ldr r1, [r8, r4, lsl #2]
    sub r0, r4, #10
    cmp r0, #9
    mov r0, r7
    bhi .Lloc_00e4e8
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #45
    mov r0, r7
    bl import_veneer_000a40
    nop {0}
    nop {0}
    b .Lloc_00e4f0

@ File offset 0xe4e8.
.Lloc_00e4e8:
    nop {0}
    bl import_veneer_000210

@ File offset 0xe4f0.
.Lloc_00e4f0:
    add r2, r4, r4, lsl #2
    mov r1, r0
    add r0, r9, r2, lsl #3
    add r5, r6, r2, lsl #3
    vldmia r0, {s0-s7}
    mov r3, sp
    vstmia r5, {s0-s7}
    ldr r2, [r0, #36]
    ldr r0, [r0, #32]
    str r0, [r5, #32]
    str r2, [r5, #36]
    str r1, [r5, #4]
    ldr r2, [sl, r4, lsl #2]
    mov r0, r7
    bl import_veneer_000580
    add r5, r5, #8
    add r4, r4, #1
    stm r5, {r0, r7}
    cmp r4, #21
    bcc .Lloc_00e4b0
    mov r0, sp
    bl import_veneer_000248
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe54c.
.Lloc_00e54c:
    .fill 0x4, 1, 0x00

@ File offset 0xe550.
.type sub_00e550, %function
sub_00e550:
    ldrb r2, [r0, #229]
    cmp r2, #1
    movne r0, #1
    bxne lr
    push {r4, r5, r6, lr}
    cmp r1, #26
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00e638

@ File offset 0xe570.
.Lloc_00e570:
    .fill 0x4, 1, 0x00

@ File offset 0xe574.
.Lloc_00e574:
    .fill 0x4, 1, 0x00

@ File offset 0xe578.
.Lloc_00e578:
    .fill 0x4, 1, 0x00

@ File offset 0xe57c.
.Lloc_00e57c:
    .fill 0x4, 1, 0x00

@ File offset 0xe580.
.Lloc_00e580:
    .fill 0x4, 1, 0x00

@ File offset 0xe584.
.Lloc_00e584:
    .fill 0x4, 1, 0x00

@ File offset 0xe588.
.Lloc_00e588:
    .fill 0x4, 1, 0x00

@ File offset 0xe58c.
.Lloc_00e58c:
    .fill 0x4, 1, 0x00

@ File offset 0xe590.
.Lloc_00e590:
    .fill 0x4, 1, 0x00

@ File offset 0xe594.
.Lloc_00e594:
    .fill 0x4, 1, 0x00

@ File offset 0xe598.
.Lloc_00e598:
    .fill 0x4, 1, 0x00

@ File offset 0xe59c.
.Lloc_00e59c:
    .fill 0x4, 1, 0x00

@ File offset 0xe5a0.
.Lloc_00e5a0:
    .fill 0x4, 1, 0x00

@ File offset 0xe5a4.
.Lloc_00e5a4:
    .fill 0x4, 1, 0x00

@ File offset 0xe5a8.
.Lloc_00e5a8:
    .fill 0x4, 1, 0x00

@ File offset 0xe5ac.
.Lloc_00e5ac:
    .fill 0x4, 1, 0x00

@ File offset 0xe5b0.
.Lloc_00e5b0:
    .fill 0x4, 1, 0x00

@ File offset 0xe5b4.
.Lloc_00e5b4:
    .fill 0x4, 1, 0x00

@ File offset 0xe5b8.
.Lloc_00e5b8:
    .fill 0x4, 1, 0x00

@ File offset 0xe5bc.
.Lloc_00e5bc:
    .fill 0x4, 1, 0x00

@ File offset 0xe5c0.
.Lloc_00e5c0:
    .fill 0x4, 1, 0x00

@ File offset 0xe5c4.
.Lloc_00e5c4:
    .fill 0x4, 1, 0x00

@ File offset 0xe5c8.
.Lloc_00e5c8:
    .fill 0x4, 1, 0x00

@ File offset 0xe5cc.
.Lloc_00e5cc:
    .fill 0x4, 1, 0x00

@ File offset 0xe5d0.
.Lloc_00e5d0:
    .fill 0x4, 1, 0x00

@ File offset 0xe5d4.
.Lloc_00e5d4:
    .fill 0x4, 1, 0x00

@ File offset 0xe5d8.
.type sub_00e5d8, %function
sub_00e5d8:
    add r1, r1, r0
    mov r4, r0
    ldrb r5, [r1, #217]
    mov r1, #0
    bl import_veneer_000498
    mov r1, #2
    strb r5, [r4, #216]
    strb r1, [r4, #229]
    b .Lloc_00e638

@ File offset 0xe5fc.
.type sub_00e5fc, %function
sub_00e5fc:
    add r1, r1, r0
    ldrb r1, [r1, #207]
    strb r1, [r0, #227]
    mov r1, #1
    b .Lloc_00e634

@ File offset 0xe610.
.type sub_00e610, %function
sub_00e610:
    mov r4, r0
    mov r5, #255
    mov r1, #0
    bl import_veneer_000498
    mov r1, #2
    strb r5, [r4, #216]
    strb r1, [r4, #229]
    b .Lloc_00e638

@ File offset 0xe630.
.type sub_00e630, %function
sub_00e630:
    mov r1, #0

@ File offset 0xe634.
.Lloc_00e634:
    bl sub_00e640

@ File offset 0xe638.
.Lloc_00e638:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xe640.
.type sub_00e640, %function
sub_00e640:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r5, r0
    bl import_veneer_0001f8
    mov r4, r0
    mov r0, r5
    bl import_veneer_000560
    cmp r6, #0
    mov r7, r0
    beq .Lloc_00e6dc
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl import_veneer_000940
    ldr r0, [r5, #196]
    mov r2, #3
    mov r1, #0
    bl import_veneer_0009b0
    mov r4, #0

@ File offset 0xe68c.
.Lloc_00e68c:
    mov r2, #0
    mov r1, r4
    mov r0, r7
    bl import_veneer_000c18
    add r4, r4, #1
    cmp r4, #20
    bls .Lloc_00e68c
    mov r4, #21

@ File offset 0xe6ac.
.Lloc_00e6ac:
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl import_veneer_000c18
    add r4, r4, #1
    cmp r4, #25
    bls .Lloc_00e6ac

@ File offset 0xe6c8.
.Lloc_00e6c8:
    eor r1, r6, #1
    mov r0, r5
    strb r6, [r5, #228]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0008a0

@ File offset 0xe6dc.
.Lloc_00e6dc:
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl import_veneer_000940
    ldr r0, [r5, #196]
    mov r2, #3
    mov r1, #1
    bl import_veneer_0009b0
    ldr r0, [r5, #212]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_00e73c

@ File offset 0xe70c.
.Lloc_00e70c:
    mov r2, #1
    mov r1, r4
    mov r0, r7
    bl import_veneer_000c18
    mov r2, #1
    add r1, r4, #10
    mov r0, r7
    bl import_veneer_000c18
    ldr r0, [r5, #212]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00e70c

@ File offset 0xe73c.
.Lloc_00e73c:
    mov r2, #1
    mov r1, #20
    mov r0, r7
    bl import_veneer_000c18
    mov r4, #21

@ File offset 0xe750.
.Lloc_00e750:
    mov r2, #0
    mov r1, r4
    mov r0, r7
    bl import_veneer_000c18
    add r4, r4, #1
    cmp r4, #25
    bls .Lloc_00e750
    b .Lloc_00e6c8

@ File offset 0xe770.
.type sub_00e770, %function
sub_00e770:
#ifdef CRO_USE_CPP
    cpp_body field_menu_bound_reference_at_00e770_uint32, 0x28
    .set .Lloc_00e794, sub_00e770 + 0x24
#else
    ldrb r2, [r0, #229]
    cmp r2, #1
    bne .Lloc_00e794
    cmp r1, #9
    bhi .Lloc_00e794
    mov r2, #0
    str r1, [r0, #204]
    mov r1, r2
    b sub_006c88

@ File offset 0xe794.
.Lloc_00e794:
    bx lr
#endif

@ File offset 0xe798.
.type sub_00e798, %function
sub_00e798:
    cmp r1, #21
    cmpne r1, #22
    beq .Lloc_00e7b0
    cmp r1, #23
    cmpne r1, #24
    bne .Lloc_00e7bc

@ File offset 0xe7b0.
.Lloc_00e7b0:
    sub r1, r1, #21
    and r1, r1, #255
    b .Lloc_00df90

@ File offset 0xe7bc.
.Lloc_00e7bc:
    bx lr

@ File offset 0xe7c0.
.type sub_00e7c0, %function
sub_00e7c0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldrb r0, [r0, #234]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00e834
    mov r0, r4
    bl import_veneer_0001f8
    mov r8, #0
    mov r7, #128
    stm sp, {r7, r8}
    ldr r1, [r4, #136]
    mov r6, r0
    mov r3, r8
    mov r2, r5
    bl import_veneer_000398
    stm sp, {r7, r8}
    ldr r0, [r4, #196]
    ldr r1, [r4, #136]
    mov r3, #1
    mov r2, r5
    bl import_veneer_000ae0
    stm sp, {r7, r8}
    ldr r1, [r4, #136]
    mov r3, #1
    mov r2, r5
    mov r0, r6
    bl import_veneer_000398

@ File offset 0xe834.
.Lloc_00e834:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe83c.
.type sub_00e83c, %function
sub_00e83c:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldr r0, [r4, #196]
    bl import_veneer_000a10
    ldrb r0, [r4, #229]
    mov r5, #3
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0xe860.
.type sub_00e860, %function
sub_00e860:
    pop {r4, r5, r6, pc}

@ File offset 0xe864.
.Lloc_00e864:
    .fill 0x4, 1, 0x00

@ File offset 0xe868.
.Lloc_00e868:
    .fill 0x4, 1, 0x00

@ File offset 0xe86c.
.Lloc_00e86c:
    .fill 0x4, 1, 0x00

@ File offset 0xe870.
.Lloc_00e870:
    .fill 0x4, 1, 0x00

@ File offset 0xe874.
.Lloc_00e874:
    .fill 0x4, 1, 0x00

@ File offset 0xe878.
.type sub_00e878, %function
sub_00e878:
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0003b0
    mov r0, r4
    nop {0}
    bl import_veneer_0001f8
    mov r2, #1
    mov r1, #0
    bl import_veneer_000940
    ldr r0, [r4, #196]
    mov r2, #3
    mov r1, #1
    bl import_veneer_0009b0
    mov r0, #1
    strb r0, [r4, #229]
    pop {r4, r5, r6, pc}

@ File offset 0xe8b8.
.type sub_00e8b8, %function
sub_00e8b8:
    ldr r0, [r4, #168]
    ldrb r1, [r4, #216]
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    strb r5, [r4, #229]
    pop {r4, r5, r6, pc}

@ File offset 0xe8d4.
.type sub_00e8d4, %function
sub_00e8d4:
    ldr r0, [r4, #168]
    ldrb r1, [r4, #216]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
    strb r5, [r4, #229]
    pop {r4, r5, r6, pc}

@ File offset 0xe8f0.
.type sub_00e8f0, %function
sub_00e8f0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #52
    bl import_veneer_0001f8
    mov r1, #0
    str r0, [sp, #32]
    bl import_veneer_000200
    str r0, [sp, #4]
    ldr r0, [sp, #32]
    mov r1, #0
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #28]
    ldr r0, [sp, #32]
    bl import_veneer_0009b8
    str r0, [sp, #12]
    mov r0, r5
    bl import_veneer_000560
    str r0, [sp, #8]
    ldr r0, [r5, #212]
    mov r4, #0
    cmp r0, #0
    bls .Lloc_00eadc
    ldr fp, .Lloc_00eb48
    vldr s17, .Lliteral_00eb40
    vldr s16, .Lliteral_00eb44
    add r9, r5, #141

@ File offset 0xe964.
.Lloc_00e964:
    ldr r0, .Lloc_00eb4c
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #4]
    bl import_veneer_000210
    vmov s1, r4
    vmov.f32 s0, s16
    ldr r3, [r0, #28]
    ldr r1, [r0, #36]
    mov r7, r0
    str r3, [r0, #28]
    vcvt.f32.u32 s1, s1
    add r2, r0, #68
    add r6, r5, r4
    vmls.f32 s0, s1, s17
    vstr s0, [r0, #32]
    str r1, [r0, #36]
    ldrb r0, [r0, #68]
    and r0, r0, #239
    orr r0, r0, #16
    strb r0, [r2]
    ldrb r0, [r6, #217]
    ldrb r0, [r0, r9]
    cmp r0, #0
    beq .Lloc_00e9d4
    ldr r0, [sp, #8]
    mov r2, #1
    mov r1, r4
    bl import_veneer_0007e0

@ File offset 0xe9d4.
.Lloc_00e9d4:
    ldrb r0, [r6, #217]
    ldr sl, .Lloc_00eb50
    ldr r2, [sp, #12]
    add r1, sl, r0, lsl #3
    ldr r0, [r5, #188]
    ldr r1, [r1, #4]
    bl import_veneer_000730
    ldr r0, [sp, #4]
    add r3, sp, #28
    mov r2, #41
    mov r1, r7
    bl import_veneer_000218
    ldr r1, [sp, #12]
    mov r2, #10
    bl import_veneer_000c10
    mov r0, #0
    str r0, [sp]
    ldrb r0, [r6, #217]
    add r8, fp, r4, lsl #3
    mov r3, #0
    ldr r2, [r8, #4]
    add r0, sl, r0, lsl #3
    mov r1, r3
    vldr s0, [r0]
    ldr r0, [sp, #32]
    vcvt.f32.u32 s0, s0
    bl import_veneer_0006f0
    ldr r0, [sp, #4]
    add r3, sp, #28
    mov r2, #46
    mov r1, r7
    bl import_veneer_000270
    mov r7, r0
    ldrb r1, [r6, #217]
    ldr r0, [r5, #156]
    bl import_veneer_000c20
    ldrb r2, [r7, #68]
    mov r1, r0
    mov sl, #1
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r7, #68]
    str sl, [sp]
    ldr r2, [r8]
    ldr r0, [sp, #32]
    mov r3, sl
    mov r1, #0
    bl import_veneer_000240
    ldrb r1, [r6, #217]
    ldr r0, [r5, #156]
    bl import_veneer_000c00
    mov r6, r0
    mov r0, r5
    bl import_veneer_0001f8
    ldr r2, .Lloc_00eb54
    add r1, r4, r4, lsl #2
    str sl, [sp]
    add r1, r2, r1, lsl #2
    mov r3, #1
    ldr r2, [r1, r6, lsl #2]
    mov r1, #0
    bl import_veneer_000240
    ldr r0, [r5, #212]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_00e964

@ File offset 0xeadc.
.Lloc_00eadc:
    cmp r0, #10
    mov r4, r0
    bcs .Lloc_00eb0c

@ File offset 0xeae8.
.Lloc_00eae8:
    ldr r0, [sp, #8]
    mov r1, r4
    bl import_veneer_0007e8
    ldr r0, [sp, #8]
    add r1, r4, #10
    bl import_veneer_0007e8
    add r4, r4, #1
    cmp r4, #10
    bcc .Lloc_00eae8

@ File offset 0xeb0c.
.Lloc_00eb0c:
    ldr r0, [r5, #160]
    bl import_veneer_000c28
    mov r2, #0
    str r0, [r5, #204]
    mov r1, r2
    mov r0, r5
    bl sub_006c88
    add r0, sp, #28
    nop {0}
    bl import_veneer_000248
    add sp, sp, #52
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xeb40.
.Lliteral_00eb40:
    .word 0x41f00000

@ File offset 0xeb44.
.Lliteral_00eb44:
    .word 0x42ce0000

@ File offset 0xeb48.
.Lloc_00eb48:
    .fill 0x4, 1, 0x00

@ File offset 0xeb4c.
.Lloc_00eb4c:
    .fill 0x4, 1, 0x00

@ File offset 0xeb50.
.Lloc_00eb50:
    .fill 0x4, 1, 0x00

@ File offset 0xeb54.
.Lloc_00eb54:
    .fill 0x4, 1, 0x00

@ File offset 0xeb58.
.type sub_00eb58, %function
sub_00eb58:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrh r0, [r0, #232]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00eb7c
    cmp r0, #1
    bne .Lloc_00ecc8
    b .Lloc_00ec5c

@ File offset 0xeb7c.
.Lloc_00eb7c:
    strb r5, [r4, #234]
    ldr r0, [r4]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_00ecc8
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_00ebd0
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_00ebd0
    bl import_veneer_000a68
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r5, [r4, #208]

@ File offset 0xebd0.
.Lloc_00ebd0:
    ldr r0, [r4, #196]
    bl import_veneer_000ad8
    cmp r0, #0
    nop {0}
    beq .Lloc_00ecc4
    mov r0, r4
    bl import_veneer_000450
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_00ec0c
    bl import_veneer_000458
    nop {0}
    nop {0}
    bl import_veneer_000438
    str r5, [r4, #192]

@ File offset 0xec0c.
.Lloc_00ec0c:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_00ec28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #188]

@ File offset 0xec28.
.Lloc_00ec28:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_00ec44
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #184]

@ File offset 0xec44.
.Lloc_00ec44:
    mov r1, #0
    mov r0, r4
    bl sub_00e3d8
    ldrh r0, [r4, #232]
    add r0, r0, #1
    strh r0, [r4, #232]

@ File offset 0xec5c.
.Lloc_00ec5c:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_00ec9c
    bl import_veneer_000a70
    cmp r0, #0
    nop {0}
    beq .Lloc_00ecc8
    ldr r0, [r4, #196]
    bl import_veneer_000a78
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_00ec9c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #196]

@ File offset 0xec9c.
.Lloc_00ec9c:
    ldr r0, [r4, #172]
    bl import_veneer_000460
    ldr r0, [r4, #180]
    nop {0}
    bl import_veneer_000460
    ldr r0, [r4, #176]
    nop {0}
    bl import_veneer_000460
    mov r0, #1
    strh r5, [r4, #232]

@ File offset 0xecc4.
.Lloc_00ecc4:
    pop {r4, r5, r6, pc}

@ File offset 0xecc8.
.Lloc_00ecc8:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xecd0.
.type sub_00ecd0, %function
sub_00ecd0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r8, r2
    mov r7, r3
    vpush {d8}
    ldr r2, [r1, #20]
    ldr r6, [sp, #36]
    vldr s16, [sp, #32]
    mov r3, r2
    bl import_veneer_000478
    ldr r2, .Lloc_00ee10
    mov r5, r0
    add r0, r0, #140
    add r3, r2, #108
    str r2, [r5]
    add r2, r5, #128
    mov r1, r7
    stm r2, {r3, r4, r8}
    bl sub_00fef0
    vstr s16, [r5, #148]
    ldr r1, [r6]
    mov r4, #0
    mov r0, #255
    str r1, [r5, #152]
    str r4, [r5, #156]
    str r4, [r5, #160]
    str r4, [r5, #164]
    str r4, [r5, #168]
    str r4, [r5, #172]
    str r4, [r5, #176]
    str r4, [r5, #180]
    str r4, [r5, #184]
    str r4, [r5, #188]
    str r4, [r5, #192]
    str r4, [r5, #196]
    str r4, [r5, #200]
    str r4, [r5, #204]
    str r4, [r5, #208]
    str r4, [r5, #212]
    strb r0, [r5, #216]
    strb r0, [r5, #227]
    strb r4, [r5, #228]
    strb r4, [r5, #229]
    strb r4, [r5, #230]
    mov r1, #1
    strh r4, [r5, #232]
    strb r1, [r5, #234]
    bl import_veneer_000220
    ldr r0, [r0, #36]
    ldr r7, .Lloc_00ee14
    add r6, r5, #217
    ldr r1, [r0, #4]
    add r1, r1, #14336
    add r1, r1, #148
    str r1, [r5, #156]
    ldr r1, [r0, #56]
    str r1, [r5, #160]
    ldr r0, [r0, #4]
    str r4, [r5, #212]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [r5, #164]

@ File offset 0xedc8.
.Lloc_00edc8:
    ldr r1, [r7, r4, lsl #2]
    ldr r0, [r5, #164]
    uxth r1, r1
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    beq .Lloc_00edf8
    ldr r0, [r5, #212]
    strb r4, [r0, r6]
    ldr r0, [r5, #212]
    add r1, r0, #1
    str r1, [r5, #212]

@ File offset 0xedf8.
.Lloc_00edf8:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_00edc8
    vpop {d8}
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xee10.
.Lloc_00ee10:
    .fill 0x4, 1, 0x00

@ File offset 0xee14.
.Lloc_00ee14:
    .fill 0x4, 1, 0x00

@ File offset 0xee18.
.type sub_00ee18, %function
sub_00ee18:
    ldr r1, .Lloc_00ee54
    push {r4, lr}
    mov r4, r0
    add r2, r1, #108
    str r1, [r0]
    str r2, [r0, #128]
    ldr r1, [r0, #204]
    ldr r0, [r0, #160]
    bl import_veneer_000c30
    add r0, r4, #152
    bl import_veneer_000248
    sub r0, r0, #152
    bl import_veneer_000488
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0xee54.
.Lloc_00ee54:
    .fill 0x4, 1, 0x00

@ File offset 0xee58.
.type sub_00ee58, %function
sub_00ee58:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_sequence_at_00ee58_uint32, 0x3c
    .set .Lloc_00ee90, sub_00ee58 + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00ee90
    add r1, r0, #108
    str r0, [r4]
    str r1, [r4, #128]
    ldr r0, [r4, #160]
    ldr r1, [r4, #204]
    bl import_veneer_000c30
    add r0, r4, #152
    bl import_veneer_000248
    pop {r4, lr}
    sub r0, r0, #152
    b import_veneer_000488

@ File offset 0xee90.
.Lloc_00ee90:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xee94.
.type sub_00ee94, %function
sub_00ee94:
#ifdef CRO_USE_CPP
    cpp_body field_menu_return_1_at_0054d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xee9c.
.type sub_00ee9c, %function
sub_00ee9c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_return_1_at_0054d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xeea4.
.type sub_00eea4, %function
sub_00eea4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_return_1_at_0054d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xeeac.
.type sub_00eeac, %function
sub_00eeac:
#ifdef CRO_USE_CPP
    cpp_body field_menu_return_1_at_0054d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xeeb4.
.type sub_00eeb4, %function
sub_00eeb4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_return_1_at_0054d0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xeebc.
.type sub_00eebc, %function
sub_00eebc:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeec0.
.type sub_00eec0, %function
sub_00eec0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeec4.
.type sub_00eec4, %function
sub_00eec4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeec8.
.type sub_00eec8, %function
sub_00eec8:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeecc.
.type sub_00eecc, %function
sub_00eecc:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeed0.
.type sub_00eed0, %function
sub_00eed0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeed4.
.type sub_00eed4, %function
sub_00eed4:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeed8.
.type sub_00eed8, %function
sub_00eed8:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xeedc.
.type sub_00eedc, %function
sub_00eedc:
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

@ Export _ZN3btl8BgSystem8IsEnalbeEv
@ File offset 0xef0c.
.type sub_00ef0c, %function
sub_00ef0c:
.Lloc_00ef0c:
_ZN3btl8BgSystem8IsEnalbeEv:
    ldrsb r0, [r0, #32]
    bx lr

@ Export _ZN3btl8BgSystem9IsVisibleEv
@ File offset 0xef14.
.type sub_00ef14, %function
sub_00ef14:
.Lloc_00ef14:
_ZN3btl8BgSystem9IsVisibleEv:
    ldrsb r0, [r0, #33]
    bx lr

@ File offset 0xef1c.
.type sub_00ef1c, %function
sub_00ef1c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xef20.
.type sub_00ef20, %function
sub_00ef20:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xef24.
.type sub_00ef24, %function
sub_00ef24:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00ef58
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00ef4c
    bl import_veneer_000460
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0xef4c.
.Lloc_00ef4c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0xef58.
.Lloc_00ef58:
    .fill 0x4, 1, 0x00

@ File offset 0xef5c.
.type sub_00ef5c, %function
sub_00ef5c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_00ef8c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00ef84
    bl import_veneer_000460
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0xef84.
.Lloc_00ef84:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xef8c.
.Lloc_00ef8c:
    .fill 0x4, 1, 0x00

@ File offset 0xef90.
.type sub_00ef90, %function
sub_00ef90:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #224
    mov r4, r0
    ldrb r0, [r0, #4]
    ldr r8, [sp, #248]
    mov r7, r1
    cmp r0, #0
    mov r5, r2
    mov r6, r3
    beq .Lloc_00efd4
    add sp, sp, #224
    mov r3, #0
    pop {r4, r5, r6, r7, r8, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000490

@ File offset 0xefd4.
.Lloc_00efd4:
    ldr r0, [r6, #4]
    add r0, r0, #3744
    bl import_veneer_000b78
    str r0, [r4]
    add r0, r4, #20
    str r7, [r4, #12]
    stm r0, {r5, r8}
    ldr r0, [r5, #12]
    str r0, [r4, #16]
    mov r0, #11
    bl import_veneer_000c38
    mov r8, r0
    ldr r1, [r4, #16]
    add r0, sp, #108
    bl sub_006bbc
    mov r2, #108
    add r1, sp, #108
    mov r0, sp
    bl import_veneer_000680
    ldr r1, .Lloc_00f0c0
    ldr r0, [r4]
    ldr r2, [sp, #32]
    ldr r3, [r1, r0, lsl #2]
    mov r1, r8
    add r0, r5, #452
    mov r7, r3
    bl import_veneer_000c40
    mov r2, r7
    mov r1, r8
    add r0, r5, #424
    bl import_veneer_000c48
    ldr r1, .Lloc_00f0c4
    ldr r0, [r4]
    ldr r2, [r1, r0, lsl #2]
    ldr r0, [r4, #20]
    mov r1, #2
    bl import_veneer_000c50
    ldr r5, [r4, #20]
    mov r0, #11
    bl import_veneer_000c38
    ldr r3, .Lloc_00f0c8
    ldr r2, [r4]
    mov r1, r0
    add r0, r5, #424
    ldr r2, [r3, r2, lsl #2]
    bl import_veneer_000c48
    ldr r0, [r4, #24]
    ldr r2, [r4, #12]
    mov r3, #0
    mov r1, #51
    bl import_veneer_000c58
    ldr r0, [r6, #4]
    mov r1, #1
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [r4, #32]
    strb r1, [r4, #4]
    add sp, sp, #224
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf0c0.
.Lloc_00f0c0:
    .fill 0x4, 1, 0x00

@ File offset 0xf0c4.
.Lloc_00f0c4:
    .fill 0x4, 1, 0x00

@ File offset 0xf0c8.
.Lloc_00f0c8:
    .fill 0x4, 1, 0x00

@ File offset 0xf0cc.
.type sub_00f0cc, %function
sub_00f0cc:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #340
    mov r6, #0
    ldrb r0, [r0, #4]
    cmp r0, #1
    beq .Lloc_00f100
    cmp r0, #0
    movne r6, #1
    beq .Lloc_00f2e0

@ File offset 0xf0f4.
.Lloc_00f0f4:
    add sp, sp, #340
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf100.
.Lloc_00f100:
    add r1, r4, #16
    mov r5, #1
    ldm r1, {r1, r7}
    add r0, sp, #120
    bl sub_006bbc
    mov r2, #108
    add r1, sp, #120
    add r0, sp, #8
    bl import_veneer_000680
    ldr r9, .Lloc_00f300
    ldr r0, [r4]
    ldr r1, [sp, #40]
    ldr r8, [r9, r0, lsl #2]
    add r0, r7, #452
    mov r2, r8
    bl import_veneer_000c60
    cmp r0, #0
    nop {0}
    beq .Lloc_00f164
    mov r1, r8
    add r0, r7, #424
    bl import_veneer_000c68
    cmp r0, #0
    nop {0}
    bne .Lloc_00f168

@ File offset 0xf164.
.Lloc_00f164:
    mov r5, #0

@ File offset 0xf168.
.Lloc_00f168:
    ldr r8, .Lloc_00f304
    ldr r1, [r4]
    ldr r0, [r4, #20]
    ldr r1, [r8, r1, lsl #2]
    add r0, r0, #424
    bl import_veneer_000c70
    ldr r7, .Lloc_00f308
    ldr r1, [r4]
    cmp r0, #0
    ldr r0, [r4, #20]
    moveq r5, #0
    ldr r1, [r7, r1, lsl #2]
    add r0, r0, #424
    bl import_veneer_000c68
    cmp r0, #0
    ldr r0, [r4, #24]
    moveq r5, #0
    mov r1, #51
    bl import_veneer_000c78
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_00f0f4
    ldr fp, .Lloc_00f30c
    ldr r5, [r4, #20]
    mov r0, #11
    ldr sl, [fp]
    bl import_veneer_000c38
    str r0, [sp, #116]
    ldr r1, [r4, #16]
    add r0, sp, #228
    bl sub_006bbc
    mov r2, #108
    add r1, sp, #228
    mov r0, sp
    bl import_veneer_000680
    ldr r0, [r4]
    ldr r3, [sp, #32]
    ldr r2, [sp, #116]
    mov r1, sl
    ldr r6, [r9, r0, lsl #2]
    add r0, r5, #452
    str r6, [sp]
    bl import_veneer_000c80
    ldr r2, [sp, #116]
    mov r3, r6
    mov r1, sl
    add r0, r5, #424
    bl import_veneer_000c88
    ldr r0, [r4]
    ldr r1, [r8, r0, lsl #2]
    ldr r0, [r4, #20]
    bl import_veneer_000c90
    ldr r6, [fp]
    ldr r5, [r4, #20]
    mov r0, #11
    bl import_veneer_000c38
    ldr r1, [r4]
    mov r2, r0
    add r0, r5, #424
    ldr r3, [r7, r1, lsl #2]
    mov r1, r6
    bl import_veneer_000c88
    ldr r0, [r4, #16]
    mov r5, #0
    ldr r0, [r0, #1184]
    cmp r0, #0
    bne .Lloc_00f2b0
    ldr r0, [r4, #32]
    ldr r1, .Lliteral_00f310
    bl import_veneer_000358
    cmp r0, #0
    moveq r0, #1
    bne .Lloc_00f2b0
    str r5, [sp, #4]
    ldr r1, [r4]
    add r3, sp, #4
    mov r2, #0
    ldr r1, [r8, r1, lsl #2]
    strd r0, [sp]
    ldr r0, [r4, #20]
    ldr r1, [r4, #16]
    bl import_veneer_000c98

@ File offset 0xf2b0.
.Lloc_00f2b0:
    mov r0, #4
    str r0, [sp]
    ldr r0, [r4, #24]
    ldr r2, [r4, #16]
    mov r3, #0
    mov r1, #51
    bl import_veneer_000ca0
    mov r1, #2
    str r0, [r4, #28]
    mov r6, #1
    strb r1, [r4, #4]
    b .Lloc_00f0f4

@ File offset 0xf2e0.
.Lloc_00f2e0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_00f0f4

@ File offset 0xf300.
.Lloc_00f300:
    .fill 0x4, 1, 0x00

@ File offset 0xf304.
.Lloc_00f304:
    .fill 0x4, 1, 0x00

@ File offset 0xf308.
.Lloc_00f308:
    .fill 0x4, 1, 0x00

@ Import _ZN6System6GflUse23m_pEventDeviceAllocatorE (VA 0x0063e980)
@ File offset 0xf30c.
.Lloc_00f30c:
    .fill 0x4, 1, 0x00

@ File offset 0xf310.
.Lliteral_00f310:
    .word 0x00000c69

@ File offset 0xf314.
.type sub_00f314, %function
sub_00f314:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    mov r6, #1
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00f480

@ File offset 0xf334.
.Lloc_00f334:
    .fill 0x4, 1, 0x00

@ File offset 0xf338.
.Lloc_00f338:
    .fill 0x4, 1, 0x00

@ File offset 0xf33c.
.Lloc_00f33c:
    .fill 0x4, 1, 0x00

@ File offset 0xf340.
.Lloc_00f340:
    .fill 0x4, 1, 0x00

@ File offset 0xf344.
.Lloc_00f344:
    .fill 0x4, 1, 0x00

@ File offset 0xf348.
.Lloc_00f348:
    .fill 0x4, 1, 0x00

@ File offset 0xf34c.
.Lloc_00f34c:
    .fill 0x4, 1, 0x00

@ File offset 0xf350.
.type sub_00f350, %function
sub_00f350:
    mov r0, r4
    bl sub_00f0cc
    cmp r0, #0
    strne r6, [r4, #8]
    beq .Lloc_00f480

@ File offset 0xf364.
.type sub_00f364, %function
sub_00f364:
    ldr r1, .Lloc_00f498
    ldr r0, [r4]
    mov r3, #0
    ldr r2, [r1, r0, lsl #2]
    sub r1, r1, #40
    ldr r1, [r1, r0, lsl #2]
    mov r0, r4
    bl sub_006a84
    mov r0, #2
    nop {0}
    b .Lloc_00f47c

@ File offset 0xf390.
.type sub_00f390, %function
sub_00f390:
    mov r0, r4
    bl sub_00f4a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f480
    ldr r1, .Lloc_00f49c
    ldr r0, [r4]
    mov r3, #1
    ldr r2, [r1, r0, lsl #2]
    sub r1, r1, #40
    ldr r1, [r1, r0, lsl #2]
    mov r0, r4
    bl sub_006a84
    mov r0, #3
    str r0, [r4, #8]

@ File offset 0xf3cc.
.type sub_00f3cc, %function
sub_00f3cc:
    cmp r5, #0
    beq .Lloc_00f480
    ldr r1, .Lloc_00f4a0
    ldr r0, [r4]
    mov r3, #2
    ldr r2, [r1, r0, lsl #2]
    sub r1, r1, #40
    ldr r1, [r1, r0, lsl #2]
    mov r0, r4
    bl sub_006a84
    mov r0, #4
    nop {0}
    b .Lloc_00f47c

@ File offset 0xf400.
.type sub_00f400, %function
sub_00f400:
    mov r0, r4
    bl sub_00f4a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f480
    ldr r0, [r4, #28]
    cmp r0, #0
    blne import_veneer_000ca8
    ldr r0, [r4, #16]
    mov r5, #0
    ldr r0, [r0, #1184]
    cmp r0, #0
    bne .Lloc_00f460
    ldr r0, [r4, #32]
    ldr r1, .Lliteral_00f4a4
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    bne .Lloc_00f460
    mov r3, #0
    ldr r0, [r4, #16]
    mov r2, r3
    mov r1, r3
    bl import_veneer_000cb0

@ File offset 0xf460.
.Lloc_00f460:
    ldr r1, [r4, #28]
    cmp r1, #0
    beq .Lloc_00f478
    ldr r0, [r4, #24]
    bl import_veneer_000cb8
    str r5, [r4, #28]

@ File offset 0xf478.
.Lloc_00f478:
    mov r0, #5

@ File offset 0xf47c.
.Lloc_00f47c:
    str r0, [r4, #8]

@ File offset 0xf480.
.Lloc_00f480:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xf488.
.type sub_00f488, %function
sub_00f488:
    mov r0, #6
    b .Lloc_00f47c

@ File offset 0xf490.
.type sub_00f490, %function
sub_00f490:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xf498.
.Lloc_00f498:
    .fill 0x4, 1, 0x00

@ File offset 0xf49c.
.Lloc_00f49c:
    .fill 0x4, 1, 0x00

@ File offset 0xf4a0.
.Lloc_00f4a0:
    .fill 0x4, 1, 0x00

@ File offset 0xf4a4.
.Lliteral_00f4a4:
    .word 0x00000c69

@ File offset 0xf4a8.
.type sub_00f4a8, %function
sub_00f4a8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #4]
    cmp r0, #3
    movne r0, #1
    bne .Lloc_00f554
    ldr r0, [r4, #16]
    mov r5, #1
    ldr r0, [r0, #1184]
    cmp r0, #0
    bne .Lloc_00f520
    ldr r0, [r4, #32]
    ldr r1, .Lliteral_00f558
    bl import_veneer_000358
    cmp r0, #0
    bne .Lloc_00f520
    ldr r0, [r4, #16]
    mov r2, #31
    mov r1, #0
    ldr r0, [r0, #248]
    bl import_veneer_000cc0
    mov r5, r0
    ldr r0, [r4, #16]
    mov r2, #31
    mov r1, #0
    ldr r0, [r0, #1124]
    ldr r0, [r0, #160]
    bl import_veneer_000cc0
    cmp r0, #0
    moveq r5, #0

@ File offset 0xf520.
.Lloc_00f520:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_00f544
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_00f550

@ File offset 0xf544.
.Lloc_00f544:
    cmp r5, #0
    movne r0, #2
    strbne r0, [r4, #4]

@ File offset 0xf550.
.Lloc_00f550:
    mov r0, r5

@ File offset 0xf554.
.Lloc_00f554:
    pop {r4, r5, r6, pc}

@ File offset 0xf558.
.Lliteral_00f558:
    .word 0x00000c69

@ File offset 0xf55c.
.type sub_00f55c, %function
sub_00f55c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #220
    ldrb r0, [r0, #4]
    cmp r0, #1
    bne .Lloc_00f588
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490

@ File offset 0xf588.
.Lloc_00f588:
    ldrb r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00f6c4
    ldr r0, [r4, #24]
    ldr r2, [r4, #12]
    mov r3, #0
    mov r1, #51
    bl import_veneer_000cc8
    ldr r0, [r4, #16]
    mov r7, #0
    ldr r0, [r0, #1184]
    cmp r0, #0
    bne .Lloc_00f5f4
    ldr r0, [r4, #32]
    ldr r1, .Lliteral_00f6cc
    bl import_veneer_000358
    cmp r0, #0
    nop {0}
    bne .Lloc_00f5f4
    ldr r1, [r4, #16]
    mov r3, #31
    ldr r0, [r1, #248]
    ldr r1, [r1, #252]
    ldr r2, [r0]
    ldr ip, [r2, #44]
    mov r2, #0
    blx ip

@ File offset 0xf5f4.
.Lloc_00f5f4:
    add r1, r4, #16
    mov r0, sp
    ldm r1, {r1, r5}
    bl sub_006bbc
    mov r2, #108
    mov r1, sp
    add r0, sp, #108
    bl import_veneer_000680
    ldr r2, .Lloc_00f6d0
    ldr r0, [r4]
    ldr r1, [sp, #140]
    ldr r2, [r2, r0, lsl #2]
    add r0, r5, #452
    mov r6, r2
    bl import_veneer_000cd0
    mov r1, r6
    add r0, r5, #424
    bl import_veneer_000cd8
    ldr r1, .Lloc_00f6d4
    ldr r0, [r4]
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r4, #20]
    add r0, r0, #424
    bl import_veneer_000cd8
    ldr r1, .Lloc_00f6d8
    ldr r0, [r4]
    mvn r2, #0
    ldr r1, [r1, r0, lsl #2]
    ldr r0, [r4, #20]
    ldr r3, [r0, #412]
    cmp r3, #0
    blt .Lloc_00f680
    cmp r3, r1
    streq r2, [r0, #412]
    beq .Lloc_00f6b8

@ File offset 0xf680.
.Lloc_00f680:
    ldr r3, [r0, #416]
    cmp r3, #0
    blt .Lloc_00f698
    cmp r3, r1
    streq r2, [r0, #416]
    beq .Lloc_00f6b8

@ File offset 0xf698.
.Lloc_00f698:
    ldr r3, [r0, #420]
    cmp r3, #0
    blt .Lloc_00f6b0
    cmp r3, r1
    streq r2, [r0, #420]
    beq .Lloc_00f6b8

@ File offset 0xf6b0.
.Lloc_00f6b0:
    add r0, r0, #424
    bl import_veneer_000ce0

@ File offset 0xf6b8.
.Lloc_00f6b8:
    str r7, [r4, #20]
    str r7, [r4, #16]
    strb r7, [r4, #4]

@ File offset 0xf6c4.
.Lloc_00f6c4:
    add sp, sp, #220
    pop {r4, r5, r6, r7, pc}

@ File offset 0xf6cc.
.Lliteral_00f6cc:
    .word 0x00000c69

@ File offset 0xf6d0.
.Lloc_00f6d0:
    .fill 0x4, 1, 0x00

@ File offset 0xf6d4.
.Lloc_00f6d4:
    .fill 0x4, 1, 0x00

@ File offset 0xf6d8.
.Lloc_00f6d8:
    .fill 0x4, 1, 0x00

@ File offset 0xf6dc.
.type sub_00f6dc, %function
sub_00f6dc:
#ifdef CRO_USE_CPP
    cpp_body field_menu_clear_fields_at_00f6dc, 28
#else
    mov r1, #0
    strb r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0xf6f8.
.type sub_00f6f8, %function
sub_00f6f8:
#ifdef CRO_USE_CPP
    cpp_body field_menu_call_and_return_value_at_00f6f8, 0x14
#else
    push {r4, lr}
    mov r4, r0
    bl sub_00f55c
    mov r0, r4
    pop {r4, pc}
#endif

@ File offset 0xf70c.
.type sub_00f70c, %function
sub_00f70c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_return_0_at_00f70c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xf714.
.type sub_00f714, %function
sub_00f714:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_adjusted_at_00f714, 0x8
#else
    add r0, r0, #8
    b import_veneer_000290
#endif

@ File offset 0xf71c.
.type sub_00f71c, %function
sub_00f71c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_initialize_and_forward_write_at_00f71c, 0x20
    .set .Lloc_00f738, sub_00f71c + 0x1c
#else
    ldr r1, .Lloc_00f738
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_0002e0
    pop {r4, lr}
    sub r0, r0, #8
    b import_veneer_000438

@ File offset 0xf738.
.Lloc_00f738:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xf73c.
.type sub_00f73c, %function
sub_00f73c:
#ifdef CRO_USE_CPP
    cpp_body field_menu_write_fields_return_at_00f73c, 0x1c
    .set .Lloc_00f754, sub_00f73c + 0x18
#else
    ldr r1, .Lloc_00f754
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_0002e0
    sub r0, r0, #8
    pop {r4, pc}

@ File offset 0xf754.
.Lloc_00f754:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xf758.
.type sub_00f758, %function
sub_00f758:
#ifdef CRO_USE_CPP
    cpp_body field_menu_add_constant_at_00f758, 8
#else
    add r0, r0, #8
    bx lr
#endif

@ File offset 0xf760.
.type sub_00f760, %function
sub_00f760:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_adjusted_at_00f760, 0x8
#else
    add r0, r0, #8
    b import_veneer_000ce8
#endif

@ File offset 0xf768.
.type sub_00f768, %function
sub_00f768:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_adjusted_at_00f768, 0x8
#else
    add r0, r0, #8
    b import_veneer_0002c8
#endif

@ File offset 0xf770.
.type sub_00f770, %function
sub_00f770:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_adjusted_at_00f770, 0x8
#else
    add r0, r0, #8
    b import_veneer_0002c0
#endif

@ File offset 0xf778.
.type sub_00f778, %function
sub_00f778:
#ifdef CRO_USE_CPP
    cpp_body field_menu_forward_adjusted_at_00f778, 0x8
#else
    add r0, r0, #8
    b import_veneer_000cf0
#endif

@ File offset 0xf780.
.type sub_00f780, %function
sub_00f780:
    push {r4, lr}
    sub r4, r0, #128
    mov r0, r1
    ldrb r1, [r4, #233]
    cmp r1, #9
    bne .Lloc_00f7c4
    mov r2, #0
    mov r1, #48
    bl import_veneer_0001d8
    cmp r0, #0
    beq .Lloc_00f7c4
    ldrb r0, [r4, #224]
    cmp r0, #0
    moveq r0, #10
    strbeq r0, [r4, #233]
    mov r0, #0
    pop {r4, pc}

@ File offset 0xf7c4.
.Lloc_00f7c4:
    mov r0, #1
    pop {r4, pc}

@ File offset 0xf7cc.
.type sub_00f7cc, %function
sub_00f7cc:
    sub r0, r0, #128
    ldrb r1, [r0, #233]
    cmp r1, #9
    bne .Lloc_00f7fc
    cmp r2, #0
    beq .Lloc_00f7fc
    ldrb r1, [r0, #224]
    cmp r1, #0
    moveq r1, #10
    strbeq r1, [r0, #233]
    mov r0, #0
    bx lr

@ File offset 0xf7fc.
.Lloc_00f7fc:
    mov r0, #1
    bx lr

@ File offset 0xf804.
.type sub_00f804, %function
sub_00f804:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #54]
    mov r5, r1
    cmp r0, #0
    ldrbeq r0, [r4, #160]
    cmpeq r0, #2
    beq .Lloc_00f82c

@ File offset 0xf824.
.Lloc_00f824:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xf82c.
.Lloc_00f82c:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_00f874
    ldr r0, [r4, #168]
    cmp r0, #0
    cmpne r0, #1
    bne .Lloc_00f824
    mov r0, r4
    bl import_veneer_000560
    mov r1, #0
    nop {0}
    bl import_veneer_000568
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xf874.
.Lloc_00f874:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000570
    cmp r0, #0
    nop {0}
    beq .Lloc_00f824
    mov r2, #1
    mov r1, #0
    strb r2, [r4, #182]
    mov r0, r1
    str r1, [r4, #192]
    pop {r4, r5, r6, pc}

@ File offset 0xf8a8.
.type sub_00f8a8, %function
sub_00f8a8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    sub r4, r0, #128
    mov r6, r1
    mov r5, r2
    ldr r0, [r0, #-128]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    mov r9, #1
    movne r0, r9
    bne .Lloc_00f984
    mov r0, r6
    bl import_veneer_0005a0
    mov r0, r6
    bl import_veneer_0005a8
    mov r0, r4
    bl import_veneer_0001f8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000200
    mov r8, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_000208
    ldr r0, [r0]
    mov r1, #49
    str r0, [sp]
    mov r0, r8
    bl import_veneer_000210
    mov r1, r0
    mov r3, sp
    mov r2, #9
    mov r0, r8
    bl import_veneer_000580
    mov r7, r0
    mov r0, r4
    bl import_veneer_0001f8
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_0005b0
    cmp r0, #0
    beq .Lloc_00f964
    ldr r0, [r4, #192]
    cmp r0, #3
    bcs .Lloc_00f978

@ File offset 0xf964.
.Lloc_00f964:
    cmp r5, #0
    beq .Lloc_00f978
    mov r0, #0
    strb r9, [r4, #182]
    str r0, [r4, #192]

@ File offset 0xf978.
.Lloc_00f978:
    mov r0, sp
    bl import_veneer_000248
    mov r0, r9

@ File offset 0xf984.
.Lloc_00f984:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xf988.
.type sub_00f988, %function
sub_00f988:
    sub r0, r0, #128
    ldrb r2, [r0, #182]
    cmp r2, #0
    ldrbeq r2, [r0, #160]
    cmpeq r2, #2
    movne r0, #1
    bne .Lloc_00f9b4
    cmp r1, #0
    moveq r1, #3
    strbeq r1, [r0, #160]
    mov r0, #0

@ File offset 0xf9b4.
.Lloc_00f9b4:
    bx lr

@ File offset 0xf9b8.
.type sub_00f9b8, %function
sub_00f9b8:
#ifdef CRO_USE_CPP
    cpp_body field_menu_empty_callback_at_004f14, 4
#else
    bx lr
#endif

@ File offset 0xf9bc.
.type sub_00f9bc, %function
sub_00f9bc:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r4, r0, #128
    beq .Lloc_00fa48
    cmp r1, #1
    beq .Lloc_00fa64
    cmp r1, #2
    beq .Lloc_00fa80
    sub r0, r1, #3
    cmp r0, #5
    bhi .Lloc_00fa40
    ldr r1, .Lloc_00fa9c
    ldr r2, .Lloc_00faa0
    ldr r1, [r1, r0, lsl #2]
    ldr r5, [r2, r0, lsl #2]
    mov r0, r1
    bl import_veneer_000718
    ldr r1, [r5, r0, lsl #2]
    mov r0, #1
    strd r0, [r4, #200]
    mov r0, r4
    bl import_veneer_0001f8
    ldr r6, .Lloc_00faa4
    mov r5, r0
    mov r4, #0

@ File offset 0xfa20.
.Lloc_00fa20:
    mov r3, #0
    ldr r2, [r6, r4, lsl #2]
    mov r1, #2
    mov r0, r5
    bl import_veneer_000260
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_00fa20

@ File offset 0xfa40.
.Lloc_00fa40:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xfa48.
.Lloc_00fa48:
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #46
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xfa64.
.Lloc_00fa64:
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #44
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xfa80.
.Lloc_00fa80:
    ldr r0, [r4, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #5
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xfa9c.
.Lloc_00fa9c:
    .fill 0x4, 1, 0x00

@ File offset 0xfaa0.
.Lloc_00faa0:
    .fill 0x4, 1, 0x00

@ File offset 0xfaa4.
.Lloc_00faa4:
    .fill 0x4, 1, 0x00

@ File offset 0xfaa8.
.type sub_00faa8, %function
sub_00faa8:
    sub r0, r0, #128
    push {r4, lr}
    ldrb r2, [r0, #204]
    cmp r2, #0
    movne r0, #1
    bne .Lloc_00fae4
    sub r2, r1, #2
    cmp r2, #11
    bhi .Lloc_00fae8
    ldr r0, [r0, #148]
    add r1, r1, #2
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2
    mov r0, #0

@ File offset 0xfae4.
.Lloc_00fae4:
    pop {r4, pc}

@ File offset 0xfae8.
.Lloc_00fae8:
    cmp r1, #0
    beq .Lloc_00fb30
    cmp r1, #1
    beq .Lloc_00fb4c
    cmp r1, #14
    beq .Lloc_00fb68
    cmp r1, #15
    beq .Lloc_00fb84
    cmp r1, #16
    movne r0, #0
    bne .Lloc_00fae4
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xfb30.
.Lloc_00fb30:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #17
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xfb4c.
.Lloc_00fb4c:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #16
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xfb68.
.Lloc_00fb68:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #18
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xfb84.
.Lloc_00fb84:
    ldr r0, [r0, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #19
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0xfba0.
.type sub_00fba0, %function
sub_00fba0:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #76]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00fbc0

@ File offset 0xfbb8.
.Lloc_00fbb8:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xfbc0.
.Lloc_00fbc0:
    sub r0, r5, #2
    cmp r0, #11
    bhi .Lloc_00fbb8
    ldr r0, [r4, #208]
    bl import_veneer_000ad0
    mov r0, r4
    nop {0}
    bl import_veneer_000560
    mov r6, r0
    nop {0}
    bl import_veneer_0009f0
    mov r1, #0
    mov r0, r6
    bl import_veneer_0009f8
    ldr r0, [r4, #148]
    ldr r1, [r0]
    ldr r2, [r1]
    add r1, r5, #22
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xfc14.
.type sub_00fc14, %function
sub_00fc14:
    sub r0, r0, #128
    push {r4, r5, r6, lr}
    ldrb r2, [r0, #229]
    cmp r2, #1
    movne r0, #1
    bne .Lloc_00fd04
    cmp r1, #26
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_00fd00

@ File offset 0xfc38.
.Lloc_00fc38:
    .fill 0x4, 1, 0x00

@ File offset 0xfc3c.
.Lloc_00fc3c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc40.
.Lloc_00fc40:
    .fill 0x4, 1, 0x00

@ File offset 0xfc44.
.Lloc_00fc44:
    .fill 0x4, 1, 0x00

@ File offset 0xfc48.
.Lloc_00fc48:
    .fill 0x4, 1, 0x00

@ File offset 0xfc4c.
.Lloc_00fc4c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc50.
.Lloc_00fc50:
    .fill 0x4, 1, 0x00

@ File offset 0xfc54.
.Lloc_00fc54:
    .fill 0x4, 1, 0x00

@ File offset 0xfc58.
.Lloc_00fc58:
    .fill 0x4, 1, 0x00

@ File offset 0xfc5c.
.Lloc_00fc5c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc60.
.Lloc_00fc60:
    .fill 0x4, 1, 0x00

@ File offset 0xfc64.
.Lloc_00fc64:
    .fill 0x4, 1, 0x00

@ File offset 0xfc68.
.Lloc_00fc68:
    .fill 0x4, 1, 0x00

@ File offset 0xfc6c.
.Lloc_00fc6c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc70.
.Lloc_00fc70:
    .fill 0x4, 1, 0x00

@ File offset 0xfc74.
.Lloc_00fc74:
    .fill 0x4, 1, 0x00

@ File offset 0xfc78.
.Lloc_00fc78:
    .fill 0x4, 1, 0x00

@ File offset 0xfc7c.
.Lloc_00fc7c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc80.
.Lloc_00fc80:
    .fill 0x4, 1, 0x00

@ File offset 0xfc84.
.Lloc_00fc84:
    .fill 0x4, 1, 0x00

@ File offset 0xfc88.
.Lloc_00fc88:
    .fill 0x4, 1, 0x00

@ File offset 0xfc8c.
.Lloc_00fc8c:
    .fill 0x4, 1, 0x00

@ File offset 0xfc90.
.Lloc_00fc90:
    .fill 0x4, 1, 0x00

@ File offset 0xfc94.
.Lloc_00fc94:
    .fill 0x4, 1, 0x00

@ File offset 0xfc98.
.Lloc_00fc98:
    .fill 0x4, 1, 0x00

@ File offset 0xfc9c.
.Lloc_00fc9c:
    .fill 0x4, 1, 0x00

@ File offset 0xfca0.
.type sub_00fca0, %function
sub_00fca0:
    add r1, r1, r0
    mov r4, r0
    ldrb r5, [r1, #217]
    mov r1, #0
    bl import_veneer_000498
    mov r1, #2
    strb r5, [r4, #216]
    strb r1, [r4, #229]
    b .Lloc_00fd00

@ File offset 0xfcc4.
.type sub_00fcc4, %function
sub_00fcc4:
    add r1, r1, r0
    ldrb r1, [r1, #207]
    strb r1, [r0, #227]
    mov r1, #1
    b .Lloc_00fcfc

@ File offset 0xfcd8.
.type sub_00fcd8, %function
sub_00fcd8:
    mov r4, r0
    mov r5, #255
    mov r1, #0
    bl import_veneer_000498
    mov r1, #2
    strb r5, [r4, #216]
    strb r1, [r4, #229]
    b .Lloc_00fd00

@ File offset 0xfcf8.
.type sub_00fcf8, %function
sub_00fcf8:
    mov r1, #0

@ File offset 0xfcfc.
.Lloc_00fcfc:
    bl sub_00e640

@ File offset 0xfd00.
.Lloc_00fd00:
    mov r0, #0

@ File offset 0xfd04.
.Lloc_00fd04:
    pop {r4, r5, r6, pc}

@ File offset 0xfd08.
.type sub_00fd08, %function
sub_00fd08:
    sub r0, r0, #128
    ldrb r2, [r0, #229]
    cmp r2, #1
    bne .Lloc_00fd30
    cmp r1, #9
    bhi .Lloc_00fd30
    mov r2, #0
    str r1, [r0, #204]
    mov r1, r2
    b sub_006c88

@ File offset 0xfd30.
.Lloc_00fd30:
    bx lr

@ File offset 0xfd34.
.type sub_00fd34, %function
sub_00fd34:
    cmp r1, #21
    cmpne r1, #22
    sub r0, r0, #128
    beq .Lloc_00fd50
    cmp r1, #23
    cmpne r1, #24
    bne .Lloc_00fd5c

@ File offset 0xfd50.
.Lloc_00fd50:
    sub r1, r1, #21
    and r1, r1, #255
    b .Lloc_00df90

@ File offset 0xfd5c.
.Lloc_00fd5c:
    bx lr

@ File offset 0xfd60.
.type sub_00fd60, %function
sub_00fd60:
#ifdef CRO_USE_CPP
    cpp_body field_menu_set_byte_64_at_00fd60, 8
#else
    strb r1, [r0, #100]
    bx lr
#endif

@ File offset 0xfd68.
.type sub_00fd68, %function
sub_00fd68:
    sub r0, r0, #24
    ldrb r2, [r0, #106]
    cmp r2, #0
    beq .Lloc_00fd7c
    b .Lloc_007f54

@ File offset 0xfd7c.
.Lloc_00fd7c:
    nop {0}
    b .Lloc_007c8c

@ File offset 0xfd84.
.type sub_00fd84, %function
sub_00fd84:
    push {r4, r5, r6, lr}
    cmp r1, #255
    sub r4, r0, #28
    moveq r0, #17
    mov r5, r1
    strbeq r0, [r4, #73]
    beq .Lloc_00fdd0
    ldrb r1, [r4, #117]
    mov r0, #18
    strb r0, [r4, #73]
    cmp r1, #0
    beq .Lloc_00fdd0
    ldr r0, [r4, #52]
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #136]
    cmpne r0, #0
    beq .Lloc_00fe14
    bl import_veneer_0004a0

@ File offset 0xfdd0.
.Lloc_00fdd0:
    strb r5, [r4, #116]
    ldr r0, [r4, #112]
    mov r1, #0
    bl import_veneer_000498
    ldrb r0, [r4, #116]
    cmp r0, #6
    beq .Lloc_00fdf8
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009f2c

@ File offset 0xfdf8.
.Lloc_00fdf8:
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #9
    strb r1, [r4, #75]
    str r0, [r4, #4]
    strb r1, [r4, #132]
    pop {r4, r5, r6, pc}

@ File offset 0xfe14.
.Lloc_00fe14:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000490
    nop {0}
    nop {0}
    b .Lloc_00fdd0

@ File offset 0xfe34.
.type sub_00fe34, %function
sub_00fe34:
    push {r4, r5, r6, lr}
    sub r4, r0, #28
    ldr r0, [r0, #36]
    mov r5, r1
    bl import_veneer_0004d8
    ldr r0, [r4, #112]
    mov r1, #0
    bl import_veneer_000498
    mov r1, #29
    strb r1, [r4, #73]
    mov r0, #0
    strb r5, [r4, #116]
    strb r0, [r4, #76]
    pop {r4, r5, r6, pc}

@ File offset 0xfe6c.
.type sub_00fe6c, %function
sub_00fe6c:
    push {r4, lr}
    sub r4, r0, #32
    ldrb r0, [r0, #74]
    cmp r0, #0
    movne r0, #26
    strbne r0, [r4, #73]
    beq .Lloc_00feb0

@ File offset 0xfe88.
.Lloc_00fe88:
    ldr r0, [r4, #124]
    mov r1, #0
    bl import_veneer_000498
    mov r1, #0
    strb r1, [r4, #76]
    mov r0, #14
    strb r1, [r4, #75]
    str r0, [r4, #4]
    strb r1, [r4, #132]
    pop {r4, pc}

@ File offset 0xfeb0.
.Lloc_00feb0:
    mov r0, #25
    strb r0, [r4, #73]
    ldr r0, [r4, #80]
    mov r1, #0
    bl sub_009f2c
    nop {0}
    nop {0}
    b .Lloc_00fe88

@ File offset 0xfed0.
.type sub_00fed0, %function
sub_00fed0:
    push {r4, lr}
    sub r4, r0, #32
    ldr r0, [r0, #92]
    mov r1, #0
    bl import_veneer_000498
    mov r0, #27
    strb r0, [r4, #73]
    pop {r4, pc}

@ File offset 0xfef0.
.type sub_00fef0, %function
sub_00fef0:
    ldr r2, [r1]
    ldr r3, [r1, #4]
    str r2, [r0]
    str r3, [r0, #4]
    bx lr

@ File offset 0xff04.
.type sub_00ff04, %function
sub_00ff04:
    ldr r0, .Lloc_010130
    vldr s0, .Lliteral_010128
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_010134
    ldr r4, .Lliteral_01012c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ffc0
    ldr r0, .Lloc_010134
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_00ffc0
    ldr r0, .Lloc_010138
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ff98
    ldr r0, .Lloc_010138
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_00ff98
    ldr r1, .Lloc_01013c
    add r0, pc, #472  @ .Ldata_010140
    str r4, [r1]

@ File offset 0xff68.
.Lloc_00ff68:
    ldr r2, [r1]
    ldr r3, .Lliteral_01012c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ff68
    ldr r0, .Lloc_010138
    bl import_veneer_0007a8

@ File offset 0xff98.
.Lloc_00ff98:
    ldr r0, .Lloc_01013c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010150
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010134
    bl import_veneer_0007a8

@ File offset 0xffc0.
.Lloc_00ffc0:
    ldr r0, .Lloc_010154
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01006c
    ldr r0, .Lloc_010154
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_01006c
    ldr r0, .Lloc_010158
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010044
    ldr r0, .Lloc_010158
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010044
    ldr r1, .Lloc_01015c
    add r0, pc, #332  @ .Ldata_010160
    str r4, [r1]

@ File offset 0x10014.
.Lloc_010014:
    ldr r2, [r1]
    ldr r3, .Lliteral_01012c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010014
    ldr r0, .Lloc_010158
    bl import_veneer_0007a8

@ File offset 0x10044.
.Lloc_010044:
    ldr r0, .Lloc_01015c
    ldr r1, .Lloc_010150
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_01017c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010154
    bl import_veneer_0007a8

@ File offset 0x1006c.
.Lloc_01006c:
    ldr r0, .Lloc_010180
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010120
    ldr r0, .Lloc_010180
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010120
    ldr r0, .Lloc_010184
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0100f0
    ldr r0, .Lloc_010184
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0100f0
    ldr r1, .Lloc_010188
    add r0, pc, #204  @ .Ldata_01018c
    str r4, [r1]

@ File offset 0x100c0.
.Lloc_0100c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_01012c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0100c0
    ldr r0, .Lloc_010184
    bl import_veneer_0007a8

@ File offset 0x100f0.
.Lloc_0100f0:
    ldr r0, .Lloc_010188
    ldr r1, .Lloc_01017c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0101c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010180
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x10120.
.Lloc_010120:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x10128.
.Lliteral_010128:
    .word 0x3f32b8c3

@ File offset 0x1012c.
.Lliteral_01012c:
    .word 0x01000193

@ File offset 0x10130.
.Lloc_010130:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x10134.
.Lloc_010134:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10138.
.Lloc_010138:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1013c.
.Lloc_01013c:
    .fill 0x4, 1, 0x00

@ File offset 0x10140.
.Ldata_010140:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10150.
.Lloc_010150:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x10154.
.Lloc_010154:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10158.
.Lloc_010158:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1015c.
.Lloc_01015c:
    .fill 0x4, 1, 0x00

@ File offset 0x10160.
.Ldata_010160:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1017c.
.Lloc_01017c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10180.
.Lloc_010180:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x10184.
.Lloc_010184:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10188.
.Lloc_010188:
    .fill 0x4, 1, 0x00

@ File offset 0x1018c.
.Ldata_01018c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x101c0.
.Lloc_0101c0:
    .fill 0x4, 1, 0x00

@ File offset 0x101c4.
.type sub_0101c4, %function
sub_0101c4:
    ldr r0, .Lloc_0103f0
    vldr s0, .Lliteral_0103e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_0103f4
    ldr r4, .Lliteral_0103ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010280
    ldr r0, .Lloc_0103f4
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010280
    ldr r0, .Lloc_0103f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010258
    ldr r0, .Lloc_0103f8
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010258
    ldr r1, .Lloc_0103fc
    add r0, pc, #472  @ .Ldata_010400
    str r4, [r1]

@ File offset 0x10228.
.Lloc_010228:
    ldr r2, [r1]
    ldr r3, .Lliteral_0103ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010228
    ldr r0, .Lloc_0103f8
    bl import_veneer_0007a8

@ File offset 0x10258.
.Lloc_010258:
    ldr r0, .Lloc_0103fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010410
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0103f4
    bl import_veneer_0007a8

@ File offset 0x10280.
.Lloc_010280:
    ldr r0, .Lloc_010414
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01032c
    ldr r0, .Lloc_010414
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_01032c
    ldr r0, .Lloc_010418
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010304
    ldr r0, .Lloc_010418
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010304
    ldr r1, .Lloc_01041c
    add r0, pc, #332  @ .Ldata_010420
    str r4, [r1]

@ File offset 0x102d4.
.Lloc_0102d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0103ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0102d4
    ldr r0, .Lloc_010418
    bl import_veneer_0007a8

@ File offset 0x10304.
.Lloc_010304:
    ldr r0, .Lloc_01041c
    ldr r1, .Lloc_010410
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_01043c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010414
    bl import_veneer_0007a8

@ File offset 0x1032c.
.Lloc_01032c:
    ldr r0, .Lloc_010440
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0103e0
    ldr r0, .Lloc_010440
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0103e0
    ldr r0, .Lloc_010444
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0103b0
    ldr r0, .Lloc_010444
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0103b0
    ldr r1, .Lloc_010448
    add r0, pc, #204  @ .Ldata_01044c
    str r4, [r1]

@ File offset 0x10380.
.Lloc_010380:
    ldr r2, [r1]
    ldr r3, .Lliteral_0103ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010380
    ldr r0, .Lloc_010444
    bl import_veneer_0007a8

@ File offset 0x103b0.
.Lloc_0103b0:
    ldr r0, .Lloc_010448
    ldr r1, .Lloc_01043c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010480
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010440
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x103e0.
.Lloc_0103e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x103e8.
.Lliteral_0103e8:
    .word 0x3f32b8c3

@ File offset 0x103ec.
.Lliteral_0103ec:
    .word 0x01000193

@ File offset 0x103f0.
.Lloc_0103f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x103f4.
.Lloc_0103f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x103f8.
.Lloc_0103f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x103fc.
.Lloc_0103fc:
    .fill 0x4, 1, 0x00

@ File offset 0x10400.
.Ldata_010400:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10410.
.Lloc_010410:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x10414.
.Lloc_010414:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10418.
.Lloc_010418:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1041c.
.Lloc_01041c:
    .fill 0x4, 1, 0x00

@ File offset 0x10420.
.Ldata_010420:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1043c.
.Lloc_01043c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10440.
.Lloc_010440:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x10444.
.Lloc_010444:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10448.
.Lloc_010448:
    .fill 0x4, 1, 0x00

@ File offset 0x1044c.
.Ldata_01044c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10480.
.Lloc_010480:
    .fill 0x4, 1, 0x00

@ File offset 0x10484.
.type sub_010484, %function
sub_010484:
    ldr r0, .Lloc_010870
    vldr s0, .Lliteral_010868
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_010874
    ldr r4, .Lliteral_01086c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010540
    ldr r0, .Lloc_010874
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010540
    ldr r0, .Lloc_010878
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010518
    ldr r0, .Lloc_010878
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010518
    ldr r1, .Lloc_01087c
    add r0, pc, #920  @ .Ldata_010880
    str r4, [r1]

@ File offset 0x104e8.
.Lloc_0104e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_01086c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0104e8
    ldr r0, .Lloc_010878
    bl import_veneer_0007a8

@ File offset 0x10518.
.Lloc_010518:
    ldr r0, .Lloc_01087c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010890
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010874
    bl import_veneer_0007a8

@ File offset 0x10540.
.Lloc_010540:
    ldr r0, .Lloc_010894
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0105a4
    ldr r0, .Lloc_010894
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_010898
    movne r2, r4
    beq .Lloc_0105a4

@ File offset 0x10568.
.Lloc_010568:
    ldr r1, .Lliteral_01086c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010568
    ldr r1, .Lloc_010890
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0108b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010894
    bl import_veneer_0007a8

@ File offset 0x105a4.
.Lloc_0105a4:
    ldr r0, .Lloc_0108b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010650
    ldr r0, .Lloc_0108b8
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010650
    ldr r0, .Lloc_0108bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010628
    ldr r0, .Lloc_0108bc
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010628
    ldr r1, .Lloc_0108c0
    add r0, pc, #716  @ .Ldata_0108c4
    str r4, [r1]

@ File offset 0x105f8.
.Lloc_0105f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_01086c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0105f8
    ldr r0, .Lloc_0108bc
    bl import_veneer_0007a8

@ File offset 0x10628.
.Lloc_010628:
    ldr r0, .Lloc_0108c0
    ldr r1, .Lloc_0108b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0108f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0108b8
    bl import_veneer_0007a8

@ File offset 0x10650.
.Lloc_010650:
    ldr r0, .Lloc_0108f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0106fc
    ldr r0, .Lloc_0108f4
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0106fc
    ldr r0, .Lloc_0108f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0106d4
    ldr r0, .Lloc_0108f8
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0106d4
    ldr r1, .Lloc_0108fc
    add r0, pc, #604  @ .Ldata_010900
    str r4, [r1]

@ File offset 0x106a4.
.Lloc_0106a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_01086c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0106a4
    ldr r0, .Lloc_0108f8
    bl import_veneer_0007a8

@ File offset 0x106d4.
.Lloc_0106d4:
    ldr r0, .Lloc_0108fc
    ldr r1, .Lloc_010890
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_01091c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0108f4
    bl import_veneer_0007a8

@ File offset 0x106fc.
.Lloc_0106fc:
    ldr r0, .Lloc_010920
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0107a8
    ldr r0, .Lloc_010920
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0107a8
    ldr r0, .Lloc_010924
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010780
    ldr r0, .Lloc_010924
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010780
    ldr r1, .Lloc_010928
    add r0, pc, #476  @ .Ldata_01092c
    str r4, [r1]

@ File offset 0x10750.
.Lloc_010750:
    ldr r2, [r1]
    ldr r3, .Lliteral_01086c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010750
    ldr r0, .Lloc_010924
    bl import_veneer_0007a8

@ File offset 0x10780.
.Lloc_010780:
    ldr r0, .Lloc_010928
    ldr r1, .Lloc_01091c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010960
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010920
    bl import_veneer_0007a8

@ File offset 0x107a8.
.Lloc_0107a8:
    ldr r0, .Lloc_010964
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01080c
    ldr r0, .Lloc_010964
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_010968
    movne r2, r4
    beq .Lloc_01080c

@ File offset 0x107d0.
.Lloc_0107d0:
    ldr r1, .Lliteral_01086c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0107d0
    ldr r1, .Lloc_0108b4
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010990
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010964
    bl import_veneer_0007a8

@ File offset 0x1080c.
.Lloc_01080c:
    ldr r0, .Lloc_010994
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0109e4
    ldr r0, .Lloc_010994
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_010998
    movne r2, r4
    beq .Lloc_0109e4

@ File offset 0x10834.
.Lloc_010834:
    ldr r1, .Lliteral_01086c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010834
    ldr r1, .Lloc_010990
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0109d4
    ldm sp, {r1, r2}
    b .Lloc_0109d8

@ File offset 0x10868.
.Lliteral_010868:
    .word 0x3f32b8c3

@ File offset 0x1086c.
.Lliteral_01086c:
    .word 0x01000193

@ File offset 0x10870.
.Lloc_010870:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x10874.
.Lloc_010874:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10878.
.Lloc_010878:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1087c.
.Lloc_01087c:
    .fill 0x4, 1, 0x00

@ File offset 0x10880.
.Ldata_010880:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10890.
.Lloc_010890:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x10894.
.Lloc_010894:
    .fill 0x4, 1, 0x00

@ File offset 0x10898.
.Ldata_010898:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x108b4.
.Lloc_0108b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x108b8.
.Lloc_0108b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x108bc.
.Lloc_0108bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x108c0.
.Lloc_0108c0:
    .fill 0x4, 1, 0x00

@ File offset 0x108c4.
.Ldata_0108c4:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x108f0.
.Lloc_0108f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x108f4.
.Lloc_0108f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x108f8.
.Lloc_0108f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x108fc.
.Lloc_0108fc:
    .fill 0x4, 1, 0x00

@ File offset 0x10900.
.Ldata_010900:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1091c.
.Lloc_01091c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10920.
.Lloc_010920:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x10924.
.Lloc_010924:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10928.
.Lloc_010928:
    .fill 0x4, 1, 0x00

@ File offset 0x1092c.
.Ldata_01092c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10960.
.Lloc_010960:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x10964.
.Lloc_010964:
    .fill 0x4, 1, 0x00

@ File offset 0x10968.
.Ldata_010968:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x10990.
.Lloc_010990:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x10994.
.Lloc_010994:
    .fill 0x4, 1, 0x00

@ File offset 0x10998.
.Ldata_010998:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x109d4.
.Lloc_0109d4:
    .fill 0x4, 1, 0x00

@ File offset 0x109d8.
.Lloc_0109d8:
    stm r0, {r1, r2}
    ldr r0, .Lloc_010994
    bl import_veneer_0007a8

@ File offset 0x109e4.
.Lloc_0109e4:
    ldr r0, .Lloc_010a58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010a50
    ldr r0, .Lloc_010a58
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_010a5c
    movne r2, r4
    beq .Lloc_010a50

@ File offset 0x10a0c.
.Lloc_010a0c:
    ldr r1, .Lliteral_01086c
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010a0c
    ldr r1, .Lloc_0108f0
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010a9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010a58
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x10a50.
.Lloc_010a50:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x10a58.
.Lloc_010a58:
    .fill 0x4, 1, 0x00

@ File offset 0x10a5c.
.Ldata_010a5c:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x10a9c.
.Lloc_010a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x10aa0.
.type sub_010aa0, %function
sub_010aa0:
#ifdef CRO_USE_CPP
    cpp_body field_menu_initialize_scenegraph_at_010aa0, 0x2c0
    .set .Lloc_010b04, sub_010aa0 + 0x64
    .set .Lloc_010b34, sub_010aa0 + 0x94
    .set .Lloc_010b5c, sub_010aa0 + 0xbc
    .set .Lloc_010bb0, sub_010aa0 + 0x110
    .set .Lloc_010be0, sub_010aa0 + 0x140
    .set .Lloc_010c08, sub_010aa0 + 0x168
    .set .Lloc_010c5c, sub_010aa0 + 0x1bc
    .set .Lloc_010c8c, sub_010aa0 + 0x1ec
    .set .Lloc_010cbc, sub_010aa0 + 0x21c
    .set .Lliteral_010cc4, sub_010aa0 + 0x224
    .set .Lliteral_010cc8, sub_010aa0 + 0x228
    .set .Lloc_010ccc, sub_010aa0 + 0x22c
    .set .Lloc_010cd0, sub_010aa0 + 0x230
    .set .Lloc_010cd4, sub_010aa0 + 0x234
    .set .Lloc_010cd8, sub_010aa0 + 0x238
    .set .Ldata_010cdc, sub_010aa0 + 0x23c
    .set .Lloc_010cec, sub_010aa0 + 0x24c
    .set .Lloc_010cf0, sub_010aa0 + 0x250
    .set .Lloc_010cf4, sub_010aa0 + 0x254
    .set .Lloc_010cf8, sub_010aa0 + 0x258
    .set .Ldata_010cfc, sub_010aa0 + 0x25c
    .set .Lloc_010d18, sub_010aa0 + 0x278
    .set .Lloc_010d1c, sub_010aa0 + 0x27c
    .set .Lloc_010d20, sub_010aa0 + 0x280
    .set .Lloc_010d24, sub_010aa0 + 0x284
    .set .Ldata_010d28, sub_010aa0 + 0x288
    .set .Lloc_010d5c, sub_010aa0 + 0x2bc
#else
    ldr r0, .Lloc_010ccc
    vldr s0, .Lliteral_010cc4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_010cd0
    ldr r4, .Lliteral_010cc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010b5c
    ldr r0, .Lloc_010cd0
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010b5c
    ldr r0, .Lloc_010cd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010b34
    ldr r0, .Lloc_010cd4
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010b34
    ldr r1, .Lloc_010cd8
    add r0, pc, #472  @ .Ldata_010cdc
    str r4, [r1]

@ File offset 0x10b04.
.Lloc_010b04:
    ldr r2, [r1]
    ldr r3, .Lliteral_010cc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010b04
    ldr r0, .Lloc_010cd4
    bl import_veneer_0007a8

@ File offset 0x10b34.
.Lloc_010b34:
    ldr r0, .Lloc_010cd8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010cec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010cd0
    bl import_veneer_0007a8

@ File offset 0x10b5c.
.Lloc_010b5c:
    ldr r0, .Lloc_010cf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010c08
    ldr r0, .Lloc_010cf0
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010c08
    ldr r0, .Lloc_010cf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010be0
    ldr r0, .Lloc_010cf4
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010be0
    ldr r1, .Lloc_010cf8
    add r0, pc, #332  @ .Ldata_010cfc
    str r4, [r1]

@ File offset 0x10bb0.
.Lloc_010bb0:
    ldr r2, [r1]
    ldr r3, .Lliteral_010cc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010bb0
    ldr r0, .Lloc_010cf4
    bl import_veneer_0007a8

@ File offset 0x10be0.
.Lloc_010be0:
    ldr r0, .Lloc_010cf8
    ldr r1, .Lloc_010cec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010d18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_010cf0
    bl import_veneer_0007a8

@ File offset 0x10c08.
.Lloc_010c08:
    ldr r0, .Lloc_010d1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010cbc
    ldr r0, .Lloc_010d1c
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010cbc
    ldr r0, .Lloc_010d20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010c8c
    ldr r0, .Lloc_010d20
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010c8c
    ldr r1, .Lloc_010d24
    add r0, pc, #204  @ .Ldata_010d28
    str r4, [r1]

@ File offset 0x10c5c.
.Lloc_010c5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_010cc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010c5c
    ldr r0, .Lloc_010d20
    bl import_veneer_0007a8

@ File offset 0x10c8c.
.Lloc_010c8c:
    ldr r0, .Lloc_010d24
    ldr r1, .Lloc_010d18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_010d5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_010d1c
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x10cbc.
.Lloc_010cbc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x10cc4.
.Lliteral_010cc4:
    .word 0x3f32b8c3

@ File offset 0x10cc8.
.Lliteral_010cc8:
    .word 0x01000193

@ File offset 0x10ccc.
.Lloc_010ccc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x10cd0.
.Lloc_010cd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x10cd4.
.Lloc_010cd4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x10cd8.
.Lloc_010cd8:
    .fill 0x4, 1, 0x00

@ File offset 0x10cdc.
.Ldata_010cdc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x10cec.
.Lloc_010cec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x10cf0.
.Lloc_010cf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x10cf4.
.Lloc_010cf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x10cf8.
.Lloc_010cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x10cfc.
.Ldata_010cfc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x10d18.
.Lloc_010d18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x10d1c.
.Lloc_010d1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x10d20.
.Lloc_010d20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x10d24.
.Lloc_010d24:
    .fill 0x4, 1, 0x00

@ File offset 0x10d28.
.Ldata_010d28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x10d5c.
.Lloc_010d5c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x10d60.
.type sub_010d60, %function
sub_010d60:
    ldr r0, .Lloc_01114c
    vldr s0, .Lliteral_011144
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_011150
    ldr r4, .Lliteral_011148
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010e1c
    ldr r0, .Lloc_011150
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010e1c
    ldr r0, .Lloc_011154
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010df4
    ldr r0, .Lloc_011154
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_010df4
    ldr r1, .Lloc_011158
    add r0, pc, #920  @ .Ldata_01115c
    str r4, [r1]

@ File offset 0x10dc4.
.Lloc_010dc4:
    ldr r2, [r1]
    ldr r3, .Lliteral_011148
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010dc4
    ldr r0, .Lloc_011154
    bl import_veneer_0007a8

@ File offset 0x10df4.
.Lloc_010df4:
    ldr r0, .Lloc_011158
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_01116c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011150
    bl import_veneer_0007a8

@ File offset 0x10e1c.
.Lloc_010e1c:
    ldr r0, .Lloc_011170
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010e80
    ldr r0, .Lloc_011170
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_011174
    movne r2, r4
    beq .Lloc_010e80

@ File offset 0x10e44.
.Lloc_010e44:
    ldr r1, .Lliteral_011148
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_010e44
    ldr r1, .Lloc_01116c
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011190
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011170
    bl import_veneer_0007a8

@ File offset 0x10e80.
.Lloc_010e80:
    ldr r0, .Lloc_011194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010f2c
    ldr r0, .Lloc_011194
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010f2c
    ldr r0, .Lloc_011198
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010f04
    ldr r0, .Lloc_011198
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010f04
    ldr r1, .Lloc_01119c
    add r0, pc, #716  @ .Ldata_0111a0
    str r4, [r1]

@ File offset 0x10ed4.
.Lloc_010ed4:
    ldr r2, [r1]
    ldr r3, .Lliteral_011148
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010ed4
    ldr r0, .Lloc_011198
    bl import_veneer_0007a8

@ File offset 0x10f04.
.Lloc_010f04:
    ldr r0, .Lloc_01119c
    ldr r1, .Lloc_011190
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0111cc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011194
    bl import_veneer_0007a8

@ File offset 0x10f2c.
.Lloc_010f2c:
    ldr r0, .Lloc_0111d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010fd8
    ldr r0, .Lloc_0111d0
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010fd8
    ldr r0, .Lloc_0111d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_010fb0
    ldr r0, .Lloc_0111d4
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_010fb0
    ldr r1, .Lloc_0111d8
    add r0, pc, #604  @ .Ldata_0111dc
    str r4, [r1]

@ File offset 0x10f80.
.Lloc_010f80:
    ldr r2, [r1]
    ldr r3, .Lliteral_011148
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_010f80
    ldr r0, .Lloc_0111d4
    bl import_veneer_0007a8

@ File offset 0x10fb0.
.Lloc_010fb0:
    ldr r0, .Lloc_0111d8
    ldr r1, .Lloc_01116c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0111f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0111d0
    bl import_veneer_0007a8

@ File offset 0x10fd8.
.Lloc_010fd8:
    ldr r0, .Lloc_0111fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011084
    ldr r0, .Lloc_0111fc
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011084
    ldr r0, .Lloc_011200
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01105c
    ldr r0, .Lloc_011200
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_01105c
    ldr r1, .Lloc_011204
    add r0, pc, #476  @ .Ldata_011208
    str r4, [r1]

@ File offset 0x1102c.
.Lloc_01102c:
    ldr r2, [r1]
    ldr r3, .Lliteral_011148
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01102c
    ldr r0, .Lloc_011200
    bl import_veneer_0007a8

@ File offset 0x1105c.
.Lloc_01105c:
    ldr r0, .Lloc_011204
    ldr r1, .Lloc_0111f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_01123c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0111fc
    bl import_veneer_0007a8

@ File offset 0x11084.
.Lloc_011084:
    ldr r0, .Lloc_011240
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0110e8
    ldr r0, .Lloc_011240
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_011244
    movne r2, r4
    beq .Lloc_0110e8

@ File offset 0x110ac.
.Lloc_0110ac:
    ldr r1, .Lliteral_011148
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0110ac
    ldr r1, .Lloc_011190
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_01126c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011240
    bl import_veneer_0007a8

@ File offset 0x110e8.
.Lloc_0110e8:
    ldr r0, .Lloc_011270
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0112c0
    ldr r0, .Lloc_011270
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_011274
    movne r2, r4
    beq .Lloc_0112c0

@ File offset 0x11110.
.Lloc_011110:
    ldr r1, .Lliteral_011148
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011110
    ldr r1, .Lloc_01126c
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0112b0
    ldm sp, {r1, r2}
    b .Lloc_0112b4

@ File offset 0x11144.
.Lliteral_011144:
    .word 0x3f32b8c3

@ File offset 0x11148.
.Lliteral_011148:
    .word 0x01000193

@ File offset 0x1114c.
.Lloc_01114c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x11150.
.Lloc_011150:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x11154.
.Lloc_011154:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x11158.
.Lloc_011158:
    .fill 0x4, 1, 0x00

@ File offset 0x1115c.
.Ldata_01115c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1116c.
.Lloc_01116c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x11170.
.Lloc_011170:
    .fill 0x4, 1, 0x00

@ File offset 0x11174.
.Ldata_011174:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x11190.
.Lloc_011190:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x11194.
.Lloc_011194:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x11198.
.Lloc_011198:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x1119c.
.Lloc_01119c:
    .fill 0x4, 1, 0x00

@ File offset 0x111a0.
.Ldata_0111a0:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x111cc.
.Lloc_0111cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x111d0.
.Lloc_0111d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x111d4.
.Lloc_0111d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x111d8.
.Lloc_0111d8:
    .fill 0x4, 1, 0x00

@ File offset 0x111dc.
.Ldata_0111dc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x111f8.
.Lloc_0111f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x111fc.
.Lloc_0111fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x11200.
.Lloc_011200:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x11204.
.Lloc_011204:
    .fill 0x4, 1, 0x00

@ File offset 0x11208.
.Ldata_011208:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1123c.
.Lloc_01123c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x11240.
.Lloc_011240:
    .fill 0x4, 1, 0x00

@ File offset 0x11244.
.Ldata_011244:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x1126c.
.Lloc_01126c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x11270.
.Lloc_011270:
    .fill 0x4, 1, 0x00

@ File offset 0x11274.
.Ldata_011274:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x112b0.
.Lloc_0112b0:
    .fill 0x4, 1, 0x00

@ File offset 0x112b4.
.Lloc_0112b4:
    stm r0, {r1, r2}
    ldr r0, .Lloc_011270
    bl import_veneer_0007a8

@ File offset 0x112c0.
.Lloc_0112c0:
    ldr r0, .Lloc_011334
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01132c
    ldr r0, .Lloc_011334
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_011338
    movne r2, r4
    beq .Lloc_01132c

@ File offset 0x112e8.
.Lloc_0112e8:
    ldr r1, .Lliteral_011148
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0112e8
    ldr r1, .Lloc_0111cc
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011378
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_011334
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x1132c.
.Lloc_01132c:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x11334.
.Lloc_011334:
    .fill 0x4, 1, 0x00

@ File offset 0x11338.
.Ldata_011338:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x11378.
.Lloc_011378:
    .fill 0x4, 1, 0x00

@ File offset 0x1137c.
.type sub_01137c, %function
sub_01137c:
    ldr r0, .Lloc_011768
    vldr s0, .Lliteral_011760
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_01176c
    ldr r4, .Lliteral_011764
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011438
    ldr r0, .Lloc_01176c
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_011438
    ldr r0, .Lloc_011770
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011410
    ldr r0, .Lloc_011770
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_011410
    ldr r1, .Lloc_011774
    add r0, pc, #920  @ .Ldata_011778
    str r4, [r1]

@ File offset 0x113e0.
.Lloc_0113e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_011764
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0113e0
    ldr r0, .Lloc_011770
    bl import_veneer_0007a8

@ File offset 0x11410.
.Lloc_011410:
    ldr r0, .Lloc_011774
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011788
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01176c
    bl import_veneer_0007a8

@ File offset 0x11438.
.Lloc_011438:
    ldr r0, .Lloc_01178c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01149c
    ldr r0, .Lloc_01178c
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_011790
    movne r2, r4
    beq .Lloc_01149c

@ File offset 0x11460.
.Lloc_011460:
    ldr r1, .Lliteral_011764
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011460
    ldr r1, .Lloc_011788
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0117ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01178c
    bl import_veneer_0007a8

@ File offset 0x1149c.
.Lloc_01149c:
    ldr r0, .Lloc_0117b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011548
    ldr r0, .Lloc_0117b0
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011548
    ldr r0, .Lloc_0117b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011520
    ldr r0, .Lloc_0117b4
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011520
    ldr r1, .Lloc_0117b8
    add r0, pc, #716  @ .Ldata_0117bc
    str r4, [r1]

@ File offset 0x114f0.
.Lloc_0114f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_011764
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0114f0
    ldr r0, .Lloc_0117b4
    bl import_veneer_0007a8

@ File offset 0x11520.
.Lloc_011520:
    ldr r0, .Lloc_0117b8
    ldr r1, .Lloc_0117ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0117e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0117b0
    bl import_veneer_0007a8

@ File offset 0x11548.
.Lloc_011548:
    ldr r0, .Lloc_0117ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0115f4
    ldr r0, .Lloc_0117ec
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0115f4
    ldr r0, .Lloc_0117f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0115cc
    ldr r0, .Lloc_0117f0
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0115cc
    ldr r1, .Lloc_0117f4
    add r0, pc, #604  @ .Ldata_0117f8
    str r4, [r1]

@ File offset 0x1159c.
.Lloc_01159c:
    ldr r2, [r1]
    ldr r3, .Lliteral_011764
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_01159c
    ldr r0, .Lloc_0117f0
    bl import_veneer_0007a8

@ File offset 0x115cc.
.Lloc_0115cc:
    ldr r0, .Lloc_0117f4
    ldr r1, .Lloc_011788
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011814
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0117ec
    bl import_veneer_0007a8

@ File offset 0x115f4.
.Lloc_0115f4:
    ldr r0, .Lloc_011818
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0116a0
    ldr r0, .Lloc_011818
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0116a0
    ldr r0, .Lloc_01181c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011678
    ldr r0, .Lloc_01181c
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011678
    ldr r1, .Lloc_011820
    add r0, pc, #476  @ .Ldata_011824
    str r4, [r1]

@ File offset 0x11648.
.Lloc_011648:
    ldr r2, [r1]
    ldr r3, .Lliteral_011764
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011648
    ldr r0, .Lloc_01181c
    bl import_veneer_0007a8

@ File offset 0x11678.
.Lloc_011678:
    ldr r0, .Lloc_011820
    ldr r1, .Lloc_011814
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011858
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011818
    bl import_veneer_0007a8

@ File offset 0x116a0.
.Lloc_0116a0:
    ldr r0, .Lloc_01185c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011704
    ldr r0, .Lloc_01185c
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_011860
    movne r2, r4
    beq .Lloc_011704

@ File offset 0x116c8.
.Lloc_0116c8:
    ldr r1, .Lliteral_011764
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0116c8
    ldr r1, .Lloc_0117ac
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011888
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_01185c
    bl import_veneer_0007a8

@ File offset 0x11704.
.Lloc_011704:
    ldr r0, .Lloc_01188c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0118dc
    ldr r0, .Lloc_01188c
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_011890
    movne r2, r4
    beq .Lloc_0118dc

@ File offset 0x1172c.
.Lloc_01172c:
    ldr r1, .Lliteral_011764
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_01172c
    ldr r1, .Lloc_011888
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0118cc
    ldm sp, {r1, r2}
    b .Lloc_0118d0

@ File offset 0x11760.
.Lliteral_011760:
    .word 0x3f32b8c3

@ File offset 0x11764.
.Lliteral_011764:
    .word 0x01000193

@ File offset 0x11768.
.Lloc_011768:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1176c.
.Lloc_01176c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x11770.
.Lloc_011770:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x11774.
.Lloc_011774:
    .fill 0x4, 1, 0x00

@ File offset 0x11778.
.Ldata_011778:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x11788.
.Lloc_011788:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x1178c.
.Lloc_01178c:
    .fill 0x4, 1, 0x00

@ File offset 0x11790.
.Ldata_011790:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x117ac.
.Lloc_0117ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x117b0.
.Lloc_0117b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x117b4.
.Lloc_0117b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x117b8.
.Lloc_0117b8:
    .fill 0x4, 1, 0x00

@ File offset 0x117bc.
.Ldata_0117bc:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x117e8.
.Lloc_0117e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x117ec.
.Lloc_0117ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x117f0.
.Lloc_0117f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x117f4.
.Lloc_0117f4:
    .fill 0x4, 1, 0x00

@ File offset 0x117f8.
.Ldata_0117f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x11814.
.Lloc_011814:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x11818.
.Lloc_011818:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1181c.
.Lloc_01181c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x11820.
.Lloc_011820:
    .fill 0x4, 1, 0x00

@ File offset 0x11824.
.Ldata_011824:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x11858.
.Lloc_011858:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x1185c.
.Lloc_01185c:
    .fill 0x4, 1, 0x00

@ File offset 0x11860.
.Ldata_011860:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x11888.
.Lloc_011888:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x1188c.
.Lloc_01188c:
    .fill 0x4, 1, 0x00

@ File offset 0x11890.
.Ldata_011890:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x118cc.
.Lloc_0118cc:
    .fill 0x4, 1, 0x00

@ File offset 0x118d0.
.Lloc_0118d0:
    stm r0, {r1, r2}
    ldr r0, .Lloc_01188c
    bl import_veneer_0007a8

@ File offset 0x118dc.
.Lloc_0118dc:
    ldr r0, .Lloc_011950
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011948
    ldr r0, .Lloc_011950
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_011954
    movne r2, r4
    beq .Lloc_011948

@ File offset 0x11904.
.Lloc_011904:
    ldr r1, .Lliteral_011764
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011904
    ldr r1, .Lloc_0117e8
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011994
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_011950
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x11948.
.Lloc_011948:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x11950.
.Lloc_011950:
    .fill 0x4, 1, 0x00

@ File offset 0x11954.
.Ldata_011954:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x11994.
.Lloc_011994:
    .fill 0x4, 1, 0x00

@ File offset 0x11998.
.type sub_011998, %function
sub_011998:
    ldr r0, .Lloc_011d84
    vldr s0, .Lliteral_011d7c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_011d88
    ldr r4, .Lliteral_011d80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011a54
    ldr r0, .Lloc_011d88
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_011a54
    ldr r0, .Lloc_011d8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011a2c
    ldr r0, .Lloc_011d8c
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_011a2c
    ldr r1, .Lloc_011d90
    add r0, pc, #920  @ .Ldata_011d94
    str r4, [r1]

@ File offset 0x119fc.
.Lloc_0119fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_011d80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0119fc
    ldr r0, .Lloc_011d8c
    bl import_veneer_0007a8

@ File offset 0x11a2c.
.Lloc_011a2c:
    ldr r0, .Lloc_011d90
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011da4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011d88
    bl import_veneer_0007a8

@ File offset 0x11a54.
.Lloc_011a54:
    ldr r0, .Lloc_011da8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011ab8
    ldr r0, .Lloc_011da8
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_011dac
    movne r2, r4
    beq .Lloc_011ab8

@ File offset 0x11a7c.
.Lloc_011a7c:
    ldr r1, .Lliteral_011d80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011a7c
    ldr r1, .Lloc_011da4
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011dc8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011da8
    bl import_veneer_0007a8

@ File offset 0x11ab8.
.Lloc_011ab8:
    ldr r0, .Lloc_011dcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011b64
    ldr r0, .Lloc_011dcc
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011b64
    ldr r0, .Lloc_011dd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011b3c
    ldr r0, .Lloc_011dd0
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011b3c
    ldr r1, .Lloc_011dd4
    add r0, pc, #716  @ .Ldata_011dd8
    str r4, [r1]

@ File offset 0x11b0c.
.Lloc_011b0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_011d80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011b0c
    ldr r0, .Lloc_011dd0
    bl import_veneer_0007a8

@ File offset 0x11b3c.
.Lloc_011b3c:
    ldr r0, .Lloc_011dd4
    ldr r1, .Lloc_011dc8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011e04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011dcc
    bl import_veneer_0007a8

@ File offset 0x11b64.
.Lloc_011b64:
    ldr r0, .Lloc_011e08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011c10
    ldr r0, .Lloc_011e08
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011c10
    ldr r0, .Lloc_011e0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011be8
    ldr r0, .Lloc_011e0c
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011be8
    ldr r1, .Lloc_011e10
    add r0, pc, #604  @ .Ldata_011e14
    str r4, [r1]

@ File offset 0x11bb8.
.Lloc_011bb8:
    ldr r2, [r1]
    ldr r3, .Lliteral_011d80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011bb8
    ldr r0, .Lloc_011e0c
    bl import_veneer_0007a8

@ File offset 0x11be8.
.Lloc_011be8:
    ldr r0, .Lloc_011e10
    ldr r1, .Lloc_011da4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011e30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011e08
    bl import_veneer_0007a8

@ File offset 0x11c10.
.Lloc_011c10:
    ldr r0, .Lloc_011e34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011cbc
    ldr r0, .Lloc_011e34
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011cbc
    ldr r0, .Lloc_011e38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011c94
    ldr r0, .Lloc_011e38
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_011c94
    ldr r1, .Lloc_011e3c
    add r0, pc, #476  @ .Ldata_011e40
    str r4, [r1]

@ File offset 0x11c64.
.Lloc_011c64:
    ldr r2, [r1]
    ldr r3, .Lliteral_011d80
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_011c64
    ldr r0, .Lloc_011e38
    bl import_veneer_0007a8

@ File offset 0x11c94.
.Lloc_011c94:
    ldr r0, .Lloc_011e3c
    ldr r1, .Lloc_011e30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011e74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011e34
    bl import_veneer_0007a8

@ File offset 0x11cbc.
.Lloc_011cbc:
    ldr r0, .Lloc_011e78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011d20
    ldr r0, .Lloc_011e78
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_011e7c
    movne r2, r4
    beq .Lloc_011d20

@ File offset 0x11ce4.
.Lloc_011ce4:
    ldr r1, .Lliteral_011d80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011ce4
    ldr r1, .Lloc_011dc8
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011ea4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_011e78
    bl import_veneer_0007a8

@ File offset 0x11d20.
.Lloc_011d20:
    ldr r0, .Lloc_011ea8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011ef8
    ldr r0, .Lloc_011ea8
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_011eac
    movne r2, r4
    beq .Lloc_011ef8

@ File offset 0x11d48.
.Lloc_011d48:
    ldr r1, .Lliteral_011d80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011d48
    ldr r1, .Lloc_011ea4
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011ee8
    ldm sp, {r1, r2}
    b .Lloc_011eec

@ File offset 0x11d7c.
.Lliteral_011d7c:
    .word 0x3f32b8c3

@ File offset 0x11d80.
.Lliteral_011d80:
    .word 0x01000193

@ File offset 0x11d84.
.Lloc_011d84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x11d88.
.Lloc_011d88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x11d8c.
.Lloc_011d8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x11d90.
.Lloc_011d90:
    .fill 0x4, 1, 0x00

@ File offset 0x11d94.
.Ldata_011d94:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x11da4.
.Lloc_011da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x11da8.
.Lloc_011da8:
    .fill 0x4, 1, 0x00

@ File offset 0x11dac.
.Ldata_011dac:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x11dc8.
.Lloc_011dc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x11dcc.
.Lloc_011dcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x11dd0.
.Lloc_011dd0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x11dd4.
.Lloc_011dd4:
    .fill 0x4, 1, 0x00

@ File offset 0x11dd8.
.Ldata_011dd8:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x11e04.
.Lloc_011e04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x11e08.
.Lloc_011e08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x11e0c.
.Lloc_011e0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x11e10.
.Lloc_011e10:
    .fill 0x4, 1, 0x00

@ File offset 0x11e14.
.Ldata_011e14:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x11e30.
.Lloc_011e30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x11e34.
.Lloc_011e34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x11e38.
.Lloc_011e38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x11e3c.
.Lloc_011e3c:
    .fill 0x4, 1, 0x00

@ File offset 0x11e40.
.Ldata_011e40:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x11e74.
.Lloc_011e74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x11e78.
.Lloc_011e78:
    .fill 0x4, 1, 0x00

@ File offset 0x11e7c.
.Ldata_011e7c:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x11ea4.
.Lloc_011ea4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x11ea8.
.Lloc_011ea8:
    .fill 0x4, 1, 0x00

@ File offset 0x11eac.
.Ldata_011eac:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x11ee8.
.Lloc_011ee8:
    .fill 0x4, 1, 0x00

@ File offset 0x11eec.
.Lloc_011eec:
    stm r0, {r1, r2}
    ldr r0, .Lloc_011ea8
    bl import_veneer_0007a8

@ File offset 0x11ef8.
.Lloc_011ef8:
    ldr r0, .Lloc_011f6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_011f64
    ldr r0, .Lloc_011f6c
    bl import_veneer_0007a0
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_011f70
    movne r2, r4
    beq .Lloc_011f64

@ File offset 0x11f20.
.Lloc_011f20:
    ldr r1, .Lliteral_011d80
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_011f20
    ldr r1, .Lloc_011e04
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_011fb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_011f6c
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x11f64.
.Lloc_011f64:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x11f6c.
.Lloc_011f6c:
    .fill 0x4, 1, 0x00

@ File offset 0x11f70.
.Ldata_011f70:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x11fb0.
.Lloc_011fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x11fb4.
.type sub_011fb4, %function
sub_011fb4:
    ldr r0, .Lloc_0121e0
    vldr s0, .Lliteral_0121d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_0121e4
    ldr r4, .Lliteral_0121dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012070
    ldr r0, .Lloc_0121e4
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_012070
    ldr r0, .Lloc_0121e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012048
    ldr r0, .Lloc_0121e8
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_012048
    ldr r1, .Lloc_0121ec
    add r0, pc, #472  @ .Ldata_0121f0
    str r4, [r1]

@ File offset 0x12018.
.Lloc_012018:
    ldr r2, [r1]
    ldr r3, .Lliteral_0121dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012018
    ldr r0, .Lloc_0121e8
    bl import_veneer_0007a8

@ File offset 0x12048.
.Lloc_012048:
    ldr r0, .Lloc_0121ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_012200
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0121e4
    bl import_veneer_0007a8

@ File offset 0x12070.
.Lloc_012070:
    ldr r0, .Lloc_012204
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_01211c
    ldr r0, .Lloc_012204
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_01211c
    ldr r0, .Lloc_012208
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0120f4
    ldr r0, .Lloc_012208
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0120f4
    ldr r1, .Lloc_01220c
    add r0, pc, #332  @ .Ldata_012210
    str r4, [r1]

@ File offset 0x120c4.
.Lloc_0120c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0121dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0120c4
    ldr r0, .Lloc_012208
    bl import_veneer_0007a8

@ File offset 0x120f4.
.Lloc_0120f4:
    ldr r0, .Lloc_01220c
    ldr r1, .Lloc_012200
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_01222c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_012204
    bl import_veneer_0007a8

@ File offset 0x1211c.
.Lloc_01211c:
    ldr r0, .Lloc_012230
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0121d0
    ldr r0, .Lloc_012230
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0121d0
    ldr r0, .Lloc_012234
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0121a0
    ldr r0, .Lloc_012234
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0121a0
    ldr r1, .Lloc_012238
    add r0, pc, #204  @ .Ldata_01223c
    str r4, [r1]

@ File offset 0x12170.
.Lloc_012170:
    ldr r2, [r1]
    ldr r3, .Lliteral_0121dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012170
    ldr r0, .Lloc_012234
    bl import_veneer_0007a8

@ File offset 0x121a0.
.Lloc_0121a0:
    ldr r0, .Lloc_012238
    ldr r1, .Lloc_01222c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_012270
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_012230
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x121d0.
.Lloc_0121d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x121d8.
.Lliteral_0121d8:
    .word 0x3f32b8c3

@ File offset 0x121dc.
.Lliteral_0121dc:
    .word 0x01000193

@ File offset 0x121e0.
.Lloc_0121e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x121e4.
.Lloc_0121e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x121e8.
.Lloc_0121e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x121ec.
.Lloc_0121ec:
    .fill 0x4, 1, 0x00

@ File offset 0x121f0.
.Ldata_0121f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x12200.
.Lloc_012200:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x12204.
.Lloc_012204:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x12208.
.Lloc_012208:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1220c.
.Lloc_01220c:
    .fill 0x4, 1, 0x00

@ File offset 0x12210.
.Ldata_012210:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1222c.
.Lloc_01222c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x12230.
.Lloc_012230:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x12234.
.Lloc_012234:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x12238.
.Lloc_012238:
    .fill 0x4, 1, 0x00

@ File offset 0x1223c.
.Ldata_01223c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x12270.
.Lloc_012270:
    .fill 0x4, 1, 0x00

@ File offset 0x12274.
.type sub_012274, %function
sub_012274:
#ifdef CRO_USE_CPP
    cpp_body field_menu_initialize_scenegraph_at_012274, 0x2c0
    .set .Lloc_0122d8, sub_012274 + 0x64
    .set .Lloc_012308, sub_012274 + 0x94
    .set .Lloc_012330, sub_012274 + 0xbc
    .set .Lloc_012384, sub_012274 + 0x110
    .set .Lloc_0123b4, sub_012274 + 0x140
    .set .Lloc_0123dc, sub_012274 + 0x168
    .set .Lloc_012430, sub_012274 + 0x1bc
    .set .Lloc_012460, sub_012274 + 0x1ec
    .set .Lloc_012490, sub_012274 + 0x21c
    .set .Lliteral_012498, sub_012274 + 0x224
    .set .Lliteral_01249c, sub_012274 + 0x228
    .set .Lloc_0124a0, sub_012274 + 0x22c
    .set .Lloc_0124a4, sub_012274 + 0x230
    .set .Lloc_0124a8, sub_012274 + 0x234
    .set .Lloc_0124ac, sub_012274 + 0x238
    .set .Ldata_0124b0, sub_012274 + 0x23c
    .set .Lloc_0124c0, sub_012274 + 0x24c
    .set .Lloc_0124c4, sub_012274 + 0x250
    .set .Lloc_0124c8, sub_012274 + 0x254
    .set .Lloc_0124cc, sub_012274 + 0x258
    .set .Ldata_0124d0, sub_012274 + 0x25c
    .set .Lloc_0124ec, sub_012274 + 0x278
    .set .Lloc_0124f0, sub_012274 + 0x27c
    .set .Lloc_0124f4, sub_012274 + 0x280
    .set .Lloc_0124f8, sub_012274 + 0x284
    .set .Ldata_0124fc, sub_012274 + 0x288
    .set .Lloc_012530, sub_012274 + 0x2bc
#else
    ldr r0, .Lloc_0124a0
    vldr s0, .Lliteral_012498
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0124a4
    ldr r4, .Lliteral_01249c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012330
    ldr r0, .Lloc_0124a4
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_012330
    ldr r0, .Lloc_0124a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012308
    ldr r0, .Lloc_0124a8
    bl import_veneer_0007a0
    cmp r0, #0
    beq .Lloc_012308
    ldr r1, .Lloc_0124ac
    add r0, pc, #472  @ .Ldata_0124b0
    str r4, [r1]

@ File offset 0x122d8.
.Lloc_0122d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_01249c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0122d8
    ldr r0, .Lloc_0124a8
    bl import_veneer_0007a8

@ File offset 0x12308.
.Lloc_012308:
    ldr r0, .Lloc_0124ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0124c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0124a4
    bl import_veneer_0007a8

@ File offset 0x12330.
.Lloc_012330:
    ldr r0, .Lloc_0124c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0123dc
    ldr r0, .Lloc_0124c4
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0123dc
    ldr r0, .Lloc_0124c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0123b4
    ldr r0, .Lloc_0124c8
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0123b4
    ldr r1, .Lloc_0124cc
    add r0, pc, #332  @ .Ldata_0124d0
    str r4, [r1]

@ File offset 0x12384.
.Lloc_012384:
    ldr r2, [r1]
    ldr r3, .Lliteral_01249c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012384
    ldr r0, .Lloc_0124c8
    bl import_veneer_0007a8

@ File offset 0x123b4.
.Lloc_0123b4:
    ldr r0, .Lloc_0124cc
    ldr r1, .Lloc_0124c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_0124ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0124c4
    bl import_veneer_0007a8

@ File offset 0x123dc.
.Lloc_0123dc:
    ldr r0, .Lloc_0124f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012490
    ldr r0, .Lloc_0124f0
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_012490
    ldr r0, .Lloc_0124f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_012460
    ldr r0, .Lloc_0124f4
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    beq .Lloc_012460
    ldr r1, .Lloc_0124f8
    add r0, pc, #204  @ .Ldata_0124fc
    str r4, [r1]

@ File offset 0x12430.
.Lloc_012430:
    ldr r2, [r1]
    ldr r3, .Lliteral_01249c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_012430
    ldr r0, .Lloc_0124f4
    bl import_veneer_0007a8

@ File offset 0x12460.
.Lloc_012460:
    ldr r0, .Lloc_0124f8
    ldr r1, .Lloc_0124ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000cf8
    ldr r0, .Lloc_012530
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0124f0
    pop {r4, lr}
    b import_veneer_0007a8

@ File offset 0x12490.
.Lloc_012490:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x12498.
.Lliteral_012498:
    .word 0x3f32b8c3

@ File offset 0x1249c.
.Lliteral_01249c:
    .word 0x01000193

@ File offset 0x124a0.
.Lloc_0124a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x124a4.
.Lloc_0124a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x124a8.
.Lloc_0124a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x124ac.
.Lloc_0124ac:
    .fill 0x4, 1, 0x00

@ File offset 0x124b0.
.Ldata_0124b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x124c0.
.Lloc_0124c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x124c4.
.Lloc_0124c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x124c8.
.Lloc_0124c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x124cc.
.Lloc_0124cc:
    .fill 0x4, 1, 0x00

@ File offset 0x124d0.
.Ldata_0124d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x124ec.
.Lloc_0124ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x124f0.
.Lloc_0124f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x124f4.
.Lloc_0124f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x124f8.
.Lloc_0124f8:
    .fill 0x4, 1, 0x00

@ File offset 0x124fc.
.Ldata_0124fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x12530.
.Lloc_012530:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x12534.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x125e4.
.Lloc_0125e4:
    .fill 0x4, 1, 0x00

@ File offset 0x125e8.
.Lloc_0125e8:
    .fill 0x4, 1, 0x00

@ File offset 0x125ec.
.Lloc_0125ec:
    .fill 0x4, 1, 0x00

@ File offset 0x125f0.
.Lloc_0125f0:
    .fill 0x4, 1, 0x00

@ File offset 0x125f4.
.Lloc_0125f4:
    .fill 0x4, 1, 0x00

@ File offset 0x125f8.
.Lloc_0125f8:
    .fill 0x4, 1, 0x00

@ File offset 0x125fc.
.Lloc_0125fc:
    .fill 0x4, 1, 0x00

@ File offset 0x12600.
.Lloc_012600:
    .fill 0x4, 1, 0x00

@ File offset 0x12604.
text_end:
    .fill 0x9fc, 1, 0x00

@ File offset 0x13000.
rodata_start:
    .fill 0x8, 1, 0x00
    .word 0x00000005, 0x00000001, 0x00000001, 0x00000002
    .word 0x00000004, 0x00000003, 0x00000003, 0x00000004
    .word 0x00000006, 0x00000005, 0x00000002, 0x00000006
    .word 0x000000ab, 0x000000ac, 0x000000ad, 0x000000ae
    .word 0x000000af, 0x000000b0, 0x000000b1, 0x000000b2
    .word 0x000000b3, 0x000000b4, 0x00000009, 0x0000000f
    .word 0x00000015, 0x0000000a, 0x00000010, 0x00000016
    .word 0x0000000b, 0x00000011, 0x00000017, 0x0000000c
    .word 0x00000012, 0x00000018, 0x0000000d, 0x00000013
    .word 0x00000019, 0x0000000e, 0x00000014, 0x0000001a
    .fill 0x18, 1, 0x00
    .word 0x00000003, 0x00000003, 0x00000003, 0x00000003
    .word 0x00000003, 0x00000003, 0x0000003e, 0x0000002d
    .word 0x0000002e, 0x00000039, 0x0000003a, 0x00000038
    .word 0x0000003c, 0x00000023, 0x0000003b, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x0000000c, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x0000000b, 0x00000000, 0x00000000, 0x00010100
    .fill 0x4, 1, 0x00
    .word 0x0000000f, 0x0000001c, 0x00000000, 0x00000100
    .word 0x00100100, 0x00000089, 0x00000061, 0x00000062
    .word 0x0000007e, 0x00000081, 0x0000006c, 0x0000006b
    .word 0x0000007a, 0x0000007b, 0x0000007c, 0x0000007f
    .word 0x0000007d, 0x00000080, 0x00000003, 0x00000002
    .word 0x0000008d, 0x0000008f, 0x0000005b, 0x0000005c
    .word 0x0000005d, 0x0000005e, 0x0000005f, 0x00000060
    .word 0x00000064, 0x00000065, 0x00000066, 0x00000067
    .word 0x00000068, 0x00000069, 0x00000073, 0x00000074
    .word 0x00000075, 0x00000076, 0x00000077, 0x00000078
    .word 0x0000006d, 0x00000072, 0x00000071, 0x00000070
    .word 0x0000006f, 0x0000006e, 0x0000000a, 0x0000001f
    .word 0x00000034, 0x0000004a, 0x00000062, 0x00000077
    .word 0x0000008b, 0x000000a2, 0x000000b7, 0x000000cf
    .word 0x000000e2, 0x000000f1, 0x0000007d, 0x0000007f
    .word 0x00000081, 0x00000083, 0x00000085, 0x00000087
    .word 0x00000016, 0x0000002a, 0x0000003e, 0x00000052
    .word 0x00000066, 0x0000007a, 0x00000094, 0x000000a8
    .word 0x000000bc, 0x000000d0, 0x000000e4, 0x000000f8
    .fill 0x8, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000050, 0x00000118
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x00, 0x00
    .fill 0x4, 1, 0x00
    .word 0x00000055, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x00000102, 0x00000103, 0x00000104, 0x00000107
    .word 0x00000106, 0x00000105, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000010b, 0x0000010c, 0x0000010d, 0x00000110
    .word 0x0000010f, 0x0000010e, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000004, 0x00000005, 0x00000006, 0x00000009
    .word 0x00000008, 0x00000007, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000018, 0x00000019, 0x0000001a, 0x0000001d
    .word 0x0000001c, 0x0000001b, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000002c, 0x0000002d, 0x0000002e, 0x00000031
    .word 0x00000030, 0x0000002f, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000040, 0x00000041, 0x00000042, 0x00000045
    .word 0x00000044, 0x00000043, 0x00000006, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000054, 0x00000055, 0x00000056, 0x00000059
    .word 0x00000058, 0x00000057, 0x00000007, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000068, 0x00000069, 0x0000006a, 0x0000006d
    .word 0x0000006c, 0x0000006b, 0x00000008, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000082, 0x00000083, 0x00000084, 0x00000087
    .word 0x00000086, 0x00000085, 0x00000009, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000096, 0x00000097, 0x00000098, 0x0000009b
    .word 0x0000009a, 0x00000099, 0x0000000a, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000aa, 0x000000ab, 0x000000ac, 0x000000af
    .word 0x000000ae, 0x000000ad, 0x0000000b, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000be, 0x000000bf, 0x000000c0, 0x000000c3
    .word 0x000000c2, 0x000000c1, 0x0000000c, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000d2, 0x000000d3, 0x000000d4, 0x000000d7
    .word 0x000000d6, 0x000000d5, 0x0000000d, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x000000e6, 0x000000e7, 0x000000e8, 0x000000eb
    .word 0x000000ea, 0x000000e9, 0x00000010, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000111, 0x00000112, 0x00000113, 0x00000116
    .word 0x00000115, 0x00000114, 0x00000002, 0x00000003
    .word 0x00000004, 0x00000006, 0x00000008, 0x00000009
    .word 0x00000005, 0x0000000c, 0x0000000d, 0x0000000b
    .word 0x0000000a, 0x00000007, 0x00000035, 0x00000033
    .word 0x00000043, 0x00000017, 0x0000002b, 0x0000003f
    .word 0x00000053, 0x00000067, 0x0000007b, 0x00000095
    .word 0x000000a9, 0x000000bd, 0x000000d1, 0x000000e5
    .word 0x000000f9, 0x00000031, 0x00000009, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000023, 0x00000015
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x01, 0x00
    .fill 0x10, 1, 0x00
    .word 0x00000004, 0x00000005, 0x00000006, 0x00000009
    .word 0x00000008, 0x00000007, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x00000024, 0x00000009
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x01, 0x00
    .word 0x00000047, 0x00000051, 0x0000004d, 0x0000004f
    .word 0x0000004b, 0x00000049, 0x00000056, 0x0000002a
    .word 0x0000002c, 0x00000028, 0x00000024, 0x00000026
    .word 0x00000327, 0x00000065, 0x00000328, 0x00000067
    .word 0x00000329, 0x00000069, 0x0000032a, 0x0000006b
    .word 0x0000032b, 0x0000006d, 0x0000032c, 0x0000006f
    .word 0x0000032d, 0x00000071, 0x0000032e, 0x00000073
    .word 0x0000032f, 0x00000075, 0x00000330, 0x00000077
    .word 0x00000331, 0x00000079, 0x00000332, 0x0000007b
    .word 0x00000333, 0x0000007d, 0x00000334, 0x0000007f
    .word 0x00000335, 0x00000081, 0x00000336, 0x00000083
    .word 0x00000337, 0x00000085, 0x00000338, 0x00000087
    .word 0x00020000, 0x00020001, 0x00020000, 0x00020000
    .word 0x00020001, 0x00020001, 0x00020002, 0x00020002
    .word 0x000000cd, 0x000000ce, 0x000100cd, 0x000100ce
    .word 0x00010000, 0x00010000, 0x00010001, 0x00010001
    .word 0x00010002, 0x00010002, 0x00000002, 0x00000000
    .word 0x00000005, 0x00000002, 0x00000006, 0x00000005
    .word 0x00000001, 0x00000003, 0x00000003, 0x00000006
    .word 0x00000004, 0x00000007, 0x00000000, 0x00000008
    .word 0x00000058, 0x0000004e, 0x0000004f, 0x00000050
    .word 0x00000051, 0x00000052, 0x00000053, 0x00000054
    .word 0x00000055, 0x00000056, 0x0000006a, 0x0000006b
    .word 0x00000068, 0x00000069, 0x00000014, 0x0000001b
    .word 0x00000006, 0x0000000d, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x00000034, 0x000000c7
    .fill 0x5, 1, 0x00
    .byte 0x01, 0x00, 0x00
    .fill 0x4, 1, 0x00
    .word 0x00000035, 0x00000024, 0x00000000, 0x00000100
    .fill 0x10, 1, 0x00
    .word 0x000000b3, 0x000000b4, 0x000000b5, 0x000000b8
    .word 0x000000b7, 0x000000b6, 0x00000001, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000008, 0x00000009, 0x0000000a, 0x0000000d
    .word 0x0000000c, 0x0000000b, 0x00000002, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000001b, 0x0000001c, 0x0000001d, 0x00000020
    .word 0x0000001f, 0x0000001e, 0x00000003, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000002e, 0x0000002f, 0x00000030, 0x00000033
    .word 0x00000032, 0x00000031, 0x00000004, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000041, 0x00000042, 0x00000043, 0x00000046
    .word 0x00000045, 0x00000044, 0x00000005, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000054, 0x00000055, 0x00000056, 0x00000059
    .word 0x00000058, 0x00000057, 0x00000006, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000067, 0x00000068, 0x00000069, 0x0000006c
    .word 0x0000006b, 0x0000006a, 0x00000007, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000007a, 0x0000007b, 0x0000007c, 0x0000007f
    .word 0x0000007e, 0x0000007d, 0x00000008, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000008d, 0x0000008e, 0x0000008f, 0x00000092
    .word 0x00000091, 0x00000090, 0x00000009, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000a0, 0x000000a1, 0x000000a2, 0x000000a5
    .word 0x000000a4, 0x000000a3, 0x0000000a, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000ba, 0x000000bb, 0x000000bc, 0x000000bf
    .word 0x000000be, 0x000000bd, 0x0000000b, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000000f, 0x00000010, 0x00000011, 0x00000014
    .word 0x00000013, 0x00000012, 0x0000000c, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000022, 0x00000023, 0x00000024, 0x00000027
    .word 0x00000026, 0x00000025, 0x0000000d, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000035, 0x00000036, 0x00000037, 0x0000003a
    .word 0x00000039, 0x00000038, 0x0000000e, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000048, 0x00000049, 0x0000004a, 0x0000004d
    .word 0x0000004c, 0x0000004b, 0x0000000f, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000005b, 0x0000005c, 0x0000005d, 0x00000060
    .word 0x0000005f, 0x0000005e, 0x00000010, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000006e, 0x0000006f, 0x00000070, 0x00000073
    .word 0x00000072, 0x00000071, 0x00000011, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000081, 0x00000082, 0x00000083, 0x00000086
    .word 0x00000085, 0x00000084, 0x00000012, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000094, 0x00000095, 0x00000096, 0x00000099
    .word 0x00000098, 0x00000097, 0x00000013, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000a7, 0x000000a8, 0x000000a9, 0x000000ac
    .word 0x000000ab, 0x000000aa, 0x00000014, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000058, 0x0000004e, 0x0000004f
    .word 0x00000050, 0x00000051, 0x00000052, 0x00000053
    .word 0x00000054, 0x00000055, 0x00000056, 0x00000058
    .word 0x0000004e, 0x0000004f, 0x00000050, 0x00000051
    .word 0x00000052, 0x00000053, 0x00000054, 0x00000055
    .word 0x00000056, 0x0000004c, 0x0000001f, 0x0000001f
    .word 0x0000001f, 0x0000001f, 0x0000001f, 0x0000001f
    .word 0x0000001f, 0x0000001f, 0x0000001f, 0x0000001f
    .word 0x00000048, 0x00000048, 0x00000048, 0x00000048
    .word 0x00000048, 0x00000048, 0x00000048, 0x00000048
    .word 0x00000048, 0x00000048, 0x00000009, 0x00000015
    .fill 0xc, 1, 0x00
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000013
    .word 0x00000012, 0x00000011, 0x00000016, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000015, 0x00000016, 0x00000017, 0x0000001a
    .word 0x00000019, 0x00000018, 0x00000017, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000018, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000007, 0x00000008, 0x00000009, 0x0000000c
    .word 0x0000000b, 0x0000000a, 0x00000019, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000001c, 0x0000001d, 0x0000001e, 0x00000021
    .word 0x00000020, 0x0000001f, 0x0000006a, 0x0000006b
    .word 0x00000068, 0x00000069, 0x0000006c, 0x00000034
    .word 0x00000034, 0x00000034, 0x00000034, 0x00000009
    .word 0x00000c2a, 0x00000c2b, 0x00000c2d, 0x00000c2c
    .word 0x00000c2e, 0x00000c2f, 0x00000c30, 0x000000c5
    .word 0x000000b9, 0x0000001a, 0x0000000e, 0x0000002d
    .word 0x00000021, 0x00000040, 0x00000034, 0x00000053
    .word 0x00000047, 0x00000066, 0x0000005a, 0x00000079
    .word 0x0000006d, 0x0000008c, 0x00000080, 0x0000009f
    .word 0x00000093, 0x000000b2, 0x000000a6, 0x00000007
    .word 0x00000008, 0x0000000a, 0x00000009, 0x0000000b
    .word 0x0000000c, 0x0000000d, 0x000000c0, 0x000000c1
    .word 0x000000c3, 0x000000c2, 0x000000c4, 0x00000015
    .word 0x00000016, 0x00000018, 0x00000017, 0x00000019
    .word 0x00000028, 0x00000029, 0x0000002b, 0x0000002a
    .word 0x0000002c, 0x0000003b, 0x0000003c, 0x0000003e
    .word 0x0000003d, 0x0000003f, 0x0000004e, 0x0000004f
    .word 0x00000051, 0x00000050, 0x00000052, 0x00000061
    .word 0x00000062, 0x00000064, 0x00000063, 0x00000065
    .word 0x00000074, 0x00000075, 0x00000077, 0x00000076
    .word 0x00000078, 0x00000087, 0x00000088, 0x0000008a
    .word 0x00000089, 0x0000008b, 0x0000009a, 0x0000009b
    .word 0x0000009d, 0x0000009c, 0x0000009e, 0x000000ad
    .word 0x000000ae, 0x000000b0, 0x000000af, 0x000000b1

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802, 0x00000000, 0x00001c02, 0x00000000
    .word 0x00002002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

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
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x69463970, 0x4d646c65, 0x31756e65
    .word 0x70655230, 0x4474726f, 0x45776172, 0x41334e00
    .word 0x46397070, 0x646c6569, 0x756e654d, 0x72463331
    .word 0x4c656d61, 0x65747369, 0x4572656e, 0x41334e00
    .word 0x46397070, 0x646c6569, 0x756e654d, 0x69463431
    .word 0x4d646c65, 0x46756e65, 0x656d6172, 0x334e0045
    .word 0x39707041, 0x6c656946, 0x6e654d64, 0x51343175
    .word 0x6b636975, 0x6374614d, 0x61724468, 0x4e004577
    .word 0x70704133, 0x65694639, 0x654d646c, 0x3631756e
    .word 0x65646952, 0x77617244, 0x7473694c, 0x72656e65
    .word 0x334e0045, 0x39707041, 0x6c656946, 0x6e654d64
    .word 0x46323275, 0x646c6569, 0x756e654d, 0x57627553
    .word 0x6f646e69, 0x6f725077, 0x4e004563, 0x70704133
    .word 0x65694639, 0x654d646c, 0x3232756e, 0x63697551
    .word 0x74614d6b, 0x72446863, 0x694c7761, 0x6e657473
    .word 0x00457265, 0x7041334e, 0x69463970, 0x4d646c65
    .word 0x38756e65, 0x756e654d, 0x65736142, 0x334e0045
    .word 0x39707041, 0x6c656946, 0x6e654d64, 0x654d3875
    .word 0x7244756e, 0x00457761, 0x7041334e, 0x69463970
    .word 0x4d646c65, 0x38756e65, 0x6976614e, 0x77617244
    .word 0x334e0045, 0x39707041, 0x6c656946, 0x6e654d64
    .word 0x69523875, 0x72446564, 0x00457761, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6f6f7434
    .word 0x4d38316c, 0x57756e65, 0x6f646e69, 0x73694c77
    .word 0x656e6574, 0x4e004572, 0x6c666734, 0x72703432
    .word 0x3131636f, 0x65736142, 0x636f7250, 0x45737365
    .word 0x46354e00, 0x646c6569, 0x62755339, 0x65726353
    .word 0x38316e65, 0x6c656946, 0x62755364, 0x65726353
    .word 0x72506e65, 0x0045636f, 0x7061364e, 0x62696c70
    .word 0x61726635, 0x4339656d, 0x536c6c65, 0x72657075
    .word 0x374e0045, 0x656d6147, 0x31737953, 0x76654430
    .word 0x44656369, 0x45657461, 0x47374e00, 0x53656d61
    .word 0x49397379, 0x696a694e, 0x65746144, 0xffff0045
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

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x10, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0xffffffe4
    .fill 0xc, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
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

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x14, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x50, 1, 0x00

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
    .fill 0xc, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x14, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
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
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x14, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xb00, 1, 0x00

@ File offset 0x15000.
code_range_end:
module_name:
    .asciz "FieldMenu"

@ File offset 0x1500a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x1500c.
segments:
    .word 0x000180, 0x12484, 0  @ segment 0
    .word 0x013000, 0x152c, 1  @ segment 1
    .word 0x01ee20, 0x240, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x15048.
segments_end:
named_exports:
    .word 0x015078, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_
    .word 0x01508b, ((.Lloc_00ef0c - text_start) << 4)  @ _ZN3btl8BgSystem8IsEnalbeEv
    .word 0x0150a7, ((.Lloc_00ef14 - text_start) << 4)  @ _ZN3btl8BgSystem9IsVisibleEv

@ File offset 0x15060.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00010002
    .word 0x80010080, 0x00028002

@ File offset 0x15078.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"
    .asciz "_ZN3btl8BgSystem8IsEnalbeEv"
    .asciz "_ZN3btl8BgSystem9IsVisibleEv"

@ File offset 0x150c4.
export_strings_end:
import_modules:
    .word 0x017ab8, 0x017a50, 0, 0x017a50, 13  @ FieldRo

@ File offset 0x150d8.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00014f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00014f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00015001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010a58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011f6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010994 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01188c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011ea8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01185c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010134 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011150 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01176c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011d88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010894 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01178c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011da8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0108b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011dcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010154 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010414 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0108f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010180 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010440 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010920 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010138 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010878 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011154 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011d8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0108bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011198 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011dd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010158 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010418 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0108f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012208 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010184 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010444 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011200 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01181c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012234 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000111c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012181, 2, 0, 0, 0, 0x0
    cro_patch 0x00012dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013641, 2, 0, 0, 0, 0x0
    cro_patch 0x00013f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011001, 2, 0, 0, 0, 0x0
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013481, 2, 0, 0, 0, 0x0
    cro_patch 0x00013d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014581, 2, 1, 0, 0, 0x0
    cro_patch 0x00011041, 2, 0, 0, 0, 0x0
    cro_patch 0x00012001, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c41, 2, 0, 0, 0, 0x0
    cro_patch 0x000134c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000145c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00011101, 2, 0, 0, 0, 0x0
    cro_patch 0x000120c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013581, 2, 0, 0, 0, 0x0
    cro_patch 0x00013e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014681, 2, 1, 0, 0, 0x0
    cro_patch 0x000110c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012081, 2, 0, 0, 0, 0x0
    cro_patch 0x00012cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013541, 2, 0, 0, 0, 0x0
    cro_patch 0x00013e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00014641, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012381, 2, 0, 0, 0, 0x0
    cro_patch 0x00012fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013841, 2, 0, 0, 0, 0x0
    cro_patch 0x00014141, 2, 0, 0, 0, 0x0
    cro_patch 0x00014941, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000114c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012481, 2, 0, 0, 0, 0x0
    cro_patch 0x000130c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013941, 2, 0, 0, 0, 0x0
    cro_patch 0x00014241, 2, 0, 0, 0, 0x0
    cro_patch 0x00014a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00011501, 2, 0, 0, 0, 0x0
    cro_patch 0x000124c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013101, 2, 0, 0, 0, 0x0
    cro_patch 0x00013981, 2, 0, 0, 0, 0x0
    cro_patch 0x00014281, 2, 0, 0, 0, 0x0
    cro_patch 0x00014a81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00097c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ba4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bcc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000be4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000abc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ab4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000adc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ae4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000afc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ad4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000af4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007534 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aa4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000944 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000894 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00098c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00092c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00096c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000874 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c2c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000974 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000aec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000904 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011378 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011994 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011fb0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0109d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0112b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0118cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011ee8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010990 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01126c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011888 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011ea4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010150 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010410 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010890 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01116c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011788 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012200 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0108b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011dc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0108f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_01017c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01043c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01091c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01222c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0101c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010480 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01123c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011858 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012530 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000964 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00095c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000954 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ca4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cbc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ccc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cb4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000994 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00099c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00f30c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ce4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c74 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00089c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00093c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011201, 2, 0, 0, 0, 0x0
    cro_patch 0x000121c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00013681, 2, 0, 0, 0, 0x0
    cro_patch 0x00013f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011441, 2, 0, 0, 0, 0x0
    cro_patch 0x00012401, 2, 0, 0, 0, 0x0
    cro_patch 0x00013041, 2, 0, 0, 0, 0x0
    cro_patch 0x000138c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000141c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000149c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00011401, 2, 0, 0, 0, 0x0
    cro_patch 0x000123c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013001, 2, 0, 0, 0, 0x0
    cro_patch 0x00013881, 2, 0, 0, 0, 0x0
    cro_patch 0x00014181, 2, 0, 0, 0, 0x0
    cro_patch 0x00014981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000acc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00094c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000934 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00090c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000914 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00091c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000924 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000984 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b4c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b6c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b8c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000bbc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00087c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000cc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0009d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e881, 2, 1, 0, 0, 0x0
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x8
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000e101, 2, 0, 0, 0, 0x8
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ea01, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ebc1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ed01, 2, 1, 0, 0, 0x8
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x8
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ec41, 2, 1, 0, 0, 0x8
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x8
    cro_patch 0x0000e181, 2, 0, 0, 0, 0x8
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x8
    cro_patch 0x0000e581, 2, 0, 0, 0, 0x8
    cro_patch 0x0000e781, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_01013c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0103fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01087c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011158 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011d90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0121ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0108c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01119c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011dd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_01015c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01041c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0108fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0111d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0117f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_01220c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_010188 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010448 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_010d24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011204 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_011e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_012238 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0124f8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x16de8.
import_patches_end:
named_imports:
    .word 0x017ac0, 0x0150d8  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x017ad0, 0x0150e4  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x017af1, 0x0150f0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x017b05, 0x0150fc  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x017b19, 0x015108  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x017b2c, 0x01512c  @ __hardfp_asinf (VA 0x004b579c ARM)
    .word 0x017b3b, 0x015138  @ __hardfp_atan2f (VA 0x004b58d4 ARM)
    .word 0x017b4b, 0x015144  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x017b52, 0x015150  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x017b59, 0x01515c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x017bdd, 0x01518c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x017c53, 0x0151bc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x017ccc, 0x0151ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x017d2e, 0x015258  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x017da2, 0x015288  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x017e1d, 0x0152b8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x017e91, 0x015324  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x017f14, 0x015390  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x017f5a, 0x0153fc  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x017fb0, 0x01542c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x018005, 0x015498  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x018063, 0x015504  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x01808e, 0x015510  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0180ba, 0x01551c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0180fc, 0x015528  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x018129, 0x015570  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
    .word 0x01817f, 0x01557c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0181e4, 0x015588  @ _ZN3app2ui11UIResponder21SetStickEmulationModeEb (VA 0x002e6ed0 ARM)
    .word 0x018215, 0x015594  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x01824d, 0x0155dc  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x018288, 0x015624  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0182c4, 0x01566c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x018307, 0x0156b4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x01832a, 0x0156c0  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x01834a, 0x015708  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x01836a, 0x015714  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0183dd, 0x01575c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x018400, 0x0157a4  @ _ZN3app2ui6UIView14IsExistSubViewEPS1_ (VA 0x002e75c4 ARM)
    .word 0x018427, 0x0157b0  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x018450, 0x0157bc  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x01846b, 0x0157c8  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x0184dc, 0x0157d4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x01856f, 0x0157e0  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x01858c, 0x0157ec  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0185c1, 0x0157f8  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x018602, 0x015804  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x018618, 0x015810  @ _ZN3App4Tool10MapManager10InitializeEv (VA 0x002c8e60 ARM)
    .word 0x01863f, 0x01581c  @ _ZN3App4Tool10MapManager10SetVisibleEb (VA 0x002c910c ARM)
    .word 0x018666, 0x015828  @ _ZN3App4Tool10MapManager11PutHeroIconEfff (VA 0x002c9454 ARM)
    .word 0x018690, 0x015834  @ _ZN3App4Tool10MapManager12PutEventIconENS1_11EventIconIDEff (VA 0x002c98e0 ARM)
    .word 0x0186cc, 0x015840  @ _ZN3App4Tool10MapManager12SetCenterSRTEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEEPNS4_INS5_INS7_4VEC3EEEEESF_ (VA 0x002c9964 ARM)
    .word 0x018770, 0x01584c  @ _ZN3App4Tool10MapManager14ChangeHeroIconENS1_10HeroIconIDE (VA 0x002c99d4 ARM)
    .word 0x0187ab, 0x015858  @ _ZN3App4Tool10MapManager14SetupEventAreaEv (VA 0x002c9ae4 ARM)
    .word 0x0187d6, 0x015864  @ _ZN3App4Tool10MapManager14SetupPlayerSexEj (VA 0x002c9b40 ARM)
    .word 0x018801, 0x015870  @ _ZN3App4Tool10MapManager14UpdatePositionEjff (VA 0x002c9b60 ARM)
    .word 0x01882e, 0x01587c  @ _ZN3App4Tool10MapManager15GetMapDataIndexE16SubScreenMapType (VA 0x002c9bec ARM)
    .word 0x01886b, 0x015888  @ _ZN3App4Tool10MapManager15SetPaneSizeNaviEv (VA 0x002c9c5c ARM)
    .word 0x018897, 0x015894  @ _ZN3App4Tool10MapManager18SetVisibleHeroIconEb (VA 0x002c9e20 ARM)
    .word 0x0188c6, 0x0158a0  @ _ZN3App4Tool10MapManager19SetVisibleEventIconENS1_11EventIconIDEb (VA 0x002c9e54 ARM)
    .word 0x018908, 0x0158ac  @ _ZN3App4Tool10MapManager19SetVisibleHeroArrowEb (VA 0x002c9e94 ARM)
    .word 0x018938, 0x0158b8  @ _ZN3App4Tool10MapManager4DrawEPN3app4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEhj (VA 0x002ca04c ARM)
    .word 0x018993, 0x0158c4  @ _ZN3App4Tool10MapManager5SetupEjff (VA 0x002ca098 ARM)
    .word 0x0189b6, 0x0158d0  @ _ZN3App4Tool10MapManager6UpdateEv (VA 0x002ca2b0 ARM)
    .word 0x0189d8, 0x0158dc  @ _ZN3App4Tool10MapManager9TerminateEv (VA 0x002ca2dc ARM)
    .word 0x0189fd, 0x0158e8  @ _ZN3App4Tool10MapManagerC1EPN3app4util4HeapEPNS3_7G2DUtilEb (VA 0x002ca478 ARM)
    .word 0x018a39, 0x0158f4  @ _ZN3app4tool10MenuCursor10SetVisibleEbj (VA 0x002e961c ARM)
    .word 0x018a61, 0x015900  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x018a88, 0x01590c  @ _ZN3app4tool10MenuCursor12IsModuleFreeEv (VA 0x002e9730 ARM)
    .word 0x018ab1, 0x015918  @ _ZN3app4tool10MenuCursor12LoadResourceEv (VA 0x002e9738 ARM)
    .word 0x018ada, 0x015924  @ _ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e9870 ARM)
    .word 0x018b24, 0x015930  @ _ZN3app4tool10MenuCursor14DeleteResourceEv (VA 0x002e99bc ARM)
    .word 0x018b4f, 0x01593c  @ _ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb (VA 0x002e99f4 ARM)
    .word 0x018bcd, 0x015948  @ _ZN3app4tool10MenuCursor16DeleteLayoutWorkEv (VA 0x002e9b3c ARM)
    .word 0x018bfa, 0x015954  @ _ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj (VA 0x002e9c08 ARM)
    .word 0x018c69, 0x015960  @ _ZN3app4tool10MenuCursor6UpdateEv (VA 0x002e9ccc ARM)
    .word 0x018c8b, 0x01596c  @ _ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv (VA 0x002e9da0 ARM)
    .word 0x018cb9, 0x015978  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x018cfa, 0x015984  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x018d23, 0x015990  @ _ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj (VA 0x002ea6c0 ARM)
    .word 0x018d5d, 0x01599c  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x018d80, 0x0159a8  @ _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
    .word 0x018da4, 0x0159b4  @ _ZN3app4tool10MenuWindow9StartMenuEjNS1_7PutTypeEff (VA 0x002eaaec ARM)
    .word 0x018dd8, 0x0159c0  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x018e41, 0x0159cc  @ _ZN3App4Tool11SlideScroll11UpdateSlideEPN4gfl22ui10TouchPanelEb (VA 0x002cdcc0 ARM)
    .word 0x018e81, 0x0159d8  @ _ZN3App4Tool11SlideScroll12SetTouchAreaEffff (VA 0x002cdeec ARM)
    .word 0x018eae, 0x0159e4  @ _ZN3App4Tool11SlideScroll14InitUpdateWorkEv (VA 0x002cdf30 ARM)
    .word 0x018eda, 0x0159f0  @ _ZN3App4Tool11SlideScrollC1ENS1_9SlideModeE (VA 0x002cdf78 ARM)
    .word 0x018f06, 0x0159fc  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x018f33, 0x015a14  @ _ZN3app4tool13ButtonManager14ResetHoldStateEv (VA 0x002ec050 ARM)
    .word 0x018f61, 0x015a20  @ _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
    .word 0x018f8f, 0x015a2c  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x018fbf, 0x015a38  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x019002, 0x015a44  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x019033, 0x015a50  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x019064, 0x015a5c  @ _ZN3app4tool13ButtonManager16SetNotifyTimmingEjNS1_13NotifyTimmingE (VA 0x002ec34c ARM)
    .word 0x0190a8, 0x015a68  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x0190d8, 0x015a74  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x01910a, 0x015a80  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x01913c, 0x015a8c  @ _ZN3app4tool13ButtonManager20SetButtonInputEnableEjb (VA 0x002ec5a8 ARM)
    .word 0x019171, 0x015a98  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x01919c, 0x015aa4  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x019202, 0x015ab0  @ _ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE (VA 0x002fa984 ARM)
    .word 0x019255, 0x015abc  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x01927c, 0x015ac8  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x0192a3, 0x015ad4  @ _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
    .word 0x0192c7, 0x015ae0  @ _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
    .word 0x0192ec, 0x015aec  @ _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
    .word 0x01932d, 0x015af8  @ _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
    .word 0x019355, 0x015b04  @ _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
    .word 0x019381, 0x015b10  @ _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
    .word 0x0193c1, 0x015b1c  @ _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
    .word 0x0193fb, 0x015b28  @ _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
    .word 0x019436, 0x015b34  @ _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
    .word 0x01946e, 0x015b40  @ _ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE (VA 0x002d3d44 ARM)
    .word 0x0194b8, 0x015b4c  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x0194e3, 0x015b58  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x01950c, 0x015b64  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x019536, 0x015b70  @ _ZN3app4util12FileAccessor12FileLoadSyncEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306944 ARM)
    .word 0x0195ab, 0x015b7c  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x01961b, 0x015b88  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x019681, 0x015b94  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x0196c2, 0x015ba0  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x01974c, 0x015bac  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x01978d, 0x015bb8  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x0197b8, 0x015bc4  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x0197e4, 0x015bd0  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x01980a, 0x015bdc  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x01984d, 0x015be8  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
    .word 0x0198b9, 0x015bf4  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x0198d4, 0x015c00  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x0198ea, 0x015c0c  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x019900, 0x015c18  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x019924, 0x015c24  @ _ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE (VA 0x0030f5a4 ARM)
    .word 0x01995a, 0x015c30  @ _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
    .word 0x0199df, 0x015c3c  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x019a05, 0x015c48  @ _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
    .word 0x019a2d, 0x015c54  @ _ZN3app4util7G2DUtil12PrintMessageEv (VA 0x0030f7f4 ARM)
    .word 0x019a52, 0x015c60  @ _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
    .word 0x019a79, 0x015c6c  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x019a9f, 0x015c78  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x019ac7, 0x015c84  @ _ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii (VA 0x0030fa18 ARM)
    .word 0x019b1e, 0x015c90  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x019b47, 0x015c9c  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x019b7d, 0x015ca8  @ _ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEjjjj (VA 0x0030ffd8 ARM)
    .word 0x019bb3, 0x015cb4  @ _ZN3app4util7G2DUtil15DeleteMsgCursorEv (VA 0x003100c0 ARM)
    .word 0x019bdb, 0x015cc0  @ _ZN3app4util7G2DUtil15GetLayoutSystemEv (VA 0x003100f0 ARM)
    .word 0x019c03, 0x015ccc  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x019c3e, 0x015cd8  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x019c6a, 0x015ce4  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x019c94, 0x015cf0  @ _ZN3app4util7G2DUtil17GetAppLytAccessorEv (VA 0x00310980 ARM)
    .word 0x019cbe, 0x015cfc  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x019d17, 0x015d08  @ _ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE (VA 0x00310a44 ARM)
    .word 0x019d59, 0x015d14  @ _ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb (VA 0x00310af0 ARM)
    .word 0x019dc1, 0x015d20  @ _ZN3app4util7G2DUtil19DeleteMessageWindowEv (VA 0x00310cb0 ARM)
    .word 0x019ded, 0x015d2c  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x019e19, 0x015d38  @ _ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb (VA 0x00310db4 ARM)
    .word 0x019e46, 0x015d44  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
    .word 0x019eb5, 0x015d50  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x019ee4, 0x015d5c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x019f23, 0x015d68  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x019f67, 0x015d74  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x019f9c, 0x015d80  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x019fe1, 0x015d8c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x01a04b, 0x015d98  @ _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
    .word 0x01a06e, 0x015da4  @ _ZN3app4util7G2DUtil9GetMsgWinEv (VA 0x00311820 ARM)
    .word 0x01a08f, 0x015db0  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x01a0c3, 0x015dbc  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x01a0e6, 0x015dc8  @ _ZN3App5Event15PokeParureEvent17IsNoHungryPokemonE6MonsNo (VA 0x002d6c7c ARM)
    .word 0x01a120, 0x015dd4  @ _ZN3App9FieldMenu8PlayData12GetCursorPosEv (VA 0x002e65a8 ARM)
    .word 0x01a14b, 0x015de0  @ _ZN3App9FieldMenu8PlayData12SetCursorPosEj (VA 0x002e65b0 ARM)
    .word 0x01a176, 0x015dec  @ _ZN3App9FieldMenu8PlayData12SetRideParamEPNS0_10RIDE_PARAME (VA 0x002e65b8 ARM)
    .word 0x01a1b2, 0x015df8  @ _ZN3App9FieldMenu8PlayData15GetEndInputModeEv (VA 0x002e65c0 ARM)
    .word 0x01a1e0, 0x015e04  @ _ZN3App9FieldMenu8PlayData15SetEndInputModeEb (VA 0x002e65c8 ARM)
    .word 0x01a20e, 0x015e10  @ _ZN3App9FieldMenu8PlayData15SetRotomMessageENS1_13RotomMsgIndexEjjb (VA 0x002e65d0 ARM)
    .word 0x01a252, 0x015e1c  @ _ZN3App9FieldMenu8PlayData15SetSelectRideIDEj (VA 0x002e6614 ARM)
    .word 0x01a280, 0x015e28  @ _ZN3App9FieldMenu8PlayData16GetRideCursorPosEv (VA 0x002e661c ARM)
    .word 0x01a2af, 0x015e34  @ _ZN3App9FieldMenu8PlayData16InitRotomMessageEj (VA 0x002e6624 ARM)
    .word 0x01a2de, 0x015e40  @ _ZN3App9FieldMenu8PlayData16SetRideCursorPosEj (VA 0x002e6644 ARM)
    .word 0x01a30d, 0x015e4c  @ _ZN3App9FieldMenu8PlayData19GetRotomMessageTextEj (VA 0x002e664c ARM)
    .word 0x01a33f, 0x015e58  @ _ZN3App9FieldMenu8PlayData19GetRotomMessageWorkEj (VA 0x002e665c ARM)
    .word 0x01a371, 0x015e64  @ _ZN3App9FieldMenu8PlayData23GetEnableRottomMsgIndexEv (VA 0x002e6668 ARM)
    .word 0x01a3a7, 0x015e70  @ _ZN3App9FieldMenu8PlayData23GetRotomMessageIsUpdateEj (VA 0x002e66b0 ARM)
    .word 0x01a3dd, 0x015e7c  @ _ZN3App9FieldMenu8PlayData25IsEndContinueRotomMessageEv (VA 0x002e66c4 ARM)
    .word 0x01a415, 0x015e88  @ _ZN3App9FieldMenu8PlayData25ResetRotomMessageIsUpdateEj (VA 0x002e66cc ARM)
    .word 0x01a44d, 0x015e94  @ _ZN3App9FieldMenu8PlayData26SetEndContinueRotomMessageEv (VA 0x002e66e0 ARM)
    .word 0x01a486, 0x015ea0  @ _ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0031de10 ARM)
    .word 0x01a4be, 0x015eac  @ _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
    .word 0x01a4e4, 0x015eb8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x01a537, 0x015ec4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x01a5b9, 0x015ef4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x01a62d, 0x015f24  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x01a6a4, 0x015f54  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x01a704, 0x015fc0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x01a776, 0x015ff0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x01a7ef, 0x016020  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x01a861, 0x01608c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x01a8e2, 0x0160f8  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x01a902, 0x016104  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x01a931, 0x016110  @ _ZN4gfl23str6StrWin13SetFinishModeENS1_10FinishTypeEh (VA 0x00354ed4 ARM)
    .word 0x01a967, 0x01611c  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x01a995, 0x016128  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x01a9c7, 0x016134  @ _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
    .word 0x01aa1c, 0x016140  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x01aa76, 0x01614c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x01aabf, 0x016158  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x01ab25, 0x016164  @ _ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE (VA 0x00357f54 ARM)
    .word 0x01ab56, 0x016170  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x01ab7f, 0x01617c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x01abc9, 0x016188  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x01abff, 0x016194  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x01ac28, 0x0161a0  @ _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
    .word 0x01ac61, 0x0161ac  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x01ac83, 0x0161b8  @ _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
    .word 0x01aca4, 0x0161c4  @ _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
    .word 0x01acbd, 0x0161d0  @ _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
    .word 0x01acd6, 0x0161e8  @ _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
    .word 0x01acf7, 0x0161f4  @ _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
    .word 0x01ad17, 0x016230  @ _ZN5Field20EventPokemonRideTool18GetPokemonRideOnIDEPN7GameSys11GameManagerE (VA 0x00393258 ARM)
    .word 0x01ad64, 0x016290  @ _ZN5Field9EventList20EventListDataManager10InitializeENS1_17EventListDataTypeE (VA 0x00399b4c ARM)
    .word 0x01adb3, 0x01629c  @ _ZN5Field9EventList20EventListDataManager14InitializeWaitEv (VA 0x00399c80 ARM)
    .word 0x01adef, 0x0162a8  @ _ZN5Field9EventList20EventListDataManager9TerminateEv (VA 0x00399f04 ARM)
    .word 0x01ae25, 0x0162b4  @ _ZN5Field9EventList20EventListDataManagerC1EPN7GameSys11GameManagerEPN4gfl24heap11CtrHeapBaseEPNS5_2fs16AsyncFileManagerE (VA 0x00399f38 ARM)
    .word 0x01ae9f, 0x0162c0  @ _ZN5Field9EventList20EventListDataManagerD1Ev (VA 0x00399f5c ARM)
    .word 0x01aecd, 0x0162cc  @ _ZN5Field9MoveModel14FieldMoveModel12SetSubobjectEjPNS0_14FieldSubobjectEPc (VA 0x0039b678 ARM)
    .word 0x01af19, 0x0162d8  @ _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj (VA 0x004113a0 ARM)
    .word 0x01af52, 0x0162e4  @ _ZN5Field9MoveModel21FieldMoveModelManager16LoadDynamicAsyncENS1_22DYNAMIC_RES_LOAD_INDEXEj (VA 0x003a39cc ARM)
    .word 0x01afae, 0x0162f0  @ _ZN5Field9MoveModel21FieldMoveModelManager23SetSubobjectToMoveModelEPNS0_14FieldMoveModelEjPNS0_20FieldSubobjectHeaderEi (VA 0x003a4974 ARM)
    .word 0x01b027, 0x0162fc  @ _ZN5print13MessageWindow15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDEb (VA 0x003be9c4 ARM)
    .word 0x01b074, 0x016308  @ _ZN5print13MessageWindow17SetMessageAutoFlgEb (VA 0x003beca8 ARM)
    .word 0x01b0a2, 0x016314  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x01b0d1, 0x016320  @ _ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE (VA 0x003bff08 ARM)
    .word 0x01b12d, 0x01632c  @ _ZN5print7WordSet17RegisterPlaceNameEjj (VA 0x003c15dc ARM)
    .word 0x01b155, 0x016338  @ _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
    .word 0x01b193, 0x016344  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x01b1c5, 0x016350  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x01b1f4, 0x01635c  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x01b20a, 0x016368  @ _ZN5Sound21ChangeBGMPlayerVolumeEfj (VA 0x003add20 ARM)
    .word 0x01b22e, 0x016374  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x01b244, 0x016380  @ _ZN5Sound6StopSEEjji (VA 0x003ae88c ARM)
    .word 0x01b259, 0x01638c  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x01b278, 0x016398  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x01b2b0, 0x0163a4  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x01b2d0, 0x0163b0  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x01b303, 0x0163bc  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x01b339, 0x0163c8  @ _ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv (VA 0x003d1978 ARM)
    .word 0x01b36b, 0x0163d4  @ _ZN6NetLib17NijiNetworkSystem18GetOnlinePlayerNumEv (VA 0x003d20e8 ARM)
    .word 0x01b39f, 0x0163e0  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x01b3d3, 0x0163ec  @ _ZN6NetLib17NijiNetworkSystem19RestartBeaconSystemEv (VA 0x003d2730 ARM)
    .word 0x01b408, 0x0163f8  @ _ZN6NetLib17NijiNetworkSystem25InitializeLocalP2PNetworkEv (VA 0x003d28e0 ARM)
    .word 0x01b443, 0x016404  @ _ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE (VA 0x003d5f1c ARM)
    .word 0x01b48c, 0x016410  @ _ZN6NetLib3P2P20P2pConnectionManager12ConnectStartEN7gflnet23p2p12CONNECT_TYPEEy (VA 0x003d62b4 ARM)
    .word 0x01b4dd, 0x01641c  @ _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
    .word 0x01b515, 0x016428  @ _ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv (VA 0x003d6874 ARM)
    .word 0x01b54e, 0x016434  @ _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
    .word 0x01b58a, 0x016440  @ _ZN6NetLib3P2P20P2pConnectionManager9TerminateEv (VA 0x003d7420 ARM)
    .word 0x01b5bb, 0x01644c  @ _ZN6NetLib5Error23NijiNetworkErrorManager5ClearEv (VA 0x003df5ec ARM)
    .word 0x01b5ed, 0x016458  @ _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
    .word 0x01b610, 0x016464  @ _ZN6System6GflUse23m_pEventDeviceAllocatorE (VA 0x0063e980)
    .word 0x01b63c, 0x016470  @ _ZN7GameSys8GameData8SaveMainEv (VA 0x003f3154 ARM)
    .word 0x01b65c, 0x01647c  @ _ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f31cc ARM)
    .word 0x01b696, 0x016488  @ _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
    .word 0x01b6ca, 0x016494  @ _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
    .word 0x01b700, 0x0164a0  @ _ZN7poke_3d5model17CharaModelFactory21SetupDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEj (VA 0x00413000 ARM)
    .word 0x01b770, 0x0164ac  @ _ZN7poke_3d5model17CharaModelFactory22UnloadDynamicAnimationEj (VA 0x004130b4 ARM)
    .word 0x01b7af, 0x0164b8  @ _ZN7poke_3d5model17CharaModelFactory24IsDynamicAnimationLoadedEj (VA 0x004a4e6c ARM)
    .word 0x01b7f0, 0x0164c4  @ _ZN7poke_3d5model17CharaModelFactory25LoadDynamicAnimationAsyncEPN4gfl24heap11CtrHeapBaseEj (VA 0x00411ec8 ARM)
    .word 0x01b84c, 0x0164d0  @ _ZN7poke_3d5model27DressUpModelResourceManager28SetupDressUpDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseERKNS0_12DressUpParamEj (VA 0x00414750 ARM)
    .word 0x01b8e2, 0x0164dc  @ _ZN7poke_3d5model27DressUpModelResourceManager29UnloadDressUpDynamicAnimationERKNS0_12DressUpParamEj (VA 0x00414810 ARM)
    .word 0x01b947, 0x0164e8  @ _ZN7poke_3d5model27DressUpModelResourceManager31IsDressUpDynamicAnimationLoadedERKNS0_12DressUpParamEj (VA 0x004148c4 ARM)
    .word 0x01b9ae, 0x0164f4  @ _ZN7poke_3d5model27DressUpModelResourceManager32LoadDressUpDynamicAnimationAsyncEPN4gfl24heap11CtrHeapBaseERKNS0_12DressUpParamEj (VA 0x00415f14 ARM)
    .word 0x01ba30, 0x016500  @ _ZN8Savedata10BoxPokemon18GetPokemonCountAllEPN3pml8pokepara9CoreParamEb (VA 0x00437460 ARM)
    .word 0x01ba79, 0x01650c  @ _ZN8Savedata10ResortSave17GetResortProgressENS0_19ResortTutorialStateE (VA 0x00438aa8 ARM)
    .word 0x01bac0, 0x016518  @ _ZN8Savedata4Misc18SetEventFirstCheckEj (VA 0x004415d8 ARM)
    .word 0x01bae8, 0x016524  @ _ZN8Savedata8GameTime7SetDateEPKN4gfl26system4DateE (VA 0x00443890 ARM)
    .word 0x01bb1c, 0x016530  @ _ZN8Savedata8GameTimeC1Ev (VA 0x004438f4 ARM)
    .word 0x01bb36, 0x01653c  @ _ZN8Savedata8GameTimeD1Ev (VA 0x0044391c ARM)
    .word 0x01bb50, 0x016548  @ _ZN8Savedata8MyStatus17SetQuickMatchInfoEbbb (VA 0x00443a88 ARM)
    .word 0x01bb7d, 0x016554  @ _ZN8Savedata8PlayTime10GetSaveDayEv (VA 0x00443d5c ARM)
    .word 0x01bba1, 0x016560  @ _ZN8Savedata8PlayTime11GetSaveHourEv (VA 0x00443d84 ARM)
    .word 0x01bbc6, 0x01656c  @ _ZN8Savedata8PlayTime11GetSaveYearEv (VA 0x00443d94 ARM)
    .word 0x01bbeb, 0x016578  @ _ZN8Savedata8PlayTime11PopSaveTimeEv (VA 0x00443da4 ARM)
    .word 0x01bc10, 0x016584  @ _ZN8Savedata8PlayTime11SetSaveTimeEPNS_8GameTimeE (VA 0x00443db0 ARM)
    .word 0x01bc42, 0x016590  @ _ZN8Savedata8PlayTime12GetSaveMonthEv (VA 0x00443e80 ARM)
    .word 0x01bc68, 0x01659c  @ _ZN8Savedata8PlayTime12PushSaveTimeEv (VA 0x00443e90 ARM)
    .word 0x01bc8e, 0x0165a8  @ _ZN8Savedata8PlayTime13GetSaveMinuteEv (VA 0x00443e9c ARM)
    .word 0x01bcb5, 0x0165b4  @ _ZN8Savedata9FieldMenu11SetMenuPageEj (VA 0x00444f50 ARM)
    .word 0x01bcdb, 0x0165c0  @ _ZN8Savedata9FieldMenu12ResetIconNewENS0_6IconIDE (VA 0x00444f88 ARM)
    .word 0x01bd0d, 0x0165cc  @ _ZN8Savedata9FieldMenu13IsRideNewFlagENS0_6RideIDE (VA 0x00444fb4 ARM)
    .word 0x01bd40, 0x0165d8  @ _ZN8Savedata9FieldMenu14GetMenuIconPosENS0_6IconIDE (VA 0x004453f8 ARM)
    .word 0x01bd74, 0x0165e4  @ _ZN8Savedata9FieldMenu15GetRideShortcutENS0_9RideKeyIDE (VA 0x00445474 ARM)
    .word 0x01bdac, 0x0165f0  @ _ZN8Savedata9FieldMenu15SetRideShortcutENS0_9RideKeyIDENS0_6RideIDE (VA 0x00445480 ARM)
    .word 0x01bdf0, 0x0165fc  @ _ZN8Savedata9FieldMenu15SetVisibleRotomEb (VA 0x0044548c ARM)
    .word 0x01be1a, 0x016608  @ _ZN8Savedata9FieldMenu16ChangeMenuIconIDENS0_6IconIDES1_ (VA 0x004454a4 ARM)
    .word 0x01be53, 0x016614  @ _ZN8Savedata9FieldMenu16IsMenuIconEnableENS0_6IconIDE (VA 0x004455a8 ARM)
    .word 0x01be89, 0x016620  @ _ZN8Savedata9FieldMenu18GetRideShortcutKeyENS0_6RideIDE (VA 0x004455e0 ARM)
    .word 0x01bec1, 0x01662c  @ _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
    .word 0x01beee, 0x016638  @ _ZN9NetAppLib4Util18NetAppEntryChecker17CheckTradePenaltyEv (VA 0x0045c130 ARM)
    .word 0x01bf2a, 0x016644  @ _ZN9NetAppLib4Util18NetAppEntryChecker25CheckPokemonCountForTradeEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c1dc ARM)
    .word 0x01bf87, 0x016650  @ _ZN9NetAppLib4Util18NetAppEntryChecker32CheckPokemonCountForDoubleBattleEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c2b8 ARM)
    .word 0x01bfeb, 0x01665c  @ _ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent12IsEventExistEv (VA 0x0046b248 ARM)
    .word 0x01c02b, 0x016668  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager25IsExistOpenAttractionUserEv (VA 0x00473a20 ARM)
    .word 0x01c07e, 0x016674  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x01c09f, 0x016680  @ _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
    .word 0x01c0ca, 0x01668c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x01c0f8, 0x0166d4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x01c119, 0x0166e0  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x01c138, 0x016728  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x01c157, 0x016770  @ _ZNK3App4Tool11SlideScroll13GetDragOffsetEv (VA 0x0048cabc ARM)
    .word 0x01c183, 0x01677c  @ _ZNK3App4Tool11SlideScroll9GetResultEv (VA 0x0048cb0c ARM)
    .word 0x01c1aa, 0x016788  @ _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
    .word 0x01c1d9, 0x016794  @ _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
    .word 0x01c208, 0x0167a0  @ _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
    .word 0x01c238, 0x0167ac  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x01c269, 0x0167b8  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x01c298, 0x0167c4  @ _ZNK3app4util7G2DUtil10GetHitPaneEjjttb (VA 0x004994f4 ARM)
    .word 0x01c2c0, 0x0167d0  @ _ZNK3app4util7G2DUtil10GetHitPaneEjPN2nw3lyt4PaneEttb (VA 0x0048ec40 ARM)
    .word 0x01c2f6, 0x0167dc  @ _ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE (VA 0x0048eca8 ARM)
    .word 0x01c329, 0x0167e8  @ _ZNK3app4util7G2DUtil11IsTouchPaneEPN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE (VA 0x0048edf4 ARM)
    .word 0x01c374, 0x0167f4  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x01c39b, 0x016800  @ _ZNK3app4util7G2DUtil15GetPaneLocalPosEjj (VA 0x0048eed8 ARM)
    .word 0x01c3c5, 0x01680c  @ _ZNK3App9FieldMenu8PlayData12GetRideParamEv (VA 0x0048d344 ARM)
    .word 0x01c3f1, 0x016818  @ _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
    .word 0x01c41c, 0x016824  @ _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
    .word 0x01c449, 0x016830  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x01c46d, 0x01683c  @ _ZNK3pml8pokepara9CoreParam7GetFeedEv (VA 0x00491ca4 ARM)
    .word 0x01c493, 0x016848  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x01c4bb, 0x016854  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x01c4e0, 0x016860  @ _ZNK3pml9PokeParty15GetMarkingIndexEv (VA 0x00493b9c ARM)
    .word 0x01c506, 0x01686c  @ _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
    .word 0x01c532, 0x016878  @ _ZNK4gfl22ui10TouchPanel4GetXEv (VA 0x0049814c ARM)
    .word 0x01c552, 0x016884  @ _ZNK4gfl22ui10TouchPanel4GetYEv (VA 0x0049815c ARM)
    .word 0x01c572, 0x016890  @ _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
    .word 0x01c597, 0x01689c  @ _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
    .word 0x01c5ba, 0x0168a8  @ _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
    .word 0x01c5e0, 0x0168b4  @ _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
    .word 0x01c607, 0x0168c0  @ _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
    .word 0x01c634, 0x0168cc  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x01c664, 0x0168d8  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x01c697, 0x0168e4  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x01c6bb, 0x0168f0  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499a98 ARM)
    .word 0x01c705, 0x0168fc  @ _ZNK4gfl23lyt5LytWk13GetWindowPaneEj (VA 0x00499cdc ARM)
    .word 0x01c72a, 0x016908  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x01c750, 0x016914  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x01c79c, 0x016920  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x01c7c2, 0x01692c  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x01c80e, 0x016938  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x01c85b, 0x016944  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x01c879, 0x016950  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x01c8bd, 0x01695c  @ _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
    .word 0x01c8e5, 0x016968  @ _ZNK4gfl26system4Date6GetDayEv (VA 0x00478a78 ARM)
    .word 0x01c904, 0x016974  @ _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
    .word 0x01c924, 0x016980  @ _ZNK4gfl26system4Date7GetYearEv (VA 0x00478bd4 ARM)
    .word 0x01c944, 0x01698c  @ _ZNK4gfl26system4Date8GetMonthEv (VA 0x00478c30 ARM)
    .word 0x01c965, 0x016998  @ _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
    .word 0x01c987, 0x0169a4  @ _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
    .word 0x01c9a9, 0x0169b0  @ _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
    .word 0x01c9d3, 0x0169bc  @ _ZNK5Field16ZoneDataAccessor14GetIslandIndexEv (VA 0x0049d660 ARM)
    .word 0x01ca02, 0x0169c8  @ _ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv (VA 0x0049d77c ARM)
    .word 0x01ca32, 0x0169d4  @ _ZNK5Field16ZoneDataAccessor16IsSubscreenSleepEv (VA 0x0049d92c ARM)
    .word 0x01ca63, 0x0169e0  @ _ZNK5Field16ZoneDataAccessor19GetSubscreenMapTypeEv (VA 0x0049da48 ARM)
    .word 0x01ca97, 0x0169ec  @ _ZNK5Field16ZoneDataAccessor25IsSubscreenOutsideMapModeEv (VA 0x0049dbc8 ARM)
    .word 0x01cad1, 0x0169f8  @ _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionXEv (VA 0x0049dc04 ARM)
    .word 0x01cb0c, 0x016a04  @ _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionZEv (VA 0x0049dc38 ARM)
    .word 0x01cb47, 0x016a1c  @ _ZNK5Field9EventList13EventListData15GetCurrentIndexEv (VA 0x0049ee54 ARM)
    .word 0x01cb7e, 0x016a28  @ _ZNK5Field9EventList13EventListData20GetDetailInfoCurrentEv (VA 0x0049ef4c ARM)
    .word 0x01cbba, 0x016a34  @ _ZNK5Field9EventList13EventListData21GetDetailFieldCurrentEv (VA 0x0049ef64 ARM)
    .word 0x01cbf7, 0x016a40  @ _ZNK5Field9EventList20EventListDataManager11GetMainListEj (VA 0x0049ef80 ARM)
    .word 0x01cc31, 0x016a4c  @ _ZNK5Field9EventList20EventListDataManager21GetTargetIndexForMainEv (VA 0x0049efc0 ARM)
    .word 0x01cc75, 0x016a58  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x01cc9c, 0x016a64  @ _ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi (VA 0x004a2b5c ARM)
    .word 0x01ccd1, 0x016a70  @ _ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv (VA 0x004a2c88 ARM)
    .word 0x01cd02, 0x016a7c  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x01cd32, 0x016a88  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x01cd63, 0x016a94  @ _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
    .word 0x01cdab, 0x016aa0  @ _ZNK7poke_3d5model9BaseModel21GetAnimationStepFrameEjNS1_12AnimationBitE (VA 0x004a58f8 ARM)
    .word 0x01cdf4, 0x016aac  @ _ZNK8Savedata10ConfigSave15GetTalkingSpeedEv (VA 0x004a6c1c ARM)
    .word 0x01ce21, 0x016ab8  @ _ZNK8Savedata4Misc17IsEventFirstCheckEj (VA 0x004a7be4 ARM)
    .word 0x01ce49, 0x016ac4  @ _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
    .word 0x01ce67, 0x016ad0  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x01ce87, 0x016adc  @ _ZNK8Savedata8PlayTime11GetPlayHourEv (VA 0x004a8748 ARM)
    .word 0x01cead, 0x016ae8  @ _ZNK8Savedata8PlayTime13GetPlayMinuteEv (VA 0x004a8750 ARM)
    .word 0x01ced5, 0x016af4  @ _ZNK8Savedata9FieldMenu11GetMenuPageEv (VA 0x004a8a80 ARM)
    .word 0x01cefc, 0x016b00  @ _ZNK8Savedata9FieldMenu13GetMenuIconIDEjj (VA 0x004a8a90 ARM)
    .word 0x01cf26, 0x016b0c  @ _ZNK8Savedata9FieldMenu14IsVisibleRotomEv (VA 0x004a8ad0 ARM)
    .word 0x01cf50, 0x016b18  @ _ZNK8Savedata9FieldMenu15GetMoveMenuPageEi (VA 0x004a8ae0 ARM)
    .word 0x01cf7b, 0x016b24  @ _ZNK8Savedata9FieldMenu16IsMenuPageEnableEj (VA 0x004a8b18 ARM)
    .word 0x01cfa7, 0x016b30  @ _ZNK8Savedata9FieldMenu9IsIconNewENS0_6IconIDE (VA 0x004a8b5c ARM)
    .word 0x01cfd6, 0x016b3c  @ _ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE (VA 0x004aa2d0 ARM)
    .word 0x01d02c, 0x016b48  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x01d04c, 0x016b54  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x01d061, 0x016b9c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x01d087, 0x016bfc  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x01d0b0, 0x016c20  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x01d0da, 0x016c74  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x01d11e, 0x016ce0  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x01d172, 0x016d10  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x01d1c5, 0x016d7c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x17a50.
named_imports_end:
anonymous_imports:
    .word 0x237ac0, 0x0161dc  @ FieldRo anonymous export (segment 0+0x237ac)
    .word 0x248300, 0x016200  @ FieldRo anonymous export (segment 0+0x24830)
    .word 0x689a00, 0x01620c  @ FieldRo anonymous export (segment 0+0x689a0)
    .word 0x24d980, 0x016218  @ FieldRo anonymous export (segment 0+0x24d98)
    .word 0x64b6c0, 0x016224  @ FieldRo anonymous export (segment 0+0x64b6c)
    .word 0x3c0d40, 0x01623c  @ FieldRo anonymous export (segment 0+0x3c0d4)
    .word 0x3c0e80, 0x016248  @ FieldRo anonymous export (segment 0+0x3c0e8)
    .word 0x6f03c0, 0x016254  @ FieldRo anonymous export (segment 0+0x6f03c)
    .word 0x6fcec0, 0x016260  @ FieldRo anonymous export (segment 0+0x6fcec)
    .word 0x60adc0, 0x01626c  @ FieldRo anonymous export (segment 0+0x60adc)
    .word 0x5fc7c0, 0x016278  @ FieldRo anonymous export (segment 0+0x5fc7c)
    .word 0x64e880, 0x016284  @ FieldRo anonymous export (segment 0+0x64e88)
    .word 0x875540, 0x016a10  @ FieldRo anonymous export (segment 0+0x87554)

@ File offset 0x17ab8.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "__hardfp_asinf"
    .asciz "__hardfp_atan2f"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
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
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder21SetStickEmulationModeEb"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10AddSubViewEPS1_"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView14IsExistSubViewEPS1_"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3App4Tool10MapManager10InitializeEv"
    .asciz "_ZN3App4Tool10MapManager10SetVisibleEb"
    .asciz "_ZN3App4Tool10MapManager11PutHeroIconEfff"
    .asciz "_ZN3App4Tool10MapManager12PutEventIconENS1_11EventIconIDEff"
    .asciz "_ZN3App4Tool10MapManager12SetCenterSRTEPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEEPNS4_INS5_INS7_4VEC3EEEEESF_"
    .asciz "_ZN3App4Tool10MapManager14ChangeHeroIconENS1_10HeroIconIDE"
    .asciz "_ZN3App4Tool10MapManager14SetupEventAreaEv"
    .asciz "_ZN3App4Tool10MapManager14SetupPlayerSexEj"
    .asciz "_ZN3App4Tool10MapManager14UpdatePositionEjff"
    .asciz "_ZN3App4Tool10MapManager15GetMapDataIndexE16SubScreenMapType"
    .asciz "_ZN3App4Tool10MapManager15SetPaneSizeNaviEv"
    .asciz "_ZN3App4Tool10MapManager18SetVisibleHeroIconEb"
    .asciz "_ZN3App4Tool10MapManager19SetVisibleEventIconENS1_11EventIconIDEb"
    .asciz "_ZN3App4Tool10MapManager19SetVisibleHeroArrowEb"
    .asciz "_ZN3App4Tool10MapManager4DrawEPN3app4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEhj"
    .asciz "_ZN3App4Tool10MapManager5SetupEjff"
    .asciz "_ZN3App4Tool10MapManager6UpdateEv"
    .asciz "_ZN3App4Tool10MapManager9TerminateEv"
    .asciz "_ZN3App4Tool10MapManagerC1EPN3app4util4HeapEPNS3_7G2DUtilEb"
    .asciz "_ZN3app4tool10MenuCursor10SetVisibleEbj"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuCursor12LoadResourceEv"
    .asciz "_ZN3app4tool10MenuCursor13PutNonVisibleEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool10MenuCursor14DeleteResourceEv"
    .asciz "_ZN3app4tool10MenuCursor16CreateLayoutWorkEPN4gfl23lyt6LytSysEPKNS3_10LytWkSetUpEPNS_4util14AppLytAccessorENS1_10CursorSizeEb"
    .asciz "_ZN3app4tool10MenuCursor16DeleteLayoutWorkEv"
    .asciz "_ZN3app4tool10MenuCursor4DrawEPNS_4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoENS5_3lyt11DisplayTypeEhj"
    .asciz "_ZN3app4tool10MenuCursor6UpdateEv"
    .asciz "_ZN3app4tool10MenuCursorC1EPNS_4util4HeapEPPv"
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow7AddItemEPN4gfl23str7MsgDataEjbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow8IsCreateEv"
    .asciz "_ZN3app4tool10MenuWindow9StartMenuEjNS1_7PutTypeEff"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool11SlideScroll11UpdateSlideEPN4gfl22ui10TouchPanelEb"
    .asciz "_ZN3App4Tool11SlideScroll12SetTouchAreaEffff"
    .asciz "_ZN3App4Tool11SlideScroll14InitUpdateWorkEv"
    .asciz "_ZN3App4Tool11SlideScrollC1ENS1_9SlideModeE"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager14ResetHoldStateEv"
    .asciz "_ZN3app4tool13ButtonManager14SetInputEnableEb"
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetNotifyTimmingEjNS1_13NotifyTimmingE"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3app4tool13ButtonManager20SetButtonInputEnableEjb"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconData27ReplacePaneTextureByNewIconEPN2nw3lyt7PictureE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3app4tool8PokeIcon10IsFileOpenEv"
    .asciz "_ZN3app4tool8PokeIcon11IsFileCloseEv"
    .asciz "_ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb"
    .asciz "_ZN3app4tool8PokeIcon14IsLoadFinishedEj"
    .asciz "_ZN3app4tool8PokeIcon18AllocTextureBufferEj"
    .asciz "_ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb"
    .asciz "_ZN3App4Tool8TimeIcon10StartAnimeEPN4gfl23lyt5LytWkEjN7GameSys9FrameModeE"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor12FileLoadSyncEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetMessageEPKN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil11AppendChildEjjjjj"
    .asciz "_ZN3app4util7G2DUtil12PrintMessageEv"
    .asciz "_ZN3app4util7G2DUtil12SetPaneAlphaEjjh"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil13SetLayoutWorkEjPKNS1_9LytwkDataEjPN4gfl24heap11NwAllocatorES8_ii"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil15CreateMsgCursorEPNS0_4HeapEjjjj"
    .asciz "_ZN3app4util7G2DUtil15DeleteMsgCursorEv"
    .asciz "_ZN3app4util7G2DUtil15GetLayoutSystemEv"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil17GetAppLytAccessorEv"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil18GetLayoutWorkSetupEN4gfl23lyt11DisplayTypeE"
    .asciz "_ZN3app4util7G2DUtil19CreateMessageWindowEPKN4gfl22ui13DeviceManagerEjPN2nw3lyt7TextBoxESA_PNS0_4HeapEb"
    .asciz "_ZN3app4util7G2DUtil19DeleteMessageWindowEv"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetLayoutDrawEnableEjb"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9BindAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtil9GetMsgWinEv"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3App5Event15PokeParureEvent17IsNoHungryPokemonE6MonsNo"
    .asciz "_ZN3App9FieldMenu8PlayData12GetCursorPosEv"
    .asciz "_ZN3App9FieldMenu8PlayData12SetCursorPosEj"
    .asciz "_ZN3App9FieldMenu8PlayData12SetRideParamEPNS0_10RIDE_PARAME"
    .asciz "_ZN3App9FieldMenu8PlayData15GetEndInputModeEv"
    .asciz "_ZN3App9FieldMenu8PlayData15SetEndInputModeEb"
    .asciz "_ZN3App9FieldMenu8PlayData15SetRotomMessageENS1_13RotomMsgIndexEjjb"
    .asciz "_ZN3App9FieldMenu8PlayData15SetSelectRideIDEj"
    .asciz "_ZN3App9FieldMenu8PlayData16GetRideCursorPosEv"
    .asciz "_ZN3App9FieldMenu8PlayData16InitRotomMessageEj"
    .asciz "_ZN3App9FieldMenu8PlayData16SetRideCursorPosEj"
    .asciz "_ZN3App9FieldMenu8PlayData19GetRotomMessageTextEj"
    .asciz "_ZN3App9FieldMenu8PlayData19GetRotomMessageWorkEj"
    .asciz "_ZN3App9FieldMenu8PlayData23GetEnableRottomMsgIndexEv"
    .asciz "_ZN3App9FieldMenu8PlayData23GetRotomMessageIsUpdateEj"
    .asciz "_ZN3App9FieldMenu8PlayData25IsEndContinueRotomMessageEv"
    .asciz "_ZN3App9FieldMenu8PlayData25ResetRotomMessageIsUpdateEj"
    .asciz "_ZN3App9FieldMenu8PlayData26SetEndContinueRotomMessageEv"
    .asciz "_ZN3pml8pokepara9CoreParamC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3pml9PokeParty16GetMemberPointerEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrWin13SetFinishModeENS1_10FinishTypeEh"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap11NwAllocatorC1EPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26system4Date6GetNowEPS1_"
    .asciz "_ZN4gfl26system4DateC1Ev"
    .asciz "_ZN4gfl26system4DateD1Ev"
    .asciz "_ZN5Field16ZoneDataAccessorC1EPv"
    .asciz "_ZN5Field16ZoneDataAccessorD1Ev"
    .asciz "_ZN5Field20EventPokemonRideTool18GetPokemonRideOnIDEPN7GameSys11GameManagerE"
    .asciz "_ZN5Field9EventList20EventListDataManager10InitializeENS1_17EventListDataTypeE"
    .asciz "_ZN5Field9EventList20EventListDataManager14InitializeWaitEv"
    .asciz "_ZN5Field9EventList20EventListDataManager9TerminateEv"
    .asciz "_ZN5Field9EventList20EventListDataManagerC1EPN7GameSys11GameManagerEPN4gfl24heap11CtrHeapBaseEPNS5_2fs16AsyncFileManagerE"
    .asciz "_ZN5Field9EventList20EventListDataManagerD1Ev"
    .asciz "_ZN5Field9MoveModel14FieldMoveModel12SetSubobjectEjPNS0_14FieldSubobjectEPc"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager16LoadDynamicAsyncENS1_22DYNAMIC_RES_LOAD_INDEXEj"
    .asciz "_ZN5Field9MoveModel21FieldMoveModelManager23SetSubobjectToMoveModelEPNS0_14FieldMoveModelEjPNS0_20FieldSubobjectHeaderEi"
    .asciz "_ZN5print13MessageWindow15SetMessageSpeedEN8Savedata10ConfigSave9MSG_SPEEDEb"
    .asciz "_ZN5print13MessageWindow17SetMessageAutoFlgEb"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet17RegisterPlaceNameEjj"
    .asciz "_ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound21ChangeBGMPlayerVolumeEfj"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound6StopSEEjji"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem18GetOnlinePlayerNumEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem19RestartBeaconSystemEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem25InitializeLocalP2PNetworkEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager10InitializeENS0_16ENUM_NIJI_P2P_IDE"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager12ConnectStartEN7gflnet23p2p12CONNECT_TYPEEy"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager16IsConnectSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager9TerminateEv"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager5ClearEv"
    .asciz "_ZN6System6GflUse13GetPublicRandEj"
    .asciz "_ZN6System6GflUse23m_pEventDeviceAllocatorE"
    .asciz "_ZN7GameSys8GameData8SaveMainEv"
    .asciz "_ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7poke_3d5model17CharaModelFactory11UnloadModelEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory21SetupDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory22UnloadDynamicAnimationEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory24IsDynamicAnimationLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory25LoadDynamicAnimationAsyncEPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager28SetupDressUpDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseERKNS0_12DressUpParamEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager29UnloadDressUpDynamicAnimationERKNS0_12DressUpParamEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager31IsDressUpDynamicAnimationLoadedERKNS0_12DressUpParamEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager32LoadDressUpDynamicAnimationAsyncEPN4gfl24heap11CtrHeapBaseERKNS0_12DressUpParamEj"
    .asciz "_ZN8Savedata10BoxPokemon18GetPokemonCountAllEPN3pml8pokepara9CoreParamEb"
    .asciz "_ZN8Savedata10ResortSave17GetResortProgressENS0_19ResortTutorialStateE"
    .asciz "_ZN8Savedata4Misc18SetEventFirstCheckEj"
    .asciz "_ZN8Savedata8GameTime7SetDateEPKN4gfl26system4DateE"
    .asciz "_ZN8Savedata8GameTimeC1Ev"
    .asciz "_ZN8Savedata8GameTimeD1Ev"
    .asciz "_ZN8Savedata8MyStatus17SetQuickMatchInfoEbbb"
    .asciz "_ZN8Savedata8PlayTime10GetSaveDayEv"
    .asciz "_ZN8Savedata8PlayTime11GetSaveHourEv"
    .asciz "_ZN8Savedata8PlayTime11GetSaveYearEv"
    .asciz "_ZN8Savedata8PlayTime11PopSaveTimeEv"
    .asciz "_ZN8Savedata8PlayTime11SetSaveTimeEPNS_8GameTimeE"
    .asciz "_ZN8Savedata8PlayTime12GetSaveMonthEv"
    .asciz "_ZN8Savedata8PlayTime12PushSaveTimeEv"
    .asciz "_ZN8Savedata8PlayTime13GetSaveMinuteEv"
    .asciz "_ZN8Savedata9FieldMenu11SetMenuPageEj"
    .asciz "_ZN8Savedata9FieldMenu12ResetIconNewENS0_6IconIDE"
    .asciz "_ZN8Savedata9FieldMenu13IsRideNewFlagENS0_6RideIDE"
    .asciz "_ZN8Savedata9FieldMenu14GetMenuIconPosENS0_6IconIDE"
    .asciz "_ZN8Savedata9FieldMenu15GetRideShortcutENS0_9RideKeyIDE"
    .asciz "_ZN8Savedata9FieldMenu15SetRideShortcutENS0_9RideKeyIDENS0_6RideIDE"
    .asciz "_ZN8Savedata9FieldMenu15SetVisibleRotomEb"
    .asciz "_ZN8Savedata9FieldMenu16ChangeMenuIconIDENS0_6IconIDES1_"
    .asciz "_ZN8Savedata9FieldMenu16IsMenuIconEnableENS0_6IconIDE"
    .asciz "_ZN8Savedata9FieldMenu18GetRideShortcutKeyENS0_6RideIDE"
    .asciz "_ZN8Savedata9IncRecordENS_6Record9RECORD_IDE"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker17CheckTradePenaltyEv"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker25CheckPokemonCountForTradeEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker32CheckPokemonCountForDoubleBattleEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPersonalEvent12IsEventExistEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager25IsExistOpenAttractionUserEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder14IsInputEnabledEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3App4Tool11SlideScroll13GetDragOffsetEv"
    .asciz "_ZNK3App4Tool11SlideScroll9GetResultEv"
    .asciz "_ZNK3app4tool13ButtonManager14GetUpdateStateEv"
    .asciz "_ZNK3app4tool13ButtonManager14IsButtonActiveEj"
    .asciz "_ZNK3app4tool13ButtonManager15IsButtonVisibleEj"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil10GetHitPaneEjjttb"
    .asciz "_ZNK3app4util7G2DUtil10GetHitPaneEjPN2nw3lyt4PaneEttb"
    .asciz "_ZNK3app4util7G2DUtil10GetPanePosEPKN2nw3lyt4PaneE"
    .asciz "_ZNK3app4util7G2DUtil11IsTouchPaneEPN4gfl22ui10TouchPanelEjPN2nw3lyt4PaneE"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil15GetPaneLocalPosEjj"
    .asciz "_ZNK3App9FieldMenu8PlayData12GetRideParamEv"
    .asciz "_ZNK3pml8pokepara9CoreParam11EndFastModeEb"
    .asciz "_ZNK3pml8pokepara9CoreParam13StartFastModeEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetFeedEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK3pml9PokeParty15GetMarkingIndexEv"
    .asciz "_ZNK3pml9PokeParty21GetMemberPointerConstEj"
    .asciz "_ZNK4gfl22ui10TouchPanel4GetXEv"
    .asciz "_ZNK4gfl22ui10TouchPanel4GetYEv"
    .asciz "_ZNK4gfl22ui10TouchPanel5GetXYEPtS2_"
    .asciz "_ZNK4gfl22ui10TouchPanel7IsTouchEv"
    .asciz "_ZNK4gfl22ui12VectorDevice8IsRepeatEj"
    .asciz "_ZNK4gfl22ui12VectorDevice9IsTriggerEj"
    .asciz "_ZNK4gfl22ui13DeviceManager13GetTouchPanelEh"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk13GetWindowPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl26system4Date14GetMilliSecondEv"
    .asciz "_ZNK4gfl26system4Date6GetDayEv"
    .asciz "_ZNK4gfl26system4Date7GetHourEv"
    .asciz "_ZNK4gfl26system4Date7GetYearEv"
    .asciz "_ZNK4gfl26system4Date8GetMonthEv"
    .asciz "_ZNK4gfl26system4Date9GetMinuteEv"
    .asciz "_ZNK4gfl26system4Date9GetSecondEv"
    .asciz "_ZNK5Field14ZoneDataLoader11GetZoneDataEt"
    .asciz "_ZNK5Field16ZoneDataAccessor14GetIslandIndexEv"
    .asciz "_ZNK5Field16ZoneDataAccessor15GetPlaceLabelIDEv"
    .asciz "_ZNK5Field16ZoneDataAccessor16IsSubscreenSleepEv"
    .asciz "_ZNK5Field16ZoneDataAccessor19GetSubscreenMapTypeEv"
    .asciz "_ZNK5Field16ZoneDataAccessor25IsSubscreenOutsideMapModeEv"
    .asciz "_ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionXEv"
    .asciz "_ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionZEv"
    .asciz "_ZNK5Field9EventList13EventListData15GetCurrentIndexEv"
    .asciz "_ZNK5Field9EventList13EventListData20GetDetailInfoCurrentEv"
    .asciz "_ZNK5Field9EventList13EventListData21GetDetailFieldCurrentEv"
    .asciz "_ZNK5Field9EventList20EventListDataManager11GetMainListEj"
    .asciz "_ZNK5Field9EventList20EventListDataManager21GetTargetIndexForMainEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager11GetMyStatusEi"
    .asciz "_ZNK6NetLib3P2P20P2pConnectionManager8GetNetIDEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE"
    .asciz "_ZNK7poke_3d5model9BaseModel21GetAnimationStepFrameEjNS1_12AnimationBitE"
    .asciz "_ZNK8Savedata10ConfigSave15GetTalkingSpeedEv"
    .asciz "_ZNK8Savedata4Misc17IsEventFirstCheckEj"
    .asciz "_ZNK8Savedata6MyItem5CheckEtt"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZNK8Savedata8PlayTime11GetPlayHourEv"
    .asciz "_ZNK8Savedata8PlayTime13GetPlayMinuteEv"
    .asciz "_ZNK8Savedata9FieldMenu11GetMenuPageEv"
    .asciz "_ZNK8Savedata9FieldMenu13GetMenuIconIDEjj"
    .asciz "_ZNK8Savedata9FieldMenu14IsVisibleRotomEv"
    .asciz "_ZNK8Savedata9FieldMenu15GetMoveMenuPageEi"
    .asciz "_ZNK8Savedata9FieldMenu16IsMenuPageEnableEj"
    .asciz "_ZNK8Savedata9FieldMenu9IsIconNewENS0_6IconIDE"
    .asciz "_ZNK8Savedata9ZukanData26GetLocalPokeGetCountStaticEN8PokeTool10ExtendData9LocalAreaE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x1d221.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x1d224.
internal_patches:
    cro_patch ((.Lloc_001318 - text_start) << 4), 2, 1, 0, 0, 0x570
    cro_patch ((.Lloc_00131c - text_start) << 4), 2, 1, 0, 0, 0x590
    cro_patch ((.Lloc_0014e8 - text_start) << 4), 2, 1, 0, 0, 0x5c0
    cro_patch ((.Lloc_002edc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_008a44 - text_start) << 4), 2, 1, 0, 0, 0x38
    cro_patch ((.Lloc_0099b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_009da4 - text_start) << 4), 2, 1, 0, 0, 0x38
    cro_patch ((.Lloc_0049a0 - text_start) << 4), 2, 1, 0, 0, 0x520
    cro_patch ((.Lloc_0049a4 - text_start) << 4), 2, 1, 0, 0, 0x548
    cro_patch ((.Lloc_0049a8 - text_start) << 4), 2, 1, 0, 0, 0x524
    cro_patch ((.Lloc_004a98 - text_start) << 4), 2, 1, 0, 0, 0x520
    cro_patch ((.Lloc_005ee0 - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_005ee4 - text_start) << 4), 2, 1, 0, 0, 0xa8
    cro_patch ((.Lloc_005ee8 - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_007538 - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_007688 - text_start) << 4), 2, 1, 0, 0, 0xa8
    cro_patch ((.Lloc_00fa9c - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_00faa0 - text_start) << 4), 2, 1, 0, 0, 0xa8
    cro_patch ((.Lloc_00faa4 - text_start) << 4), 2, 1, 0, 0, 0xd8
    cro_patch ((.Lloc_006a80 - text_start) << 4), 2, 1, 0, 0, 0x14c
    cro_patch ((.Lloc_006fc0 - text_start) << 4), 2, 1, 0, 0, 0x15c
    cro_patch ((.Lloc_007190 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_008434 - text_start) << 4), 2, 1, 0, 0, 0x16c
    cro_patch ((.Lloc_008510 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_008c30 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_0096b0 - text_start) << 4), 2, 1, 0, 0, 0x144
    cro_patch ((.Lloc_00972c - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_009aec - text_start) << 4), 2, 1, 0, 0, 0x1ec
    cro_patch ((.Lloc_00a2b4 - text_start) << 4), 2, 1, 0, 0, 0x21c
    cro_patch ((.Lloc_00a8cc - text_start) << 4), 2, 1, 0, 0, 0x298
    cro_patch ((.Lloc_00a8d0 - text_start) << 4), 2, 1, 0, 0, 0x2e0
    cro_patch ((.Lloc_00a8e0 - text_start) << 4), 2, 1, 0, 0, 0x14c
    cro_patch ((.Lloc_00a8e4 - text_start) << 4), 2, 1, 0, 0, 0x490
    cro_patch ((.Lloc_00a8ec - text_start) << 4), 2, 1, 0, 0, 0x16c
    cro_patch ((.Lloc_00a9bc - text_start) << 4), 2, 1, 0, 0, 0x144
    cro_patch ((.Lloc_00ab58 - text_start) << 4), 2, 1, 0, 0, 0x268
    cro_patch ((.Lloc_00ae90 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00b15c - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00b268 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00b470 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00b7a4 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00b7ac - text_start) << 4), 2, 1, 0, 0, 0x21c
    cro_patch ((.Lloc_00b92c - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00b930 - text_start) << 4), 2, 1, 0, 0, 0x21c
    cro_patch ((.Lloc_00bc8c - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00bc90 - text_start) << 4), 2, 1, 0, 0, 0x4f0
    cro_patch ((.Lloc_00bf38 - text_start) << 4), 2, 1, 0, 0, 0x184
    cro_patch ((.Lloc_00bf3c - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00c014 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00c070 - text_start) << 4), 2, 1, 0, 0, 0x17c
    cro_patch ((.Lloc_00c534 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00c664 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00c7a0 - text_start) << 4), 2, 1, 0, 0, 0x18c
    cro_patch ((.Lloc_00c7a4 - text_start) << 4), 2, 1, 0, 0, 0x4f0
    cro_patch ((.Lloc_006e38 - text_start) << 4), 2, 1, 0, 0, 0x6d0
    cro_patch ((.Lloc_006e3c - text_start) << 4), 2, 1, 0, 0, 0xc98
    cro_patch ((.Lloc_00d6f4 - text_start) << 4), 2, 1, 0, 0, 0x6d0
    cro_patch ((.Lloc_00dc9c - text_start) << 4), 2, 1, 0, 0, 0xc04
    cro_patch ((.Lloc_00df88 - text_start) << 4), 2, 1, 0, 0, 0x698
    cro_patch ((.Lloc_00df8c - text_start) << 4), 2, 1, 0, 0, 0x6f8
    cro_patch ((.Lloc_00e3c8 - text_start) << 4), 2, 1, 0, 0, 0x6f8
    cro_patch ((.Lloc_00e3cc - text_start) << 4), 2, 1, 0, 0, 0xcb4
    cro_patch ((.Lloc_00e3d0 - text_start) << 4), 2, 1, 0, 0, 0x698
    cro_patch ((.Lloc_00e3d4 - text_start) << 4), 2, 1, 0, 0, 0x708
    cro_patch ((.Lloc_00e54c - text_start) << 4), 2, 1, 0, 0, 0xa94
    cro_patch ((.Lloc_00eb48 - text_start) << 4), 2, 1, 0, 0, 0xc48
    cro_patch ((.Lloc_00eb4c - text_start) << 4), 2, 1, 0, 0, 0x6d0
    cro_patch ((.Lloc_00eb50 - text_start) << 4), 2, 1, 0, 0, 0x698
    cro_patch ((.Lloc_00eb54 - text_start) << 4), 2, 1, 0, 0, 0xcb4
    cro_patch ((.Lloc_00ee14 - text_start) << 4), 2, 1, 0, 0, 0xc2c
    cro_patch ((.Lloc_00f0c0 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_00f0c4 - text_start) << 4), 2, 1, 0, 0, 0x670
    cro_patch ((.Lloc_00f0c8 - text_start) << 4), 2, 1, 0, 0, 0x678
    cro_patch ((.Lloc_00f300 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_00f304 - text_start) << 4), 2, 1, 0, 0, 0x670
    cro_patch ((.Lloc_00f308 - text_start) << 4), 2, 1, 0, 0, 0x678
    cro_patch ((.Lloc_00f498 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_00f49c - text_start) << 4), 2, 1, 0, 0, 0x688
    cro_patch ((.Lloc_00f4a0 - text_start) << 4), 2, 1, 0, 0, 0x690
    cro_patch ((.Lloc_00f6d0 - text_start) << 4), 2, 1, 0, 0, 0x650
    cro_patch ((.Lloc_00f6d4 - text_start) << 4), 2, 1, 0, 0, 0x678
    cro_patch ((.Lloc_00f6d8 - text_start) << 4), 2, 1, 0, 0, 0x670
    cro_patch ((.Lloc_005048 - text_start) << 4), 2, 2, 0, 0, 0x1a8
    cro_patch ((.Lloc_0121e0 - text_start) << 4), 2, 2, 0, 0, 0x1a8
    cro_patch ((.Lloc_007530 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_010130 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00a8d4 - text_start) << 4), 2, 2, 0, 0, 0x154
    cro_patch ((.Lloc_00a8dc - text_start) << 4), 2, 2, 0, 0, 0x15c
    cro_patch ((.Lloc_0103f0 - text_start) << 4), 2, 2, 0, 0, 0x154
    cro_patch ((.Lloc_010870 - text_start) << 4), 2, 2, 0, 0, 0x1a4
    cro_patch ((.Lloc_010ccc - text_start) << 4), 2, 2, 0, 0, 0x1b8
    cro_patch ((.Lloc_01114c - text_start) << 4), 2, 2, 0, 0, 0x1b0
    cro_patch ((.Lloc_011768 - text_start) << 4), 2, 2, 0, 0, 0x1b4
    cro_patch ((.Lloc_011d84 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0124a0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x1bc
    cro_patch ((.Lloc_0125e8 - text_start) << 4), 2, 0, 0, 0, 0xfd84
    cro_patch ((.Lloc_0125ec - text_start) << 4), 2, 0, 0, 0, 0x10044
    cro_patch ((.Lloc_0125f0 - text_start) << 4), 2, 0, 0, 0, 0x10304
    cro_patch ((.Lloc_012600 - text_start) << 4), 2, 0, 0, 0, 0x10920
    cro_patch ((.Lloc_0125f8 - text_start) << 4), 2, 0, 0, 0, 0x10be0
    cro_patch ((.Lloc_0125fc - text_start) << 4), 2, 0, 0, 0, 0x111fc
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x11818
    cro_patch ((.Lloc_0125f4 - text_start) << 4), 2, 0, 0, 0, 0x11e34
    cro_patch ((.Lloc_0125e4 - text_start) << 4), 2, 0, 0, 0, 0x120f4
    cro_patch ((.Lloc_000d28 - text_start) << 4), 2, 0, 0, 0, 0xbbc
    cro_patch ((.Lloc_000d2c - text_start) << 4), 2, 0, 0, 0, 0xbd4
    cro_patch ((.Lloc_000d30 - text_start) << 4), 2, 0, 0, 0, 0xcd0
    cro_patch ((.Lloc_000d34 - text_start) << 4), 2, 0, 0, 0, 0xd28
    cro_patch ((.Lloc_000d38 - text_start) << 4), 2, 0, 0, 0, 0xe18
    cro_patch ((.Lloc_00165c - text_start) << 4), 2, 0, 0, 0, 0x14f4
    cro_patch ((.Lloc_001660 - text_start) << 4), 2, 0, 0, 0, 0x1568
    cro_patch ((.Lloc_001664 - text_start) << 4), 2, 0, 0, 0, 0x1588
    cro_patch ((.Lloc_001668 - text_start) << 4), 2, 0, 0, 0, 0x15cc
    cro_patch ((.Lloc_00166c - text_start) << 4), 2, 0, 0, 0, 0x15f8
    cro_patch ((.Lloc_001670 - text_start) << 4), 2, 0, 0, 0, 0x1614
    cro_patch ((.Lloc_001ad8 - text_start) << 4), 2, 0, 0, 0, 0x1984
    cro_patch ((.Lloc_001adc - text_start) << 4), 2, 0, 0, 0, 0x19bc
    cro_patch ((.Lloc_001ae0 - text_start) << 4), 2, 0, 0, 0, 0x19d4
    cro_patch ((.Lloc_001ae4 - text_start) << 4), 2, 0, 0, 0, 0x1a5c
    cro_patch ((.Lloc_001ae8 - text_start) << 4), 2, 0, 0, 0, 0x1af0
    cro_patch ((.Lloc_001aec - text_start) << 4), 2, 0, 0, 0, 0x1bac
    cro_patch ((.Lloc_001af0 - text_start) << 4), 2, 0, 0, 0, 0x1c6c
    cro_patch ((.Lloc_001af4 - text_start) << 4), 2, 0, 0, 0, 0x1c88
    cro_patch ((.Lloc_001af8 - text_start) << 4), 2, 0, 0, 0, 0x1cb4
    cro_patch ((.Lloc_001afc - text_start) << 4), 2, 0, 0, 0, 0x1cd0
    cro_patch ((.Lloc_001b00 - text_start) << 4), 2, 0, 0, 0, 0x1cf4
    cro_patch ((.Lloc_00238c - text_start) << 4), 2, 0, 0, 0, 0x2250
    cro_patch ((.Lloc_002390 - text_start) << 4), 2, 0, 0, 0, 0x244c
    cro_patch ((.Lloc_002394 - text_start) << 4), 2, 0, 0, 0, 0x2460
    cro_patch ((.Lloc_002398 - text_start) << 4), 2, 0, 0, 0, 0x2474
    cro_patch ((.Lloc_00239c - text_start) << 4), 2, 0, 0, 0, 0x24ec
    cro_patch ((.Lloc_0023a0 - text_start) << 4), 2, 0, 0, 0, 0x2500
    cro_patch ((.Lloc_0023a4 - text_start) << 4), 2, 0, 0, 0, 0x2514
    cro_patch ((.Lloc_0023a8 - text_start) << 4), 2, 0, 0, 0, 0x2528
    cro_patch ((.Lloc_0023ac - text_start) << 4), 2, 0, 0, 0, 0x253c
    cro_patch ((.Lloc_0023b0 - text_start) << 4), 2, 0, 0, 0, 0x25e8
    cro_patch ((.Lloc_0023b4 - text_start) << 4), 2, 0, 0, 0, 0x266c
    cro_patch ((.Lloc_0023b8 - text_start) << 4), 2, 0, 0, 0, 0x2680
    cro_patch ((.Lloc_0023bc - text_start) << 4), 2, 0, 0, 0, 0x2708
    cro_patch ((.Lloc_0023c0 - text_start) << 4), 2, 0, 0, 0, 0x278c
    cro_patch ((.Lloc_0023c4 - text_start) << 4), 2, 0, 0, 0, 0x27a0
    cro_patch ((.Lloc_0023c8 - text_start) << 4), 2, 0, 0, 0, 0x282c
    cro_patch ((.Lloc_0023cc - text_start) << 4), 2, 0, 0, 0, 0x283c
    cro_patch ((.Lloc_002b80 - text_start) << 4), 2, 0, 0, 0, 0x2bfc
    cro_patch ((.Lloc_002b84 - text_start) << 4), 2, 0, 0, 0, 0x2a28
    cro_patch ((.Lloc_002b88 - text_start) << 4), 2, 0, 0, 0, 0x2a58
    cro_patch ((.Lloc_002b8c - text_start) << 4), 2, 0, 0, 0, 0x2a8c
    cro_patch ((.Lloc_002b90 - text_start) << 4), 2, 0, 0, 0, 0x2aa4
    cro_patch ((.Lloc_002b94 - text_start) << 4), 2, 0, 0, 0, 0x2abc
    cro_patch ((.Lloc_002b98 - text_start) << 4), 2, 0, 0, 0, 0x2b94
    cro_patch ((.Lloc_002b9c - text_start) << 4), 2, 0, 0, 0, 0x2ba8
    cro_patch ((.Lloc_002ba0 - text_start) << 4), 2, 0, 0, 0, 0x2bbc
    cro_patch ((.Lloc_002ba4 - text_start) << 4), 2, 0, 0, 0, 0x2c04
    cro_patch ((.Lloc_0037d0 - text_start) << 4), 2, 0, 0, 0, 0x366c
    cro_patch ((.Lloc_0037d4 - text_start) << 4), 2, 0, 0, 0, 0x36a8
    cro_patch ((.Lloc_0037d8 - text_start) << 4), 2, 0, 0, 0, 0x3848
    cro_patch ((.Lloc_0037dc - text_start) << 4), 2, 0, 0, 0, 0x38c4
    cro_patch ((.Lloc_0037e0 - text_start) << 4), 2, 0, 0, 0, 0x38dc
    cro_patch ((.Lloc_0037e4 - text_start) << 4), 2, 0, 0, 0, 0x3940
    cro_patch ((.Lloc_0037e8 - text_start) << 4), 2, 0, 0, 0, 0x3a48
    cro_patch ((.Lloc_004dbc - text_start) << 4), 2, 0, 0, 0, 0x4c50
    cro_patch ((.Lloc_004dc0 - text_start) << 4), 2, 0, 0, 0, 0x4c60
    cro_patch ((.Lloc_004dc4 - text_start) << 4), 2, 0, 0, 0, 0x4ccc
    cro_patch ((.Lloc_004dc8 - text_start) << 4), 2, 0, 0, 0, 0x4d08
    cro_patch ((.Lloc_004dcc - text_start) << 4), 2, 0, 0, 0, 0x4d20
    cro_patch ((.Lloc_004f7c - text_start) << 4), 2, 0, 0, 0, 0x4e10
    cro_patch ((.Lloc_004f80 - text_start) << 4), 2, 0, 0, 0, 0x4e18
    cro_patch ((.Lloc_004f84 - text_start) << 4), 2, 0, 0, 0, 0x4e30
    cro_patch ((.Lloc_004f88 - text_start) << 4), 2, 0, 0, 0, 0x4e44
    cro_patch ((.Lloc_004f8c - text_start) << 4), 2, 0, 0, 0, 0x4e8c
    cro_patch ((.Lloc_005f08 - text_start) << 4), 2, 0, 0, 0, 0x5e7c
    cro_patch ((.Lloc_005f0c - text_start) << 4), 2, 0, 0, 0, 0x5d9c
    cro_patch ((.Lloc_005f10 - text_start) << 4), 2, 0, 0, 0, 0x5dc4
    cro_patch ((.Lloc_005f14 - text_start) << 4), 2, 0, 0, 0, 0x5e14
    cro_patch ((.Lloc_005f18 - text_start) << 4), 2, 0, 0, 0, 0x5e5c
    cro_patch ((.Lloc_0064f8 - text_start) << 4), 2, 0, 0, 0, 0x638c
    cro_patch ((.Lloc_0064fc - text_start) << 4), 2, 0, 0, 0, 0x63b0
    cro_patch ((.Lloc_006500 - text_start) << 4), 2, 0, 0, 0, 0x63f4
    cro_patch ((.Lloc_006504 - text_start) << 4), 2, 0, 0, 0, 0x6438
    cro_patch ((.Lloc_006508 - text_start) << 4), 2, 0, 0, 0, 0x6468
    cro_patch ((.Lloc_007ca4 - text_start) << 4), 2, 0, 0, 0, 0x7be4
    cro_patch ((.Lloc_007ca8 - text_start) << 4), 2, 0, 0, 0, 0x7c04
    cro_patch ((.Lloc_007cac - text_start) << 4), 2, 0, 0, 0, 0x7c64
    cro_patch ((.Lloc_007cb0 - text_start) << 4), 2, 0, 0, 0, 0x7b20
    cro_patch ((.Lloc_007cb4 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cb8 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cbc - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cc0 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cc4 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cc8 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007ccc - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cd0 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cd4 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cd8 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007cdc - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007ce0 - text_start) << 4), 2, 0, 0, 0, 0x7c6c
    cro_patch ((.Lloc_007ce4 - text_start) << 4), 2, 0, 0, 0, 0x7b20
    cro_patch ((.Lloc_007ce8 - text_start) << 4), 2, 0, 0, 0, 0x7b20
    cro_patch ((.Lloc_007cec - text_start) << 4), 2, 0, 0, 0, 0x7cd4
    cro_patch ((.Lloc_007cf0 - text_start) << 4), 2, 0, 0, 0, 0x7ce0
    cro_patch ((.Lloc_007cf4 - text_start) << 4), 2, 0, 0, 0, 0x7b20
    cro_patch ((.Lloc_007cf8 - text_start) << 4), 2, 0, 0, 0, 0x7b20
    cro_patch ((.Lloc_007cfc - text_start) << 4), 2, 0, 0, 0, 0x7b20
    cro_patch ((.Lloc_007d00 - text_start) << 4), 2, 0, 0, 0, 0x7b20
    cro_patch ((.Lloc_007d04 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d08 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d0c - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d10 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d14 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d18 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d1c - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d20 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d24 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d28 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d2c - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d30 - text_start) << 4), 2, 0, 0, 0, 0x7cec
    cro_patch ((.Lloc_007d34 - text_start) << 4), 2, 0, 0, 0, 0x7cf8
    cro_patch ((.Lloc_007d38 - text_start) << 4), 2, 0, 0, 0, 0x7d18
    cro_patch ((.Lloc_007d3c - text_start) << 4), 2, 0, 0, 0, 0x7d24
    cro_patch ((.Lloc_007d40 - text_start) << 4), 2, 0, 0, 0, 0x7d2c
    cro_patch ((.Lloc_007d44 - text_start) << 4), 2, 0, 0, 0, 0x7d50
    cro_patch ((.Lloc_007d48 - text_start) << 4), 2, 0, 0, 0, 0x7d50
    cro_patch ((.Lloc_007d4c - text_start) << 4), 2, 0, 0, 0, 0x7d50
    cro_patch ((.Lloc_007d50 - text_start) << 4), 2, 0, 0, 0, 0x7d50
    cro_patch ((.Lloc_007d54 - text_start) << 4), 2, 0, 0, 0, 0x7d7c
    cro_patch ((.Lloc_007d58 - text_start) << 4), 2, 0, 0, 0, 0x7d88
    cro_patch ((.Lloc_007d5c - text_start) << 4), 2, 0, 0, 0, 0x7dc0
    cro_patch ((.Lloc_007d60 - text_start) << 4), 2, 0, 0, 0, 0x7d34
    cro_patch ((.Lloc_007f70 - text_start) << 4), 2, 0, 0, 0, 0x7e88
    cro_patch ((.Lloc_007f74 - text_start) << 4), 2, 0, 0, 0, 0x7ea8
    cro_patch ((.Lloc_007f78 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f7c - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f80 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f84 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f88 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f8c - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f90 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f94 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f98 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007f9c - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007fa0 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007fa4 - text_start) << 4), 2, 0, 0, 0, 0x7eb4
    cro_patch ((.Lloc_007fa8 - text_start) << 4), 2, 0, 0, 0, 0x7f1c
    cro_patch ((.Lloc_007fac - text_start) << 4), 2, 0, 0, 0, 0x7f30
    cro_patch ((.Lloc_007fb0 - text_start) << 4), 2, 0, 0, 0, 0x7f44
    cro_patch ((.Lloc_007fb4 - text_start) << 4), 2, 0, 0, 0, 0x7f54
    cro_patch ((.Lloc_007fb8 - text_start) << 4), 2, 0, 0, 0, 0x7f64
    cro_patch ((.Lloc_007fbc - text_start) << 4), 2, 0, 0, 0, 0x7f64
    cro_patch ((.Lloc_007fc0 - text_start) << 4), 2, 0, 0, 0, 0x7f64
    cro_patch ((.Lloc_007fc4 - text_start) << 4), 2, 0, 0, 0, 0x7f64
    cro_patch ((.Lloc_007fc8 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fcc - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fd0 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fd4 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fd8 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fdc - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fe0 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fe4 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fe8 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007fec - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007ff0 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007ff4 - text_start) << 4), 2, 0, 0, 0, 0x7f80
    cro_patch ((.Lloc_007ff8 - text_start) << 4), 2, 0, 0, 0, 0x7f90
    cro_patch ((.Lloc_007ffc - text_start) << 4), 2, 0, 0, 0, 0x7fc8
    cro_patch ((.Lloc_008000 - text_start) << 4), 2, 0, 0, 0, 0x7fd4
    cro_patch ((.Lloc_008004 - text_start) << 4), 2, 0, 0, 0, 0x7fe0
    cro_patch ((.Lloc_009dc0 - text_start) << 4), 2, 0, 0, 0, 0x9c5c
    cro_patch ((.Lloc_009dc4 - text_start) << 4), 2, 0, 0, 0, 0x9ca0
    cro_patch ((.Lloc_009dc8 - text_start) << 4), 2, 0, 0, 0, 0x9cc0
    cro_patch ((.Lloc_009dcc - text_start) << 4), 2, 0, 0, 0, 0x9ce0
    cro_patch ((.Lloc_009dd0 - text_start) << 4), 2, 0, 0, 0, 0x9d0c
    cro_patch ((.Lloc_009dd4 - text_start) << 4), 2, 0, 0, 0, 0x9d24
    cro_patch ((.Lloc_009dd8 - text_start) << 4), 2, 0, 0, 0, 0x9d3c
    cro_patch ((.Lloc_00d72c - text_start) << 4), 2, 0, 0, 0, 0xd5c0
    cro_patch ((.Lloc_00d730 - text_start) << 4), 2, 0, 0, 0, 0xd5e4
    cro_patch ((.Lloc_00d734 - text_start) << 4), 2, 0, 0, 0, 0xd628
    cro_patch ((.Lloc_00d738 - text_start) << 4), 2, 0, 0, 0, 0xd66c
    cro_patch ((.Lloc_00d73c - text_start) << 4), 2, 0, 0, 0, 0xd69c
    cro_patch ((.Lloc_00e570 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e574 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e578 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e57c - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e580 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e584 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e588 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e58c - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e590 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e594 - text_start) << 4), 2, 0, 0, 0, 0xe458
    cro_patch ((.Lloc_00e598 - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e59c - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5a0 - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5a4 - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5a8 - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5ac - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5b0 - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5b4 - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5b8 - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5bc - text_start) << 4), 2, 0, 0, 0, 0xe47c
    cro_patch ((.Lloc_00e5c0 - text_start) << 4), 2, 0, 0, 0, 0xe490
    cro_patch ((.Lloc_00e5c4 - text_start) << 4), 2, 0, 0, 0, 0xe4b0
    cro_patch ((.Lloc_00e5c8 - text_start) << 4), 2, 0, 0, 0, 0xe4b0
    cro_patch ((.Lloc_00e5cc - text_start) << 4), 2, 0, 0, 0, 0xe4b0
    cro_patch ((.Lloc_00e5d0 - text_start) << 4), 2, 0, 0, 0, 0xe4b0
    cro_patch ((.Lloc_00e5d4 - text_start) << 4), 2, 0, 0, 0, 0xe4b0
    cro_patch ((.Lloc_00e864 - text_start) << 4), 2, 0, 0, 0, 0xe6f8
    cro_patch ((.Lloc_00e868 - text_start) << 4), 2, 0, 0, 0, 0xe6e0
    cro_patch ((.Lloc_00e86c - text_start) << 4), 2, 0, 0, 0, 0xe738
    cro_patch ((.Lloc_00e870 - text_start) << 4), 2, 0, 0, 0, 0xe6e0
    cro_patch ((.Lloc_00e874 - text_start) << 4), 2, 0, 0, 0, 0xe754
    cro_patch ((.Lloc_00f334 - text_start) << 4), 2, 0, 0, 0, 0xf1d0
    cro_patch ((.Lloc_00f338 - text_start) << 4), 2, 0, 0, 0, 0xf1e4
    cro_patch ((.Lloc_00f33c - text_start) << 4), 2, 0, 0, 0, 0xf210
    cro_patch ((.Lloc_00f340 - text_start) << 4), 2, 0, 0, 0, 0xf24c
    cro_patch ((.Lloc_00f344 - text_start) << 4), 2, 0, 0, 0, 0xf280
    cro_patch ((.Lloc_00f348 - text_start) << 4), 2, 0, 0, 0, 0xf308
    cro_patch ((.Lloc_00f34c - text_start) << 4), 2, 0, 0, 0, 0xf310
    cro_patch ((.Lloc_00fc38 - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc3c - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc40 - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc44 - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc48 - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc4c - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc50 - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc54 - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc58 - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc5c - text_start) << 4), 2, 0, 0, 0, 0xfb20
    cro_patch ((.Lloc_00fc60 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc64 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc68 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc6c - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc70 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc74 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc78 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc7c - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc80 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc84 - text_start) << 4), 2, 0, 0, 0, 0xfb44
    cro_patch ((.Lloc_00fc88 - text_start) << 4), 2, 0, 0, 0, 0xfb58
    cro_patch ((.Lloc_00fc8c - text_start) << 4), 2, 0, 0, 0, 0xfb78
    cro_patch ((.Lloc_00fc90 - text_start) << 4), 2, 0, 0, 0, 0xfb78
    cro_patch ((.Lloc_00fc94 - text_start) << 4), 2, 0, 0, 0, 0xfb78
    cro_patch ((.Lloc_00fc98 - text_start) << 4), 2, 0, 0, 0, 0xfb78
    cro_patch ((.Lloc_00fc9c - text_start) << 4), 2, 0, 0, 0, 0xfb78
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x123dc
    cro_patch 0x00123cc0, 2, 0, 0, 0, 0x123e4
    cro_patch 0x00123d00, 2, 0, 0, 0, 0x123ec
    cro_patch 0x00123d40, 2, 0, 0, 0, 0x123f8
    cro_patch 0x00123d80, 2, 0, 0, 0, 0x12408
    cro_patch 0x000144c1, 2, 0, 0, 0, 0xed14
    cro_patch 0x00013241, 2, 0, 0, 0, 0xed1c
    cro_patch 0x00014341, 2, 0, 0, 0, 0xed1c
    cro_patch 0x00014c41, 2, 0, 0, 0, 0xed1c
    cro_patch 0x00011701, 2, 0, 0, 0, 0xed24
    cro_patch 0x000143c1, 2, 0, 0, 0, 0xed24
    cro_patch 0x000116c1, 2, 0, 0, 0, 0xed2c
    cro_patch 0x000126c1, 2, 0, 0, 0, 0xed2c
    cro_patch 0x00013281, 2, 0, 0, 0, 0xed2c
    cro_patch 0x00013b81, 2, 0, 0, 0, 0xed2c
    cro_patch 0x00014381, 2, 0, 0, 0, 0xed2c
    cro_patch 0x00014c81, 2, 0, 0, 0, 0xed2c
    cro_patch 0x00011741, 2, 0, 0, 0, 0xed34
    cro_patch 0x00012741, 2, 0, 0, 0, 0xed34
    cro_patch 0x00013301, 2, 0, 0, 0, 0xed34
    cro_patch 0x00014401, 2, 0, 0, 0, 0xed34
    cro_patch 0x00014d01, 2, 0, 0, 0, 0xed34
    cro_patch 0x000117c1, 2, 0, 0, 0, 0xed3c
    cro_patch 0x00013381, 2, 0, 0, 0, 0xed3c
    cro_patch 0x00013c81, 2, 0, 0, 0, 0xed3c
    cro_patch 0x00014481, 2, 0, 0, 0, 0xed3c
    cro_patch 0x00011781, 2, 0, 0, 0, 0xed40
    cro_patch 0x00012781, 2, 0, 0, 0, 0xed40
    cro_patch 0x00013341, 2, 0, 0, 0, 0xed40
    cro_patch 0x00013c41, 2, 0, 0, 0, 0xed40
    cro_patch 0x00014441, 2, 0, 0, 0, 0xed40
    cro_patch 0x00011241, 2, 0, 0, 0, 0xed44
    cro_patch 0x00012201, 2, 0, 0, 0, 0xed44
    cro_patch 0x00012e41, 2, 0, 0, 0, 0xed44
    cro_patch 0x000136c1, 2, 0, 0, 0, 0xed44
    cro_patch 0x00013fc1, 2, 0, 0, 0, 0xed44
    cro_patch 0x000147c1, 2, 0, 0, 0, 0xed44
    cro_patch 0x000112c1, 2, 0, 0, 0, 0xed48
    cro_patch 0x00012281, 2, 0, 0, 0, 0xed48
    cro_patch 0x00012ec1, 2, 0, 0, 0, 0xed48
    cro_patch 0x00013741, 2, 0, 0, 0, 0xed48
    cro_patch 0x00014041, 2, 0, 0, 0, 0xed48
    cro_patch 0x00014841, 2, 0, 0, 0, 0xed48
    cro_patch 0x00011281, 2, 0, 0, 0, 0xed4c
    cro_patch 0x00012241, 2, 0, 0, 0, 0xed4c
    cro_patch 0x00012e81, 2, 0, 0, 0, 0xed4c
    cro_patch 0x00013701, 2, 0, 0, 0, 0xed4c
    cro_patch 0x00014001, 2, 0, 0, 0, 0xed4c
    cro_patch 0x00014801, 2, 0, 0, 0, 0xed4c
    cro_patch 0x00011481, 2, 0, 0, 0, 0xed50
    cro_patch 0x00012441, 2, 0, 0, 0, 0xed50
    cro_patch 0x00013081, 2, 0, 0, 0, 0xed50
    cro_patch 0x00013901, 2, 0, 0, 0, 0xed50
    cro_patch 0x00014201, 2, 0, 0, 0, 0xed50
    cro_patch 0x00014a01, 2, 0, 0, 0, 0xed50
    cro_patch 0x00011301, 2, 0, 0, 0, 0xed54
    cro_patch 0x000122c1, 2, 0, 0, 0, 0xed54
    cro_patch 0x00012f01, 2, 0, 0, 0, 0xed54
    cro_patch 0x00013781, 2, 0, 0, 0, 0xed54
    cro_patch 0x00014081, 2, 0, 0, 0, 0xed54
    cro_patch 0x00014881, 2, 0, 0, 0, 0xed54
    cro_patch 0x00011081, 2, 0, 0, 0, 0xed58
    cro_patch 0x00012041, 2, 0, 0, 0, 0xed58
    cro_patch 0x00012c81, 2, 0, 0, 0, 0xed58
    cro_patch 0x00013501, 2, 0, 0, 0, 0xed58
    cro_patch 0x00013e01, 2, 0, 0, 0, 0xed58
    cro_patch 0x00014601, 2, 0, 0, 0, 0xed58
    cro_patch ((.Lloc_0055d8 - text_start) << 4), 2, 0, 0, 0, 0xed5c
    cro_patch 0x00011541, 2, 0, 0, 0, 0xe64
    cro_patch 0x000115c1, 2, 0, 0, 0, 0xe6c
    cro_patch 0x00011581, 2, 0, 0, 0, 0x11a0
    cro_patch 0x00011381, 2, 0, 0, 0, 0x18ac
    cro_patch 0x00011341, 2, 0, 0, 0, 0x18f4
    cro_patch 0x00011181, 2, 0, 0, 0, 0x1ff0
    cro_patch 0x00011141, 2, 0, 0, 0, 0x2000
    cro_patch 0x00011b81, 2, 0, 0, 0, 0x2118
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x21c8
    cro_patch 0x00011bc1, 2, 0, 0, 0, 0x2e74
    cro_patch 0x00011c01, 2, 0, 0, 0, 0x32f8
    cro_patch 0x00011c41, 2, 0, 0, 0, 0x335c
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x3dcc
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x3fe4
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x3fec
    cro_patch 0x00011b41, 2, 0, 0, 0, 0x7af4
    cro_patch 0x000119c1, 2, 0, 0, 0, 0x4258
    cro_patch 0x00011981, 2, 0, 0, 0, 0x42e8
    cro_patch 0x00012581, 2, 0, 0, 0, 0x4698
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x491c
    cro_patch 0x00012501, 2, 0, 0, 0, 0x4d68
    cro_patch 0x00012541, 2, 0, 0, 0, 0x4d94
    cro_patch 0x00012341, 2, 0, 0, 0, 0x4d98
    cro_patch 0x00012301, 2, 0, 0, 0, 0x4de0
    cro_patch 0x00012141, 2, 0, 0, 0, 0x5098
    cro_patch 0x00012101, 2, 0, 0, 0, 0x50d8
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x60
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x6c
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x78
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x84
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x90
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x9c
    cro_patch 0x00012981, 2, 0, 0, 0, 0x513c
    cro_patch 0x000129c1, 2, 0, 0, 0, 0x52e4
    cro_patch 0x00012b01, 2, 0, 0, 0, 0x5350
    cro_patch 0x00012b41, 2, 0, 0, 0, 0x77bc
    cro_patch 0x00012a81, 2, 0, 0, 0, 0x77a8
    cro_patch 0x00012a41, 2, 0, 0, 0, 0x545c
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0x5578
    cro_patch 0x00012a01, 2, 0, 0, 0, 0x5584
    cro_patch 0x00012941, 2, 0, 0, 0, 0x55ac
    cro_patch 0x00012901, 2, 0, 0, 0, 0x57e4
    cro_patch 0x000128c1, 2, 0, 0, 0, 0x582c
    cro_patch 0x00013181, 2, 0, 0, 0, 0x5a64
    cro_patch 0x00013141, 2, 0, 0, 0, 0x5c78
    cro_patch 0x00012f81, 2, 0, 0, 0, 0x616c
    cro_patch 0x00012f41, 2, 0, 0, 0, 0x6218
    cro_patch 0x00012d81, 2, 0, 0, 0, 0x6330
    cro_patch 0x00012d41, 2, 0, 0, 0, 0x6340
    cro_patch 0x00013a81, 2, 0, 0, 0, 0x6494
    cro_patch 0x000139c1, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x00013a01, 2, 0, 0, 0, 0xb7b4
    cro_patch 0x00013a41, 2, 0, 0, 0, 0xbfec
    cro_patch 0x00013801, 2, 0, 0, 0, 0xc194
    cro_patch 0x000137c1, 2, 0, 0, 0, 0xad18
    cro_patch 0x00013601, 2, 0, 0, 0, 0xc7c4
    cro_patch 0x000135c1, 2, 0, 0, 0, 0xc810
    cro_patch 0x00014101, 2, 0, 0, 0, 0xcfd4
    cro_patch 0x000140c1, 2, 0, 0, 0, 0xd008
    cro_patch 0x00013f01, 2, 0, 0, 0, 0xd2e0
    cro_patch 0x00013ec1, 2, 0, 0, 0, 0xd2f0
    cro_patch 0x00014b81, 2, 0, 0, 0, 0xd6c8
    cro_patch 0x00014b01, 2, 0, 0, 0, 0xe3d0
    cro_patch 0x00014b41, 2, 0, 0, 0, 0xe5f0
    cro_patch 0x00014ac1, 2, 0, 0, 0, 0xe618
    cro_patch 0x00014901, 2, 0, 0, 0, 0xe640
    cro_patch 0x000148c1, 2, 0, 0, 0, 0xe6bc
    cro_patch 0x00014701, 2, 0, 0, 0, 0xec98
    cro_patch 0x000146c1, 2, 0, 0, 0, 0xecd8
    cro_patch 0x00014f81, 2, 0, 0, 0, 0xed9c
    cro_patch 0x00014fc1, 2, 0, 0, 0, 0xeda0
    cro_patch 0x00014ec1, 2, 0, 0, 0, 0xeda4
    cro_patch 0x00014e81, 2, 0, 0, 0, 0xeddc
    cro_patch 0x00011b01, 2, 0, 0, 0, 0xf58c
    cro_patch 0x00015241, 2, 0, 0, 0, 0xf594
    cro_patch 0x00015101, 2, 0, 0, 0, 0xf59c
    cro_patch 0x000150c1, 2, 0, 0, 0, 0xf5bc
    cro_patch 0x00015281, 2, 0, 0, 0, 0xf5d8
    cro_patch 0x00015201, 2, 0, 0, 0, 0xf5e0
    cro_patch 0x00015141, 2, 0, 0, 0, 0xf5e8
    cro_patch 0x00015181, 2, 0, 0, 0, 0xf5f0
    cro_patch 0x000151c1, 2, 0, 0, 0, 0xf5f8
    cro_patch 0x00011801, 2, 0, 0, 0, 0xf600
    cro_patch 0x00011681, 2, 0, 0, 0, 0xf64c
    cro_patch 0x00012801, 2, 0, 0, 0, 0xf684
    cro_patch 0x00012681, 2, 0, 0, 0, 0xf728
    cro_patch 0x00012701, 2, 0, 0, 0, 0xf808
    cro_patch 0x000127c1, 2, 0, 0, 0, 0xf838
    cro_patch 0x000133c1, 2, 0, 0, 0, 0x5a5c
    cro_patch 0x000132c1, 2, 0, 0, 0, 0xf83c
    cro_patch 0x00013cc1, 2, 0, 0, 0, 0x648c
    cro_patch 0x00013b41, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x00013bc1, 2, 0, 0, 0, 0xf928
    cro_patch 0x00013c01, 2, 0, 0, 0, 0xfa20
    cro_patch 0x00014dc1, 2, 0, 0, 0, 0xd6c0
    cro_patch 0x00014cc1, 2, 0, 0, 0, 0xfa94
    cro_patch 0x00014d81, 2, 0, 0, 0, 0xfb88
    cro_patch 0x00014d41, 2, 0, 0, 0, 0xfbb4
    cro_patch 0x000118c1, 2, 0, 0, 0, 0xfbe0
    cro_patch 0x00011d01, 2, 0, 0, 0, 0xfbe8
    cro_patch 0x00011dc1, 2, 0, 0, 0, 0xfc04
    cro_patch 0x00011e01, 2, 0, 0, 0, 0xfcb4
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0xfcec
    cro_patch 0x00011f01, 2, 0, 0, 0, 0xfd50
    cro_patch 0x0000d941, 2, 1, 0, 0, 0xe98
    cro_patch 0x0000df41, 2, 1, 0, 0, 0xe98
    cro_patch 0x0000e301, 2, 1, 0, 0, 0xe98
    cro_patch 0x0000e501, 2, 1, 0, 0, 0xe98
    cro_patch 0x0000e701, 2, 1, 0, 0, 0xe98
    cro_patch 0x0000e901, 2, 1, 0, 0, 0xe98
    cro_patch 0x0000d9c1, 2, 1, 0, 0, 0xea0
    cro_patch 0x00010fc1, 2, 1, 0, 0, 0xd7c
    cro_patch 0x00011641, 2, 1, 0, 0, 0xd7c
    cro_patch 0x00011881, 2, 1, 0, 0, 0xd7c
    cro_patch 0x0000dc41, 2, 1, 0, 0, 0xda4
    cro_patch 0x00011941, 2, 1, 0, 0, 0xdac
    cro_patch 0x00011cc1, 2, 1, 0, 0, 0xdac
    cro_patch 0x00011d81, 2, 1, 0, 0, 0xdac
    cro_patch 0x00011e81, 2, 1, 0, 0, 0xdac
    cro_patch 0x00011f81, 2, 1, 0, 0, 0xddc
    cro_patch 0x00012641, 2, 1, 0, 0, 0xddc
    cro_patch 0x0000dcc1, 2, 1, 0, 0, 0xdfc
    cro_patch 0x00012881, 2, 1, 0, 0, 0xe04
    cro_patch 0x0000dd41, 2, 1, 0, 0, 0xe10
    cro_patch 0x00012bc1, 2, 1, 0, 0, 0xe18
    cro_patch 0x00013201, 2, 1, 0, 0, 0xe18
    cro_patch 0x00013441, 2, 1, 0, 0, 0xe38
    cro_patch 0x00013b01, 2, 1, 0, 0, 0xe38
    cro_patch 0x00013d41, 2, 1, 0, 0, 0xe58
    cro_patch 0x00014301, 2, 1, 0, 0, 0xe58
    cro_patch 0x00014541, 2, 1, 0, 0, 0xe78
    cro_patch 0x00014c01, 2, 1, 0, 0, 0xe78
    cro_patch 0x0000eb81, 2, 1, 0, 0, 0xea8
    cro_patch 0x00014e41, 2, 1, 0, 0, 0xea8
    cro_patch 0x0000e0c1, 2, 1, 0, 0, 0xeb0
    cro_patch 0x0000dbc1, 2, 1, 0, 0, 0xebc
    cro_patch 0x00015081, 2, 1, 0, 0, 0xec4
    cro_patch 0x0000ecc1, 2, 1, 0, 0, 0xed0
    cro_patch 0x0000e9c1, 2, 1, 0, 0, 0x1034
    cro_patch 0x0000ea41, 2, 1, 0, 0, 0x104f
    cro_patch 0x0000d801, 2, 1, 0, 0, 0xed8
    cro_patch 0x0000da81, 2, 1, 0, 0, 0xef5
    cro_patch 0x0000db01, 2, 1, 0, 0, 0xf15
    cro_patch 0x0000de01, 2, 1, 0, 0, 0xf36
    cro_patch 0x0000e001, 2, 1, 0, 0, 0xf57
    cro_patch 0x0000e081, 2, 1, 0, 0, 0xf7a
    cro_patch 0x0000e141, 2, 1, 0, 0, 0xfa3
    cro_patch 0x0000e1c1, 2, 1, 0, 0, 0xfcc
    cro_patch 0x0000e3c1, 2, 1, 0, 0, 0xfe6
    cro_patch 0x0000e5c1, 2, 1, 0, 0, 0x1000
    cro_patch 0x0000e7c1, 2, 1, 0, 0, 0x101a
    cro_patch 0x0000eac1, 2, 1, 0, 0, 0x106f
    cro_patch 0x0000eb41, 2, 1, 0, 0, 0x1089
    cro_patch 0x0000ec01, 2, 1, 0, 0, 0x10b0
    cro_patch 0x0000ec81, 2, 1, 0, 0, 0x10ca
    cro_patch 0x0000ed41, 2, 1, 0, 0, 0x10e1
    cro_patch ((.Lloc_00216c - text_start) << 4), 2, 1, 0, 0, 0x1100
    cro_patch ((.Lloc_004464 - text_start) << 4), 2, 1, 0, 0, 0x1198
    cro_patch ((.Lloc_0044f4 - text_start) << 4), 2, 1, 0, 0, 0x1198
    cro_patch ((.Lloc_007920 - text_start) << 4), 2, 1, 0, 0, 0x1198
    cro_patch ((.Lloc_005214 - text_start) << 4), 2, 1, 0, 0, 0x11fc
    cro_patch ((.Lloc_005250 - text_start) << 4), 2, 1, 0, 0, 0x11fc
    cro_patch ((.Lloc_00528c - text_start) << 4), 2, 1, 0, 0, 0x11fc
    cro_patch ((.Lloc_005960 - text_start) << 4), 2, 1, 0, 0, 0x128c
    cro_patch ((.Lloc_0059a4 - text_start) << 4), 2, 1, 0, 0, 0x128c
    cro_patch ((.Lloc_0059e8 - text_start) << 4), 2, 1, 0, 0, 0x128c
    cro_patch ((.Lloc_008284 - text_start) << 4), 2, 1, 0, 0, 0x12c0
    cro_patch ((.Lloc_00c92c - text_start) << 4), 2, 1, 0, 0, 0x1348
    cro_patch ((.Lloc_00c98c - text_start) << 4), 2, 1, 0, 0, 0x1348
    cro_patch ((.Lloc_00c9cc - text_start) << 4), 2, 1, 0, 0, 0x1348
    cro_patch ((.Lloc_00d45c - text_start) << 4), 2, 1, 0, 0, 0x13d8
    cro_patch ((.Lloc_00ee10 - text_start) << 4), 2, 1, 0, 0, 0x1458
    cro_patch ((.Lloc_00ee54 - text_start) << 4), 2, 1, 0, 0, 0x1458
    cro_patch ((.Lloc_00ee90 - text_start) << 4), 2, 1, 0, 0, 0x1458
    cro_patch ((.Lloc_0059a8 - text_start) << 4), 2, 1, 0, 0, 0x14e8
    cro_patch ((.Lloc_0059ec - text_start) << 4), 2, 1, 0, 0, 0x14e8
    cro_patch ((.Lloc_00ef58 - text_start) << 4), 2, 1, 0, 0, 0x14e8
    cro_patch ((.Lloc_00ef8c - text_start) << 4), 2, 1, 0, 0, 0x14e8
    cro_patch ((.Lloc_00163c - text_start) << 4), 2, 1, 0, 0, 0x150c
    cro_patch ((.Lloc_001e8c - text_start) << 4), 2, 1, 0, 0, 0x150c
    cro_patch ((.Lloc_00f738 - text_start) << 4), 2, 1, 0, 0, 0x150c
    cro_patch ((.Lloc_00f754 - text_start) << 4), 2, 1, 0, 0, 0x150c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x12460
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x12484
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x152c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x152c

@ File offset 0x1ee20.
data:
internal_patches_end:
data_start:
    .fill 0x20, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000007, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x00000008, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00
    .word 0x0000000e, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x0000007c, 0x0000007d, 0x0000000f, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0x0000007f, 0x00000080, 0x00000000, 0x00000000
    .fill 0x94, 1, 0x00

@ File offset 0x1f060.
data_end:
    .fill 0xfa0, 1, 0xcc

cro_end:
