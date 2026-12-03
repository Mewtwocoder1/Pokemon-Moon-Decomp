#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x0fd9d493, 0x046810e2, 0x0ecc38cd, 0xd170afc4
    .word 0x76d45705, 0x8805b6a2, 0xd65f6c95, 0xc5bf853a
    .word 0x253f84a2, 0xf009b178, 0x0ddfb252, 0x2a7fa09a
    .word 0x9137af4d, 0x07cb7d1f, 0x30de56df, 0x83cc350c
    .word 0x9dd1b71d, 0x446b9c58, 0x47334cc8, 0x286a93a1
    .word 0x66c354c8, 0x71035250, 0xc31ff8dd, 0x30ccb10f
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
    .word 0x00606c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x006080, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x007340, 0x0  @ indexed_imports
    .word 0x007340, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x009aec, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x009aec, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView13SetRecordDataERNS0_19JoinFestaRecordDataE (VA 0x00450a94 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044c5b8 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044cdac ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb (VA 0x00451728 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb (VA 0x00449bc8 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_ (VA 0x00448a0c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjjj (VA 0x0045582c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjj (VA 0x002ce108 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv (VA 0x00454100 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView26SetMessageYesNoBlackFilterEjPKw (VA 0x004559bc ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEj (VA 0x00455b30 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv (VA 0x004a73dc ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17RemoveListAndSaveERK18nnfriendsFriendKey (VA 0x0047296c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ChangePersonalRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONERK18nnfriendsFriendKey (VA 0x0047320c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalDataERK18nnfriendsFriendKey (VA 0x004730c4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData11SetRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x00466610 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18GetLastP2pPersonalEv (VA 0x00472b64 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv (VA 0x004ab434 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetRecruiterPersonalEv (VA 0x00473120 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb (VA 0x00455a68 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN8Savedata17JoinFestaDataSave15DeleteBlackListE18nnfriendsFriendKey (VA 0x0043e43c ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager15UpdateListMode3Eb (VA 0x0044aeb0 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv (VA 0x00455124 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv (VA 0x004542dc ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleInfoButtonEb (VA 0x004522ac ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView16TimerIconDisableEv (VA 0x00453524 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev (VA 0x00448978 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cc48 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cfa8 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev (VA 0x0044d0ac ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev (VA 0x0044cd58 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev (VA 0x004489ec ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK8Savedata17JoinFestaDataSave32GetPlayerListShowAppTutorialFlagEv (VA 0x004a77f0 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN8Savedata17JoinFestaDataSave32SetPlayerListShowAppTutorialFlagEv (VA 0x0043f160 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00451860 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00450e10 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00449cfc ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ File offset 0x480.
.type sub_000480, %function
sub_000480:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x484.
.type sub_000484, %function
sub_000484:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x488.
.type sub_000488, %function
sub_000488:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x48c.
.type sub_00048c, %function
sub_00048c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x490.
.type sub_000490, %function
sub_000490:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x494.
.type sub_000494, %function
sub_000494:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x498.
.type sub_000498, %function
sub_000498:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x49c.
.type sub_00049c, %function
sub_00049c:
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

@ File offset 0x4cc.
.type sub_0004cc, %function
sub_0004cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x4d4.
.type sub_0004d4, %function
sub_0004d4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000508
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0004fc
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4fc.
.Lloc_0004fc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x508.
.Lloc_000508:
    .fill 0x4, 1, 0x00

@ File offset 0x50c.
.type sub_00050c, %function
sub_00050c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_00053c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000534
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x534.
.Lloc_000534:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x53c.
.Lloc_00053c:
    .fill 0x4, 1, 0x00

@ File offset 0x540.
.type sub_000540, %function
sub_000540:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_indirect_dispatch_value_at_000540, 0x20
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

@ File offset 0x560.
.type sub_000560, %function
sub_000560:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_indirect_dispatch_value_at_000560, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x570.
.type sub_000570, %function
sub_000570:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_0005d0
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0005b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x5b0.
.Lloc_0005b0:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0005cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x5cc.
.Lloc_0005cc:
    mov r5, #1

@ File offset 0x5d0.
.Lloc_0005d0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x5d8.
.type sub_0005d8, %function
sub_0005d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_indirect_dispatch_value_at_0005d8, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x5ec.
.type sub_0005ec, %function
sub_0005ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000614
    cmp r0, #1
    bne .Lloc_0006a4
    b .Lloc_00068c

@ File offset 0x614.
.Lloc_000614:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    ldr r0, .Lliteral_0006b0
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0016cc
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_0019e0
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_0026b8
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_002638
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_0006a4

@ File offset 0x68c.
.Lloc_00068c:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x6a4.
.Lloc_0006a4:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x6b0.
.Lliteral_0006b0:
    .word 0x00006a18

@ File offset 0x6b4.
.type sub_0006b4, %function
sub_0006b4:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_0006e0
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x6e0.
.Lloc_0006e0:
    .fill 0x4, 1, 0x00

@ File offset 0x6e4.
.type sub_0006e4, %function
sub_0006e4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000718
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00070c
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x70c.
.Lloc_00070c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x718.
.Lloc_000718:
    .fill 0x4, 1, 0x00

@ File offset 0x71c.
.type sub_00071c, %function
sub_00071c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00074c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000744
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x744.
.Lloc_000744:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x74c.
.Lloc_00074c:
    .fill 0x4, 1, 0x00

@ File offset 0x750.
.type sub_000750, %function
sub_000750:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_release_result_at_000750, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x760.
.type sub_000760, %function
sub_000760:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #48
    ldr r0, [r0, #44]
    ldr r0, [r0, #24]
    str r1, [r0, #208]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #24]
    bl import_veneer_0001b0
    ldr r0, [r4, #44]
    add r2, r4, #60
    add r1, r4, #68
    ldr r0, [r0, #28]
    str r2, [r0, #164]
    ldr r0, [r4, #44]
    ldr r0, [r0, #32]
    str r1, [r0, #208]
    pop {r4, pc}

@ File offset 0x7ac.
.type sub_0007ac, %function
sub_0007ac:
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

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    moveq r1, #1
    beq .Lloc_000800
    cmp r0, #3
    mov r1, #0
    moveq r2, #1
    beq .Lloc_000810

@ File offset 0x800.
.Lloc_000800:
    cmp r0, #4
    mov r2, #0
    moveq r3, #1
    beq .Lloc_000820

@ File offset 0x810.
.Lloc_000810:
    cmp r0, #6
    mov r3, #0
    moveq r0, #1
    beq .Lloc_000824

@ File offset 0x820.
.Lloc_000820:
    mov r0, #0

@ File offset 0x824.
.Lloc_000824:
    cmp r1, #0
    beq .Lloc_000844
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0008a8

@ File offset 0x844.
.Lloc_000844:
    orrs r1, r2, r3
    beq .Lloc_000870
    ldr r0, [r4, #40]
    bl sub_00258c
    ldr r0, [r4, #44]
    ldr r1, [r0, #32]
    ldr r0, [r4, #40]
    bl sub_002564
    nop {0}
    nop {0}
    b .Lloc_0008a8

@ File offset 0x870.
.Lloc_000870:
    cmp r0, #0
    beq .Lloc_0008a8
    ldr r0, [r4, #40]
    bl sub_00258c
    ldr r0, [r4, #44]
    ldr r1, [r0, #28]
    ldr r0, [r4, #40]
    bl sub_002564
    ldr r1, [r4, #56]
    cmp r1, #0
    beq .Lloc_0008a8
    ldr r0, [r4, #44]
    ldr r0, [r0, #28]
    bl import_veneer_0001b8

@ File offset 0x8a8.
.Lloc_0008a8:
    ldr r0, [r4, #64]
    cmp r0, #0
    bne .Lloc_0008cc
    ldr r0, [r4, #40]
    bl sub_00258c
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_002564

@ File offset 0x8cc.
.Lloc_0008cc:
    ldr r0, [r4, #72]
    cmp r0, #0
    moveq r1, #1
    beq .Lloc_0008ec
    cmp r0, #3
    mov r1, #0
    moveq r2, #1
    beq .Lloc_0008fc

@ File offset 0x8ec.
.Lloc_0008ec:
    cmp r0, #4
    mov r2, #0
    moveq r0, #1
    beq .Lloc_000900

@ File offset 0x8fc.
.Lloc_0008fc:
    mov r0, #0

@ File offset 0x900.
.Lloc_000900:
    cmp r1, #0
    beq .Lloc_000920
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000940

@ File offset 0x920.
.Lloc_000920:
    orrs r0, r0, r2
    beq .Lloc_000940
    ldr r0, [r4, #40]
    bl sub_00258c
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_002564

@ File offset 0x940.
.Lloc_000940:
    mvn r0, #0
    str r0, [r4, #52]
    str r0, [r4, #64]
    str r0, [r4, #72]
    pop {r4, pc}

@ File offset 0x954.
.type sub_000954, %function
sub_000954:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    add r5, r0, #24576
    add r6, r0, #26624
    add r7, r0, #26624
    add r6, r6, #376
    add r5, r5, #1712
    add r7, r7, #492
    mov r1, r5
    mov r0, r6
    bl import_veneer_0001c0
    mov r1, r5
    mov r0, r7
    bl import_veneer_0001c8
    ldr r0, [r4, #44]
    bl sub_0025cc
    ldr r0, [r4, #40]
    bl sub_0024d8
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_0001d0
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
    ldr r0, [r0, #32]
    bl import_veneer_0001d0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #32]
    bl import_veneer_0001d8
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #32]
    bl import_veneer_0001e0
    ldr r0, [r4, #44]
    add r6, r6, #4
    add r7, r7, #4
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001e8
    ldrb r1, [r5, #704]
    ldr r0, [r4, #44]
    cmp r1, #1
    moveq r2, #1
    ldr r0, [r0, #24]
    movne r2, #0
    mov r1, r6
    bl import_veneer_0001f0
    ldrb r1, [r5, #704]
    ldr r0, [r4, #44]
    cmp r1, #1
    moveq r2, #1
    ldr r0, [r0, #32]
    movne r2, #0
    mov r1, r7
    bl import_veneer_0001f8
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0024bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0024bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0024a0
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0024a0
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xaa0.
.Lloc_000aa0:
    push {r4, lr}
    bl sub_00246c
    ldr r1, .Lloc_000ae4
    ldr ip, .Lloc_000ae8
    mvn r2, #0
    str r1, [r0]
    add r1, r0, #48
    mov r3, #0
    str ip, [r0, #48]
    strd r2, [r1, #4]
    ldr r3, .Lloc_000aec
    str r2, [r0, #64]
    str r3, [r0, #60]
    str r2, [r0, #72]
    ldr r2, .Lloc_000af0
    str r2, [r0, #68]
    pop {r4, pc}

@ File offset 0xae4.
.Lloc_000ae4:
    .fill 0x4, 1, 0x00

@ File offset 0xae8.
.Lloc_000ae8:
    .fill 0x4, 1, 0x00

@ File offset 0xaec.
.Lloc_000aec:
    .fill 0x4, 1, 0x00

@ File offset 0xaf0.
.Lloc_000af0:
    .fill 0x4, 1, 0x00

@ File offset 0xaf4.
.type sub_000af4, %function
sub_000af4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_and_forward_write_at_000af4, 0x1c
    .set .Lloc_000b0c, sub_000af4 + 0x18
#else
    ldr r1, .Lloc_000b0c
    push {r4, lr}
    str r1, [r0]
    bl sub_002468
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xb0c.
.Lloc_000b0c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xb10.
.type sub_000b10, %function
sub_000b10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_and_forward_write_at_000b10, 0x10
    .set .Lloc_000b1c, sub_000b10 + 0xc
#else
    ldr r1, .Lloc_000b1c
    str r1, [r0]
    b sub_002468

@ File offset 0xb1c.
.Lloc_000b1c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xb20.
.type sub_000b20, %function
sub_000b20:
    push {r4, lr}
    mov r4, r0
    add r1, r0, #52
    ldr r0, [r0, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #248]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_0001b0
    ldr r0, [r4, #44]
    add r1, r4, #72
    ldr r0, [r0, #20]
    str r1, [r0, #172]
    bl import_veneer_000200
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_000208

@ File offset 0xb68.
.type sub_000b68, %function
sub_000b68:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_and_return_at_000b68_uint32, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    str r1, [r0, #248]
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    str r1, [r0, #172]
    bl import_veneer_000200
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_000210
#endif

@ File offset 0xb9c.
.type sub_000b9c, %function
sub_000b9c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #32
    ldr r0, [r0, #56]
    cmp r0, #0
    moveq r5, #1
    beq .Lloc_000bc8
    cmp r0, #1
    mov r5, #0
    moveq r6, #1
    beq .Lloc_000bd8

@ File offset 0xbc8.
.Lloc_000bc8:
    cmp r0, #3
    mov r6, #0
    moveq r7, #1
    beq .Lloc_000be8

@ File offset 0xbd8.
.Lloc_000bd8:
    cmp r0, #4
    mov r7, #0
    moveq r8, #1
    beq .Lloc_000bf8

@ File offset 0xbe8.
.Lloc_000be8:
    cmp r0, #6
    mov r8, #0
    moveq r9, #1
    beq .Lloc_000c08

@ File offset 0xbf8.
.Lloc_000bf8:
    cmp r0, #5
    mov r9, #0
    moveq sl, #1
    beq .Lloc_000c0c

@ File offset 0xc08.
.Lloc_000c08:
    mov sl, #0

@ File offset 0xc0c.
.Lloc_000c0c:
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000c70
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    ldr r0, [r0, #8]
    bl import_veneer_0001e8
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_001250
    ldr r2, [r4, #64]
    ldrb r1, [r1, r0]
    cmp r1, #1
    addeq r0, r0, #26624
    addeq r0, r0, #516
    beq .Lloc_000c6c
    cmp r1, #0
    addeq r0, r0, #26624
    addeq r0, r0, #520
    beq .Lloc_000c6c
    cmp r1, #2
    addeq r0, r0, #26624
    addeq r0, r0, #524
    streq r2, [r0]
    b .Lloc_000c70

@ File offset 0xc6c.
.Lloc_000c6c:
    str r2, [r0]

@ File offset 0xc70.
.Lloc_000c70:
    cmp r5, #0
    beq .Lloc_000c90
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000ea4

@ File offset 0xc90.
.Lloc_000c90:
    cmp r6, #0
    beq .Lloc_000ce8
    bl import_veneer_000218
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    beq .Lloc_000cc8
    bl sub_002564
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #160
    ldr r0, [r0, #20]
    b .Lloc_000ce0

@ File offset 0xcc8.
.Lloc_000cc8:
    nop {0}
    bl sub_002564
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #190
    ldr r0, [r0, #20]

@ File offset 0xce0.
.Lloc_000ce0:
    bl import_veneer_000220
    b .Lloc_000ea4

@ File offset 0xce8.
.Lloc_000ce8:
    cmp r7, #0
    beq .Lloc_000d34
    ldr r1, [r4, #36]
    add r1, r1, #24576
    add r1, r1, #2576
    ldrb r0, [r1]
    cmp r0, #0
    beq .Lloc_000d1c
    cmp r0, #1
    beq .Lloc_000d24
    cmp r0, #2
    bne .Lloc_000d64
    b .Lloc_000d2c

@ File offset 0xd1c.
.Lloc_000d1c:
    mov r0, #2
    b .Lloc_000d64

@ File offset 0xd24.
.Lloc_000d24:
    mov r0, #0
    b .Lloc_000d64

@ File offset 0xd2c.
.Lloc_000d2c:
    mov r0, #1
    b .Lloc_000d64

@ File offset 0xd34.
.Lloc_000d34:
    cmp r8, #0
    beq .Lloc_000d88
    ldr r1, [r4, #36]
    add r1, r1, #24576
    add r1, r1, #2576
    ldrb r0, [r1]
    cmp r0, #0
    beq .Lloc_000d2c
    cmp r0, #1
    beq .Lloc_000d1c
    cmp r0, #2
    beq .Lloc_000d24

@ File offset 0xd64.
.Lloc_000d64:
    strb r0, [r1]
    mov r0, r4
    bl sub_002268
    ldrsb r1, [r4, #88]
    mov r0, r4
    bl sub_002208
    nop {0}
    nop {0}
    b .Lloc_000ea4

@ File offset 0xd88.
.Lloc_000d88:
    cmp r9, #0
    beq .Lloc_000e74
    ldr r5, [r4, #60]
    cmp r5, #0
    beq .Lloc_000ea4
    ldr r0, [r4, #36]
    mov r1, r5
    add r0, r0, #24576
    add r0, r0, #1712
    bl import_veneer_000228
    ldrb r0, [r5, #704]
    mov r6, #137
    cmp r0, #1
    beq .Lloc_000dd4
    cmp r0, #0
    beq .Lloc_000e20
    cmp r0, #2
    beq .Lloc_000e38
    b .Lloc_000ea4

@ File offset 0xdd4.
.Lloc_000dd4:
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_002564
    mov r0, r5
    nop {0}
    bl import_veneer_000230
    ldr r1, [r4, #44]
    mov r3, #136
    stm sp, {r3, r6}
    mov r2, r0
    ldr ip, [r1, #20]
    mov r3, #135
    mov r1, #166
    mov r0, ip
    bl import_veneer_000238
    nop {0}
    nop {0}
    b .Lloc_000ea4

@ File offset 0xe20.
.Lloc_000e20:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000ea4

@ File offset 0xe38.
.Lloc_000e38:
    ldr r0, [r4, #44]
    add r5, r5, #584
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_002564
    ldr r0, [r4, #44]
    str r6, [sp]
    mov r3, #145
    mov r2, r5
    ldr r0, [r0, #20]
    mov r1, #166
    bl import_veneer_000240
    nop {0}
    nop {0}
    b .Lloc_000ea4

@ File offset 0xe74.
.Lloc_000e74:
    cmp sl, #0
    beq .Lloc_000ea4
    ldr r0, [r4, #36]
    mov r1, #1
    add r0, r0, #27136
    add r0, r0, #17
    strb r1, [r0]
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0xea4.
.Lloc_000ea4:
    mvn r7, #0
    mov r5, #0
    add r1, r4, #76
    str r7, [r4, #56]
    strb r5, [r4, #68]
    ldm r1, {r1, r6, ip}
    cmp r1, #0
    moveq r0, #1
    beq .Lloc_000ed8
    cmp r1, #1
    mov r0, #0
    moveq r2, #1
    beq .Lloc_000ee8

@ File offset 0xed8.
.Lloc_000ed8:
    cmp r1, #2
    mov r2, #0
    moveq r3, #1
    beq .Lloc_000ef8

@ File offset 0xee8.
.Lloc_000ee8:
    cmp r1, #3
    mov r3, #0
    moveq r1, #1
    beq .Lloc_000efc

@ File offset 0xef8.
.Lloc_000ef8:
    mov r1, #0

@ File offset 0xefc.
.Lloc_000efc:
    cmp r6, #168
    beq .Lloc_001170
    bge .Lloc_000f24
    cmp r6, #160
    beq .Lloc_000f40
    cmp r6, #166
    beq .Lloc_000f74
    cmp r6, #167
    bne .Lloc_001244
    b .Lloc_001008

@ File offset 0xf24.
.Lloc_000f24:
    cmp r6, #169
    beq .Lloc_00117c
    cmp r6, #170
    beq .Lloc_0011e0
    cmp r6, #190
    bne .Lloc_001244
    b .Lloc_001234

@ File offset 0xf40.
.Lloc_000f40:
    cmp r0, #0
    beq .Lloc_001244
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl import_veneer_000248
    mov r1, #0
    mov r0, r4
    bl sub_002208
    ldr r0, [r4, #36]
    add r0, r0, #27136
    add r0, r0, #18
    strb r5, [r0]
    b .Lloc_0011e8

@ File offset 0xf74.
.Lloc_000f74:
    cmp r1, #0
    beq .Lloc_001244
    cmp ip, #135
    beq .Lloc_000fa0
    cmp ip, #136
    beq .Lloc_000fc0
    cmp ip, #137
    beq .Lloc_00123c
    cmp ip, #145
    bne .Lloc_001244
    b .Lloc_000fec

@ File offset 0xfa0.
.Lloc_000fa0:
    ldr r0, [r4, #40]
    bl sub_00258c
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_001244

@ File offset 0xfc0.
.Lloc_000fc0:
    ldr r0, [r4, #60]
    bl import_veneer_000230
    ldr r1, [r4, #44]
    mov r2, r0
    ldr r3, [r1, #20]
    mov r1, #167
    mov r0, r3
    bl import_veneer_000250
    nop {0}
    nop {0}
    b .Lloc_001244

@ File offset 0xfec.
.Lloc_000fec:
    ldr r0, [r4, #44]
    mov r1, #169
    ldr r0, [r0, #20]
    bl import_veneer_000258
    nop {0}
    nop {0}
    b .Lloc_001244

@ File offset 0x1008.
.Lloc_001008:
    cmp r2, #0
    beq .Lloc_001164
    bl import_veneer_000260
    ldr r0, [r0, #36]
    ldr r5, [r4, #60]
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000268
    cmp r0, #0
    mov r1, r5
    add r0, sp, #16
    beq .Lloc_001068
    bl import_veneer_000270
    add r6, sp, #16
    ldm r6, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    bl import_veneer_000278
    mov r1, sp
    nop {0}
    bl import_veneer_000280
    nop {0}
    nop {0}
    b .Lloc_00108c

@ File offset 0x1068.
.Lloc_001068:
    nop {0}
    bl import_veneer_000270
    add r6, sp, #16
    ldm r6, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    bl import_veneer_000278
    mov r2, sp
    mov r1, #1
    bl import_veneer_000288

@ File offset 0x108c.
.Lloc_00108c:
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_000270
    add r6, sp, #16
    ldm r6, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    bl import_veneer_000278
    mov r1, sp
    nop {0}
    bl import_veneer_000290
    cmp r0, #0
    movne r1, #1
    blne import_veneer_000298
    nop {0}
    nop {0}
    bl import_veneer_000278
    nop {0}
    nop {0}
    bl import_veneer_0002a0
    mov r6, r0
    nop {0}
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_0010fc
    mov r1, #1
    mov r0, r6
    bl import_veneer_000298

@ File offset 0x10fc.
.Lloc_0010fc:
    nop {0}
    bl import_veneer_000278
    nop {0}
    nop {0}
    bl import_veneer_0002b0
    mov r6, r0
    nop {0}
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_001134
    mov r1, #1
    mov r0, r6
    bl import_veneer_000298

@ File offset 0x1134.
.Lloc_001134:
    mov r0, r5
    bl import_veneer_000230
    ldr r1, [r4, #44]
    mov r2, r0
    mov r3, #0
    ldr ip, [r1, #20]
    mov r1, #168
    mov r0, ip
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    b .Lloc_001244

@ File offset 0x1164.
.Lloc_001164:
    cmp r3, #0
    bne .Lloc_00123c
    b .Lloc_001244

@ File offset 0x1170.
.Lloc_001170:
    cmp r0, #0
    bne .Lloc_0011e8
    b .Lloc_001244

@ File offset 0x117c.
.Lloc_00117c:
    cmp r2, #0
    beq .Lloc_0011d4
    ldr r5, [r4, #60]
    bl import_veneer_000260
    ldr r0, [r0, #36]
    ldr r2, [r5, #612]!
    add r5, r5, #4
    ldr r0, [r0, #4]
    add ip, r0, #319488
    ldm r5, {r0, r1}
    add ip, ip, #3872
    strd r0, [sp]
    mov r0, ip
    bl import_veneer_0002c0
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #170
    ldr r0, [r0, #20]
    bl import_veneer_000220
    nop {0}
    nop {0}
    b .Lloc_001244

@ File offset 0x11d4.
.Lloc_0011d4:
    cmp r3, #0
    bne .Lloc_00123c
    b .Lloc_001244

@ File offset 0x11e0.
.Lloc_0011e0:
    cmp r0, #0
    beq .Lloc_001244

@ File offset 0x11e8.
.Lloc_0011e8:
    ldr r0, [r4, #36]
    mov r1, #0
    add r0, r0, #64
    bl import_veneer_0002c8
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl import_veneer_0002d0
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    bl import_veneer_0002d8
    ldr r0, [r4, #36]
    nop {0}
    bl sub_0016a0
    ldr r0, [r4, #40]
    nop {0}
    bl sub_00258c
    nop {0}
    nop {0}
    b .Lloc_001244

@ File offset 0x1234.
.Lloc_001234:
    cmp r0, #0
    beq .Lloc_001244

@ File offset 0x123c.
.Lloc_00123c:
    ldr r0, [r4, #40]
    bl sub_00258c

@ File offset 0x1244.
.Lloc_001244:
    str r7, [r4, #76]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1250.
.Lliteral_001250:
    .word 0x00006a10

@ File offset 0x1254.
.type sub_001254, %function
sub_001254:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_loaded_at_001254, 0x10
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    b import_veneer_0001d0
#endif

@ File offset 0x1264.
.type sub_001264, %function
sub_001264:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_and_return_at_001264_uint32, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r1, #1
    add r0, r0, #27136
    add r0, r0, #18
    strb r1, [r0]
    bl import_veneer_000218
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_002208
#endif

@ File offset 0x1294.
.type sub_001294, %function
sub_001294:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_and_return_at_001294_uint32, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r1, #1
    add r0, r0, #27136
    add r0, r0, #18
    strb r1, [r0]
    bl import_veneer_000218
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_002208
#endif

@ File offset 0x12c4.
.type sub_0012c4, %function
sub_0012c4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r1, #1
    add r0, r0, #64
    bl import_veneer_0002c8
    ldr r0, [r4, #44]
    bl sub_0025cc
    ldr r0, [r4, #40]
    bl sub_0024d8
    bl import_veneer_000218
    mov r1, r0
    strb r0, [r4, #88]
    mov r0, r4
    bl sub_002208
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_0001d8
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_0001e0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    strb r1, [r0, #284]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_0002e0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0024bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0024bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0024a0
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_0024a0
    mov r0, r4
    bl sub_002268
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1390.
.Lloc_001390:
    push {r4, lr}
    bl sub_00246c
    ldr r2, .Lloc_0013e8
    ldr ip, .Lloc_0013ec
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
    ldr r3, .Lloc_0013f0
    str r2, [r0, #76]
    mov r1, #1
    str r3, [r0, #72]
    str r2, [r0, #80]
    str r2, [r0, #84]
    strb r1, [r0, #88]
    pop {r4, pc}

@ File offset 0x13e8.
.Lloc_0013e8:
    .fill 0x4, 1, 0x00

@ File offset 0x13ec.
.Lloc_0013ec:
    .fill 0x4, 1, 0x00

@ File offset 0x13f0.
.Lloc_0013f0:
    .fill 0x4, 1, 0x00

@ File offset 0x13f4.
.type sub_0013f4, %function
sub_0013f4:
    ldr r1, .Lloc_001414
    push {r4, lr}
    add r2, r1, #88
    str r1, [r0]
    str r2, [r0, #48]
    bl sub_002468
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1414.
.Lloc_001414:
    .fill 0x4, 1, 0x00

@ File offset 0x1418.
.type sub_001418, %function
sub_001418:
    ldr r1, .Lloc_00142c
    add r2, r1, #88
    str r1, [r0]
    str r2, [r0, #48]
    b sub_002468

@ File offset 0x142c.
.Lloc_00142c:
    .fill 0x4, 1, 0x00

@ File offset 0x1430.
.type sub_001430, %function
sub_001430:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1434.
.type sub_001434, %function
sub_001434:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, .Lloc_00148c
    sub sp, sp, #28
    cmp r1, #6
    mov r5, r1
    vldmia r0, {s0-s5}
    vstmia sp, {s0-s5}
    ldr r0, [r4, #36]
    ldr r0, [r0, #48]
    bcs .Lloc_001484
    ldr r2, [sp, r5, lsl #2]
    mov r1, #43
    bl import_veneer_0002e8
    ldr ip, [r4, #52]
    mov r2, r0
    mov r3, #0
    mov r1, r5
    mov r0, ip
    bl import_veneer_0002f0

@ File offset 0x1484.
.Lloc_001484:
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x148c.
.Lloc_00148c:
    .fill 0x4, 1, 0x00

@ File offset 0x1490.
.type sub_001490, %function
sub_001490:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1494.
.type sub_001494, %function
sub_001494:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1498.
.type sub_001498, %function
sub_001498:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_indirect_dispatch_value_at_001498, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x14a8.
.type sub_0014a8, %function
sub_0014a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_indirect_dispatch_value_at_0014a8, 0x10
#else
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    bx r1
#endif

@ File offset 0x14b8.
.type sub_0014b8, %function
sub_0014b8:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    sub sp, sp, #20
    bl sub_0025cc
    ldr r0, [r4, #40]
    bl sub_0024d8
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl import_veneer_0002f8
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0024bc
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0024a0
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #440
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000300
    str r0, [r4, #52]
    ldr r1, [r4, #36]
    mov r2, #0
    str r2, [sp]
    mov r3, #6
    ldr r2, [r1, #44]
    mov r1, r5
    bl import_veneer_000308
    ldr r0, [r4, #44]
    ldr r1, [r4, #52]
    ldr r0, [r0, #12]
    bl import_veneer_000310
    ldr r0, [r4, #52]
    mov r2, #0
    mov r1, #6
    bl import_veneer_000318
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #72]
    mov r0, r4
    blx r2
    ldr r0, [r4, #36]
    vldr s0, .Lliteral_0015b8
    add r2, sp, #4
    add r0, r0, #27136
    add r1, r4, #48
    ldrb r0, [r0, #17]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    cmp r0, #0
    vstr s0, [sp, #12]
    ldr r0, [r4, #52]
    moveq r3, #1
    movne r3, #0
    bl import_veneer_000320
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x15b8.
.Lliteral_0015b8:
    .fill 0x4, 1, 0x00

@ File offset 0x15bc.
.Lloc_0015bc:
    push {r4, lr}
    bl sub_00246c
    ldr r3, .Lloc_0015e0
    add r4, r0, #48
    mov r2, #0
    add r1, r3, #84
    str r3, [r0]
    stm r4, {r1, r2}
    pop {r4, pc}

@ File offset 0x15e0.
.Lloc_0015e0:
    .fill 0x4, 1, 0x00

@ File offset 0x15e4.
.type sub_0015e4, %function
sub_0015e4:
    push {r4, lr}
    ldr r2, .Lloc_001644
    ldr r1, [r0, #52]
    mov r4, r0
    str r2, [r0], #48
    add r3, r2, #84
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_001630
    mov r0, r1
    bl import_veneer_000328
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001630
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1630.
.Lloc_001630:
    mov r0, r4
    bl sub_002468
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1644.
.Lloc_001644:
    .fill 0x4, 1, 0x00

@ File offset 0x1648.
.type sub_001648, %function
sub_001648:
    ldr r1, .Lloc_00169c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_001690
    bl import_veneer_000328
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001690
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1690.
.Lloc_001690:
    mov r0, r4
    pop {r4, lr}
    b sub_002468

@ File offset 0x169c.
.Lloc_00169c:
    .fill 0x4, 1, 0x00

@ File offset 0x16a0.
.type sub_0016a0, %function
sub_0016a0:
    add r2, r0, #26624
    add r3, r0, #26624
    add r2, r2, #516
    mov r1, #0
    add r3, r3, #520
    add r0, r0, #26624
    add r0, r0, #524
    str r1, [r2]
    str r1, [r3]
    str r1, [r0]
    bx lr

@ File offset 0x16cc.
.type sub_0016cc, %function
sub_0016cc:
    push {r4, r5, r6, lr}
    mov r2, #20971520
    mov r1, #1048576
    bl import_veneer_000330
    ldr r1, .Lloc_001788
    str r1, [r0]
    ldr r1, [r0, #8]
    add r0, r0, #64
    ldr r1, [r1, #8]
    bl import_veneer_000338
    add r0, r0, #24576
    add r0, r0, #1648
    bl import_veneer_000340
    sub r0, r0, #24576
    sub r0, r0, #1712
    ldr r1, [r0, #8]
    add r0, r0, #26624
    add r0, r0, #376
    ldr r1, [r1, #8]
    bl import_veneer_000348
    sub r4, r0, #26624
    sub r4, r4, #376
    mov r1, #92
    add r0, r0, #24
    bl import_veneer_000350
    ldr r0, [r4, #8]
    ldr r1, [r0, #8]
    add r0, r4, #26624
    add r0, r0, #492
    bl import_veneer_000358
    ldr r3, .Lliteral_00178c
    mov r2, #1
    sub r0, r0, #26624
    add ip, r3, r2, lsl #2
    sub r0, r0, #492
    mov r1, #0
    orr r4, ip, r2, lsl #2
    str r1, [r3, r0]
    add r5, r4, r2, lsl #2
    str r1, [ip, r0]
    orr r6, r5, r2
    str r1, [r4, r0]
    add r3, r6, r2
    strb r1, [r5, r0]
    strb r2, [r6, r0]
    strb r2, [r3, r0]
    pop {r4, r5, r6, pc}

@ File offset 0x1788.
.Lloc_001788:
    .fill 0x4, 1, 0x00

@ File offset 0x178c.
.Lliteral_00178c:
    .word 0x00006a04

@ File offset 0x1790.
.type sub_001790, %function
sub_001790:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_sequence_at_001790_uint32, 0x48
    .set .Lloc_0017d4, sub_001790 + 0x44
#else
    ldr r1, .Lloc_0017d4
    push {r4, lr}
    str r1, [r0]
    add r0, r0, #26624
    add r0, r0, #492
    bl import_veneer_000360
    sub r0, r0, #116
    bl import_veneer_000368
    sub r0, r0, #712
    bl import_veneer_000370
    sub r0, r0, #24576
    sub r0, r0, #1648
    bl import_veneer_000378
    sub r0, r0, #64
    bl import_veneer_000380
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x17d4.
.Lloc_0017d4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x17d8.
.type sub_0017d8, %function
sub_0017d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_sequence_at_0017d8_uint32, 0x44
    .set .Lloc_001818, sub_0017d8 + 0x40
#else
    ldr r1, .Lloc_001818
    push {r4, lr}
    str r1, [r0]
    add r0, r0, #26624
    add r0, r0, #492
    bl import_veneer_000360
    sub r0, r0, #116
    bl import_veneer_000368
    sub r0, r0, #712
    bl import_veneer_000370
    sub r0, r0, #24576
    sub r0, r0, #1648
    bl import_veneer_000378
    pop {r4, lr}
    sub r0, r0, #64
    b import_veneer_000380

@ File offset 0x1818.
.Lloc_001818:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x181c.
.type sub_00181c, %function
sub_00181c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1824.
.type sub_001824, %function
sub_001824:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x182c.
.type sub_00182c, %function
sub_00182c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1834.
.type sub_001834, %function
sub_001834:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x183c.
.type sub_00183c, %function
sub_00183c:
    push {r4, r5, r6, lr}
    mov r4, #0
    bl import_veneer_000260
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #319488
    add r5, r5, #3872
    mov r0, r5
    bl import_veneer_000388
    teq r0, #1
    beq .Lloc_001874
    mov r0, r5
    bl import_veneer_000390
    mov r4, #2

@ File offset 0x1874.
.Lloc_001874:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x187c.
.type sub_00187c, %function
sub_00187c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_4_at_00187c, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x1884.
.type sub_001884, %function
sub_001884:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x188c.
.type sub_00188c, %function
sub_00188c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0018c0
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_00202c

@ File offset 0x18c0.
.Lloc_0018c0:
    pop {r4, pc}

@ File offset 0x18c4.
.type sub_0018c4, %function
sub_0018c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_0_at_0018c4, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x18cc.
.type sub_0018cc, %function
sub_0018cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x18d4.
.type sub_0018d4, %function
sub_0018d4:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0018fc
    ldr r1, .Lloc_001900
    str r1, [r0]

@ File offset 0x18fc.
.Lloc_0018fc:
    pop {r4, pc}

@ File offset 0x1900.
.Lloc_001900:
    .fill 0x4, 1, 0x00

@ File offset 0x1904.
.type sub_001904, %function
sub_001904:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x190c.
.type sub_00190c, %function
sub_00190c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1914.
.type sub_001914, %function
sub_001914:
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
    beq .Lloc_0019bc
    ldr r1, .Lloc_0019dc
    mov r3, #3
    mov r2, #28
    bl import_veneer_000398
    mov r5, r0
    mov r0, #1
    strb r0, [r5, #85]
    mov r4, #0
    mov r8, #32
    mov r7, #4
    mov r9, #16
    strb r6, [r5, #84]

@ File offset 0x197c.
.Lloc_00197c:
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
    bl import_veneer_0003a0
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_00197c
    mov r0, r5

@ File offset 0x19bc.
.Lloc_0019bc:
    mov r1, #10
    strb r1, [r0]
    mov r2, #2
    strb r1, [r0, #28]
    strb r2, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x19dc.
.Lloc_0019dc:
    .fill 0x4, 1, 0x00

@ File offset 0x19e0.
.type sub_0019e0, %function
sub_0019e0:
    ldr r2, .Lloc_0019f8
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x19f8.
.Lloc_0019f8:
    .fill 0x4, 1, 0x00

@ File offset 0x19fc.
.type sub_0019fc, %function
sub_0019fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_0019fc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1a00.
.type sub_001a00, %function
sub_001a00:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1a04.
.type sub_001a04, %function
sub_001a04:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0003a8
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0003a8

@ File offset 0x1a30.
.type sub_001a30, %function
sub_001a30:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0003b0
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0003b0

@ File offset 0x1a54.
.type sub_001a54, %function
sub_001a54:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_001ae0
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
    ldr r6, .Lloc_001ae4
    cmp r0, #0
    beq .Lloc_001aa0
    mov r1, r5
    bl import_veneer_0003b8
    str r6, [r0]

@ File offset 0x1aa0.
.Lloc_001aa0:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001ac8
    mov r1, r5
    bl import_veneer_0003b8
    str r6, [r0]

@ File offset 0x1ac8.
.Lloc_001ac8:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1ae0.
.Lloc_001ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae4.
.Lloc_001ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae8.
.type sub_001ae8, %function
sub_001ae8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001b44
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_001b1c
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x1b1c.
.Lloc_001b1c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001b38
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1b38.
.Lloc_001b38:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1b44.
.Lloc_001b44:
    .fill 0x4, 1, 0x00

@ File offset 0x1b48.
.type sub_001b48, %function
sub_001b48:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_001b9c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001b78
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1b78.
.Lloc_001b78:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001b94
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1b94.
.Lloc_001b94:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1b9c.
.Lloc_001b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1ba0.
.type sub_001ba0, %function
sub_001ba0:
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
    beq .Lloc_001be8
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003c0

@ File offset 0x1be8.
.Lloc_001be8:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #208
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001c14
    mov r3, r7
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003c8

@ File offset 0x1c14.
.Lloc_001c14:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001c3c
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003d0

@ File offset 0x1c3c.
.Lloc_001c3c:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #288
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001c68
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003d8

@ File offset 0x1c68.
.Lloc_001c68:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #280
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001c90
    mov r2, r8
    mov r1, r6
    bl import_veneer_0003e0

@ File offset 0x1c90.
.Lloc_001c90:
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #232
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001cbc
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003e8

@ File offset 0x1cbc.
.Lloc_001cbc:
    str r0, [r4, #24]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001ce8
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003f0

@ File offset 0x1ce8.
.Lloc_001ce8:
    str r0, [r4, #28]
    ldr r1, [r5, #8]
    mov r0, #232
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001d14
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003f8

@ File offset 0x1d14.
.Lloc_001d14:
    str r0, [r4, #32]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_000400
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_000400
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_000400
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_000400
    ldr r0, [r4, #20]
    mov r1, #1
    bl import_veneer_000400
    ldr r0, [r4, #24]
    mov r1, #1
    bl import_veneer_000400
    ldr r0, [r4, #28]
    mov r1, #1
    bl import_veneer_000400
    ldr r0, [r4, #32]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_000400

@ File offset 0x1d7c.
.type sub_001d7c, %function
sub_001d7c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e44
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e44
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e44
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e44
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e44
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e44
    ldr r0, [r4, #28]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001e44
    ldr r0, [r4, #32]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_001e48

@ File offset 0x1e44.
.Lloc_001e44:
    mov r0, #1

@ File offset 0x1e48.
.Lloc_001e48:
    pop {r4, pc}

@ File offset 0x1e4c.
.type sub_001e4c, %function
sub_001e4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_write_fields_return_at_001e4c, 0x34
    .set .Lloc_001e7c, sub_001e4c + 0x30
#else
    ldr r2, .Lloc_001e7c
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

@ File offset 0x1e7c.
.Lloc_001e7c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1e80.
.type sub_001e80, %function
sub_001e80:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_release_result_at_001e80, 0x10
#else
    push {r4, lr}
    bl sub_001e90
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1e90.
.type sub_001e90, %function
sub_001e90:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    ldr r1, .Lloc_001f8c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001ec0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #32]

@ File offset 0x1ec0.
.Lloc_001ec0:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_001edc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #28]

@ File offset 0x1edc.
.Lloc_001edc:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_001ef8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x1ef8.
.Lloc_001ef8:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001f14
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x1f14.
.Lloc_001f14:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001f30
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1f30.
.Lloc_001f30:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001f4c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1f4c.
.Lloc_001f4c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001f68
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1f68.
.Lloc_001f68:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001f84
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1f84.
.Lloc_001f84:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1f8c.
.Lloc_001f8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1f90.
.type sub_001f90, %function
sub_001f90:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_001fe0
    cmp r2, #1
    beq .Lloc_002004
    cmp r2, #2
    bne .Lloc_002028
    mov r0, #56
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002028
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0015bc

@ File offset 0x1fe0.
.Lloc_001fe0:
    mov r0, #92
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002028
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001390

@ File offset 0x2004.
.Lloc_002004:
    mov r0, #76
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002028
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_000aa0

@ File offset 0x2028.
.Lloc_002028:
    pop {r4, pc}

@ File offset 0x202c.
.Lloc_00202c:
    ldr r3, .Lloc_002040
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x2040.
.Lloc_002040:
    .fill 0x4, 1, 0x00

@ File offset 0x2044.
.type sub_002044, %function
sub_002044:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002044, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2048.
.type sub_002048, %function
sub_002048:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x204c.
.type sub_00204c, %function
sub_00204c:
    cmp r1, #0
    mvn r0, #0
    beq .Lloc_002070
    cmp r1, #1
    beq .Lloc_002090
    cmp r1, #2
    cmpeq r2, #0
    bne .Lloc_00208c
    b .Lloc_002098

@ File offset 0x2070.
.Lloc_002070:
    cmp r2, #0
    beq .Lloc_00208c
    cmp r2, #1
    moveq r0, #1
    beq .Lloc_00208c
    cmp r2, #2
    moveq r0, #2

@ File offset 0x208c.
.Lloc_00208c:
    bx lr

@ File offset 0x2090.
.Lloc_002090:
    cmp r2, #0
    bne .Lloc_00208c

@ File offset 0x2098.
.Lloc_002098:
    mov r0, #0
    bx lr

@ File offset 0x20a0.
.type sub_0020a0, %function
sub_0020a0:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0020c0
    bl sub_001d7c
    cmp r0, #0
    movne r4, #0

@ File offset 0x20c0.
.Lloc_0020c0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x20c8.
.type sub_0020c8, %function
sub_0020c8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000408
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_000410
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_000408
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #44
    mov r0, r3
    bl import_veneer_000410
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2120.
.type sub_002120, %function
sub_002120:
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
    bl import_veneer_000418
    mov r0, #10
    bl import_veneer_000420
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_000418
    mov r0, #10
    bl import_veneer_000420
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #44
    mov r1, #2
    mov r0, ip
    bl import_veneer_000418
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_000418
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x21d8.
.type sub_0021d8, %function
sub_0021d8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r1, #1
    add r0, r0, #27136
    add r0, r0, #18
    strb r1, [r0]
    bl import_veneer_000218
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    mov r0, r0

@ File offset 0x2208.
.type sub_002208, %function
sub_002208:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_002264
    ldrb r1, [r1, r0]
    cmp r1, #2
    beq .Lloc_002250
    add r0, r0, #27136
    ldrb r0, [r0, #18]
    cmp r0, #0
    beq .Lloc_002248
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #16]
    bl import_veneer_0001d0

@ File offset 0x2248.
.Lloc_002248:
    strb r5, [r4, #88]
    pop {r4, r5, r6, pc}

@ File offset 0x2250.
.Lloc_002250:
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #16]
    pop {r4, r5, r6, lr}
    b import_veneer_0001d0

@ File offset 0x2264.
.Lliteral_002264:
    .word 0x00006a10

@ File offset 0x2268.
.type sub_002268, %function
sub_002268:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    add r1, r0, #24576
    add r1, r1, #2576
    add r0, r0, #64
    ldrb r1, [r1]
    cmp r1, #1
    beq .Lloc_002314
    cmp r1, #0
    beq .Lloc_0023a4
    cmp r1, #2
    bne .Lloc_002310
    add r6, r0, #44
    ldr r0, [r4, #44]
    mov r3, #2
    mov r2, #59
    mov r1, r6
    ldr r0, [r0, #16]
    bl import_veneer_000440
    ldr r0, [r4, #36]
    add r0, r0, #26624
    add r0, r0, #524
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_002448

@ File offset 0x22d0.
.Lloc_0022d0:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001e8
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_002464
    ldrb r1, [r1, r0]
    cmp r1, #1
    addeq r0, r0, #26624
    addeq r0, r0, #516
    streq r5, [r0]
    beq .Lloc_002310
    cmp r1, #0
    beq .Lloc_002438
    cmp r1, #2
    beq .Lloc_00237c

@ File offset 0x2310.
.Lloc_002310:
    pop {r4, r5, r6, pc}

@ File offset 0x2314.
.Lloc_002314:
    add r6, r0, #4
    ldr r0, [r4, #44]
    mov r3, #0
    mov r2, #12
    mov r1, r6
    ldr r0, [r0, #16]
    bl import_veneer_000440
    ldr r0, [r4, #36]
    add r0, r0, #26624
    add r0, r0, #516
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_002388

@ File offset 0x2348.
.Lloc_002348:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001e8
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_002464
    ldrb r1, [r1, r0]
    cmp r1, #1
    beq .Lloc_00242c
    cmp r1, #0
    beq .Lloc_002438
    cmp r1, #2
    bne .Lloc_002310

@ File offset 0x237c.
.Lloc_00237c:
    add r0, r0, #26624
    add r0, r0, #524
    b .Lloc_002440

@ File offset 0x2388.
.Lloc_002388:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_002348

@ File offset 0x23a4.
.Lloc_0023a4:
    add r6, r0, #24
    ldr r0, [r4, #44]
    mov r3, #1
    mov r2, #11
    mov r1, r6
    ldr r0, [r0, #16]
    bl import_veneer_000440
    ldr r0, [r4, #36]
    add r0, r0, #26624
    add r0, r0, #520
    ldr r5, [r0]
    cmp r5, #0
    beq .Lloc_002410

@ File offset 0x23d8.
.Lloc_0023d8:
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl import_veneer_0001e8
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_002464
    ldrb r1, [r1, r0]
    cmp r1, #1
    beq .Lloc_00242c
    cmp r1, #0
    beq .Lloc_002438
    cmp r1, #2
    beq .Lloc_00237c
    pop {r4, r5, r6, pc}

@ File offset 0x2410.
.Lloc_002410:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_0023d8

@ File offset 0x242c.
.Lloc_00242c:
    add r0, r0, #26624
    add r0, r0, #516
    b .Lloc_002440

@ File offset 0x2438.
.Lloc_002438:
    add r0, r0, #26624
    add r0, r0, #520

@ File offset 0x2440.
.Lloc_002440:
    str r5, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0x2448.
.Lloc_002448:
    ldr r0, [r6]
    ldr r1, [r6, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    moveq r5, #0
    addne r5, r0, #8
    b .Lloc_0022d0

@ File offset 0x2464.
.Lliteral_002464:
    .word 0x00006a10

@ File offset 0x2468.
.type sub_002468, %function
sub_002468:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002468, 0x4
#else
    b import_veneer_0001a8
#endif

@ File offset 0x246c.
.type sub_00246c, %function
sub_00246c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_and_return_at_00246c_uint32, 0x34
    .set .Lloc_00249c, sub_00246c + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000448
    ldr r1, .Lloc_00249c
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x249c.
.Lloc_00249c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x24a0.
.type sub_0024a0, %function
sub_0024a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_and_return_value_at_0024a0, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000310
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x24bc.
.type sub_0024bc, %function
sub_0024bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_and_return_value_at_0024bc, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000310
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x24d8.
.type sub_0024d8, %function
sub_0024d8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_002520

@ File offset 0x24f0.
.Lloc_0024f0:
    mov r0, r1
    bl import_veneer_000450
    movs r5, r0
    nop {0}
    beq .Lloc_002510
    ldr r0, [r4, #12]
    bl import_veneer_000328
    str r5, [r4, #12]

@ File offset 0x2510.
.Lloc_002510:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_0024f0

@ File offset 0x2520.
.Lloc_002520:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_002560

@ File offset 0x2530.
.Lloc_002530:
    mov r0, r1
    bl import_veneer_000450
    movs r5, r0
    nop {0}
    beq .Lloc_002550
    ldr r0, [r4, #16]
    bl import_veneer_000328
    str r5, [r4, #16]

@ File offset 0x2550.
.Lloc_002550:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_002530

@ File offset 0x2560.
.Lloc_002560:
    pop {r4, r5, r6, pc}

@ File offset 0x2564.
.type sub_002564, %function
sub_002564:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_and_return_at_002564_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000310
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0001b0
#endif

@ File offset 0x258c.
.type sub_00258c, %function
sub_00258c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_sequence_at_00258c_uint32, 0x28
    .set .Lloc_0025b0, sub_00258c + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000450
    movs r5, r0
    beq .Lloc_0025b0
    ldr r0, [r4, #16]
    bl import_veneer_000328
    str r5, [r4, #16]

@ File offset 0x25b0.
.Lloc_0025b0:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x25b4.
.type sub_0025b4, %function
sub_0025b4:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000458
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x25cc.
.type sub_0025cc, %function
sub_0025cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_call_sequence_at_0025cc_uint32, 0x6c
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
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #32]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001b0
#endif

@ File offset 0x2638.
.type sub_002638, %function
sub_002638:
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
    blne sub_001a54
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #36
    bl import_veneer_000198
    cmp r0, #0
    blne sub_001e4c
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_0026a0
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_0027f8

@ File offset 0x26a0.
.Lloc_0026a0:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000428

@ File offset 0x26b8.
.type sub_0026b8, %function
sub_0026b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_write_fields_return_at_0026b8, 0x2c
    .set .Lloc_0026e0, sub_0026b8 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000430
    ldr r2, .Lloc_0026e0
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x26e0.
.Lloc_0026e0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x26e4.
.type sub_0026e4, %function
sub_0026e4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002770
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_0024d8
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002724
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x2724.
.Lloc_002724:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002740
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2740.
.Lloc_002740:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_00275c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x275c.
.Lloc_00275c:
    mov r0, r4
    bl import_veneer_000438
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2770.
.Lloc_002770:
    .fill 0x4, 1, 0x00

@ File offset 0x2774.
.type sub_002774, %function
sub_002774:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_0027f4
    cmp r0, #0
    str r1, [r4]
    blne sub_0024d8
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0027b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x27b0.
.Lloc_0027b0:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0027cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x27cc.
.Lloc_0027cc:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0027e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x27e8.
.Lloc_0027e8:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000438

@ File offset 0x27f4.
.Lloc_0027f4:
    .fill 0x4, 1, 0x00

@ File offset 0x27f8.
.type sub_0027f8, %function
sub_0027f8:
    ldr r3, .Lloc_00280c
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x280c.
.Lloc_00280c:
    .fill 0x4, 1, 0x00

@ File offset 0x2810.
.type sub_002810, %function
sub_002810:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002810, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2814.
.type sub_002814, %function
sub_002814:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2818.
.type sub_002818, %function
sub_002818:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_0_at_0018c4, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2820.
.type sub_002820, %function
sub_002820:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002820, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2824.
.type sub_002824, %function
sub_002824:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2828.
.type sub_002828, %function
sub_002828:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002828, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x282c.
.type sub_00282c, %function
sub_00282c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2830.
.type sub_002830, %function
sub_002830:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002830, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2834.
.type sub_002834, %function
sub_002834:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2838.
.type sub_002838, %function
sub_002838:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002838, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x283c.
.type sub_00283c, %function
sub_00283c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2840.
.type sub_002840, %function
sub_002840:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_002840, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2844.
.type sub_002844, %function
sub_002844:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2848.
.type sub_002848, %function
sub_002848:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x284c.
.type sub_00284c, %function
sub_00284c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_release_result_at_00284c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000460
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x285c.
.type sub_00285c, %function
sub_00285c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_forward_at_00285c, 0x4
#else
    b import_veneer_000460
#endif

@ File offset 0x2860.
.type sub_002860, %function
sub_002860:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2864.
.type sub_002864, %function
sub_002864:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2868.
.type sub_002868, %function
sub_002868:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x286c.
.type sub_00286c, %function
sub_00286c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2874.
.type sub_002874, %function
sub_002874:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x287c.
.type sub_00287c, %function
sub_00287c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2884.
.type sub_002884, %function
sub_002884:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2888.
.type sub_002888, %function
sub_002888:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x288c.
.type sub_00288c, %function
sub_00288c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2890.
.type sub_002890, %function
sub_002890:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2894.
.type sub_002894, %function
sub_002894:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2898.
.type sub_002898, %function
sub_002898:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x28a0.
.type sub_0028a0, %function
sub_0028a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x28a8.
.type sub_0028a8, %function
sub_0028a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x28ac.
.type sub_0028ac, %function
sub_0028ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x28b0.
.type sub_0028b0, %function
sub_0028b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x28b4.
.type sub_0028b4, %function
sub_0028b4:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x28d8.
.type sub_0028d8, %function
sub_0028d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x28e0.
.type sub_0028e0, %function
sub_0028e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_0_at_0018c4, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28e8.
.type sub_0028e8, %function
sub_0028e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_1_at_00182c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x28f0.
.type sub_0028f0, %function
sub_0028f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_return_0_at_0018c4, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x28f8.
.type sub_0028f8, %function
sub_0028f8:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-12]
    mov r1, #1
    add r0, r0, #27136
    add r0, r0, #18
    strb r1, [r0]
    bl import_veneer_000218
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_002208

@ File offset 0x2928.
.type sub_002928, %function
sub_002928:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-12]
    mov r1, #1
    add r0, r0, #27136
    add r0, r0, #18
    strb r1, [r0]
    bl import_veneer_000218
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_002208

@ File offset 0x2958.
.type sub_002958, %function
sub_002958:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-12]
    mov r1, #1
    add r0, r0, #27136
    add r0, r0, #18
    strb r1, [r0]
    bl import_veneer_000218
    mov r1, r0
    mov r0, r4
    pop {r4, lr}
    b sub_002208

@ File offset 0x2988.
.type sub_002988, %function
sub_002988:
    push {r4, r5, lr}
    sub r5, r0, #48
    ldr r0, .Lloc_0029e0
    sub sp, sp, #28
    cmp r1, #6
    mov r4, r1
    vldmia r0, {s0-s5}
    vstmia sp, {s0-s5}
    ldr r0, [r5, #36]
    ldr r0, [r0, #48]
    bcs .Lloc_0029d8
    ldr r2, [sp, r4, lsl #2]
    mov r1, #43
    bl import_veneer_0002e8
    ldr ip, [r5, #52]
    mov r2, r0
    mov r3, #0
    mov r1, r4
    mov r0, ip
    bl import_veneer_0002f0

@ File offset 0x29d8.
.Lloc_0029d8:
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x29e0.
.Lloc_0029e0:
    .fill 0x4, 1, 0x00

@ File offset 0x29e4.
.type sub_0029e4, %function
sub_0029e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_indirect_dispatch_value_at_0029e4, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x29f4.
.type sub_0029f4, %function
sub_0029f4:
    ldr r1, .Lloc_002a50
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_002a3c
    bl import_veneer_000328
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_002a3c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x2a3c.
.Lloc_002a3c:
    mov r0, r4
    bl sub_002468
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2a50.
.Lloc_002a50:
    .fill 0x4, 1, 0x00

@ File offset 0x2a54.
.type sub_002a54, %function
sub_002a54:
    ldr r1, .Lloc_002aa8
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_002a9c
    bl import_veneer_000328
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_002a9c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x2a9c.
.Lloc_002a9c:
    mov r0, r4
    pop {r4, lr}
    b sub_002468

@ File offset 0x2aa8.
.Lloc_002aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x2aac.
.type sub_002aac, %function
sub_002aac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_002aac, 0x2c0
    .set .Lloc_002b10, sub_002aac + 0x64
    .set .Lloc_002b40, sub_002aac + 0x94
    .set .Lloc_002b68, sub_002aac + 0xbc
    .set .Lloc_002bbc, sub_002aac + 0x110
    .set .Lloc_002bec, sub_002aac + 0x140
    .set .Lloc_002c14, sub_002aac + 0x168
    .set .Lloc_002c68, sub_002aac + 0x1bc
    .set .Lloc_002c98, sub_002aac + 0x1ec
    .set .Lloc_002cc8, sub_002aac + 0x21c
    .set .Lliteral_002cd0, sub_002aac + 0x224
    .set .Lliteral_002cd4, sub_002aac + 0x228
    .set .Lloc_002cd8, sub_002aac + 0x22c
    .set .Lloc_002cdc, sub_002aac + 0x230
    .set .Lloc_002ce0, sub_002aac + 0x234
    .set .Lloc_002ce4, sub_002aac + 0x238
    .set .Ldata_002ce8, sub_002aac + 0x23c
    .set .Lloc_002cf8, sub_002aac + 0x24c
    .set .Lloc_002cfc, sub_002aac + 0x250
    .set .Lloc_002d00, sub_002aac + 0x254
    .set .Lloc_002d04, sub_002aac + 0x258
    .set .Ldata_002d08, sub_002aac + 0x25c
    .set .Lloc_002d24, sub_002aac + 0x278
    .set .Lloc_002d28, sub_002aac + 0x27c
    .set .Lloc_002d2c, sub_002aac + 0x280
    .set .Lloc_002d30, sub_002aac + 0x284
    .set .Ldata_002d34, sub_002aac + 0x288
    .set .Lloc_002d68, sub_002aac + 0x2bc
#else
    ldr r0, .Lloc_002cd8
    vldr s0, .Lliteral_002cd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002cdc
    ldr r4, .Lliteral_002cd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b68
    ldr r0, .Lloc_002cdc
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_002b68
    ldr r0, .Lloc_002ce0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b40
    ldr r0, .Lloc_002ce0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_002b40
    ldr r1, .Lloc_002ce4
    add r0, pc, #472  @ .Ldata_002ce8
    str r4, [r1]

@ File offset 0x2b10.
.Lloc_002b10:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b10
    ldr r0, .Lloc_002ce0
    bl import_veneer_000470

@ File offset 0x2b40.
.Lloc_002b40:
    ldr r0, .Lloc_002ce4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_002cf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002cdc
    bl import_veneer_000470

@ File offset 0x2b68.
.Lloc_002b68:
    ldr r0, .Lloc_002cfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c14
    ldr r0, .Lloc_002cfc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002c14
    ldr r0, .Lloc_002d00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bec
    ldr r0, .Lloc_002d00
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002bec
    ldr r1, .Lloc_002d04
    add r0, pc, #332  @ .Ldata_002d08
    str r4, [r1]

@ File offset 0x2bbc.
.Lloc_002bbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002bbc
    ldr r0, .Lloc_002d00
    bl import_veneer_000470

@ File offset 0x2bec.
.Lloc_002bec:
    ldr r0, .Lloc_002d04
    ldr r1, .Lloc_002cf8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_002d24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002cfc
    bl import_veneer_000470

@ File offset 0x2c14.
.Lloc_002c14:
    ldr r0, .Lloc_002d28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cc8
    ldr r0, .Lloc_002d28
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002cc8
    ldr r0, .Lloc_002d2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c98
    ldr r0, .Lloc_002d2c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002c98
    ldr r1, .Lloc_002d30
    add r0, pc, #204  @ .Ldata_002d34
    str r4, [r1]

@ File offset 0x2c68.
.Lloc_002c68:
    ldr r2, [r1]
    ldr r3, .Lliteral_002cd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c68
    ldr r0, .Lloc_002d2c
    bl import_veneer_000470

@ File offset 0x2c98.
.Lloc_002c98:
    ldr r0, .Lloc_002d30
    ldr r1, .Lloc_002d24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_002d68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002d28
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x2cc8.
.Lloc_002cc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2cd0.
.Lliteral_002cd0:
    .word 0x3f32b8c3

@ File offset 0x2cd4.
.Lliteral_002cd4:
    .word 0x01000193

@ File offset 0x2cd8.
.Lloc_002cd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2cdc.
.Lloc_002cdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2ce0.
.Lloc_002ce0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2ce4.
.Lloc_002ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce8.
.Ldata_002ce8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2cf8.
.Lloc_002cf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2cfc.
.Lloc_002cfc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2d00.
.Lloc_002d00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2d04.
.Lloc_002d04:
    .fill 0x4, 1, 0x00

@ File offset 0x2d08.
.Ldata_002d08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2d24.
.Lloc_002d24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2d28.
.Lloc_002d28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2d2c.
.Lloc_002d2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2d30.
.Lloc_002d30:
    .fill 0x4, 1, 0x00

@ File offset 0x2d34.
.Ldata_002d34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2d68.
.Lloc_002d68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2d6c.
.type sub_002d6c, %function
sub_002d6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_002d6c, 0x2c0
    .set .Lloc_002dd0, sub_002d6c + 0x64
    .set .Lloc_002e00, sub_002d6c + 0x94
    .set .Lloc_002e28, sub_002d6c + 0xbc
    .set .Lloc_002e7c, sub_002d6c + 0x110
    .set .Lloc_002eac, sub_002d6c + 0x140
    .set .Lloc_002ed4, sub_002d6c + 0x168
    .set .Lloc_002f28, sub_002d6c + 0x1bc
    .set .Lloc_002f58, sub_002d6c + 0x1ec
    .set .Lloc_002f88, sub_002d6c + 0x21c
    .set .Lliteral_002f90, sub_002d6c + 0x224
    .set .Lliteral_002f94, sub_002d6c + 0x228
    .set .Lloc_002f98, sub_002d6c + 0x22c
    .set .Lloc_002f9c, sub_002d6c + 0x230
    .set .Lloc_002fa0, sub_002d6c + 0x234
    .set .Lloc_002fa4, sub_002d6c + 0x238
    .set .Ldata_002fa8, sub_002d6c + 0x23c
    .set .Lloc_002fb8, sub_002d6c + 0x24c
    .set .Lloc_002fbc, sub_002d6c + 0x250
    .set .Lloc_002fc0, sub_002d6c + 0x254
    .set .Lloc_002fc4, sub_002d6c + 0x258
    .set .Ldata_002fc8, sub_002d6c + 0x25c
    .set .Lloc_002fe4, sub_002d6c + 0x278
    .set .Lloc_002fe8, sub_002d6c + 0x27c
    .set .Lloc_002fec, sub_002d6c + 0x280
    .set .Lloc_002ff0, sub_002d6c + 0x284
    .set .Ldata_002ff4, sub_002d6c + 0x288
    .set .Lloc_003028, sub_002d6c + 0x2bc
#else
    ldr r0, .Lloc_002f98
    vldr s0, .Lliteral_002f90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002f9c
    ldr r4, .Lliteral_002f94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e28
    ldr r0, .Lloc_002f9c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_002e28
    ldr r0, .Lloc_002fa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e00
    ldr r0, .Lloc_002fa0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_002e00
    ldr r1, .Lloc_002fa4
    add r0, pc, #472  @ .Ldata_002fa8
    str r4, [r1]

@ File offset 0x2dd0.
.Lloc_002dd0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002dd0
    ldr r0, .Lloc_002fa0
    bl import_veneer_000470

@ File offset 0x2e00.
.Lloc_002e00:
    ldr r0, .Lloc_002fa4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_002fb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002f9c
    bl import_veneer_000470

@ File offset 0x2e28.
.Lloc_002e28:
    ldr r0, .Lloc_002fbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ed4
    ldr r0, .Lloc_002fbc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002ed4
    ldr r0, .Lloc_002fc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002eac
    ldr r0, .Lloc_002fc0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002eac
    ldr r1, .Lloc_002fc4
    add r0, pc, #332  @ .Ldata_002fc8
    str r4, [r1]

@ File offset 0x2e7c.
.Lloc_002e7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002e7c
    ldr r0, .Lloc_002fc0
    bl import_veneer_000470

@ File offset 0x2eac.
.Lloc_002eac:
    ldr r0, .Lloc_002fc4
    ldr r1, .Lloc_002fb8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_002fe4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002fbc
    bl import_veneer_000470

@ File offset 0x2ed4.
.Lloc_002ed4:
    ldr r0, .Lloc_002fe8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f88
    ldr r0, .Lloc_002fe8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002f88
    ldr r0, .Lloc_002fec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f58
    ldr r0, .Lloc_002fec
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002f58
    ldr r1, .Lloc_002ff0
    add r0, pc, #204  @ .Ldata_002ff4
    str r4, [r1]

@ File offset 0x2f28.
.Lloc_002f28:
    ldr r2, [r1]
    ldr r3, .Lliteral_002f94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f28
    ldr r0, .Lloc_002fec
    bl import_veneer_000470

@ File offset 0x2f58.
.Lloc_002f58:
    ldr r0, .Lloc_002ff0
    ldr r1, .Lloc_002fe4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003028
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002fe8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x2f88.
.Lloc_002f88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2f90.
.Lliteral_002f90:
    .word 0x3f32b8c3

@ File offset 0x2f94.
.Lliteral_002f94:
    .word 0x01000193

@ File offset 0x2f98.
.Lloc_002f98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2f9c.
.Lloc_002f9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2fa0.
.Lloc_002fa0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2fa4.
.Lloc_002fa4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fa8.
.Ldata_002fa8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2fb8.
.Lloc_002fb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2fbc.
.Lloc_002fbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2fc0.
.Lloc_002fc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2fc4.
.Lloc_002fc4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fc8.
.Ldata_002fc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2fe4.
.Lloc_002fe4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2fe8.
.Lloc_002fe8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2fec.
.Lloc_002fec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2ff0.
.Lloc_002ff0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ff4.
.Ldata_002ff4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3028.
.Lloc_003028:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x302c.
.type sub_00302c, %function
sub_00302c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_00302c, 0x2c0
    .set .Lloc_003090, sub_00302c + 0x64
    .set .Lloc_0030c0, sub_00302c + 0x94
    .set .Lloc_0030e8, sub_00302c + 0xbc
    .set .Lloc_00313c, sub_00302c + 0x110
    .set .Lloc_00316c, sub_00302c + 0x140
    .set .Lloc_003194, sub_00302c + 0x168
    .set .Lloc_0031e8, sub_00302c + 0x1bc
    .set .Lloc_003218, sub_00302c + 0x1ec
    .set .Lloc_003248, sub_00302c + 0x21c
    .set .Lliteral_003250, sub_00302c + 0x224
    .set .Lliteral_003254, sub_00302c + 0x228
    .set .Lloc_003258, sub_00302c + 0x22c
    .set .Lloc_00325c, sub_00302c + 0x230
    .set .Lloc_003260, sub_00302c + 0x234
    .set .Lloc_003264, sub_00302c + 0x238
    .set .Ldata_003268, sub_00302c + 0x23c
    .set .Lloc_003278, sub_00302c + 0x24c
    .set .Lloc_00327c, sub_00302c + 0x250
    .set .Lloc_003280, sub_00302c + 0x254
    .set .Lloc_003284, sub_00302c + 0x258
    .set .Ldata_003288, sub_00302c + 0x25c
    .set .Lloc_0032a4, sub_00302c + 0x278
    .set .Lloc_0032a8, sub_00302c + 0x27c
    .set .Lloc_0032ac, sub_00302c + 0x280
    .set .Lloc_0032b0, sub_00302c + 0x284
    .set .Ldata_0032b4, sub_00302c + 0x288
    .set .Lloc_0032e8, sub_00302c + 0x2bc
#else
    ldr r0, .Lloc_003258
    vldr s0, .Lliteral_003250
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00325c
    ldr r4, .Lliteral_003254
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030e8
    ldr r0, .Lloc_00325c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0030e8
    ldr r0, .Lloc_003260
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030c0
    ldr r0, .Lloc_003260
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0030c0
    ldr r1, .Lloc_003264
    add r0, pc, #472  @ .Ldata_003268
    str r4, [r1]

@ File offset 0x3090.
.Lloc_003090:
    ldr r2, [r1]
    ldr r3, .Lliteral_003254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003090
    ldr r0, .Lloc_003260
    bl import_veneer_000470

@ File offset 0x30c0.
.Lloc_0030c0:
    ldr r0, .Lloc_003264
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003278
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00325c
    bl import_veneer_000470

@ File offset 0x30e8.
.Lloc_0030e8:
    ldr r0, .Lloc_00327c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003194
    ldr r0, .Lloc_00327c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003194
    ldr r0, .Lloc_003280
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00316c
    ldr r0, .Lloc_003280
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_00316c
    ldr r1, .Lloc_003284
    add r0, pc, #332  @ .Ldata_003288
    str r4, [r1]

@ File offset 0x313c.
.Lloc_00313c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00313c
    ldr r0, .Lloc_003280
    bl import_veneer_000470

@ File offset 0x316c.
.Lloc_00316c:
    ldr r0, .Lloc_003284
    ldr r1, .Lloc_003278
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0032a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00327c
    bl import_veneer_000470

@ File offset 0x3194.
.Lloc_003194:
    ldr r0, .Lloc_0032a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003248
    ldr r0, .Lloc_0032a8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003248
    ldr r0, .Lloc_0032ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003218
    ldr r0, .Lloc_0032ac
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003218
    ldr r1, .Lloc_0032b0
    add r0, pc, #204  @ .Ldata_0032b4
    str r4, [r1]

@ File offset 0x31e8.
.Lloc_0031e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003254
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0031e8
    ldr r0, .Lloc_0032ac
    bl import_veneer_000470

@ File offset 0x3218.
.Lloc_003218:
    ldr r0, .Lloc_0032b0
    ldr r1, .Lloc_0032a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0032e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0032a8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3248.
.Lloc_003248:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3250.
.Lliteral_003250:
    .word 0x3f32b8c3

@ File offset 0x3254.
.Lliteral_003254:
    .word 0x01000193

@ File offset 0x3258.
.Lloc_003258:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x325c.
.Lloc_00325c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3260.
.Lloc_003260:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3264.
.Lloc_003264:
    .fill 0x4, 1, 0x00

@ File offset 0x3268.
.Ldata_003268:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3278.
.Lloc_003278:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x327c.
.Lloc_00327c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3280.
.Lloc_003280:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3284.
.Lloc_003284:
    .fill 0x4, 1, 0x00

@ File offset 0x3288.
.Ldata_003288:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x32a4.
.Lloc_0032a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x32a8.
.Lloc_0032a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x32ac.
.Lloc_0032ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x32b0.
.Lloc_0032b0:
    .fill 0x4, 1, 0x00

@ File offset 0x32b4.
.Ldata_0032b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x32e8.
.Lloc_0032e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x32ec.
.type sub_0032ec, %function
sub_0032ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_0032ec, 0x2c0
    .set .Lloc_003350, sub_0032ec + 0x64
    .set .Lloc_003380, sub_0032ec + 0x94
    .set .Lloc_0033a8, sub_0032ec + 0xbc
    .set .Lloc_0033fc, sub_0032ec + 0x110
    .set .Lloc_00342c, sub_0032ec + 0x140
    .set .Lloc_003454, sub_0032ec + 0x168
    .set .Lloc_0034a8, sub_0032ec + 0x1bc
    .set .Lloc_0034d8, sub_0032ec + 0x1ec
    .set .Lloc_003508, sub_0032ec + 0x21c
    .set .Lliteral_003510, sub_0032ec + 0x224
    .set .Lliteral_003514, sub_0032ec + 0x228
    .set .Lloc_003518, sub_0032ec + 0x22c
    .set .Lloc_00351c, sub_0032ec + 0x230
    .set .Lloc_003520, sub_0032ec + 0x234
    .set .Lloc_003524, sub_0032ec + 0x238
    .set .Ldata_003528, sub_0032ec + 0x23c
    .set .Lloc_003538, sub_0032ec + 0x24c
    .set .Lloc_00353c, sub_0032ec + 0x250
    .set .Lloc_003540, sub_0032ec + 0x254
    .set .Lloc_003544, sub_0032ec + 0x258
    .set .Ldata_003548, sub_0032ec + 0x25c
    .set .Lloc_003564, sub_0032ec + 0x278
    .set .Lloc_003568, sub_0032ec + 0x27c
    .set .Lloc_00356c, sub_0032ec + 0x280
    .set .Lloc_003570, sub_0032ec + 0x284
    .set .Ldata_003574, sub_0032ec + 0x288
    .set .Lloc_0035a8, sub_0032ec + 0x2bc
#else
    ldr r0, .Lloc_003518
    vldr s0, .Lliteral_003510
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00351c
    ldr r4, .Lliteral_003514
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033a8
    ldr r0, .Lloc_00351c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0033a8
    ldr r0, .Lloc_003520
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003380
    ldr r0, .Lloc_003520
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003380
    ldr r1, .Lloc_003524
    add r0, pc, #472  @ .Ldata_003528
    str r4, [r1]

@ File offset 0x3350.
.Lloc_003350:
    ldr r2, [r1]
    ldr r3, .Lliteral_003514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003350
    ldr r0, .Lloc_003520
    bl import_veneer_000470

@ File offset 0x3380.
.Lloc_003380:
    ldr r0, .Lloc_003524
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003538
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00351c
    bl import_veneer_000470

@ File offset 0x33a8.
.Lloc_0033a8:
    ldr r0, .Lloc_00353c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003454
    ldr r0, .Lloc_00353c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003454
    ldr r0, .Lloc_003540
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00342c
    ldr r0, .Lloc_003540
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_00342c
    ldr r1, .Lloc_003544
    add r0, pc, #332  @ .Ldata_003548
    str r4, [r1]

@ File offset 0x33fc.
.Lloc_0033fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0033fc
    ldr r0, .Lloc_003540
    bl import_veneer_000470

@ File offset 0x342c.
.Lloc_00342c:
    ldr r0, .Lloc_003544
    ldr r1, .Lloc_003538
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003564
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00353c
    bl import_veneer_000470

@ File offset 0x3454.
.Lloc_003454:
    ldr r0, .Lloc_003568
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003508
    ldr r0, .Lloc_003568
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003508
    ldr r0, .Lloc_00356c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0034d8
    ldr r0, .Lloc_00356c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0034d8
    ldr r1, .Lloc_003570
    add r0, pc, #204  @ .Ldata_003574
    str r4, [r1]

@ File offset 0x34a8.
.Lloc_0034a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003514
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0034a8
    ldr r0, .Lloc_00356c
    bl import_veneer_000470

@ File offset 0x34d8.
.Lloc_0034d8:
    ldr r0, .Lloc_003570
    ldr r1, .Lloc_003564
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0035a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003568
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3508.
.Lloc_003508:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3510.
.Lliteral_003510:
    .word 0x3f32b8c3

@ File offset 0x3514.
.Lliteral_003514:
    .word 0x01000193

@ File offset 0x3518.
.Lloc_003518:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x351c.
.Lloc_00351c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3520.
.Lloc_003520:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3524.
.Lloc_003524:
    .fill 0x4, 1, 0x00

@ File offset 0x3528.
.Ldata_003528:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3538.
.Lloc_003538:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x353c.
.Lloc_00353c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3540.
.Lloc_003540:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3544.
.Lloc_003544:
    .fill 0x4, 1, 0x00

@ File offset 0x3548.
.Ldata_003548:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3564.
.Lloc_003564:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3568.
.Lloc_003568:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x356c.
.Lloc_00356c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3570.
.Lloc_003570:
    .fill 0x4, 1, 0x00

@ File offset 0x3574.
.Ldata_003574:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x35a8.
.Lloc_0035a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x35ac.
.type sub_0035ac, %function
sub_0035ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_0035ac, 0x2c0
    .set .Lloc_003610, sub_0035ac + 0x64
    .set .Lloc_003640, sub_0035ac + 0x94
    .set .Lloc_003668, sub_0035ac + 0xbc
    .set .Lloc_0036bc, sub_0035ac + 0x110
    .set .Lloc_0036ec, sub_0035ac + 0x140
    .set .Lloc_003714, sub_0035ac + 0x168
    .set .Lloc_003768, sub_0035ac + 0x1bc
    .set .Lloc_003798, sub_0035ac + 0x1ec
    .set .Lloc_0037c8, sub_0035ac + 0x21c
    .set .Lliteral_0037d0, sub_0035ac + 0x224
    .set .Lliteral_0037d4, sub_0035ac + 0x228
    .set .Lloc_0037d8, sub_0035ac + 0x22c
    .set .Lloc_0037dc, sub_0035ac + 0x230
    .set .Lloc_0037e0, sub_0035ac + 0x234
    .set .Lloc_0037e4, sub_0035ac + 0x238
    .set .Ldata_0037e8, sub_0035ac + 0x23c
    .set .Lloc_0037f8, sub_0035ac + 0x24c
    .set .Lloc_0037fc, sub_0035ac + 0x250
    .set .Lloc_003800, sub_0035ac + 0x254
    .set .Lloc_003804, sub_0035ac + 0x258
    .set .Ldata_003808, sub_0035ac + 0x25c
    .set .Lloc_003824, sub_0035ac + 0x278
    .set .Lloc_003828, sub_0035ac + 0x27c
    .set .Lloc_00382c, sub_0035ac + 0x280
    .set .Lloc_003830, sub_0035ac + 0x284
    .set .Ldata_003834, sub_0035ac + 0x288
    .set .Lloc_003868, sub_0035ac + 0x2bc
#else
    ldr r0, .Lloc_0037d8
    vldr s0, .Lliteral_0037d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0037dc
    ldr r4, .Lliteral_0037d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003668
    ldr r0, .Lloc_0037dc
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003668
    ldr r0, .Lloc_0037e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003640
    ldr r0, .Lloc_0037e0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003640
    ldr r1, .Lloc_0037e4
    add r0, pc, #472  @ .Ldata_0037e8
    str r4, [r1]

@ File offset 0x3610.
.Lloc_003610:
    ldr r2, [r1]
    ldr r3, .Lliteral_0037d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003610
    ldr r0, .Lloc_0037e0
    bl import_veneer_000470

@ File offset 0x3640.
.Lloc_003640:
    ldr r0, .Lloc_0037e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0037f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0037dc
    bl import_veneer_000470

@ File offset 0x3668.
.Lloc_003668:
    ldr r0, .Lloc_0037fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003714
    ldr r0, .Lloc_0037fc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003714
    ldr r0, .Lloc_003800
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0036ec
    ldr r0, .Lloc_003800
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0036ec
    ldr r1, .Lloc_003804
    add r0, pc, #332  @ .Ldata_003808
    str r4, [r1]

@ File offset 0x36bc.
.Lloc_0036bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0037d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0036bc
    ldr r0, .Lloc_003800
    bl import_veneer_000470

@ File offset 0x36ec.
.Lloc_0036ec:
    ldr r0, .Lloc_003804
    ldr r1, .Lloc_0037f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003824
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0037fc
    bl import_veneer_000470

@ File offset 0x3714.
.Lloc_003714:
    ldr r0, .Lloc_003828
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037c8
    ldr r0, .Lloc_003828
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0037c8
    ldr r0, .Lloc_00382c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003798
    ldr r0, .Lloc_00382c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003798
    ldr r1, .Lloc_003830
    add r0, pc, #204  @ .Ldata_003834
    str r4, [r1]

@ File offset 0x3768.
.Lloc_003768:
    ldr r2, [r1]
    ldr r3, .Lliteral_0037d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003768
    ldr r0, .Lloc_00382c
    bl import_veneer_000470

@ File offset 0x3798.
.Lloc_003798:
    ldr r0, .Lloc_003830
    ldr r1, .Lloc_003824
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003868
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003828
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x37c8.
.Lloc_0037c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x37d0.
.Lliteral_0037d0:
    .word 0x3f32b8c3

@ File offset 0x37d4.
.Lliteral_0037d4:
    .word 0x01000193

@ File offset 0x37d8.
.Lloc_0037d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x37dc.
.Lloc_0037dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x37e0.
.Lloc_0037e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x37e4.
.Lloc_0037e4:
    .fill 0x4, 1, 0x00

@ File offset 0x37e8.
.Ldata_0037e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x37f8.
.Lloc_0037f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x37fc.
.Lloc_0037fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3800.
.Lloc_003800:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3804.
.Lloc_003804:
    .fill 0x4, 1, 0x00

@ File offset 0x3808.
.Ldata_003808:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3824.
.Lloc_003824:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3828.
.Lloc_003828:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x382c.
.Lloc_00382c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3830.
.Lloc_003830:
    .fill 0x4, 1, 0x00

@ File offset 0x3834.
.Ldata_003834:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3868.
.Lloc_003868:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x386c.
.type sub_00386c, %function
sub_00386c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_00386c, 0x2c0
    .set .Lloc_0038d0, sub_00386c + 0x64
    .set .Lloc_003900, sub_00386c + 0x94
    .set .Lloc_003928, sub_00386c + 0xbc
    .set .Lloc_00397c, sub_00386c + 0x110
    .set .Lloc_0039ac, sub_00386c + 0x140
    .set .Lloc_0039d4, sub_00386c + 0x168
    .set .Lloc_003a28, sub_00386c + 0x1bc
    .set .Lloc_003a58, sub_00386c + 0x1ec
    .set .Lloc_003a88, sub_00386c + 0x21c
    .set .Lliteral_003a90, sub_00386c + 0x224
    .set .Lliteral_003a94, sub_00386c + 0x228
    .set .Lloc_003a98, sub_00386c + 0x22c
    .set .Lloc_003a9c, sub_00386c + 0x230
    .set .Lloc_003aa0, sub_00386c + 0x234
    .set .Lloc_003aa4, sub_00386c + 0x238
    .set .Ldata_003aa8, sub_00386c + 0x23c
    .set .Lloc_003ab8, sub_00386c + 0x24c
    .set .Lloc_003abc, sub_00386c + 0x250
    .set .Lloc_003ac0, sub_00386c + 0x254
    .set .Lloc_003ac4, sub_00386c + 0x258
    .set .Ldata_003ac8, sub_00386c + 0x25c
    .set .Lloc_003ae4, sub_00386c + 0x278
    .set .Lloc_003ae8, sub_00386c + 0x27c
    .set .Lloc_003aec, sub_00386c + 0x280
    .set .Lloc_003af0, sub_00386c + 0x284
    .set .Ldata_003af4, sub_00386c + 0x288
    .set .Lloc_003b28, sub_00386c + 0x2bc
#else
    ldr r0, .Lloc_003a98
    vldr s0, .Lliteral_003a90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003a9c
    ldr r4, .Lliteral_003a94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003928
    ldr r0, .Lloc_003a9c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003928
    ldr r0, .Lloc_003aa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003900
    ldr r0, .Lloc_003aa0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003900
    ldr r1, .Lloc_003aa4
    add r0, pc, #472  @ .Ldata_003aa8
    str r4, [r1]

@ File offset 0x38d0.
.Lloc_0038d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0038d0
    ldr r0, .Lloc_003aa0
    bl import_veneer_000470

@ File offset 0x3900.
.Lloc_003900:
    ldr r0, .Lloc_003aa4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003ab8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003a9c
    bl import_veneer_000470

@ File offset 0x3928.
.Lloc_003928:
    ldr r0, .Lloc_003abc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039d4
    ldr r0, .Lloc_003abc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0039d4
    ldr r0, .Lloc_003ac0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039ac
    ldr r0, .Lloc_003ac0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0039ac
    ldr r1, .Lloc_003ac4
    add r0, pc, #332  @ .Ldata_003ac8
    str r4, [r1]

@ File offset 0x397c.
.Lloc_00397c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00397c
    ldr r0, .Lloc_003ac0
    bl import_veneer_000470

@ File offset 0x39ac.
.Lloc_0039ac:
    ldr r0, .Lloc_003ac4
    ldr r1, .Lloc_003ab8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003ae4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003abc
    bl import_veneer_000470

@ File offset 0x39d4.
.Lloc_0039d4:
    ldr r0, .Lloc_003ae8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a88
    ldr r0, .Lloc_003ae8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003a88
    ldr r0, .Lloc_003aec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a58
    ldr r0, .Lloc_003aec
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003a58
    ldr r1, .Lloc_003af0
    add r0, pc, #204  @ .Ldata_003af4
    str r4, [r1]

@ File offset 0x3a28.
.Lloc_003a28:
    ldr r2, [r1]
    ldr r3, .Lliteral_003a94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a28
    ldr r0, .Lloc_003aec
    bl import_veneer_000470

@ File offset 0x3a58.
.Lloc_003a58:
    ldr r0, .Lloc_003af0
    ldr r1, .Lloc_003ae4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003b28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003ae8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3a88.
.Lloc_003a88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3a90.
.Lliteral_003a90:
    .word 0x3f32b8c3

@ File offset 0x3a94.
.Lliteral_003a94:
    .word 0x01000193

@ File offset 0x3a98.
.Lloc_003a98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3a9c.
.Lloc_003a9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3aa0.
.Lloc_003aa0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3aa4.
.Lloc_003aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x3aa8.
.Ldata_003aa8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3ab8.
.Lloc_003ab8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3abc.
.Lloc_003abc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3ac0.
.Lloc_003ac0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3ac4.
.Lloc_003ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ac8.
.Ldata_003ac8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3ae4.
.Lloc_003ae4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3ae8.
.Lloc_003ae8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3aec.
.Lloc_003aec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3af0.
.Lloc_003af0:
    .fill 0x4, 1, 0x00

@ File offset 0x3af4.
.Ldata_003af4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3b28.
.Lloc_003b28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3b2c.
.type sub_003b2c, %function
sub_003b2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_003b2c, 0x2c0
    .set .Lloc_003b90, sub_003b2c + 0x64
    .set .Lloc_003bc0, sub_003b2c + 0x94
    .set .Lloc_003be8, sub_003b2c + 0xbc
    .set .Lloc_003c3c, sub_003b2c + 0x110
    .set .Lloc_003c6c, sub_003b2c + 0x140
    .set .Lloc_003c94, sub_003b2c + 0x168
    .set .Lloc_003ce8, sub_003b2c + 0x1bc
    .set .Lloc_003d18, sub_003b2c + 0x1ec
    .set .Lloc_003d48, sub_003b2c + 0x21c
    .set .Lliteral_003d50, sub_003b2c + 0x224
    .set .Lliteral_003d54, sub_003b2c + 0x228
    .set .Lloc_003d58, sub_003b2c + 0x22c
    .set .Lloc_003d5c, sub_003b2c + 0x230
    .set .Lloc_003d60, sub_003b2c + 0x234
    .set .Lloc_003d64, sub_003b2c + 0x238
    .set .Ldata_003d68, sub_003b2c + 0x23c
    .set .Lloc_003d78, sub_003b2c + 0x24c
    .set .Lloc_003d7c, sub_003b2c + 0x250
    .set .Lloc_003d80, sub_003b2c + 0x254
    .set .Lloc_003d84, sub_003b2c + 0x258
    .set .Ldata_003d88, sub_003b2c + 0x25c
    .set .Lloc_003da4, sub_003b2c + 0x278
    .set .Lloc_003da8, sub_003b2c + 0x27c
    .set .Lloc_003dac, sub_003b2c + 0x280
    .set .Lloc_003db0, sub_003b2c + 0x284
    .set .Ldata_003db4, sub_003b2c + 0x288
    .set .Lloc_003de8, sub_003b2c + 0x2bc
#else
    ldr r0, .Lloc_003d58
    vldr s0, .Lliteral_003d50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003d5c
    ldr r4, .Lliteral_003d54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003be8
    ldr r0, .Lloc_003d5c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003be8
    ldr r0, .Lloc_003d60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003bc0
    ldr r0, .Lloc_003d60
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003bc0
    ldr r1, .Lloc_003d64
    add r0, pc, #472  @ .Ldata_003d68
    str r4, [r1]

@ File offset 0x3b90.
.Lloc_003b90:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b90
    ldr r0, .Lloc_003d60
    bl import_veneer_000470

@ File offset 0x3bc0.
.Lloc_003bc0:
    ldr r0, .Lloc_003d64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003d78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d5c
    bl import_veneer_000470

@ File offset 0x3be8.
.Lloc_003be8:
    ldr r0, .Lloc_003d7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c94
    ldr r0, .Lloc_003d7c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003c94
    ldr r0, .Lloc_003d80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c6c
    ldr r0, .Lloc_003d80
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003c6c
    ldr r1, .Lloc_003d84
    add r0, pc, #332  @ .Ldata_003d88
    str r4, [r1]

@ File offset 0x3c3c.
.Lloc_003c3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c3c
    ldr r0, .Lloc_003d80
    bl import_veneer_000470

@ File offset 0x3c6c.
.Lloc_003c6c:
    ldr r0, .Lloc_003d84
    ldr r1, .Lloc_003d78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003da4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d7c
    bl import_veneer_000470

@ File offset 0x3c94.
.Lloc_003c94:
    ldr r0, .Lloc_003da8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d48
    ldr r0, .Lloc_003da8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003d48
    ldr r0, .Lloc_003dac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d18
    ldr r0, .Lloc_003dac
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003d18
    ldr r1, .Lloc_003db0
    add r0, pc, #204  @ .Ldata_003db4
    str r4, [r1]

@ File offset 0x3ce8.
.Lloc_003ce8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003ce8
    ldr r0, .Lloc_003dac
    bl import_veneer_000470

@ File offset 0x3d18.
.Lloc_003d18:
    ldr r0, .Lloc_003db0
    ldr r1, .Lloc_003da4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003de8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003da8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3d48.
.Lloc_003d48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3d50.
.Lliteral_003d50:
    .word 0x3f32b8c3

@ File offset 0x3d54.
.Lliteral_003d54:
    .word 0x01000193

@ File offset 0x3d58.
.Lloc_003d58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3d5c.
.Lloc_003d5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3d60.
.Lloc_003d60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3d64.
.Lloc_003d64:
    .fill 0x4, 1, 0x00

@ File offset 0x3d68.
.Ldata_003d68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3d78.
.Lloc_003d78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3d7c.
.Lloc_003d7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3d80.
.Lloc_003d80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3d84.
.Lloc_003d84:
    .fill 0x4, 1, 0x00

@ File offset 0x3d88.
.Ldata_003d88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3da4.
.Lloc_003da4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3da8.
.Lloc_003da8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3dac.
.Lloc_003dac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3db0.
.Lloc_003db0:
    .fill 0x4, 1, 0x00

@ File offset 0x3db4.
.Ldata_003db4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3de8.
.Lloc_003de8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3dec.
.type sub_003dec, %function
sub_003dec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_003dec, 0x2c0
    .set .Lloc_003e50, sub_003dec + 0x64
    .set .Lloc_003e80, sub_003dec + 0x94
    .set .Lloc_003ea8, sub_003dec + 0xbc
    .set .Lloc_003efc, sub_003dec + 0x110
    .set .Lloc_003f2c, sub_003dec + 0x140
    .set .Lloc_003f54, sub_003dec + 0x168
    .set .Lloc_003fa8, sub_003dec + 0x1bc
    .set .Lloc_003fd8, sub_003dec + 0x1ec
    .set .Lloc_004008, sub_003dec + 0x21c
    .set .Lliteral_004010, sub_003dec + 0x224
    .set .Lliteral_004014, sub_003dec + 0x228
    .set .Lloc_004018, sub_003dec + 0x22c
    .set .Lloc_00401c, sub_003dec + 0x230
    .set .Lloc_004020, sub_003dec + 0x234
    .set .Lloc_004024, sub_003dec + 0x238
    .set .Ldata_004028, sub_003dec + 0x23c
    .set .Lloc_004038, sub_003dec + 0x24c
    .set .Lloc_00403c, sub_003dec + 0x250
    .set .Lloc_004040, sub_003dec + 0x254
    .set .Lloc_004044, sub_003dec + 0x258
    .set .Ldata_004048, sub_003dec + 0x25c
    .set .Lloc_004064, sub_003dec + 0x278
    .set .Lloc_004068, sub_003dec + 0x27c
    .set .Lloc_00406c, sub_003dec + 0x280
    .set .Lloc_004070, sub_003dec + 0x284
    .set .Ldata_004074, sub_003dec + 0x288
    .set .Lloc_0040a8, sub_003dec + 0x2bc
#else
    ldr r0, .Lloc_004018
    vldr s0, .Lliteral_004010
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00401c
    ldr r4, .Lliteral_004014
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ea8
    ldr r0, .Lloc_00401c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003ea8
    ldr r0, .Lloc_004020
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e80
    ldr r0, .Lloc_004020
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003e80
    ldr r1, .Lloc_004024
    add r0, pc, #472  @ .Ldata_004028
    str r4, [r1]

@ File offset 0x3e50.
.Lloc_003e50:
    ldr r2, [r1]
    ldr r3, .Lliteral_004014
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e50
    ldr r0, .Lloc_004020
    bl import_veneer_000470

@ File offset 0x3e80.
.Lloc_003e80:
    ldr r0, .Lloc_004024
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004038
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00401c
    bl import_veneer_000470

@ File offset 0x3ea8.
.Lloc_003ea8:
    ldr r0, .Lloc_00403c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f54
    ldr r0, .Lloc_00403c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003f54
    ldr r0, .Lloc_004040
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f2c
    ldr r0, .Lloc_004040
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003f2c
    ldr r1, .Lloc_004044
    add r0, pc, #332  @ .Ldata_004048
    str r4, [r1]

@ File offset 0x3efc.
.Lloc_003efc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004014
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003efc
    ldr r0, .Lloc_004040
    bl import_veneer_000470

@ File offset 0x3f2c.
.Lloc_003f2c:
    ldr r0, .Lloc_004044
    ldr r1, .Lloc_004038
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004064
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00403c
    bl import_veneer_000470

@ File offset 0x3f54.
.Lloc_003f54:
    ldr r0, .Lloc_004068
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004008
    ldr r0, .Lloc_004068
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004008
    ldr r0, .Lloc_00406c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003fd8
    ldr r0, .Lloc_00406c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003fd8
    ldr r1, .Lloc_004070
    add r0, pc, #204  @ .Ldata_004074
    str r4, [r1]

@ File offset 0x3fa8.
.Lloc_003fa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004014
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003fa8
    ldr r0, .Lloc_00406c
    bl import_veneer_000470

@ File offset 0x3fd8.
.Lloc_003fd8:
    ldr r0, .Lloc_004070
    ldr r1, .Lloc_004064
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0040a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004068
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4008.
.Lloc_004008:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4010.
.Lliteral_004010:
    .word 0x3f32b8c3

@ File offset 0x4014.
.Lliteral_004014:
    .word 0x01000193

@ File offset 0x4018.
.Lloc_004018:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x401c.
.Lloc_00401c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4020.
.Lloc_004020:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4024.
.Lloc_004024:
    .fill 0x4, 1, 0x00

@ File offset 0x4028.
.Ldata_004028:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4038.
.Lloc_004038:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x403c.
.Lloc_00403c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4040.
.Lloc_004040:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4044.
.Lloc_004044:
    .fill 0x4, 1, 0x00

@ File offset 0x4048.
.Ldata_004048:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4064.
.Lloc_004064:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4068.
.Lloc_004068:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x406c.
.Lloc_00406c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4070.
.Lloc_004070:
    .fill 0x4, 1, 0x00

@ File offset 0x4074.
.Ldata_004074:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x40a8.
.Lloc_0040a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x40ac.
.type sub_0040ac, %function
sub_0040ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_0040ac, 0x2c0
    .set .Lloc_004110, sub_0040ac + 0x64
    .set .Lloc_004140, sub_0040ac + 0x94
    .set .Lloc_004168, sub_0040ac + 0xbc
    .set .Lloc_0041bc, sub_0040ac + 0x110
    .set .Lloc_0041ec, sub_0040ac + 0x140
    .set .Lloc_004214, sub_0040ac + 0x168
    .set .Lloc_004268, sub_0040ac + 0x1bc
    .set .Lloc_004298, sub_0040ac + 0x1ec
    .set .Lloc_0042c8, sub_0040ac + 0x21c
    .set .Lliteral_0042d0, sub_0040ac + 0x224
    .set .Lliteral_0042d4, sub_0040ac + 0x228
    .set .Lloc_0042d8, sub_0040ac + 0x22c
    .set .Lloc_0042dc, sub_0040ac + 0x230
    .set .Lloc_0042e0, sub_0040ac + 0x234
    .set .Lloc_0042e4, sub_0040ac + 0x238
    .set .Ldata_0042e8, sub_0040ac + 0x23c
    .set .Lloc_0042f8, sub_0040ac + 0x24c
    .set .Lloc_0042fc, sub_0040ac + 0x250
    .set .Lloc_004300, sub_0040ac + 0x254
    .set .Lloc_004304, sub_0040ac + 0x258
    .set .Ldata_004308, sub_0040ac + 0x25c
    .set .Lloc_004324, sub_0040ac + 0x278
    .set .Lloc_004328, sub_0040ac + 0x27c
    .set .Lloc_00432c, sub_0040ac + 0x280
    .set .Lloc_004330, sub_0040ac + 0x284
    .set .Ldata_004334, sub_0040ac + 0x288
    .set .Lloc_004368, sub_0040ac + 0x2bc
#else
    ldr r0, .Lloc_0042d8
    vldr s0, .Lliteral_0042d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0042dc
    ldr r4, .Lliteral_0042d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004168
    ldr r0, .Lloc_0042dc
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004168
    ldr r0, .Lloc_0042e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004140
    ldr r0, .Lloc_0042e0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004140
    ldr r1, .Lloc_0042e4
    add r0, pc, #472  @ .Ldata_0042e8
    str r4, [r1]

@ File offset 0x4110.
.Lloc_004110:
    ldr r2, [r1]
    ldr r3, .Lliteral_0042d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004110
    ldr r0, .Lloc_0042e0
    bl import_veneer_000470

@ File offset 0x4140.
.Lloc_004140:
    ldr r0, .Lloc_0042e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0042f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0042dc
    bl import_veneer_000470

@ File offset 0x4168.
.Lloc_004168:
    ldr r0, .Lloc_0042fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004214
    ldr r0, .Lloc_0042fc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004214
    ldr r0, .Lloc_004300
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041ec
    ldr r0, .Lloc_004300
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0041ec
    ldr r1, .Lloc_004304
    add r0, pc, #332  @ .Ldata_004308
    str r4, [r1]

@ File offset 0x41bc.
.Lloc_0041bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0042d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041bc
    ldr r0, .Lloc_004300
    bl import_veneer_000470

@ File offset 0x41ec.
.Lloc_0041ec:
    ldr r0, .Lloc_004304
    ldr r1, .Lloc_0042f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004324
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0042fc
    bl import_veneer_000470

@ File offset 0x4214.
.Lloc_004214:
    ldr r0, .Lloc_004328
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042c8
    ldr r0, .Lloc_004328
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0042c8
    ldr r0, .Lloc_00432c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004298
    ldr r0, .Lloc_00432c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004298
    ldr r1, .Lloc_004330
    add r0, pc, #204  @ .Ldata_004334
    str r4, [r1]

@ File offset 0x4268.
.Lloc_004268:
    ldr r2, [r1]
    ldr r3, .Lliteral_0042d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004268
    ldr r0, .Lloc_00432c
    bl import_veneer_000470

@ File offset 0x4298.
.Lloc_004298:
    ldr r0, .Lloc_004330
    ldr r1, .Lloc_004324
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004368
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004328
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x42c8.
.Lloc_0042c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x42d0.
.Lliteral_0042d0:
    .word 0x3f32b8c3

@ File offset 0x42d4.
.Lliteral_0042d4:
    .word 0x01000193

@ File offset 0x42d8.
.Lloc_0042d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x42dc.
.Lloc_0042dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x42e0.
.Lloc_0042e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x42e4.
.Lloc_0042e4:
    .fill 0x4, 1, 0x00

@ File offset 0x42e8.
.Ldata_0042e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x42f8.
.Lloc_0042f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x42fc.
.Lloc_0042fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4300.
.Lloc_004300:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4304.
.Lloc_004304:
    .fill 0x4, 1, 0x00

@ File offset 0x4308.
.Ldata_004308:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4324.
.Lloc_004324:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4328.
.Lloc_004328:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x432c.
.Lloc_00432c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4330.
.Lloc_004330:
    .fill 0x4, 1, 0x00

@ File offset 0x4334.
.Ldata_004334:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4368.
.Lloc_004368:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x436c.
.type sub_00436c, %function
sub_00436c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_00436c, 0x2c0
    .set .Lloc_0043d0, sub_00436c + 0x64
    .set .Lloc_004400, sub_00436c + 0x94
    .set .Lloc_004428, sub_00436c + 0xbc
    .set .Lloc_00447c, sub_00436c + 0x110
    .set .Lloc_0044ac, sub_00436c + 0x140
    .set .Lloc_0044d4, sub_00436c + 0x168
    .set .Lloc_004528, sub_00436c + 0x1bc
    .set .Lloc_004558, sub_00436c + 0x1ec
    .set .Lloc_004588, sub_00436c + 0x21c
    .set .Lliteral_004590, sub_00436c + 0x224
    .set .Lliteral_004594, sub_00436c + 0x228
    .set .Lloc_004598, sub_00436c + 0x22c
    .set .Lloc_00459c, sub_00436c + 0x230
    .set .Lloc_0045a0, sub_00436c + 0x234
    .set .Lloc_0045a4, sub_00436c + 0x238
    .set .Ldata_0045a8, sub_00436c + 0x23c
    .set .Lloc_0045b8, sub_00436c + 0x24c
    .set .Lloc_0045bc, sub_00436c + 0x250
    .set .Lloc_0045c0, sub_00436c + 0x254
    .set .Lloc_0045c4, sub_00436c + 0x258
    .set .Ldata_0045c8, sub_00436c + 0x25c
    .set .Lloc_0045e4, sub_00436c + 0x278
    .set .Lloc_0045e8, sub_00436c + 0x27c
    .set .Lloc_0045ec, sub_00436c + 0x280
    .set .Lloc_0045f0, sub_00436c + 0x284
    .set .Ldata_0045f4, sub_00436c + 0x288
    .set .Lloc_004628, sub_00436c + 0x2bc
#else
    ldr r0, .Lloc_004598
    vldr s0, .Lliteral_004590
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00459c
    ldr r4, .Lliteral_004594
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004428
    ldr r0, .Lloc_00459c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004428
    ldr r0, .Lloc_0045a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004400
    ldr r0, .Lloc_0045a0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004400
    ldr r1, .Lloc_0045a4
    add r0, pc, #472  @ .Ldata_0045a8
    str r4, [r1]

@ File offset 0x43d0.
.Lloc_0043d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004594
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0043d0
    ldr r0, .Lloc_0045a0
    bl import_veneer_000470

@ File offset 0x4400.
.Lloc_004400:
    ldr r0, .Lloc_0045a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0045b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00459c
    bl import_veneer_000470

@ File offset 0x4428.
.Lloc_004428:
    ldr r0, .Lloc_0045bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044d4
    ldr r0, .Lloc_0045bc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0044d4
    ldr r0, .Lloc_0045c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044ac
    ldr r0, .Lloc_0045c0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0044ac
    ldr r1, .Lloc_0045c4
    add r0, pc, #332  @ .Ldata_0045c8
    str r4, [r1]

@ File offset 0x447c.
.Lloc_00447c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004594
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00447c
    ldr r0, .Lloc_0045c0
    bl import_veneer_000470

@ File offset 0x44ac.
.Lloc_0044ac:
    ldr r0, .Lloc_0045c4
    ldr r1, .Lloc_0045b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0045e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045bc
    bl import_veneer_000470

@ File offset 0x44d4.
.Lloc_0044d4:
    ldr r0, .Lloc_0045e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004588
    ldr r0, .Lloc_0045e8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004588
    ldr r0, .Lloc_0045ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004558
    ldr r0, .Lloc_0045ec
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004558
    ldr r1, .Lloc_0045f0
    add r0, pc, #204  @ .Ldata_0045f4
    str r4, [r1]

@ File offset 0x4528.
.Lloc_004528:
    ldr r2, [r1]
    ldr r3, .Lliteral_004594
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004528
    ldr r0, .Lloc_0045ec
    bl import_veneer_000470

@ File offset 0x4558.
.Lloc_004558:
    ldr r0, .Lloc_0045f0
    ldr r1, .Lloc_0045e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004628
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0045e8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4588.
.Lloc_004588:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4590.
.Lliteral_004590:
    .word 0x3f32b8c3

@ File offset 0x4594.
.Lliteral_004594:
    .word 0x01000193

@ File offset 0x4598.
.Lloc_004598:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x459c.
.Lloc_00459c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x45a0.
.Lloc_0045a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x45a4.
.Lloc_0045a4:
    .fill 0x4, 1, 0x00

@ File offset 0x45a8.
.Ldata_0045a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x45b8.
.Lloc_0045b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x45bc.
.Lloc_0045bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x45c0.
.Lloc_0045c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x45c4.
.Lloc_0045c4:
    .fill 0x4, 1, 0x00

@ File offset 0x45c8.
.Ldata_0045c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x45e4.
.Lloc_0045e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x45e8.
.Lloc_0045e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x45ec.
.Lloc_0045ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x45f0.
.Lloc_0045f0:
    .fill 0x4, 1, 0x00

@ File offset 0x45f4.
.Ldata_0045f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4628.
.Lloc_004628:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x462c.
.type sub_00462c, %function
sub_00462c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_player_list_show_initialize_scenegraph_at_00462c, 0x2c0
    .set .Lloc_004690, sub_00462c + 0x64
    .set .Lloc_0046c0, sub_00462c + 0x94
    .set .Lloc_0046e8, sub_00462c + 0xbc
    .set .Lloc_00473c, sub_00462c + 0x110
    .set .Lloc_00476c, sub_00462c + 0x140
    .set .Lloc_004794, sub_00462c + 0x168
    .set .Lloc_0047e8, sub_00462c + 0x1bc
    .set .Lloc_004818, sub_00462c + 0x1ec
    .set .Lloc_004848, sub_00462c + 0x21c
    .set .Lliteral_004850, sub_00462c + 0x224
    .set .Lliteral_004854, sub_00462c + 0x228
    .set .Lloc_004858, sub_00462c + 0x22c
    .set .Lloc_00485c, sub_00462c + 0x230
    .set .Lloc_004860, sub_00462c + 0x234
    .set .Lloc_004864, sub_00462c + 0x238
    .set .Ldata_004868, sub_00462c + 0x23c
    .set .Lloc_004878, sub_00462c + 0x24c
    .set .Lloc_00487c, sub_00462c + 0x250
    .set .Lloc_004880, sub_00462c + 0x254
    .set .Lloc_004884, sub_00462c + 0x258
    .set .Ldata_004888, sub_00462c + 0x25c
    .set .Lloc_0048a4, sub_00462c + 0x278
    .set .Lloc_0048a8, sub_00462c + 0x27c
    .set .Lloc_0048ac, sub_00462c + 0x280
    .set .Lloc_0048b0, sub_00462c + 0x284
    .set .Ldata_0048b4, sub_00462c + 0x288
    .set .Lloc_0048e8, sub_00462c + 0x2bc
#else
    ldr r0, .Lloc_004858
    vldr s0, .Lliteral_004850
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00485c
    ldr r4, .Lliteral_004854
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046e8
    ldr r0, .Lloc_00485c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0046e8
    ldr r0, .Lloc_004860
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046c0
    ldr r0, .Lloc_004860
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0046c0
    ldr r1, .Lloc_004864
    add r0, pc, #472  @ .Ldata_004868
    str r4, [r1]

@ File offset 0x4690.
.Lloc_004690:
    ldr r2, [r1]
    ldr r3, .Lliteral_004854
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004690
    ldr r0, .Lloc_004860
    bl import_veneer_000470

@ File offset 0x46c0.
.Lloc_0046c0:
    ldr r0, .Lloc_004864
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004878
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00485c
    bl import_veneer_000470

@ File offset 0x46e8.
.Lloc_0046e8:
    ldr r0, .Lloc_00487c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004794
    ldr r0, .Lloc_00487c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004794
    ldr r0, .Lloc_004880
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00476c
    ldr r0, .Lloc_004880
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_00476c
    ldr r1, .Lloc_004884
    add r0, pc, #332  @ .Ldata_004888
    str r4, [r1]

@ File offset 0x473c.
.Lloc_00473c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004854
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00473c
    ldr r0, .Lloc_004880
    bl import_veneer_000470

@ File offset 0x476c.
.Lloc_00476c:
    ldr r0, .Lloc_004884
    ldr r1, .Lloc_004878
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0048a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00487c
    bl import_veneer_000470

@ File offset 0x4794.
.Lloc_004794:
    ldr r0, .Lloc_0048a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004848
    ldr r0, .Lloc_0048a8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004848
    ldr r0, .Lloc_0048ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004818
    ldr r0, .Lloc_0048ac
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004818
    ldr r1, .Lloc_0048b0
    add r0, pc, #204  @ .Ldata_0048b4
    str r4, [r1]

@ File offset 0x47e8.
.Lloc_0047e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004854
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0047e8
    ldr r0, .Lloc_0048ac
    bl import_veneer_000470

@ File offset 0x4818.
.Lloc_004818:
    ldr r0, .Lloc_0048b0
    ldr r1, .Lloc_0048a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0048e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0048a8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4848.
.Lloc_004848:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4850.
.Lliteral_004850:
    .word 0x3f32b8c3

@ File offset 0x4854.
.Lliteral_004854:
    .word 0x01000193

@ File offset 0x4858.
.Lloc_004858:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x485c.
.Lloc_00485c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4860.
.Lloc_004860:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4864.
.Lloc_004864:
    .fill 0x4, 1, 0x00

@ File offset 0x4868.
.Ldata_004868:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4878.
.Lloc_004878:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x487c.
.Lloc_00487c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4880.
.Lloc_004880:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4884.
.Lloc_004884:
    .fill 0x4, 1, 0x00

@ File offset 0x4888.
.Ldata_004888:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x48a4.
.Lloc_0048a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x48a8.
.Lloc_0048a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x48ac.
.Lloc_0048ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x48b0.
.Lloc_0048b0:
    .fill 0x4, 1, 0x00

@ File offset 0x48b4.
.Ldata_0048b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x48e8.
.Lloc_0048e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x48ec.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x499c.
.Lloc_00499c:
    .fill 0x4, 1, 0x00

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
.Lloc_0049ac:
    .fill 0x4, 1, 0x00

@ File offset 0x49b0.
.Lloc_0049b0:
    .fill 0x4, 1, 0x00

@ File offset 0x49b4.
.Lloc_0049b4:
    .fill 0x4, 1, 0x00

@ File offset 0x49b8.
.Lloc_0049b8:
    .fill 0x4, 1, 0x00

@ File offset 0x49bc.
.Lloc_0049bc:
    .fill 0x4, 1, 0x00

@ File offset 0x49c0.
.Lloc_0049c0:
    .fill 0x4, 1, 0x00

@ File offset 0x49c4.
text_end:
    .fill 0x63c, 1, 0x00

@ File offset 0x5000.
rodata_start:
    .word 0x00000099, 0x0000009a, 0x0000009b, 0x0000009c
    .word 0x0000009d, 0x0000009e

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

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x73736563, 0x364e0045, 0x4174654e, 0x33327070
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x4c726579
    .word 0x53747369, 0x32776f68, 0x696f4a37, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x7473694c, 0x776f6853
    .word 0x636f7250, 0x364e0045, 0x4174654e, 0x33327070
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x4c726579
    .word 0x53747369, 0x35776f68, 0x6d617246, 0x4a323365
    .word 0x466e696f, 0x61747365, 0x79616c50, 0x694c7265
    .word 0x68537473, 0x7246776f, 0x42656d61, 0x45657361
    .word 0x4e364e00, 0x70417465, 0x4a333270, 0x466e696f
    .word 0x61747365, 0x79616c50, 0x694c7265, 0x68537473
    .word 0x4635776f, 0x656d6172, 0x6f4a3433, 0x65466e69
    .word 0x50617473, 0x6579616c, 0x73694c72, 0x6f685374
    .word 0x74654477, 0x466c6961, 0x656d6172, 0x364e0045
    .word 0x4174654e, 0x33327070, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x35776f68
    .word 0x6d617246, 0x4a343365, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x68537473, 0x6553776f
    .word 0x7463656c, 0x6d617246, 0x4e004565, 0x74654e36
    .word 0x32707041, 0x696f4a33, 0x7365466e, 0x6c506174
    .word 0x72657961, 0x7473694c, 0x776f6853, 0x61724635
    .word 0x3933656d, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x44776f68, 0x72637365
    .word 0x69747069, 0x72466e6f, 0x45656d61, 0x4e364e00
    .word 0x70417465, 0x4a333270, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x68537473, 0x5336776f
    .word 0x65747379, 0x4a37326d, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x68537473, 0x6f57776f
    .word 0x00456b72, 0x654e364e, 0x70704174, 0x6f4a3332
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6f685374, 0x79533677, 0x6d657473, 0x6f4a3033
    .word 0x65466e69, 0x50617473, 0x6579616c, 0x73694c72
    .word 0x6f685374, 0x69754277, 0x7265646c, 0x364e0045
    .word 0x4174654e, 0x33327070, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x36776f68
    .word 0x74737953, 0x31336d65, 0x6e696f4a, 0x74736546
    .word 0x616c5061, 0x4c726579, 0x53747369, 0x56776f68
    .word 0x4c776569, 0x45747369, 0x4e364e00, 0x70417465
    .word 0x4a333270, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x68537473, 0x5336776f, 0x65747379
    .word 0x4a34336d, 0x466e696f, 0x61747365, 0x79616c50
    .word 0x694c7265, 0x68537473, 0x6956776f, 0x624f7765
    .word 0x7463656a, 0x4e004573, 0x74654e36, 0x32707041
    .word 0x696f4a33, 0x7365466e, 0x6c506174, 0x72657961
    .word 0x7473694c, 0x776f6853, 0x73795336, 0x336d6574
    .word 0x696f4a35, 0x7365466e, 0x6c506174, 0x72657961
    .word 0x7473694c, 0x776f6853, 0x6d617246, 0x63614665
    .word 0x79726f74, 0x364e0045, 0x4174654e, 0x33327070
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x4c726579
    .word 0x53747369, 0x36776f68, 0x74737953, 0x36336d65
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x4c726579
    .word 0x53747369, 0x46776f68, 0x656d6172, 0x74697753
    .word 0x72656863, 0x364e0045, 0x4174654e, 0x33327070
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x4c726579
    .word 0x53747369, 0x36776f68, 0x74737953, 0x30346d65
    .word 0x6e696f4a, 0x74736546, 0x616c5061, 0x4c726579
    .word 0x53747369, 0x41776f68, 0x696c7070, 0x69746163
    .word 0x79536e6f, 0x6d657473, 0x364e0045, 0x4174654e
    .word 0x33327070, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x36776f68, 0x74737953
    .word 0x31346d65, 0x6e696f4a, 0x74736546, 0x616c5061
    .word 0x4c726579, 0x53747369, 0x56776f68, 0x53776569
    .word 0x65747379, 0x6363416d, 0x6f737365, 0x4e004572
    .word 0x74654e39, 0x4c707041, 0x31316269, 0x6e696f4a
    .word 0x74736546, 0x33495561, 0x696f4a32, 0x7365466e
    .word 0x75536174, 0x79657672, 0x65776f4c, 0x65695672
    .word 0x73694c77, 0x656e6574, 0x4e004572, 0x74654e39
    .word 0x4c707041, 0x31316269, 0x6e696f4a, 0x74736546
    .word 0x33495561, 0x696f4a38, 0x7365466e, 0x65526174
    .word 0x64726f63, 0x61746544, 0x6f4c6c69, 0x56726577
    .word 0x4c776569, 0x65747369, 0x4572656e, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x6f4a3131, 0x65466e69
    .word 0x55617473, 0x4a383349, 0x466e696f, 0x61747365
    .word 0x6f636552, 0x65536472, 0x7463656c, 0x65776f4c
    .word 0x65695672, 0x73694c77, 0x656e6574, 0x4e004572
    .word 0x74654e39, 0x4c707041, 0x31316269, 0x6e696f4a
    .word 0x74736546, 0x34495561, 0x696f4a30, 0x7365466e
    .word 0x6c506174, 0x72657961, 0x7473694c, 0x65776f4c
    .word 0x65695672, 0x73614277, 0x73694c65, 0x656e6574
    .word 0x4e004572, 0x74654e39, 0x4c707041, 0x31316269
    .word 0x6e696f4a, 0x74736546, 0x34495561, 0x696f4a32
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x7473694c
    .word 0x656c6553, 0x6f4c7463, 0x56726577, 0x4c776569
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
    .word 0x6d657473, 0x6c697542, 0x45726564, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x696f4a39, 0x7365466e
    .word 0x35326174, 0x6e696f4a, 0x74736546, 0x72655061
    .word 0x616e6f73, 0x73694c6c, 0x656e6574, 0xff004572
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
    .fill 0x410, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "JoinFestaPlayerListShow"

@ File offset 0x6018.
module_name_end:
segments:
    .word 0x000180, 0x4844, 0  @ segment 0
    .word 0x005000, 0xbf4, 1  @ segment 1
    .word 0x00a824, 0x6c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x6054.
segments_end:
named_exports:
    .word 0x00606c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x605c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x606c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x607f.
export_strings_end:
    .byte 0x00

@ File offset 0x6080.
import_patches:
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008681, 2, 0, 0, 0, 0x0
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002cdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002f9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00325c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00351c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00401c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00459c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00485c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002cfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00327c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00353c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00403c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00487c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002ce0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003aa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004860 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003280 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ac0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004040 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004300 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004880 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00356c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00382c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003aec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00406c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00432c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bb81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b9c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ba01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bac1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ba81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bd81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000be81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bd01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002cf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003278 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004038 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004878 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x0
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009581, 2, 0, 0, 0, 0x0
    cro_patch 0x00009c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009141, 2, 0, 0, 0, 0x0
    cro_patch 0x00009601, 2, 0, 0, 0, 0x0
    cro_patch 0x00009cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009101, 2, 0, 0, 0, 0x0
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009081, 2, 0, 0, 0, 0x0
    cro_patch 0x00009541, 2, 0, 0, 0, 0x0
    cro_patch 0x00009c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000aec1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ae81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000af41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ae01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000af81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000adc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ae41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000af01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bf01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bbc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000be01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bdc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000481, 2, 1, 0, 0, 0x0
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x0
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x0
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000181, 2, 0, 0, 0, 0x8
    cro_patch 0x000002c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001401, 2, 0, 0, 0, 0x8
    cro_patch 0x00001481, 2, 0, 0, 0, 0x8
    cro_patch 0x00001501, 2, 0, 0, 0, 0x8
    cro_patch 0x00001581, 2, 0, 0, 0, 0x8
    cro_patch 0x00001601, 2, 1, 0, 0, 0x8
    cro_patch 0x00000201, 2, 0, 0, 0, 0x8
    cro_patch 0x00000341, 2, 0, 0, 0, 0x8
    cro_patch 0x00000401, 2, 0, 0, 0, 0x8
    cro_patch 0x000004c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001041, 2, 0, 0, 0, 0x8
    cro_patch 0x00001101, 2, 0, 0, 0, 0x8
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001281, 2, 0, 0, 0, 0x8
    cro_patch 0x00001341, 2, 1, 0, 0, 0x8
    cro_patch 0x00000581, 2, 0, 0, 0, 0x8
    cro_patch 0x00000781, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002ce4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0037e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003aa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002fc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003544 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003804 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ac4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004044 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004304 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002d30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ff0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003af0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003db0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004070 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048b0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x6ec0.
import_patches_end:
named_imports:
    .word 0x007340, 0x006080  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x007350, 0x00608c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x007360, 0x006098  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x007381, 0x0060a4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x007395, 0x0060b0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0073a9, 0x0060bc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0073bc, 0x0060e0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0073c3, 0x0060ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x007425, 0x006170  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x007499, 0x0061f4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00751c, 0x006278  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x007562, 0x0062fc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0075b7, 0x006380  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x007615, 0x006404  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x007640, 0x006410  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00766d, 0x00641c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0076a5, 0x006428  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0076e0, 0x006434  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00771c, 0x006440  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00775f, 0x00644c  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x007782, 0x006458  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0077a2, 0x006464  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0077c2, 0x006470  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x007835, 0x00647c  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x007857, 0x006488  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00787a, 0x006494  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x0078a3, 0x0064a0  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0078be, 0x0064ac  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0078f3, 0x0064b8  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x007910, 0x0064c4  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x007986, 0x0064d0  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x0079b9, 0x0064dc  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x007a03, 0x0064e8  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x007a75, 0x0064f4  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x007aa8, 0x006500  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x007afb, 0x00650c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x007b5b, 0x006590  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x007bcd, 0x006614  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x007c4e, 0x006698  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x007c97, 0x0066a4  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x007cf7, 0x0066b0  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x007d5d, 0x0066bc  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x007d86, 0x0066c8  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x007daf, 0x0066d4  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x007dde, 0x0066e0  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x007e12, 0x0066ec  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007e4a, 0x0066f8  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x007e88, 0x006704  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007ea1, 0x006710  @ _ZN8Savedata17JoinFestaDataSave15DeleteBlackListE18nnfriendsFriendKey (VA 0x0043e43c ARM)
    .word 0x007ee7, 0x00671c  @ _ZN8Savedata17JoinFestaDataSave32SetPlayerListShowAppTutorialFlagEv (VA 0x0043f160 ARM)
    .word 0x007f2b, 0x006728  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_ (VA 0x00448a0c ARM)
    .word 0x007f63, 0x006734  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev (VA 0x00448978 ARM)
    .word 0x007f97, 0x006740  @ _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev (VA 0x004489ec ARM)
    .word 0x007fcb, 0x00674c  @ _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb (VA 0x00449bc8 ARM)
    .word 0x008038, 0x006758  @ _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00449cfc ARM)
    .word 0x008093, 0x006764  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager15UpdateListMode3Eb (VA 0x0044aeb0 ARM)
    .word 0x0080dd, 0x006770  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044c3e0 ARM)
    .word 0x008131, 0x00677c  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManagerD1Ev (VA 0x0044c460 ARM)
    .word 0x00816c, 0x006788  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManager19SetupRecordDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044c5b8 ARM)
    .word 0x0081d4, 0x006794  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cc48 ARM)
    .word 0x008228, 0x0067a0  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev (VA 0x0044cd58 ARM)
    .word 0x008263, 0x0067ac  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE (VA 0x0044cdac ARM)
    .word 0x0082cb, 0x0067b8  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x0044cfa8 ARM)
    .word 0x00831f, 0x0067c4  @ _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD1Ev (VA 0x0044d0ac ARM)
    .word 0x00835a, 0x0067d0  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x0083ba, 0x0067dc  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x00841a, 0x0067e8  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView13SetRecordDataERNS0_19JoinFestaRecordDataE (VA 0x00450a94 ARM)
    .word 0x008480, 0x0067f4  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00450e10 ARM)
    .word 0x0084e1, 0x006800  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb (VA 0x00451728 ARM)
    .word 0x008554, 0x00680c  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00451860 ARM)
    .word 0x0085b5, 0x006818  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleInfoButtonEb (VA 0x004522ac ARM)
    .word 0x00860a, 0x006824  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x00865f, 0x006830  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x0086b6, 0x00683c  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x00870d, 0x006848  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView16TimerIconDisableEv (VA 0x00453524 ARM)
    .word 0x008764, 0x006854  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE (VA 0x00453558 ARM)
    .word 0x0087db, 0x006860  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv (VA 0x00454100 ARM)
    .word 0x008840, 0x00686c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE (VA 0x00454194 ARM)
    .word 0x0088cc, 0x006878  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv (VA 0x004542dc ARM)
    .word 0x00891d, 0x006884  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv (VA 0x00455124 ARM)
    .word 0x00897b, 0x006890  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE (VA 0x00455228 ARM)
    .word 0x008a04, 0x00689c  @ _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii (VA 0x004552ec ARM)
    .word 0x008a6d, 0x0068a8  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjj (VA 0x002ce108 ARM)
    .word 0x008ad3, 0x0068b4  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjjj (VA 0x0045582c ARM)
    .word 0x008b3a, 0x0068c0  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView26SetMessageYesNoBlackFilterEjPKw (VA 0x004559bc ARM)
    .word 0x008b9f, 0x0068cc  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
    .word 0x008c03, 0x0068d8  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb (VA 0x00455a68 ARM)
    .word 0x008c6a, 0x0068e4  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEj (VA 0x00455b30 ARM)
    .word 0x008cd2, 0x0068f0  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
    .word 0x008d55, 0x0068fc  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x008d89, 0x00692c  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x008db9, 0x00695c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x008e02, 0x00698c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x008e33, 0x0069bc  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x008e65, 0x0069c8  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x008ea9, 0x0069d4  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x008ed3, 0x0069e0  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x008f36, 0x0069ec  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x008f71, 0x0069f8  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x008fa0, 0x006a04  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x008fce, 0x006a10  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x009000, 0x006a1c  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00904b, 0x006a28  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00909f, 0x006a40  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x0090d4, 0x006a4c  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x009109, 0x006a58  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00913f, 0x006a64  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x009175, 0x006a70  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x0091ab, 0x006a7c  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x0091e1, 0x006a88  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x009211, 0x006a94  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x009241, 0x006aa0  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x0092e5, 0x006aac  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x009326, 0x006ab8  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x009357, 0x006ac4  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x009392, 0x006ad0  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x0093c5, 0x006adc  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData11SetRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE (VA 0x00466610 ARM)
    .word 0x00942f, 0x006ae8  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
    .word 0x009499, 0x006af4  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
    .word 0x009503, 0x006b00  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17RemoveListAndSaveERK18nnfriendsFriendKey (VA 0x0047296c ARM)
    .word 0x009563, 0x006b0c  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18GetLastP2pPersonalEv (VA 0x00472b64 ARM)
    .word 0x0095af, 0x006b18  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalDataERK18nnfriendsFriendKey (VA 0x004730c4 ARM)
    .word 0x009612, 0x006b24  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetRecruiterPersonalEv (VA 0x00473120 ARM)
    .word 0x009660, 0x006b30  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ChangePersonalRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONERK18nnfriendsFriendKey (VA 0x0047320c ARM)
    .word 0x0096f2, 0x006b3c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009720, 0x006b48  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00973f, 0x006b54  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00975e, 0x006b60  @ _ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv (VA 0x004a73dc ARM)
    .word 0x009790, 0x006b6c  @ _ZNK8Savedata17JoinFestaDataSave32GetPlayerListShowAppTutorialFlagEv (VA 0x004a77f0 ARM)
    .word 0x0097d5, 0x006b78  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
    .word 0x00981e, 0x006b84  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
    .word 0x009858, 0x006b90  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv (VA 0x004ab434 ARM)
    .word 0x009893, 0x006b9c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x0098b3, 0x006ba8  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x0098cb, 0x006bb4  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x0098f4, 0x006bc0  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x009921, 0x006bcc  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x009950, 0x006bd8  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x009980, 0x006be4  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x0099a6, 0x006c5c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0099cf, 0x006d1c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0099f9, 0x006d34  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x009a3d, 0x006db8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x009a90, 0x006e3c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x7340.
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
    .asciz "_ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE"
    .asciz "_ZN3app4tool18InfoWindowBookType13ResetContentsEjb"
    .asciz "_ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_"
    .asciz "_ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE"
    .asciz "_ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata17JoinFestaDataSave15DeleteBlackListE18nnfriendsFriendKey"
    .asciz "_ZN8Savedata17JoinFestaDataSave32SetPlayerListShowAppTutorialFlagEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataC1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev"
    .asciz "_ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaSurveyDataEEEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI26JoinFestaPlayerListManager15UpdateListMode3Eb"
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
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleInfoButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView16TimerIconDisableEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView22SetJoinFestaPlayerDataEPNS0_19JoinFestaPlayerDataE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperView30ResetCurrentJoinFestaFriendKeyEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListPlayerInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEiRNS_4Util24NetAppTrainerIconUtilityE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase10UpdateListEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase23ResetPaneListCursorInfoEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE"
    .asciz "_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjPKwjjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView26SetMessageYesNoBlackFilterEjPKw"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjPKwb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEj"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData11SetRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17RemoveListAndSaveERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18GetLastP2pPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetFieldPersonalDataERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager20GetRecruiterPersonalEv"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager22ChangePersonalRelationENS0_15JoinFestaDefine21E_JOIN_FESTA_RELATIONERK18nnfriendsFriendKey"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave13IsRejectGuestEv"
    .asciz "_ZNK8Savedata17JoinFestaDataSave32GetPlayerListShowAppTutorialFlagEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData8IsEnableEv"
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

@ File offset 0x9aec.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_00148c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0029e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002cd8 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_002f98 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_003258 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_003518 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0037d8 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_003a98 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003d58 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_004018 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_0042d8 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_004598 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004858 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_0049a8 - text_start) << 4), 2, 0, 0, 0, 0x292c
    cro_patch ((.Lloc_0049c0 - text_start) << 4), 2, 0, 0, 0, 0x2bec
    cro_patch ((.Lloc_0049b0 - text_start) << 4), 2, 0, 0, 0, 0x2eac
    cro_patch ((.Lloc_0049b8 - text_start) << 4), 2, 0, 0, 0, 0x316c
    cro_patch ((.Lloc_0049a4 - text_start) << 4), 2, 0, 0, 0, 0x342c
    cro_patch ((.Lloc_00499c - text_start) << 4), 2, 0, 0, 0, 0x36ec
    cro_patch ((.Lloc_0049a0 - text_start) << 4), 2, 0, 0, 0, 0x39ac
    cro_patch ((.Lloc_0049bc - text_start) << 4), 2, 0, 0, 0, 0x3c6c
    cro_patch ((.Lloc_0049b4 - text_start) << 4), 2, 0, 0, 0, 0x3f2c
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x41ec
    cro_patch ((.Lloc_0049ac - text_start) << 4), 2, 0, 0, 0, 0x44ac
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4794
    cro_patch 0x00047840, 2, 0, 0, 0, 0x479c
    cro_patch 0x00047880, 2, 0, 0, 0, 0x47a4
    cro_patch 0x000478c0, 2, 0, 0, 0, 0x47b0
    cro_patch 0x00047900, 2, 0, 0, 0, 0x47c0
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x300
    cro_patch 0x0000bc81, 2, 0, 0, 0, 0x304
    cro_patch 0x0000bc41, 2, 0, 0, 0, 0x308
    cro_patch 0x0000be41, 2, 0, 0, 0, 0x30c
    cro_patch 0x0000bcc1, 2, 0, 0, 0, 0x310
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x314
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x318
    cro_patch ((.Lloc_0019dc - text_start) << 4), 2, 0, 0, 0, 0x31c
    cro_patch 0x00008701, 2, 0, 0, 0, 0x34c
    cro_patch 0x00008741, 2, 0, 0, 0, 0x350
    cro_patch 0x00008641, 2, 0, 0, 0, 0x354
    cro_patch 0x00008601, 2, 0, 0, 0, 0x38c
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x2698
    cro_patch 0x00009181, 2, 0, 0, 0, 0x2698
    cro_patch 0x00009641, 2, 0, 0, 0, 0x2698
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x2698
    cro_patch 0x00008901, 2, 0, 0, 0, 0x3c0
    cro_patch 0x00008941, 2, 0, 0, 0, 0x3e0
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x3f0
    cro_patch 0x00008981, 2, 0, 0, 0, 0x458
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x46c
    cro_patch 0x00008881, 2, 0, 0, 0, 0x564
    cro_patch 0x00008841, 2, 0, 0, 0, 0x59c
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x2434
    cro_patch 0x00009241, 2, 0, 0, 0, 0x2434
    cro_patch 0x00009701, 2, 0, 0, 0, 0x2434
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x2434
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x5d0
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x22e8
    cro_patch 0x00009301, 2, 0, 0, 0, 0x5e0
    cro_patch 0x00009341, 2, 0, 0, 0, 0x62c
    cro_patch 0x00009381, 2, 0, 0, 0, 0x658
    cro_patch 0x00009281, 2, 0, 0, 0, 0x7d4
    cro_patch 0x00009041, 2, 0, 0, 0, 0x974
    cro_patch 0x00009001, 2, 0, 0, 0, 0x990
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x9a0
    cro_patch 0x00009801, 2, 0, 0, 0, 0x9e8
    cro_patch 0x00009841, 2, 0, 0, 0, 0xa1c
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x10d4
    cro_patch 0x00009901, 2, 0, 0, 0, 0x2058
    cro_patch 0x00009981, 2, 0, 0, 0, 0x10e4
    cro_patch 0x00009941, 2, 0, 0, 0, 0x1114
    cro_patch 0x00009741, 2, 0, 0, 0, 0x1144
    cro_patch 0x00009501, 2, 0, 0, 0, 0x1274
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x1298
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x12b0
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x12b4
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x1310
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x1314
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x1328
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x1318
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x1338
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x1464
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x14c8
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x1610
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x1658
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x169c
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x16a4
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x16ac
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x16b4
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x16bc
    cro_patch 0x0000a541, 2, 0, 0, 0, 0x16fc
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0x1704
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x170c
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x1744
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x174c
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x1754
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x1784
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x178c
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x1794
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x187c
    cro_patch 0x0000a801, 2, 0, 0, 0, 0x1880
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x1968
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x19c8
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x1d00
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x1d10
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x1e10
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x1ec4
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x1ec8
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x1ecc
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x1a20
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x1f20
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0x18b0
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x1f48
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x1fa0
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x1884
    cro_patch 0x0000ad41, 2, 0, 0, 0, 0x2564
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x25f4
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x2690
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0x2694
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x26a0
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0x26a4
    cro_patch 0x0000b601, 2, 0, 0, 0, 0x26a8
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0x26ac
    cro_patch 0x0000b701, 2, 0, 0, 0, 0x26b0
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0x26b4
    cro_patch 0x0000b801, 2, 0, 0, 0, 0x26b8
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0x26bc
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x26c0
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x26c4
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x26c8
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x26cc
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x26dc
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x26e0
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x26e4
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x26e8
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x26ec
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x26ec
    cro_patch 0x00009881, 2, 0, 0, 0, 0x26ec
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x26ec
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x26f0
    cro_patch 0x00009401, 2, 0, 0, 0, 0x26f0
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x26f0
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x26f4
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x26f4
    cro_patch 0x00009781, 2, 0, 0, 0, 0x26f4
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x26fc
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x2704
    cro_patch 0x00009201, 2, 0, 0, 0, 0x2704
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x2704
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x2704
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x2708
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x2708
    cro_patch 0x00009681, 2, 0, 0, 0, 0x2708
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x2708
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x270c
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x2710
    cro_patch 0x0000b181, 2, 0, 0, 0, 0x2714
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x2718
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x2720
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x2728
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x272c
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x2730
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x2734
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x2758
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x2760
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x2768
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x2770
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x2778
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x27a8
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x27d8
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x2808
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x2864
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x2874
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x28d4
    cro_patch 0x00000281, 2, 1, 0, 0, 0x18
    cro_patch 0x00000901, 2, 1, 0, 0, 0x20
    cro_patch 0x000085c1, 2, 1, 0, 0, 0x2c
    cro_patch 0x00008801, 2, 1, 0, 0, 0x34
    cro_patch 0x00000541, 2, 1, 0, 0, 0x40
    cro_patch 0x00000681, 2, 1, 0, 0, 0x40
    cro_patch 0x00000881, 2, 1, 0, 0, 0x40
    cro_patch 0x00008b01, 2, 1, 0, 0, 0x40
    cro_patch 0x00008fc1, 2, 1, 0, 0, 0x4c
    cro_patch 0x00009481, 2, 1, 0, 0, 0x58
    cro_patch 0x00009a01, 2, 1, 0, 0, 0x58
    cro_patch 0x00009b41, 2, 1, 0, 0, 0x78
    cro_patch 0x0000a081, 2, 1, 0, 0, 0x78
    cro_patch 0x0000a241, 2, 1, 0, 0, 0x98
    cro_patch 0x0000a341, 2, 1, 0, 0, 0xa4
    cro_patch 0x0000a8c1, 2, 1, 0, 0, 0xb0
    cro_patch 0x0000a9c1, 2, 1, 0, 0, 0xb8
    cro_patch 0x0000aac1, 2, 1, 0, 0, 0xc0
    cro_patch 0x0000ac01, 2, 1, 0, 0, 0xcc
    cro_patch 0x0000acc1, 2, 1, 0, 0, 0xd8
    cro_patch 0x0000b381, 2, 1, 0, 0, 0xe4
    cro_patch 0x0000b481, 2, 1, 0, 0, 0xec
    cro_patch 0x0000b581, 2, 1, 0, 0, 0xf8
    cro_patch 0x0000b681, 2, 1, 0, 0, 0x104
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x110
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x110
    cro_patch 0x00001241, 2, 1, 0, 0, 0x110
    cro_patch 0x0000b781, 2, 1, 0, 0, 0x11c
    cro_patch 0x0000b881, 2, 1, 0, 0, 0x128
    cro_patch 0x0000b981, 2, 1, 0, 0, 0x134
    cro_patch 0x00001001, 2, 1, 0, 0, 0x140
    cro_patch 0x00001181, 2, 1, 0, 0, 0x140
    cro_patch 0x00001301, 2, 1, 0, 0, 0x140
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x148
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x150
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x158
    cro_patch 0x00000701, 2, 1, 0, 0, 0x160
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x168
    cro_patch 0x00000241, 2, 1, 0, 0, 0x18c
    cro_patch 0x00000301, 2, 1, 0, 0, 0x1b4
    cro_patch 0x00000381, 2, 1, 0, 0, 0x1ce
    cro_patch 0x00000441, 2, 1, 0, 0, 0x20e
    cro_patch 0x00000501, 2, 1, 0, 0, 0x259
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x2a6
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x2f3
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x345
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x38c
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x3d6
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x421
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x46f
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x4be
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x50e
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x562
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x5b7
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x5f3
    cro_patch 0x00001081, 2, 1, 0, 0, 0x635
    cro_patch 0x00001141, 2, 1, 0, 0, 0x677
    cro_patch 0x00001201, 2, 1, 0, 0, 0x6bb
    cro_patch 0x000012c1, 2, 1, 0, 0, 0x701
    cro_patch 0x00001381, 2, 1, 0, 0, 0x74c
    cro_patch 0x00001441, 2, 1, 0, 0, 0x76d
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x799
    cro_patch 0x00001541, 2, 1, 0, 0, 0x7c7
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x7f6
    cro_patch 0x00001641, 2, 1, 0, 0, 0x825
    cro_patch ((.Lloc_000508 - text_start) << 4), 2, 1, 0, 0, 0x860
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x860
    cro_patch ((.Lloc_000718 - text_start) << 4), 2, 1, 0, 0, 0x860
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x860
    cro_patch ((.Lloc_0006e0 - text_start) << 4), 2, 1, 0, 0, 0x884
    cro_patch ((.Lloc_00249c - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_000ae4 - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_000b0c - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_000b1c - text_start) << 4), 2, 1, 0, 0, 0x900
    cro_patch ((.Lloc_0013e8 - text_start) << 4), 2, 1, 0, 0, 0x94c
    cro_patch ((.Lloc_001414 - text_start) << 4), 2, 1, 0, 0, 0x94c
    cro_patch ((.Lloc_00142c - text_start) << 4), 2, 1, 0, 0, 0x94c
    cro_patch ((.Lloc_0015e0 - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_001644 - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_00169c - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_002a50 - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_002aa8 - text_start) << 4), 2, 1, 0, 0, 0x9b8
    cro_patch ((.Lloc_001788 - text_start) << 4), 2, 1, 0, 0, 0xa28
    cro_patch ((.Lloc_0017d4 - text_start) << 4), 2, 1, 0, 0, 0xa28
    cro_patch ((.Lloc_001818 - text_start) << 4), 2, 1, 0, 0, 0xa28
    cro_patch ((.Lloc_0019f8 - text_start) << 4), 2, 1, 0, 0, 0xa38
    cro_patch ((.Lloc_001ae0 - text_start) << 4), 2, 1, 0, 0, 0xa90
    cro_patch ((.Lloc_001b44 - text_start) << 4), 2, 1, 0, 0, 0xa90
    cro_patch ((.Lloc_001b9c - text_start) << 4), 2, 1, 0, 0, 0xa90
    cro_patch ((.Lloc_001e7c - text_start) << 4), 2, 1, 0, 0, 0xaa0
    cro_patch ((.Lloc_001f8c - text_start) << 4), 2, 1, 0, 0, 0xaa0
    cro_patch ((.Lloc_002040 - text_start) << 4), 2, 1, 0, 0, 0xab0
    cro_patch ((.Lloc_001900 - text_start) << 4), 2, 1, 0, 0, 0xac4
    cro_patch ((.Lloc_0026e0 - text_start) << 4), 2, 1, 0, 0, 0xad0
    cro_patch ((.Lloc_002770 - text_start) << 4), 2, 1, 0, 0, 0xad0
    cro_patch ((.Lloc_0027f4 - text_start) << 4), 2, 1, 0, 0, 0xad0
    cro_patch ((.Lloc_00280c - text_start) << 4), 2, 1, 0, 0, 0xb3c
    cro_patch ((.Lloc_000af0 - text_start) << 4), 2, 1, 0, 0, 0xb4c
    cro_patch ((.Lloc_000aec - text_start) << 4), 2, 1, 0, 0, 0xb5c
    cro_patch ((.Lloc_000ae8 - text_start) << 4), 2, 1, 0, 0, 0xb6c
    cro_patch ((.Lloc_0013ec - text_start) << 4), 2, 1, 0, 0, 0xb7c
    cro_patch ((.Lloc_0013f0 - text_start) << 4), 2, 1, 0, 0, 0xb8c
    cro_patch ((.Lloc_001ae4 - text_start) << 4), 2, 1, 0, 0, 0xb9c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x4818
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x4844
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xbf4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xbf4

@ File offset 0xa824.
data:
internal_patches_end:
data_start:
    .fill 0x6c, 1, 0x00

@ File offset 0xa890.
data_end:
    .fill 0x770, 1, 0xcc

cro_end:
