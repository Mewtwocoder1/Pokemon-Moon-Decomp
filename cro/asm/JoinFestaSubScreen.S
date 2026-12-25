#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x49f07109, 0xf766573e, 0xc4929a4c, 0x4d47e6d7
    .word 0x47cfdbd6, 0x105d2cc8, 0x2a48d09d, 0x0c2c8f39
    .word 0x89106743, 0x5820c096, 0xa88c4288, 0xb7609fc5
    .word 0xacf5b5f3, 0xbfe11074, 0x4769ce74, 0x423ffaf7
    .word 0xab216b44, 0x53abaf4f, 0x31a43c98, 0x8f6946e2
    .word 0xc78b61c2, 0xa3e81a09, 0x42c0be2f, 0xc84ddb9e
    .word 0x0dd5fcc4, 0x3c890c9f, 0x578b2846, 0x182be6d8
    .word 0x95453152, 0x6e9b246b, 0x71216ccd, 0x6590e48b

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
    .word 0x00e068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0106cc, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x013d50, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x013d50, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Eijj (VA 0x0045f560 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9IsPlayingEv (VA 0x00471b00 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEj (VA 0x004996b0 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui6UIView13UpdateG2DUtilEv (VA 0x002e7590 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager30GetJoinFestaInformationMessageEv (VA 0x0046ad64 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK9NetAppLib9JoinFesta27JoinFestaInformationMessage14IsMessageExistEv (VA 0x004ab468 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN9NetAppLib9JoinFesta22InformationMessageDataC1Ev (VA 0x00469374 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessage10PopMessageERNS0_22InformationMessageDataE (VA 0x00471db8 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib9JoinFesta22InformationMessageDataD1Ev (VA 0x004693b4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData19GetPacketAttractionEv (VA 0x004aacc0 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN5print7WordSet22RegisterAttractionNameEjj (VA 0x003c1ca0 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE (VA 0x003bff08 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN2nn4math7SinFIdxEf (VA 0x002773c0 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib7Message17TelopTagProcessor6UpdateEv (VA 0x0046177c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN2nw4font16TagProcessorBaseIwEC1Ev (VA 0x00557f40 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager29RegistForceDisconnectListenerEPNS0_34NijiNetworkForceDisconnectListenerE (VA 0x003df5d8 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv (VA 0x003576a8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN6System18SystemEventManager25RegistSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e6084 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager31UnregistForceDisconnectListenerEv (VA 0x003df5e0 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN6System18SystemEventManager25RemoveSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e60fc ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN2nw4font16TagProcessorBaseIwED1Ev (VA 0x00557f58 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3App4Tool30CommonMessageWindowManipulator13SetSuspendKeyEb (VA 0x002d230c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev (VA 0x0045b0a4 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4util7G2DUtil23SetMsgCursorUserVisibleEbb (VA 0x003111cc ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev (VA 0x002d275c ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310f80 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager21GetPlayAttractionDataEv (VA 0x004715dc ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetTimeLimitFrameEv (VA 0x00471660 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12GetMemberNumEv (VA 0x00470900 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager10GetMyScoreEv (VA 0x00470774 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetTotalScoreEv (VA 0x00470954 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta24JoinFestaPacketEventListEE11GetInstanceEv (VA 0x00357768 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventList8PopEventEb (VA 0x0046fc14 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey (VA 0x00472550 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketBattleInviteEv (VA 0x004ab2fc ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketBattleInviteEv (VA 0x004aaef8 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker17CheckTradePenaltyEv (VA 0x0045c130 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker25CheckPokemonCountForTradeEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c1dc ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker24CheckFreeSpaceForGtsPlayEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c160 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker27CheckPokemonCountForGtsPlayEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c23c ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager15IsRetireRequestEv (VA 0x00470c7c ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN9NetAppLib4Util18NetAppEntryChecker32CheckPokemonCountForDoubleBattleEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c2b8 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN8Savedata17JoinFestaDataSave12AddBlackListERKN9NetAppLib9JoinFesta21JoinFestaPersonalDataE (VA 0x0043e1f0 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17RemoveListAndSaveERK18nnfriendsFriendKey (VA 0x0047296c ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetRequestCommandEv (VA 0x004aac90 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25IsEnablePacketTradeInviteEv (VA 0x004ab2c4 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketTradeInviteEv (VA 0x004aadc8 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18SetInviteFriendKeyERK18nnfriendsFriendKeyj (VA 0x00472ccc ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN9NetAppLib4Util13NetAppTimeout6ResumeEv (VA 0x0045b39c ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN9NetAppLib4Util13NetAppTimeout7SuspendEv (VA 0x0045b418 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetRequestRecieveTradeERK18nnfriendsFriendKeyjb (VA 0x00468348 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestRecieveBattleERK18nnfriendsFriendKeyjbbh (VA 0x004684d8 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData6UnLockEv (VA 0x00469064 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app2ui11UIResponder19ReloadButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6d24 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import FieldRo anonymous export (segment 0+0x6df4c)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN5Field9EventWork16GetEventWorkAdrsEt (VA 0x0039a3d8 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN8Savedata8MyStatusC1Ev (VA 0x00443cf4 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN8Savedata8MyStatus13SetNameStringEPN4gfl23str6StrBufE (VA 0x00443958 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv (VA 0x004ab3fc ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN8Savedata8MyStatus6SetSexEh (VA 0x00443cb0 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN8Savedata8MyStatusD1Ev (VA 0x00443d40 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13FinishRequestEv (VA 0x0046aa98 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ File offset 0x680.
.type sub_000680, %function
sub_000680:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x688.
.type sub_000688, %function
sub_000688:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x690.
.type sub_000690, %function
sub_000690:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x698.
.type sub_000698, %function
sub_000698:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6a0.
.type sub_0006a0, %function
sub_0006a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6a4.
.type sub_0006a4, %function
sub_0006a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6a8.
.type sub_0006a8, %function
sub_0006a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6ac.
.type sub_0006ac, %function
sub_0006ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6b0.
.type sub_0006b0, %function
sub_0006b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6b4.
.type sub_0006b4, %function
sub_0006b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6b8.
.type sub_0006b8, %function
sub_0006b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6bc.
.type sub_0006bc, %function
sub_0006bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6c0.
.type sub_0006c0, %function
sub_0006c0:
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

@ File offset 0x6f0.
.type sub_0006f0, %function
sub_0006f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6f4.
.type sub_0006f4, %function
sub_0006f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6f8.
.type sub_0006f8, %function
sub_0006f8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00072c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000720
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x720.
.Lloc_000720:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x72c.
.Lloc_00072c:
    .fill 0x4, 1, 0x00

@ File offset 0x730.
.type sub_000730, %function
sub_000730:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000760
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000758
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x758.
.Lloc_000758:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x760.
.Lloc_000760:
    .fill 0x4, 1, 0x00

@ File offset 0x764.
.type sub_000764, %function
sub_000764:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_set_byte_3c, 12
#else
    mov r1, #0
    strb r1, [r0, #60]
    bx lr
#endif

@ File offset 0x770.
.type sub_000770, %function
sub_000770:
    mov r1, #0
    strb r1, [r0, #68]
    str r1, [r0, #72]
    mov r2, r1
    mov r3, r1
    str r1, [r0, #64]
    strd r2, [r0, #80]
    bx lr

@ File offset 0x790.
.type sub_000790, %function
sub_000790:
    vldmia sp, {s0-s2}
    strd r2, [r0, #72]
    vstr s2, [r0, #64]
    add r0, r0, #80
    vstmia r0, {s0-s1}
    bx lr

@ File offset 0x7a8.
.type sub_0007a8, %function
sub_0007a8:
    mov r3, #1490944
    mov r2, #204800
    mov r1, #35
    push {r4, lr}
    bl import_veneer_000190
    ldr r2, .Lloc_0007e0
    mov r1, #0
    str r2, [r0]
    strb r1, [r0, #60]
    str r1, [r0, #64]
    strb r1, [r0, #68]
    str r1, [r0, #88]
    strb r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x7e0.
.Lloc_0007e0:
    .fill 0x4, 1, 0x00

@ File offset 0x7e4.
.type sub_0007e4, %function
sub_0007e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_0007e4, 0x10
#else
    push {r4, lr}
    bl import_veneer_000198
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x7f4.
.type sub_0007f4, %function
sub_0007f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0007f4, 0x4
#else
    b import_veneer_000198
#endif

@ File offset 0x7f8.
.type sub_0007f8, %function
sub_0007f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x800.
.type sub_000800, %function
sub_000800:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x808.
.type sub_000808, %function
sub_000808:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_value_at_000808, 0x2c
    .set .Lloc_000830, sub_000808 + 0x28
#else
    push {r4, lr}
    ldr r0, [r0, #4]
    bl sub_0060f4
    cmp r0, #0
    movne r0, #9
    bne .Lloc_000830
    bl import_veneer_0001a0
    bl import_veneer_0001a8
    cmp r0, #0
    movne r0, #6

@ File offset 0x830.
.Lloc_000830:
    pop {r4, pc}
#endif

@ File offset 0x834.
.type sub_000834, %function
sub_000834:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_3_at_000834, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x83c.
.type sub_00083c, %function
sub_00083c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_000870
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0009dc

@ File offset 0x870.
.Lloc_000870:
    pop {r4, pc}

@ File offset 0x874.
.type sub_000874, %function
sub_000874:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_0008ac
    mov r1, #0
    str r1, [r0, #4]
    ldr r1, .Lloc_0008b0
    str r1, [r0]

@ File offset 0x8ac.
.Lloc_0008ac:
    pop {r4, pc}

@ File offset 0x8b0.
.Lloc_0008b0:
    .fill 0x4, 1, 0x00

@ File offset 0x8b4.
.type sub_0008b4, %function
sub_0008b4:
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
    bl import_veneer_0001b0
    cmp r0, #0
    mov r7, #1
    mov r6, #0
    beq .Lloc_00095c
    ldr r1, .Lloc_0009b4
    mov r3, #3
    mov r2, #28
    bl import_veneer_0001b8
    strb r7, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r8, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x91c.
.Lloc_00091c:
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
    bl import_veneer_0001c0
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_00091c
    mov r0, r5

@ File offset 0x95c.
.Lloc_00095c:
    add r2, r0, #4
    mov r1, #8
    strb r7, [r0]
    stm r2, {r1, r6}
    add r2, r0, #32
    str r6, [r0, #12]
    str r6, [r0, #16]
    str r6, [r0, #20]
    strb r7, [r0, #28]
    stm r2, {r1, r6}
    str r6, [r0, #40]
    str r6, [r0, #44]
    str r6, [r0, #48]
    strb r6, [r0, #56]
    str r6, [r0, #60]
    str r6, [r0, #64]
    str r6, [r0, #68]
    str r6, [r0, #72]
    str r6, [r0, #76]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x9b4.
.Lloc_0009b4:
    .fill 0x4, 1, 0x00

@ File offset 0x9b8.
.type sub_0009b8, %function
sub_0009b8:
    ldr r2, .Lloc_0009d0
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x9d0.
.Lloc_0009d0:
    .fill 0x4, 1, 0x00

@ File offset 0x9d4.
.type sub_0009d4, %function
sub_0009d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0009d4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x9d8.
.type sub_0009d8, %function
sub_0009d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x9dc.
.Lloc_0009dc:
    ldr r3, .Lloc_0009f0
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x9f0.
.Lloc_0009f0:
    .fill 0x4, 1, 0x00

@ File offset 0x9f4.
.type sub_0009f4, %function
sub_0009f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0009f4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x9f8.
.type sub_0009f8, %function
sub_0009f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x9fc.
.type sub_0009fc, %function
sub_0009fc:
    mov r3, r0
    cmp r2, #255
    mvn r0, #0
    moveq r0, #5
    streq r1, [r3, #4]
    beq sub_000a1c
    cmp r1, #10
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0xa1c.
.type sub_000a1c, %function
sub_000a1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0xa20.
.Lloc_000a20:
    .fill 0x4, 1, 0x00

@ File offset 0xa24.
.Lloc_000a24:
    .fill 0x4, 1, 0x00

@ File offset 0xa28.
.Lloc_000a28:
    .fill 0x4, 1, 0x00

@ File offset 0xa2c.
.Lloc_000a2c:
    .fill 0x4, 1, 0x00

@ File offset 0xa30.
.Lloc_000a30:
    .fill 0x4, 1, 0x00

@ File offset 0xa34.
.Lloc_000a34:
    .fill 0x4, 1, 0x00

@ File offset 0xa38.
.Lloc_000a38:
    .fill 0x4, 1, 0x00

@ File offset 0xa3c.
.Lloc_000a3c:
    .fill 0x4, 1, 0x00

@ File offset 0xa40.
.Lloc_000a40:
    .fill 0x4, 1, 0x00

@ File offset 0xa44.
.Lloc_000a44:
    .fill 0x4, 1, 0x00

@ File offset 0xa48.
.type sub_000a48, %function
sub_000a48:
    cmp r2, #0
    beq .Lloc_000a70
    cmp r2, #1
    beq .Lloc_000a78
    cmp r2, #2
    moveq r0, #1
    beq sub_000a1c
    cmp r2, #3
    beq .Lloc_000a80
    bx lr

@ File offset 0xa70.
.Lloc_000a70:
    mov r0, #2
    bx lr

@ File offset 0xa78.
.Lloc_000a78:
    mov r0, #4
    bx lr

@ File offset 0xa80.
.Lloc_000a80:
    mov r0, #8
    bx lr

@ File offset 0xa88.
.type sub_000a88, %function
sub_000a88:
    cmp r2, #0
    bne sub_000a1c

@ File offset 0xa90.
.Lloc_000a90:
    mov r0, #0
    bx lr

@ File offset 0xa98.
.type sub_000a98, %function
sub_000a98:
    cmp r2, #0
    beq .Lloc_000aac
    cmp r2, #1
    bne sub_000a1c
    b .Lloc_000a90

@ File offset 0xaac.
.Lloc_000aac:
    mov r0, #3
    bx lr

@ File offset 0xab4.
.type sub_000ab4, %function
sub_000ab4:
    cmp r2, #0
    beq sub_000a1c
    cmp r2, #1
    beq .Lloc_000a70
    cmp r2, #2
    bne sub_000a1c
    b .Lloc_000a80

@ File offset 0xad0.
.type sub_000ad0, %function
sub_000ad0:
    cmp r2, #0
    beq .Lloc_000a80
    cmp r2, #1
    bne sub_000a1c
    b .Lloc_000a90

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
    cmp r2, #0
    ldreq r0, [r3, #4]
    beq sub_000a1c
    cmp r2, #1
    beq .Lloc_000a80
    bx lr

@ File offset 0xafc.
.type sub_000afc, %function
sub_000afc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_field_access_at_000afc_uint32, 0xc
#else
    cmp r2, #0
    moveq r0, #7
    bx lr
#endif

@ File offset 0xb08.
.type sub_000b08, %function
sub_000b08:
    cmp r2, #0
    beq .Lloc_000a90
    cmp r2, #1
    beq .Lloc_000aac
    cmp r2, #2
    beq .Lloc_000a78
    cmp r2, #3
    moveq r0, #5
    bx lr

@ File offset 0xb2c.
.type sub_000b2c, %function
sub_000b2c:
    cmp r2, #0
    beq .Lloc_000a90
    bx lr

@ File offset 0xb38.
.type sub_000b38, %function
sub_000b38:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_and_return_at_000b38_uint32, 0x24
    .set .Lloc_000b54, sub_000b38 + 0x1c
    .set .Lloc_000b58, sub_000b38 + 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #80]
    cmp r0, #0
    beq .Lloc_000b54
    bl sub_0010f4
    cmp r0, #0
    beq .Lloc_000b58

@ File offset 0xb54.
.Lloc_000b54:
    mov r0, #1

@ File offset 0xb58.
.Lloc_000b58:
    pop {r4, pc}
#endif

@ File offset 0xb5c.
.type sub_000b5c, %function
sub_000b5c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #2
    bl import_veneer_0001c8
    ldr r3, [r4, #32]
    mov r2, r0
    pop {r4, lr}
    mov r1, #40
    mov r0, r3
    b import_veneer_0001d0

@ File offset 0xb88.
.type sub_000b88, %function
sub_000b88:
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
    mov r2, #231
    mov r1, r3
    bl import_veneer_0001d8
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    add r2, r6, #28
    mov r1, #1
    bl import_veneer_0001d8
    mov r0, #10
    bl import_veneer_0001e0
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #40
    mov r1, #2
    mov r0, ip
    bl import_veneer_0001d8
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xc0c.
.type sub_000c0c, %function
sub_000c0c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [r1, #8]
    mov r4, r2
    mov r0, #32
    bl import_veneer_0001b0
    movs r6, r0
    beq .Lloc_000c40
    mov r0, r4
    ldr r0, [r0, #4]
    mov r1, r0
    mov r0, r6
    bl sub_00133c

@ File offset 0xc40.
.Lloc_000c40:
    str r0, [r5, #80]
    str r0, [r4, #8]
    mov r1, r4
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0001e8

@ File offset 0xc58.
.type sub_000c58, %function
sub_000c58:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001f0
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000c78
    pop {r4, lr}
    b .Lloc_001228

@ File offset 0xc78.
.Lloc_000c78:
    pop {r4, pc}

@ File offset 0xc7c.
.type sub_000c7c, %function
sub_000c7c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001f8
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000c9c
    pop {r4, lr}
    b .Lloc_0012ec

@ File offset 0xc9c.
.Lloc_000c9c:
    pop {r4, pc}

@ File offset 0xca0.
.type sub_000ca0, %function
sub_000ca0:
    push {r4, lr}
    bl import_veneer_000200
    ldr r2, .Lloc_000cbc
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    pop {r4, pc}

@ File offset 0xcbc.
.Lloc_000cbc:
    .fill 0x4, 1, 0x00

@ File offset 0xcc0.
.type sub_000cc0, %function
sub_000cc0:
    push {r4, lr}
    ldr r2, .Lloc_000d08
    ldr r1, [r0, #80]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_000cf4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #80]

@ File offset 0xcf4.
.Lloc_000cf4:
    mov r0, r4
    bl import_veneer_000208
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0xd08.
.Lloc_000d08:
    .fill 0x4, 1, 0x00

@ File offset 0xd0c.
.type sub_000d0c, %function
sub_000d0c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r1, .Lloc_000d48
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000d3c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #80]

@ File offset 0xd3c.
.Lloc_000d3c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000208

@ File offset 0xd48.
.Lloc_000d48:
    .fill 0x4, 1, 0x00

@ File offset 0xd4c.
.type sub_000d4c, %function
sub_000d4c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    bl sub_000764
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000d84
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1

@ File offset 0xd84.
.Lloc_000d84:
    ldrb r0, [r4, #28]
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}

@ File offset 0xd94.
.type sub_000d94, %function
sub_000d94:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_000d94, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0xda4.
.type sub_000da4, %function
sub_000da4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_2_at_000da4, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0xdac.
.type sub_000dac, %function
sub_000dac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_000dac, 0x1c
    .set .Lloc_000dc4, sub_000dac + 0x18
#else
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_000dc4
    ldr r1, [r0]
    ldr r1, [r1, #36]
    bx r1

@ File offset 0xdc4.
.Lloc_000dc4:
    bx lr
#endif

@ File offset 0xdc8.
.type sub_000dc8, %function
sub_000dc8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000e44
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000e08
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #44]

@ File offset 0xe08.
.Lloc_000e08:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000e24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0xe24.
.Lloc_000e24:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000e40
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0xe40.
.Lloc_000e40:
    mov r5, #1

@ File offset 0xe44.
.Lloc_000e44:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xe4c.
.type sub_000e4c, %function
sub_000e4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_000e4c, 0x1c
    .set .Lloc_000e64, sub_000e4c + 0x18
#else
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_000e64
    ldr r1, [r0]
    ldr r1, [r1, #32]
    bx r1

@ File offset 0xe64.
.Lloc_000e64:
    bx lr
#endif

@ File offset 0xe68.
.type sub_000e68, %function
sub_000e68:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, r2
    cmp r0, #0
    movne r1, r2
    blne import_veneer_000210
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r2, [r1, #24]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0xe9c.
.type sub_000e9c, %function
sub_000e9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r6, #0
    cmp r0, #0
    beq .Lloc_000ec4
    cmp r0, #1
    bne .Lloc_000f6c
    b .Lloc_000f3c

@ File offset 0xec4.
.Lloc_000ec4:
    mov r0, #35
    bl import_veneer_000218
    mov r1, r0
    mov r0, #96
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne sub_0007a8
    str r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_0009b8
    ldr r1, [r5, #8]
    mov r0, #84
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    blne sub_000ca0
    str r0, [r4, #40]
    nop {0}
    bl import_veneer_000220
    ldr r0, [r4, #40]
    mov r2, sp
    mov r1, r5
    bl sub_000c0c
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0

@ File offset 0xf3c.
.Lloc_000f3c:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    bne .Lloc_000f6c
    mov r0, #34
    bl import_veneer_000218
    mov r0, #35
    nop {0}
    bl import_veneer_000218
    mov r6, #1

@ File offset 0xf6c.
.Lloc_000f6c:
    add sp, sp, #16
    mov r0, r6
    pop {r4, r5, r6, pc}

@ File offset 0xf78.
.type sub_000f78, %function
sub_000f78:
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    ldr r2, .Lloc_000fb4
    str r1, [r0, #24]
    strb r1, [r0, #28]
    str r1, [r0, #32]
    str r2, [r0]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    bx lr

@ File offset 0xfb4.
.Lloc_000fb4:
    .fill 0x4, 1, 0x00

@ File offset 0xfb8.
.type sub_000fb8, %function
sub_000fb8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000fec
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000fe0
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xfe0.
.Lloc_000fe0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xfec.
.Lloc_000fec:
    .fill 0x4, 1, 0x00

@ File offset 0xff0.
.type sub_000ff0, %function
sub_000ff0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001020
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001018
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1018.
.Lloc_001018:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1020.
.Lloc_001020:
    .fill 0x4, 1, 0x00

@ File offset 0x1024.
.type sub_001024, %function
sub_001024:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r5, [r0, #8]
    mov r0, #164
    ldr r1, [r5, #8]
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne sub_001480
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #244
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne sub_001e38
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #264
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne sub_002c60
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #224
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne sub_003948
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne sub_00334c
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne sub_002204
    str r0, [r4, #24]
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    pop {r4, r5, r6, lr}
    mov r1, #0
    bx r2

@ File offset 0x10f4.
.type sub_0010f4, %function
sub_0010f4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_00111c
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0011bc

@ File offset 0x111c.
.Lloc_00111c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00113c
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0011bc

@ File offset 0x113c.
.Lloc_00113c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00115c
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0011bc

@ File offset 0x115c.
.Lloc_00115c:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_00117c
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0011bc

@ File offset 0x117c.
.Lloc_00117c:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_00119c
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0011bc

@ File offset 0x119c.
.Lloc_00119c:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0011c4
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_0011c4

@ File offset 0x11bc.
.Lloc_0011bc:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x11c4.
.Lloc_0011c4:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x11cc.
.type sub_0011cc, %function
sub_0011cc:
    ldr r0, [r0, #80]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000210
    ldr r0, [r4, #8]
    mov r1, r5
    bl import_veneer_000210
    ldr r0, [r4, #12]
    mov r1, r5
    bl import_veneer_000210
    ldr r0, [r4, #16]
    mov r1, r5
    bl import_veneer_000210
    ldr r0, [r4, #20]
    mov r1, r5
    bl import_veneer_000210
    ldr r0, [r4, #24]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000210

@ File offset 0x1228.
.Lloc_001228:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    blne sub_001d64
    ldr r0, [r4, #12]
    cmp r0, #0
    blne sub_002b7c
    ldr r0, [r4, #16]
    cmp r0, #0
    blne sub_003818
    ldr r0, [r4, #20]
    cmp r0, #0
    blne sub_00313c
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_001274
    pop {r4, lr}
    b .Lloc_002160

@ File offset 0x1274.
.Lloc_001274:
    pop {r4, pc}

@ File offset 0x1278.
.type sub_001278, %function
sub_001278:
    ldr r0, [r0, #80]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    pop {r4, lr}
    bx r1

@ File offset 0x12ec.
.Lloc_0012ec:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    blne sub_001de8
    ldr r0, [r4, #12]
    cmp r0, #0
    blne sub_002c08
    ldr r0, [r4, #16]
    cmp r0, #0
    blne sub_0038ec
    ldr r0, [r4, #20]
    cmp r0, #0
    blne sub_0032fc
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_001338
    pop {r4, lr}
    b .Lloc_0021b4

@ File offset 0x1338.
.Lloc_001338:
    pop {r4, pc}

@ File offset 0x133c.
.type sub_00133c, %function
sub_00133c:
    ldr r3, .Lloc_001368
    mov r2, #0
    str r2, [r0, #4]
    str r3, [r0]
    str r2, [r0, #8]
    str r2, [r0, #12]
    str r2, [r0, #16]
    str r2, [r0, #20]
    str r1, [r0, #28]
    str r2, [r0, #24]
    bx lr

@ File offset 0x1368.
.Lloc_001368:
    .fill 0x4, 1, 0x00

@ File offset 0x136c.
.type sub_00136c, %function
sub_00136c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_00136c, 0x10
#else
    push {r4, lr}
    bl sub_00137c
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x137c.
.type sub_00137c, %function
sub_00137c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_001440
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0013ac
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x13ac.
.Lloc_0013ac:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0013c8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x13c8.
.Lloc_0013c8:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0013e4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x13e4.
.Lloc_0013e4:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001400
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1400.
.Lloc_001400:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_00141c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x141c.
.Lloc_00141c:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_001438
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x1438.
.Lloc_001438:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1440.
.Lloc_001440:
    .fill 0x4, 1, 0x00

@ File offset 0x1444.
.type sub_001444, %function
sub_001444:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000230
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x147c.
.type sub_00147c, %function
sub_00147c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_bg_lower_view_update, 0x4
#else
    b import_veneer_000238
#endif

@ File offset 0x1480.
.type sub_001480, %function
sub_001480:
    push {r4, lr}
    ldr r3, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov ip, #40
    mov r2, #1
    mov r1, #0
    stm sp, {r1, r2, r3, ip}
    mov r2, r1
    mov r3, #92
    mov r1, r4
    bl import_veneer_000240
    ldr r1, .Lloc_0014c4
    str r1, [r0]
    str r4, [r0, #160]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x14c4.
.Lloc_0014c4:
    .fill 0x4, 1, 0x00

@ File offset 0x14c8.
.type sub_0014c8, %function
sub_0014c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_0014c8, 0x10
#else
    push {r4, lr}
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x14d8.
.type sub_0014d8, %function
sub_0014d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0014d8, 0x4
#else
    b import_veneer_000248
#endif

@ File offset 0x14dc.
.type sub_0014dc, %function
sub_0014dc:
    push {r4, r5, r6, lr}
    sub sp, sp, #328
    mov r4, r0
    bl import_veneer_000228
    mov r5, r0
    mov r1, #0
    bl import_veneer_000250
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    ldr r1, .Lloc_0017f4
    mov r2, #324
    add r0, sp, #4
    bl import_veneer_0001c0
    ldr r0, .Lloc_0017f8
    ldr r1, [r0]
    str r1, [sp, #88]
    ldr r1, [r0]
    str r1, [sp, #92]
    ldr r1, [r0]
    str r1, [sp, #96]
    ldr r1, [r0]
    str r1, [sp, #100]
    ldr r1, [r0]
    str r1, [sp, #104]
    ldr r0, [r0]
    mov r1, #198
    str r0, [sp, #108]
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #8]
    mov r3, r6
    mov r2, #109
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #12]
    mov r1, #199
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #44]
    mov r3, r6
    mov r2, #109
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #48]
    mov r1, #216
    mov r0, r5
    bl import_veneer_000270
    str r0, [sp, #80]
    mov r1, #218
    mov r0, r5
    bl import_veneer_000278
    str r0, [sp, #84]
    mov r1, #216
    mov r0, r5
    bl import_veneer_000280
    str r0, [r4, #180]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r1, #201
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #116]
    mov r3, r6
    mov r2, #120
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #120]
    mov r1, #202
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #152]
    mov r3, r6
    mov r2, #120
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #156]
    mov r1, #205
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #188]
    mov r3, r6
    mov r2, #120
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #192]
    mov r1, #208
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #224]
    mov r3, r6
    mov r2, #120
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #228]
    mov r1, #211
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #260]
    mov r3, r6
    mov r2, #120
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #264]
    mov r1, #195
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #296]
    mov r3, r6
    mov r2, #1
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #300]
    mov r1, #214
    mov r0, r5
    bl import_veneer_000270
    str r0, [r4, #224]
    ldrb r1, [r0, #68]
    add r3, r4, #228
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r0, [r4, #224]
    add r1, r0, #28
    ldr r0, [r0, #36]
    ldm r1, {r1, r2}
    str r0, [r4, #236]
    stm r3, {r1, r2}
    mov r1, #9
    ldr r0, [r4, #172]
    str r1, [sp]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    mov r0, r4
    bl import_veneer_000290
    ldr r6, .Lliteral_0017fc
    mov r5, r0
    mov r1, #0
    mov r2, r6
    bl import_veneer_0002a0
    mov r2, r6
    mov r1, #1
    mov r0, r5
    bl import_veneer_0002a0
    mov r2, r6
    mov r1, #2
    mov r0, r5
    bl import_veneer_0002a0
    mov r2, r6
    mov r1, #3
    mov r0, r5
    bl import_veneer_0002a0
    mov r2, r6
    mov r1, #4
    mov r0, r5
    bl import_veneer_0002a0
    mov r2, r6
    mov r1, #5
    mov r0, r5
    bl import_veneer_0002a0
    mov r2, r6
    mov r1, #6
    mov r0, r5
    bl import_veneer_0002a0
    mov r2, r6
    mov r1, #7
    mov r0, r5
    bl import_veneer_0002a0
    orr r2, r6, r6, asr #16
    mov r1, #8
    mov r0, r5
    bl import_veneer_0002a0
    mov r3, #0
    mov r2, #64
    mov r1, #8
    mov r0, r5
    bl import_veneer_0002a8
    mov r0, r4
    bl import_veneer_0002b0
    add sp, sp, #328
    pop {r4, r5, r6, pc}

@ File offset 0x17f4.
.Lloc_0017f4:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x17f8.
.Lloc_0017f8:
    .fill 0x4, 1, 0x00

@ File offset 0x17fc.
.Lliteral_0017fc:
    .word 0x00050006

@ File offset 0x1800.
.type sub_001800, %function
sub_001800:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1808.
.Lloc_001808:
    ldrb r1, [r0, #184]
    cmp r1, #0
    beq .Lloc_001850
    ldr r1, [r0, #180]
    mov r3, #0
    ldrb r2, [r1, #68]
    and r2, r2, #254
    strb r2, [r1, #68]
    ldr r1, [r0, #224]
    ldrb r2, [r1, #68]
    and r2, r2, #254
    strb r2, [r1, #68]
    ldr r1, [r0, #224]
    add r1, r1, #28
    vldmia r1, {s0-s2}
    add r1, r0, #228
    vstmia r1, {s0-s2}
    strb r3, [r0, #184]

@ File offset 0x1850.
.Lloc_001850:
    bx lr

@ File offset 0x1854.
.type sub_001854, %function
sub_001854:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0x185c.
.type sub_00185c, %function
sub_00185c:
    push {r4, lr}
    ldr r0, [r0, #176]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0018cc
    cmp r1, #9
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_0018c8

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
.Lloc_001894:
    .fill 0x4, 1, 0x00

@ File offset 0x1898.
.Lloc_001898:
    .fill 0x4, 1, 0x00

@ File offset 0x189c.
.Lloc_00189c:
    .fill 0x4, 1, 0x00

@ File offset 0x18a0.
.type sub_0018a0, %function
sub_0018a0:
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    b .Lloc_0018c8

@ File offset 0x18b0.
.type sub_0018b0, %function
sub_0018b0:
    ldr r1, [r0]
    ldr r1, [r1, #4]
    b .Lloc_0018c4

@ File offset 0x18bc.
.type sub_0018bc, %function
sub_0018bc:
    ldr r1, [r0]
    ldr r1, [r1, #8]

@ File offset 0x18c4.
.Lloc_0018c4:
    blx r1

@ File offset 0x18c8.
.Lloc_0018c8:
    mov r0, #0

@ File offset 0x18cc.
.Lloc_0018cc:
    pop {r4, pc}

@ File offset 0x18d0.
.type sub_0018d0, %function
sub_0018d0:
    ldr r1, [r0]
    ldr r1, [r1, #20]
    b .Lloc_0018c4

@ File offset 0x18dc.
.type sub_0018dc, %function
sub_0018dc:
    ldr r1, [r0]
    ldr r1, [r1, #24]
    b .Lloc_0018c4

@ File offset 0x18e8.
.type sub_0018e8, %function
sub_0018e8:
    ldr r1, [r0]
    ldr r1, [r1, #28]
    b .Lloc_0018c4

@ File offset 0x18f4.
.type sub_0018f4, %function
sub_0018f4:
    ldr r1, [r0]
    ldr r1, [r1, #32]
    b .Lloc_0018c4

@ File offset 0x1900.
.type sub_001900, %function
sub_001900:
    ldr r1, [r0]
    ldr r1, [r1, #12]
    b .Lloc_0018c4

@ File offset 0x190c.
.type sub_00190c, %function
sub_00190c:
    ldr r1, [r0]
    ldr r1, [r1, #36]
    b .Lloc_0018c4

@ File offset 0x1918.
.type sub_001918, %function
sub_001918:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_001918, 0x4
#else
    b sub_005f84
#endif

@ File offset 0x191c.
.type sub_00191c, %function
sub_00191c:
    push {r4, lr}
    mov r4, r0
    bl sub_005f24
    ldr r0, [r4, #36]
    bl sub_005ef0
    cmp r0, #0
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    beq .Lloc_001948
    pop {r4, lr}
    b .Lloc_001808

@ File offset 0x1948.
.Lloc_001948:
    pop {r4, lr}
    mov r0, r0
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #644
    ldrb r0, [r0, #184]
    cmp r0, #0
    bne .Lloc_0019e8
    bl import_veneer_0002b8
    bl import_veneer_0002c0
    movs r5, r0
    beq .Lloc_0019e8
    bl import_veneer_0002c8
    cmp r0, #0
    beq .Lloc_0019e8
    add r0, sp, #48
    bl import_veneer_0002d0
    add r1, sp, #48
    mov r0, r5
    bl import_veneer_0002d8
    cmp r0, #0
    beq .Lloc_0019e0
    ldrb r0, [r4, #184]
    add r6, sp, #48
    cmp r0, #0
    bne .Lloc_0019e0
    ldr r5, [sp, #52]
    cmp r5, #111
    bcs .Lloc_0019d8
    cmp r5, #71
    beq .Lloc_0019f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002e0

@ File offset 0x19d8.
.Lloc_0019d8:
    mov r1, #1
    strb r1, [r4, #184]

@ File offset 0x19e0.
.Lloc_0019e0:
    add r0, sp, #48
    bl import_veneer_0002e8

@ File offset 0x19e8.
.Lloc_0019e8:
    add sp, sp, #644
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    b .Lloc_001a9c

@ File offset 0x19f8.
.Lloc_0019f8:
    nop {0}
    bl import_veneer_0001a0
    mov r7, r0
    add r0, r6, #8
    bl import_veneer_0002f0
    ldrb r2, [r0, #46]
    mov r1, r7
    mov r0, sp
    bl import_veneer_0002f8
    mov r0, r4
    nop {0}
    bl import_veneer_000228
    mov r1, #1
    nop {0}
    bl import_veneer_000300
    mov r6, r0
    mov r0, r4
    bl import_veneer_000228
    nop {0}
    nop {0}
    bl import_veneer_000308
    ldrh r2, [sp, #2]
    mov r7, r0
    mov r1, #0
    bl import_veneer_000310
    ldr r0, [r4, #172]
    mov r2, r5
    mov r1, #40
    ldr r0, [r0, #48]
    bl import_veneer_000318
    mov r2, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_000320
    ldr r0, [r4, #180]
    mov r2, #10
    mov r1, r6
    bl import_veneer_000328
    nop {0}
    nop {0}
    b .Lloc_0019d8

@ File offset 0x1a9c.
.Lloc_001a9c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #3
    mov r5, #90
    vpush {d8}
    mov r6, #0
    ldrb r0, [r0, #184]
    cmp r0, #1
    beq .Lloc_001b64
    cmp r0, #2
    vldr s2, .Lliteral_001d08
    vldr s1, .Lliteral_001d0c
    vldr s16, .Lliteral_001d10
    beq .Lloc_001be4
    cmp r0, #3
    beq .Lloc_001c5c
    cmp r0, #4
    bne .Lloc_001b5c
    ldrb r0, [r4, #240]
    vmov s0, r0
    add r0, r0, #1
    strb r0, [r4, #240]
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s2
    vmul.f32 s0, s0, s1
    bl import_veneer_000330
    vmul.f32 s0, s0, s16
    vldr s1, [r4, #232]
    vadd.f32 s0, s1, s0
    vstr s0, [r4, #232]
    ldr r3, [r4, #236]
    ldrd r0, [r4, #224]
    vmov r2, s0
    add r5, r0, #28
    stm r5, {r1, r2, r3}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r1, .Lliteral_001d14
    ldr r0, [r4, #232]
    cmp r0, r1
    ble .Lloc_001b5c
    ldr r0, [r4, #224]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    strb r6, [r4, #184]

@ File offset 0x1b5c.
.Lloc_001b5c:
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1b64.
.Lloc_001b64:
    vldr s0, .Lliteral_001d18
    vstr s0, [r4, #208]
    vldr s0, .Lliteral_001d1c
    strb r6, [r4, #220]
    vstr s0, [r4, #216]
    ldr r0, [r4, #224]
    ldrb r1, [r0, #68]
    tst r1, #1
    strbne r7, [r4, #184]
    bne .Lloc_001b5c
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #224]
    vldr s0, [r4, #232]
    add r6, r0, #28
    vldr s1, [r0, #64]
    vadd.f32 s0, s0, s1
    vstr s0, [r4, #232]
    ldr r1, [r4, #228]
    ldr r3, [r4, #236]
    vmov r2, s0
    stm r6, {r1, r2, r3}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    mov r0, #2
    strb r5, [r4, #240]
    strb r0, [r4, #184]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1be4.
.Lloc_001be4:
    ldrb r0, [r4, #240]
    vmov s0, r0
    add r0, r0, #1
    strb r0, [r4, #240]
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s2
    vmul.f32 s0, s0, s1
    bl import_veneer_000330
    vmul.f32 s0, s0, s16
    vldr s1, [r4, #232]
    ldr r1, .Lliteral_001d20
    vsub.f32 s0, s1, s0
    vmov r0, s0
    vstr s0, [r4, #232]
    cmp r0, r1
    bge .Lloc_001c30
    vldr s0, .Lliteral_001d24
    vstr s0, [r4, #232]
    strb r7, [r4, #184]

@ File offset 0x1c30.
.Lloc_001c30:
    ldr r3, [r4, #236]
    ldrd r0, [r4, #224]
    vmov r2, s0
    add r5, r0, #28
    stm r5, {r1, r2, r3}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1c5c.
.Lloc_001c5c:
    ldr r0, [r4, #180]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #180]
    add r1, r4, #204
    ldr r2, [r0, #200]
    ldrb r3, [r0, #208]
    cmp r2, r1
    movne r2, #1
    moveq r2, #0
    cmp r2, #0
    orr ip, r3, r2, lsl #2
    strb ip, [r0, #208]
    strne r1, [r0, #200]
    ldr r0, [r4, #180]
    ldrb r1, [r0, #208]
    orr r1, r1, #4
    strb r1, [r0, #208]
    add r0, r4, #204
    bl import_veneer_000338
    ldrb r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_001b5c
    ldr r0, [r4, #180]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_0002c8
    cmp r0, #0
    moveq r0, #4
    strbne r6, [r4, #184]
    strbeq r0, [r4, #184]
    strbeq r5, [r4, #240]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1d08.
.Lliteral_001d08:
    .word 0x3c8efa35

@ File offset 0x1d0c.
.Lliteral_001d0c:
    .word 0x4222f983

@ File offset 0x1d10.
.Lliteral_001d10:
    .word 0x41200000

@ File offset 0x1d14.
.Lliteral_001d14:
    .word 0x43070000

@ File offset 0x1d18.
.Lliteral_001d18:
    .word 0x40400000

@ File offset 0x1d1c.
.Lliteral_001d1c:
    .word 0x44200000

@ File offset 0x1d20.
.Lliteral_001d20:
    .word 0x42d40000

@ File offset 0x1d24.
.Lliteral_001d24:
    .word 0x42d40000

@ File offset 0x1d28.
.type sub_001d28, %function
sub_001d28:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_001d28, 0x4
#else
    b sub_005f84
#endif

@ File offset 0x1d2c.
.type sub_001d2c, %function
sub_001d2c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000230
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1d64.
.type sub_001d64, %function
sub_001d64:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_set_pane_visibility_and_input, 0x50
    .set .Lloc_001db0, sub_001d64 + 0x4c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #0
    mov r2, #219
    mov r1, r3
    bl import_veneer_000340
    mov r1, #1
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_001db0
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000298

@ File offset 0x1db0.
.Lloc_001db0:
    pop {r4, pc}
#endif

@ File offset 0x1db4.
.type sub_001db4, %function
sub_001db4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_001db4_uint32, 0x34
    .set .Lloc_001de4, sub_001db4 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000238
    bl import_veneer_000350
    ldrsb r1, [r4, #200]
    cmp r0, r1
    beq .Lloc_001de4
    bl import_veneer_000350
    strb r0, [r4, #200]
    mov r0, r4
    pop {r4, lr}
    b sub_005f84

@ File offset 0x1de4.
.Lloc_001de4:
    pop {r4, pc}
#endif

@ File offset 0x1de8.
.type sub_001de8, %function
sub_001de8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_001de8_uint32, 0x50
    .set .Lloc_001e34, sub_001de8 + 0x4c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #1
    mov r2, #219
    mov r1, #0
    bl import_veneer_000340
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_001e34
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000298

@ File offset 0x1e34.
.Lloc_001e34:
    pop {r4, pc}
#endif

@ File offset 0x1e38.
.type sub_001e38, %function
sub_001e38:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r3, [r1, #48]
    mov r4, r1
    mov ip, #40
    mov r2, #1
    mov r1, #54
    stm sp, {r1, r2, r3, ip}
    mov r3, #94
    mov r2, #0
    mov r1, r4
    bl import_veneer_000240
    ldr ip, .Lloc_001fb4
    add r6, r0, #168
    mov r5, #0
    add r2, ip, #152
    add r3, ip, #116
    str r2, [r0, #164]
    str r3, [r0, #160]
    add r1, ip, #164
    str ip, [r0]
    stm r6, {r1, r4, r5}
    str r5, [r0, #180]
    strb r5, [r0, #184]
    strb r5, [r0, #200]
    add r0, r0, #204
    bl import_veneer_000358
    ldr r1, .Lloc_001fc0
    vldr s1, .Lliteral_001fbc
    vldr s0, .Lliteral_001fb8
    str r1, [r0]
    vstr s1, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    strb r5, [r0, #16]
    str r5, [r0, #20]
    sub r4, r0, #204
    strb r5, [r0, #36]
    bl import_veneer_000350
    strb r0, [r4, #200]
    mov r0, r4
    bl import_veneer_000228
    mov r6, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp]
    mov r0, r6
    bl import_veneer_000258
    mov r5, r0
    mov r1, #198
    bl import_veneer_000260
    mov r1, r0
    mov r3, sp
    mov r2, #116
    mov r0, r5
    bl import_veneer_000360
    mov r1, r0
    mov r2, #3
    mov r0, r6
    bl import_veneer_000368
    mov r1, #199
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    mov r3, sp
    mov r2, #116
    mov r0, r5
    bl import_veneer_000360
    mov r1, r0
    mov r2, #4
    mov r0, r6
    bl import_veneer_000368
    mov r0, r4
    bl sub_005f84
    mov r0, sp
    bl import_veneer_000370
    mov r0, r4
    bl sub_0014dc
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000378
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    bl import_veneer_000380
    add r1, r4, #164
    bl import_veneer_000388
    bl import_veneer_000390
    add r1, r4, #168
    bl import_veneer_000398
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1fb4.
.Lloc_001fb4:
    .fill 0x4, 1, 0x00

@ File offset 0x1fb8.
.Lliteral_001fb8:
    .fill 0x4, 1, 0x00

@ File offset 0x1fbc.
.Lliteral_001fbc:
    .word 0x3f800000

@ Import _ZTVN9NetAppLib7Message17TelopTagProcessorE (VA 0x0061f250)
@ File offset 0x1fc0.
.Lloc_001fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x1fc4.
.type sub_001fc4, %function
sub_001fc4:
    ldr r1, .Lloc_002014
    push {r4, lr}
    mov r4, r0
    add r2, r1, #152
    add ip, r4, #160
    add r0, r1, #116
    add r3, r2, #12
    str r1, [r4]
    stm ip, {r0, r2, r3}
    bl import_veneer_000380
    bl import_veneer_0003a0
    bl import_veneer_000390
    add r1, r4, #168
    bl import_veneer_0003a8
    add r0, r4, #204
    bl import_veneer_0003b0
    sub r0, r0, #204
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2014.
.Lloc_002014:
    .fill 0x4, 1, 0x00

@ File offset 0x2018.
.type sub_002018, %function
sub_002018:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_002068
    add r2, r0, #116
    str r0, [r4]
    add r0, r4, #164
    add r1, r2, #36
    add r3, r2, #48
    str r2, [r4, #160]
    stm r0, {r1, r3}
    bl import_veneer_000380
    bl import_veneer_0003a0
    bl import_veneer_000390
    add r1, r4, #168
    bl import_veneer_0003a8
    add r0, r4, #204
    bl import_veneer_0003b0
    pop {r4, lr}
    sub r0, r0, #204
    b import_veneer_000248

@ File offset 0x2068.
.Lloc_002068:
    .fill 0x4, 1, 0x00

@ File offset 0x206c.
.type sub_00206c, %function
sub_00206c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    mov r7, r0
    mov r1, #0
    bl import_veneer_000258
    mov r6, r0
    ldr r0, [r4, #164]
    mov r1, #0
    ldr r4, [r0, #48]
    mov r0, r7
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #130
    str r0, [sp]
    mov r0, r6
    bl import_veneer_000260
    mov r1, r0
    mov r3, sp
    mov r2, #82
    mov r0, r6
    bl import_veneer_000360
    mov r6, r0
    mov r2, r5
    mov r1, #40
    mov r0, r4
    bl import_veneer_000318
    mov r2, r0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0003b8
    mov r0, sp
    bl import_veneer_000370
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x20f8.
.type sub_0020f8, %function
sub_0020f8:
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002124
    cmp r1, #0
    bne .Lloc_002120
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x2120.
.Lloc_002120:
    mov r0, #0

@ File offset 0x2124.
.Lloc_002124:
    pop {r4, pc}

@ File offset 0x2128.
.type sub_002128, %function
sub_002128:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000230
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2160.
.Lloc_002160:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #0
    mov r2, #134
    mov r1, r3
    bl import_veneer_000340
    mov r1, #1
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_0021ac
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000298

@ File offset 0x21ac.
.Lloc_0021ac:
    pop {r4, pc}

@ File offset 0x21b0.
.type sub_0021b0, %function
sub_0021b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0021b0, 0x4
#else
    b import_veneer_000238
#endif

@ File offset 0x21b4.
.Lloc_0021b4:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #1
    mov r2, #134
    mov r1, #0
    bl import_veneer_000340
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_002200
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000298

@ File offset 0x2200.
.Lloc_002200:
    pop {r4, pc}

@ File offset 0x2204.
.type sub_002204, %function
sub_002204:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r5, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #11
    add r4, sp, #8
    stm sp, {r3, r6}
    mov r2, #40
    stm r4, {r1, r2}
    mov r3, #90
    mov r2, #0
    mov r1, r5
    bl import_veneer_000240
    mov r4, r0
    ldr r2, .Lloc_002348
    mov r0, #0
    str r0, [r4, #168]
    add r3, r4, #160
    ldr r0, .Lloc_00234c
    add r1, r2, #100
    str r2, [r4]
    stm r3, {r1, r5}
    add r1, sp, #4
    vldmia r0, {s0-s7}
    vstmia r1, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [sp, #36]
    mov r0, r4
    bl import_veneer_000228
    mov r5, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #40]
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    mov r1, #131
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #8]
    add r3, sp, #40
    mov r2, #1
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #12]
    ldr r0, [r4, #164]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    str r6, [sp]
    bl import_veneer_000288
    mov r0, r4
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    mov r0, r4
    bl import_veneer_000290
    ldr r2, .Lliteral_002350
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002a0
    mov r3, #0
    mov r2, #64
    mov r1, r3
    mov r0, r5
    bl import_veneer_0002a8
    add r0, sp, #40
    bl import_veneer_000370
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000378
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2348.
.Lloc_002348:
    .fill 0x4, 1, 0x00

@ File offset 0x234c.
.Lloc_00234c:
    .fill 0x4, 1, 0x00

@ File offset 0x2350.
.Lliteral_002350:
    .word 0x00050007

@ File offset 0x2354.
.type sub_002354, %function
sub_002354:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_002354, 0x10
#else
    push {r4, lr}
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2364.
.type sub_002364, %function
sub_002364:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_002364, 0x4
#else
    b import_veneer_000248
#endif

@ File offset 0x2368.
.Lloc_002368:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #56
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    mov r7, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #48]
    mov r0, r7
    bl import_veneer_000258
    mov r6, r0
    mov r1, r0
    add r2, sp, #48
    mov r0, sp
    bl import_veneer_0003c0
    cmp r5, #7
    mov r8, #1
    ldrcc pc, [pc, r5, lsl #2]
    b .Lloc_0028fc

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
.Lloc_0023d0:
    .fill 0x4, 1, 0x00

@ File offset 0x23d4.
.Lloc_0023d4:
    .fill 0x4, 1, 0x00

@ File offset 0x23d8.
.Lloc_0023d8:
    .fill 0x4, 1, 0x00

@ File offset 0x23dc.
.type sub_0023dc, %function
sub_0023dc:
    mov r1, #225
    mov r0, r6
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_0003c8
    mov r1, #225
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #2
    mov r0, r7
    bl import_veneer_000368
    ldr r0, [r4, #168]
    mov r5, #26
    mov r6, #0
    mov r2, r5
    ldr r0, [r0, #48]
    mov r1, #40
    bl import_veneer_000318
    mov r1, r0
    mov r3, r6
    mov r2, r8
    add r0, r4, #180
    bl import_veneer_0003e0
    str r5, [r4, #176]
    nop {0}
    b .Lloc_0028fc

@ File offset 0x2464.
.type sub_002464, %function
sub_002464:
    mov r0, r4
    bl import_veneer_000228
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r4, r0
    mov r1, #225
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r1, #222
    mov r0, r4
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    b .Lloc_0028fc

@ File offset 0x24ac.
.type sub_0024ac, %function
sub_0024ac:
    mov r1, #225
    mov r0, r6
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_0003c8
    mov r1, #225
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #110
    mov r0, r7
    bl import_veneer_000368
    ldr r0, [r4, #168]
    mov r5, #99
    mov r6, #0
    mov r2, r5
    ldr r0, [r0, #48]
    mov r1, #40
    bl import_veneer_000318
    mov r1, r0
    mov r3, r6
    mov r2, r8
    add r0, r4, #180
    bl import_veneer_0003e0
    str r5, [r4, #176]
    nop {0}
    b .Lloc_0028fc

@ File offset 0x2534.
.type sub_002534, %function
sub_002534:
    mov r0, sp
    bl import_veneer_0003c8
    mov r1, #228
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #7
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #229
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #8
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #230
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #9
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #231
    nop {0}
    bl import_veneer_0003d0
    mov r1, #61
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0]
    mov r2, #32
    mov r0, r7
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_0028fc

@ File offset 0x261c.
.type sub_00261c, %function
sub_00261c:
    mov r0, sp
    bl import_veneer_0003c8
    mov r1, #228
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #10
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #229
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #11
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #230
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #12
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #231
    nop {0}
    bl import_veneer_0003d0
    mov r1, #61
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0]
    mov r2, #33
    mov r0, r7
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_0028fc

@ File offset 0x2704.
.type sub_002704, %function
sub_002704:
    mov r0, sp
    bl import_veneer_0003c8
    mov r1, #233
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #16
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #234
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #17
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #235
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #18
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #237
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #19
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #236
    nop {0}
    bl import_veneer_0003d0
    mov r1, #61
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0]
    mov r2, #35
    mov r0, r7
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_0028fc

@ File offset 0x2820.
.type sub_002820, %function
sub_002820:
    mov r0, sp
    bl import_veneer_0003c8
    mov r1, #228
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #13
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #229
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #14
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #230
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #15
    mov r0, r7
    bl import_veneer_000368
    mov r0, sp
    nop {0}
    bl import_veneer_0003c8
    mov r1, #231
    nop {0}
    bl import_veneer_0003d0
    mov r1, #61
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    ldrb r2, [r0, #68]!
    and r2, r2, #254
    orr r2, r2, #1
    strb r2, [r0]
    mov r2, #34
    mov r0, r7
    bl import_veneer_000368

@ File offset 0x28fc.
.Lloc_0028fc:
    mov r0, sp
    bl import_veneer_0003e8
    add r0, sp, #48
    nop {0}
    bl import_veneer_000370
    add sp, sp, #56
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2918.
.type sub_002918, %function
sub_002918:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0x2920.
.type sub_002920, %function
sub_002920:
    push {r4, lr}
    ldr r0, [r0, #172]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0029f8
    cmp r1, #9
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_0029f4

@ File offset 0x2940.
.Lloc_002940:
    .fill 0x4, 1, 0x00

@ File offset 0x2944.
.Lloc_002944:
    .fill 0x4, 1, 0x00

@ File offset 0x2948.
.Lloc_002948:
    .fill 0x4, 1, 0x00

@ File offset 0x294c.
.Lloc_00294c:
    .fill 0x4, 1, 0x00

@ File offset 0x2950.
.Lloc_002950:
    .fill 0x4, 1, 0x00

@ File offset 0x2954.
.Lloc_002954:
    .fill 0x4, 1, 0x00

@ File offset 0x2958.
.Lloc_002958:
    .fill 0x4, 1, 0x00

@ File offset 0x295c.
.Lloc_00295c:
    .fill 0x4, 1, 0x00

@ File offset 0x2960.
.Lloc_002960:
    .fill 0x4, 1, 0x00

@ File offset 0x2964.
.type sub_002964, %function
sub_002964:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    b .Lloc_002980

@ File offset 0x2974.
.type sub_002974, %function
sub_002974:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1

@ File offset 0x2980.
.Lloc_002980:
    blx r2
    b .Lloc_0029f4

@ File offset 0x2988.
.type sub_002988, %function
sub_002988:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    b .Lloc_002980

@ File offset 0x2998.
.type sub_002998, %function
sub_002998:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    b .Lloc_002980

@ File offset 0x29a8.
.type sub_0029a8, %function
sub_0029a8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #4
    b .Lloc_002980

@ File offset 0x29b8.
.type sub_0029b8, %function
sub_0029b8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #5
    b .Lloc_002980

@ File offset 0x29c8.
.type sub_0029c8, %function
sub_0029c8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #6
    b .Lloc_002980

@ File offset 0x29d8.
.type sub_0029d8, %function
sub_0029d8:
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #7
    b .Lloc_002980

@ File offset 0x29e8.
.type sub_0029e8, %function
sub_0029e8:
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x29f4.
.Lloc_0029f4:
    mov r0, #0

@ File offset 0x29f8.
.Lloc_0029f8:
    pop {r4, pc}

@ File offset 0x29fc.
.type sub_0029fc, %function
sub_0029fc:
    sub r0, r0, #164
    mov r0, r0

@ File offset 0x2a04.
.type sub_002a04, %function
sub_002a04:
    push {r4, r5, r6, lr}
    sub sp, sp, #56
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    mov r6, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #48]
    mov r0, r6
    bl import_veneer_000258
    mov r1, r0
    add r2, sp, #48
    mov r0, sp
    bl import_veneer_0003c0
    cmp r5, #0
    bne .Lloc_002b10
    ldr r0, [r4, #176]
    cmp r0, #36
    beq .Lloc_002a70
    cmp r0, #37
    beq .Lloc_002af8
    cmp r0, #51
    bne .Lloc_002b10
    b .Lloc_002b2c

@ File offset 0x2a70.
.Lloc_002a70:
    mov r0, r4
    bl import_veneer_000228
    mov r1, #0
    nop {0}
    bl import_veneer_000258
    mov r4, r0
    mov r1, #225
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r1, #222
    mov r0, r4
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, sp
    bl import_veneer_0003c8
    mov r1, #225
    nop {0}
    bl import_veneer_0003d0
    mov r1, #88
    nop {0}
    bl import_veneer_0003d8
    mov r1, r0
    mov r2, #20
    mov r0, r6
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_002b10

@ File offset 0x2af8.
.Lloc_002af8:
    ldr r0, [r4, #172]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #8]
    beq .Lloc_002b10

@ File offset 0x2b0c.
.Lloc_002b0c:
    blx r1

@ File offset 0x2b10.
.Lloc_002b10:
    mov r0, sp
    bl import_veneer_0003e8
    add r0, sp, #48
    nop {0}
    bl import_veneer_000370
    add sp, sp, #56
    pop {r4, r5, r6, pc}

@ File offset 0x2b2c.
.Lloc_002b2c:
    ldr r0, [r4, #172]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #12]
    bne .Lloc_002b0c
    b .Lloc_002b10

@ File offset 0x2b44.
.type sub_002b44, %function
sub_002b44:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    ldr r1, [r4, #168]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000230
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2b7c.
.type sub_002b7c, %function
sub_002b7c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_002b7c_uint32, 0x58
    .set .Lloc_002bc4, sub_002b7c + 0x48
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #0
    mov r2, #238
    mov r1, r3
    bl import_veneer_000340
    mov r1, #1
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_002bc4
    mov r0, r4
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x2bc4.
.Lloc_002bc4:
    add r0, r4, #180
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0003f0
#endif

@ File offset 0x2bd4.
.type sub_002bd4, %function
sub_002bd4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_select_lower_view_update_window, 0x34
    .set .Lloc_002c04, sub_002bd4 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000238
    ldr r0, [r4]
    ldr r1, [r0, #64]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_002c04
    add r0, r4, #180
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x2c04.
.Lloc_002c04:
    pop {r4, pc}
#endif

@ File offset 0x2c08.
.type sub_002c08, %function
sub_002c08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_002c08_uint32, 0x58
    .set .Lloc_002c50, sub_002c08 + 0x48
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #1
    mov r2, #238
    mov r1, #0
    bl import_veneer_000340
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_002c50
    mov r0, r4
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298

@ File offset 0x2c50.
.Lloc_002c50:
    add r0, r4, #180
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0003f0
#endif

@ File offset 0x2c60.
.type sub_002c60, %function
sub_002c60:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #60
    mov r4, r1
    ldr r3, [r1, #48]
    mov ip, #40
    mov r1, #72
    mov r2, #1
    stm sp, {r1, r2, r3, ip}
    mov r3, #95
    mov r2, #0
    mov r1, r4
    bl import_veneer_000240
    ldr r3, .Lloc_002db8
    mvn r5, #0
    add r7, r0, #164
    add r2, r3, #104
    str r2, [r0, #160]
    str r3, [r0]
    str r5, [r0, #176]
    mov r6, #0
    add r1, r3, #140
    add r0, r0, #180
    stm r7, {r1, r4, r6}
    bl import_veneer_000400
    add r1, sp, #8
    str r6, [sp]
    str r6, [sp, #4]
    stm r1, {r5, r6}
    sub r4, r0, #180
    lsr r0, r5, #16
    str r5, [sp, #16]
    str r5, [sp, #20]
    str r5, [sp, #24]
    str r0, [sp, #32]
    str r5, [sp, #28]
    str r0, [sp, #36]
    str r0, [sp, #40]
    str r0, [sp, #44]
    str r0, [sp, #48]
    str r0, [sp, #52]
    str r0, [sp, #56]
    ldr r0, [r4, #168]
    add lr, sp, #4
    add r1, r4, #164
    mov r3, #12
    ldr r7, [r0, #8]
    mov r2, #11
    mov r0, #13
    str r7, [sp]
    stm lr, {r4, r6}
    mov ip, #10
    str r1, [sp, #12]
    str r3, [sp, #24]
    mov r1, #48
    str r2, [sp, #20]
    mov r6, #52
    add lr, sp, #48
    str r0, [sp, #16]
    str r1, [sp, #44]
    mov r0, #50
    mov r2, #58
    mov r3, #57
    str r6, [sp, #40]
    str ip, [sp, #28]
    stm lr, {r0, r2, r3}
    add r2, sp, #32
    mov r5, #224
    mov r7, #45
    mov r1, sp
    add r0, r4, #180
    stm r2, {r5, r7}
    bl import_veneer_000408
    mov r0, r4
    bl import_veneer_000228
    mov r2, #0
    mov r1, r2
    bl import_veneer_000410
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000378
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    add sp, sp, #60
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2db8.
.Lloc_002db8:
    .fill 0x4, 1, 0x00

@ File offset 0x2dbc.
.type sub_002dbc, %function
sub_002dbc:
    ldr r2, .Lloc_002df0
    push {r4, lr}
    add r4, r0, #160
    str r2, [r0]
    add r1, r2, #104
    add r3, r2, #140
    add r0, r0, #180
    stm r4, {r1, r3}
    bl import_veneer_000418
    sub r0, r0, #180
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2df0.
.Lloc_002df0:
    .fill 0x4, 1, 0x00

@ File offset 0x2df4.
.type sub_002df4, %function
sub_002df4:
    ldr r2, .Lloc_002e24
    push {r4, lr}
    add r4, r0, #160
    str r2, [r0]
    add r1, r2, #104
    add r3, r2, #140
    add r0, r0, #180
    stm r4, {r1, r3}
    bl import_veneer_000418
    pop {r4, lr}
    sub r0, r0, #180
    b import_veneer_000248

@ File offset 0x2e24.
.Lloc_002e24:
    .fill 0x4, 1, 0x00

@ File offset 0x2e28.
.type sub_002e28, %function
sub_002e28:
    push {r4, lr}
    sub sp, sp, #24
    mov r4, r1
    bl import_veneer_000228
    mov r3, #3
    mov r1, #0
    add ip, sp, #12
    str r3, [sp, #4]
    mov r2, #1
    str r1, [sp, #8]
    str r4, [sp]
    stm ip, {r1, r2}
    mov r3, #109
    mov r2, #162
    bl import_veneer_000420
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x2e6c.
.type sub_002e6c, %function
sub_002e6c:
    push {r4, lr}
    sub sp, sp, #24
    mov r4, r1
    bl import_veneer_000228
    mov r3, #3
    mov r1, #0
    add ip, sp, #12
    str r3, [sp, #4]
    mov r2, #1
    str r1, [sp, #8]
    str r4, [sp]
    stm ip, {r1, r2}
    mov r3, #109
    mov r2, #160
    bl import_veneer_000420
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x2eb0.
.type sub_002eb0, %function
sub_002eb0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2eb8.
.type sub_002eb8, %function
sub_002eb8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #20
    mov r4, r1
    mov r5, r2
    bl import_veneer_000228
    add r1, sp, #4
    mov r7, #2
    mov r9, #0
    stm r1, {r7, r9}
    add ip, sp, #12
    mov r8, #1
    str r4, [sp]
    mov r6, r0
    mov r3, #106
    mov r2, #152
    mov r1, r9
    stm ip, {r7, r8}
    bl import_veneer_000420
    add r1, sp, #4
    mov r0, r6
    stm r1, {r7, r9}
    add r6, sp, #12
    str r5, [sp]
    mov r3, #106
    mov r2, #154
    mov r1, #0
    stm r6, {r7, r8}
    bl import_veneer_000420
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2f30.
.type sub_002f30, %function
sub_002f30:
    push {r4, lr}
    sub sp, sp, #24
    mov r4, r1
    bl import_veneer_000228
    mov r3, #5
    mov r1, #0
    add ip, sp, #12
    str r3, [sp, #4]
    mov r2, #1
    str r1, [sp, #8]
    str r4, [sp]
    stm ip, {r1, r2}
    mov r3, #108
    mov r2, #158
    bl import_veneer_000420
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x2f74.
.type sub_002f74, %function
sub_002f74:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #60
    mov r4, r0
    bl import_veneer_000228
    mov r6, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #4]
    mov r0, r6
    bl import_veneer_000258
    mov r3, #102
    mov r2, #141
    mov r1, #0
    mov r0, r6
    bl import_veneer_000428
    mov r3, #103
    mov r2, #147
    mov r1, #0
    mov r0, r6
    bl import_veneer_000428
    mov r3, #104
    mov r2, #145
    mov r1, #0
    mov r0, r6
    bl import_veneer_000428
    mov r3, #105
    mov r2, #143
    mov r1, #0
    mov r0, r6
    bl import_veneer_000428
    bl import_veneer_0001a0
    bl import_veneer_0001a8
    cmp r0, #0
    beq .Lloc_0030c4
    ldr r0, [r4, #164]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r4, r0
    mov r1, r0
    mov r0, #48
    bl import_veneer_0001b0
    movs r5, r0
    mov r7, #0
    moveq r4, #0
    beq .Lloc_003060
    mov r0, #10
    bl import_veneer_0001e0
    mov r1, r0
    mov r3, r4
    mov r2, #39
    mov r0, r5
    str r7, [sp]
    bl import_veneer_000430
    mov r4, r0

@ File offset 0x3060.
.Lloc_003060:
    nop {0}
    bl import_veneer_0001a0
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000438
    ldrh r5, [sp, #10]
    mov r0, r6
    bl import_veneer_000308
    mov r3, r5
    mov r2, r4
    mov r1, #0
    str r7, [sp]
    bl import_veneer_000440
    mov r3, #101
    mov r2, #150
    mov r1, #0
    mov r0, r6
    bl import_veneer_000448
    cmp r4, #0
    nop {0}
    beq .Lloc_0030c4
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1

@ File offset 0x30c4.
.Lloc_0030c4:
    add r0, sp, #4
    bl import_veneer_000370
    add sp, sp, #60
    pop {r4, r5, r6, r7, pc}

@ File offset 0x30d4.
.type sub_0030d4, %function
sub_0030d4:
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_003100
    cmp r1, #0
    bne .Lloc_0030fc
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x30fc.
.Lloc_0030fc:
    mov r0, #0

@ File offset 0x3100.
.Lloc_003100:
    pop {r4, pc}

@ File offset 0x3104.
.type sub_003104, %function
sub_003104:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000230
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x313c.
.type sub_00313c, %function
sub_00313c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_00313c_uint32, 0x50
    .set .Lloc_003188, sub_00313c + 0x4c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #0
    mov r2, #139
    mov r1, r3
    bl import_veneer_000340
    mov r1, #1
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_003188
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000298

@ File offset 0x3188.
.Lloc_003188:
    pop {r4, pc}
#endif

@ File offset 0x318c.
.type sub_00318c, %function
sub_00318c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r4, r0
    bl import_veneer_0001a0
    mov sl, r0
    bl import_veneer_000450
    ldr r2, .Lliteral_0032f8
    mov r7, #0
    mov ip, r7
    mov r6, ip
    umull r1, r0, r2, r0
    lsr r1, r0, #4
    mov r0, r1
    mov r8, r1
    smlal ip, r1, r2, r0
    smlal r6, r8, r2, r8
    asr ip, r1, #5
    sub r5, ip, r1, asr #31
    asr r1, r8, #5
    sub r1, r1, r8, asr #31
    sub r1, r1, r1, lsl #4
    add r6, r0, r1, lsl #2
    mov r0, r4
    bl import_veneer_000228
    mov fp, #2
    stm sp, {r5, fp}
    mov r8, #1
    add r5, sp, #8
    str r8, [sp, #16]
    mov r9, r0
    mov r3, #106
    mov r2, #152
    mov r1, #0
    stm r5, {r7, fp}
    bl import_veneer_000420
    stm sp, {r6, fp}
    str r8, [sp, #16]
    mov r3, #106
    mov r2, #154
    mov r1, #0
    mov r0, r9
    stm r5, {r7, fp}
    bl import_veneer_000420
    mov r0, sl
    bl import_veneer_000458
    mov r5, r0
    mov r0, r4
    bl import_veneer_000228
    mov r6, #3
    strd r6, [sp, #4]
    str r5, [sp]
    add r5, sp, #12
    mov r3, #109
    mov r2, #162
    mov r1, #0
    stm r5, {r7, r8}
    bl import_veneer_000420
    mov r0, sl
    bl import_veneer_000460
    mov r5, r0
    mov r0, r4
    bl import_veneer_000228
    strd r6, [sp, #4]
    str r5, [sp]
    add r5, sp, #12
    mov r3, #109
    mov r2, #160
    mov r1, #0
    stm r5, {r7, r8}
    bl import_veneer_000420
    mov r0, sl
    bl import_veneer_000468
    mov r5, r0
    mov r0, r4
    bl import_veneer_000228
    mov ip, r0
    add r1, sp, #4
    mov r0, #5
    stm r1, {r0, r7}
    mov r3, #108
    str r5, [sp]
    add r5, sp, #12
    mov r2, #158
    mov r1, #0
    mov r0, ip
    stm r5, {r7, r8}
    bl import_veneer_000420
    add sp, sp, #20
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000238

@ File offset 0x32f8.
.Lliteral_0032f8:
    .word 0x88888889

@ File offset 0x32fc.
.type sub_0032fc, %function
sub_0032fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_0032fc_uint32, 0x50
    .set .Lloc_003348, sub_0032fc + 0x4c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #1
    mov r2, #139
    mov r1, #0
    bl import_veneer_000340
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_003348
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000298

@ File offset 0x3348.
.Lloc_003348:
    pop {r4, pc}
#endif

@ File offset 0x334c.
.type sub_00334c, %function
sub_00334c:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #44
    mov r5, r1
    ldr r1, [r1, #48]
    mov r7, #1
    mov r3, #6
    add r4, sp, #8
    stm sp, {r3, r7}
    mov r2, #40
    stm r4, {r1, r2}
    mov r3, #91
    mov r2, #0
    mov r1, r5
    bl import_veneer_000240
    mov r4, r0
    ldr r2, .Lloc_003490
    mov r0, #0
    str r0, [r4, #168]
    add r3, r4, #160
    add r1, r2, #104
    str r2, [r4]
    mov r0, r4
    stm r3, {r1, r5}
    bl sub_002f74
    mov r0, r4
    bl import_veneer_000228
    mov r5, r0
    mov r1, #0
    bl import_veneer_000250
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    ldr r0, .Lloc_003494
    add r1, sp, #4
    vldmia r0, {s0-s7}
    vstmia r1, {s0-s7}
    mov r1, #137
    ldr r0, [r0, #32]
    str r0, [sp, #36]
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #8]
    mov r3, r6
    mov r2, #1
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #12]
    ldr r0, [r4, #164]
    str r7, [sp]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    mov r0, r4
    bl import_veneer_000290
    ldr r2, .Lliteral_003498
    mov r5, r0
    mov r1, #0
    bl import_veneer_0002a0
    mov r3, #0
    mov r2, #64
    mov r1, r3
    mov r0, r5
    bl import_veneer_0002a8
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000378
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    add sp, sp, #44
    mov r0, r4
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3490.
.Lloc_003490:
    .fill 0x4, 1, 0x00

@ File offset 0x3494.
.Lloc_003494:
    .fill 0x4, 1, 0x00

@ File offset 0x3498.
.Lliteral_003498:
    .word 0x00050007

@ File offset 0x349c.
.type sub_00349c, %function
sub_00349c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_00349c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x34ac.
.type sub_0034ac, %function
sub_0034ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0034ac, 0x4
#else
    b import_veneer_000248
#endif

@ File offset 0x34b0.
.type sub_0034b0, %function
sub_0034b0:
    push {r4, r5, r6, lr}
    sub sp, sp, #112
    mov r4, r0
    bl import_veneer_000228
    mov r5, r0
    mov r1, #0
    bl import_veneer_000250
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000258
    mov r5, r0
    ldr r1, .Lloc_003604
    mov r2, #108
    add r0, sp, #4
    bl import_veneer_0001c0
    mov r1, #175
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #8]
    mov r3, r6
    mov r2, #90
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #12]
    mov r1, #179
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #44]
    mov r3, r6
    mov r2, #13
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #48]
    mov r1, #177
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #80]
    mov r3, r6
    mov r2, #1
    mov r0, r5
    bl import_veneer_000268
    str r0, [sp, #84]
    ldr r0, [r4, #164]
    mov r1, #3
    str r1, [sp]
    add r3, sp, #4
    ldr r1, [r0, #8]
    mov r2, r5
    mov r0, r4
    bl import_veneer_000288
    mov r0, r4
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    mov r0, r4
    bl import_veneer_000290
    ldr r5, .Lliteral_003608
    mov r4, r0
    mov r1, #0
    mov r2, r5
    bl import_veneer_0002a0
    mov r2, r5
    mov r1, #1
    mov r0, r4
    bl import_veneer_0002a0
    orr r2, r5, r5, asr #16
    mov r1, #2
    mov r0, r4
    bl import_veneer_0002a0
    mov r3, #0
    mov r2, #128
    mov r1, r3
    mov r0, r4
    bl import_veneer_0002a8
    mov r3, #0
    mov r2, #64
    mov r1, #2
    mov r0, r4
    bl import_veneer_0002a8
    add sp, sp, #112
    pop {r4, r5, r6, pc}

@ File offset 0x3604.
.Lloc_003604:
    .fill 0x4, 1, 0x00

@ File offset 0x3608.
.Lliteral_003608:
    .word 0x00050006

@ File offset 0x360c.
.type sub_00360c, %function
sub_00360c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3614.
.type sub_003614, %function
sub_003614:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lliteral_00366c
    sub sp, sp, #24
    add r0, r0, #176
    bl import_veneer_000470
    mov r0, r4
    bl import_veneer_000228
    mov r2, #1
    mov r3, #0
    str r2, [sp, #12]
    str r3, [sp, #8]
    str r2, [sp, #16]
    mov ip, #2
    mov r1, #30
    stm sp, {r1, ip}
    mov r3, #94
    mov r2, #190
    mov r1, #0
    bl import_veneer_000420
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x366c.
.Lliteral_00366c:
    .word 0x00007530

@ File offset 0x3670.
.type sub_003670, %function
sub_003670:
    push {r4, lr}
    ldr r0, [r0, #168]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0036c8
    cmp r1, #0
    beq .Lloc_0036b0
    cmp r1, #1
    ldreq r1, [r0]
    ldreq r1, [r1, #8]
    beq .Lloc_0036c0
    cmp r1, #2
    ldreq r1, [r0]
    ldreq r1, [r1, #4]
    beq .Lloc_0036c0
    b .Lloc_0036c4

@ File offset 0x36b0.
.Lloc_0036b0:
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    b .Lloc_0036c4

@ File offset 0x36c0.
.Lloc_0036c0:
    blx r1

@ File offset 0x36c4.
.Lloc_0036c4:
    mov r0, #0

@ File offset 0x36c8.
.Lloc_0036c8:
    pop {r4, pc}

@ File offset 0x36cc.
.type sub_0036cc, %function
sub_0036cc:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r1
    mov r6, r2
    bl import_veneer_000228
    mov sl, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp]
    mov r0, sl
    bl import_veneer_000258
    cmp r5, #6
    mov r7, r0
    mov r4, #28
    ldrcc pc, [pc, r5, lsl #2]
    b sub_003744

@ File offset 0x3710.
.Lloc_003710:
    .fill 0x4, 1, 0x00

@ File offset 0x3714.
.Lloc_003714:
    .fill 0x4, 1, 0x00

@ File offset 0x3718.
.Lloc_003718:
    .fill 0x4, 1, 0x00

@ File offset 0x371c.
.Lloc_00371c:
    .fill 0x4, 1, 0x00

@ File offset 0x3720.
.Lloc_003720:
    .fill 0x4, 1, 0x00

@ File offset 0x3724.
.Lloc_003724:
    .fill 0x4, 1, 0x00

@ File offset 0x3728.
.type sub_003728, %function
sub_003728:
    mov r4, #29
    b sub_003744

@ File offset 0x3730.
.type sub_003730, %function
sub_003730:
    mov r4, #30
    b sub_003744

@ File offset 0x3738.
.type sub_003738, %function
sub_003738:
    mov r4, #31
    b sub_003744

@ File offset 0x3740.
.type sub_003740, %function
sub_003740:
    mov r4, #65

@ File offset 0x3744.
.type sub_003744, %function
sub_003744:
    mov r1, #176
    bl import_veneer_000260
    mov r1, r0
    mov r3, sp
    mov r2, #73
    mov r0, r7
    bl import_veneer_000360
    mov r8, r0
    mov r1, #0
    mov r0, sl
    bl import_veneer_000300
    mov r5, r0
    mov r1, #1
    mov r0, sl
    bl import_veneer_000300
    mov r7, r0
    mov r0, sl
    bl import_veneer_000308
    mov r9, r0
    mov r2, r4
    mov r1, r5
    mov r0, sl
    bl import_veneer_000478
    mov r2, r6
    mov r1, #0
    mov r0, r9
    bl import_veneer_000480
    mov r2, r5
    mov r1, r7
    mov r0, r9
    bl import_veneer_000320
    mov r2, r7
    mov r1, r8
    mov r0, sl
    bl import_veneer_0003b8
    mov r0, sp
    nop {0}
    bl import_veneer_000370
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x37e0.
.type sub_0037e0, %function
sub_0037e0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000230
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3818.
.type sub_003818, %function
sub_003818:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_003818_uint32, 0x50
    .set .Lloc_003864, sub_003818 + 0x4c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #0
    mov r2, #192
    mov r1, r3
    bl import_veneer_000340
    mov r1, #1
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_003864
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000298

@ File offset 0x3864.
.Lloc_003864:
    pop {r4, pc}
#endif

@ File offset 0x3868.
.type sub_003868, %function
sub_003868:
    push {r4, r5, lr}
    sub sp, sp, #28
    mov r4, r0
    add r1, sp, #20
    add r0, r0, #176
    bl import_veneer_000488
    cmp r0, #0
    bne .Lloc_0038d4
    ldr r1, [sp, #20]
    ldr r2, .Lliteral_0038e4
    mov r0, r4
    sub r5, r2, r1
    bl import_veneer_000228
    ldr r1, .Lliteral_0038e8
    mov r2, #1
    str r2, [sp, #12]
    str r2, [sp, #16]
    umull r3, r1, r1, r5
    mov r3, #0
    str r3, [sp, #8]
    mov ip, #2
    lsr r1, r1, #6
    stm sp, {r1, ip}
    mov r3, #94
    mov r2, #190
    mov r1, #0
    bl import_veneer_000420

@ File offset 0x38d4.
.Lloc_0038d4:
    mov r0, r4
    bl import_veneer_000238
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x38e4.
.Lliteral_0038e4:
    .word 0x00007530

@ File offset 0x38e8.
.Lliteral_0038e8:
    .word 0x10624dd3

@ File offset 0x38ec.
.type sub_0038ec, %function
sub_0038ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_0038ec_uint32, 0x50
    .set .Lloc_003938, sub_0038ec + 0x4c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r3, #1
    mov r2, #192
    mov r1, #0
    bl import_veneer_000340
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    mov r0, r4
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_003938
    mov r0, r4
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000298

@ File offset 0x3938.
.Lloc_003938:
    pop {r4, pc}
#endif

@ File offset 0x393c.
.type sub_00393c, %function
sub_00393c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_adjusted_at_00393c, 0xc
#else
    mov r1, #0
    add r0, r0, #176
    b import_veneer_000488
#endif

@ File offset 0x3948.
.type sub_003948, %function
sub_003948:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #24
    mov r4, r1
    ldr r1, [r1, #48]
    mov r7, #1
    mov r3, #23
    add r5, sp, #8
    stm sp, {r3, r7}
    mov r2, #40
    stm r5, {r1, r2}
    mov r3, #93
    mov r2, #0
    mov r1, r4
    bl import_veneer_000240
    ldr r2, .Lloc_003aa4
    add r3, r0, #160
    mov r8, #0
    str r2, [r0]
    add r1, r2, #104
    add r0, r0, #176
    stm r3, {r1, r4, r8}
    bl import_veneer_000490
    sub r4, r0, #176
    mov r0, r4
    bl import_veneer_000228
    mov r6, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #20]
    mov r0, r6
    bl import_veneer_000258
    mov r5, r0
    mov r1, #175
    bl import_veneer_000260
    mov r1, r0
    add r3, sp, #20
    mov r2, #88
    mov r0, r5
    bl import_veneer_000360
    mov r1, r0
    mov r2, #5
    mov r0, r6
    bl import_veneer_000368
    mov r1, #179
    mov r0, r5
    bl import_veneer_000260
    mov r1, r0
    add r3, sp, #20
    mov r2, #11
    mov r0, r5
    bl import_veneer_000360
    mov r1, r0
    mov r2, #6
    mov r0, r6
    bl import_veneer_000368
    mov r0, r4
    bl import_veneer_000228
    add r2, sp, #4
    mov r1, #2
    str r7, [sp, #12]
    str r7, [sp, #16]
    stm r2, {r1, r8}
    mov r3, #94
    mov r2, #190
    mov r1, #0
    str r8, [sp]
    bl import_veneer_000420
    mov r3, #93
    mov r2, #188
    mov r1, #0
    mov r0, r6
    bl import_veneer_000428
    add r0, sp, #20
    bl import_veneer_000370
    mov r0, r4
    bl sub_0034b0
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000378
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    add sp, sp, #24
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3aa4.
.Lloc_003aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x3aa8.
.type sub_003aa8, %function
sub_003aa8:
    ldr r1, .Lloc_003ad0
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #104
    str r2, [r0], #16
    bl import_veneer_000498
    sub r0, r0, #176
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3ad0.
.Lloc_003ad0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ad4.
.type sub_003ad4, %function
sub_003ad4:
    ldr r1, .Lloc_003af8
    push {r4, lr}
    str r1, [r0], #160
    add r2, r1, #104
    str r2, [r0], #16
    bl import_veneer_000498
    pop {r4, lr}
    sub r0, r0, #176
    b import_veneer_000248

@ File offset 0x3af8.
.Lloc_003af8:
    .fill 0x4, 1, 0x00

@ File offset 0x3afc.
.type sub_003afc, %function
sub_003afc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x3b00.
.type sub_003b00, %function
sub_003b00:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x3b04.
.type sub_003b04, %function
sub_003b04:
    ldr r0, [r0, #44]
    mov r0, r0
    ldrb r0, [r0, #136]
    cmp r0, #5
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x3b20.
.type sub_003b20, %function
sub_003b20:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #44]
    ldr r0, [r0, #36]
    cmp r1, #0
    ldr r5, [r0, #8]
    ldrne r0, [r4, #44]
    bne .Lloc_003b80
    ldr r1, [r5, #8]
    mov r0, #140
    bl import_veneer_0001b0
    movs r6, r0
    beq .Lloc_003b7c
    ldr r0, [r4, #36]
    mov r1, #1
    ldr r0, [r0, #40]
    bl import_veneer_0001c8
    ldr r1, [r4, #36]
    mov r3, r0
    mov r0, r6
    ldr r2, [r1, #44]
    mov r1, r5
    bl sub_003d4c

@ File offset 0x3b7c.
.Lloc_003b7c:
    str r0, [r4, #44]

@ File offset 0x3b80.
.Lloc_003b80:
    pop {r4, r5, r6, lr}
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #136]
    cmp r0, #0
    beq .Lloc_003bb0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002e0

@ File offset 0x3bb0.
.Lloc_003bb0:
    mov r0, #1
    strb r0, [r4, #136]
    pop {r4, pc}

@ File offset 0x3bbc.
.type sub_003bbc, %function
sub_003bbc:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #8
    mov r5, r1
    mov r4, r0
    bl import_veneer_000228
    mov r8, #0
    mov r7, #130
    stm sp, {r7, r8}
    ldr r1, [r4, #132]
    mov r6, r0
    mov r3, r8
    mov r2, r5
    bl import_veneer_000230
    stm sp, {r7, r8}
    ldr r1, [r4, #132]
    mov r3, #1
    mov r2, r5
    mov r0, r6
    bl import_veneer_000230
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3c10.
.type sub_003c10, %function
sub_003c10:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_000238
    ldrb r0, [r4, #136]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b sub_003cf4

@ File offset 0x3c2c.
.Lloc_003c2c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c30.
.Lloc_003c30:
    .fill 0x4, 1, 0x00

@ File offset 0x3c34.
.Lloc_003c34:
    .fill 0x4, 1, 0x00

@ File offset 0x3c38.
.Lloc_003c38:
    .fill 0x4, 1, 0x00

@ File offset 0x3c3c.
.Lloc_003c3c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c40.
.type sub_003c40, %function
sub_003c40:
    nop {0}
    bl import_veneer_0004a0
    mov r3, #1
    mov r2, r3
    mov r1, #4
    bl import_veneer_0004a8
    mov r0, #2
    nop {0}
    b .Lloc_003cf0

@ File offset 0x3c64.
.type sub_003c64, %function
sub_003c64:
    nop {0}
    bl import_veneer_0004a0
    mov r1, #4
    nop {0}
    bl import_veneer_0004b0
    cmp r0, #0
    movne r0, #3
    strbne r0, [r4, #136]
    beq sub_003cf4

@ File offset 0x3c88.
.type sub_003c88, %function
sub_003c88:
    mov r0, r4
    bl import_veneer_000228
    mov r6, #1
    mov r2, #0
    mov r5, r0
    mov r3, r6
    mov r1, r2
    str r6, [sp]
    bl import_veneer_0004b8
    mov r3, #1
    mov r2, #0
    mov r1, r3
    mov r0, r5
    str r6, [sp]
    bl import_veneer_0004b8
    mov r3, #0
    ldr r0, .Lliteral_003d44
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0004c0
    mov r3, #0
    ldr r0, .Lliteral_003d48
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0004c0
    mov r0, #4

@ File offset 0x3cf0.
.Lloc_003cf0:
    strb r0, [r4, #136]

@ File offset 0x3cf4.
.type sub_003cf4, %function
sub_003cf4:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3cf8.
.type sub_003cf8, %function
sub_003cf8:
    mov r0, r4
    bl import_veneer_000228
    mov r2, #0
    mov r6, r0
    mov r5, #1
    mov r1, r2
    bl import_veneer_0004c8
    cmp r0, #0
    moveq r5, #0
    mov r2, #0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0004c8
    cmp r0, #0
    cmpne r5, #0
    movne r0, #5
    strbne r0, [r4, #136]
    beq sub_003cf4
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3d44.
.Lliteral_003d44:
    .word 0x0005006f

@ File offset 0x3d48.
.Lliteral_003d48:
    .word 0x00050070

@ File offset 0x3d4c.
.type sub_003d4c, %function
sub_003d4c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r3
    mov r7, r2
    ldr r2, [r1, #20]
    sub sp, sp, #88
    mov r5, r1
    mov r3, r2
    bl import_veneer_0004d0
    mov r4, r0
    ldr r0, .Lloc_003e5c
    add r2, r4, #128
    mov r8, #0
    str r0, [r4]
    stm r2, {r5, r7}
    mov r1, #65536
    mov r0, r4
    strb r8, [r4, #136]
    bl import_veneer_0004d8
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0004e0
    ldr r0, .Lloc_003e60
    add lr, sp, #16
    mvn r2, #0
    mov r1, #8
    ldm r0, {r3, r5, ip}
    add r3, sp, #76
    str r6, [sp, #72]
    stm r3, {r5, ip}
    add r3, r0, #12
    mov ip, #1
    vldmia r3, {s0-s2}
    add r3, r0, #28
    add r5, sp, #72
    vldmia r3, {s3-s6}
    add r3, sp, #32
    vstmia r3, {s0-s2}
    add r3, sp, #48
    vstmia r3, {s3-s6}
    add r3, sp, #32
    ldr r0, [r0, #48]
    str r6, [sp, #44]
    str r6, [sp, #64]
    str r0, [sp, #68]
    stm lr, {r2, r8}
    mov r0, #2
    str r1, [sp, #28]
    str r3, [sp, #8]
    str r0, [sp, #12]
    str r8, [sp, #24]
    mov r3, r0
    stm sp, {r5, ip}
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0004e8
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    add sp, sp, #88
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3e5c.
.Lloc_003e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x3e60.
.Lloc_003e60:
    .fill 0x4, 1, 0x00

@ File offset 0x3e64.
.type sub_003e64, %function
sub_003e64:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_003e64_uint32, 0x34
    .set .Lloc_003e94, sub_003e64 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_003e94
    str r0, [r4]
    mov r0, r4
    bl import_veneer_0004f0
    mov r0, r4
    bl import_veneer_0004f8
    mov r0, r4
    bl import_veneer_000500
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x3e94.
.Lloc_003e94:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3e98.
.type sub_003e98, %function
sub_003e98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_003e98_uint32, 0x30
    .set .Lloc_003ec4, sub_003e98 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_003ec4
    str r0, [r4]
    mov r0, r4
    bl import_veneer_0004f0
    mov r0, r4
    bl import_veneer_0004f8
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000500

@ File offset 0x3ec4.
.Lloc_003ec4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3ec8.
.type sub_003ec8, %function
sub_003ec8:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #36
    mov r6, r0
    bl import_veneer_000508
    mov r1, #1
    bl import_veneer_000510
    movs r5, r0
    beq .Lloc_003fbc
    bl import_veneer_000518
    add r1, r5, #8
    bl import_veneer_000520
    movs r7, r0
    beq .Lloc_003fbc
    ldrb r0, [r5, #4]
    mov r4, #0
    cmp r0, #16
    bne .Lloc_003f74
    mov r0, r7
    bl import_veneer_000528
    cmp r0, #0
    beq .Lloc_003f74
    mov r0, r7
    bl import_veneer_000530
    ldr r0, [r0, #28]
    lsl r0, r0, #18
    lsrs r0, r0, #24
    moveq r4, #1
    beq .Lloc_003f84
    cmp r0, #1
    moveq r4, #2
    beq .Lloc_003f84
    cmp r0, #2
    moveq r4, #4
    beq .Lloc_003f84
    cmp r0, #3
    moveq r4, #3
    beq .Lloc_003f84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002e0
    b .Lloc_003fb8

@ File offset 0x3f74.
.Lloc_003f74:
    ldrb r0, [r5, #4]
    cmp r0, #23
    moveq r4, #5
    bne .Lloc_003fb8

@ File offset 0x3f84.
.Lloc_003f84:
    mov r1, r7
    add r0, sp, #16
    bl import_veneer_000538
    ldr r0, [r5]
    str r0, [sp, #8]
    ldrd r0, [sp, #24]
    strd r0, [sp]
    ldr r0, [r6, #36]
    ldrd r2, [sp, #16]
    bl sub_000790
    ldr r0, [r6, #36]
    mov r1, r4
    strb r1, [r0, #68]

@ File offset 0x3fb8.
.Lloc_003fb8:
    mov r0, r4

@ File offset 0x3fbc.
.Lloc_003fbc:
    add sp, sp, #36
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3fc4.
.type sub_003fc4, %function
sub_003fc4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_003fc4, 0x10
#else
    push {r4, lr}
    bl import_veneer_000540
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x3fd4.
.type sub_003fd4, %function
sub_003fd4:
    add r1, r0, #48
    ldr r0, [r0, #40]
    ldr r0, [r0, #8]
    str r1, [r0, #176]
    bx lr

@ File offset 0x3fe8.
.type sub_003fe8, %function
sub_003fe8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_main_frame_set_view_and_button_input, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #8]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #8]
    str r1, [r0, #176]
    pop {r4, pc}
#endif

@ File offset 0x4028.
.type sub_004028, %function
sub_004028:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_004028, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #2
    bx r2
#endif

@ File offset 0x4038.
.type sub_004038, %function
sub_004038:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x403c.
.type sub_00403c, %function
sub_00403c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_at_00403c_uint32, 0x8c
    .set .Lloc_004078, sub_00403c + 0x3c
    .set .Lloc_0040a0, sub_00403c + 0x64
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_000548
    mov r5, r0
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_004078
    cmp r5, #0
    beq .Lloc_0040a0
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x4078.
.Lloc_004078:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x40a0.
.Lloc_0040a0:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #74
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2
#endif

@ File offset 0x40c8.
.type sub_0040c8, %function
sub_0040c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_main_frame_check_wlan_switch, 0x54
    .set .Lloc_0040f4, sub_0040c8 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_0040f4
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x40f4.
.Lloc_0040f4:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2
#endif

@ File offset 0x411c.
.type sub_00411c, %function
sub_00411c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    bl sub_005ef0
    cmp r0, #0
    bne .Lloc_004188
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    bl sub_005ebc
    cmp r0, #0
    beq .Lloc_004188
    bl import_veneer_000350
    cmp r0, #0
    ldr r0, [r4, #36]
    beq .Lloc_004164
    pop {r4, lr}
    mov r1, #43
    b .Lloc_005ee8

@ File offset 0x4164.
.Lloc_004164:
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4188.
.Lloc_004188:
    pop {r4, pc}

@ File offset 0x418c.
.type sub_00418c, %function
sub_00418c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_0041bc
    bl import_veneer_000550
    cmp r0, #2
    ldr r0, [r4, #36]
    beq .Lloc_0041e4
    pop {r4, lr}
    mov r1, #33
    b .Lloc_005ee8

@ File offset 0x41bc.
.Lloc_0041bc:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x41e4.
.Lloc_0041e4:
    pop {r4, lr}
    mov r1, #34
    b .Lloc_005ee8

@ File offset 0x41f0.
.type sub_0041f0, %function
sub_0041f0:
    ldr r0, [r0, #36]
    mov r1, #3
    b .Lloc_005ee8

@ File offset 0x41fc.
.type sub_0041fc, %function
sub_0041fc:
    ldr r0, [r0, #36]
    mov r1, #36
    b .Lloc_005ee8

@ File offset 0x4208.
.type sub_004208, %function
sub_004208:
    ldr r0, [r0, #36]
    mov r1, #35
    b .Lloc_005ee8

@ File offset 0x4214.
.type sub_004214, %function
sub_004214:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x421c.
.type sub_00421c, %function
sub_00421c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_004290
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #8]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x4290.
.Lloc_004290:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4298.
.Lloc_004298:
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_0042b4
    add r2, r1, #116
    str r1, [r0]
    str r2, [r0, #48]
    pop {r4, pc}

@ File offset 0x42b4.
.Lloc_0042b4:
    .fill 0x4, 1, 0x00

@ File offset 0x42b8.
.type sub_0042b8, %function
sub_0042b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_0042b8, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x42c8.
.type sub_0042c8, %function
sub_0042c8:
    add r1, r0, #48
    ldr r0, [r0, #40]
    ldr r0, [r0, #24]
    str r1, [r0, #168]
    bx lr

@ File offset 0x42dc.
.type sub_0042dc, %function
sub_0042dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_alert_frame_set_view_and_button_input, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #24]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #24]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #24]
    str r1, [r0, #168]
    pop {r4, pc}
#endif

@ File offset 0x431c.
.type sub_00431c, %function
sub_00431c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_alert_frame_check_wlan_switch, 0x40
    .set .Lloc_004358, sub_00431c + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r0, [r0, #88]
    cmp r0, #73
    bne .Lloc_004358
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_004358
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4358.
.Lloc_004358:
    pop {r4, pc}
#endif

@ File offset 0x435c.
.type sub_00435c, %function
sub_00435c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r0, [r0, #88]
    cmp r0, #73
    beq .Lloc_004398
    ldr r0, [r4, #36]
    ldrb r0, [r0, #92]
    cmp r0, #0
    beq .Lloc_004398
    cmp r0, #3
    beq .Lloc_0043b0
    cmp r0, #4
    cmpne r0, #5
    bne .Lloc_0043c8

@ File offset 0x4398.
.Lloc_004398:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x43b0.
.Lloc_0043b0:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x43c8.
.Lloc_0043c8:
    pop {r4, pc}

@ File offset 0x43cc.
.type sub_0043cc, %function
sub_0043cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x43d4.
.type sub_0043d4, %function
sub_0043d4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #36]
    ldr r0, [r0, #88]
    ldr r2, [r4, #40]
    mov r1, r0
    ldr r2, [r2, #24]
    mov r0, r2
    bl sub_00206c
    ldr r0, [r4, #40]
    ldr r0, [r0, #24]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_00444c
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #24]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #24]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x444c.
.Lloc_00444c:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4454.
.Lloc_004454:
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_004470
    add r2, r1, #80
    str r1, [r0]
    str r2, [r0, #48]
    pop {r4, pc}

@ File offset 0x4470.
.Lloc_004470:
    .fill 0x4, 1, 0x00

@ File offset 0x4474.
.type sub_004474, %function
sub_004474:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_004474, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4484.
.type sub_004484, %function
sub_004484:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_004484, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x4488.
.type sub_004488, %function
sub_004488:
    add r1, r0, #48
    ldr r0, [r0, #40]
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    bx lr

@ File offset 0x449c.
.type sub_00449c, %function
sub_00449c:
    sub r0, r0, #48
    mov r0, r0

@ File offset 0x44a4.
.type sub_0044a4, %function
sub_0044a4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    mov r6, r1
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bl import_veneer_000558
    cmp r6, #1
    mov r5, r0
    beq .Lloc_0044f4
    cmp r6, #2
    beq .Lloc_00450c
    cmp r6, #3
    bne .Lloc_0045ac
    cmp r0, #0
    beq .Lloc_004584
    ldr r0, [r4, #36]
    pop {r4, r5, r6, lr}
    mov r1, #31
    b .Lloc_005ee8

@ File offset 0x44f4.
.Lloc_0044f4:
    cmp r0, #0
    beq .Lloc_004584
    ldr r0, [r4, #36]
    pop {r4, r5, r6, lr}
    mov r1, #41
    b .Lloc_005ee8

@ File offset 0x450c.
.Lloc_00450c:
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bl import_veneer_000560
    cmp r0, #0
    nop {0}
    beq .Lloc_00455c
    cmp r5, #0
    bne .Lloc_00454c
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bl import_veneer_000568
    cmp r0, #0
    nop {0}
    beq .Lloc_004584

@ File offset 0x454c.
.Lloc_00454c:
    ldr r0, [r4, #36]
    pop {r4, r5, r6, lr}
    mov r1, #32
    b .Lloc_005ee8

@ File offset 0x455c.
.Lloc_00455c:
    ldr r0, [r4, #36]
    mov r2, #4
    mov r1, #76
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x4584.
.Lloc_004584:
    ldr r0, [r4, #36]
    mov r2, #4
    mov r1, #75
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x45ac.
.Lloc_0045ac:
    pop {r4, r5, r6, pc}

@ File offset 0x45b0.
.type sub_0045b0, %function
sub_0045b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_trade_frame_set_view_and_button_input, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    pop {r4, pc}
#endif

@ File offset 0x45f0.
.type sub_0045f0, %function
sub_0045f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_0045f0, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x4600.
.type sub_004600, %function
sub_004600:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4608.
.type sub_004608, %function
sub_004608:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    mov r1, #2
    ldr r0, [r0, #12]
    bl sub_005914
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_004674
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x4674.
.Lloc_004674:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x467c.
.Lloc_00467c:
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_004698
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #48]
    pop {r4, pc}

@ File offset 0x4698.
.Lloc_004698:
    .fill 0x4, 1, 0x00

@ File offset 0x469c.
.type sub_00469c, %function
sub_00469c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_00469c, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x46ac.
.type sub_0046ac, %function
sub_0046ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0046ac, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x46b0.
.type sub_0046b0, %function
sub_0046b0:
    add r1, r0, #48
    ldr r0, [r0, #40]
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    bx lr

@ File offset 0x46c4.
.type sub_0046c4, %function
sub_0046c4:
    cmp r1, #0
    bne .Lloc_0046d8
    ldr r0, [r0, #36]
    mov r1, #30
    b .Lloc_005ee8

@ File offset 0x46d8.
.Lloc_0046d8:
    bx lr

@ File offset 0x46dc.
.type sub_0046dc, %function
sub_0046dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_ask_end_frame_set_view_and_button_input, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    pop {r4, pc}
#endif

@ File offset 0x471c.
.type sub_00471c, %function
sub_00471c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_00471c, 0x4
#else
    b sub_005f24
#endif

@ File offset 0x4720.
.type sub_004720, %function
sub_004720:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_004720, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x4730.
.type sub_004730, %function
sub_004730:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4738.
.type sub_004738, %function
sub_004738:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl sub_005914
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_0047a4
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x47a4.
.Lloc_0047a4:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x47ac.
.Lloc_0047ac:
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_0047c8
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #48]
    pop {r4, pc}

@ File offset 0x47c8.
.Lloc_0047c8:
    .fill 0x4, 1, 0x00

@ File offset 0x47cc.
.type sub_0047cc, %function
sub_0047cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_0047cc, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x47dc.
.type sub_0047dc, %function
sub_0047dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0047dc, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x47e0.
.type sub_0047e0, %function
sub_0047e0:
    add r1, r0, #48
    ldr r0, [r0, #40]
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    bx lr

@ File offset 0x47f4.
.type sub_0047f4, %function
sub_0047f4:
    cmp r1, #1
    beq .Lloc_004818
    cmp r1, #2
    beq .Lloc_004828
    cmp r1, #3
    bne .Lloc_004834
    ldr r0, [r0, #36]
    mov r1, #46
    b .Lloc_005ee8

@ File offset 0x4818.
.Lloc_004818:
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2

@ File offset 0x4828.
.Lloc_004828:
    ldr r0, [r0, #36]
    mov r1, #45
    b .Lloc_005ee8

@ File offset 0x4834.
.Lloc_004834:
    bx lr

@ File offset 0x4838.
.type sub_004838, %function
sub_004838:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_battle_frame_set_view_and_button_input, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    pop {r4, pc}
#endif

@ File offset 0x4878.
.type sub_004878, %function
sub_004878:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_004878, 0x4
#else
    b sub_005f24
#endif

@ File offset 0x487c.
.type sub_00487c, %function
sub_00487c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_00487c, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x488c.
.type sub_00488c, %function
sub_00488c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4894.
.type sub_004894, %function
sub_004894:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    mov r1, #3
    ldr r0, [r0, #12]
    bl sub_005914
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_004900
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x4900.
.Lloc_004900:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4908.
.Lloc_004908:
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_004924
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #48]
    pop {r4, pc}

@ File offset 0x4924.
.Lloc_004924:
    .fill 0x4, 1, 0x00

@ File offset 0x4928.
.type sub_004928, %function
sub_004928:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_004928, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4938.
.type sub_004938, %function
sub_004938:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_004938, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x493c.
.type sub_00493c, %function
sub_00493c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x4940.
.type sub_004940, %function
sub_004940:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x4944.
.type sub_004944, %function
sub_004944:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_at_004944_uint32, 0x34
    .set .Lloc_004974, sub_004944 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    bl sub_0060f4
    cmp r0, #0
    bne .Lloc_004974
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4974.
.Lloc_004974:
    pop {r4, pc}
#endif

@ File offset 0x4978.
.type sub_004978, %function
sub_004978:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4980.
.type sub_004980, %function
sub_004980:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_004980, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x49b0.
.type sub_0049b0, %function
sub_0049b0:
    push {r4, lr}
    ldr r2, [r0, #8]
    mov r4, r0
    cmp r1, #10
    mov r0, #0
    ldr r2, [r2, #8]
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x49cc.
.Lloc_0049cc:
    pop {r4, pc}

@ File offset 0x49d0.
.Lloc_0049d0:
    .fill 0x4, 1, 0x00

@ File offset 0x49d4.
.Lloc_0049d4:
    .fill 0x4, 1, 0x00

@ File offset 0x49d8.
.Lloc_0049d8:
    .fill 0x4, 1, 0x00

@ File offset 0x49dc.
.Lloc_0049dc:
    .fill 0x4, 1, 0x00

@ File offset 0x49e0.
.Lloc_0049e0:
    .fill 0x4, 1, 0x00

@ File offset 0x49e4.
.Lloc_0049e4:
    .fill 0x4, 1, 0x00

@ File offset 0x49e8.
.Lloc_0049e8:
    .fill 0x4, 1, 0x00

@ File offset 0x49ec.
.Lloc_0049ec:
    .fill 0x4, 1, 0x00

@ File offset 0x49f0.
.Lloc_0049f0:
    .fill 0x4, 1, 0x00

@ File offset 0x49f4.
.Lloc_0049f4:
    .fill 0x4, 1, 0x00

@ File offset 0x49f8.
.type sub_0049f8, %function
sub_0049f8:
    ldr r1, [r2, #8]
    mov r0, #52
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_004298

@ File offset 0x4a20.
.type sub_004a20, %function
sub_004a20:
    ldr r1, [r2, #8]
    mov r0, #52
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0047ac

@ File offset 0x4a48.
.type sub_004a48, %function
sub_004a48:
    ldr r1, [r2, #8]
    mov r0, #52
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_004908

@ File offset 0x4a70.
.type sub_004a70, %function
sub_004a70:
    ldr r1, [r2, #8]
    mov r0, #52
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_005088

@ File offset 0x4a98.
.type sub_004a98, %function
sub_004a98:
    ldr r1, [r2, #8]
    mov r0, #52
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_00467c

@ File offset 0x4ac0.
.type sub_004ac0, %function
sub_004ac0:
    ldr r1, [r2, #8]
    mov r0, #56
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_00633c

@ File offset 0x4ae8.
.type sub_004ae8, %function
sub_004ae8:
    ldr r1, [r2, #8]
    mov r0, #56
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_004ec0

@ File offset 0x4b10.
.type sub_004b10, %function
sub_004b10:
    ldr r1, [r2, #8]
    mov r0, #96
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_006478

@ File offset 0x4b38.
.type sub_004b38, %function
sub_004b38:
    ldr r1, [r2, #8]
    mov r0, #52
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_004454

@ File offset 0x4b60.
.type sub_004b60, %function
sub_004b60:
    ldr r1, [r2, #8]
    mov r0, #48
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0049cc
    ldr r2, [r4, #4]!
    ldr r1, [r4, #4]
    pop {r4, lr}
    mov r0, r0
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_004b9c
    str r1, [r0]
    pop {r4, pc}

@ File offset 0x4b9c.
.Lloc_004b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x4ba0.
.type sub_004ba0, %function
sub_004ba0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_004ba0, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4bb0.
.type sub_004bb0, %function
sub_004bb0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_004bb0, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x4bb4.
.type sub_004bb4, %function
sub_004bb4:
    ldr r1, [r0, #40]
    add r3, r0, #48
    add r2, r0, #52
    ldr r1, [r1, #20]
    str r3, [r1, #168]
    ldr r0, [r0, #40]
    ldr r0, [r0, #12]
    str r2, [r0, #172]
    bx lr

@ File offset 0x4bd8.
.type sub_004bd8, %function
sub_004bd8:
    cmp r1, #0
    bne .Lloc_004bec
    ldr r0, [r0, #36]
    mov r1, #44
    b .Lloc_005ee8

@ File offset 0x4bec.
.Lloc_004bec:
    bx lr

@ File offset 0x4bf0.
.type sub_004bf0, %function
sub_004bf0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_attraction_frame_set_view_and_button_input, 0x70
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #20]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #20]
    str r1, [r0, #168]
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    pop {r4, pc}
#endif

@ File offset 0x4c60.
.type sub_004c60, %function
sub_004c60:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_at_004c60_uint32, 0x34
    .set .Lloc_004c90, sub_004c60 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0001a0
    bl import_veneer_000570
    cmp r0, #0
    beq .Lloc_004c90
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4c90.
.Lloc_004c90:
    pop {r4, pc}
#endif

@ File offset 0x4c94.
.type sub_004c94, %function
sub_004c94:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #20]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_004ce8
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #20]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x4ce8.
.Lloc_004ce8:
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000298

@ File offset 0x4d28.
.type sub_004d28, %function
sub_004d28:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_at_004d28_uint32, 0x98
    .set .Lloc_004dbc, sub_004d28 + 0x94
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #20]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #20]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_004dbc
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000298

@ File offset 0x4dbc.
.Lloc_004dbc:
    pop {r4, pc}
#endif

@ File offset 0x4dc0.
.type sub_004dc0, %function
sub_004dc0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4dc8.
.type sub_004dc8, %function
sub_004dc8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #40]
    mov r1, #6
    ldr r0, [r0, #12]
    bl sub_005914
    ldr r0, [r4, #40]
    ldr r0, [r0, #20]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    bl import_veneer_0001a0
    mov r5, r0
    bl import_veneer_000450
    ldr ip, .Lliteral_004ebc
    mov r3, #0
    mov r6, r3
    umull r0, r1, ip, r0
    ldr r0, [r4, #40]
    lsr r2, r1, #4
    ldr r4, [r0, #20]
    mov r0, r2
    smlal r6, r2, ip, r2
    asr r6, r2, #5
    sub r2, r6, r2, asr #31
    mov r6, r0
    smlal r3, r6, ip, r0
    sub r2, r2, r2, lsl #4
    add r2, r0, r2, lsl #2
    asr r1, r6, #5
    sub r1, r1, r6, asr #31
    mov r0, r4
    bl sub_002eb8
    mov r0, r5
    bl import_veneer_000458
    mov r1, r0
    mov r0, r4
    bl sub_002e28
    mov r1, #0
    mov r0, r4
    bl sub_002e6c
    mov r1, #0
    mov r0, r4
    bl sub_002f30
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x4ebc.
.Lliteral_004ebc:
    .word 0x88888889

@ File offset 0x4ec0.
.Lloc_004ec0:
    push {r4, lr}
    bl sub_005e8c
    ldr r2, .Lloc_004ee4
    add r4, r0, #48
    add r1, r2, #88
    add r3, r2, #100
    str r2, [r0]
    stm r4, {r1, r3}
    pop {r4, pc}

@ File offset 0x4ee4.
.Lloc_004ee4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ee8.
.type sub_004ee8, %function
sub_004ee8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_004ee8, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x4ef8.
.type sub_004ef8, %function
sub_004ef8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_004ef8, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x4efc.
.type sub_004efc, %function
sub_004efc:
    add r1, r0, #48
    ldr r0, [r0, #40]
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    bx lr

@ File offset 0x4f10.
.type sub_004f10, %function
sub_004f10:
    push {r4, lr}
    cmp r1, #4
    mov r4, r0
    beq .Lloc_004f48
    cmp r1, #5
    beq .Lloc_004f58
    cmp r1, #6
    beq .Lloc_004fa4
    cmp r1, #7
    bne .Lloc_004fb4
    ldr r0, [r0, #36]
    pop {r4, lr}
    mov r1, #40
    b .Lloc_005ee8

@ File offset 0x4f48.
.Lloc_004f48:
    ldr r0, [r0, #36]
    pop {r4, lr}
    mov r1, #37
    b .Lloc_005ee8

@ File offset 0x4f58.
.Lloc_004f58:
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bl import_veneer_000578
    cmp r0, #0
    ldr r0, [r4, #36]
    beq .Lloc_004f80
    pop {r4, lr}
    mov r1, #38
    b .Lloc_005ee8

@ File offset 0x4f80.
.Lloc_004f80:
    mov r2, #3
    mov r1, #77
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x4fa4.
.Lloc_004fa4:
    ldr r0, [r0, #36]
    pop {r4, lr}
    mov r1, #39
    b .Lloc_005ee8

@ File offset 0x4fb4.
.Lloc_004fb4:
    pop {r4, pc}

@ File offset 0x4fb8.
.type sub_004fb8, %function
sub_004fb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_battle_rule_frame_set_view_and_button_input, 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    pop {r4, pc}
#endif

@ File offset 0x4ff8.
.type sub_004ff8, %function
sub_004ff8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_004ff8, 0x4
#else
    b sub_005f24
#endif

@ File offset 0x4ffc.
.type sub_004ffc, %function
sub_004ffc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_004ffc, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x500c.
.type sub_00500c, %function
sub_00500c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5014.
.type sub_005014, %function
sub_005014:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    mov r1, #4
    ldr r0, [r0, #12]
    bl sub_005914
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_005080
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x5080.
.Lloc_005080:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x5088.
.Lloc_005088:
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_0050a4
    add r2, r1, #84
    str r1, [r0]
    str r2, [r0, #48]
    pop {r4, pc}

@ File offset 0x50a4.
.Lloc_0050a4:
    .fill 0x4, 1, 0x00

@ File offset 0x50a8.
.type sub_0050a8, %function
sub_0050a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_0050a8, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x50b8.
.type sub_0050b8, %function
sub_0050b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_0050b8, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x50bc.
.type sub_0050bc, %function
sub_0050bc:
    ldr r1, [r0, #40]
    add r3, r0, #48
    add r2, r0, #52
    ldr r1, [r1, #16]
    str r3, [r1, #168]
    ldr r0, [r0, #40]
    ldr r0, [r0, #12]
    str r2, [r0, #172]
    bx lr

@ File offset 0x50e0.
.type sub_0050e0, %function
sub_0050e0:
    cmp r1, #0
    bxne lr
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    sub sp, sp, #60
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r2, #0
    mov r1, #37
    ldr r0, [r0, #12]
    bl sub_0058c8
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl sub_005878
    bl import_veneer_000518
    mov r5, r0
    ldr r1, [r4, #36]
    add r0, sp, #8
    bl sub_005868
    add ip, sp, #8
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #24
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #24
    mov r0, r5
    bl import_veneer_000520
    movs r4, r0
    beq .Lloc_0051b8
    bl import_veneer_000580
    ldr r0, [r0, #36]
    mov r1, r4
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000588
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_000538
    add ip, sp, #8
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #40
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #40
    mov r0, r5
    bl import_veneer_000590

@ File offset 0x51b8.
.Lloc_0051b8:
    add sp, sp, #60
    pop {r4, r5, pc}

@ File offset 0x51c0.
.type sub_0051c0, %function
sub_0051c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_invitation_frame_set_view_and_button_input, 0x70
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #16]
    str r1, [r0, #168]
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    str r1, [r0, #172]
    pop {r4, pc}
#endif

@ File offset 0x5230.
.type sub_005230, %function
sub_005230:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #16]
    bl sub_00393c
    cmp r0, #0
    beq .Lloc_005290
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    mov r0, r4
    pop {r4, lr}
    b .Lloc_005768

@ File offset 0x5290.
.Lloc_005290:
    pop {r4, pc}

@ File offset 0x5294.
.type sub_005294, %function
sub_005294:
    sub r0, r0, #48
    mov r0, r0

@ File offset 0x529c.
.type sub_00529c, %function
sub_00529c:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #36
    mov r4, r0
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_005308
    bl import_veneer_000518
    mov r5, r0
    ldr r1, [r4, #36]
    add r0, sp, #16
    bl sub_005868
    add r6, sp, #16
    ldm r6, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    mov r1, sp
    mov r0, r5
    bl import_veneer_000520
    movs r5, r0
    beq .Lloc_0053a0
    bl import_veneer_000598
    cmp r0, #23
    mov r0, r5
    beq .Lloc_005334
    bl import_veneer_000598
    cmp r0, #16
    beq .Lloc_00536c
    b .Lloc_0053a0

@ File offset 0x5308.
.Lloc_005308:
    ldr r0, [r4, #36]
    mov r2, #5
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    add sp, sp, #36
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    bx r2

@ File offset 0x5334.
.Lloc_005334:
    nop {0}
    bl import_veneer_0005a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0053a0
    mov r0, r5
    bl import_veneer_0005a8
    ldr r5, [r0]
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    cmp r5, r0
    nop {0}
    beq .Lloc_005468
    b .Lloc_0053a0

@ File offset 0x536c.
.Lloc_00536c:
    mov r0, r5
    bl import_veneer_000528
    cmp r0, #0
    nop {0}
    beq .Lloc_0053a0
    mov r0, r5
    bl import_veneer_000530
    ldr r5, [r0, #24]
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    cmp r5, r0
    nop {0}
    beq .Lloc_005468

@ File offset 0x53a0.
.Lloc_0053a0:
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #0
    nop {0}
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl sub_005878
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_005440
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #1
    nop {0}
    bl import_veneer_000298

@ File offset 0x5440.
.Lloc_005440:
    ldr r0, [r4, #40]
    mov r2, #0
    mov r1, #51
    ldr r0, [r0, #12]
    bl sub_0058c8
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    add sp, sp, #36
    pop {r4, r5, r6, r7, lr}
    b .Lloc_005738

@ File offset 0x5468.
.Lloc_005468:
    nop {0}
    bl import_veneer_000548
    mov r5, r0
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bl import_veneer_000558
    mov r6, r0
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bl import_veneer_000578
    mov r7, r0
    ldr r0, [r4, #36]
    ldrb r0, [r0, #68]
    cmp r0, #2
    nop {0}
    beq .Lloc_005534
    cmp r0, #5
    bne .Lloc_00553c
    cmp r5, #0
    beq .Lloc_0054cc
    cmp r6, #0
    beq .Lloc_005500
    b .Lloc_00553c

@ File offset 0x54cc.
.Lloc_0054cc:
    ldr r0, [r4, #36]
    mov r2, #5
    mov r1, #74
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    add sp, sp, #36
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    b .Lloc_005768

@ File offset 0x5500.
.Lloc_005500:
    ldr r0, [r4, #36]
    mov r2, #5
    mov r1, #75
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    add sp, sp, #36
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    b .Lloc_005768

@ File offset 0x5534.
.Lloc_005534:
    cmp r7, #0
    beq .Lloc_005594

@ File offset 0x553c.
.Lloc_00553c:
    ldr r0, [r4, #36]
    mov r1, #42
    strb r1, [r0, #60]
    nop {0}
    nop {0}
    bl import_veneer_000518
    mov r6, r0
    ldr r0, [r4, #36]
    ldr r0, [r0, #64]
    mov r5, r0
    ldr r1, [r4, #36]
    add r0, sp, #16
    bl sub_005868
    add r7, sp, #16
    ldm r7, {r0, r1, r2, r3}
    stm sp, {r0, r1, r2, r3}
    mov r2, r5
    mov r1, sp
    mov r0, r6
    bl import_veneer_0005b0
    add sp, sp, #36
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5594.
.Lloc_005594:
    ldr r0, [r4, #36]
    mov r2, #5
    mov r1, #77
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    add sp, sp, #36
    mov r0, r4
    pop {r4, r5, r6, r7, lr}
    b .Lloc_005768

@ File offset 0x55c8.
.type sub_0055c8, %function
sub_0055c8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #16]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_00561c
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x561c.
.Lloc_00561c:
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    nop {0}
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x566c.
.Lloc_00566c:
    add r0, r0, #176
    b import_veneer_0005b8

@ File offset 0x5674.
.type sub_005674, %function
sub_005674:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    ldr r0, [r0, #16]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_005704
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x5704.
.Lloc_005704:
    ldr r0, [r4, #40]
    mov r2, #0
    mov r1, #36
    ldr r0, [r0, #12]
    bl sub_0058c8
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl sub_005878
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x5738.
.Lloc_005738:
    add r0, r0, #176
    b import_veneer_0005c0

@ File offset 0x5740.
.type sub_005740, %function
sub_005740:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    mov r0, r4
    pop {r4, lr}
    mov r0, r0

@ File offset 0x5768.
.Lloc_005768:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #44
    mov r4, r0
    bl import_veneer_0002b8
    mov r9, r0
    bl import_veneer_000518
    mov r8, r0
    ldr r1, [r4, #36]
    add r0, sp, #24
    bl sub_005868
    add r5, sp, #24
    ldm r5, {r0, r1, r2, r3}
    add r5, sp, #8
    stm r5, {r0, r1, r2, r3}
    add r1, sp, #8
    mov r0, r8
    bl import_veneer_000520
    movs r6, r0
    beq .Lloc_005858
    bl import_veneer_000598
    cmp r0, #23
    mov r0, r6
    beq .Lloc_0057d4
    bl import_veneer_000598
    cmp r0, #16
    beq .Lloc_005804
    b .Lloc_005844

@ File offset 0x57d4.
.Lloc_0057d4:
    nop {0}
    bl import_veneer_0005a8
    ldr r5, [r0]
    mov r0, r8
    bl import_veneer_0005c8
    mov r3, #0
    mov r2, r5
    add r1, sp, #8
    bl import_veneer_0005d0
    nop {0}
    nop {0}
    b .Lloc_005844

@ File offset 0x5804.
.Lloc_005804:
    mov r0, r6
    bl import_veneer_000530
    ldr r0, [r0, #28]
    lsl r0, r0, #18
    lsr r5, r0, #24
    mov r0, r6
    bl import_veneer_000530
    ldr r7, [r0, #24]
    mov r0, r8
    bl import_veneer_0005c8
    mov r1, #1
    stm sp, {r1, r5}
    mov r3, #0
    mov r2, r7
    add r1, sp, #8
    bl import_veneer_0005d8

@ File offset 0x5844.
.Lloc_005844:
    mov r0, r6
    bl import_veneer_0005e0
    mov r1, #0
    mov r0, r9
    bl import_veneer_0005e8

@ File offset 0x5858.
.Lloc_005858:
    ldr r0, [r4, #36]
    bl sub_000770
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5868.
.type sub_005868, %function
sub_005868:
    add r1, r1, #72
    vldmia r1, {s0-s3}
    vstmia r0, {s0-s3}
    bx lr

@ File offset 0x5878.
.type sub_005878, %function
sub_005878:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_005878_uint32, 0x50
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000228
    mov r1, #0
    bl import_veneer_000258
    mov r5, r0
    mov r1, #225
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    mov r1, #222
    mov r0, r5
    bl import_veneer_000260
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r4
    strb r1, [r0, #68]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x58c8.
.type sub_0058c8, %function
sub_0058c8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    add r0, r0, #180
    bl import_veneer_0005f0
    ldr r0, [r4, #168]
    mov r7, #0
    mov r2, r5
    mov r1, #40
    ldr r0, [r0, #48]
    bl import_veneer_000318
    mov r1, r0
    mov r3, r6
    mov r2, r7
    add r0, r4, #180
    bl import_veneer_0003e0
    str r5, [r4, #176]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x5914.
.type sub_005914, %function
sub_005914:
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #340
    mov r6, r1
    ldr r0, [sp, #340]
    bl import_veneer_000228
    mov r1, #0
    str r0, [sp, #332]
    bl import_veneer_000250
    str r0, [sp]
    ldr r0, [sp, #332]
    mov r1, #0
    bl import_veneer_000258
    mov r3, #0
    str r0, [sp, #328]
    ldr r0, [sp, #332]
    mov r2, #226
    mov r1, r3
    bl import_veneer_000340
    mov r3, #0
    ldr r0, [sp, #332]
    mov r2, #227
    mov r1, r3
    bl import_veneer_000340
    mov r3, #0
    ldr r0, [sp, #332]
    mov r2, #232
    mov r1, r3
    bl import_veneer_000340
    mov r8, #0
    cmp r6, #7
    mov r7, #18
    mov fp, #4
    mov r9, #1
    mov sl, #2
    mov r5, r8
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_005cc4

@ File offset 0x59a8.
.Lloc_0059a8:
    .fill 0x4, 1, 0x00

@ File offset 0x59ac.
.Lloc_0059ac:
    .fill 0x4, 1, 0x00

@ File offset 0x59b0.
.Lloc_0059b0:
    .fill 0x4, 1, 0x00

@ File offset 0x59b4.
.Lloc_0059b4:
    .fill 0x4, 1, 0x00

@ File offset 0x59b8.
.Lloc_0059b8:
    .fill 0x4, 1, 0x00

@ File offset 0x59bc.
.Lloc_0059bc:
    .fill 0x4, 1, 0x00

@ File offset 0x59c0.
.Lloc_0059c0:
    .fill 0x4, 1, 0x00

@ File offset 0x59c4.
.type sub_0059c4, %function
sub_0059c4:
    ldr r0, [sp, #328]
    mov r1, #225
    bl import_veneer_000260
    mov r4, r0
    str r0, [sp, #8]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    mov r1, r4
    str r8, [sp, #4]
    bl import_veneer_000268
    mov r2, #17
    add r3, sp, #24
    mov r5, #16
    mov lr, #19
    str r2, [sp, #36]
    str r7, [sp, #32]
    stm r3, {r5, lr}
    add r3, sp, #12
    mov r1, #14
    mov ip, #15
    stm r3, {r0, r1, ip}
    mov r5, #1
    ldrb r1, [r4, #68]
    mov r3, r5
    mov r2, #226
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r4, #68]
    ldr r0, [sp, #332]
    mov r1, #0
    bl import_veneer_000340
    nop {0}
    nop {0}
    b .Lloc_005cc4

@ File offset 0x5a50.
.type sub_005a50, %function
sub_005a50:
    ldr r0, [sp, #328]
    mov r1, #228
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #8]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    str r9, [sp, #4]
    bl import_veneer_000268
    add r3, sp, #12
    mov r1, #20
    mov r2, #21
    mov ip, #22
    stm r3, {r0, r1, r2, ip}
    add r0, sp, #28
    mov r4, #25
    mov r5, #24
    mov r7, #23
    stm r0, {r4, r5, r7}
    mov r1, #229
    ldr r0, [sp, #328]
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #44]
    str sl, [sp, #40]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    bl import_veneer_000268
    add r3, sp, #56
    mov r1, #27
    mov ip, #28
    stm r3, {r1, ip}
    add r3, sp, #48
    mov r2, #26
    stm r3, {r0, r2}
    add r0, sp, #64
    mov r4, #31
    mov r5, #30
    mov r7, #29
    stm r0, {r4, r5, r7}
    mov r1, #230
    ldr r0, [sp, #328]
    bl import_veneer_000260
    mov r1, r0
    mov r0, #3
    strd r0, [sp, #76]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    bl import_veneer_000268
    add r3, sp, #100
    mov r4, #37
    mov r5, #36
    mov r7, #35
    stm r3, {r4, r5, r7}
    add r4, sp, #84
    mov r1, #32
    mov r2, #33
    mov ip, #34
    stm r4, {r0, r1, r2, ip}
    mov r5, #3
    mov r3, #1
    ldr r0, [sp, #332]
    mov r2, #227
    mov r1, #0
    bl import_veneer_000340
    nop {0}
    nop {0}
    b .Lloc_005cc4

@ File offset 0x5b6c.
.type sub_005b6c, %function
sub_005b6c:
    ldr r0, [sp, #328]
    mov r1, #233
    bl import_veneer_000260
    mov r1, r0
    str r0, [sp, #8]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    str fp, [sp, #4]
    bl import_veneer_000268
    add r3, sp, #12
    mov r1, #43
    mov r2, #44
    mov ip, #45
    stm r3, {r0, r1, r2, ip}
    add r0, sp, #28
    mov r4, #48
    mov r5, #47
    mov r7, #46
    stm r0, {r4, r5, r7}
    mov r1, #234
    ldr r0, [sp, #328]
    bl import_veneer_000260
    mov r1, r0
    mov r0, #5
    strd r0, [sp, #40]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    bl import_veneer_000268
    add r3, sp, #48
    mov r1, #49
    mov r2, #50
    mov ip, #51
    stm r3, {r0, r1, r2, ip}
    add r0, sp, #64
    mov r4, #54
    mov r5, #53
    mov r7, #52
    stm r0, {r4, r5, r7}
    mov r1, #235
    ldr r0, [sp, #328]
    bl import_veneer_000260
    mov r1, r0
    mov r0, #6
    strd r0, [sp, #76]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    bl import_veneer_000268
    add r3, sp, #84
    mov r1, #55
    mov r2, #56
    mov ip, #57
    stm r3, {r0, r1, r2, ip}
    add r0, sp, #100
    mov r4, #60
    mov r5, #59
    mov r7, #58
    stm r0, {r4, r5, r7}
    mov r1, #237
    ldr r0, [sp, #328]
    bl import_veneer_000260
    mov r1, r0
    mov r0, #7
    strd r0, [sp, #112]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #90
    bl import_veneer_000268
    add r3, sp, #136
    mov r4, #71
    mov r5, #70
    mov r7, #69
    stm r3, {r4, r5, r7}
    add r4, sp, #120
    mov r1, #66
    mov r2, #67
    mov ip, #68
    stm r4, {r0, r1, r2, ip}
    mov r5, #4
    mov r3, #1
    ldr r0, [sp, #332]
    mov r2, #232
    mov r1, #0
    bl import_veneer_000340

@ File offset 0x5cc4.
.Lloc_005cc4:
    ldr r0, [sp, #328]
    mov r1, #222
    bl import_veneer_000260
    mov r7, r0
    add r1, r5, r5, lsl #3
    add r0, sp, #4
    mov ip, #8
    add r4, r0, r1, lsl #2
    str ip, [r0, r1, lsl #2]
    str r7, [r4, #4]
    ldr r0, [sp, #328]
    ldr r3, [sp]
    mov r2, #1
    mov r1, r7
    bl import_veneer_000268
    add r3, r4, #8
    mov r2, #3
    stm r3, {r0, r8}
    add r3, r4, #24
    str r2, [r4, #32]
    mov r1, #5
    add r4, r4, #16
    stm r3, {r1, fp}
    add r0, r5, #1
    stm r4, {r9, sl}
    and r0, r0, #255
    ldrb r1, [r7, #68]
    add r3, sp, #4
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r7, #68]
    ldr r1, [sp, #340]
    ldr r2, [sp, #328]
    ldr r1, [r1, #168]
    str r0, [sp]
    ldr r0, [sp, #340]
    ldr r1, [r1, #8]
    bl import_veneer_0005f8
    ldr r0, [sp, #340]
    nop {0}
    bl import_veneer_000290
    mov r1, #0
    nop {0}
    bl import_veneer_000298
    ldr r0, [sp, #340]
    nop {0}
    bl import_veneer_000290
    ldr r2, .Lliteral_005e7c
    cmp r6, #7
    mov r4, r0
    ldrcc pc, [pc, r6, lsl #2]
    b .Lloc_005e24

@ File offset 0x5d94.
.Lloc_005d94:
    .fill 0x4, 1, 0x00

@ File offset 0x5d98.
.Lloc_005d98:
    .fill 0x4, 1, 0x00

@ File offset 0x5d9c.
.Lloc_005d9c:
    .fill 0x4, 1, 0x00

@ File offset 0x5da0.
.Lloc_005da0:
    .fill 0x4, 1, 0x00

@ File offset 0x5da4.
.Lloc_005da4:
    .fill 0x4, 1, 0x00

@ File offset 0x5da8.
.Lloc_005da8:
    .fill 0x4, 1, 0x00

@ File offset 0x5dac.
.Lloc_005dac:
    .fill 0x4, 1, 0x00

@ File offset 0x5db0.
.type sub_005db0, %function
sub_005db0:
    mov r1, #0
    b .Lloc_005de0

@ File offset 0x5db8.
.type sub_005db8, %function
sub_005db8:
    mov r5, r2
    mov r1, #1
    bl import_veneer_0002a0
    mov r2, r5
    mov r1, #2
    mov r0, r4
    bl import_veneer_0002a0
    mov r2, r5
    mov r1, #3
    mov r0, r4

@ File offset 0x5de0.
.Lloc_005de0:
    bl import_veneer_0002a0
    b .Lloc_005e24

@ File offset 0x5de8.
.type sub_005de8, %function
sub_005de8:
    mov r5, r2
    mov r1, #4
    bl import_veneer_0002a0
    mov r2, r5
    mov r1, #5
    mov r0, r4
    bl import_veneer_0002a0
    mov r2, r5
    mov r1, #6
    mov r0, r4
    bl import_veneer_0002a0
    mov r2, r5
    mov r1, #7
    mov r0, r4
    bl import_veneer_0002a0

@ File offset 0x5e24.
.Lloc_005e24:
    ldr r2, .Lliteral_005e80
    mov r1, #8
    mov r0, r4
    bl import_veneer_0002a0
    ldr r0, [sp, #340]
    nop {0}
    bl import_veneer_000290
    mov r3, #0
    mov r4, r0
    mov r2, #128
    mov r1, r3
    bl import_veneer_0002a8
    mov r3, #0
    mov r2, #64
    mov r1, #8
    mov r0, r4
    bl import_veneer_0002a8
    ldr r0, [sp, #340]
    add sp, sp, #348
    mov r1, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b .Lloc_002368

@ File offset 0x5e7c.
.Lliteral_005e7c:
    .word 0x00050006

@ File offset 0x5e80.
.Lliteral_005e80:
    .word 0x00050007

@ File offset 0x5e84.
.type sub_005e84, %function
sub_005e84:
    mov r0, r0

@ File offset 0x5e88.
.type sub_005e88, %function
sub_005e88:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_005e88, 0x4
#else
    b import_veneer_000540
#endif

@ File offset 0x5e8c.
.type sub_005e8c, %function
sub_005e8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_and_return_at_005e8c_uint32, 0x30
    .set .Lloc_005eb8, sub_005e8c + 0x2c
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    bl import_veneer_000600
    ldr r1, .Lloc_005eb8
    str r1, [r0]
    strd r4, [r0, #36]
    ldr r1, [r4, #8]
    ldr r1, [r1, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x5eb8.
.Lloc_005eb8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5ebc.
.type sub_005ebc, %function
sub_005ebc:
    ldrb r0, [r0, #184]
    cmp r0, #0
    mov r0, #0
    movne r0, #1
    bx lr

@ File offset 0x5ed0.
.type sub_005ed0, %function
sub_005ed0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_set_word_58_and_byte_5c, 12
#else
    str r1, [r0, #88]
    strb r2, [r0, #92]
    bx lr
#endif

@ File offset 0x5edc.
.type sub_005edc, %function
sub_005edc:
    ldr r0, [r0, #36]
    mov r1, #5
    mov r0, r0

@ File offset 0x5ee8.
.Lloc_005ee8:
    strb r1, [r0, #60]
    bx lr

@ File offset 0x5ef0.
.type sub_005ef0, %function
sub_005ef0:
    push {r4, lr}
    bl import_veneer_000580
    ldr r0, [r0, #44]
    cmp r0, #0
    beq .Lloc_005f18
    mov r1, #0
    bl import_veneer_000608
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_005f1c

@ File offset 0x5f18.
.Lloc_005f18:
    mov r0, #0

@ File offset 0x5f1c.
.Lloc_005f1c:
    pop {r4, pc}

@ File offset 0x5f20.
.type sub_005f20, %function
sub_005f20:
    mov r0, r0

@ File offset 0x5f24.
.type sub_005f24, %function
sub_005f24:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    bl sub_0060f4
    cmp r0, #0
    bne sub_005f4c
    mov r0, r4
    bl sub_003ec8
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x5f4c.
.type sub_005f4c, %function
sub_005f4c:
    pop {r4, pc}

@ File offset 0x5f50.
.Lloc_005f50:
    .fill 0x4, 1, 0x00

@ File offset 0x5f54.
.Lloc_005f54:
    .fill 0x4, 1, 0x00

@ File offset 0x5f58.
.Lloc_005f58:
    .fill 0x4, 1, 0x00

@ File offset 0x5f5c.
.Lloc_005f5c:
    .fill 0x4, 1, 0x00

@ File offset 0x5f60.
.Lloc_005f60:
    .fill 0x4, 1, 0x00

@ File offset 0x5f64.
.Lloc_005f64:
    .fill 0x4, 1, 0x00

@ File offset 0x5f68.
.type sub_005f68, %function
sub_005f68:
    ldr r0, [r4]
    mov r1, #255
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x5f80.
.type sub_005f80, %function
sub_005f80:
    mov r0, r0

@ File offset 0x5f84.
.type sub_005f84, %function
sub_005f84:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r6, r0
    mov r1, #0
    bl import_veneer_000250
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp]
    mov r0, r6
    bl import_veneer_000258
    mov r5, r0
    mov r1, #197
    bl import_veneer_000260
    mov r1, r0
    mov r3, sp
    mov r2, #100
    mov r0, r5
    bl import_veneer_000360
    mov r5, r0
    ldrb r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_006000
    bl import_veneer_000550
    cmp r0, #2
    beq .Lloc_00601c
    mov r2, #0
    mov r1, r5
    mov r0, r6
    bl import_veneer_000368
    b .Lloc_00602c

@ File offset 0x6000.
.Lloc_006000:
    mov r2, #23
    mov r1, r5
    mov r0, r6
    bl import_veneer_000368
    nop {0}
    nop {0}
    b .Lloc_00602c

@ File offset 0x601c.
.Lloc_00601c:
    mov r2, #1
    mov r1, r5
    mov r0, r6
    bl import_veneer_000368

@ File offset 0x602c.
.Lloc_00602c:
    mov r0, sp
    bl import_veneer_000370
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x6038.
.type sub_006038, %function
sub_006038:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r1, #0
    bl sub_001024
    ldr r0, [r4, #80]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x6058.
.type sub_006058, %function
sub_006058:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00607c
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2

@ File offset 0x607c.
.Lloc_00607c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_006098
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2

@ File offset 0x6098.
.Lloc_006098:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0060b4
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2

@ File offset 0x60b4.
.Lloc_0060b4:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0060d0
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2

@ File offset 0x60d0.
.Lloc_0060d0:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_0060f0
    ldr r1, [r0]
    ldr r2, [r1, #60]
    pop {r4, lr}
    mov r1, #0
    bx r2

@ File offset 0x60f0.
.Lloc_0060f0:
    pop {r4, pc}

@ File offset 0x60f4.
.type sub_0060f4, %function
sub_0060f4:
    push {r4, lr}
    bl import_veneer_000580
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_006128
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_000610
    ldrh r0, [r0]
    cmp r0, #5
    movcc r0, #1
    movcs r0, #0
    pop {r4, pc}

@ File offset 0x6128.
.Lliteral_006128:
    .word 0x000040a2

@ File offset 0x612c.
.type sub_00612c, %function
sub_00612c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_00612c, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x613c.
.type sub_00613c, %function
sub_00613c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    mov r0, r4
    pop {r4, lr}
    b .Lloc_005768

@ File offset 0x6164.
.type sub_006164, %function
sub_006164:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x616c.
.type sub_00616c, %function
sub_00616c:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    sub sp, sp, #244
    bl sub_006058
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl sub_005914
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_0061dc
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x61dc.
.Lloc_0061dc:
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    nop {0}
    bl import_veneer_000298
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #1
    bne .Lloc_00623c
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000348

@ File offset 0x623c.
.Lloc_00623c:
    nop {0}
    bl import_veneer_000518
    mov r5, r0
    ldr r1, [r4, #36]
    mov r0, sp
    bl sub_005868
    ldm sp, {r0, r1, r2, r3}
    add ip, sp, #208
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #208
    mov r0, r5
    bl import_veneer_000520
    movs r5, r0
    nop {0}
    beq .Lloc_006314
    mov r0, sp
    bl import_veneer_000618
    mov r0, r5
    nop {0}
    bl import_veneer_000620
    mov r1, r0
    ldr r2, [r4, #44]
    add r0, sp, #224
    bl import_veneer_000628
    add r1, sp, #224
    mov r0, sp
    bl import_veneer_000630
    mov r0, r5
    nop {0}
    bl import_veneer_000638
    and r1, r0, #255
    mov r0, sp
    bl import_veneer_000640
    ldr r0, [r4, #36]
    nop {0}
    ldrb r0, [r0, #68]
    ldr r2, [r4, #40]
    mov r1, r0
    ldr r3, [r2, #16]
    mov r2, sp
    mov r0, r3
    bl sub_0036cc
    add r0, sp, #224
    nop {0}
    bl import_veneer_000648
    mov r0, sp
    nop {0}
    bl import_veneer_000650

@ File offset 0x62fc.
.Lloc_0062fc:
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl sub_003614
    add sp, sp, #244
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x6314.
.Lloc_006314:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0002e0
    nop {0}
    nop {0}
    b .Lloc_0062fc

@ File offset 0x6334.
.type sub_006334, %function
sub_006334:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6338.
.type sub_006338, %function
sub_006338:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x633c.
.Lloc_00633c:
    push {r4, lr}
    bl sub_005e8c
    ldr r2, .Lloc_006360
    add r4, r0, #48
    add r1, r2, #104
    add r3, r2, #124
    str r2, [r0]
    stm r4, {r1, r3}
    pop {r4, pc}

@ File offset 0x6360.
.Lloc_006360:
    .fill 0x4, 1, 0x00

@ File offset 0x6364.
.type sub_006364, %function
sub_006364:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_release_result_at_006364, 0x10
#else
    push {r4, lr}
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x6374.
.type sub_006374, %function
sub_006374:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_at_006374, 0x4
#else
    b sub_005e88
#endif

@ File offset 0x6378.
.type sub_006378, %function
sub_006378:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_0001a0
    mov r5, r0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0063d4
    cmp r0, #1
    bne .Lloc_0063d0
    mov r0, r5
    bl import_veneer_000658
    cmp r0, #0
    beq .Lloc_0063d0
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x63d0.
.Lloc_0063d0:
    pop {r4, r5, r6, pc}

@ File offset 0x63d4.
.Lloc_0063d4:
    mov r1, #0
    add r0, r4, #48
    bl import_veneer_000488
    cmp r0, #0
    nop {0}
    beq .Lloc_0063d0
    mov r0, r5
    bl import_veneer_000660
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x6404.
.type sub_006404, %function
sub_006404:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_at_006404_uint32, 0x74
    .set .Lliteral_006474, sub_006404 + 0x70
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_006058
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl sub_005914
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl sub_005878
    ldr r0, [r4, #40]
    mov r2, #1
    mov r1, #54
    ldr r0, [r0, #12]
    bl sub_0058c8
    ldr r1, .Lliteral_006474
    add r0, r4, #48
    bl import_veneer_000470
    mov r0, #1
    pop {r4, pc}

@ File offset 0x6474.
.Lliteral_006474:
    .word 0x000005dc
#endif

@ File offset 0x6478.
.Lloc_006478:
    push {r4, lr}
    bl sub_005e8c
    ldr r1, .Lloc_006494
    str r1, [r0], #48
    bl import_veneer_000490
    sub r0, r0, #48
    pop {r4, pc}

@ File offset 0x6494.
.Lloc_006494:
    .fill 0x4, 1, 0x00

@ File offset 0x6498.
.type sub_006498, %function
sub_006498:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_sequence_at_006498_uint32, 0x24
    .set .Lloc_0064b8, sub_006498 + 0x20
#else
    ldr r1, .Lloc_0064b8
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_000498
    sub r0, r0, #48
    bl sub_005e88
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x64b8.
.Lloc_0064b8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x64bc.
.type sub_0064bc, %function
sub_0064bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_call_and_return_at_0064bc_uint32, 0x20
    .set .Lloc_0064d8, sub_0064bc + 0x1c
#else
    ldr r1, .Lloc_0064d8
    push {r4, lr}
    str r1, [r0], #48
    bl import_veneer_000498
    pop {r4, lr}
    sub r0, r0, #48
    b sub_005e88

@ File offset 0x64d8.
.Lloc_0064d8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x64dc.
.type sub_0064dc, %function
sub_0064dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x64e0.
.type sub_0064e0, %function
sub_0064e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x64e4.
.type sub_0064e4, %function
sub_0064e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x64ec.
.type sub_0064ec, %function
sub_0064ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x64f0.
.type sub_0064f0, %function
sub_0064f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x64f4.
.type sub_0064f4, %function
sub_0064f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x64fc.
.type sub_0064fc, %function
sub_0064fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6504.
.type sub_006504, %function
sub_006504:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6508.
.type sub_006508, %function
sub_006508:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x650c.
.type sub_00650c, %function
sub_00650c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6510.
.type sub_006510, %function
sub_006510:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6514.
.type sub_006514, %function
sub_006514:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6518.
.type sub_006518, %function
sub_006518:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6520.
.type sub_006520, %function
sub_006520:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6528.
.type sub_006528, %function
sub_006528:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x652c.
.type sub_00652c, %function
sub_00652c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6530.
.type sub_006530, %function
sub_006530:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6534.
.type sub_006534, %function
sub_006534:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6538.
.type sub_006538, %function
sub_006538:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x653c.
.type sub_00653c, %function
sub_00653c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6544.
.type sub_006544, %function
sub_006544:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x654c.
.type sub_00654c, %function
sub_00654c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6550.
.type sub_006550, %function
sub_006550:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6554.
.type sub_006554, %function
sub_006554:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x6558.
.type sub_006558, %function
sub_006558:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6560.
.type sub_006560, %function
sub_006560:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6568.
.type sub_006568, %function
sub_006568:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x658c.
.type sub_00658c, %function
sub_00658c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x6594.
.type sub_006594, %function
sub_006594:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x659c.
.type sub_00659c, %function
sub_00659c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x65a4.
.type sub_0065a4, %function
sub_0065a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x65ac.
.type sub_0065ac, %function
sub_0065ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x65b4.
.type sub_0065b4, %function
sub_0065b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x65bc.
.type sub_0065bc, %function
sub_0065bc:
    ldr r0, [r0, #36]
    mov r0, r0
    ldrb r0, [r0, #60]
    bx lr

@ File offset 0x65cc.
.type sub_0065cc, %function
sub_0065cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_0_at_0064fc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x65d4.
.type sub_0065d4, %function
sub_0065d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x65dc.
.type sub_0065dc, %function
sub_0065dc:
    push {r4, lr}
    ldr r0, [r0, #8]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_006608
    cmp r1, #0
    bne .Lloc_006604
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x6604.
.Lloc_006604:
    mov r0, #0

@ File offset 0x6608.
.Lloc_006608:
    pop {r4, pc}

@ File offset 0x660c.
.type sub_00660c, %function
sub_00660c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6614.
.type sub_006614, %function
sub_006614:
    push {r4, lr}
    ldr r0, [r0, #8]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_006640
    cmp r1, #0
    bne .Lloc_00663c
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1

@ File offset 0x663c.
.Lloc_00663c:
    mov r0, #0

@ File offset 0x6640.
.Lloc_006640:
    pop {r4, pc}

@ File offset 0x6644.
.type sub_006644, %function
sub_006644:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_return_1_at_000688, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x664c.
.type sub_00664c, %function
sub_00664c:
    push {r4, lr}
    ldr r0, [r0, #8]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0066a4
    cmp r1, #0
    beq .Lloc_00668c
    cmp r1, #1
    ldreq r1, [r0]
    ldreq r1, [r1, #8]
    beq .Lloc_00669c
    cmp r1, #2
    ldreq r1, [r0]
    ldreq r1, [r1, #4]
    beq .Lloc_00669c
    b .Lloc_0066a0

@ File offset 0x668c.
.Lloc_00668c:
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    b .Lloc_0066a0

@ File offset 0x669c.
.Lloc_00669c:
    blx r1

@ File offset 0x66a0.
.Lloc_0066a0:
    mov r0, #0

@ File offset 0x66a4.
.Lloc_0066a4:
    pop {r4, pc}

@ File offset 0x66a8.
.type sub_0066a8, %function
sub_0066a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_adjusted_at_0066a8, 0x8
#else
    sub r0, r0, #164
    b sub_005f84
#endif

@ File offset 0x66b0.
.type sub_0066b0, %function
sub_0066b0:
    ldr r2, .Lloc_0066e4
    push {r4, lr}
    sub r4, r0, #4
    str r2, [r0, #-164]
    add r1, r2, #104
    add r3, r2, #140
    add r0, r0, #16
    stm r4, {r1, r3}
    bl import_veneer_000418
    sub r0, r0, #180
    bl import_veneer_000248
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x66e4.
.Lloc_0066e4:
    .fill 0x4, 1, 0x00

@ File offset 0x66e8.
.type sub_0066e8, %function
sub_0066e8:
    ldr r2, .Lloc_006718
    push {r4, lr}
    sub r4, r0, #4
    str r2, [r0, #-164]
    add r1, r2, #104
    add r3, r2, #140
    add r0, r0, #16
    stm r4, {r1, r3}
    bl import_veneer_000418
    pop {r4, lr}
    sub r0, r0, #180
    b import_veneer_000248

@ File offset 0x6718.
.Lloc_006718:
    .fill 0x4, 1, 0x00

@ File offset 0x671c.
.type sub_00671c, %function
sub_00671c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_adjusted_at_00671c, 0x8
#else
    sub r0, r0, #168
    b sub_005f84
#endif

@ File offset 0x6724.
.type sub_006724, %function
sub_006724:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_forward_adjusted_at_006724, 0x8
#else
    sub r0, r0, #168
    b sub_005f84
#endif

@ File offset 0x672c.
.type sub_00672c, %function
sub_00672c:
    ldr r0, [r0, #-12]
    mov r1, #5
    b .Lloc_005ee8

@ File offset 0x6738.
.type sub_006738, %function
sub_006738:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_006738, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #2
    bx r2
#endif

@ File offset 0x6748.
.type sub_006748, %function
sub_006748:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_empty_callback_at_0006a0, 4
#else
    bx lr
#endif

@ File offset 0x674c.
.type sub_00674c, %function
sub_00674c:
    push {r4, r5, r6, lr}
    sub r4, r0, #48
    bl import_veneer_000548
    mov r5, r0
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_006788
    cmp r5, #0
    beq .Lloc_0067b0
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x6788.
.Lloc_006788:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x67b0.
.Lloc_0067b0:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #74
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x67d8.
.type sub_0067d8, %function
sub_0067d8:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_006804
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x6804.
.Lloc_006804:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x682c.
.type sub_00682c, %function
sub_00682c:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-12]
    bl sub_005ef0
    cmp r0, #0
    bne .Lloc_006898
    ldr r0, [r4, #40]
    ldr r0, [r0, #8]
    bl sub_005ebc
    cmp r0, #0
    beq .Lloc_006898
    bl import_veneer_000350
    cmp r0, #0
    ldr r0, [r4, #36]
    beq .Lloc_006874
    pop {r4, lr}
    mov r1, #43
    b .Lloc_005ee8

@ File offset 0x6874.
.Lloc_006874:
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x6898.
.Lloc_006898:
    pop {r4, pc}

@ File offset 0x689c.
.type sub_00689c, %function
sub_00689c:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000350
    cmp r0, #0
    beq .Lloc_0068cc
    bl import_veneer_000550
    cmp r0, #2
    ldr r0, [r4, #36]
    beq .Lloc_0068f4
    pop {r4, lr}
    mov r1, #33
    b .Lloc_005ee8

@ File offset 0x68cc.
.Lloc_0068cc:
    ldr r0, [r4, #36]
    mov r2, #0
    mov r1, #73
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #3
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x68f4.
.Lloc_0068f4:
    pop {r4, lr}
    mov r1, #34
    b .Lloc_005ee8

@ File offset 0x6900.
.type sub_006900, %function
sub_006900:
    ldr r0, [r0, #-12]
    mov r1, #3
    b .Lloc_005ee8

@ File offset 0x690c.
.type sub_00690c, %function
sub_00690c:
    ldr r0, [r0, #-12]
    mov r1, #36
    b .Lloc_005ee8

@ File offset 0x6918.
.type sub_006918, %function
sub_006918:
    ldr r0, [r0, #-12]
    mov r1, #35
    b .Lloc_005ee8

@ File offset 0x6924.
.type sub_006924, %function
sub_006924:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-12]
    ldr r0, [r0, #88]
    cmp r0, #73
    beq .Lloc_006960
    ldr r0, [r4, #36]
    ldrb r0, [r0, #92]
    cmp r0, #0
    beq .Lloc_006960
    cmp r0, #3
    beq .Lloc_006978
    cmp r0, #4
    cmpne r0, #5
    bne .Lloc_006990

@ File offset 0x6960.
.Lloc_006960:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x6978.
.Lloc_006978:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x6990.
.Lloc_006990:
    pop {r4, pc}

@ File offset 0x6994.
.type sub_006994, %function
sub_006994:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_006994, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x69a4.
.type sub_0069a4, %function
sub_0069a4:
    cmp r1, #0
    sub r0, r0, #48
    bne .Lloc_0069bc
    ldr r0, [r0, #36]
    mov r1, #30
    b .Lloc_005ee8

@ File offset 0x69bc.
.Lloc_0069bc:
    bx lr

@ File offset 0x69c0.
.type sub_0069c0, %function
sub_0069c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_0069c0, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x69d0.
.type sub_0069d0, %function
sub_0069d0:
    cmp r1, #1
    sub r0, r0, #48
    beq .Lloc_0069f8
    cmp r1, #2
    beq .Lloc_006a08
    cmp r1, #3
    bne .Lloc_006a14
    ldr r0, [r0, #36]
    mov r1, #46
    b .Lloc_005ee8

@ File offset 0x69f8.
.Lloc_0069f8:
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2

@ File offset 0x6a08.
.Lloc_006a08:
    ldr r0, [r0, #36]
    mov r1, #45
    b .Lloc_005ee8

@ File offset 0x6a14.
.Lloc_006a14:
    bx lr

@ File offset 0x6a18.
.type sub_006a18, %function
sub_006a18:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_006a18, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x6a28.
.type sub_006a28, %function
sub_006a28:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-8]
    ldr r0, [r0, #20]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #20]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_006abc
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000298

@ File offset 0x6abc.
.Lloc_006abc:
    pop {r4, pc}

@ File offset 0x6ac0.
.type sub_006ac0, %function
sub_006ac0:
    push {r4, lr}
    cmp r1, #4
    sub r4, r0, #48
    beq .Lloc_006af8
    cmp r1, #5
    beq .Lloc_006b08
    cmp r1, #6
    beq .Lloc_006b54
    cmp r1, #7
    bne .Lloc_006b64
    ldr r0, [r4, #36]
    pop {r4, lr}
    mov r1, #40
    b .Lloc_005ee8

@ File offset 0x6af8.
.Lloc_006af8:
    ldr r0, [r4, #36]
    pop {r4, lr}
    mov r1, #37
    b .Lloc_005ee8

@ File offset 0x6b08.
.Lloc_006b08:
    ldr r0, [r4, #36]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    bl import_veneer_000578
    cmp r0, #0
    ldr r0, [r4, #36]
    beq .Lloc_006b30
    pop {r4, lr}
    mov r1, #38
    b .Lloc_005ee8

@ File offset 0x6b30.
.Lloc_006b30:
    mov r2, #3
    mov r1, #77
    bl sub_005ed0
    ldr r0, [r4]
    mov r1, #2
    ldr r2, [r0, #36]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x6b54.
.Lloc_006b54:
    ldr r0, [r4, #36]
    pop {r4, lr}
    mov r1, #39
    b .Lloc_005ee8

@ File offset 0x6b64.
.Lloc_006b64:
    pop {r4, pc}

@ File offset 0x6b68.
.type sub_006b68, %function
sub_006b68:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_006b68, 0x10
#else
    ldr r1, [r0, #-48]!
    ldr r2, [r1, #36]
    mov r1, #1
    bx r2
#endif

@ File offset 0x6b78.
.type sub_006b78, %function
sub_006b78:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-48]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    mov r0, r4
    pop {r4, lr}
    b .Lloc_005768

@ File offset 0x6ba0.
.type sub_006ba0, %function
sub_006ba0:
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #-8]
    ldr r0, [r0, #16]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_006c30
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x6c30.
.Lloc_006c30:
    ldr r0, [r4, #40]
    mov r2, #0
    mov r1, #36
    ldr r0, [r0, #12]
    bl sub_0058c8
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl sub_005878
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    pop {r4, lr}
    b .Lloc_005738

@ File offset 0x6c64.
.type sub_006c64, %function
sub_006c64:
    cmp r1, #0
    sub r0, r0, #52
    bne .Lloc_006c7c
    ldr r0, [r0, #36]
    mov r1, #44
    b .Lloc_005ee8

@ File offset 0x6c7c.
.Lloc_006c7c:
    bx lr

@ File offset 0x6c80.
.type sub_006c80, %function
sub_006c80:
    push {r4, lr}
    sub r4, r0, #52
    ldr r0, [r0, #-12]
    ldr r0, [r0, #20]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_006cd4
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #20]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x6cd4.
.Lloc_006cd4:
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000298

@ File offset 0x6d14.
.type sub_006d14, %function
sub_006d14:
    push {r4, r5, lr}
    cmp r1, #0
    sub sp, sp, #60
    sub r4, r0, #52
    bne .Lloc_006dec
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    bl import_veneer_000298
    ldr r0, [r4, #40]
    mov r2, #0
    mov r1, #37
    ldr r0, [r0, #12]
    bl sub_0058c8
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl sub_005878
    bl import_veneer_000518
    mov r5, r0
    ldr r1, [r4, #36]
    add r0, sp, #8
    bl sub_005868
    add ip, sp, #8
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #24
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #24
    mov r0, r5
    bl import_veneer_000520
    movs r4, r0
    beq .Lloc_006dec
    bl import_veneer_000580
    ldr r0, [r0, #36]
    mov r1, r4
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000588
    mov r1, r4
    add r0, sp, #8
    bl import_veneer_000538
    add ip, sp, #8
    ldm ip, {r0, r1, r2, r3}
    add ip, sp, #40
    stm ip, {r0, r1, r2, r3}
    add r1, sp, #40
    mov r0, r5
    bl import_veneer_000590

@ File offset 0x6dec.
.Lloc_006dec:
    add sp, sp, #60
    pop {r4, r5, pc}

@ File offset 0x6df4.
.type sub_006df4, %function
sub_006df4:
    push {r4, lr}
    sub r4, r0, #52
    ldr r0, [r0, #-12]
    ldr r0, [r0, #16]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #36]
    ldrb r0, [r0, #36]
    cmp r0, #0
    bne .Lloc_006e48
    ldr r0, [r4, #40]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    bl import_veneer_000290
    mov r1, #1
    bl import_veneer_000298

@ File offset 0x6e48.
.Lloc_006e48:
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #40]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000348
    ldr r0, [r4, #40]
    ldr r0, [r0, #12]
    bl import_veneer_000290
    mov r1, #0
    nop {0}
    bl import_veneer_000298
    ldr r0, [r4, #40]
    ldr r0, [r0, #16]
    pop {r4, lr}
    b .Lloc_00566c

@ File offset 0x6e98.
.type sub_006e98, %function
sub_006e98:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_indirect_dispatch_value_at_006e98, 0x10
#else
    ldr r1, [r0, #-52]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x6ea8.
.type sub_006ea8, %function
sub_006ea8:
    push {r4, lr}
    sub r4, r0, #52
    ldr r0, [r0, #-52]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    mov r0, r4
    pop {r4, lr}
    b .Lloc_005768

@ File offset 0x6ed0.
.type sub_006ed0, %function
sub_006ed0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_006ed0, 0x2c0
    .set .Lloc_006f34, sub_006ed0 + 0x64
    .set .Lloc_006f64, sub_006ed0 + 0x94
    .set .Lloc_006f8c, sub_006ed0 + 0xbc
    .set .Lloc_006fe0, sub_006ed0 + 0x110
    .set .Lloc_007010, sub_006ed0 + 0x140
    .set .Lloc_007038, sub_006ed0 + 0x168
    .set .Lloc_00708c, sub_006ed0 + 0x1bc
    .set .Lloc_0070bc, sub_006ed0 + 0x1ec
    .set .Lloc_0070ec, sub_006ed0 + 0x21c
    .set .Lliteral_0070f4, sub_006ed0 + 0x224
    .set .Lliteral_0070f8, sub_006ed0 + 0x228
    .set .Lloc_0070fc, sub_006ed0 + 0x22c
    .set .Lloc_007100, sub_006ed0 + 0x230
    .set .Lloc_007104, sub_006ed0 + 0x234
    .set .Lloc_007108, sub_006ed0 + 0x238
    .set .Ldata_00710c, sub_006ed0 + 0x23c
    .set .Lloc_00711c, sub_006ed0 + 0x24c
    .set .Lloc_007120, sub_006ed0 + 0x250
    .set .Lloc_007124, sub_006ed0 + 0x254
    .set .Lloc_007128, sub_006ed0 + 0x258
    .set .Ldata_00712c, sub_006ed0 + 0x25c
    .set .Lloc_007148, sub_006ed0 + 0x278
    .set .Lloc_00714c, sub_006ed0 + 0x27c
    .set .Lloc_007150, sub_006ed0 + 0x280
    .set .Lloc_007154, sub_006ed0 + 0x284
    .set .Ldata_007158, sub_006ed0 + 0x288
    .set .Lloc_00718c, sub_006ed0 + 0x2bc
#else
    ldr r0, .Lloc_0070fc
    vldr s0, .Lliteral_0070f4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007100
    ldr r4, .Lliteral_0070f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006f8c
    ldr r0, .Lloc_007100
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_006f8c
    ldr r0, .Lloc_007104
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006f64
    ldr r0, .Lloc_007104
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_006f64
    ldr r1, .Lloc_007108
    add r0, pc, #472  @ .Ldata_00710c
    str r4, [r1]

@ File offset 0x6f34.
.Lloc_006f34:
    ldr r2, [r1]
    ldr r3, .Lliteral_0070f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006f34
    ldr r0, .Lloc_007104
    bl import_veneer_000670

@ File offset 0x6f64.
.Lloc_006f64:
    ldr r0, .Lloc_007108
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00711c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007100
    bl import_veneer_000670

@ File offset 0x6f8c.
.Lloc_006f8c:
    ldr r0, .Lloc_007120
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007038
    ldr r0, .Lloc_007120
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007038
    ldr r0, .Lloc_007124
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007010
    ldr r0, .Lloc_007124
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007010
    ldr r1, .Lloc_007128
    add r0, pc, #332  @ .Ldata_00712c
    str r4, [r1]

@ File offset 0x6fe0.
.Lloc_006fe0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0070f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006fe0
    ldr r0, .Lloc_007124
    bl import_veneer_000670

@ File offset 0x7010.
.Lloc_007010:
    ldr r0, .Lloc_007128
    ldr r1, .Lloc_00711c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007148
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007120
    bl import_veneer_000670

@ File offset 0x7038.
.Lloc_007038:
    ldr r0, .Lloc_00714c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0070ec
    ldr r0, .Lloc_00714c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0070ec
    ldr r0, .Lloc_007150
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0070bc
    ldr r0, .Lloc_007150
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0070bc
    ldr r1, .Lloc_007154
    add r0, pc, #204  @ .Ldata_007158
    str r4, [r1]

@ File offset 0x708c.
.Lloc_00708c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0070f8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00708c
    ldr r0, .Lloc_007150
    bl import_veneer_000670

@ File offset 0x70bc.
.Lloc_0070bc:
    ldr r0, .Lloc_007154
    ldr r1, .Lloc_007148
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00718c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00714c
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x70ec.
.Lloc_0070ec:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x70f4.
.Lliteral_0070f4:
    .word 0x3f32b8c3

@ File offset 0x70f8.
.Lliteral_0070f8:
    .word 0x01000193

@ File offset 0x70fc.
.Lloc_0070fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7100.
.Lloc_007100:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7104.
.Lloc_007104:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7108.
.Lloc_007108:
    .fill 0x4, 1, 0x00

@ File offset 0x710c.
.Ldata_00710c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x711c.
.Lloc_00711c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7120.
.Lloc_007120:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7124.
.Lloc_007124:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7128.
.Lloc_007128:
    .fill 0x4, 1, 0x00

@ File offset 0x712c.
.Ldata_00712c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7148.
.Lloc_007148:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x714c.
.Lloc_00714c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7150.
.Lloc_007150:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7154.
.Lloc_007154:
    .fill 0x4, 1, 0x00

@ File offset 0x7158.
.Ldata_007158:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x718c.
.Lloc_00718c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7190.
.type sub_007190, %function
sub_007190:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_007190, 0x2c0
    .set .Lloc_0071f4, sub_007190 + 0x64
    .set .Lloc_007224, sub_007190 + 0x94
    .set .Lloc_00724c, sub_007190 + 0xbc
    .set .Lloc_0072a0, sub_007190 + 0x110
    .set .Lloc_0072d0, sub_007190 + 0x140
    .set .Lloc_0072f8, sub_007190 + 0x168
    .set .Lloc_00734c, sub_007190 + 0x1bc
    .set .Lloc_00737c, sub_007190 + 0x1ec
    .set .Lloc_0073ac, sub_007190 + 0x21c
    .set .Lliteral_0073b4, sub_007190 + 0x224
    .set .Lliteral_0073b8, sub_007190 + 0x228
    .set .Lloc_0073bc, sub_007190 + 0x22c
    .set .Lloc_0073c0, sub_007190 + 0x230
    .set .Lloc_0073c4, sub_007190 + 0x234
    .set .Lloc_0073c8, sub_007190 + 0x238
    .set .Ldata_0073cc, sub_007190 + 0x23c
    .set .Lloc_0073dc, sub_007190 + 0x24c
    .set .Lloc_0073e0, sub_007190 + 0x250
    .set .Lloc_0073e4, sub_007190 + 0x254
    .set .Lloc_0073e8, sub_007190 + 0x258
    .set .Ldata_0073ec, sub_007190 + 0x25c
    .set .Lloc_007408, sub_007190 + 0x278
    .set .Lloc_00740c, sub_007190 + 0x27c
    .set .Lloc_007410, sub_007190 + 0x280
    .set .Lloc_007414, sub_007190 + 0x284
    .set .Ldata_007418, sub_007190 + 0x288
    .set .Lloc_00744c, sub_007190 + 0x2bc
#else
    ldr r0, .Lloc_0073bc
    vldr s0, .Lliteral_0073b4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0073c0
    ldr r4, .Lliteral_0073b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00724c
    ldr r0, .Lloc_0073c0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00724c
    ldr r0, .Lloc_0073c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007224
    ldr r0, .Lloc_0073c4
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_007224
    ldr r1, .Lloc_0073c8
    add r0, pc, #472  @ .Ldata_0073cc
    str r4, [r1]

@ File offset 0x71f4.
.Lloc_0071f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0073b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0071f4
    ldr r0, .Lloc_0073c4
    bl import_veneer_000670

@ File offset 0x7224.
.Lloc_007224:
    ldr r0, .Lloc_0073c8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0073dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0073c0
    bl import_veneer_000670

@ File offset 0x724c.
.Lloc_00724c:
    ldr r0, .Lloc_0073e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0072f8
    ldr r0, .Lloc_0073e0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0072f8
    ldr r0, .Lloc_0073e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0072d0
    ldr r0, .Lloc_0073e4
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0072d0
    ldr r1, .Lloc_0073e8
    add r0, pc, #332  @ .Ldata_0073ec
    str r4, [r1]

@ File offset 0x72a0.
.Lloc_0072a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0073b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0072a0
    ldr r0, .Lloc_0073e4
    bl import_veneer_000670

@ File offset 0x72d0.
.Lloc_0072d0:
    ldr r0, .Lloc_0073e8
    ldr r1, .Lloc_0073dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007408
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0073e0
    bl import_veneer_000670

@ File offset 0x72f8.
.Lloc_0072f8:
    ldr r0, .Lloc_00740c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0073ac
    ldr r0, .Lloc_00740c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0073ac
    ldr r0, .Lloc_007410
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00737c
    ldr r0, .Lloc_007410
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00737c
    ldr r1, .Lloc_007414
    add r0, pc, #204  @ .Ldata_007418
    str r4, [r1]

@ File offset 0x734c.
.Lloc_00734c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0073b8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00734c
    ldr r0, .Lloc_007410
    bl import_veneer_000670

@ File offset 0x737c.
.Lloc_00737c:
    ldr r0, .Lloc_007414
    ldr r1, .Lloc_007408
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00744c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00740c
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x73ac.
.Lloc_0073ac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x73b4.
.Lliteral_0073b4:
    .word 0x3f32b8c3

@ File offset 0x73b8.
.Lliteral_0073b8:
    .word 0x01000193

@ File offset 0x73bc.
.Lloc_0073bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x73c0.
.Lloc_0073c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x73c4.
.Lloc_0073c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x73c8.
.Lloc_0073c8:
    .fill 0x4, 1, 0x00

@ File offset 0x73cc.
.Ldata_0073cc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x73dc.
.Lloc_0073dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x73e0.
.Lloc_0073e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x73e4.
.Lloc_0073e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x73e8.
.Lloc_0073e8:
    .fill 0x4, 1, 0x00

@ File offset 0x73ec.
.Ldata_0073ec:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7408.
.Lloc_007408:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x740c.
.Lloc_00740c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7410.
.Lloc_007410:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7414.
.Lloc_007414:
    .fill 0x4, 1, 0x00

@ File offset 0x7418.
.Ldata_007418:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x744c.
.Lloc_00744c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7450.
.type sub_007450, %function
sub_007450:
    ldr r0, .Lloc_00783c
    vldr s0, .Lliteral_007834
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007840
    ldr r4, .Lliteral_007838
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00750c
    ldr r0, .Lloc_007840
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00750c
    ldr r0, .Lloc_007844
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0074e4
    ldr r0, .Lloc_007844
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_0074e4
    ldr r1, .Lloc_007848
    add r0, pc, #920  @ .Ldata_00784c
    str r4, [r1]

@ File offset 0x74b4.
.Lloc_0074b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_007838
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0074b4
    ldr r0, .Lloc_007844
    bl import_veneer_000670

@ File offset 0x74e4.
.Lloc_0074e4:
    ldr r0, .Lloc_007848
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00785c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007840
    bl import_veneer_000670

@ File offset 0x750c.
.Lloc_00750c:
    ldr r0, .Lloc_007860
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007570
    ldr r0, .Lloc_007860
    bl import_veneer_000668
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_007864
    movne r2, r4
    beq .Lloc_007570

@ File offset 0x7534.
.Lloc_007534:
    ldr r1, .Lliteral_007838
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_007534
    ldr r1, .Lloc_00785c
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007880
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007860
    bl import_veneer_000670

@ File offset 0x7570.
.Lloc_007570:
    ldr r0, .Lloc_007884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00761c
    ldr r0, .Lloc_007884
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00761c
    ldr r0, .Lloc_007888
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0075f4
    ldr r0, .Lloc_007888
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0075f4
    ldr r1, .Lloc_00788c
    add r0, pc, #716  @ .Ldata_007890
    str r4, [r1]

@ File offset 0x75c4.
.Lloc_0075c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_007838
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0075c4
    ldr r0, .Lloc_007888
    bl import_veneer_000670

@ File offset 0x75f4.
.Lloc_0075f4:
    ldr r0, .Lloc_00788c
    ldr r1, .Lloc_007880
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0078bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007884
    bl import_veneer_000670

@ File offset 0x761c.
.Lloc_00761c:
    ldr r0, .Lloc_0078c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0076c8
    ldr r0, .Lloc_0078c0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0076c8
    ldr r0, .Lloc_0078c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0076a0
    ldr r0, .Lloc_0078c4
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0076a0
    ldr r1, .Lloc_0078c8
    add r0, pc, #604  @ .Ldata_0078cc
    str r4, [r1]

@ File offset 0x7670.
.Lloc_007670:
    ldr r2, [r1]
    ldr r3, .Lliteral_007838
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007670
    ldr r0, .Lloc_0078c4
    bl import_veneer_000670

@ File offset 0x76a0.
.Lloc_0076a0:
    ldr r0, .Lloc_0078c8
    ldr r1, .Lloc_00785c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0078e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0078c0
    bl import_veneer_000670

@ File offset 0x76c8.
.Lloc_0076c8:
    ldr r0, .Lloc_0078ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007774
    ldr r0, .Lloc_0078ec
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007774
    ldr r0, .Lloc_0078f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00774c
    ldr r0, .Lloc_0078f0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00774c
    ldr r1, .Lloc_0078f4
    add r0, pc, #476  @ .Ldata_0078f8
    str r4, [r1]

@ File offset 0x771c.
.Lloc_00771c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007838
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00771c
    ldr r0, .Lloc_0078f0
    bl import_veneer_000670

@ File offset 0x774c.
.Lloc_00774c:
    ldr r0, .Lloc_0078f4
    ldr r1, .Lloc_0078e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00792c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0078ec
    bl import_veneer_000670

@ File offset 0x7774.
.Lloc_007774:
    ldr r0, .Lloc_007930
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0077d8
    ldr r0, .Lloc_007930
    bl import_veneer_000668
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_007934
    movne r2, r4
    beq .Lloc_0077d8

@ File offset 0x779c.
.Lloc_00779c:
    ldr r1, .Lliteral_007838
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00779c
    ldr r1, .Lloc_007880
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00795c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007930
    bl import_veneer_000670

@ File offset 0x77d8.
.Lloc_0077d8:
    ldr r0, .Lloc_007960
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0079b0
    ldr r0, .Lloc_007960
    bl import_veneer_000668
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_007964
    movne r2, r4
    beq .Lloc_0079b0

@ File offset 0x7800.
.Lloc_007800:
    ldr r1, .Lliteral_007838
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_007800
    ldr r1, .Lloc_00795c
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0079a0
    ldm sp, {r1, r2}
    b .Lloc_0079a4

@ File offset 0x7834.
.Lliteral_007834:
    .word 0x3f32b8c3

@ File offset 0x7838.
.Lliteral_007838:
    .word 0x01000193

@ File offset 0x783c.
.Lloc_00783c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7840.
.Lloc_007840:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7844.
.Lloc_007844:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7848.
.Lloc_007848:
    .fill 0x4, 1, 0x00

@ File offset 0x784c.
.Ldata_00784c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x785c.
.Lloc_00785c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x7860.
.Lloc_007860:
    .fill 0x4, 1, 0x00

@ File offset 0x7864.
.Ldata_007864:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x7880.
.Lloc_007880:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x7884.
.Lloc_007884:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x7888.
.Lloc_007888:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x788c.
.Lloc_00788c:
    .fill 0x4, 1, 0x00

@ File offset 0x7890.
.Ldata_007890:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x78bc.
.Lloc_0078bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x78c0.
.Lloc_0078c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x78c4.
.Lloc_0078c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x78c8.
.Lloc_0078c8:
    .fill 0x4, 1, 0x00

@ File offset 0x78cc.
.Ldata_0078cc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x78e8.
.Lloc_0078e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x78ec.
.Lloc_0078ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x78f0.
.Lloc_0078f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x78f4.
.Lloc_0078f4:
    .fill 0x4, 1, 0x00

@ File offset 0x78f8.
.Ldata_0078f8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x792c.
.Lloc_00792c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x7930.
.Lloc_007930:
    .fill 0x4, 1, 0x00

@ File offset 0x7934.
.Ldata_007934:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x795c.
.Lloc_00795c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x7960.
.Lloc_007960:
    .fill 0x4, 1, 0x00

@ File offset 0x7964.
.Ldata_007964:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x79a0.
.Lloc_0079a0:
    .fill 0x4, 1, 0x00

@ File offset 0x79a4.
.Lloc_0079a4:
    stm r0, {r1, r2}
    ldr r0, .Lloc_007960
    bl import_veneer_000670

@ File offset 0x79b0.
.Lloc_0079b0:
    ldr r0, .Lloc_007a24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007a1c
    ldr r0, .Lloc_007a24
    bl import_veneer_000668
    cmp r0, #0
    addne r0, pc, #84  @ .Ldata_007a28
    movne r2, r4
    beq .Lloc_007a1c

@ File offset 0x79d8.
.Lloc_0079d8:
    ldr r1, .Lliteral_007838
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0079d8
    ldr r1, .Lloc_0078bc
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007a68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007a24
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x7a1c.
.Lloc_007a1c:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x7a24.
.Lloc_007a24:
    .fill 0x4, 1, 0x00

@ File offset 0x7a28.
.Ldata_007a28:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x7a68.
.Lloc_007a68:
    .fill 0x4, 1, 0x00

@ File offset 0x7a6c.
.type sub_007a6c, %function
sub_007a6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_007a6c, 0x2c0
    .set .Lloc_007ad0, sub_007a6c + 0x64
    .set .Lloc_007b00, sub_007a6c + 0x94
    .set .Lloc_007b28, sub_007a6c + 0xbc
    .set .Lloc_007b7c, sub_007a6c + 0x110
    .set .Lloc_007bac, sub_007a6c + 0x140
    .set .Lloc_007bd4, sub_007a6c + 0x168
    .set .Lloc_007c28, sub_007a6c + 0x1bc
    .set .Lloc_007c58, sub_007a6c + 0x1ec
    .set .Lloc_007c88, sub_007a6c + 0x21c
    .set .Lliteral_007c90, sub_007a6c + 0x224
    .set .Lliteral_007c94, sub_007a6c + 0x228
    .set .Lloc_007c98, sub_007a6c + 0x22c
    .set .Lloc_007c9c, sub_007a6c + 0x230
    .set .Lloc_007ca0, sub_007a6c + 0x234
    .set .Lloc_007ca4, sub_007a6c + 0x238
    .set .Ldata_007ca8, sub_007a6c + 0x23c
    .set .Lloc_007cb8, sub_007a6c + 0x24c
    .set .Lloc_007cbc, sub_007a6c + 0x250
    .set .Lloc_007cc0, sub_007a6c + 0x254
    .set .Lloc_007cc4, sub_007a6c + 0x258
    .set .Ldata_007cc8, sub_007a6c + 0x25c
    .set .Lloc_007ce4, sub_007a6c + 0x278
    .set .Lloc_007ce8, sub_007a6c + 0x27c
    .set .Lloc_007cec, sub_007a6c + 0x280
    .set .Lloc_007cf0, sub_007a6c + 0x284
    .set .Ldata_007cf4, sub_007a6c + 0x288
    .set .Lloc_007d28, sub_007a6c + 0x2bc
#else
    ldr r0, .Lloc_007c98
    vldr s0, .Lliteral_007c90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007c9c
    ldr r4, .Lliteral_007c94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007b28
    ldr r0, .Lloc_007c9c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_007b28
    ldr r0, .Lloc_007ca0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007b00
    ldr r0, .Lloc_007ca0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_007b00
    ldr r1, .Lloc_007ca4
    add r0, pc, #472  @ .Ldata_007ca8
    str r4, [r1]

@ File offset 0x7ad0.
.Lloc_007ad0:
    ldr r2, [r1]
    ldr r3, .Lliteral_007c94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007ad0
    ldr r0, .Lloc_007ca0
    bl import_veneer_000670

@ File offset 0x7b00.
.Lloc_007b00:
    ldr r0, .Lloc_007ca4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007cb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007c9c
    bl import_veneer_000670

@ File offset 0x7b28.
.Lloc_007b28:
    ldr r0, .Lloc_007cbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007bd4
    ldr r0, .Lloc_007cbc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007bd4
    ldr r0, .Lloc_007cc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007bac
    ldr r0, .Lloc_007cc0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007bac
    ldr r1, .Lloc_007cc4
    add r0, pc, #332  @ .Ldata_007cc8
    str r4, [r1]

@ File offset 0x7b7c.
.Lloc_007b7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007c94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007b7c
    ldr r0, .Lloc_007cc0
    bl import_veneer_000670

@ File offset 0x7bac.
.Lloc_007bac:
    ldr r0, .Lloc_007cc4
    ldr r1, .Lloc_007cb8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007ce4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007cbc
    bl import_veneer_000670

@ File offset 0x7bd4.
.Lloc_007bd4:
    ldr r0, .Lloc_007ce8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007c88
    ldr r0, .Lloc_007ce8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007c88
    ldr r0, .Lloc_007cec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007c58
    ldr r0, .Lloc_007cec
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007c58
    ldr r1, .Lloc_007cf0
    add r0, pc, #204  @ .Ldata_007cf4
    str r4, [r1]

@ File offset 0x7c28.
.Lloc_007c28:
    ldr r2, [r1]
    ldr r3, .Lliteral_007c94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007c28
    ldr r0, .Lloc_007cec
    bl import_veneer_000670

@ File offset 0x7c58.
.Lloc_007c58:
    ldr r0, .Lloc_007cf0
    ldr r1, .Lloc_007ce4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007d28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007ce8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x7c88.
.Lloc_007c88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7c90.
.Lliteral_007c90:
    .word 0x3f32b8c3

@ File offset 0x7c94.
.Lliteral_007c94:
    .word 0x01000193

@ File offset 0x7c98.
.Lloc_007c98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7c9c.
.Lloc_007c9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7ca0.
.Lloc_007ca0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7ca4.
.Lloc_007ca4:
    .fill 0x4, 1, 0x00

@ File offset 0x7ca8.
.Ldata_007ca8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7cb8.
.Lloc_007cb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7cbc.
.Lloc_007cbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7cc0.
.Lloc_007cc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7cc4.
.Lloc_007cc4:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc8.
.Ldata_007cc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7ce4.
.Lloc_007ce4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7ce8.
.Lloc_007ce8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7cec.
.Lloc_007cec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7cf0.
.Lloc_007cf0:
    .fill 0x4, 1, 0x00

@ File offset 0x7cf4.
.Ldata_007cf4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7d28.
.Lloc_007d28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7d2c.
.type sub_007d2c, %function
sub_007d2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_007d2c, 0x2c0
    .set .Lloc_007d90, sub_007d2c + 0x64
    .set .Lloc_007dc0, sub_007d2c + 0x94
    .set .Lloc_007de8, sub_007d2c + 0xbc
    .set .Lloc_007e3c, sub_007d2c + 0x110
    .set .Lloc_007e6c, sub_007d2c + 0x140
    .set .Lloc_007e94, sub_007d2c + 0x168
    .set .Lloc_007ee8, sub_007d2c + 0x1bc
    .set .Lloc_007f18, sub_007d2c + 0x1ec
    .set .Lloc_007f48, sub_007d2c + 0x21c
    .set .Lliteral_007f50, sub_007d2c + 0x224
    .set .Lliteral_007f54, sub_007d2c + 0x228
    .set .Lloc_007f58, sub_007d2c + 0x22c
    .set .Lloc_007f5c, sub_007d2c + 0x230
    .set .Lloc_007f60, sub_007d2c + 0x234
    .set .Lloc_007f64, sub_007d2c + 0x238
    .set .Ldata_007f68, sub_007d2c + 0x23c
    .set .Lloc_007f78, sub_007d2c + 0x24c
    .set .Lloc_007f7c, sub_007d2c + 0x250
    .set .Lloc_007f80, sub_007d2c + 0x254
    .set .Lloc_007f84, sub_007d2c + 0x258
    .set .Ldata_007f88, sub_007d2c + 0x25c
    .set .Lloc_007fa4, sub_007d2c + 0x278
    .set .Lloc_007fa8, sub_007d2c + 0x27c
    .set .Lloc_007fac, sub_007d2c + 0x280
    .set .Lloc_007fb0, sub_007d2c + 0x284
    .set .Ldata_007fb4, sub_007d2c + 0x288
    .set .Lloc_007fe8, sub_007d2c + 0x2bc
#else
    ldr r0, .Lloc_007f58
    vldr s0, .Lliteral_007f50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007f5c
    ldr r4, .Lliteral_007f54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007de8
    ldr r0, .Lloc_007f5c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_007de8
    ldr r0, .Lloc_007f60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007dc0
    ldr r0, .Lloc_007f60
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_007dc0
    ldr r1, .Lloc_007f64
    add r0, pc, #472  @ .Ldata_007f68
    str r4, [r1]

@ File offset 0x7d90.
.Lloc_007d90:
    ldr r2, [r1]
    ldr r3, .Lliteral_007f54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007d90
    ldr r0, .Lloc_007f60
    bl import_veneer_000670

@ File offset 0x7dc0.
.Lloc_007dc0:
    ldr r0, .Lloc_007f64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007f78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007f5c
    bl import_veneer_000670

@ File offset 0x7de8.
.Lloc_007de8:
    ldr r0, .Lloc_007f7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e94
    ldr r0, .Lloc_007f7c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007e94
    ldr r0, .Lloc_007f80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007e6c
    ldr r0, .Lloc_007f80
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007e6c
    ldr r1, .Lloc_007f84
    add r0, pc, #332  @ .Ldata_007f88
    str r4, [r1]

@ File offset 0x7e3c.
.Lloc_007e3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_007f54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007e3c
    ldr r0, .Lloc_007f80
    bl import_veneer_000670

@ File offset 0x7e6c.
.Lloc_007e6c:
    ldr r0, .Lloc_007f84
    ldr r1, .Lloc_007f78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007fa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007f7c
    bl import_veneer_000670

@ File offset 0x7e94.
.Lloc_007e94:
    ldr r0, .Lloc_007fa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f48
    ldr r0, .Lloc_007fa8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007f48
    ldr r0, .Lloc_007fac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007f18
    ldr r0, .Lloc_007fac
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_007f18
    ldr r1, .Lloc_007fb0
    add r0, pc, #204  @ .Ldata_007fb4
    str r4, [r1]

@ File offset 0x7ee8.
.Lloc_007ee8:
    ldr r2, [r1]
    ldr r3, .Lliteral_007f54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007ee8
    ldr r0, .Lloc_007fac
    bl import_veneer_000670

@ File offset 0x7f18.
.Lloc_007f18:
    ldr r0, .Lloc_007fb0
    ldr r1, .Lloc_007fa4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_007fe8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007fa8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x7f48.
.Lloc_007f48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7f50.
.Lliteral_007f50:
    .word 0x3f32b8c3

@ File offset 0x7f54.
.Lliteral_007f54:
    .word 0x01000193

@ File offset 0x7f58.
.Lloc_007f58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7f5c.
.Lloc_007f5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7f60.
.Lloc_007f60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7f64.
.Lloc_007f64:
    .fill 0x4, 1, 0x00

@ File offset 0x7f68.
.Ldata_007f68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7f78.
.Lloc_007f78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7f7c.
.Lloc_007f7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7f80.
.Lloc_007f80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7f84.
.Lloc_007f84:
    .fill 0x4, 1, 0x00

@ File offset 0x7f88.
.Ldata_007f88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7fa4.
.Lloc_007fa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7fa8.
.Lloc_007fa8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7fac.
.Lloc_007fac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7fb0.
.Lloc_007fb0:
    .fill 0x4, 1, 0x00

@ File offset 0x7fb4.
.Ldata_007fb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7fe8.
.Lloc_007fe8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7fec.
.type sub_007fec, %function
sub_007fec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_007fec, 0x2c0
    .set .Lloc_008050, sub_007fec + 0x64
    .set .Lloc_008080, sub_007fec + 0x94
    .set .Lloc_0080a8, sub_007fec + 0xbc
    .set .Lloc_0080fc, sub_007fec + 0x110
    .set .Lloc_00812c, sub_007fec + 0x140
    .set .Lloc_008154, sub_007fec + 0x168
    .set .Lloc_0081a8, sub_007fec + 0x1bc
    .set .Lloc_0081d8, sub_007fec + 0x1ec
    .set .Lloc_008208, sub_007fec + 0x21c
    .set .Lliteral_008210, sub_007fec + 0x224
    .set .Lliteral_008214, sub_007fec + 0x228
    .set .Lloc_008218, sub_007fec + 0x22c
    .set .Lloc_00821c, sub_007fec + 0x230
    .set .Lloc_008220, sub_007fec + 0x234
    .set .Lloc_008224, sub_007fec + 0x238
    .set .Ldata_008228, sub_007fec + 0x23c
    .set .Lloc_008238, sub_007fec + 0x24c
    .set .Lloc_00823c, sub_007fec + 0x250
    .set .Lloc_008240, sub_007fec + 0x254
    .set .Lloc_008244, sub_007fec + 0x258
    .set .Ldata_008248, sub_007fec + 0x25c
    .set .Lloc_008264, sub_007fec + 0x278
    .set .Lloc_008268, sub_007fec + 0x27c
    .set .Lloc_00826c, sub_007fec + 0x280
    .set .Lloc_008270, sub_007fec + 0x284
    .set .Ldata_008274, sub_007fec + 0x288
    .set .Lloc_0082a8, sub_007fec + 0x2bc
#else
    ldr r0, .Lloc_008218
    vldr s0, .Lliteral_008210
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00821c
    ldr r4, .Lliteral_008214
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0080a8
    ldr r0, .Lloc_00821c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_0080a8
    ldr r0, .Lloc_008220
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008080
    ldr r0, .Lloc_008220
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008080
    ldr r1, .Lloc_008224
    add r0, pc, #472  @ .Ldata_008228
    str r4, [r1]

@ File offset 0x8050.
.Lloc_008050:
    ldr r2, [r1]
    ldr r3, .Lliteral_008214
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008050
    ldr r0, .Lloc_008220
    bl import_veneer_000670

@ File offset 0x8080.
.Lloc_008080:
    ldr r0, .Lloc_008224
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008238
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00821c
    bl import_veneer_000670

@ File offset 0x80a8.
.Lloc_0080a8:
    ldr r0, .Lloc_00823c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008154
    ldr r0, .Lloc_00823c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008154
    ldr r0, .Lloc_008240
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00812c
    ldr r0, .Lloc_008240
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00812c
    ldr r1, .Lloc_008244
    add r0, pc, #332  @ .Ldata_008248
    str r4, [r1]

@ File offset 0x80fc.
.Lloc_0080fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_008214
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0080fc
    ldr r0, .Lloc_008240
    bl import_veneer_000670

@ File offset 0x812c.
.Lloc_00812c:
    ldr r0, .Lloc_008244
    ldr r1, .Lloc_008238
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008264
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00823c
    bl import_veneer_000670

@ File offset 0x8154.
.Lloc_008154:
    ldr r0, .Lloc_008268
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008208
    ldr r0, .Lloc_008268
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008208
    ldr r0, .Lloc_00826c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0081d8
    ldr r0, .Lloc_00826c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0081d8
    ldr r1, .Lloc_008270
    add r0, pc, #204  @ .Ldata_008274
    str r4, [r1]

@ File offset 0x81a8.
.Lloc_0081a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_008214
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0081a8
    ldr r0, .Lloc_00826c
    bl import_veneer_000670

@ File offset 0x81d8.
.Lloc_0081d8:
    ldr r0, .Lloc_008270
    ldr r1, .Lloc_008264
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0082a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008268
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x8208.
.Lloc_008208:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8210.
.Lliteral_008210:
    .word 0x3f32b8c3

@ File offset 0x8214.
.Lliteral_008214:
    .word 0x01000193

@ File offset 0x8218.
.Lloc_008218:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x821c.
.Lloc_00821c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8220.
.Lloc_008220:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8224.
.Lloc_008224:
    .fill 0x4, 1, 0x00

@ File offset 0x8228.
.Ldata_008228:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8238.
.Lloc_008238:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x823c.
.Lloc_00823c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8240.
.Lloc_008240:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8244.
.Lloc_008244:
    .fill 0x4, 1, 0x00

@ File offset 0x8248.
.Ldata_008248:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8264.
.Lloc_008264:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8268.
.Lloc_008268:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x826c.
.Lloc_00826c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8270.
.Lloc_008270:
    .fill 0x4, 1, 0x00

@ File offset 0x8274.
.Ldata_008274:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x82a8.
.Lloc_0082a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x82ac.
.type sub_0082ac, %function
sub_0082ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_0082ac, 0x2c0
    .set .Lloc_008310, sub_0082ac + 0x64
    .set .Lloc_008340, sub_0082ac + 0x94
    .set .Lloc_008368, sub_0082ac + 0xbc
    .set .Lloc_0083bc, sub_0082ac + 0x110
    .set .Lloc_0083ec, sub_0082ac + 0x140
    .set .Lloc_008414, sub_0082ac + 0x168
    .set .Lloc_008468, sub_0082ac + 0x1bc
    .set .Lloc_008498, sub_0082ac + 0x1ec
    .set .Lloc_0084c8, sub_0082ac + 0x21c
    .set .Lliteral_0084d0, sub_0082ac + 0x224
    .set .Lliteral_0084d4, sub_0082ac + 0x228
    .set .Lloc_0084d8, sub_0082ac + 0x22c
    .set .Lloc_0084dc, sub_0082ac + 0x230
    .set .Lloc_0084e0, sub_0082ac + 0x234
    .set .Lloc_0084e4, sub_0082ac + 0x238
    .set .Ldata_0084e8, sub_0082ac + 0x23c
    .set .Lloc_0084f8, sub_0082ac + 0x24c
    .set .Lloc_0084fc, sub_0082ac + 0x250
    .set .Lloc_008500, sub_0082ac + 0x254
    .set .Lloc_008504, sub_0082ac + 0x258
    .set .Ldata_008508, sub_0082ac + 0x25c
    .set .Lloc_008524, sub_0082ac + 0x278
    .set .Lloc_008528, sub_0082ac + 0x27c
    .set .Lloc_00852c, sub_0082ac + 0x280
    .set .Lloc_008530, sub_0082ac + 0x284
    .set .Ldata_008534, sub_0082ac + 0x288
    .set .Lloc_008568, sub_0082ac + 0x2bc
#else
    ldr r0, .Lloc_0084d8
    vldr s0, .Lliteral_0084d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0084dc
    ldr r4, .Lliteral_0084d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008368
    ldr r0, .Lloc_0084dc
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008368
    ldr r0, .Lloc_0084e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008340
    ldr r0, .Lloc_0084e0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008340
    ldr r1, .Lloc_0084e4
    add r0, pc, #472  @ .Ldata_0084e8
    str r4, [r1]

@ File offset 0x8310.
.Lloc_008310:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008310
    ldr r0, .Lloc_0084e0
    bl import_veneer_000670

@ File offset 0x8340.
.Lloc_008340:
    ldr r0, .Lloc_0084e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0084f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0084dc
    bl import_veneer_000670

@ File offset 0x8368.
.Lloc_008368:
    ldr r0, .Lloc_0084fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008414
    ldr r0, .Lloc_0084fc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008414
    ldr r0, .Lloc_008500
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0083ec
    ldr r0, .Lloc_008500
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0083ec
    ldr r1, .Lloc_008504
    add r0, pc, #332  @ .Ldata_008508
    str r4, [r1]

@ File offset 0x83bc.
.Lloc_0083bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0083bc
    ldr r0, .Lloc_008500
    bl import_veneer_000670

@ File offset 0x83ec.
.Lloc_0083ec:
    ldr r0, .Lloc_008504
    ldr r1, .Lloc_0084f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008524
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0084fc
    bl import_veneer_000670

@ File offset 0x8414.
.Lloc_008414:
    ldr r0, .Lloc_008528
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0084c8
    ldr r0, .Lloc_008528
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0084c8
    ldr r0, .Lloc_00852c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008498
    ldr r0, .Lloc_00852c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008498
    ldr r1, .Lloc_008530
    add r0, pc, #204  @ .Ldata_008534
    str r4, [r1]

@ File offset 0x8468.
.Lloc_008468:
    ldr r2, [r1]
    ldr r3, .Lliteral_0084d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008468
    ldr r0, .Lloc_00852c
    bl import_veneer_000670

@ File offset 0x8498.
.Lloc_008498:
    ldr r0, .Lloc_008530
    ldr r1, .Lloc_008524
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008568
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008528
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x84c8.
.Lloc_0084c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x84d0.
.Lliteral_0084d0:
    .word 0x3f32b8c3

@ File offset 0x84d4.
.Lliteral_0084d4:
    .word 0x01000193

@ File offset 0x84d8.
.Lloc_0084d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x84dc.
.Lloc_0084dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x84e0.
.Lloc_0084e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x84e4.
.Lloc_0084e4:
    .fill 0x4, 1, 0x00

@ File offset 0x84e8.
.Ldata_0084e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x84f8.
.Lloc_0084f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x84fc.
.Lloc_0084fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8500.
.Lloc_008500:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8504.
.Lloc_008504:
    .fill 0x4, 1, 0x00

@ File offset 0x8508.
.Ldata_008508:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8524.
.Lloc_008524:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8528.
.Lloc_008528:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x852c.
.Lloc_00852c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8530.
.Lloc_008530:
    .fill 0x4, 1, 0x00

@ File offset 0x8534.
.Ldata_008534:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8568.
.Lloc_008568:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x856c.
.type sub_00856c, %function
sub_00856c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00856c, 0x2c0
    .set .Lloc_0085d0, sub_00856c + 0x64
    .set .Lloc_008600, sub_00856c + 0x94
    .set .Lloc_008628, sub_00856c + 0xbc
    .set .Lloc_00867c, sub_00856c + 0x110
    .set .Lloc_0086ac, sub_00856c + 0x140
    .set .Lloc_0086d4, sub_00856c + 0x168
    .set .Lloc_008728, sub_00856c + 0x1bc
    .set .Lloc_008758, sub_00856c + 0x1ec
    .set .Lloc_008788, sub_00856c + 0x21c
    .set .Lliteral_008790, sub_00856c + 0x224
    .set .Lliteral_008794, sub_00856c + 0x228
    .set .Lloc_008798, sub_00856c + 0x22c
    .set .Lloc_00879c, sub_00856c + 0x230
    .set .Lloc_0087a0, sub_00856c + 0x234
    .set .Lloc_0087a4, sub_00856c + 0x238
    .set .Ldata_0087a8, sub_00856c + 0x23c
    .set .Lloc_0087b8, sub_00856c + 0x24c
    .set .Lloc_0087bc, sub_00856c + 0x250
    .set .Lloc_0087c0, sub_00856c + 0x254
    .set .Lloc_0087c4, sub_00856c + 0x258
    .set .Ldata_0087c8, sub_00856c + 0x25c
    .set .Lloc_0087e4, sub_00856c + 0x278
    .set .Lloc_0087e8, sub_00856c + 0x27c
    .set .Lloc_0087ec, sub_00856c + 0x280
    .set .Lloc_0087f0, sub_00856c + 0x284
    .set .Ldata_0087f4, sub_00856c + 0x288
    .set .Lloc_008828, sub_00856c + 0x2bc
#else
    ldr r0, .Lloc_008798
    vldr s0, .Lliteral_008790
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00879c
    ldr r4, .Lliteral_008794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008628
    ldr r0, .Lloc_00879c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008628
    ldr r0, .Lloc_0087a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008600
    ldr r0, .Lloc_0087a0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008600
    ldr r1, .Lloc_0087a4
    add r0, pc, #472  @ .Ldata_0087a8
    str r4, [r1]

@ File offset 0x85d0.
.Lloc_0085d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_008794
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0085d0
    ldr r0, .Lloc_0087a0
    bl import_veneer_000670

@ File offset 0x8600.
.Lloc_008600:
    ldr r0, .Lloc_0087a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0087b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00879c
    bl import_veneer_000670

@ File offset 0x8628.
.Lloc_008628:
    ldr r0, .Lloc_0087bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086d4
    ldr r0, .Lloc_0087bc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0086d4
    ldr r0, .Lloc_0087c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0086ac
    ldr r0, .Lloc_0087c0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0086ac
    ldr r1, .Lloc_0087c4
    add r0, pc, #332  @ .Ldata_0087c8
    str r4, [r1]

@ File offset 0x867c.
.Lloc_00867c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008794
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00867c
    ldr r0, .Lloc_0087c0
    bl import_veneer_000670

@ File offset 0x86ac.
.Lloc_0086ac:
    ldr r0, .Lloc_0087c4
    ldr r1, .Lloc_0087b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0087e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0087bc
    bl import_veneer_000670

@ File offset 0x86d4.
.Lloc_0086d4:
    ldr r0, .Lloc_0087e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008788
    ldr r0, .Lloc_0087e8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008788
    ldr r0, .Lloc_0087ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008758
    ldr r0, .Lloc_0087ec
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008758
    ldr r1, .Lloc_0087f0
    add r0, pc, #204  @ .Ldata_0087f4
    str r4, [r1]

@ File offset 0x8728.
.Lloc_008728:
    ldr r2, [r1]
    ldr r3, .Lliteral_008794
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008728
    ldr r0, .Lloc_0087ec
    bl import_veneer_000670

@ File offset 0x8758.
.Lloc_008758:
    ldr r0, .Lloc_0087f0
    ldr r1, .Lloc_0087e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008828
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0087e8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x8788.
.Lloc_008788:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8790.
.Lliteral_008790:
    .word 0x3f32b8c3

@ File offset 0x8794.
.Lliteral_008794:
    .word 0x01000193

@ File offset 0x8798.
.Lloc_008798:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x879c.
.Lloc_00879c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x87a0.
.Lloc_0087a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x87a4.
.Lloc_0087a4:
    .fill 0x4, 1, 0x00

@ File offset 0x87a8.
.Ldata_0087a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x87b8.
.Lloc_0087b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x87bc.
.Lloc_0087bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x87c0.
.Lloc_0087c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x87c4.
.Lloc_0087c4:
    .fill 0x4, 1, 0x00

@ File offset 0x87c8.
.Ldata_0087c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x87e4.
.Lloc_0087e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x87e8.
.Lloc_0087e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x87ec.
.Lloc_0087ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x87f0.
.Lloc_0087f0:
    .fill 0x4, 1, 0x00

@ File offset 0x87f4.
.Ldata_0087f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8828.
.Lloc_008828:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x882c.
.type sub_00882c, %function
sub_00882c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00882c, 0x2c0
    .set .Lloc_008890, sub_00882c + 0x64
    .set .Lloc_0088c0, sub_00882c + 0x94
    .set .Lloc_0088e8, sub_00882c + 0xbc
    .set .Lloc_00893c, sub_00882c + 0x110
    .set .Lloc_00896c, sub_00882c + 0x140
    .set .Lloc_008994, sub_00882c + 0x168
    .set .Lloc_0089e8, sub_00882c + 0x1bc
    .set .Lloc_008a18, sub_00882c + 0x1ec
    .set .Lloc_008a48, sub_00882c + 0x21c
    .set .Lliteral_008a50, sub_00882c + 0x224
    .set .Lliteral_008a54, sub_00882c + 0x228
    .set .Lloc_008a58, sub_00882c + 0x22c
    .set .Lloc_008a5c, sub_00882c + 0x230
    .set .Lloc_008a60, sub_00882c + 0x234
    .set .Lloc_008a64, sub_00882c + 0x238
    .set .Ldata_008a68, sub_00882c + 0x23c
    .set .Lloc_008a78, sub_00882c + 0x24c
    .set .Lloc_008a7c, sub_00882c + 0x250
    .set .Lloc_008a80, sub_00882c + 0x254
    .set .Lloc_008a84, sub_00882c + 0x258
    .set .Ldata_008a88, sub_00882c + 0x25c
    .set .Lloc_008aa4, sub_00882c + 0x278
    .set .Lloc_008aa8, sub_00882c + 0x27c
    .set .Lloc_008aac, sub_00882c + 0x280
    .set .Lloc_008ab0, sub_00882c + 0x284
    .set .Ldata_008ab4, sub_00882c + 0x288
    .set .Lloc_008ae8, sub_00882c + 0x2bc
#else
    ldr r0, .Lloc_008a58
    vldr s0, .Lliteral_008a50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008a5c
    ldr r4, .Lliteral_008a54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0088e8
    ldr r0, .Lloc_008a5c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_0088e8
    ldr r0, .Lloc_008a60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0088c0
    ldr r0, .Lloc_008a60
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_0088c0
    ldr r1, .Lloc_008a64
    add r0, pc, #472  @ .Ldata_008a68
    str r4, [r1]

@ File offset 0x8890.
.Lloc_008890:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008890
    ldr r0, .Lloc_008a60
    bl import_veneer_000670

@ File offset 0x88c0.
.Lloc_0088c0:
    ldr r0, .Lloc_008a64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008a78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008a5c
    bl import_veneer_000670

@ File offset 0x88e8.
.Lloc_0088e8:
    ldr r0, .Lloc_008a7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008994
    ldr r0, .Lloc_008a7c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008994
    ldr r0, .Lloc_008a80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00896c
    ldr r0, .Lloc_008a80
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00896c
    ldr r1, .Lloc_008a84
    add r0, pc, #332  @ .Ldata_008a88
    str r4, [r1]

@ File offset 0x893c.
.Lloc_00893c:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00893c
    ldr r0, .Lloc_008a80
    bl import_veneer_000670

@ File offset 0x896c.
.Lloc_00896c:
    ldr r0, .Lloc_008a84
    ldr r1, .Lloc_008a78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008aa4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008a7c
    bl import_veneer_000670

@ File offset 0x8994.
.Lloc_008994:
    ldr r0, .Lloc_008aa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a48
    ldr r0, .Lloc_008aa8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008a48
    ldr r0, .Lloc_008aac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008a18
    ldr r0, .Lloc_008aac
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008a18
    ldr r1, .Lloc_008ab0
    add r0, pc, #204  @ .Ldata_008ab4
    str r4, [r1]

@ File offset 0x89e8.
.Lloc_0089e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_008a54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0089e8
    ldr r0, .Lloc_008aac
    bl import_veneer_000670

@ File offset 0x8a18.
.Lloc_008a18:
    ldr r0, .Lloc_008ab0
    ldr r1, .Lloc_008aa4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008ae8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008aa8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x8a48.
.Lloc_008a48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8a50.
.Lliteral_008a50:
    .word 0x3f32b8c3

@ File offset 0x8a54.
.Lliteral_008a54:
    .word 0x01000193

@ File offset 0x8a58.
.Lloc_008a58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8a5c.
.Lloc_008a5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8a60.
.Lloc_008a60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8a64.
.Lloc_008a64:
    .fill 0x4, 1, 0x00

@ File offset 0x8a68.
.Ldata_008a68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8a78.
.Lloc_008a78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8a7c.
.Lloc_008a7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8a80.
.Lloc_008a80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8a84.
.Lloc_008a84:
    .fill 0x4, 1, 0x00

@ File offset 0x8a88.
.Ldata_008a88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8aa4.
.Lloc_008aa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8aa8.
.Lloc_008aa8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8aac.
.Lloc_008aac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8ab0.
.Lloc_008ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x8ab4.
.Ldata_008ab4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8ae8.
.Lloc_008ae8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8aec.
.type sub_008aec, %function
sub_008aec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_008aec, 0x2c0
    .set .Lloc_008b50, sub_008aec + 0x64
    .set .Lloc_008b80, sub_008aec + 0x94
    .set .Lloc_008ba8, sub_008aec + 0xbc
    .set .Lloc_008bfc, sub_008aec + 0x110
    .set .Lloc_008c2c, sub_008aec + 0x140
    .set .Lloc_008c54, sub_008aec + 0x168
    .set .Lloc_008ca8, sub_008aec + 0x1bc
    .set .Lloc_008cd8, sub_008aec + 0x1ec
    .set .Lloc_008d08, sub_008aec + 0x21c
    .set .Lliteral_008d10, sub_008aec + 0x224
    .set .Lliteral_008d14, sub_008aec + 0x228
    .set .Lloc_008d18, sub_008aec + 0x22c
    .set .Lloc_008d1c, sub_008aec + 0x230
    .set .Lloc_008d20, sub_008aec + 0x234
    .set .Lloc_008d24, sub_008aec + 0x238
    .set .Ldata_008d28, sub_008aec + 0x23c
    .set .Lloc_008d38, sub_008aec + 0x24c
    .set .Lloc_008d3c, sub_008aec + 0x250
    .set .Lloc_008d40, sub_008aec + 0x254
    .set .Lloc_008d44, sub_008aec + 0x258
    .set .Ldata_008d48, sub_008aec + 0x25c
    .set .Lloc_008d64, sub_008aec + 0x278
    .set .Lloc_008d68, sub_008aec + 0x27c
    .set .Lloc_008d6c, sub_008aec + 0x280
    .set .Lloc_008d70, sub_008aec + 0x284
    .set .Ldata_008d74, sub_008aec + 0x288
    .set .Lloc_008da8, sub_008aec + 0x2bc
#else
    ldr r0, .Lloc_008d18
    vldr s0, .Lliteral_008d10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008d1c
    ldr r4, .Lliteral_008d14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008ba8
    ldr r0, .Lloc_008d1c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008ba8
    ldr r0, .Lloc_008d20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008b80
    ldr r0, .Lloc_008d20
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008b80
    ldr r1, .Lloc_008d24
    add r0, pc, #472  @ .Ldata_008d28
    str r4, [r1]

@ File offset 0x8b50.
.Lloc_008b50:
    ldr r2, [r1]
    ldr r3, .Lliteral_008d14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008b50
    ldr r0, .Lloc_008d20
    bl import_veneer_000670

@ File offset 0x8b80.
.Lloc_008b80:
    ldr r0, .Lloc_008d24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008d38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008d1c
    bl import_veneer_000670

@ File offset 0x8ba8.
.Lloc_008ba8:
    ldr r0, .Lloc_008d3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008c54
    ldr r0, .Lloc_008d3c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008c54
    ldr r0, .Lloc_008d40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008c2c
    ldr r0, .Lloc_008d40
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008c2c
    ldr r1, .Lloc_008d44
    add r0, pc, #332  @ .Ldata_008d48
    str r4, [r1]

@ File offset 0x8bfc.
.Lloc_008bfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_008d14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008bfc
    ldr r0, .Lloc_008d40
    bl import_veneer_000670

@ File offset 0x8c2c.
.Lloc_008c2c:
    ldr r0, .Lloc_008d44
    ldr r1, .Lloc_008d38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008d64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008d3c
    bl import_veneer_000670

@ File offset 0x8c54.
.Lloc_008c54:
    ldr r0, .Lloc_008d68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008d08
    ldr r0, .Lloc_008d68
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008d08
    ldr r0, .Lloc_008d6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008cd8
    ldr r0, .Lloc_008d6c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008cd8
    ldr r1, .Lloc_008d70
    add r0, pc, #204  @ .Ldata_008d74
    str r4, [r1]

@ File offset 0x8ca8.
.Lloc_008ca8:
    ldr r2, [r1]
    ldr r3, .Lliteral_008d14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008ca8
    ldr r0, .Lloc_008d6c
    bl import_veneer_000670

@ File offset 0x8cd8.
.Lloc_008cd8:
    ldr r0, .Lloc_008d70
    ldr r1, .Lloc_008d64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008da8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_008d68
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x8d08.
.Lloc_008d08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8d10.
.Lliteral_008d10:
    .word 0x3f32b8c3

@ File offset 0x8d14.
.Lliteral_008d14:
    .word 0x01000193

@ File offset 0x8d18.
.Lloc_008d18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8d1c.
.Lloc_008d1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8d20.
.Lloc_008d20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8d24.
.Lloc_008d24:
    .fill 0x4, 1, 0x00

@ File offset 0x8d28.
.Ldata_008d28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8d38.
.Lloc_008d38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8d3c.
.Lloc_008d3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x8d40.
.Lloc_008d40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x8d44.
.Lloc_008d44:
    .fill 0x4, 1, 0x00

@ File offset 0x8d48.
.Ldata_008d48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x8d64.
.Lloc_008d64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x8d68.
.Lloc_008d68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x8d6c.
.Lloc_008d6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x8d70.
.Lloc_008d70:
    .fill 0x4, 1, 0x00

@ File offset 0x8d74.
.Ldata_008d74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x8da8.
.Lloc_008da8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x8dac.
.type sub_008dac, %function
sub_008dac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_008dac, 0x2c0
    .set .Lloc_008e10, sub_008dac + 0x64
    .set .Lloc_008e40, sub_008dac + 0x94
    .set .Lloc_008e68, sub_008dac + 0xbc
    .set .Lloc_008ebc, sub_008dac + 0x110
    .set .Lloc_008eec, sub_008dac + 0x140
    .set .Lloc_008f14, sub_008dac + 0x168
    .set .Lloc_008f68, sub_008dac + 0x1bc
    .set .Lloc_008f98, sub_008dac + 0x1ec
    .set .Lloc_008fc8, sub_008dac + 0x21c
    .set .Lliteral_008fd0, sub_008dac + 0x224
    .set .Lliteral_008fd4, sub_008dac + 0x228
    .set .Lloc_008fd8, sub_008dac + 0x22c
    .set .Lloc_008fdc, sub_008dac + 0x230
    .set .Lloc_008fe0, sub_008dac + 0x234
    .set .Lloc_008fe4, sub_008dac + 0x238
    .set .Ldata_008fe8, sub_008dac + 0x23c
    .set .Lloc_008ff8, sub_008dac + 0x24c
    .set .Lloc_008ffc, sub_008dac + 0x250
    .set .Lloc_009000, sub_008dac + 0x254
    .set .Lloc_009004, sub_008dac + 0x258
    .set .Ldata_009008, sub_008dac + 0x25c
    .set .Lloc_009024, sub_008dac + 0x278
    .set .Lloc_009028, sub_008dac + 0x27c
    .set .Lloc_00902c, sub_008dac + 0x280
    .set .Lloc_009030, sub_008dac + 0x284
    .set .Ldata_009034, sub_008dac + 0x288
    .set .Lloc_009068, sub_008dac + 0x2bc
#else
    ldr r0, .Lloc_008fd8
    vldr s0, .Lliteral_008fd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_008fdc
    ldr r4, .Lliteral_008fd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008e68
    ldr r0, .Lloc_008fdc
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008e68
    ldr r0, .Lloc_008fe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008e40
    ldr r0, .Lloc_008fe0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_008e40
    ldr r1, .Lloc_008fe4
    add r0, pc, #472  @ .Ldata_008fe8
    str r4, [r1]

@ File offset 0x8e10.
.Lloc_008e10:
    ldr r2, [r1]
    ldr r3, .Lliteral_008fd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008e10
    ldr r0, .Lloc_008fe0
    bl import_veneer_000670

@ File offset 0x8e40.
.Lloc_008e40:
    ldr r0, .Lloc_008fe4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_008ff8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008fdc
    bl import_veneer_000670

@ File offset 0x8e68.
.Lloc_008e68:
    ldr r0, .Lloc_008ffc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f14
    ldr r0, .Lloc_008ffc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008f14
    ldr r0, .Lloc_009000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008eec
    ldr r0, .Lloc_009000
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008eec
    ldr r1, .Lloc_009004
    add r0, pc, #332  @ .Ldata_009008
    str r4, [r1]

@ File offset 0x8ebc.
.Lloc_008ebc:
    ldr r2, [r1]
    ldr r3, .Lliteral_008fd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008ebc
    ldr r0, .Lloc_009000
    bl import_veneer_000670

@ File offset 0x8eec.
.Lloc_008eec:
    ldr r0, .Lloc_009004
    ldr r1, .Lloc_008ff8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009024
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_008ffc
    bl import_veneer_000670

@ File offset 0x8f14.
.Lloc_008f14:
    ldr r0, .Lloc_009028
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008fc8
    ldr r0, .Lloc_009028
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008fc8
    ldr r0, .Lloc_00902c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_008f98
    ldr r0, .Lloc_00902c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_008f98
    ldr r1, .Lloc_009030
    add r0, pc, #204  @ .Ldata_009034
    str r4, [r1]

@ File offset 0x8f68.
.Lloc_008f68:
    ldr r2, [r1]
    ldr r3, .Lliteral_008fd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_008f68
    ldr r0, .Lloc_00902c
    bl import_veneer_000670

@ File offset 0x8f98.
.Lloc_008f98:
    ldr r0, .Lloc_009030
    ldr r1, .Lloc_009024
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009068
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009028
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x8fc8.
.Lloc_008fc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x8fd0.
.Lliteral_008fd0:
    .word 0x3f32b8c3

@ File offset 0x8fd4.
.Lliteral_008fd4:
    .word 0x01000193

@ File offset 0x8fd8.
.Lloc_008fd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x8fdc.
.Lloc_008fdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x8fe0.
.Lloc_008fe0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x8fe4.
.Lloc_008fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x8fe8.
.Ldata_008fe8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x8ff8.
.Lloc_008ff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x8ffc.
.Lloc_008ffc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9000.
.Lloc_009000:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9004.
.Lloc_009004:
    .fill 0x4, 1, 0x00

@ File offset 0x9008.
.Ldata_009008:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9024.
.Lloc_009024:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9028.
.Lloc_009028:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x902c.
.Lloc_00902c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9030.
.Lloc_009030:
    .fill 0x4, 1, 0x00

@ File offset 0x9034.
.Ldata_009034:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9068.
.Lloc_009068:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x906c.
.type sub_00906c, %function
sub_00906c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00906c, 0x2c0
    .set .Lloc_0090d0, sub_00906c + 0x64
    .set .Lloc_009100, sub_00906c + 0x94
    .set .Lloc_009128, sub_00906c + 0xbc
    .set .Lloc_00917c, sub_00906c + 0x110
    .set .Lloc_0091ac, sub_00906c + 0x140
    .set .Lloc_0091d4, sub_00906c + 0x168
    .set .Lloc_009228, sub_00906c + 0x1bc
    .set .Lloc_009258, sub_00906c + 0x1ec
    .set .Lloc_009288, sub_00906c + 0x21c
    .set .Lliteral_009290, sub_00906c + 0x224
    .set .Lliteral_009294, sub_00906c + 0x228
    .set .Lloc_009298, sub_00906c + 0x22c
    .set .Lloc_00929c, sub_00906c + 0x230
    .set .Lloc_0092a0, sub_00906c + 0x234
    .set .Lloc_0092a4, sub_00906c + 0x238
    .set .Ldata_0092a8, sub_00906c + 0x23c
    .set .Lloc_0092b8, sub_00906c + 0x24c
    .set .Lloc_0092bc, sub_00906c + 0x250
    .set .Lloc_0092c0, sub_00906c + 0x254
    .set .Lloc_0092c4, sub_00906c + 0x258
    .set .Ldata_0092c8, sub_00906c + 0x25c
    .set .Lloc_0092e4, sub_00906c + 0x278
    .set .Lloc_0092e8, sub_00906c + 0x27c
    .set .Lloc_0092ec, sub_00906c + 0x280
    .set .Lloc_0092f0, sub_00906c + 0x284
    .set .Ldata_0092f4, sub_00906c + 0x288
    .set .Lloc_009328, sub_00906c + 0x2bc
#else
    ldr r0, .Lloc_009298
    vldr s0, .Lliteral_009290
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00929c
    ldr r4, .Lliteral_009294
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009128
    ldr r0, .Lloc_00929c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009128
    ldr r0, .Lloc_0092a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009100
    ldr r0, .Lloc_0092a0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009100
    ldr r1, .Lloc_0092a4
    add r0, pc, #472  @ .Ldata_0092a8
    str r4, [r1]

@ File offset 0x90d0.
.Lloc_0090d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_009294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0090d0
    ldr r0, .Lloc_0092a0
    bl import_veneer_000670

@ File offset 0x9100.
.Lloc_009100:
    ldr r0, .Lloc_0092a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0092b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00929c
    bl import_veneer_000670

@ File offset 0x9128.
.Lloc_009128:
    ldr r0, .Lloc_0092bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0091d4
    ldr r0, .Lloc_0092bc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0091d4
    ldr r0, .Lloc_0092c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0091ac
    ldr r0, .Lloc_0092c0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0091ac
    ldr r1, .Lloc_0092c4
    add r0, pc, #332  @ .Ldata_0092c8
    str r4, [r1]

@ File offset 0x917c.
.Lloc_00917c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00917c
    ldr r0, .Lloc_0092c0
    bl import_veneer_000670

@ File offset 0x91ac.
.Lloc_0091ac:
    ldr r0, .Lloc_0092c4
    ldr r1, .Lloc_0092b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0092e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0092bc
    bl import_veneer_000670

@ File offset 0x91d4.
.Lloc_0091d4:
    ldr r0, .Lloc_0092e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009288
    ldr r0, .Lloc_0092e8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009288
    ldr r0, .Lloc_0092ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009258
    ldr r0, .Lloc_0092ec
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009258
    ldr r1, .Lloc_0092f0
    add r0, pc, #204  @ .Ldata_0092f4
    str r4, [r1]

@ File offset 0x9228.
.Lloc_009228:
    ldr r2, [r1]
    ldr r3, .Lliteral_009294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009228
    ldr r0, .Lloc_0092ec
    bl import_veneer_000670

@ File offset 0x9258.
.Lloc_009258:
    ldr r0, .Lloc_0092f0
    ldr r1, .Lloc_0092e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009328
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0092e8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x9288.
.Lloc_009288:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9290.
.Lliteral_009290:
    .word 0x3f32b8c3

@ File offset 0x9294.
.Lliteral_009294:
    .word 0x01000193

@ File offset 0x9298.
.Lloc_009298:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x929c.
.Lloc_00929c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x92a0.
.Lloc_0092a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x92a4.
.Lloc_0092a4:
    .fill 0x4, 1, 0x00

@ File offset 0x92a8.
.Ldata_0092a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x92b8.
.Lloc_0092b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x92bc.
.Lloc_0092bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x92c0.
.Lloc_0092c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x92c4.
.Lloc_0092c4:
    .fill 0x4, 1, 0x00

@ File offset 0x92c8.
.Ldata_0092c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x92e4.
.Lloc_0092e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x92e8.
.Lloc_0092e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x92ec.
.Lloc_0092ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x92f0.
.Lloc_0092f0:
    .fill 0x4, 1, 0x00

@ File offset 0x92f4.
.Ldata_0092f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9328.
.Lloc_009328:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x932c.
.type sub_00932c, %function
sub_00932c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00932c, 0x2c0
    .set .Lloc_009390, sub_00932c + 0x64
    .set .Lloc_0093c0, sub_00932c + 0x94
    .set .Lloc_0093e8, sub_00932c + 0xbc
    .set .Lloc_00943c, sub_00932c + 0x110
    .set .Lloc_00946c, sub_00932c + 0x140
    .set .Lloc_009494, sub_00932c + 0x168
    .set .Lloc_0094e8, sub_00932c + 0x1bc
    .set .Lloc_009518, sub_00932c + 0x1ec
    .set .Lloc_009548, sub_00932c + 0x21c
    .set .Lliteral_009550, sub_00932c + 0x224
    .set .Lliteral_009554, sub_00932c + 0x228
    .set .Lloc_009558, sub_00932c + 0x22c
    .set .Lloc_00955c, sub_00932c + 0x230
    .set .Lloc_009560, sub_00932c + 0x234
    .set .Lloc_009564, sub_00932c + 0x238
    .set .Ldata_009568, sub_00932c + 0x23c
    .set .Lloc_009578, sub_00932c + 0x24c
    .set .Lloc_00957c, sub_00932c + 0x250
    .set .Lloc_009580, sub_00932c + 0x254
    .set .Lloc_009584, sub_00932c + 0x258
    .set .Ldata_009588, sub_00932c + 0x25c
    .set .Lloc_0095a4, sub_00932c + 0x278
    .set .Lloc_0095a8, sub_00932c + 0x27c
    .set .Lloc_0095ac, sub_00932c + 0x280
    .set .Lloc_0095b0, sub_00932c + 0x284
    .set .Ldata_0095b4, sub_00932c + 0x288
    .set .Lloc_0095e8, sub_00932c + 0x2bc
#else
    ldr r0, .Lloc_009558
    vldr s0, .Lliteral_009550
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00955c
    ldr r4, .Lliteral_009554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0093e8
    ldr r0, .Lloc_00955c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_0093e8
    ldr r0, .Lloc_009560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0093c0
    ldr r0, .Lloc_009560
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_0093c0
    ldr r1, .Lloc_009564
    add r0, pc, #472  @ .Ldata_009568
    str r4, [r1]

@ File offset 0x9390.
.Lloc_009390:
    ldr r2, [r1]
    ldr r3, .Lliteral_009554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009390
    ldr r0, .Lloc_009560
    bl import_veneer_000670

@ File offset 0x93c0.
.Lloc_0093c0:
    ldr r0, .Lloc_009564
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009578
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00955c
    bl import_veneer_000670

@ File offset 0x93e8.
.Lloc_0093e8:
    ldr r0, .Lloc_00957c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009494
    ldr r0, .Lloc_00957c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009494
    ldr r0, .Lloc_009580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00946c
    ldr r0, .Lloc_009580
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00946c
    ldr r1, .Lloc_009584
    add r0, pc, #332  @ .Ldata_009588
    str r4, [r1]

@ File offset 0x943c.
.Lloc_00943c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00943c
    ldr r0, .Lloc_009580
    bl import_veneer_000670

@ File offset 0x946c.
.Lloc_00946c:
    ldr r0, .Lloc_009584
    ldr r1, .Lloc_009578
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0095a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00957c
    bl import_veneer_000670

@ File offset 0x9494.
.Lloc_009494:
    ldr r0, .Lloc_0095a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009548
    ldr r0, .Lloc_0095a8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009548
    ldr r0, .Lloc_0095ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009518
    ldr r0, .Lloc_0095ac
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009518
    ldr r1, .Lloc_0095b0
    add r0, pc, #204  @ .Ldata_0095b4
    str r4, [r1]

@ File offset 0x94e8.
.Lloc_0094e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0094e8
    ldr r0, .Lloc_0095ac
    bl import_veneer_000670

@ File offset 0x9518.
.Lloc_009518:
    ldr r0, .Lloc_0095b0
    ldr r1, .Lloc_0095a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0095e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0095a8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x9548.
.Lloc_009548:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9550.
.Lliteral_009550:
    .word 0x3f32b8c3

@ File offset 0x9554.
.Lliteral_009554:
    .word 0x01000193

@ File offset 0x9558.
.Lloc_009558:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x955c.
.Lloc_00955c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9560.
.Lloc_009560:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9564.
.Lloc_009564:
    .fill 0x4, 1, 0x00

@ File offset 0x9568.
.Ldata_009568:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9578.
.Lloc_009578:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x957c.
.Lloc_00957c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9580.
.Lloc_009580:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9584.
.Lloc_009584:
    .fill 0x4, 1, 0x00

@ File offset 0x9588.
.Ldata_009588:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x95a4.
.Lloc_0095a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x95a8.
.Lloc_0095a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x95ac.
.Lloc_0095ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x95b0.
.Lloc_0095b0:
    .fill 0x4, 1, 0x00

@ File offset 0x95b4.
.Ldata_0095b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x95e8.
.Lloc_0095e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x95ec.
.type sub_0095ec, %function
sub_0095ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_0095ec, 0x2c0
    .set .Lloc_009650, sub_0095ec + 0x64
    .set .Lloc_009680, sub_0095ec + 0x94
    .set .Lloc_0096a8, sub_0095ec + 0xbc
    .set .Lloc_0096fc, sub_0095ec + 0x110
    .set .Lloc_00972c, sub_0095ec + 0x140
    .set .Lloc_009754, sub_0095ec + 0x168
    .set .Lloc_0097a8, sub_0095ec + 0x1bc
    .set .Lloc_0097d8, sub_0095ec + 0x1ec
    .set .Lloc_009808, sub_0095ec + 0x21c
    .set .Lliteral_009810, sub_0095ec + 0x224
    .set .Lliteral_009814, sub_0095ec + 0x228
    .set .Lloc_009818, sub_0095ec + 0x22c
    .set .Lloc_00981c, sub_0095ec + 0x230
    .set .Lloc_009820, sub_0095ec + 0x234
    .set .Lloc_009824, sub_0095ec + 0x238
    .set .Ldata_009828, sub_0095ec + 0x23c
    .set .Lloc_009838, sub_0095ec + 0x24c
    .set .Lloc_00983c, sub_0095ec + 0x250
    .set .Lloc_009840, sub_0095ec + 0x254
    .set .Lloc_009844, sub_0095ec + 0x258
    .set .Ldata_009848, sub_0095ec + 0x25c
    .set .Lloc_009864, sub_0095ec + 0x278
    .set .Lloc_009868, sub_0095ec + 0x27c
    .set .Lloc_00986c, sub_0095ec + 0x280
    .set .Lloc_009870, sub_0095ec + 0x284
    .set .Ldata_009874, sub_0095ec + 0x288
    .set .Lloc_0098a8, sub_0095ec + 0x2bc
#else
    ldr r0, .Lloc_009818
    vldr s0, .Lliteral_009810
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00981c
    ldr r4, .Lliteral_009814
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0096a8
    ldr r0, .Lloc_00981c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_0096a8
    ldr r0, .Lloc_009820
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009680
    ldr r0, .Lloc_009820
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009680
    ldr r1, .Lloc_009824
    add r0, pc, #472  @ .Ldata_009828
    str r4, [r1]

@ File offset 0x9650.
.Lloc_009650:
    ldr r2, [r1]
    ldr r3, .Lliteral_009814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009650
    ldr r0, .Lloc_009820
    bl import_veneer_000670

@ File offset 0x9680.
.Lloc_009680:
    ldr r0, .Lloc_009824
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009838
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00981c
    bl import_veneer_000670

@ File offset 0x96a8.
.Lloc_0096a8:
    ldr r0, .Lloc_00983c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009754
    ldr r0, .Lloc_00983c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009754
    ldr r0, .Lloc_009840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00972c
    ldr r0, .Lloc_009840
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00972c
    ldr r1, .Lloc_009844
    add r0, pc, #332  @ .Ldata_009848
    str r4, [r1]

@ File offset 0x96fc.
.Lloc_0096fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_009814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0096fc
    ldr r0, .Lloc_009840
    bl import_veneer_000670

@ File offset 0x972c.
.Lloc_00972c:
    ldr r0, .Lloc_009844
    ldr r1, .Lloc_009838
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009864
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00983c
    bl import_veneer_000670

@ File offset 0x9754.
.Lloc_009754:
    ldr r0, .Lloc_009868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009808
    ldr r0, .Lloc_009868
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009808
    ldr r0, .Lloc_00986c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0097d8
    ldr r0, .Lloc_00986c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0097d8
    ldr r1, .Lloc_009870
    add r0, pc, #204  @ .Ldata_009874
    str r4, [r1]

@ File offset 0x97a8.
.Lloc_0097a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_009814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0097a8
    ldr r0, .Lloc_00986c
    bl import_veneer_000670

@ File offset 0x97d8.
.Lloc_0097d8:
    ldr r0, .Lloc_009870
    ldr r1, .Lloc_009864
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_0098a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009868
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x9808.
.Lloc_009808:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9810.
.Lliteral_009810:
    .word 0x3f32b8c3

@ File offset 0x9814.
.Lliteral_009814:
    .word 0x01000193

@ File offset 0x9818.
.Lloc_009818:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x981c.
.Lloc_00981c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9820.
.Lloc_009820:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9824.
.Lloc_009824:
    .fill 0x4, 1, 0x00

@ File offset 0x9828.
.Ldata_009828:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9838.
.Lloc_009838:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x983c.
.Lloc_00983c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9840.
.Lloc_009840:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9844.
.Lloc_009844:
    .fill 0x4, 1, 0x00

@ File offset 0x9848.
.Ldata_009848:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9864.
.Lloc_009864:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9868.
.Lloc_009868:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x986c.
.Lloc_00986c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9870.
.Lloc_009870:
    .fill 0x4, 1, 0x00

@ File offset 0x9874.
.Ldata_009874:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x98a8.
.Lloc_0098a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x98ac.
.type sub_0098ac, %function
sub_0098ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_0098ac, 0x2c0
    .set .Lloc_009910, sub_0098ac + 0x64
    .set .Lloc_009940, sub_0098ac + 0x94
    .set .Lloc_009968, sub_0098ac + 0xbc
    .set .Lloc_0099bc, sub_0098ac + 0x110
    .set .Lloc_0099ec, sub_0098ac + 0x140
    .set .Lloc_009a14, sub_0098ac + 0x168
    .set .Lloc_009a68, sub_0098ac + 0x1bc
    .set .Lloc_009a98, sub_0098ac + 0x1ec
    .set .Lloc_009ac8, sub_0098ac + 0x21c
    .set .Lliteral_009ad0, sub_0098ac + 0x224
    .set .Lliteral_009ad4, sub_0098ac + 0x228
    .set .Lloc_009ad8, sub_0098ac + 0x22c
    .set .Lloc_009adc, sub_0098ac + 0x230
    .set .Lloc_009ae0, sub_0098ac + 0x234
    .set .Lloc_009ae4, sub_0098ac + 0x238
    .set .Ldata_009ae8, sub_0098ac + 0x23c
    .set .Lloc_009af8, sub_0098ac + 0x24c
    .set .Lloc_009afc, sub_0098ac + 0x250
    .set .Lloc_009b00, sub_0098ac + 0x254
    .set .Lloc_009b04, sub_0098ac + 0x258
    .set .Ldata_009b08, sub_0098ac + 0x25c
    .set .Lloc_009b24, sub_0098ac + 0x278
    .set .Lloc_009b28, sub_0098ac + 0x27c
    .set .Lloc_009b2c, sub_0098ac + 0x280
    .set .Lloc_009b30, sub_0098ac + 0x284
    .set .Ldata_009b34, sub_0098ac + 0x288
    .set .Lloc_009b68, sub_0098ac + 0x2bc
#else
    ldr r0, .Lloc_009ad8
    vldr s0, .Lliteral_009ad0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009adc
    ldr r4, .Lliteral_009ad4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009968
    ldr r0, .Lloc_009adc
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009968
    ldr r0, .Lloc_009ae0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009940
    ldr r0, .Lloc_009ae0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009940
    ldr r1, .Lloc_009ae4
    add r0, pc, #472  @ .Ldata_009ae8
    str r4, [r1]

@ File offset 0x9910.
.Lloc_009910:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009910
    ldr r0, .Lloc_009ae0
    bl import_veneer_000670

@ File offset 0x9940.
.Lloc_009940:
    ldr r0, .Lloc_009ae4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009af8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009adc
    bl import_veneer_000670

@ File offset 0x9968.
.Lloc_009968:
    ldr r0, .Lloc_009afc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a14
    ldr r0, .Lloc_009afc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009a14
    ldr r0, .Lloc_009b00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0099ec
    ldr r0, .Lloc_009b00
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_0099ec
    ldr r1, .Lloc_009b04
    add r0, pc, #332  @ .Ldata_009b08
    str r4, [r1]

@ File offset 0x99bc.
.Lloc_0099bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0099bc
    ldr r0, .Lloc_009b00
    bl import_veneer_000670

@ File offset 0x99ec.
.Lloc_0099ec:
    ldr r0, .Lloc_009b04
    ldr r1, .Lloc_009af8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009b24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009afc
    bl import_veneer_000670

@ File offset 0x9a14.
.Lloc_009a14:
    ldr r0, .Lloc_009b28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ac8
    ldr r0, .Lloc_009b28
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009ac8
    ldr r0, .Lloc_009b2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009a98
    ldr r0, .Lloc_009b2c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009a98
    ldr r1, .Lloc_009b30
    add r0, pc, #204  @ .Ldata_009b34
    str r4, [r1]

@ File offset 0x9a68.
.Lloc_009a68:
    ldr r2, [r1]
    ldr r3, .Lliteral_009ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009a68
    ldr r0, .Lloc_009b2c
    bl import_veneer_000670

@ File offset 0x9a98.
.Lloc_009a98:
    ldr r0, .Lloc_009b30
    ldr r1, .Lloc_009b24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009b68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009b28
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x9ac8.
.Lloc_009ac8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9ad0.
.Lliteral_009ad0:
    .word 0x3f32b8c3

@ File offset 0x9ad4.
.Lliteral_009ad4:
    .word 0x01000193

@ File offset 0x9ad8.
.Lloc_009ad8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9adc.
.Lloc_009adc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9ae0.
.Lloc_009ae0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9ae4.
.Lloc_009ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x9ae8.
.Ldata_009ae8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9af8.
.Lloc_009af8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9afc.
.Lloc_009afc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9b00.
.Lloc_009b00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9b04.
.Lloc_009b04:
    .fill 0x4, 1, 0x00

@ File offset 0x9b08.
.Ldata_009b08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9b24.
.Lloc_009b24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9b28.
.Lloc_009b28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9b2c.
.Lloc_009b2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9b30.
.Lloc_009b30:
    .fill 0x4, 1, 0x00

@ File offset 0x9b34.
.Ldata_009b34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9b68.
.Lloc_009b68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9b6c.
.type sub_009b6c, %function
sub_009b6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_009b6c, 0x2c0
    .set .Lloc_009bd0, sub_009b6c + 0x64
    .set .Lloc_009c00, sub_009b6c + 0x94
    .set .Lloc_009c28, sub_009b6c + 0xbc
    .set .Lloc_009c7c, sub_009b6c + 0x110
    .set .Lloc_009cac, sub_009b6c + 0x140
    .set .Lloc_009cd4, sub_009b6c + 0x168
    .set .Lloc_009d28, sub_009b6c + 0x1bc
    .set .Lloc_009d58, sub_009b6c + 0x1ec
    .set .Lloc_009d88, sub_009b6c + 0x21c
    .set .Lliteral_009d90, sub_009b6c + 0x224
    .set .Lliteral_009d94, sub_009b6c + 0x228
    .set .Lloc_009d98, sub_009b6c + 0x22c
    .set .Lloc_009d9c, sub_009b6c + 0x230
    .set .Lloc_009da0, sub_009b6c + 0x234
    .set .Lloc_009da4, sub_009b6c + 0x238
    .set .Ldata_009da8, sub_009b6c + 0x23c
    .set .Lloc_009db8, sub_009b6c + 0x24c
    .set .Lloc_009dbc, sub_009b6c + 0x250
    .set .Lloc_009dc0, sub_009b6c + 0x254
    .set .Lloc_009dc4, sub_009b6c + 0x258
    .set .Ldata_009dc8, sub_009b6c + 0x25c
    .set .Lloc_009de4, sub_009b6c + 0x278
    .set .Lloc_009de8, sub_009b6c + 0x27c
    .set .Lloc_009dec, sub_009b6c + 0x280
    .set .Lloc_009df0, sub_009b6c + 0x284
    .set .Ldata_009df4, sub_009b6c + 0x288
    .set .Lloc_009e28, sub_009b6c + 0x2bc
#else
    ldr r0, .Lloc_009d98
    vldr s0, .Lliteral_009d90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_009d9c
    ldr r4, .Lliteral_009d94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009c28
    ldr r0, .Lloc_009d9c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009c28
    ldr r0, .Lloc_009da0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009c00
    ldr r0, .Lloc_009da0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009c00
    ldr r1, .Lloc_009da4
    add r0, pc, #472  @ .Ldata_009da8
    str r4, [r1]

@ File offset 0x9bd0.
.Lloc_009bd0:
    ldr r2, [r1]
    ldr r3, .Lliteral_009d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009bd0
    ldr r0, .Lloc_009da0
    bl import_veneer_000670

@ File offset 0x9c00.
.Lloc_009c00:
    ldr r0, .Lloc_009da4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009db8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009d9c
    bl import_veneer_000670

@ File offset 0x9c28.
.Lloc_009c28:
    ldr r0, .Lloc_009dbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009cd4
    ldr r0, .Lloc_009dbc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009cd4
    ldr r0, .Lloc_009dc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009cac
    ldr r0, .Lloc_009dc0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009cac
    ldr r1, .Lloc_009dc4
    add r0, pc, #332  @ .Ldata_009dc8
    str r4, [r1]

@ File offset 0x9c7c.
.Lloc_009c7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_009d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009c7c
    ldr r0, .Lloc_009dc0
    bl import_veneer_000670

@ File offset 0x9cac.
.Lloc_009cac:
    ldr r0, .Lloc_009dc4
    ldr r1, .Lloc_009db8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009de4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_009dbc
    bl import_veneer_000670

@ File offset 0x9cd4.
.Lloc_009cd4:
    ldr r0, .Lloc_009de8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d88
    ldr r0, .Lloc_009de8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009d88
    ldr r0, .Lloc_009dec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009d58
    ldr r0, .Lloc_009dec
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009d58
    ldr r1, .Lloc_009df0
    add r0, pc, #204  @ .Ldata_009df4
    str r4, [r1]

@ File offset 0x9d28.
.Lloc_009d28:
    ldr r2, [r1]
    ldr r3, .Lliteral_009d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009d28
    ldr r0, .Lloc_009dec
    bl import_veneer_000670

@ File offset 0x9d58.
.Lloc_009d58:
    ldr r0, .Lloc_009df0
    ldr r1, .Lloc_009de4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_009e28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_009de8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0x9d88.
.Lloc_009d88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x9d90.
.Lliteral_009d90:
    .word 0x3f32b8c3

@ File offset 0x9d94.
.Lliteral_009d94:
    .word 0x01000193

@ File offset 0x9d98.
.Lloc_009d98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x9d9c.
.Lloc_009d9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x9da0.
.Lloc_009da0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x9da4.
.Lloc_009da4:
    .fill 0x4, 1, 0x00

@ File offset 0x9da8.
.Ldata_009da8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x9db8.
.Lloc_009db8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x9dbc.
.Lloc_009dbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x9dc0.
.Lloc_009dc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x9dc4.
.Lloc_009dc4:
    .fill 0x4, 1, 0x00

@ File offset 0x9dc8.
.Ldata_009dc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x9de4.
.Lloc_009de4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x9de8.
.Lloc_009de8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x9dec.
.Lloc_009dec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x9df0.
.Lloc_009df0:
    .fill 0x4, 1, 0x00

@ File offset 0x9df4.
.Ldata_009df4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x9e28.
.Lloc_009e28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x9e2c.
.type sub_009e2c, %function
sub_009e2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_009e2c, 0x2c0
    .set .Lloc_009e90, sub_009e2c + 0x64
    .set .Lloc_009ec0, sub_009e2c + 0x94
    .set .Lloc_009ee8, sub_009e2c + 0xbc
    .set .Lloc_009f3c, sub_009e2c + 0x110
    .set .Lloc_009f6c, sub_009e2c + 0x140
    .set .Lloc_009f94, sub_009e2c + 0x168
    .set .Lloc_009fe8, sub_009e2c + 0x1bc
    .set .Lloc_00a018, sub_009e2c + 0x1ec
    .set .Lloc_00a048, sub_009e2c + 0x21c
    .set .Lliteral_00a050, sub_009e2c + 0x224
    .set .Lliteral_00a054, sub_009e2c + 0x228
    .set .Lloc_00a058, sub_009e2c + 0x22c
    .set .Lloc_00a05c, sub_009e2c + 0x230
    .set .Lloc_00a060, sub_009e2c + 0x234
    .set .Lloc_00a064, sub_009e2c + 0x238
    .set .Ldata_00a068, sub_009e2c + 0x23c
    .set .Lloc_00a078, sub_009e2c + 0x24c
    .set .Lloc_00a07c, sub_009e2c + 0x250
    .set .Lloc_00a080, sub_009e2c + 0x254
    .set .Lloc_00a084, sub_009e2c + 0x258
    .set .Ldata_00a088, sub_009e2c + 0x25c
    .set .Lloc_00a0a4, sub_009e2c + 0x278
    .set .Lloc_00a0a8, sub_009e2c + 0x27c
    .set .Lloc_00a0ac, sub_009e2c + 0x280
    .set .Lloc_00a0b0, sub_009e2c + 0x284
    .set .Ldata_00a0b4, sub_009e2c + 0x288
    .set .Lloc_00a0e8, sub_009e2c + 0x2bc
#else
    ldr r0, .Lloc_00a058
    vldr s0, .Lliteral_00a050
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a05c
    ldr r4, .Lliteral_00a054
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ee8
    ldr r0, .Lloc_00a05c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009ee8
    ldr r0, .Lloc_00a060
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009ec0
    ldr r0, .Lloc_00a060
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_009ec0
    ldr r1, .Lloc_00a064
    add r0, pc, #472  @ .Ldata_00a068
    str r4, [r1]

@ File offset 0x9e90.
.Lloc_009e90:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009e90
    ldr r0, .Lloc_00a060
    bl import_veneer_000670

@ File offset 0x9ec0.
.Lloc_009ec0:
    ldr r0, .Lloc_00a064
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a078
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a05c
    bl import_veneer_000670

@ File offset 0x9ee8.
.Lloc_009ee8:
    ldr r0, .Lloc_00a07c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009f94
    ldr r0, .Lloc_00a07c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009f94
    ldr r0, .Lloc_00a080
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_009f6c
    ldr r0, .Lloc_00a080
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_009f6c
    ldr r1, .Lloc_00a084
    add r0, pc, #332  @ .Ldata_00a088
    str r4, [r1]

@ File offset 0x9f3c.
.Lloc_009f3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009f3c
    ldr r0, .Lloc_00a080
    bl import_veneer_000670

@ File offset 0x9f6c.
.Lloc_009f6c:
    ldr r0, .Lloc_00a084
    ldr r1, .Lloc_00a078
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a0a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a07c
    bl import_veneer_000670

@ File offset 0x9f94.
.Lloc_009f94:
    ldr r0, .Lloc_00a0a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a048
    ldr r0, .Lloc_00a0a8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a048
    ldr r0, .Lloc_00a0ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a018
    ldr r0, .Lloc_00a0ac
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a018
    ldr r1, .Lloc_00a0b0
    add r0, pc, #204  @ .Ldata_00a0b4
    str r4, [r1]

@ File offset 0x9fe8.
.Lloc_009fe8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_009fe8
    ldr r0, .Lloc_00a0ac
    bl import_veneer_000670

@ File offset 0xa018.
.Lloc_00a018:
    ldr r0, .Lloc_00a0b0
    ldr r1, .Lloc_00a0a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a0e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a0a8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xa048.
.Lloc_00a048:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa050.
.Lliteral_00a050:
    .word 0x3f32b8c3

@ File offset 0xa054.
.Lliteral_00a054:
    .word 0x01000193

@ File offset 0xa058.
.Lloc_00a058:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa05c.
.Lloc_00a05c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa060.
.Lloc_00a060:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa064.
.Lloc_00a064:
    .fill 0x4, 1, 0x00

@ File offset 0xa068.
.Ldata_00a068:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa078.
.Lloc_00a078:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa07c.
.Lloc_00a07c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa080.
.Lloc_00a080:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa084.
.Lloc_00a084:
    .fill 0x4, 1, 0x00

@ File offset 0xa088.
.Ldata_00a088:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa0a4.
.Lloc_00a0a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa0a8.
.Lloc_00a0a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa0ac.
.Lloc_00a0ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa0b0.
.Lloc_00a0b0:
    .fill 0x4, 1, 0x00

@ File offset 0xa0b4.
.Ldata_00a0b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa0e8.
.Lloc_00a0e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa0ec.
.type sub_00a0ec, %function
sub_00a0ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00a0ec, 0x2c0
    .set .Lloc_00a150, sub_00a0ec + 0x64
    .set .Lloc_00a180, sub_00a0ec + 0x94
    .set .Lloc_00a1a8, sub_00a0ec + 0xbc
    .set .Lloc_00a1fc, sub_00a0ec + 0x110
    .set .Lloc_00a22c, sub_00a0ec + 0x140
    .set .Lloc_00a254, sub_00a0ec + 0x168
    .set .Lloc_00a2a8, sub_00a0ec + 0x1bc
    .set .Lloc_00a2d8, sub_00a0ec + 0x1ec
    .set .Lloc_00a308, sub_00a0ec + 0x21c
    .set .Lliteral_00a310, sub_00a0ec + 0x224
    .set .Lliteral_00a314, sub_00a0ec + 0x228
    .set .Lloc_00a318, sub_00a0ec + 0x22c
    .set .Lloc_00a31c, sub_00a0ec + 0x230
    .set .Lloc_00a320, sub_00a0ec + 0x234
    .set .Lloc_00a324, sub_00a0ec + 0x238
    .set .Ldata_00a328, sub_00a0ec + 0x23c
    .set .Lloc_00a338, sub_00a0ec + 0x24c
    .set .Lloc_00a33c, sub_00a0ec + 0x250
    .set .Lloc_00a340, sub_00a0ec + 0x254
    .set .Lloc_00a344, sub_00a0ec + 0x258
    .set .Ldata_00a348, sub_00a0ec + 0x25c
    .set .Lloc_00a364, sub_00a0ec + 0x278
    .set .Lloc_00a368, sub_00a0ec + 0x27c
    .set .Lloc_00a36c, sub_00a0ec + 0x280
    .set .Lloc_00a370, sub_00a0ec + 0x284
    .set .Ldata_00a374, sub_00a0ec + 0x288
    .set .Lloc_00a3a8, sub_00a0ec + 0x2bc
#else
    ldr r0, .Lloc_00a318
    vldr s0, .Lliteral_00a310
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a31c
    ldr r4, .Lliteral_00a314
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a1a8
    ldr r0, .Lloc_00a31c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a1a8
    ldr r0, .Lloc_00a320
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a180
    ldr r0, .Lloc_00a320
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a180
    ldr r1, .Lloc_00a324
    add r0, pc, #472  @ .Ldata_00a328
    str r4, [r1]

@ File offset 0xa150.
.Lloc_00a150:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a150
    ldr r0, .Lloc_00a320
    bl import_veneer_000670

@ File offset 0xa180.
.Lloc_00a180:
    ldr r0, .Lloc_00a324
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a338
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a31c
    bl import_veneer_000670

@ File offset 0xa1a8.
.Lloc_00a1a8:
    ldr r0, .Lloc_00a33c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a254
    ldr r0, .Lloc_00a33c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a254
    ldr r0, .Lloc_00a340
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a22c
    ldr r0, .Lloc_00a340
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a22c
    ldr r1, .Lloc_00a344
    add r0, pc, #332  @ .Ldata_00a348
    str r4, [r1]

@ File offset 0xa1fc.
.Lloc_00a1fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a1fc
    ldr r0, .Lloc_00a340
    bl import_veneer_000670

@ File offset 0xa22c.
.Lloc_00a22c:
    ldr r0, .Lloc_00a344
    ldr r1, .Lloc_00a338
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a364
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a33c
    bl import_veneer_000670

@ File offset 0xa254.
.Lloc_00a254:
    ldr r0, .Lloc_00a368
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a308
    ldr r0, .Lloc_00a368
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a308
    ldr r0, .Lloc_00a36c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a2d8
    ldr r0, .Lloc_00a36c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a2d8
    ldr r1, .Lloc_00a370
    add r0, pc, #204  @ .Ldata_00a374
    str r4, [r1]

@ File offset 0xa2a8.
.Lloc_00a2a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a2a8
    ldr r0, .Lloc_00a36c
    bl import_veneer_000670

@ File offset 0xa2d8.
.Lloc_00a2d8:
    ldr r0, .Lloc_00a370
    ldr r1, .Lloc_00a364
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a3a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a368
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xa308.
.Lloc_00a308:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa310.
.Lliteral_00a310:
    .word 0x3f32b8c3

@ File offset 0xa314.
.Lliteral_00a314:
    .word 0x01000193

@ File offset 0xa318.
.Lloc_00a318:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa31c.
.Lloc_00a31c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa320.
.Lloc_00a320:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa324.
.Lloc_00a324:
    .fill 0x4, 1, 0x00

@ File offset 0xa328.
.Ldata_00a328:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa338.
.Lloc_00a338:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa33c.
.Lloc_00a33c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa340.
.Lloc_00a340:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa344.
.Lloc_00a344:
    .fill 0x4, 1, 0x00

@ File offset 0xa348.
.Ldata_00a348:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa364.
.Lloc_00a364:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa368.
.Lloc_00a368:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa36c.
.Lloc_00a36c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa370.
.Lloc_00a370:
    .fill 0x4, 1, 0x00

@ File offset 0xa374.
.Ldata_00a374:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa3a8.
.Lloc_00a3a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa3ac.
.type sub_00a3ac, %function
sub_00a3ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00a3ac, 0x2c0
    .set .Lloc_00a410, sub_00a3ac + 0x64
    .set .Lloc_00a440, sub_00a3ac + 0x94
    .set .Lloc_00a468, sub_00a3ac + 0xbc
    .set .Lloc_00a4bc, sub_00a3ac + 0x110
    .set .Lloc_00a4ec, sub_00a3ac + 0x140
    .set .Lloc_00a514, sub_00a3ac + 0x168
    .set .Lloc_00a568, sub_00a3ac + 0x1bc
    .set .Lloc_00a598, sub_00a3ac + 0x1ec
    .set .Lloc_00a5c8, sub_00a3ac + 0x21c
    .set .Lliteral_00a5d0, sub_00a3ac + 0x224
    .set .Lliteral_00a5d4, sub_00a3ac + 0x228
    .set .Lloc_00a5d8, sub_00a3ac + 0x22c
    .set .Lloc_00a5dc, sub_00a3ac + 0x230
    .set .Lloc_00a5e0, sub_00a3ac + 0x234
    .set .Lloc_00a5e4, sub_00a3ac + 0x238
    .set .Ldata_00a5e8, sub_00a3ac + 0x23c
    .set .Lloc_00a5f8, sub_00a3ac + 0x24c
    .set .Lloc_00a5fc, sub_00a3ac + 0x250
    .set .Lloc_00a600, sub_00a3ac + 0x254
    .set .Lloc_00a604, sub_00a3ac + 0x258
    .set .Ldata_00a608, sub_00a3ac + 0x25c
    .set .Lloc_00a624, sub_00a3ac + 0x278
    .set .Lloc_00a628, sub_00a3ac + 0x27c
    .set .Lloc_00a62c, sub_00a3ac + 0x280
    .set .Lloc_00a630, sub_00a3ac + 0x284
    .set .Ldata_00a634, sub_00a3ac + 0x288
    .set .Lloc_00a668, sub_00a3ac + 0x2bc
#else
    ldr r0, .Lloc_00a5d8
    vldr s0, .Lliteral_00a5d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a5dc
    ldr r4, .Lliteral_00a5d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a468
    ldr r0, .Lloc_00a5dc
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a468
    ldr r0, .Lloc_00a5e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a440
    ldr r0, .Lloc_00a5e0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a440
    ldr r1, .Lloc_00a5e4
    add r0, pc, #472  @ .Ldata_00a5e8
    str r4, [r1]

@ File offset 0xa410.
.Lloc_00a410:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a5d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a410
    ldr r0, .Lloc_00a5e0
    bl import_veneer_000670

@ File offset 0xa440.
.Lloc_00a440:
    ldr r0, .Lloc_00a5e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a5f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a5dc
    bl import_veneer_000670

@ File offset 0xa468.
.Lloc_00a468:
    ldr r0, .Lloc_00a5fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a514
    ldr r0, .Lloc_00a5fc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a514
    ldr r0, .Lloc_00a600
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a4ec
    ldr r0, .Lloc_00a600
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a4ec
    ldr r1, .Lloc_00a604
    add r0, pc, #332  @ .Ldata_00a608
    str r4, [r1]

@ File offset 0xa4bc.
.Lloc_00a4bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a5d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a4bc
    ldr r0, .Lloc_00a600
    bl import_veneer_000670

@ File offset 0xa4ec.
.Lloc_00a4ec:
    ldr r0, .Lloc_00a604
    ldr r1, .Lloc_00a5f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a624
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a5fc
    bl import_veneer_000670

@ File offset 0xa514.
.Lloc_00a514:
    ldr r0, .Lloc_00a628
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a5c8
    ldr r0, .Lloc_00a628
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a5c8
    ldr r0, .Lloc_00a62c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a598
    ldr r0, .Lloc_00a62c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a598
    ldr r1, .Lloc_00a630
    add r0, pc, #204  @ .Ldata_00a634
    str r4, [r1]

@ File offset 0xa568.
.Lloc_00a568:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a5d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a568
    ldr r0, .Lloc_00a62c
    bl import_veneer_000670

@ File offset 0xa598.
.Lloc_00a598:
    ldr r0, .Lloc_00a630
    ldr r1, .Lloc_00a624
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a628
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xa5c8.
.Lloc_00a5c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa5d0.
.Lliteral_00a5d0:
    .word 0x3f32b8c3

@ File offset 0xa5d4.
.Lliteral_00a5d4:
    .word 0x01000193

@ File offset 0xa5d8.
.Lloc_00a5d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa5dc.
.Lloc_00a5dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa5e0.
.Lloc_00a5e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa5e4.
.Lloc_00a5e4:
    .fill 0x4, 1, 0x00

@ File offset 0xa5e8.
.Ldata_00a5e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa5f8.
.Lloc_00a5f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa5fc.
.Lloc_00a5fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa600.
.Lloc_00a600:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa604.
.Lloc_00a604:
    .fill 0x4, 1, 0x00

@ File offset 0xa608.
.Ldata_00a608:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa624.
.Lloc_00a624:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa628.
.Lloc_00a628:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa62c.
.Lloc_00a62c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa630.
.Lloc_00a630:
    .fill 0x4, 1, 0x00

@ File offset 0xa634.
.Ldata_00a634:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa668.
.Lloc_00a668:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa66c.
.type sub_00a66c, %function
sub_00a66c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00a66c, 0x2c0
    .set .Lloc_00a6d0, sub_00a66c + 0x64
    .set .Lloc_00a700, sub_00a66c + 0x94
    .set .Lloc_00a728, sub_00a66c + 0xbc
    .set .Lloc_00a77c, sub_00a66c + 0x110
    .set .Lloc_00a7ac, sub_00a66c + 0x140
    .set .Lloc_00a7d4, sub_00a66c + 0x168
    .set .Lloc_00a828, sub_00a66c + 0x1bc
    .set .Lloc_00a858, sub_00a66c + 0x1ec
    .set .Lloc_00a888, sub_00a66c + 0x21c
    .set .Lliteral_00a890, sub_00a66c + 0x224
    .set .Lliteral_00a894, sub_00a66c + 0x228
    .set .Lloc_00a898, sub_00a66c + 0x22c
    .set .Lloc_00a89c, sub_00a66c + 0x230
    .set .Lloc_00a8a0, sub_00a66c + 0x234
    .set .Lloc_00a8a4, sub_00a66c + 0x238
    .set .Ldata_00a8a8, sub_00a66c + 0x23c
    .set .Lloc_00a8b8, sub_00a66c + 0x24c
    .set .Lloc_00a8bc, sub_00a66c + 0x250
    .set .Lloc_00a8c0, sub_00a66c + 0x254
    .set .Lloc_00a8c4, sub_00a66c + 0x258
    .set .Ldata_00a8c8, sub_00a66c + 0x25c
    .set .Lloc_00a8e4, sub_00a66c + 0x278
    .set .Lloc_00a8e8, sub_00a66c + 0x27c
    .set .Lloc_00a8ec, sub_00a66c + 0x280
    .set .Lloc_00a8f0, sub_00a66c + 0x284
    .set .Ldata_00a8f4, sub_00a66c + 0x288
    .set .Lloc_00a928, sub_00a66c + 0x2bc
#else
    ldr r0, .Lloc_00a898
    vldr s0, .Lliteral_00a890
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00a89c
    ldr r4, .Lliteral_00a894
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a728
    ldr r0, .Lloc_00a89c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a728
    ldr r0, .Lloc_00a8a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a700
    ldr r0, .Lloc_00a8a0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a700
    ldr r1, .Lloc_00a8a4
    add r0, pc, #472  @ .Ldata_00a8a8
    str r4, [r1]

@ File offset 0xa6d0.
.Lloc_00a6d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a6d0
    ldr r0, .Lloc_00a8a0
    bl import_veneer_000670

@ File offset 0xa700.
.Lloc_00a700:
    ldr r0, .Lloc_00a8a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a8b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a89c
    bl import_veneer_000670

@ File offset 0xa728.
.Lloc_00a728:
    ldr r0, .Lloc_00a8bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a7d4
    ldr r0, .Lloc_00a8bc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a7d4
    ldr r0, .Lloc_00a8c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a7ac
    ldr r0, .Lloc_00a8c0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a7ac
    ldr r1, .Lloc_00a8c4
    add r0, pc, #332  @ .Ldata_00a8c8
    str r4, [r1]

@ File offset 0xa77c.
.Lloc_00a77c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a77c
    ldr r0, .Lloc_00a8c0
    bl import_veneer_000670

@ File offset 0xa7ac.
.Lloc_00a7ac:
    ldr r0, .Lloc_00a8c4
    ldr r1, .Lloc_00a8b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a8e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00a8bc
    bl import_veneer_000670

@ File offset 0xa7d4.
.Lloc_00a7d4:
    ldr r0, .Lloc_00a8e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a888
    ldr r0, .Lloc_00a8e8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a888
    ldr r0, .Lloc_00a8ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a858
    ldr r0, .Lloc_00a8ec
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00a858
    ldr r1, .Lloc_00a8f0
    add r0, pc, #204  @ .Ldata_00a8f4
    str r4, [r1]

@ File offset 0xa828.
.Lloc_00a828:
    ldr r2, [r1]
    ldr r3, .Lliteral_00a894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a828
    ldr r0, .Lloc_00a8ec
    bl import_veneer_000670

@ File offset 0xa858.
.Lloc_00a858:
    ldr r0, .Lloc_00a8f0
    ldr r1, .Lloc_00a8e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00a928
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00a8e8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xa888.
.Lloc_00a888:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xa890.
.Lliteral_00a890:
    .word 0x3f32b8c3

@ File offset 0xa894.
.Lliteral_00a894:
    .word 0x01000193

@ File offset 0xa898.
.Lloc_00a898:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xa89c.
.Lloc_00a89c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xa8a0.
.Lloc_00a8a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xa8a4.
.Lloc_00a8a4:
    .fill 0x4, 1, 0x00

@ File offset 0xa8a8.
.Ldata_00a8a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xa8b8.
.Lloc_00a8b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xa8bc.
.Lloc_00a8bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xa8c0.
.Lloc_00a8c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xa8c4.
.Lloc_00a8c4:
    .fill 0x4, 1, 0x00

@ File offset 0xa8c8.
.Ldata_00a8c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xa8e4.
.Lloc_00a8e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xa8e8.
.Lloc_00a8e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xa8ec.
.Lloc_00a8ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xa8f0.
.Lloc_00a8f0:
    .fill 0x4, 1, 0x00

@ File offset 0xa8f4.
.Ldata_00a8f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xa928.
.Lloc_00a928:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xa92c.
.type sub_00a92c, %function
sub_00a92c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00a92c, 0x2c0
    .set .Lloc_00a990, sub_00a92c + 0x64
    .set .Lloc_00a9c0, sub_00a92c + 0x94
    .set .Lloc_00a9e8, sub_00a92c + 0xbc
    .set .Lloc_00aa3c, sub_00a92c + 0x110
    .set .Lloc_00aa6c, sub_00a92c + 0x140
    .set .Lloc_00aa94, sub_00a92c + 0x168
    .set .Lloc_00aae8, sub_00a92c + 0x1bc
    .set .Lloc_00ab18, sub_00a92c + 0x1ec
    .set .Lloc_00ab48, sub_00a92c + 0x21c
    .set .Lliteral_00ab50, sub_00a92c + 0x224
    .set .Lliteral_00ab54, sub_00a92c + 0x228
    .set .Lloc_00ab58, sub_00a92c + 0x22c
    .set .Lloc_00ab5c, sub_00a92c + 0x230
    .set .Lloc_00ab60, sub_00a92c + 0x234
    .set .Lloc_00ab64, sub_00a92c + 0x238
    .set .Ldata_00ab68, sub_00a92c + 0x23c
    .set .Lloc_00ab78, sub_00a92c + 0x24c
    .set .Lloc_00ab7c, sub_00a92c + 0x250
    .set .Lloc_00ab80, sub_00a92c + 0x254
    .set .Lloc_00ab84, sub_00a92c + 0x258
    .set .Ldata_00ab88, sub_00a92c + 0x25c
    .set .Lloc_00aba4, sub_00a92c + 0x278
    .set .Lloc_00aba8, sub_00a92c + 0x27c
    .set .Lloc_00abac, sub_00a92c + 0x280
    .set .Lloc_00abb0, sub_00a92c + 0x284
    .set .Ldata_00abb4, sub_00a92c + 0x288
    .set .Lloc_00abe8, sub_00a92c + 0x2bc
#else
    ldr r0, .Lloc_00ab58
    vldr s0, .Lliteral_00ab50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ab5c
    ldr r4, .Lliteral_00ab54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9e8
    ldr r0, .Lloc_00ab5c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a9e8
    ldr r0, .Lloc_00ab60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00a9c0
    ldr r0, .Lloc_00ab60
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00a9c0
    ldr r1, .Lloc_00ab64
    add r0, pc, #472  @ .Ldata_00ab68
    str r4, [r1]

@ File offset 0xa990.
.Lloc_00a990:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00a990
    ldr r0, .Lloc_00ab60
    bl import_veneer_000670

@ File offset 0xa9c0.
.Lloc_00a9c0:
    ldr r0, .Lloc_00ab64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00ab78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ab5c
    bl import_veneer_000670

@ File offset 0xa9e8.
.Lloc_00a9e8:
    ldr r0, .Lloc_00ab7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aa94
    ldr r0, .Lloc_00ab7c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00aa94
    ldr r0, .Lloc_00ab80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aa6c
    ldr r0, .Lloc_00ab80
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00aa6c
    ldr r1, .Lloc_00ab84
    add r0, pc, #332  @ .Ldata_00ab88
    str r4, [r1]

@ File offset 0xaa3c.
.Lloc_00aa3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aa3c
    ldr r0, .Lloc_00ab80
    bl import_veneer_000670

@ File offset 0xaa6c.
.Lloc_00aa6c:
    ldr r0, .Lloc_00ab84
    ldr r1, .Lloc_00ab78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00aba4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ab7c
    bl import_veneer_000670

@ File offset 0xaa94.
.Lloc_00aa94:
    ldr r0, .Lloc_00aba8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab48
    ldr r0, .Lloc_00aba8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab48
    ldr r0, .Lloc_00abac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ab18
    ldr r0, .Lloc_00abac
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00ab18
    ldr r1, .Lloc_00abb0
    add r0, pc, #204  @ .Ldata_00abb4
    str r4, [r1]

@ File offset 0xaae8.
.Lloc_00aae8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ab54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00aae8
    ldr r0, .Lloc_00abac
    bl import_veneer_000670

@ File offset 0xab18.
.Lloc_00ab18:
    ldr r0, .Lloc_00abb0
    ldr r1, .Lloc_00aba4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00abe8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00aba8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xab48.
.Lloc_00ab48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xab50.
.Lliteral_00ab50:
    .word 0x3f32b8c3

@ File offset 0xab54.
.Lliteral_00ab54:
    .word 0x01000193

@ File offset 0xab58.
.Lloc_00ab58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xab5c.
.Lloc_00ab5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xab60.
.Lloc_00ab60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xab64.
.Lloc_00ab64:
    .fill 0x4, 1, 0x00

@ File offset 0xab68.
.Ldata_00ab68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xab78.
.Lloc_00ab78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xab7c.
.Lloc_00ab7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xab80.
.Lloc_00ab80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xab84.
.Lloc_00ab84:
    .fill 0x4, 1, 0x00

@ File offset 0xab88.
.Ldata_00ab88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xaba4.
.Lloc_00aba4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xaba8.
.Lloc_00aba8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xabac.
.Lloc_00abac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xabb0.
.Lloc_00abb0:
    .fill 0x4, 1, 0x00

@ File offset 0xabb4.
.Ldata_00abb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xabe8.
.Lloc_00abe8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xabec.
.type sub_00abec, %function
sub_00abec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00abec, 0x2c0
    .set .Lloc_00ac50, sub_00abec + 0x64
    .set .Lloc_00ac80, sub_00abec + 0x94
    .set .Lloc_00aca8, sub_00abec + 0xbc
    .set .Lloc_00acfc, sub_00abec + 0x110
    .set .Lloc_00ad2c, sub_00abec + 0x140
    .set .Lloc_00ad54, sub_00abec + 0x168
    .set .Lloc_00ada8, sub_00abec + 0x1bc
    .set .Lloc_00add8, sub_00abec + 0x1ec
    .set .Lloc_00ae08, sub_00abec + 0x21c
    .set .Lliteral_00ae10, sub_00abec + 0x224
    .set .Lliteral_00ae14, sub_00abec + 0x228
    .set .Lloc_00ae18, sub_00abec + 0x22c
    .set .Lloc_00ae1c, sub_00abec + 0x230
    .set .Lloc_00ae20, sub_00abec + 0x234
    .set .Lloc_00ae24, sub_00abec + 0x238
    .set .Ldata_00ae28, sub_00abec + 0x23c
    .set .Lloc_00ae38, sub_00abec + 0x24c
    .set .Lloc_00ae3c, sub_00abec + 0x250
    .set .Lloc_00ae40, sub_00abec + 0x254
    .set .Lloc_00ae44, sub_00abec + 0x258
    .set .Ldata_00ae48, sub_00abec + 0x25c
    .set .Lloc_00ae64, sub_00abec + 0x278
    .set .Lloc_00ae68, sub_00abec + 0x27c
    .set .Lloc_00ae6c, sub_00abec + 0x280
    .set .Lloc_00ae70, sub_00abec + 0x284
    .set .Ldata_00ae74, sub_00abec + 0x288
    .set .Lloc_00aea8, sub_00abec + 0x2bc
#else
    ldr r0, .Lloc_00ae18
    vldr s0, .Lliteral_00ae10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00ae1c
    ldr r4, .Lliteral_00ae14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00aca8
    ldr r0, .Lloc_00ae1c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00aca8
    ldr r0, .Lloc_00ae20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ac80
    ldr r0, .Lloc_00ae20
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00ac80
    ldr r1, .Lloc_00ae24
    add r0, pc, #472  @ .Ldata_00ae28
    str r4, [r1]

@ File offset 0xac50.
.Lloc_00ac50:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ae14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ac50
    ldr r0, .Lloc_00ae20
    bl import_veneer_000670

@ File offset 0xac80.
.Lloc_00ac80:
    ldr r0, .Lloc_00ae24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00ae38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ae1c
    bl import_veneer_000670

@ File offset 0xaca8.
.Lloc_00aca8:
    ldr r0, .Lloc_00ae3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad54
    ldr r0, .Lloc_00ae3c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00ad54
    ldr r0, .Lloc_00ae40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ad2c
    ldr r0, .Lloc_00ae40
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00ad2c
    ldr r1, .Lloc_00ae44
    add r0, pc, #332  @ .Ldata_00ae48
    str r4, [r1]

@ File offset 0xacfc.
.Lloc_00acfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ae14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00acfc
    ldr r0, .Lloc_00ae40
    bl import_veneer_000670

@ File offset 0xad2c.
.Lloc_00ad2c:
    ldr r0, .Lloc_00ae44
    ldr r1, .Lloc_00ae38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00ae64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ae3c
    bl import_veneer_000670

@ File offset 0xad54.
.Lloc_00ad54:
    ldr r0, .Lloc_00ae68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ae08
    ldr r0, .Lloc_00ae68
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00ae08
    ldr r0, .Lloc_00ae6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00add8
    ldr r0, .Lloc_00ae6c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00add8
    ldr r1, .Lloc_00ae70
    add r0, pc, #204  @ .Ldata_00ae74
    str r4, [r1]

@ File offset 0xada8.
.Lloc_00ada8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00ae14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ada8
    ldr r0, .Lloc_00ae6c
    bl import_veneer_000670

@ File offset 0xadd8.
.Lloc_00add8:
    ldr r0, .Lloc_00ae70
    ldr r1, .Lloc_00ae64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00aea8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ae68
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xae08.
.Lloc_00ae08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xae10.
.Lliteral_00ae10:
    .word 0x3f32b8c3

@ File offset 0xae14.
.Lliteral_00ae14:
    .word 0x01000193

@ File offset 0xae18.
.Lloc_00ae18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xae1c.
.Lloc_00ae1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xae20.
.Lloc_00ae20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xae24.
.Lloc_00ae24:
    .fill 0x4, 1, 0x00

@ File offset 0xae28.
.Ldata_00ae28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xae38.
.Lloc_00ae38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xae3c.
.Lloc_00ae3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xae40.
.Lloc_00ae40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xae44.
.Lloc_00ae44:
    .fill 0x4, 1, 0x00

@ File offset 0xae48.
.Ldata_00ae48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xae64.
.Lloc_00ae64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xae68.
.Lloc_00ae68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xae6c.
.Lloc_00ae6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xae70.
.Lloc_00ae70:
    .fill 0x4, 1, 0x00

@ File offset 0xae74.
.Ldata_00ae74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xaea8.
.Lloc_00aea8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xaeac.
.type sub_00aeac, %function
sub_00aeac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00aeac, 0x2c0
    .set .Lloc_00af10, sub_00aeac + 0x64
    .set .Lloc_00af40, sub_00aeac + 0x94
    .set .Lloc_00af68, sub_00aeac + 0xbc
    .set .Lloc_00afbc, sub_00aeac + 0x110
    .set .Lloc_00afec, sub_00aeac + 0x140
    .set .Lloc_00b014, sub_00aeac + 0x168
    .set .Lloc_00b068, sub_00aeac + 0x1bc
    .set .Lloc_00b098, sub_00aeac + 0x1ec
    .set .Lloc_00b0c8, sub_00aeac + 0x21c
    .set .Lliteral_00b0d0, sub_00aeac + 0x224
    .set .Lliteral_00b0d4, sub_00aeac + 0x228
    .set .Lloc_00b0d8, sub_00aeac + 0x22c
    .set .Lloc_00b0dc, sub_00aeac + 0x230
    .set .Lloc_00b0e0, sub_00aeac + 0x234
    .set .Lloc_00b0e4, sub_00aeac + 0x238
    .set .Ldata_00b0e8, sub_00aeac + 0x23c
    .set .Lloc_00b0f8, sub_00aeac + 0x24c
    .set .Lloc_00b0fc, sub_00aeac + 0x250
    .set .Lloc_00b100, sub_00aeac + 0x254
    .set .Lloc_00b104, sub_00aeac + 0x258
    .set .Ldata_00b108, sub_00aeac + 0x25c
    .set .Lloc_00b124, sub_00aeac + 0x278
    .set .Lloc_00b128, sub_00aeac + 0x27c
    .set .Lloc_00b12c, sub_00aeac + 0x280
    .set .Lloc_00b130, sub_00aeac + 0x284
    .set .Ldata_00b134, sub_00aeac + 0x288
    .set .Lloc_00b168, sub_00aeac + 0x2bc
#else
    ldr r0, .Lloc_00b0d8
    vldr s0, .Lliteral_00b0d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b0dc
    ldr r4, .Lliteral_00b0d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af68
    ldr r0, .Lloc_00b0dc
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00af68
    ldr r0, .Lloc_00b0e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00af40
    ldr r0, .Lloc_00b0e0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00af40
    ldr r1, .Lloc_00b0e4
    add r0, pc, #472  @ .Ldata_00b0e8
    str r4, [r1]

@ File offset 0xaf10.
.Lloc_00af10:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b0d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00af10
    ldr r0, .Lloc_00b0e0
    bl import_veneer_000670

@ File offset 0xaf40.
.Lloc_00af40:
    ldr r0, .Lloc_00b0e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b0f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b0dc
    bl import_veneer_000670

@ File offset 0xaf68.
.Lloc_00af68:
    ldr r0, .Lloc_00b0fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b014
    ldr r0, .Lloc_00b0fc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b014
    ldr r0, .Lloc_00b100
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00afec
    ldr r0, .Lloc_00b100
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00afec
    ldr r1, .Lloc_00b104
    add r0, pc, #332  @ .Ldata_00b108
    str r4, [r1]

@ File offset 0xafbc.
.Lloc_00afbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b0d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00afbc
    ldr r0, .Lloc_00b100
    bl import_veneer_000670

@ File offset 0xafec.
.Lloc_00afec:
    ldr r0, .Lloc_00b104
    ldr r1, .Lloc_00b0f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b124
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b0fc
    bl import_veneer_000670

@ File offset 0xb014.
.Lloc_00b014:
    ldr r0, .Lloc_00b128
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b0c8
    ldr r0, .Lloc_00b128
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b0c8
    ldr r0, .Lloc_00b12c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b098
    ldr r0, .Lloc_00b12c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b098
    ldr r1, .Lloc_00b130
    add r0, pc, #204  @ .Ldata_00b134
    str r4, [r1]

@ File offset 0xb068.
.Lloc_00b068:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b0d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b068
    ldr r0, .Lloc_00b12c
    bl import_veneer_000670

@ File offset 0xb098.
.Lloc_00b098:
    ldr r0, .Lloc_00b130
    ldr r1, .Lloc_00b124
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b168
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b128
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xb0c8.
.Lloc_00b0c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb0d0.
.Lliteral_00b0d0:
    .word 0x3f32b8c3

@ File offset 0xb0d4.
.Lliteral_00b0d4:
    .word 0x01000193

@ File offset 0xb0d8.
.Lloc_00b0d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb0dc.
.Lloc_00b0dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb0e0.
.Lloc_00b0e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb0e4.
.Lloc_00b0e4:
    .fill 0x4, 1, 0x00

@ File offset 0xb0e8.
.Ldata_00b0e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb0f8.
.Lloc_00b0f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb0fc.
.Lloc_00b0fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb100.
.Lloc_00b100:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb104.
.Lloc_00b104:
    .fill 0x4, 1, 0x00

@ File offset 0xb108.
.Ldata_00b108:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb124.
.Lloc_00b124:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb128.
.Lloc_00b128:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb12c.
.Lloc_00b12c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb130.
.Lloc_00b130:
    .fill 0x4, 1, 0x00

@ File offset 0xb134.
.Ldata_00b134:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb168.
.Lloc_00b168:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb16c.
.type sub_00b16c, %function
sub_00b16c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00b16c, 0x2c0
    .set .Lloc_00b1d0, sub_00b16c + 0x64
    .set .Lloc_00b200, sub_00b16c + 0x94
    .set .Lloc_00b228, sub_00b16c + 0xbc
    .set .Lloc_00b27c, sub_00b16c + 0x110
    .set .Lloc_00b2ac, sub_00b16c + 0x140
    .set .Lloc_00b2d4, sub_00b16c + 0x168
    .set .Lloc_00b328, sub_00b16c + 0x1bc
    .set .Lloc_00b358, sub_00b16c + 0x1ec
    .set .Lloc_00b388, sub_00b16c + 0x21c
    .set .Lliteral_00b390, sub_00b16c + 0x224
    .set .Lliteral_00b394, sub_00b16c + 0x228
    .set .Lloc_00b398, sub_00b16c + 0x22c
    .set .Lloc_00b39c, sub_00b16c + 0x230
    .set .Lloc_00b3a0, sub_00b16c + 0x234
    .set .Lloc_00b3a4, sub_00b16c + 0x238
    .set .Ldata_00b3a8, sub_00b16c + 0x23c
    .set .Lloc_00b3b8, sub_00b16c + 0x24c
    .set .Lloc_00b3bc, sub_00b16c + 0x250
    .set .Lloc_00b3c0, sub_00b16c + 0x254
    .set .Lloc_00b3c4, sub_00b16c + 0x258
    .set .Ldata_00b3c8, sub_00b16c + 0x25c
    .set .Lloc_00b3e4, sub_00b16c + 0x278
    .set .Lloc_00b3e8, sub_00b16c + 0x27c
    .set .Lloc_00b3ec, sub_00b16c + 0x280
    .set .Lloc_00b3f0, sub_00b16c + 0x284
    .set .Ldata_00b3f4, sub_00b16c + 0x288
    .set .Lloc_00b428, sub_00b16c + 0x2bc
#else
    ldr r0, .Lloc_00b398
    vldr s0, .Lliteral_00b390
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b39c
    ldr r4, .Lliteral_00b394
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b228
    ldr r0, .Lloc_00b39c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00b228
    ldr r0, .Lloc_00b3a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b200
    ldr r0, .Lloc_00b3a0
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00b200
    ldr r1, .Lloc_00b3a4
    add r0, pc, #472  @ .Ldata_00b3a8
    str r4, [r1]

@ File offset 0xb1d0.
.Lloc_00b1d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b1d0
    ldr r0, .Lloc_00b3a0
    bl import_veneer_000670

@ File offset 0xb200.
.Lloc_00b200:
    ldr r0, .Lloc_00b3a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b3b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b39c
    bl import_veneer_000670

@ File offset 0xb228.
.Lloc_00b228:
    ldr r0, .Lloc_00b3bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b2d4
    ldr r0, .Lloc_00b3bc
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b2d4
    ldr r0, .Lloc_00b3c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b2ac
    ldr r0, .Lloc_00b3c0
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b2ac
    ldr r1, .Lloc_00b3c4
    add r0, pc, #332  @ .Ldata_00b3c8
    str r4, [r1]

@ File offset 0xb27c.
.Lloc_00b27c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b27c
    ldr r0, .Lloc_00b3c0
    bl import_veneer_000670

@ File offset 0xb2ac.
.Lloc_00b2ac:
    ldr r0, .Lloc_00b3c4
    ldr r1, .Lloc_00b3b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b3e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b3bc
    bl import_veneer_000670

@ File offset 0xb2d4.
.Lloc_00b2d4:
    ldr r0, .Lloc_00b3e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b388
    ldr r0, .Lloc_00b3e8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b388
    ldr r0, .Lloc_00b3ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b358
    ldr r0, .Lloc_00b3ec
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b358
    ldr r1, .Lloc_00b3f0
    add r0, pc, #204  @ .Ldata_00b3f4
    str r4, [r1]

@ File offset 0xb328.
.Lloc_00b328:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b328
    ldr r0, .Lloc_00b3ec
    bl import_veneer_000670

@ File offset 0xb358.
.Lloc_00b358:
    ldr r0, .Lloc_00b3f0
    ldr r1, .Lloc_00b3e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b428
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b3e8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xb388.
.Lloc_00b388:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb390.
.Lliteral_00b390:
    .word 0x3f32b8c3

@ File offset 0xb394.
.Lliteral_00b394:
    .word 0x01000193

@ File offset 0xb398.
.Lloc_00b398:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb39c.
.Lloc_00b39c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb3a0.
.Lloc_00b3a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb3a4.
.Lloc_00b3a4:
    .fill 0x4, 1, 0x00

@ File offset 0xb3a8.
.Ldata_00b3a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb3b8.
.Lloc_00b3b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb3bc.
.Lloc_00b3bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb3c0.
.Lloc_00b3c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb3c4.
.Lloc_00b3c4:
    .fill 0x4, 1, 0x00

@ File offset 0xb3c8.
.Ldata_00b3c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb3e4.
.Lloc_00b3e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb3e8.
.Lloc_00b3e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb3ec.
.Lloc_00b3ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb3f0.
.Lloc_00b3f0:
    .fill 0x4, 1, 0x00

@ File offset 0xb3f4.
.Ldata_00b3f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb428.
.Lloc_00b428:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb42c.
.type sub_00b42c, %function
sub_00b42c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_sub_screen_initialize_scenegraph_at_00b42c, 0x2c0
    .set .Lloc_00b490, sub_00b42c + 0x64
    .set .Lloc_00b4c0, sub_00b42c + 0x94
    .set .Lloc_00b4e8, sub_00b42c + 0xbc
    .set .Lloc_00b53c, sub_00b42c + 0x110
    .set .Lloc_00b56c, sub_00b42c + 0x140
    .set .Lloc_00b594, sub_00b42c + 0x168
    .set .Lloc_00b5e8, sub_00b42c + 0x1bc
    .set .Lloc_00b618, sub_00b42c + 0x1ec
    .set .Lloc_00b648, sub_00b42c + 0x21c
    .set .Lliteral_00b650, sub_00b42c + 0x224
    .set .Lliteral_00b654, sub_00b42c + 0x228
    .set .Lloc_00b658, sub_00b42c + 0x22c
    .set .Lloc_00b65c, sub_00b42c + 0x230
    .set .Lloc_00b660, sub_00b42c + 0x234
    .set .Lloc_00b664, sub_00b42c + 0x238
    .set .Ldata_00b668, sub_00b42c + 0x23c
    .set .Lloc_00b678, sub_00b42c + 0x24c
    .set .Lloc_00b67c, sub_00b42c + 0x250
    .set .Lloc_00b680, sub_00b42c + 0x254
    .set .Lloc_00b684, sub_00b42c + 0x258
    .set .Ldata_00b688, sub_00b42c + 0x25c
    .set .Lloc_00b6a4, sub_00b42c + 0x278
    .set .Lloc_00b6a8, sub_00b42c + 0x27c
    .set .Lloc_00b6ac, sub_00b42c + 0x280
    .set .Lloc_00b6b0, sub_00b42c + 0x284
    .set .Ldata_00b6b4, sub_00b42c + 0x288
    .set .Lloc_00b6e8, sub_00b42c + 0x2bc
#else
    ldr r0, .Lloc_00b658
    vldr s0, .Lliteral_00b650
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00b65c
    ldr r4, .Lliteral_00b654
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b4e8
    ldr r0, .Lloc_00b65c
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00b4e8
    ldr r0, .Lloc_00b660
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b4c0
    ldr r0, .Lloc_00b660
    bl import_veneer_000668
    cmp r0, #0
    beq .Lloc_00b4c0
    ldr r1, .Lloc_00b664
    add r0, pc, #472  @ .Ldata_00b668
    str r4, [r1]

@ File offset 0xb490.
.Lloc_00b490:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b490
    ldr r0, .Lloc_00b660
    bl import_veneer_000670

@ File offset 0xb4c0.
.Lloc_00b4c0:
    ldr r0, .Lloc_00b664
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b678
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b65c
    bl import_veneer_000670

@ File offset 0xb4e8.
.Lloc_00b4e8:
    ldr r0, .Lloc_00b67c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b594
    ldr r0, .Lloc_00b67c
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b594
    ldr r0, .Lloc_00b680
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b56c
    ldr r0, .Lloc_00b680
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b56c
    ldr r1, .Lloc_00b684
    add r0, pc, #332  @ .Ldata_00b688
    str r4, [r1]

@ File offset 0xb53c.
.Lloc_00b53c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b53c
    ldr r0, .Lloc_00b680
    bl import_veneer_000670

@ File offset 0xb56c.
.Lloc_00b56c:
    ldr r0, .Lloc_00b684
    ldr r1, .Lloc_00b678
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b6a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b67c
    bl import_veneer_000670

@ File offset 0xb594.
.Lloc_00b594:
    ldr r0, .Lloc_00b6a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b648
    ldr r0, .Lloc_00b6a8
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b648
    ldr r0, .Lloc_00b6ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b618
    ldr r0, .Lloc_00b6ac
    bl import_veneer_000668
    cmp r0, #0
    nop {0}
    beq .Lloc_00b618
    ldr r1, .Lloc_00b6b0
    add r0, pc, #204  @ .Ldata_00b6b4
    str r4, [r1]

@ File offset 0xb5e8.
.Lloc_00b5e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b654
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b5e8
    ldr r0, .Lloc_00b6ac
    bl import_veneer_000670

@ File offset 0xb618.
.Lloc_00b618:
    ldr r0, .Lloc_00b6b0
    ldr r1, .Lloc_00b6a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000678
    ldr r0, .Lloc_00b6e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b6a8
    pop {r4, lr}
    b import_veneer_000670

@ File offset 0xb648.
.Lloc_00b648:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xb650.
.Lliteral_00b650:
    .word 0x3f32b8c3

@ File offset 0xb654.
.Lliteral_00b654:
    .word 0x01000193

@ File offset 0xb658.
.Lloc_00b658:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb65c.
.Lloc_00b65c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb660.
.Lloc_00b660:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb664.
.Lloc_00b664:
    .fill 0x4, 1, 0x00

@ File offset 0xb668.
.Ldata_00b668:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb678.
.Lloc_00b678:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb67c.
.Lloc_00b67c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb680.
.Lloc_00b680:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb684.
.Lloc_00b684:
    .fill 0x4, 1, 0x00

@ File offset 0xb688.
.Ldata_00b688:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb6a4.
.Lloc_00b6a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb6a8.
.Lloc_00b6a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb6ac.
.Lloc_00b6ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb6b0.
.Lloc_00b6b0:
    .fill 0x4, 1, 0x00

@ File offset 0xb6b4.
.Ldata_00b6b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb6e8.
.Lloc_00b6e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb6ec.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0xb79c.
.Lloc_00b79c:
    .fill 0x4, 1, 0x00

@ File offset 0xb7a0.
.Lloc_00b7a0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7a4.
.Lloc_00b7a4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7a8.
.Lloc_00b7a8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7ac.
.Lloc_00b7ac:
    .fill 0x4, 1, 0x00

@ File offset 0xb7b0.
.Lloc_00b7b0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7b4.
.Lloc_00b7b4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7b8.
.Lloc_00b7b8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7bc.
.Lloc_00b7bc:
    .fill 0x4, 1, 0x00

@ File offset 0xb7c0.
.Lloc_00b7c0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7c4.
.Lloc_00b7c4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7c8.
.Lloc_00b7c8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7cc.
.Lloc_00b7cc:
    .fill 0x4, 1, 0x00

@ File offset 0xb7d0.
.Lloc_00b7d0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7d4.
.Lloc_00b7d4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7d8.
.Lloc_00b7d8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7dc.
.Lloc_00b7dc:
    .fill 0x4, 1, 0x00

@ File offset 0xb7e0.
.Lloc_00b7e0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7e4.
.Lloc_00b7e4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7e8.
.Lloc_00b7e8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7ec.
.Lloc_00b7ec:
    .fill 0x4, 1, 0x00

@ File offset 0xb7f0.
.Lloc_00b7f0:
    .fill 0x4, 1, 0x00

@ File offset 0xb7f4.
.Lloc_00b7f4:
    .fill 0x4, 1, 0x00

@ File offset 0xb7f8.
.Lloc_00b7f8:
    .fill 0x4, 1, 0x00

@ File offset 0xb7fc.
text_end:
    .fill 0x804, 1, 0x00

@ File offset 0xc000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0xffffffff, 0x00000000, 0x00000005
    .word 0x00000001, 0x00000000, 0x00010001, 0x00000000
    .word 0x00000003, 0x00000001, 0x00000000, 0x00010101
    .fill 0xc, 1, 0x00
    .word 0x00000005, 0x00000006, 0x00000007, 0x0000000a
    .word 0x00000009, 0x00000008, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000016
    .word 0x00000015, 0x00000014, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x00000010
    .word 0x0000000f, 0x0000000e, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000000c, 0x0000000d, 0x0000000e, 0x00000011
    .word 0x00000010, 0x0000000f, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000017
    .word 0x00000016, 0x00000015, 0x00000002, 0x00000000
    .fill 0x1c, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000018
    .word 0x00000019, 0x0000001a, 0x0000001d, 0x0000001c
    .word 0x0000001b, 0x00000004, 0x00000000, 0x00000000
    .word 0x0000001e, 0x0000001f, 0x00000020, 0x00000023
    .word 0x00000022, 0x00000021, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000024, 0x00000025, 0x00000026, 0x00000029
    .word 0x00000028, 0x00000027, 0x00000006, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000002a, 0x0000002b, 0x0000002c, 0x0000002f
    .word 0x0000002e, 0x0000002d, 0x00000007, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000030, 0x00000031, 0x00000032, 0x00000035
    .word 0x00000034, 0x00000033, 0x00000008, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a402, 0x00000000, 0x0000a802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002, 0x00000000, 0x00003402

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000002, 0x00000000
    .word 0x00003002, 0x00000000, 0x00003402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x7041334e, 0x6f543470, 0x30336c6f, 0x6d6d6f43
    .word 0x654d6e6f, 0x67617373, 0x6e695765, 0x4d776f64
    .word 0x70696e61, 0x74616c75, 0x3331726f, 0x65764549
    .word 0x6148746e, 0x656c646e, 0x4e004572, 0x70706133
    .word 0x31697532, 0x49495535, 0x7475706e, 0x7473694c
    .word 0x72656e65, 0x344e0045, 0x326c6667, 0x6f727034
    .word 0x42313163, 0x50657361, 0x65636f72, 0x00457373
    .word 0x6946354e, 0x39646c65, 0x53627553, 0x65657263
    .word 0x4638316e, 0x646c6569, 0x53627553, 0x65657263
    .word 0x6f72506e, 0x4e004563, 0x74654e36, 0x31707041
    .word 0x696f4a38, 0x7365466e, 0x75536174, 0x72635362
    .word 0x316e6565, 0x70704137, 0x6163696c, 0x6e6f6974
    .word 0x74737953, 0x32326d65, 0x6e696f4a, 0x74736546
    .word 0x62755361, 0x65726353, 0x6f576e65, 0x00456b72
    .word 0x654e364e, 0x70704174, 0x6f4a3831, 0x65466e69
    .word 0x53617473, 0x63536275, 0x6e656572, 0x70413731
    .word 0x63696c70, 0x6f697461, 0x7379536e, 0x326d6574
    .word 0x696f4a35, 0x7365466e, 0x75536174, 0x72635362
    .word 0x426e6565, 0x646c6975, 0x00457265, 0x654e364e
    .word 0x70704174, 0x6f4a3831, 0x65466e69, 0x53617473
    .word 0x63536275, 0x6e656572, 0x70413731, 0x63696c70
    .word 0x6f697461, 0x7379536e, 0x336d6574, 0x696f4a30
    .word 0x7365466e, 0x75536174, 0x72635362, 0x466e6565
    .word 0x656d6172, 0x74636146, 0x4579726f, 0x4e364e00
    .word 0x70417465, 0x4a383170, 0x466e696f, 0x61747365
    .word 0x53627553, 0x65657263, 0x4137316e, 0x696c7070
    .word 0x69746163, 0x79536e6f, 0x6d657473, 0x6f4a3133
    .word 0x65466e69, 0x53617473, 0x63536275, 0x6e656572
    .word 0x6d617246, 0x69775365, 0x65686374, 0x4e004572
    .word 0x74654e36, 0x31707041, 0x696f4a38, 0x7365466e
    .word 0x75536174, 0x72635362, 0x316e6565, 0x70704137
    .word 0x6163696c, 0x6e6f6974, 0x74737953, 0x35336d65
    .word 0x6e696f4a, 0x74736546, 0x62755361, 0x65726353
    .word 0x70416e65, 0x63696c70, 0x6f697461, 0x7379536e
    .word 0x456d6574, 0x4e364e00, 0x70417465, 0x4a383170
    .word 0x466e696f, 0x61747365, 0x53627553, 0x65657263
    .word 0x4a32326e, 0x466e696f, 0x61747365, 0x53627553
    .word 0x65657263, 0x6f72506e, 0x4e004563, 0x74654e36
    .word 0x31707041, 0x696f4a38, 0x7365466e, 0x75536174
    .word 0x72635362, 0x346e6565, 0x77656956, 0x6f4a3832
    .word 0x65466e69, 0x53617473, 0x63536275, 0x6e656572
    .word 0x65726150, 0x6956746e, 0x00457765, 0x654e364e
    .word 0x70704174, 0x6f4a3831, 0x65466e69, 0x53617473
    .word 0x63536275, 0x6e656572, 0x65695634, 0x4a393277
    .word 0x466e696f, 0x61747365, 0x53627553, 0x65657263
    .word 0x4c67426e, 0x7265776f, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x38317070, 0x6e696f4a, 0x74736546
    .word 0x62755361, 0x65726353, 0x56346e65, 0x33776569
    .word 0x696f4a31, 0x7365466e, 0x75536174, 0x72635362
    .word 0x4d6e6565, 0x4c6e6961, 0x7265776f, 0x77656956
    .word 0x364e0045, 0x4174654e, 0x38317070, 0x6e696f4a
    .word 0x74736546, 0x62755361, 0x65726353, 0x56346e65
    .word 0x33776569, 0x696f4a32, 0x7365466e, 0x75536174
    .word 0x72635362, 0x416e6565, 0x7472656c, 0x65776f4c
    .word 0x65695672, 0x4e004577, 0x74654e36, 0x31707041
    .word 0x696f4a38, 0x7365466e, 0x75536174, 0x72635362
    .word 0x346e6565, 0x77656956, 0x6f4a3333, 0x65466e69
    .word 0x53617473, 0x63536275, 0x6e656572, 0x656c6553
    .word 0x6f4c7463, 0x56726577, 0x45776569, 0x4e364e00
    .word 0x70417465, 0x4a383170, 0x466e696f, 0x61747365
    .word 0x53627553, 0x65657263, 0x6956346e, 0x37337765
    .word 0x6e696f4a, 0x74736546, 0x62755361, 0x65726353
    .word 0x74416e65, 0x63617274, 0x6e6f6974, 0x65776f4c
    .word 0x65695672, 0x4e004577, 0x74654e36, 0x31707041
    .word 0x696f4a38, 0x7365466e, 0x75536174, 0x72635362
    .word 0x346e6565, 0x77656956, 0x6f4a3733, 0x65466e69
    .word 0x53617473, 0x63536275, 0x6e656572, 0x69766e49
    .word 0x69746174, 0x6f4c6e6f, 0x56726577, 0x45776569
    .word 0x4e364e00, 0x70417465, 0x4a383170, 0x466e696f
    .word 0x61747365, 0x53627553, 0x65657263, 0x6956346e
    .word 0x30347765, 0x6e696f4a, 0x74736546, 0x62755361
    .word 0x65726353, 0x614d6e65, 0x6f4c6e69, 0x49726577
    .word 0x7475706e, 0x7473694c, 0x72656e65, 0x364e0045
    .word 0x4174654e, 0x38317070, 0x6e696f4a, 0x74736546
    .word 0x62755361, 0x65726353, 0x56346e65, 0x34776569
    .word 0x696f4a31, 0x7365466e, 0x75536174, 0x72635362
    .word 0x416e6565, 0x7472656c, 0x65776f4c, 0x706e4972
    .word 0x694c7475, 0x6e657473, 0x00457265, 0x654e364e
    .word 0x70704174, 0x6f4a3831, 0x65466e69, 0x53617473
    .word 0x63536275, 0x6e656572, 0x65695634, 0x4a323477
    .word 0x466e696f, 0x61747365, 0x53627553, 0x65657263
    .word 0x6c65536e, 0x4c746365, 0x7265776f, 0x75706e49
    .word 0x73694c74, 0x656e6574, 0x4e004572, 0x74654e36
    .word 0x31707041, 0x696f4a38, 0x7365466e, 0x75536174
    .word 0x72635362, 0x346e6565, 0x77656956, 0x6f4a3634
    .word 0x65466e69, 0x53617473, 0x63536275, 0x6e656572
    .word 0x72747441, 0x69746361, 0x6f4c6e6f, 0x49726577
    .word 0x7475706e, 0x7473694c, 0x72656e65, 0x364e0045
    .word 0x4174654e, 0x38317070, 0x6e696f4a, 0x74736546
    .word 0x62755361, 0x65726353, 0x56346e65, 0x34776569
    .word 0x696f4a36, 0x7365466e, 0x75536174, 0x72635362
    .word 0x496e6565, 0x7469766e, 0x6f697461, 0x776f4c6e
    .word 0x6e497265, 0x4c747570, 0x65747369, 0x4572656e
    .word 0x4e364e00, 0x70417465, 0x4a383170, 0x466e696f
    .word 0x61747365, 0x53627553, 0x65657263, 0x6956346e
    .word 0x52397765, 0x6d6f746f, 0x65646146, 0x364e0045
    .word 0x4174654e, 0x38317070, 0x6e696f4a, 0x74736546
    .word 0x62755361, 0x65726353, 0x46356e65, 0x656d6172
    .word 0x6f4a3732, 0x65466e69, 0x53617473, 0x63536275
    .word 0x6e656572, 0x6d617246, 0x73614265, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x696f4a38, 0x7365466e
    .word 0x75536174, 0x72635362, 0x356e6565, 0x6d617246
    .word 0x4a373265, 0x466e696f, 0x61747365, 0x53627553
    .word 0x65657263, 0x69614d6e, 0x6172466e, 0x0045656d
    .word 0x654e364e, 0x70704174, 0x6f4a3831, 0x65466e69
    .word 0x53617473, 0x63536275, 0x6e656572, 0x61724635
    .word 0x3832656d, 0x6e696f4a, 0x74736546, 0x62755361
    .word 0x65726353, 0x6c416e65, 0x46747265, 0x656d6172
    .word 0x364e0045, 0x4174654e, 0x38317070, 0x6e696f4a
    .word 0x74736546, 0x62755361, 0x65726353, 0x46356e65
    .word 0x656d6172, 0x6f4a3832, 0x65466e69, 0x53617473
    .word 0x63536275, 0x6e656572, 0x64617254, 0x61724665
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x6f4a3831
    .word 0x65466e69, 0x53617473, 0x63536275, 0x6e656572
    .word 0x61724635, 0x3932656d, 0x6e696f4a, 0x74736546
    .word 0x62755361, 0x65726353, 0x73416e65, 0x646e456b
    .word 0x6d617246, 0x4e004565, 0x74654e36, 0x31707041
    .word 0x696f4a38, 0x7365466e, 0x75536174, 0x72635362
    .word 0x356e6565, 0x6d617246, 0x4a393265, 0x466e696f
    .word 0x61747365, 0x53627553, 0x65657263, 0x7461426e
    .word 0x46656c74, 0x656d6172, 0x364e0045, 0x4174654e
    .word 0x38317070, 0x6e696f4a, 0x74736546, 0x62755361
    .word 0x65726353, 0x46356e65, 0x656d6172, 0x6f4a3133
    .word 0x65466e69, 0x53617473, 0x63536275, 0x6e656572
    .word 0x6f747554, 0x6c616972, 0x6d617246, 0x4e004565
    .word 0x74654e36, 0x31707041, 0x696f4a38, 0x7365466e
    .word 0x75536174, 0x72635362, 0x356e6565, 0x6d617246
    .word 0x4a333365, 0x466e696f, 0x61747365, 0x53627553
    .word 0x65657263, 0x7474416e, 0x74636172, 0x466e6f69
    .word 0x656d6172, 0x364e0045, 0x4174654e, 0x38317070
    .word 0x6e696f4a, 0x74736546, 0x62755361, 0x65726353
    .word 0x46356e65, 0x656d6172, 0x6f4a3333, 0x65466e69
    .word 0x53617473, 0x63536275, 0x6e656572, 0x74746142
    .word 0x7552656c, 0x7246656c, 0x45656d61, 0x4e364e00
    .word 0x70417465, 0x4a383170, 0x466e696f, 0x61747365
    .word 0x53627553, 0x65657263, 0x7246356e, 0x33656d61
    .word 0x696f4a33, 0x7365466e, 0x75536174, 0x72635362
    .word 0x496e6565, 0x7469766e, 0x6f697461, 0x6172466e
    .word 0x0045656d, 0x654e364e, 0x70704174, 0x6f4a3831
    .word 0x65466e69, 0x53617473, 0x63536275, 0x6e656572
    .word 0x61724635, 0x3933656d, 0x6e696f4a, 0x74736546
    .word 0x62755361, 0x65726353, 0x74416e65, 0x63617274
    .word 0x6e6f6974, 0x69746552, 0x72466572, 0x45656d61
    .word 0x4e364e00, 0x694c7465, 0x72453562, 0x33726f72
    .word 0x6a694e34, 0x74654e69, 0x6b726f77, 0x63726f46
    .word 0x73694465, 0x6e6e6f63, 0x4c746365, 0x65747369
    .word 0x4572656e, 0x53364e00, 0x65747379, 0x5339316d
    .word 0x65747379, 0x6576456d, 0x694c746e, 0x6e657473
    .word 0x00457265, 0x654e394e, 0x70704174, 0x3662694c
    .word 0x74737953, 0x34326d65, 0x70704149, 0x6163696c
    .word 0x6e6f6974, 0x6d617246, 0x63614665, 0x79726f74
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x79533662
    .word 0x6d657473, 0x41493532, 0x696c7070, 0x69746163
    .word 0x72466e6f, 0x53656d61, 0x63746977, 0x45726568
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x73795336
    .word 0x326d6574, 0x70414935, 0x63696c70, 0x6f697461
    .word 0x7379536e, 0x426d6574, 0x646c6975, 0x00457265
    .fill 0x10, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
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
    .fill 0xc, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x88, 1, 0x00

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
    .fill 0x18, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0xffffff58
    .fill 0x2c, 1, 0x00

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
    .fill 0xc, 1, 0x00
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
    .fill 0xc, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0xc, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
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

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x48, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x30, 1, 0x00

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
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x28, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x28, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x28, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x30, 1, 0x00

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
    .word 0xffffffd0, 0x00000000, 0x00000000, 0xffffffcc
    .fill 0x24, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x28, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x3c, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffcc, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x794, 1, 0x00

@ File offset 0xe000.
code_range_end:
module_name:
    .asciz "JoinFestaSubScreen"

@ File offset 0xe013.
module_name_end:
    .byte 0x00

@ File offset 0xe014.
segments:
    .word 0x000180, 0xb67c, 0  @ segment 0
    .word 0x00c000, 0x188c, 1  @ segment 1
    .word 0x015dc0, 0xe8, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xe050.
segments_end:
named_exports:
    .word 0x00e068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xe058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xe068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xe07b.
export_strings_end:
    .byte 0x00

@ File offset 0xe07c.
import_modules:
    .word 0x0106d4, 0x0106cc, 0, 0x0106cc, 1  @ FieldRo

@ File offset 0xe090.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007a24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007960 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007930 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007f5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00821c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00879c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00929c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00955c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00981c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009d9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a05c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a31c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a89c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b39c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b65c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007860 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007cbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007f7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00823c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00957c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00983c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009afc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a07c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a33c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b67c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00714c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00740c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ce8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007fa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008268 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008528 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008aa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0095a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009de8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a0a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b6a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ca0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007f60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008220 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009da0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a060 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b660 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007888 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007cc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007f80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a080 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a340 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b680 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007150 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007410 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007cec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007fac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00826c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00852c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008aac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00902c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0095ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00986c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a0ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a36c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a62c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00abac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b12c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b6ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010441, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011701, 2, 0, 0, 0, 0x0
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012981, 2, 0, 0, 0, 0x0
    cro_patch 0x00013241, 2, 0, 0, 0, 0x0
    cro_patch 0x00013b01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010281, 2, 0, 0, 0, 0x0
    cro_patch 0x00010881, 2, 0, 0, 0, 0x0
    cro_patch 0x00011541, 2, 0, 0, 0, 0x0
    cro_patch 0x00011dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000127c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013081, 2, 0, 0, 0, 0x0
    cro_patch 0x00013941, 2, 1, 0, 0, 0x0
    cro_patch 0x000102c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000108c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011581, 2, 0, 0, 0, 0x0
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012801, 2, 0, 0, 0, 0x0
    cro_patch 0x000130c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013981, 2, 1, 0, 0, 0x0
    cro_patch 0x00010381, 2, 0, 0, 0, 0x0
    cro_patch 0x00010981, 2, 0, 0, 0, 0x0
    cro_patch 0x00011641, 2, 0, 0, 0, 0x0
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x000128c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013181, 2, 0, 0, 0, 0x0
    cro_patch 0x00013a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00010341, 2, 0, 0, 0, 0x0
    cro_patch 0x00010941, 2, 0, 0, 0, 0x0
    cro_patch 0x00011601, 2, 0, 0, 0, 0x0
    cro_patch 0x00011e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012881, 2, 0, 0, 0, 0x0
    cro_patch 0x00013141, 2, 0, 0, 0, 0x0
    cro_patch 0x00013a01, 2, 1, 0, 0, 0x0
    cro_patch 0x00010641, 2, 0, 0, 0, 0x0
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011901, 2, 0, 0, 0, 0x0
    cro_patch 0x00012181, 2, 0, 0, 0, 0x0
    cro_patch 0x00012b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00013441, 2, 0, 0, 0, 0x0
    cro_patch 0x00013d01, 2, 1, 0, 0, 0x0
    cro_patch 0x00010741, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012281, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00013541, 2, 0, 0, 0, 0x0
    cro_patch 0x00013e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00010781, 2, 0, 0, 0, 0x0
    cro_patch 0x00010d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x0
    cro_patch 0x000122c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013581, 2, 0, 0, 0, 0x0
    cro_patch 0x00013e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007a68 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0079a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00795c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00711c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00785c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007cb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007f78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008238 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ff8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009578 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009838 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009af8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009db8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a078 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b678 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007880 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0078bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ce4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007fa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008264 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008aa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0095a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009864 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009de4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a0a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b6a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00718c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00744c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00792c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007d28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007fe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0082a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008568 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008828 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ae8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0095e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0098a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a0e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a3a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00abe8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00aea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b428 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b6e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00013fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014481, 2, 0, 0, 0, 0x0
    cro_patch 0x00014ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015481, 2, 0, 0, 0, 0x0
    cro_patch 0x00015b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00016201, 2, 0, 0, 0, 0x0
    cro_patch 0x000168c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00017541, 2, 0, 0, 0, 0x0
    cro_patch 0x00017c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00018541, 2, 1, 0, 0, 0x0
    cro_patch 0x00014041, 2, 0, 0, 0, 0x0
    cro_patch 0x00014501, 2, 0, 0, 0, 0x0
    cro_patch 0x00014f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00015501, 2, 0, 0, 0, 0x0
    cro_patch 0x00015bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016281, 2, 0, 0, 0, 0x0
    cro_patch 0x00016941, 2, 0, 0, 0, 0x0
    cro_patch 0x00016e01, 2, 0, 0, 0, 0x0
    cro_patch 0x000175c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00017c81, 2, 0, 0, 0, 0x0
    cro_patch 0x000185c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00014001, 2, 0, 0, 0, 0x0
    cro_patch 0x000144c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00014f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000154c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00015b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00016241, 2, 0, 0, 0, 0x0
    cro_patch 0x00016901, 2, 0, 0, 0, 0x0
    cro_patch 0x00016dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00017581, 2, 0, 0, 0, 0x0
    cro_patch 0x00017c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00018581, 2, 1, 0, 0, 0x0
    cro_patch 0x00013f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00014441, 2, 0, 0, 0, 0x0
    cro_patch 0x00014e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00015441, 2, 0, 0, 0, 0x0
    cro_patch 0x00015b01, 2, 0, 0, 0, 0x0
    cro_patch 0x000161c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016881, 2, 0, 0, 0, 0x0
    cro_patch 0x00016d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00017501, 2, 0, 0, 0, 0x0
    cro_patch 0x00017bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00018501, 2, 1, 0, 0, 0x0
    cro_patch 0x00014141, 2, 0, 0, 0, 0x0
    cro_patch 0x00014601, 2, 0, 0, 0, 0x0
    cro_patch 0x00015041, 2, 0, 0, 0, 0x0
    cro_patch 0x00015601, 2, 0, 0, 0, 0x0
    cro_patch 0x00015cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00016381, 2, 0, 0, 0, 0x0
    cro_patch 0x00016a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00016f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000176c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00017d81, 2, 0, 0, 0, 0x0
    cro_patch 0x000186c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f941, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000f801, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000f881, 2, 1, 0, 0, 0x0
    cro_patch 0x0000fa01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f841, 2, 1, 0, 0, 0x0
    cro_patch 0x0000f8c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000107c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00012301, 2, 0, 0, 0, 0x0
    cro_patch 0x00012d01, 2, 0, 0, 0, 0x0
    cro_patch 0x000135c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010481, 2, 0, 0, 0, 0x0
    cro_patch 0x00010a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011741, 2, 0, 0, 0, 0x0
    cro_patch 0x00011fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000129c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013281, 2, 0, 0, 0, 0x0
    cro_patch 0x00013b41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000106c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00011981, 2, 0, 0, 0, 0x0
    cro_patch 0x00012201, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c01, 2, 0, 0, 0, 0x0
    cro_patch 0x000134c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00010681, 2, 0, 0, 0, 0x0
    cro_patch 0x00010c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00011941, 2, 0, 0, 0, 0x0
    cro_patch 0x000121c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00013481, 2, 0, 0, 0, 0x0
    cro_patch 0x00013d41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003941, 2, 1, 0, 0, 0x0
    cro_patch 0x00003a01, 2, 1, 0, 0, 0x0
    cro_patch 0x00002581, 2, 1, 0, 0, 0x0
    cro_patch 0x00002881, 2, 1, 0, 0, 0x0
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00003341, 2, 0, 0, 0, 0x0
    cro_patch 0x00003541, 2, 1, 0, 0, 0x0
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002341, 2, 0, 0, 0, 0x8
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002981, 2, 0, 0, 0, 0x8
    cro_patch 0x00003641, 2, 0, 0, 0, 0x8
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003741, 2, 0, 0, 0, 0x8
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003841, 2, 0, 0, 0, 0x8
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004ec1, 2, 1, 0, 0, 0x8
    cro_patch 0x00002441, 2, 0, 0, 0, 0x8
    cro_patch 0x00002501, 2, 0, 0, 0, 0x8
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002681, 2, 0, 0, 0, 0x8
    cro_patch 0x00002741, 2, 0, 0, 0, 0x8
    cro_patch 0x00002801, 2, 0, 0, 0, 0x8
    cro_patch 0x000028c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a01, 2, 0, 0, 0, 0x8
    cro_patch 0x000038c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003981, 2, 0, 0, 0, 0x8
    cro_patch 0x00004441, 2, 0, 0, 0, 0x8
    cro_patch 0x00004c01, 2, 1, 0, 0, 0x8
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003241, 2, 0, 0, 0, 0x8
    cro_patch 0x00003441, 2, 0, 0, 0, 0x8
    cro_patch 0x00003a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00003e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00004041, 2, 0, 0, 0, 0x8
    cro_patch 0x00004241, 2, 0, 0, 0, 0x8
    cro_patch 0x00004501, 2, 0, 0, 0, 0x8
    cro_patch 0x00004781, 2, 0, 0, 0, 0x8
    cro_patch 0x00004981, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001fc0 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_007108 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ca4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007f64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0084e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008fe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a5e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b0e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00788c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0073e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007cc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007f84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008504 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008a84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009dc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a344 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ab84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_007154 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007414 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0078f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007cf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007fb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008270 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008530 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0087f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008ab0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008d70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009030 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0092f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0095b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009b30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_009df0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a0b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a370 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a630 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00a8f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00abb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ae70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b3f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00b6b0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x10004.
import_patches_end:
named_imports:
    .word 0x0106dc, 0x00e090  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0106ec, 0x00e09c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x01070d, 0x00e0a8  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x010721, 0x00e0b4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x010735, 0x00e0c0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x010748, 0x00e0e4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x01074f, 0x00e0f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x0107d3, 0x00e0fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x010849, 0x00e108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x0108c2, 0x00e114  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x010924, 0x00e240  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x010998, 0x00e24c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x010a13, 0x00e258  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x010a87, 0x00e384  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x010b0a, 0x00e4b0  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x010b50, 0x00e5dc  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x010ba6, 0x00e5e8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x010bfb, 0x00e714  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x010c59, 0x00e840  @ _ZN2nn4math7SinFIdxEf (VA 0x002773c0 ARM)
    .word 0x010c6f, 0x00e84c  @ _ZN2nw4font16TagProcessorBaseIwEC1Ev (VA 0x00557f40 ARM)
    .word 0x010c94, 0x00e858  @ _ZN2nw4font16TagProcessorBaseIwED1Ev (VA 0x00557f58 ARM)
    .word 0x010cb9, 0x00e864  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x010ce4, 0x00e870  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x010d10, 0x00e87c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x010d52, 0x00e888  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x010d7f, 0x00e8dc  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x010de4, 0x00e8e8  @ _ZN3app2ui11UIResponder19ReloadButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6d24 ARM)
    .word 0x010e49, 0x00e8f4  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x010e81, 0x00e948  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x010ebc, 0x00e99c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x010ef8, 0x00e9f0  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x010f3b, 0x00ea44  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x010f5b, 0x00ea98  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x010fce, 0x00eaec  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x010ff1, 0x00eb40  @ _ZN3app2ui6UIView13UpdateG2DUtilEv (VA 0x002e7590 ARM)
    .word 0x011014, 0x00eb4c  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x01104d, 0x00eb58  @ _ZN3app2ui6UIView20DeleteGraphicsSystemEv (VA 0x002e7818 ARM)
    .word 0x011077, 0x00eb64  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x0110b8, 0x00eb70  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0110d3, 0x00eb7c  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x011144, 0x00eb88  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x011161, 0x00eb94  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x011196, 0x00eba0  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x0111d7, 0x00ebac  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x0111ed, 0x00ebb8  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x01121a, 0x00ebc4  @ _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
    .word 0x011248, 0x00ebd0  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x01128b, 0x00ebdc  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x0112bd, 0x00ebe8  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x01130e, 0x00ebf4  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x01134b, 0x00ec00  @ _ZN3App4Tool30CommonMessageWindowManipulator13SetSuspendKeyEb (VA 0x002d230c ARM)
    .word 0x011389, 0x00ec0c  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x0113cc, 0x00ec18  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
    .word 0x011414, 0x00ec24  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x011442, 0x00ec30  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x011465, 0x00ec3c  @ _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
    .word 0x011489, 0x00ec48  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x0114cf, 0x00ec54  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x0114ef, 0x00ec60  @ _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
    .word 0x011512, 0x00ec6c  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x011536, 0x00ec78  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x01155c, 0x00ec84  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x011582, 0x00ec90  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x0115ab, 0x00ec9c  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0115d7, 0x00eca8  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310f80 ARM)
    .word 0x011636, 0x00ecb4  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x011665, 0x00ecc0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x0116b6, 0x00eccc  @ _ZN3app4util7G2DUtil23SetMsgCursorUserVisibleEbb (VA 0x003111cc ARM)
    .word 0x0116e7, 0x00ecd8  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x01171c, 0x00ece4  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x011761, 0x00ecf0  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0117cb, 0x00ecfc  @ _ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj (VA 0x00311828 ARM)
    .word 0x0117ff, 0x00ed08  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x011852, 0x00ed14  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x0118d4, 0x00ed20  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x011948, 0x00ed2c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x0119bf, 0x00ed38  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x011a1f, 0x00ee64  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x011a91, 0x00ee70  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x011b0a, 0x00ee7c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x011b7c, 0x00efa8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x011bfd, 0x00f0d4  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x011c1d, 0x00f0e0  @ _ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE (VA 0x00354578 ARM)
    .word 0x011c4e, 0x00f0ec  @ _ZN4gfl23str6StrBufD1Ev (VA 0x00354704 ARM)
    .word 0x011c66, 0x00f0f8  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x011ca5, 0x00f104  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x011cff, 0x00f110  @ _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv (VA 0x003576a8 ARM)
    .word 0x011d4e, 0x00f11c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x011d97, 0x00f128  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x011df7, 0x00f134  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta24JoinFestaPacketEventListEE11GetInstanceEv (VA 0x00357768 ARM)
    .word 0x011e59, 0x00f140  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
    .word 0x011ebd, 0x00f14c  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv (VA 0x00357788 ARM)
    .word 0x011f23, 0x00f158  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x011f6b, 0x00f164  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x011f97, 0x00f170  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x011fd7, 0x00f17c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x012000, 0x00f188  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x012029, 0x00f194  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x01204b, 0x00f1ac  @ _ZN5Field9EventWork16GetEventWorkAdrsEt (VA 0x0039a3d8 ARM)
    .word 0x012073, 0x00f1b8  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0120a2, 0x00f1c4  @ _ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE (VA 0x003bff08 ARM)
    .word 0x0120fe, 0x00f1d0  @ _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
    .word 0x01213f, 0x00f1dc  @ _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
    .word 0x01217d, 0x00f1e8  @ _ZN5print7WordSet22RegisterAttractionNameEjj (VA 0x003c1ca0 ARM)
    .word 0x0121aa, 0x00f1f4  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x0121dc, 0x00f200  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x0121f2, 0x00f20c  @ _ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv (VA 0x003d18a0 ARM)
    .word 0x012222, 0x00f218  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x012256, 0x00f224  @ _ZN6NetLib5Error23NijiNetworkErrorManager29RegistForceDisconnectListenerEPNS0_34NijiNetworkForceDisconnectListenerE (VA 0x003df5d8 ARM)
    .word 0x0122ca, 0x00f230  @ _ZN6NetLib5Error23NijiNetworkErrorManager31UnregistForceDisconnectListenerEv (VA 0x003df5e0 ARM)
    .word 0x012317, 0x00f23c  @ _ZN6System18SystemEventManager25RegistSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e6084 ARM)
    .word 0x01236c, 0x00f248  @ _ZN6System18SystemEventManager25RemoveSystemEventListenerEPNS_19SystemEventListenerE (VA 0x003e60fc ARM)
    .word 0x0123c1, 0x00f254  @ _ZN8Savedata17JoinFestaDataSave12AddBlackListERKN9NetAppLib9JoinFesta21JoinFestaPersonalDataE (VA 0x0043e1f0 ARM)
    .word 0x01241f, 0x00f260  @ _ZN8Savedata8MyStatus13SetNameStringEPN4gfl23str6StrBufE (VA 0x00443958 ARM)
    .word 0x012458, 0x00f26c  @ _ZN8Savedata8MyStatus6SetSexEh (VA 0x00443cb0 ARM)
    .word 0x012477, 0x00f278  @ _ZN8Savedata8MyStatusC1Ev (VA 0x00443cf4 ARM)
    .word 0x012491, 0x00f284  @ _ZN8Savedata8MyStatusD1Ev (VA 0x00443d40 ARM)
    .word 0x0124ab, 0x00f290  @ _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev (VA 0x0045b0a4 ARM)
    .word 0x0124e6, 0x00f29c  @ _ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev (VA 0x002d275c ARM)
    .word 0x012521, 0x00f2a8  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x012553, 0x00f2b4  @ _ZN9NetAppLib4Util13NetAppTimeout6ResumeEv (VA 0x0045b39c ARM)
    .word 0x01257e, 0x00f2c0  @ _ZN9NetAppLib4Util13NetAppTimeout7SuspendEv (VA 0x0045b418 ARM)
    .word 0x0125aa, 0x00f2cc  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x0125d9, 0x00f2d8  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x0125ff, 0x00f2e4  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x012625, 0x00f2f0  @ _ZN9NetAppLib4Util18NetAppEntryChecker17CheckTradePenaltyEv (VA 0x0045c130 ARM)
    .word 0x012661, 0x00f2fc  @ _ZN9NetAppLib4Util18NetAppEntryChecker24CheckFreeSpaceForGtsPlayEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c160 ARM)
    .word 0x0126bd, 0x00f308  @ _ZN9NetAppLib4Util18NetAppEntryChecker25CheckPokemonCountForTradeEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c1dc ARM)
    .word 0x01271a, 0x00f314  @ _ZN9NetAppLib4Util18NetAppEntryChecker27CheckPokemonCountForGtsPlayEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c23c ARM)
    .word 0x012779, 0x00f320  @ _ZN9NetAppLib4Util18NetAppEntryChecker32CheckPokemonCountForDoubleBattleEPN4gfl24heap11CtrHeapBaseE (VA 0x0045c2b8 ARM)
    .word 0x0127dd, 0x00f32c  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x012811, 0x00f3b0  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x012841, 0x00f434  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x01288a, 0x00f4b8  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x0128bb, 0x00f53c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x0128ed, 0x00f5c0  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x012931, 0x00f5cc  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x01295b, 0x00f5d8  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x0129be, 0x00f5e4  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x0129f9, 0x00f5f0  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Eijj (VA 0x0045f560 ARM)
    .word 0x012a29, 0x00f5fc  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x012a57, 0x00f608  @ _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
    .word 0x012a98, 0x00f614  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x012aca, 0x00f620  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x012b15, 0x00f62c  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x012b69, 0x00f644  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x012b9e, 0x00f650  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x012bd3, 0x00f65c  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x012c09, 0x00f668  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x012c3f, 0x00f674  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x012c75, 0x00f680  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x012cab, 0x00f68c  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x012cdb, 0x00f698  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x012d0b, 0x00f6a4  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x012daf, 0x00f6ec  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x012e42, 0x00f6f8  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x012e73, 0x00f704  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x012eae, 0x00f710  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x012ee1, 0x00f71c  @ _ZN9NetAppLib7Message17TelopTagProcessor6UpdateEv (VA 0x0046177c ARM)
    .word 0x012f13, 0x00f728  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetRequestRecieveTradeERK18nnfriendsFriendKeyjb (VA 0x00468348 ARM)
    .word 0x012f73, 0x00f734  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestRecieveBattleERK18nnfriendsFriendKeyjbbh (VA 0x004684d8 ARM)
    .word 0x012fd6, 0x00f740  @ _ZN9NetAppLib9JoinFesta21JoinFestaPersonalData6UnLockEv (VA 0x00469064 ARM)
    .word 0x01300e, 0x00f74c  @ _ZN9NetAppLib9JoinFesta22InformationMessageDataC1Ev (VA 0x00469374 ARM)
    .word 0x013042, 0x00f758  @ _ZN9NetAppLib9JoinFesta22InformationMessageDataD1Ev (VA 0x004693b4 ARM)
    .word 0x013076, 0x00f764  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb (VA 0x0046940c ARM)
    .word 0x0130b4, 0x00f770  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager30GetJoinFestaInformationMessageEv (VA 0x0046ad64 ARM)
    .word 0x013106, 0x00f77c  @ _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventList8PopEventEb (VA 0x0046fc14 ARM)
    .word 0x013143, 0x00f788  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager10GetMyScoreEv (VA 0x00470774 ARM)
    .word 0x013185, 0x00f794  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12GetMemberNumEv (VA 0x00470900 ARM)
    .word 0x0131c9, 0x00f7a0  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
    .word 0x01320d, 0x00f7ac  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13FinishRequestEv (VA 0x0046aa98 ARM)
    .word 0x013252, 0x00f7b8  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetTotalScoreEv (VA 0x00470954 ARM)
    .word 0x013297, 0x00f7c4  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager15IsRetireRequestEv (VA 0x00470c7c ARM)
    .word 0x0132de, 0x00f7d0  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
    .word 0x013347, 0x00f7dc  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetTimeLimitFrameEv (VA 0x00471660 ARM)
    .word 0x013390, 0x00f7e8  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager21GetPlayAttractionDataEv (VA 0x004715dc ARM)
    .word 0x0133dd, 0x00f7f4  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9IsPlayingEv (VA 0x00471b00 ARM)
    .word 0x01341d, 0x00f800  @ _ZN9NetAppLib9JoinFesta27JoinFestaInformationMessage10PopMessageERNS0_22InformationMessageDataE (VA 0x00471db8 ARM)
    .word 0x01347d, 0x00f80c  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey (VA 0x00472550 ARM)
    .word 0x0134db, 0x00f818  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17RemoveListAndSaveERK18nnfriendsFriendKey (VA 0x0047296c ARM)
    .word 0x01353b, 0x00f824  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18SetInviteFriendKeyERK18nnfriendsFriendKeyj (VA 0x00472ccc ARM)
    .word 0x01359d, 0x00f830  @ _ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv (VA 0x00473f6c ARM)
    .word 0x0135df, 0x00f83c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x01360d, 0x00f890  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x01362e, 0x00f89c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x01364d, 0x00f8f0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x01366c, 0x00f944  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x013693, 0x00f950  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x0136b7, 0x00f95c  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x0136dd, 0x00f968  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x013729, 0x00f974  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEj (VA 0x004996b0 ARM)
    .word 0x013750, 0x00f980  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x01379d, 0x00f98c  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x0137bb, 0x00f998  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetRequestCommandEv (VA 0x004aac90 ARM)
    .word 0x013800, 0x00f9a4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData19GetPacketAttractionEv (VA 0x004aacc0 ARM)
    .word 0x013847, 0x00f9b0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketTradeInviteEv (VA 0x004aadc8 ARM)
    .word 0x01388f, 0x00f9bc  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv (VA 0x004aaedc ARM)
    .word 0x0138d8, 0x00f9c8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketBattleInviteEv (VA 0x004aaef8 ARM)
    .word 0x013921, 0x00f9d4  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25IsEnablePacketTradeInviteEv (VA 0x004ab2c4 ARM)
    .word 0x01396e, 0x00f9e0  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketBattleInviteEv (VA 0x004ab2fc ARM)
    .word 0x0139bc, 0x00f9ec  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv (VA 0x004ab3fc ARM)
    .word 0x0139f5, 0x00f9f8  @ _ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv (VA 0x004ab42c ARM)
    .word 0x013a2f, 0x00fa04  @ _ZNK9NetAppLib9JoinFesta27JoinFestaInformationMessage14IsMessageExistEv (VA 0x004ab468 ARM)
    .word 0x013a77, 0x00fa10  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x013a97, 0x00fa1c  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x013aac, 0x00fa28  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x013ad5, 0x00fa34  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x013b02, 0x00fa40  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x013b31, 0x00fa4c  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x013b61, 0x00fa94  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x013b87, 0x00fb3c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x013bb0, 0x00fbcc  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x013bda, 0x00fc68  @ _ZTVN9NetAppLib7Message17TelopTagProcessorE (VA 0x0061f250)
    .word 0x013c06, 0x00fc74  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x013c4a, 0x00fda0  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x013c9e, 0x00fdac  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x013cf1, 0x00fed8  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x106cc.
named_imports_end:
anonymous_imports:
    .word 0x6df4c0, 0x00f1a0  @ FieldRo anonymous export (segment 0+0x6df4c)

@ File offset 0x106d4.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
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
    .asciz "_ZN2nn4math7SinFIdxEf"
    .asciz "_ZN2nw4font16TagProcessorBaseIwEC1Ev"
    .asciz "_ZN2nw4font16TagProcessorBaseIwED1Ev"
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder19ReloadButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView13UpdateG2DUtilEv"
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView20DeleteGraphicsSystemEv"
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager14SetInputEnableEb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator13SetSuspendKeyEb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelper5ClearEv"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util7G2DUtil10GetWordSetEv"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil23SetMsgCursorUserVisibleEbb"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9GetStringEPN4gfl23str6StrBufEj"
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
    .asciz "_ZN4gfl23str6StrBufC1EPKwPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str6StrBufD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta24JoinFestaPacketEventListEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field9EventWork16GetEventWorkAdrsEt"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print22SetStringForLytTextBoxEPN2nw3lyt7TextBoxEPKN4gfl23str6StrBufEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE"
    .asciz "_ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN5print7WordSet22RegisterAttractionNameEjj"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6NetLib17NijiNetworkSystem14GetNetworkModeEv"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager29RegistForceDisconnectListenerEPNS0_34NijiNetworkForceDisconnectListenerE"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager31UnregistForceDisconnectListenerEv"
    .asciz "_ZN6System18SystemEventManager25RegistSystemEventListenerEPNS_19SystemEventListenerE"
    .asciz "_ZN6System18SystemEventManager25RemoveSystemEventListenerEPNS_19SystemEventListenerE"
    .asciz "_ZN8Savedata17JoinFestaDataSave12AddBlackListERKN9NetAppLib9JoinFesta21JoinFestaPersonalDataE"
    .asciz "_ZN8Savedata8MyStatus13SetNameStringEPN4gfl23str6StrBufE"
    .asciz "_ZN8Savedata8MyStatus6SetSexEh"
    .asciz "_ZN8Savedata8MyStatusC1Ev"
    .asciz "_ZN8Savedata8MyStatusD1Ev"
    .asciz "_ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN9NetAppLib2UI36NetAppCommonMessageWindowManipulatorD1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout6ResumeEv"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout7SuspendEv"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker17CheckTradePenaltyEv"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker24CheckFreeSpaceForGtsPlayEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker25CheckPokemonCountForTradeEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker27CheckPokemonCountForGtsPlayEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib4Util18NetAppEntryChecker32CheckPokemonCountForDoubleBattleEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseC1Eijj"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseD1Ev"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZN9NetAppLib7Message17TelopTagProcessor6UpdateEv"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetRequestRecieveTradeERK18nnfriendsFriendKeyjb"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestRecieveBattleERK18nnfriendsFriendKeyjbbh"
    .asciz "_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData6UnLockEv"
    .asciz "_ZN9NetAppLib9JoinFesta22InformationMessageDataC1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta22InformationMessageDataD1Ev"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager10SendMyDataEb"
    .asciz "_ZN9NetAppLib9JoinFesta22JoinFestaPacketManager30GetJoinFestaInformationMessageEv"
    .asciz "_ZN9NetAppLib9JoinFesta24JoinFestaPacketEventList8PopEventEb"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager10GetMyScoreEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12GetMemberNumEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13FinishRequestEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager13GetTotalScoreEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager15IsRetireRequestEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetTimeLimitFrameEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager21GetPlayAttractionDataEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager9IsPlayingEv"
    .asciz "_ZN9NetAppLib9JoinFesta27JoinFestaInformationMessage10PopMessageERNS0_22InformationMessageDataE"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager15GetPersonalDataERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager17RemoveListAndSaveERK18nnfriendsFriendKey"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager18SetInviteFriendKeyERK18nnfriendsFriendKeyj"
    .asciz "_ZN9NetAppLib9JoinFesta28JoinFestaPersonalDataManager9GetMyDataEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData17GetRequestCommandEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData19GetPacketAttractionEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData20GetPacketTradeInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetPacketBattleInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData25IsEnablePacketTradeInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData26IsEnablePacketBattleInviteEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData6GetSexEv"
    .asciz "_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData7GetNameEv"
    .asciz "_ZNK9NetAppLib9JoinFesta27JoinFestaInformationMessage14IsMessageExistEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN9NetAppLib6System15NetAppFrameBaseE"
    .asciz "_ZTIN9NetAppLib6System19ApplicationWorkBaseE"
    .asciz "_ZTIN9NetAppLib6System21ApplicationSystemBaseE"
    .asciz "_ZTIN9NetAppLib6System22NetApplicationViewBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZTVN9NetAppLib7Message17TelopTagProcessorE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x13d4d.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x13d50.
internal_patches:
    cro_patch ((.Lloc_0017f4 - text_start) << 4), 2, 1, 0, 0, 0xe8
    cro_patch ((.Lloc_00234c - text_start) << 4), 2, 1, 0, 0, 0x34
    cro_patch ((.Lloc_003494 - text_start) << 4), 2, 1, 0, 0, 0x58
    cro_patch ((.Lloc_003604 - text_start) << 4), 2, 1, 0, 0, 0x7c
    cro_patch ((.Lloc_003e60 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0070fc - text_start) << 4), 2, 2, 0, 0, 0x48
    cro_patch ((.Lloc_0073bc - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_00783c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_007c98 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_007f58 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_008218 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_0084d8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_008798 - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_008a58 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_008d18 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_008fd8 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_009298 - text_start) << 4), 2, 2, 0, 0, 0x54
    cro_patch ((.Lloc_009558 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_009818 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_009ad8 - text_start) << 4), 2, 2, 0, 0, 0x5c
    cro_patch ((.Lloc_009d98 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_00a058 - text_start) << 4), 2, 2, 0, 0, 0x4c
    cro_patch ((.Lloc_00a318 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00a5d8 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00a898 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_00ab58 - text_start) << 4), 2, 2, 0, 0, 0x60
    cro_patch ((.Lloc_00ae18 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00b0d8 - text_start) << 4), 2, 2, 0, 0, 0x50
    cro_patch ((.Lloc_00b398 - text_start) << 4), 2, 2, 0, 0, 0x58
    cro_patch ((.Lloc_00b658 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x64
    cro_patch ((.Lloc_00b7e0 - text_start) << 4), 2, 0, 0, 0, 0x6d50
    cro_patch ((.Lloc_00b7d8 - text_start) << 4), 2, 0, 0, 0, 0x7010
    cro_patch ((.Lloc_00b7a8 - text_start) << 4), 2, 0, 0, 0, 0x72d0
    cro_patch ((.Lloc_00b79c - text_start) << 4), 2, 0, 0, 0, 0x78ec
    cro_patch ((.Lloc_00b7d4 - text_start) << 4), 2, 0, 0, 0, 0x7bac
    cro_patch ((.Lloc_00b7c8 - text_start) << 4), 2, 0, 0, 0, 0x7e6c
    cro_patch ((.Lloc_00b7ac - text_start) << 4), 2, 0, 0, 0, 0x812c
    cro_patch ((.Lloc_00b7dc - text_start) << 4), 2, 0, 0, 0, 0x83ec
    cro_patch ((.Lloc_00b7cc - text_start) << 4), 2, 0, 0, 0, 0x86ac
    cro_patch ((.Lloc_00b7b0 - text_start) << 4), 2, 0, 0, 0, 0x896c
    cro_patch ((.Lloc_00b7bc - text_start) << 4), 2, 0, 0, 0, 0x8c2c
    cro_patch ((.Lloc_00b7ec - text_start) << 4), 2, 0, 0, 0, 0x8eec
    cro_patch ((.Lloc_00b7a0 - text_start) << 4), 2, 0, 0, 0, 0x91ac
    cro_patch ((.Lloc_00b7a4 - text_start) << 4), 2, 0, 0, 0, 0x946c
    cro_patch ((.Lloc_00b7f4 - text_start) << 4), 2, 0, 0, 0, 0x972c
    cro_patch ((.Lloc_00b7d0 - text_start) << 4), 2, 0, 0, 0, 0x99ec
    cro_patch ((.Lloc_00b7e4 - text_start) << 4), 2, 0, 0, 0, 0x9cac
    cro_patch ((.Lloc_00b7b4 - text_start) << 4), 2, 0, 0, 0, 0x9f6c
    cro_patch ((.Lloc_00b7c0 - text_start) << 4), 2, 0, 0, 0, 0xa22c
    cro_patch ((.Lloc_00b7c4 - text_start) << 4), 2, 0, 0, 0, 0xa4ec
    cro_patch ((.Lloc_00b7f8 - text_start) << 4), 2, 0, 0, 0, 0xa7ac
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0xaa6c
    cro_patch ((.Lloc_00b7e8 - text_start) << 4), 2, 0, 0, 0, 0xad2c
    cro_patch ((.Lloc_00b7f0 - text_start) << 4), 2, 0, 0, 0, 0xafec
    cro_patch ((.Lloc_00b7b8 - text_start) << 4), 2, 0, 0, 0, 0xb2ac
    cro_patch ((.Lloc_000a20 - text_start) << 4), 2, 0, 0, 0, 0x8c8
    cro_patch ((.Lloc_000a24 - text_start) << 4), 2, 0, 0, 0, 0x908
    cro_patch ((.Lloc_000a28 - text_start) << 4), 2, 0, 0, 0, 0x918
    cro_patch ((.Lloc_000a2c - text_start) << 4), 2, 0, 0, 0, 0x934
    cro_patch ((.Lloc_000a30 - text_start) << 4), 2, 0, 0, 0, 0x950
    cro_patch ((.Lloc_000a34 - text_start) << 4), 2, 0, 0, 0, 0x964
    cro_patch ((.Lloc_000a38 - text_start) << 4), 2, 0, 0, 0, 0x97c
    cro_patch ((.Lloc_000a3c - text_start) << 4), 2, 0, 0, 0, 0x89c
    cro_patch ((.Lloc_000a40 - text_start) << 4), 2, 0, 0, 0, 0x988
    cro_patch ((.Lloc_000a44 - text_start) << 4), 2, 0, 0, 0, 0x9ac
    cro_patch ((.Lloc_00187c - text_start) << 4), 2, 0, 0, 0, 0x1720
    cro_patch ((.Lloc_001880 - text_start) << 4), 2, 0, 0, 0, 0x1730
    cro_patch ((.Lloc_001884 - text_start) << 4), 2, 0, 0, 0, 0x173c
    cro_patch ((.Lloc_001888 - text_start) << 4), 2, 0, 0, 0, 0x1750
    cro_patch ((.Lloc_00188c - text_start) << 4), 2, 0, 0, 0, 0x175c
    cro_patch ((.Lloc_001890 - text_start) << 4), 2, 0, 0, 0, 0x1768
    cro_patch ((.Lloc_001894 - text_start) << 4), 2, 0, 0, 0, 0x1774
    cro_patch ((.Lloc_001898 - text_start) << 4), 2, 0, 0, 0, 0x1780
    cro_patch ((.Lloc_00189c - text_start) << 4), 2, 0, 0, 0, 0x178c
    cro_patch ((.Lloc_0023c0 - text_start) << 4), 2, 0, 0, 0, 0x225c
    cro_patch ((.Lloc_0023c4 - text_start) << 4), 2, 0, 0, 0, 0x22e4
    cro_patch ((.Lloc_0023c8 - text_start) << 4), 2, 0, 0, 0, 0x23b4
    cro_patch ((.Lloc_0023cc - text_start) << 4), 2, 0, 0, 0, 0x249c
    cro_patch ((.Lloc_0023d0 - text_start) << 4), 2, 0, 0, 0, 0x2584
    cro_patch ((.Lloc_0023d4 - text_start) << 4), 2, 0, 0, 0, 0x26a0
    cro_patch ((.Lloc_0023d8 - text_start) << 4), 2, 0, 0, 0, 0x232c
    cro_patch ((.Lloc_002940 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((.Lloc_002944 - text_start) << 4), 2, 0, 0, 0, 0x27f4
    cro_patch ((.Lloc_002948 - text_start) << 4), 2, 0, 0, 0, 0x2808
    cro_patch ((.Lloc_00294c - text_start) << 4), 2, 0, 0, 0, 0x2818
    cro_patch ((.Lloc_002950 - text_start) << 4), 2, 0, 0, 0, 0x2828
    cro_patch ((.Lloc_002954 - text_start) << 4), 2, 0, 0, 0, 0x2838
    cro_patch ((.Lloc_002958 - text_start) << 4), 2, 0, 0, 0, 0x2848
    cro_patch ((.Lloc_00295c - text_start) << 4), 2, 0, 0, 0, 0x2858
    cro_patch ((.Lloc_002960 - text_start) << 4), 2, 0, 0, 0, 0x2868
    cro_patch ((.Lloc_003710 - text_start) << 4), 2, 0, 0, 0, 0x35c4
    cro_patch ((.Lloc_003714 - text_start) << 4), 2, 0, 0, 0, 0x35c4
    cro_patch ((.Lloc_003718 - text_start) << 4), 2, 0, 0, 0, 0x35a8
    cro_patch ((.Lloc_00371c - text_start) << 4), 2, 0, 0, 0, 0x35b0
    cro_patch ((.Lloc_003720 - text_start) << 4), 2, 0, 0, 0, 0x35b8
    cro_patch ((.Lloc_003724 - text_start) << 4), 2, 0, 0, 0, 0x35c0
    cro_patch ((.Lloc_003c2c - text_start) << 4), 2, 0, 0, 0, 0x3b74
    cro_patch ((.Lloc_003c30 - text_start) << 4), 2, 0, 0, 0, 0x3ac0
    cro_patch ((.Lloc_003c34 - text_start) << 4), 2, 0, 0, 0, 0x3ae4
    cro_patch ((.Lloc_003c38 - text_start) << 4), 2, 0, 0, 0, 0x3b08
    cro_patch ((.Lloc_003c3c - text_start) << 4), 2, 0, 0, 0, 0x3b78
    cro_patch ((.Lloc_0049d0 - text_start) << 4), 2, 0, 0, 0, 0x4878
    cro_patch ((.Lloc_0049d4 - text_start) << 4), 2, 0, 0, 0, 0x48a0
    cro_patch ((.Lloc_0049d8 - text_start) << 4), 2, 0, 0, 0, 0x48c8
    cro_patch ((.Lloc_0049dc - text_start) << 4), 2, 0, 0, 0, 0x48f0
    cro_patch ((.Lloc_0049e0 - text_start) << 4), 2, 0, 0, 0, 0x4918
    cro_patch ((.Lloc_0049e4 - text_start) << 4), 2, 0, 0, 0, 0x4940
    cro_patch ((.Lloc_0049e8 - text_start) << 4), 2, 0, 0, 0, 0x4968
    cro_patch ((.Lloc_0049ec - text_start) << 4), 2, 0, 0, 0, 0x4990
    cro_patch ((.Lloc_0049f0 - text_start) << 4), 2, 0, 0, 0, 0x49b8
    cro_patch ((.Lloc_0049f4 - text_start) << 4), 2, 0, 0, 0, 0x49e0
    cro_patch ((.Lloc_0059a8 - text_start) << 4), 2, 0, 0, 0, 0x5844
    cro_patch ((.Lloc_0059ac - text_start) << 4), 2, 0, 0, 0, 0x5844
    cro_patch ((.Lloc_0059b0 - text_start) << 4), 2, 0, 0, 0, 0x58d0
    cro_patch ((.Lloc_0059b4 - text_start) << 4), 2, 0, 0, 0, 0x58d0
    cro_patch ((.Lloc_0059b8 - text_start) << 4), 2, 0, 0, 0, 0x59ec
    cro_patch ((.Lloc_0059bc - text_start) << 4), 2, 0, 0, 0, 0x58d0
    cro_patch ((.Lloc_0059c0 - text_start) << 4), 2, 0, 0, 0, 0x5844
    cro_patch ((.Lloc_005d94 - text_start) << 4), 2, 0, 0, 0, 0x5c30
    cro_patch ((.Lloc_005d98 - text_start) << 4), 2, 0, 0, 0, 0x5c30
    cro_patch ((.Lloc_005d9c - text_start) << 4), 2, 0, 0, 0, 0x5c38
    cro_patch ((.Lloc_005da0 - text_start) << 4), 2, 0, 0, 0, 0x5c38
    cro_patch ((.Lloc_005da4 - text_start) << 4), 2, 0, 0, 0, 0x5c68
    cro_patch ((.Lloc_005da8 - text_start) << 4), 2, 0, 0, 0, 0x5c38
    cro_patch ((.Lloc_005dac - text_start) << 4), 2, 0, 0, 0, 0x5c30
    cro_patch ((.Lloc_005f50 - text_start) << 4), 2, 0, 0, 0, 0x5dcc
    cro_patch ((.Lloc_005f54 - text_start) << 4), 2, 0, 0, 0, 0x5de8
    cro_patch ((.Lloc_005f58 - text_start) << 4), 2, 0, 0, 0, 0x5de8
    cro_patch ((.Lloc_005f5c - text_start) << 4), 2, 0, 0, 0, 0x5de8
    cro_patch ((.Lloc_005f60 - text_start) << 4), 2, 0, 0, 0, 0x5de8
    cro_patch ((.Lloc_005f64 - text_start) << 4), 2, 0, 0, 0, 0x5de8
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xb594
    cro_patch 0x000b5840, 2, 0, 0, 0, 0xb59c
    cro_patch 0x000b5880, 2, 0, 0, 0, 0xb5a4
    cro_patch 0x000b58c0, 2, 0, 0, 0, 0xb5b0
    cro_patch 0x000b5900, 2, 0, 0, 0, 0xb5c0
    cro_patch 0x00011141, 2, 0, 0, 0, 0x500
    cro_patch 0x00011d01, 2, 0, 0, 0, 0x500
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x500
    cro_patch 0x00012fc1, 2, 0, 0, 0, 0x500
    cro_patch 0x00013881, 2, 0, 0, 0, 0x500
    cro_patch 0x00011b81, 2, 0, 0, 0, 0x508
    cro_patch 0x00012441, 2, 0, 0, 0, 0x508
    cro_patch 0x00011001, 2, 0, 0, 0, 0x510
    cro_patch 0x00011bc1, 2, 0, 0, 0, 0x510
    cro_patch 0x00012481, 2, 0, 0, 0, 0x510
    cro_patch 0x00012e81, 2, 0, 0, 0, 0x510
    cro_patch 0x00013741, 2, 0, 0, 0, 0x510
    cro_patch 0x00011081, 2, 0, 0, 0, 0x518
    cro_patch 0x00011c41, 2, 0, 0, 0, 0x518
    cro_patch 0x00012501, 2, 0, 0, 0, 0x518
    cro_patch 0x00012f01, 2, 0, 0, 0, 0x518
    cro_patch 0x000137c1, 2, 0, 0, 0, 0x518
    cro_patch 0x00011101, 2, 0, 0, 0, 0x520
    cro_patch 0x00011cc1, 2, 0, 0, 0, 0x520
    cro_patch 0x00012581, 2, 0, 0, 0, 0x520
    cro_patch 0x00012f81, 2, 0, 0, 0, 0x520
    cro_patch 0x00013841, 2, 0, 0, 0, 0x520
    cro_patch 0x000110c1, 2, 0, 0, 0, 0x524
    cro_patch 0x00011c81, 2, 0, 0, 0, 0x524
    cro_patch 0x00012541, 2, 0, 0, 0, 0x524
    cro_patch 0x00012f41, 2, 0, 0, 0, 0x524
    cro_patch 0x00013801, 2, 0, 0, 0, 0x524
    cro_patch 0x000104c1, 2, 0, 0, 0, 0x528
    cro_patch 0x00010ac1, 2, 0, 0, 0, 0x528
    cro_patch 0x00011781, 2, 0, 0, 0, 0x528
    cro_patch 0x00012001, 2, 0, 0, 0, 0x528
    cro_patch 0x00012a01, 2, 0, 0, 0, 0x528
    cro_patch 0x000132c1, 2, 0, 0, 0, 0x528
    cro_patch 0x00013b81, 2, 0, 0, 0, 0x528
    cro_patch 0x00010541, 2, 0, 0, 0, 0x52c
    cro_patch 0x00010b41, 2, 0, 0, 0, 0x52c
    cro_patch 0x00011801, 2, 0, 0, 0, 0x52c
    cro_patch 0x00012081, 2, 0, 0, 0, 0x52c
    cro_patch 0x00012a81, 2, 0, 0, 0, 0x52c
    cro_patch 0x00013341, 2, 0, 0, 0, 0x52c
    cro_patch 0x00013c01, 2, 0, 0, 0, 0x52c
    cro_patch 0x00010501, 2, 0, 0, 0, 0x530
    cro_patch 0x00010b01, 2, 0, 0, 0, 0x530
    cro_patch 0x000117c1, 2, 0, 0, 0, 0x530
    cro_patch 0x00012041, 2, 0, 0, 0, 0x530
    cro_patch 0x00012a41, 2, 0, 0, 0, 0x530
    cro_patch 0x00013301, 2, 0, 0, 0, 0x530
    cro_patch 0x00013bc1, 2, 0, 0, 0, 0x530
    cro_patch 0x00010701, 2, 0, 0, 0, 0x534
    cro_patch 0x00010d01, 2, 0, 0, 0, 0x534
    cro_patch 0x000119c1, 2, 0, 0, 0, 0x534
    cro_patch 0x00012241, 2, 0, 0, 0, 0x534
    cro_patch 0x00012c41, 2, 0, 0, 0, 0x534
    cro_patch 0x00013501, 2, 0, 0, 0, 0x534
    cro_patch 0x00013dc1, 2, 0, 0, 0, 0x534
    cro_patch 0x00010581, 2, 0, 0, 0, 0x538
    cro_patch 0x00010b81, 2, 0, 0, 0, 0x538
    cro_patch 0x00011841, 2, 0, 0, 0, 0x538
    cro_patch 0x000120c1, 2, 0, 0, 0, 0x538
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0x538
    cro_patch 0x00013381, 2, 0, 0, 0, 0x538
    cro_patch 0x00013c41, 2, 0, 0, 0, 0x538
    cro_patch 0x00010301, 2, 0, 0, 0, 0x53c
    cro_patch 0x00010901, 2, 0, 0, 0, 0x53c
    cro_patch 0x000115c1, 2, 0, 0, 0, 0x53c
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x53c
    cro_patch 0x00012841, 2, 0, 0, 0, 0x53c
    cro_patch 0x00013101, 2, 0, 0, 0, 0x53c
    cro_patch 0x000139c1, 2, 0, 0, 0, 0x53c
    cro_patch ((.Lloc_0009b4 - text_start) << 4), 2, 0, 0, 0, 0x540
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x570
    cro_patch 0x0000ee01, 2, 0, 0, 0, 0x574
    cro_patch 0x0000ed01, 2, 0, 0, 0, 0x578
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x5b0
    cro_patch 0x00014081, 2, 0, 0, 0, 0x637c
    cro_patch 0x00014541, 2, 0, 0, 0, 0x637c
    cro_patch 0x00014f81, 2, 0, 0, 0, 0x637c
    cro_patch 0x00015541, 2, 0, 0, 0, 0x637c
    cro_patch 0x00015c01, 2, 0, 0, 0, 0x637c
    cro_patch 0x000162c1, 2, 0, 0, 0, 0x637c
    cro_patch 0x00016981, 2, 0, 0, 0, 0x637c
    cro_patch 0x00016e41, 2, 0, 0, 0, 0x637c
    cro_patch 0x00017601, 2, 0, 0, 0, 0x637c
    cro_patch 0x00017cc1, 2, 0, 0, 0, 0x637c
    cro_patch 0x00018601, 2, 0, 0, 0, 0x637c
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0x664
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x674
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x678
    cro_patch 0x0000f201, 2, 0, 0, 0, 0x680
    cro_patch 0x0000f181, 2, 0, 0, 0, 0x688
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0x6b4
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x6bc
    cro_patch 0x0000f401, 2, 0, 0, 0, 0x6f4
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x6fc
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x734
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0x854
    cro_patch 0x0000f481, 2, 0, 0, 0, 0x858
    cro_patch 0x0000f581, 2, 0, 0, 0, 0x4830
    cro_patch 0x0000f601, 2, 0, 0, 0, 0x874
    cro_patch 0x0000f5c1, 2, 0, 0, 0, 0x878
    cro_patch 0x0000f6c1, 2, 0, 0, 0, 0x87c
    cro_patch 0x0000fac1, 2, 0, 0, 0, 0x5eb8
    cro_patch 0x0000fcc1, 2, 0, 0, 0, 0x9b8
    cro_patch 0x0000fc41, 2, 0, 0, 0, 0x10f8
    cro_patch 0x0000fa81, 2, 0, 0, 0, 0x9dc
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0xa08
    cro_patch 0x0000f9c1, 2, 0, 0, 0, 0xad8
    cro_patch 0x0000f981, 2, 0, 0, 0, 0xafc
    cro_patch 0x0000fc81, 2, 0, 0, 0, 0x104c
    cro_patch 0x0000f7c1, 2, 0, 0, 0, 0xb40
    cro_patch 0x0000f781, 2, 0, 0, 0, 0xb8c
    cro_patch 0x0000ff01, 2, 0, 0, 0, 0xbcc
    cro_patch 0x0000ff41, 2, 0, 0, 0, 0xc14
    cro_patch 0x00010081, 2, 0, 0, 0, 0xc24
    cro_patch 0x000100c1, 2, 0, 0, 0, 0x643c
    cro_patch 0x00010001, 2, 0, 0, 0, 0xc2c
    cro_patch 0x0000ffc1, 2, 0, 0, 0, 0xc48
    cro_patch 0x00010041, 2, 0, 0, 0, 0xccc
    cro_patch 0x0000ff81, 2, 0, 0, 0, 0xce8
    cro_patch 0x0000fec1, 2, 0, 0, 0, 0xd1c
    cro_patch 0x0000fe81, 2, 0, 0, 0, 0xe38
    cro_patch 0x0000fe41, 2, 0, 0, 0, 0xe70
    cro_patch 0x000101c1, 2, 0, 0, 0, 0x11ec
    cro_patch 0x00010181, 2, 0, 0, 0, 0x11fc
    cro_patch 0x00010601, 2, 0, 0, 0, 0x12c4
    cro_patch 0x000105c1, 2, 0, 0, 0, 0x12fc
    cro_patch 0x00010401, 2, 0, 0, 0, 0x1348
    cro_patch 0x000103c1, 2, 0, 0, 0, 0x1358
    cro_patch 0x00010e41, 2, 0, 0, 0, 0x1680
    cro_patch 0x00010e81, 2, 0, 0, 0, 0x5e00
    cro_patch 0x00010e01, 2, 0, 0, 0, 0x16dc
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0x1798
    cro_patch 0x00010f01, 2, 0, 0, 0, 0x1ba8
    cro_patch 0x00010c01, 2, 0, 0, 0, 0x1bac
    cro_patch 0x00010bc1, 2, 0, 0, 0, 0x1c34
    cro_patch 0x00010a01, 2, 0, 0, 0, 0x1e44
    cro_patch 0x000109c1, 2, 0, 0, 0, 0x1e98
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x1f78
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x1fa8
    cro_patch 0x00011881, 2, 0, 0, 0, 0x2030
    cro_patch 0x000116c1, 2, 0, 0, 0, 0x21d4
    cro_patch 0x00011681, 2, 0, 0, 0, 0x21e4
    cro_patch 0x00012341, 2, 0, 0, 0, 0x27a0
    cro_patch 0x00012381, 2, 0, 0, 0, 0x2884
    cro_patch 0x00012141, 2, 0, 0, 0, 0x29c4
    cro_patch 0x00012101, 2, 0, 0, 0, 0x2a54
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x2c3c
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x2c74
    cro_patch 0x00012d81, 2, 0, 0, 0, 0x2d30
    cro_patch 0x00012d41, 2, 0, 0, 0, 0x2f54
    cro_patch 0x00012b41, 2, 0, 0, 0, 0x2f84
    cro_patch 0x00012b01, 2, 0, 0, 0, 0x300c
    cro_patch 0x00012941, 2, 0, 0, 0, 0x331c
    cro_patch 0x00012901, 2, 0, 0, 0, 0x332c
    cro_patch 0x00013641, 2, 0, 0, 0, 0x348c
    cro_patch 0x00013601, 2, 0, 0, 0, 0x34f0
    cro_patch 0x00013401, 2, 0, 0, 0, 0x3660
    cro_patch 0x000133c1, 2, 0, 0, 0, 0x36e8
    cro_patch 0x00013201, 2, 0, 0, 0, 0x3928
    cro_patch 0x000131c1, 2, 0, 0, 0, 0x3954
    cro_patch 0x000159c1, 2, 0, 0, 0, 0x397c
    cro_patch 0x00016081, 2, 0, 0, 0, 0x397c
    cro_patch 0x00016741, 2, 0, 0, 0, 0x397c
    cro_patch 0x000173c1, 2, 0, 0, 0, 0x397c
    cro_patch 0x00017a81, 2, 0, 0, 0, 0x397c
    cro_patch 0x00015981, 2, 0, 0, 0, 0x3980
    cro_patch 0x00016041, 2, 0, 0, 0, 0x3980
    cro_patch 0x00016701, 2, 0, 0, 0, 0x3980
    cro_patch 0x00017381, 2, 0, 0, 0, 0x3980
    cro_patch 0x00017a41, 2, 0, 0, 0, 0x3980
    cro_patch 0x00013cc1, 2, 0, 0, 0, 0x3a3c
    cro_patch 0x00013c81, 2, 0, 0, 0, 0x3a90
    cro_patch 0x00013ac1, 2, 0, 0, 0, 0x3ce4
    cro_patch 0x00013a81, 2, 0, 0, 0, 0x3d18
    cro_patch 0x00013f41, 2, 0, 0, 0, 0x3e44
    cro_patch 0x00013f01, 2, 0, 0, 0, 0x5d08
    cro_patch 0x000146c1, 2, 0, 0, 0, 0x3e54
    cro_patch 0x00014701, 2, 0, 0, 0, 0x3e68
    cro_patch 0x00014741, 2, 0, 0, 0, 0x179c
    cro_patch 0x00014a01, 2, 0, 0, 0, 0x5d5c
    cro_patch 0x00014a41, 2, 0, 0, 0, 0x3ea8
    cro_patch 0x00014901, 2, 0, 0, 0, 0x3eb8
    cro_patch 0x00014841, 2, 0, 0, 0, 0x3ebc
    cro_patch 0x00014801, 2, 0, 0, 0, 0x3f48
    cro_patch 0x00014881, 2, 0, 0, 0, 0x3f9c
    cro_patch 0x000148c1, 2, 0, 0, 0, 0x400c
    cro_patch 0x000149c1, 2, 0, 0, 0, 0x4070
    cro_patch 0x00014981, 2, 0, 0, 0, 0x407c
    cro_patch 0x00014941, 2, 0, 0, 0, 0x4088
    cro_patch 0x00014681, 2, 0, 0, 0, 0x4094
    cro_patch 0x00014641, 2, 0, 0, 0, 0x409c
    cro_patch 0x00014401, 2, 0, 0, 0, 0x4138
    cro_patch 0x000143c1, 2, 0, 0, 0, 0x5d04
    cro_patch 0x00015101, 2, 0, 0, 0, 0x4148
    cro_patch 0x00015141, 2, 0, 0, 0, 0x415c
    cro_patch 0x00015181, 2, 0, 0, 0, 0x419c
    cro_patch 0x00015241, 2, 0, 0, 0, 0x41dc
    cro_patch 0x000150c1, 2, 0, 0, 0, 0x424c
    cro_patch 0x00015081, 2, 0, 0, 0, 0x4254
    cro_patch 0x00014e41, 2, 0, 0, 0, 0x42f4
    cro_patch 0x00014e01, 2, 0, 0, 0, 0x4304
    cro_patch 0x000156c1, 2, 0, 0, 0, 0x4308
    cro_patch 0x00015801, 2, 0, 0, 0, 0x4324
    cro_patch 0x00015701, 2, 0, 0, 0, 0x4430
    cro_patch 0x00015741, 2, 0, 0, 0, 0x5da0
    cro_patch 0x00015841, 2, 0, 0, 0, 0x4470
    cro_patch 0x00015681, 2, 0, 0, 0, 0x4480
    cro_patch 0x00015641, 2, 0, 0, 0, 0x4488
    cro_patch 0x00015401, 2, 0, 0, 0, 0x451c
    cro_patch 0x000153c1, 2, 0, 0, 0, 0x452c
    cro_patch 0x00015d81, 2, 0, 0, 0, 0x4530
    cro_patch 0x00015ec1, 2, 0, 0, 0, 0x4544
    cro_patch 0x00015dc1, 2, 0, 0, 0, 0x455c
    cro_patch 0x00015e01, 2, 0, 0, 0, 0x459c
    cro_patch 0x00015f01, 2, 0, 0, 0, 0x45a0
    cro_patch 0x00015d41, 2, 0, 0, 0, 0x45b0
    cro_patch 0x00015d01, 2, 0, 0, 0, 0x45b8
    cro_patch 0x00015ac1, 2, 0, 0, 0, 0x464c
    cro_patch 0x00015a81, 2, 0, 0, 0, 0x465c
    cro_patch 0x00016441, 2, 0, 0, 0, 0x4660
    cro_patch 0x00016581, 2, 0, 0, 0, 0x4674
    cro_patch 0x00016481, 2, 0, 0, 0, 0x46b8
    cro_patch 0x000164c1, 2, 0, 0, 0, 0x46f8
    cro_patch 0x000165c1, 2, 0, 0, 0, 0x46fc
    cro_patch 0x00016401, 2, 0, 0, 0, 0x470c
    cro_patch 0x000163c1, 2, 0, 0, 0, 0x4714
    cro_patch 0x00016181, 2, 0, 0, 0, 0x47a8
    cro_patch 0x00016141, 2, 0, 0, 0, 0x47b8
    cro_patch 0x00016b01, 2, 0, 0, 0, 0x47bc
    cro_patch 0x00016b41, 2, 0, 0, 0, 0x47c0
    cro_patch 0x00016b81, 2, 0, 0, 0, 0x47c4
    cro_patch 0x00016ac1, 2, 0, 0, 0, 0x47f8
    cro_patch 0x00016a81, 2, 0, 0, 0, 0x4800
    cro_patch 0x00016841, 2, 0, 0, 0, 0x4a20
    cro_patch 0x00016801, 2, 0, 0, 0, 0x4a30
    cro_patch 0x00016fc1, 2, 0, 0, 0, 0x4a34
    cro_patch 0x00017141, 2, 0, 0, 0, 0x4a58
    cro_patch 0x00017001, 2, 0, 0, 0, 0x4a70
    cro_patch 0x00017041, 2, 0, 0, 0, 0x4ae0
    cro_patch 0x00017181, 2, 0, 0, 0, 0x4b14
    cro_patch 0x00017101, 2, 0, 0, 0, 0x4ba8
    cro_patch 0x00016f81, 2, 0, 0, 0, 0x4c40
    cro_patch 0x00016f41, 2, 0, 0, 0, 0x4c48
    cro_patch 0x00016d01, 2, 0, 0, 0, 0x4d68
    cro_patch 0x00016cc1, 2, 0, 0, 0, 0x4d78
    cro_patch 0x00017781, 2, 0, 0, 0, 0x4d7c
    cro_patch 0x000178c1, 2, 0, 0, 0, 0x4d90
    cro_patch 0x000177c1, 2, 0, 0, 0, 0x4e38
    cro_patch 0x00017801, 2, 0, 0, 0, 0x4e78
    cro_patch 0x00017901, 2, 0, 0, 0, 0x4e7c
    cro_patch 0x00017741, 2, 0, 0, 0, 0x4e8c
    cro_patch 0x00017701, 2, 0, 0, 0, 0x4e94
    cro_patch 0x000174c1, 2, 0, 0, 0, 0x4f28
    cro_patch 0x00017481, 2, 0, 0, 0, 0x4f38
    cro_patch 0x00017e41, 2, 0, 0, 0, 0x4f3c
    cro_patch 0x00018041, 2, 0, 0, 0, 0x4f60
    cro_patch 0x00017e81, 2, 0, 0, 0, 0x5040
    cro_patch 0x00017ec1, 2, 0, 0, 0, 0x50b0
    cro_patch 0x00018001, 2, 0, 0, 0, 0x55c0
    cro_patch 0x00017f81, 2, 0, 0, 0, 0x511c
    cro_patch 0x00018081, 2, 0, 0, 0, 0x5448
    cro_patch 0x00017fc1, 2, 0, 0, 0, 0x54f4
    cro_patch 0x00018101, 2, 0, 0, 0, 0x5fac
    cro_patch 0x000180c1, 2, 0, 0, 0, 0x5fbc
    cro_patch 0x00017e01, 2, 0, 0, 0, 0x5fe4
    cro_patch 0x00017dc1, 2, 0, 0, 0, 0x5fec
    cro_patch 0x00017d41, 2, 0, 0, 0, 0x61b4
    cro_patch 0x00017d01, 2, 0, 0, 0, 0x61b8
    cro_patch 0x00017b81, 2, 0, 0, 0, 0x61e4
    cro_patch 0x00017b41, 2, 0, 0, 0, 0x61f4
    cro_patch 0x00018801, 2, 0, 0, 0, 0x61f8
    cro_patch 0x00018701, 2, 0, 0, 0, 0x6284
    cro_patch 0x000184c1, 2, 0, 0, 0, 0x6318
    cro_patch 0x00018481, 2, 0, 0, 0, 0x633c
    cro_patch 0x00011401, 2, 0, 0, 0, 0x635c
    cro_patch 0x00011341, 2, 0, 0, 0, 0x6360
    cro_patch 0x00011441, 2, 0, 0, 0, 0x6364
    cro_patch 0x000112c1, 2, 0, 0, 0, 0x636c
    cro_patch 0x00011381, 2, 0, 0, 0, 0x6370
    cro_patch 0x00011481, 2, 0, 0, 0, 0x6374
    cro_patch 0x00014201, 2, 0, 0, 0, 0x6384
    cro_patch 0x00018781, 2, 0, 0, 0, 0x6384
    cro_patch 0x00014241, 2, 0, 0, 0, 0x6388
    cro_patch 0x000187c1, 2, 0, 0, 0, 0x6388
    cro_patch 0x00014281, 2, 0, 0, 0, 0x638c
    cro_patch 0x000142c1, 2, 0, 0, 0, 0x6390
    cro_patch 0x00014781, 2, 0, 0, 0, 0x6390
    cro_patch 0x000151c1, 2, 0, 0, 0, 0x6390
    cro_patch 0x00015781, 2, 0, 0, 0, 0x6390
    cro_patch 0x00015e41, 2, 0, 0, 0, 0x6390
    cro_patch 0x00016501, 2, 0, 0, 0, 0x6390
    cro_patch 0x00016bc1, 2, 0, 0, 0, 0x6390
    cro_patch 0x00017081, 2, 0, 0, 0, 0x6390
    cro_patch 0x00017841, 2, 0, 0, 0, 0x6390
    cro_patch 0x00017f01, 2, 0, 0, 0, 0x6390
    cro_patch 0x00018841, 2, 0, 0, 0, 0x6390
    cro_patch 0x00014301, 2, 0, 0, 0, 0x6394
    cro_patch 0x000147c1, 2, 0, 0, 0, 0x6394
    cro_patch 0x00015201, 2, 0, 0, 0, 0x6394
    cro_patch 0x000157c1, 2, 0, 0, 0, 0x6394
    cro_patch 0x00015e81, 2, 0, 0, 0, 0x6394
    cro_patch 0x00016541, 2, 0, 0, 0, 0x6394
    cro_patch 0x00016c01, 2, 0, 0, 0, 0x6394
    cro_patch 0x000170c1, 2, 0, 0, 0, 0x6394
    cro_patch 0x00017881, 2, 0, 0, 0, 0x6394
    cro_patch 0x00017f41, 2, 0, 0, 0, 0x6394
    cro_patch 0x00018881, 2, 0, 0, 0, 0x6394
    cro_patch 0x000141c1, 2, 0, 0, 0, 0x6398
    cro_patch 0x00018741, 2, 0, 0, 0, 0x6398
    cro_patch 0x00014181, 2, 0, 0, 0, 0x63a0
    cro_patch 0x00014101, 2, 0, 0, 0, 0x63a8
    cro_patch 0x000145c1, 2, 0, 0, 0, 0x63a8
    cro_patch 0x00015001, 2, 0, 0, 0, 0x63a8
    cro_patch 0x000155c1, 2, 0, 0, 0, 0x63a8
    cro_patch 0x00015c81, 2, 0, 0, 0, 0x63a8
    cro_patch 0x00016341, 2, 0, 0, 0, 0x63a8
    cro_patch 0x00016a01, 2, 0, 0, 0, 0x63a8
    cro_patch 0x00016ec1, 2, 0, 0, 0, 0x63a8
    cro_patch 0x00017681, 2, 0, 0, 0, 0x63a8
    cro_patch 0x00018681, 2, 0, 0, 0, 0x63a8
    cro_patch 0x000140c1, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00014581, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00014fc1, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00015581, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00015c41, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00016301, 2, 0, 0, 0, 0x63ac
    cro_patch 0x000169c1, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00016e81, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00017641, 2, 0, 0, 0, 0x63ac
    cro_patch 0x00018641, 2, 0, 0, 0, 0x63ac
    cro_patch 0x0000fb81, 2, 0, 0, 0, 0x63b0
    cro_patch 0x0000fbc1, 2, 0, 0, 0, 0x63b4
    cro_patch 0x0000fc01, 2, 0, 0, 0, 0x63b8
    cro_patch 0x0000fd41, 2, 0, 0, 0, 0x63bc
    cro_patch 0x0000fb01, 2, 0, 0, 0, 0x63c4
    cro_patch 0x0000fb41, 2, 0, 0, 0, 0x63cc
    cro_patch 0x0000fd01, 2, 0, 0, 0, 0x63d0
    cro_patch 0x0000fd81, 2, 0, 0, 0, 0x63d4
    cro_patch 0x0000f341, 2, 0, 0, 0, 0x63d8
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x63e0
    cro_patch 0x0000f241, 2, 0, 0, 0, 0x63e8
    cro_patch 0x0000f441, 2, 0, 0, 0, 0x640c
    cro_patch 0x0000f381, 2, 0, 0, 0, 0x6414
    cro_patch 0x0000f081, 2, 0, 0, 0, 0x641c
    cro_patch 0x0000f3c1, 2, 0, 0, 0, 0x6424
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x642c
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x6434
    cro_patch 0x0000f301, 2, 0, 0, 0, 0x644c
    cro_patch 0x00010fc1, 2, 0, 0, 0, 0x6454
    cro_patch 0x00011041, 2, 0, 0, 0, 0x16d4
    cro_patch 0x00011c01, 2, 0, 0, 0, 0x645c
    cro_patch 0x000124c1, 2, 0, 0, 0, 0x2798
    cro_patch 0x00012e41, 2, 0, 0, 0, 0x648c
    cro_patch 0x00012ec1, 2, 0, 0, 0, 0x6494
    cro_patch 0x00013701, 2, 0, 0, 0, 0x64c4
    cro_patch 0x00013781, 2, 0, 0, 0, 0x64cc
    cro_patch 0x00011201, 2, 0, 0, 0, 0x6528
    cro_patch 0x00012701, 2, 0, 0, 0, 0x287c
    cro_patch 0x000126c1, 2, 0, 0, 0, 0x6530
    cro_patch 0x00012681, 2, 0, 0, 0, 0x6568
    cro_patch 0x00011301, 2, 0, 0, 0, 0x659c
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x65a4
    cro_patch 0x00014d01, 2, 0, 0, 0, 0x65ac
    cro_patch 0x00014d41, 2, 0, 0, 0, 0x65b8
    cro_patch 0x00014c01, 2, 0, 0, 0, 0x65c8
    cro_patch 0x00014b41, 2, 0, 0, 0, 0x65cc
    cro_patch 0x00014b01, 2, 0, 0, 0, 0x6658
    cro_patch 0x00014b81, 2, 0, 0, 0, 0x66ac
    cro_patch 0x00014bc1, 2, 0, 0, 0, 0x671c
    cro_patch 0x00014cc1, 2, 0, 0, 0, 0x6780
    cro_patch 0x00014c81, 2, 0, 0, 0, 0x678c
    cro_patch 0x00014c41, 2, 0, 0, 0, 0x6798
    cro_patch 0x00015301, 2, 0, 0, 0, 0x67a4
    cro_patch 0x00015901, 2, 0, 0, 0, 0x431c
    cro_patch 0x00015941, 2, 0, 0, 0, 0x6814
    cro_patch 0x00015fc1, 2, 0, 0, 0, 0x6824
    cro_patch 0x00016001, 2, 0, 0, 0, 0x6840
    cro_patch 0x00016681, 2, 0, 0, 0, 0x6850
    cro_patch 0x000166c1, 2, 0, 0, 0, 0x6898
    cro_patch 0x00017241, 2, 0, 0, 0, 0x68a8
    cro_patch 0x000179c1, 2, 0, 0, 0, 0x6940
    cro_patch 0x00017a01, 2, 0, 0, 0, 0x69e8
    cro_patch 0x00018201, 2, 0, 0, 0, 0x69f8
    cro_patch 0x000181c1, 2, 0, 0, 0, 0x5114
    cro_patch 0x00018241, 2, 0, 0, 0, 0x6a20
    cro_patch 0x00017301, 2, 0, 0, 0, 0x6ae4
    cro_patch 0x00017341, 2, 0, 0, 0, 0x6b00
    cro_patch 0x00018301, 2, 0, 0, 0, 0x6b94
    cro_patch 0x00018341, 2, 0, 0, 0, 0x6c74
    cro_patch 0x000183c1, 2, 0, 0, 0, 0x6d18
    cro_patch 0x00018381, 2, 0, 0, 0, 0x6d28
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x234
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x234
    cro_patch 0x00003141, 2, 1, 0, 0, 0x234
    cro_patch 0x000033c1, 2, 1, 0, 0, 0x234
    cro_patch 0x000035c1, 2, 1, 0, 0, 0x234
    cro_patch 0x000031c1, 2, 1, 0, 0, 0x22c
    cro_patch 0x000024c1, 2, 1, 0, 0, 0x23c
    cro_patch 0x0000ec81, 2, 1, 0, 0, 0x23c
    cro_patch 0x00002941, 2, 1, 0, 0, 0x244
    cro_patch 0x0000eec1, 2, 1, 0, 0, 0x250
    cro_patch 0x0000efc1, 2, 1, 0, 0, 0x25c
    cro_patch 0x0000f541, 2, 1, 0, 0, 0x268
    cro_patch 0x0000f681, 2, 1, 0, 0, 0x274
    cro_patch 0x0000f741, 2, 1, 0, 0, 0x280
    cro_patch 0x0000fe01, 2, 1, 0, 0, 0x28c
    cro_patch 0x00010141, 2, 1, 0, 0, 0x298
    cro_patch 0x00010241, 2, 1, 0, 0, 0x2a0
    cro_patch 0x00010841, 2, 1, 0, 0, 0x2ac
    cro_patch 0x00010f81, 2, 1, 0, 0, 0x2ac
    cro_patch 0x000111c1, 2, 1, 0, 0, 0x2ac
    cro_patch 0x00011281, 2, 1, 0, 0, 0x2ac
    cro_patch 0x00011501, 2, 1, 0, 0, 0x2dc
    cro_patch 0x00011b41, 2, 1, 0, 0, 0x2dc
    cro_patch 0x00011d81, 2, 1, 0, 0, 0x2fc
    cro_patch 0x00012401, 2, 1, 0, 0, 0x2fc
    cro_patch 0x00012641, 2, 1, 0, 0, 0x2fc
    cro_patch 0x00012781, 2, 1, 0, 0, 0x324
    cro_patch 0x00012e01, 2, 1, 0, 0, 0x324
    cro_patch 0x00013041, 2, 1, 0, 0, 0x344
    cro_patch 0x000136c1, 2, 1, 0, 0, 0x344
    cro_patch 0x00003bc1, 2, 1, 0, 0, 0x364
    cro_patch 0x00003dc1, 2, 1, 0, 0, 0x36c
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x374
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x374
    cro_patch 0x000043c1, 2, 1, 0, 0, 0x374
    cro_patch 0x00004701, 2, 1, 0, 0, 0x374
    cro_patch 0x00004901, 2, 1, 0, 0, 0x374
    cro_patch 0x00004b81, 2, 1, 0, 0, 0x374
    cro_patch 0x00004681, 2, 1, 0, 0, 0x37c
    cro_patch 0x00004b01, 2, 1, 0, 0, 0x384
    cro_patch 0x00013901, 2, 1, 0, 0, 0x38c
    cro_patch 0x00003b41, 2, 1, 0, 0, 0x398
    cro_patch 0x00003d41, 2, 1, 0, 0, 0x398
    cro_patch 0x00003f41, 2, 1, 0, 0, 0x398
    cro_patch 0x00004141, 2, 1, 0, 0, 0x398
    cro_patch 0x00004341, 2, 1, 0, 0, 0x398
    cro_patch 0x000044c1, 2, 1, 0, 0, 0x398
    cro_patch 0x00004601, 2, 1, 0, 0, 0x398
    cro_patch 0x00004881, 2, 1, 0, 0, 0x398
    cro_patch 0x00004a81, 2, 1, 0, 0, 0x398
    cro_patch 0x00004c81, 2, 1, 0, 0, 0x398
    cro_patch 0x00013ec1, 2, 1, 0, 0, 0x398
    cro_patch 0x00014381, 2, 1, 0, 0, 0x3a4
    cro_patch 0x00014ac1, 2, 1, 0, 0, 0x3a4
    cro_patch 0x00014dc1, 2, 1, 0, 0, 0x3c4
    cro_patch 0x000152c1, 2, 1, 0, 0, 0x3c4
    cro_patch 0x00015381, 2, 1, 0, 0, 0x3e4
    cro_patch 0x000158c1, 2, 1, 0, 0, 0x3e4
    cro_patch 0x00015a41, 2, 1, 0, 0, 0x404
    cro_patch 0x00015f81, 2, 1, 0, 0, 0x404
    cro_patch 0x00016101, 2, 1, 0, 0, 0x424
    cro_patch 0x00016641, 2, 1, 0, 0, 0x424
    cro_patch 0x000167c1, 2, 1, 0, 0, 0x444
    cro_patch 0x00016c81, 2, 1, 0, 0, 0x450
    cro_patch 0x00017201, 2, 1, 0, 0, 0x450
    cro_patch 0x000172c1, 2, 1, 0, 0, 0x450
    cro_patch 0x00017441, 2, 1, 0, 0, 0x478
    cro_patch 0x00017981, 2, 1, 0, 0, 0x478
    cro_patch 0x00017b01, 2, 1, 0, 0, 0x498
    cro_patch 0x00018181, 2, 1, 0, 0, 0x498
    cro_patch 0x000182c1, 2, 1, 0, 0, 0x498
    cro_patch 0x00018441, 2, 1, 0, 0, 0x4c0
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x4cc
    cro_patch 0x00002d41, 2, 1, 0, 0, 0x4d4
    cro_patch 0x00002701, 2, 1, 0, 0, 0x4dc
    cro_patch 0x000027c1, 2, 1, 0, 0, 0x4e4
    cro_patch 0x00002641, 2, 1, 0, 0, 0x4ec
    cro_patch 0x00002381, 2, 1, 0, 0, 0x52f
    cro_patch 0x00002301, 2, 1, 0, 0, 0x4f4
    cro_patch 0x00002401, 2, 1, 0, 0, 0x54a
    cro_patch 0x00002481, 2, 1, 0, 0, 0x564
    cro_patch 0x00002541, 2, 1, 0, 0, 0x58b
    cro_patch 0x00002601, 2, 1, 0, 0, 0x5d4
    cro_patch 0x000026c1, 2, 1, 0, 0, 0x620
    cro_patch 0x00002781, 2, 1, 0, 0, 0x671
    cro_patch 0x00002841, 2, 1, 0, 0, 0x6c3
    cro_patch 0x00002901, 2, 1, 0, 0, 0x719
    cro_patch 0x000029c1, 2, 1, 0, 0, 0x74f
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x790
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x7d2
    cro_patch 0x00002e01, 2, 1, 0, 0, 0x816
    cro_patch 0x00003001, 2, 1, 0, 0, 0x85b
    cro_patch 0x00003281, 2, 1, 0, 0, 0x8a1
    cro_patch 0x00003481, 2, 1, 0, 0, 0x8eb
    cro_patch 0x00003681, 2, 1, 0, 0, 0x935
    cro_patch 0x00003701, 2, 1, 0, 0, 0x982
    cro_patch 0x00003781, 2, 1, 0, 0, 0x9d0
    cro_patch 0x00003801, 2, 1, 0, 0, 0xa1f
    cro_patch 0x00003881, 2, 1, 0, 0, 0xa72
    cro_patch 0x00003901, 2, 1, 0, 0, 0xac5
    cro_patch 0x000039c1, 2, 1, 0, 0, 0xaf2
    cro_patch 0x00003a81, 2, 1, 0, 0, 0xb33
    cro_patch 0x00003c81, 2, 1, 0, 0, 0xb74
    cro_patch 0x00003e81, 2, 1, 0, 0, 0xbb6
    cro_patch 0x00004081, 2, 1, 0, 0, 0xbf8
    cro_patch 0x00004281, 2, 1, 0, 0, 0xc3b
    cro_patch 0x00004481, 2, 1, 0, 0, 0xc7e
    cro_patch 0x00004541, 2, 1, 0, 0, 0xcc3
    cro_patch 0x000047c1, 2, 1, 0, 0, 0xd0a
    cro_patch 0x000049c1, 2, 1, 0, 0, 0xd51
    cro_patch 0x00004c41, 2, 1, 0, 0, 0xd98
    cro_patch 0x00004d01, 2, 1, 0, 0, 0xde5
    cro_patch 0x00004d81, 2, 1, 0, 0, 0xe19
    cro_patch 0x00004e01, 2, 1, 0, 0, 0xe38
    cro_patch 0x00004e81, 2, 1, 0, 0, 0xe66
    cro_patch 0x00004f01, 2, 1, 0, 0, 0xe95
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0xecc
    cro_patch ((.Lloc_000760 - text_start) << 4), 2, 1, 0, 0, 0xecc
    cro_patch ((.Lloc_000fec - text_start) << 4), 2, 1, 0, 0, 0xecc
    cro_patch ((.Lloc_001020 - text_start) << 4), 2, 1, 0, 0, 0xecc
    cro_patch ((.Lloc_0007e0 - text_start) << 4), 2, 1, 0, 0, 0xef0
    cro_patch ((.Lloc_0009d0 - text_start) << 4), 2, 1, 0, 0, 0xf00
    cro_patch ((.Lloc_0009f0 - text_start) << 4), 2, 1, 0, 0, 0xf58
    cro_patch ((.Lloc_0008b0 - text_start) << 4), 2, 1, 0, 0, 0xf6c
    cro_patch ((.Lloc_000cbc - text_start) << 4), 2, 1, 0, 0, 0xf78
    cro_patch ((.Lloc_000d08 - text_start) << 4), 2, 1, 0, 0, 0xf78
    cro_patch ((.Lloc_000d48 - text_start) << 4), 2, 1, 0, 0, 0xf78
    cro_patch ((.Lloc_000fb4 - text_start) << 4), 2, 1, 0, 0, 0xfe4
    cro_patch ((.Lloc_001368 - text_start) << 4), 2, 1, 0, 0, 0x1018
    cro_patch ((.Lloc_001440 - text_start) << 4), 2, 1, 0, 0, 0x1018
    cro_patch ((.Lloc_0014c4 - text_start) << 4), 2, 1, 0, 0, 0x1028
    cro_patch ((.Lloc_001fb4 - text_start) << 4), 2, 1, 0, 0, 0x1088
    cro_patch ((.Lloc_002014 - text_start) << 4), 2, 1, 0, 0, 0x1088
    cro_patch ((.Lloc_002068 - text_start) << 4), 2, 1, 0, 0, 0x1088
    cro_patch ((.Lloc_002348 - text_start) << 4), 2, 1, 0, 0, 0x1154
    cro_patch ((.Lloc_002db8 - text_start) << 4), 2, 1, 0, 0, 0x11dc
    cro_patch ((.Lloc_002df0 - text_start) << 4), 2, 1, 0, 0, 0x11dc
    cro_patch ((.Lloc_002e24 - text_start) << 4), 2, 1, 0, 0, 0x11dc
    cro_patch ((.Lloc_0066e4 - text_start) << 4), 2, 1, 0, 0, 0x11dc
    cro_patch ((.Lloc_006718 - text_start) << 4), 2, 1, 0, 0, 0x11dc
    cro_patch ((.Lloc_003490 - text_start) << 4), 2, 1, 0, 0, 0x127c
    cro_patch ((.Lloc_003aa4 - text_start) << 4), 2, 1, 0, 0, 0x1308
    cro_patch ((.Lloc_003ad0 - text_start) << 4), 2, 1, 0, 0, 0x1308
    cro_patch ((.Lloc_003af8 - text_start) << 4), 2, 1, 0, 0, 0x1308
    cro_patch ((.Lloc_003e5c - text_start) << 4), 2, 1, 0, 0, 0x1394
    cro_patch ((.Lloc_003e94 - text_start) << 4), 2, 1, 0, 0, 0x1394
    cro_patch ((.Lloc_003ec4 - text_start) << 4), 2, 1, 0, 0, 0x1394
    cro_patch ((.Lloc_005eb8 - text_start) << 4), 2, 1, 0, 0, 0x13f0
    cro_patch ((.Lloc_0042b4 - text_start) << 4), 2, 1, 0, 0, 0x143c
    cro_patch ((.Lloc_004470 - text_start) << 4), 2, 1, 0, 0, 0x14e0
    cro_patch ((.Lloc_004698 - text_start) << 4), 2, 1, 0, 0, 0x153c
    cro_patch ((.Lloc_0047c8 - text_start) << 4), 2, 1, 0, 0, 0x15a8
    cro_patch ((.Lloc_004924 - text_start) << 4), 2, 1, 0, 0, 0x1614
    cro_patch ((.Lloc_004b9c - text_start) << 4), 2, 1, 0, 0, 0x1680
    cro_patch ((.Lloc_004ee4 - text_start) << 4), 2, 1, 0, 0, 0x16cc
    cro_patch ((.Lloc_0050a4 - text_start) << 4), 2, 1, 0, 0, 0x1748
    cro_patch ((.Lloc_006360 - text_start) << 4), 2, 1, 0, 0, 0x17b4
    cro_patch ((.Lloc_006494 - text_start) << 4), 2, 1, 0, 0, 0x1848
    cro_patch ((.Lloc_0064b8 - text_start) << 4), 2, 1, 0, 0, 0x1848
    cro_patch ((.Lloc_0064d8 - text_start) << 4), 2, 1, 0, 0, 0x1848
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xb618
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xb67c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x188c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x188c

@ File offset 0x15dc0.
data:
internal_patches_end:
data_start:
    .fill 0xe8, 1, 0x00

@ File offset 0x15ea8.
data_end:
    .fill 0x158, 1, 0xcc

cro_end:
