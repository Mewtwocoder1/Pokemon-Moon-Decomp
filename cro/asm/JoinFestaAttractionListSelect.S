#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xb46eff4c, 0x96ff2804, 0xed581928, 0x8a943e8e
    .word 0xdcc48753, 0x48ac4104, 0xaa9a1bce, 0xac67fe7b
    .word 0xd77bae81, 0x75ead7bd, 0x011d275c, 0xe585ff6e
    .word 0xe3cf04e3, 0xd9ecef8a, 0xaf9b63aa, 0xbc342d30
    .word 0x82f310f1, 0xce9538b6, 0xb7d4487c, 0xda59f2af
    .word 0xa5ee8936, 0x816038cc, 0x8a3d23b5, 0x75d014ef
    .word 0x5279515b, 0xc1c4e9cb, 0x343fbc47, 0x24d8f934
    .word 0x096de709, 0x5a9058ea, 0x54fbe7ef, 0x9a2d9115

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
    .word 0x006074, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x006088, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0072a4, 0x0  @ indexed_imports
    .word 0x0072a4, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x009690, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x009690, 0x0  @ unknown_130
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

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtility8SaveWaitEb (VA 0x0045d20c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView21SetMessageBlackFilterEjb (VA 0x004555f8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionData15GetAttractionIDEv (VA 0x00449010 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11OpenRequestEN15JoinFestaScript12AttractionIdE (VA 0x00470830 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager16GetRequestResultEv (VA 0x004715b8 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView26SetJoinFestaAttractionDataEPNS0_23JoinFestaAttractionDataE (VA 0x00451ca8 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjjjj (VA 0x004558f0 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil25CheckAttractionPlayEnableEN15JoinFestaScript12AttractionIdE (VA 0x0046d1d4 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEj (VA 0x00455b30 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN8Savedata6MyItem3SubEtt (VA 0x00442518 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager10UpdateListEb (VA 0x0044f774 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleBackButtonEb (VA 0x0045227c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView11SetOpenListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE (VA 0x00452660 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib4Wifi19SubscriptionManagerEE11GetInstanceEv (VA 0x00357678 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK6NetLib4Wifi19SubscriptionManager17CanOpenAttractionEv (VA 0x004a2cec ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK6NetLib4Wifi19SubscriptionManager33GetOpenAttractionPreviousWaitTimeEv (VA 0x004a2d0c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView10SetMessageEjj (VA 0x00448aec ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView10SetMessageEj (VA 0x00448a5c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11JoinRequestERKNS0_21JoinFestaPersonalDataE (VA 0x0047077c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager8SortListEv (VA 0x00450234 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView23ResetPaneListCursorInfoEv (VA 0x00453250 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView12SetEntryListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE (VA 0x00452aa8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10SetPassiveEv (VA 0x004525a0 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil25CheckAttractionJoinEnableEPNS0_21JoinFestaPersonalDataE (VA 0x00465f24 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x004504d0 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev (VA 0x00450770 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004521a4 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00453388 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00448d74 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager20UpdateEntryTimeLimitEv (VA 0x0044fc78 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ File offset 0x448.
.type sub_000448, %function
sub_000448:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x44c.
.type sub_00044c, %function
sub_00044c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x450.
.type sub_000450, %function
sub_000450:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x454.
.type sub_000454, %function
sub_000454:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x458.
.type sub_000458, %function
sub_000458:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x45c.
.type sub_00045c, %function
sub_00045c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x460.
.type sub_000460, %function
sub_000460:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x464.
.type sub_000464, %function
sub_000464:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x468.
.type sub_000468, %function
sub_000468:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x46c.
.type sub_00046c, %function
sub_00046c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0004a0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000494
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x494.
.Lloc_000494:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x4a0.
.Lloc_0004a0:
    .fill 0x4, 1, 0x00

@ File offset 0x4a4.
.type sub_0004a4, %function
sub_0004a4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0004d4
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0004cc
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4cc.
.Lloc_0004cc:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4d4.
.Lloc_0004d4:
    .fill 0x4, 1, 0x00

@ File offset 0x4d8.
.type sub_0004d8, %function
sub_0004d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_indirect_dispatch_value_at_0004d8, 0x20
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

@ File offset 0x4f8.
.type sub_0004f8, %function
sub_0004f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_indirect_dispatch_value_at_0004f8, 0x10
#else
    ldr r0, [r0, #44]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x508.
.type sub_000508, %function
sub_000508:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_00058c
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000550
    ldr r1, [r4, #40]
    ldr r1, [r1, #180]
    cmp r1, #0
    movne r1, #1
    strbne r1, [r0]
    strbeq r5, [r0]

@ File offset 0x550.
.Lloc_000550:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_00056c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x56c.
.Lloc_00056c:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000588
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x588.
.Lloc_000588:
    mov r5, #1

@ File offset 0x58c.
.Lloc_00058c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x594.
.type sub_000594, %function
sub_000594:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_indirect_dispatch_value_at_000594, 0x14
#else
    ldr r0, [r0, #44]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x5a8.
.type sub_0005a8, %function
sub_0005a8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0005d0
    cmp r0, #1
    bne .Lloc_000660
    b .Lloc_000648

@ File offset 0x5d0.
.Lloc_0005d0:
    mov r0, #5
    bl import_veneer_000190
    mov r1, r0
    mov r0, #200
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_001aac
    str r0, [r4, #40]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_001bd4
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    blne sub_00256c
    str r0, [r4, #44]
    ldr r1, [r4, #40]
    mov r2, sp
    bl sub_002324
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000660

@ File offset 0x648.
.Lloc_000648:
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x660.
.Lloc_000660:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x66c.
.type sub_00066c, %function
sub_00066c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_00069c
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    str r1, [r0, #44]
    pop {r4, pc}

@ File offset 0x69c.
.Lloc_00069c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a0.
.type sub_0006a0, %function
sub_0006a0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0006d4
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
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x6d4.
.Lloc_0006d4:
    .fill 0x4, 1, 0x00

@ File offset 0x6d8.
.type sub_0006d8, %function
sub_0006d8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000708
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000700
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x700.
.Lloc_000700:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x708.
.Lloc_000708:
    .fill 0x4, 1, 0x00

@ File offset 0x70c.
.type sub_00070c, %function
sub_00070c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_release_result_at_00070c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001a8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x71c.
.type sub_00071c, %function
sub_00071c:
    push {r4, lr}
    mov r4, r0
    add r3, r0, #48
    add r1, r0, #68
    add r2, r0, #84
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r3, [r0, #236]
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #172]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #24]
    str r2, [r0, #168]
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_0001b0
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #24]
    pop {r4, lr}
    b import_veneer_0001b0

@ File offset 0x778.
.type sub_000778, %function
sub_000778:
    ldr r2, [r0, #44]
    mov r1, #0
    ldr r2, [r2, #20]
    str r1, [r2, #236]
    ldr r2, [r0, #44]
    ldr r2, [r2, #16]
    str r1, [r2, #172]
    ldr r0, [r0, #44]
    ldr r0, [r0, #24]
    str r1, [r0, #168]
    bx lr

@ File offset 0x7a4.
.type sub_0007a4, %function
sub_0007a4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #4]
    ldr r5, .Lliteral_0009bc
    ldr r6, .Lloc_0009c0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0009a4

@ File offset 0x7c8.
.Lloc_0007c8:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc.
.Lloc_0007cc:
    .fill 0x4, 1, 0x00

@ File offset 0x7d0.
.Lloc_0007d0:
    .fill 0x4, 1, 0x00

@ File offset 0x7d4.
.Lloc_0007d4:
    .fill 0x4, 1, 0x00

@ File offset 0x7d8.
.Lloc_0007d8:
    .fill 0x4, 1, 0x00

@ File offset 0x7dc.
.type sub_0007dc, %function
sub_0007dc:
    mov r0, r4
    bl sub_0009c8
    nop {0}
    nop {0}
    b .Lloc_0009a4

@ File offset 0x7f0.
.type sub_0007f0, %function
sub_0007f0:
    mov r1, #1
    add r0, r4, #96
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0009a4
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_0001c0
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #184
    ldr r0, [r0, #16]
    bl import_veneer_0001c8
    ldr r1, .Lliteral_0009c4
    add r0, r4, #160
    bl import_veneer_0001d0
    mov r0, #2
    str r0, [r4, #4]
    b .Lloc_0009a4

@ File offset 0x848.
.type sub_000848, %function
sub_000848:
    nop {0}
    bl import_veneer_0001d8
    mov r5, r0
    ldr r0, [r4, #56]
    bl import_veneer_0001e0
    mov r1, r0
    mov r0, r5
    bl import_veneer_0001e8
    mov r0, #3
    str r0, [r4, #4]
    mov r0, r5
    bl import_veneer_0001f0
    strb r0, [r6]
    mov r1, #0
    add r0, r4, #160
    bl import_veneer_0001f8
    strb r0, [r6, #1]
    nop {0}
    b .Lloc_0009a4

@ File offset 0x894.
.type sub_000894, %function
sub_000894:
    nop {0}
    bl import_veneer_0001d8
    mov r5, r0
    nop {0}
    bl import_veneer_0001f0
    ldrsb r1, [r6]
    cmp r0, r1
    beq .Lloc_0008c0
    mov r0, r5
    bl import_veneer_0001f0
    strb r0, [r6]

@ File offset 0x8c0.
.Lloc_0008c0:
    mov r1, #0
    add r0, r4, #160
    bl import_veneer_0001f8
    ldrsb r1, [r6, #1]
    cmp r0, r1
    beq .Lloc_0008e8
    mov r1, #0
    add r0, r4, #160
    bl import_veneer_0001f8
    strb r0, [r6, #1]

@ File offset 0x8e8.
.Lloc_0008e8:
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0009a4
    mov r1, #0
    add r0, r4, #160
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0009a4
    mov r0, r5
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_000948
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #192
    ldr r0, [r0, #16]
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_0009a0

@ File offset 0x948.
.Lloc_000948:
    ldr r0, [r4, #36]
    ldr r1, [r4, #56]
    str r1, [r0, #180]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0009a4

@ File offset 0x96c.
.type sub_00096c, %function
sub_00096c:
    mov r1, #1
    add r0, r4, #96
    bl import_veneer_0001b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0009a4
    ldr r0, [r4, #40]
    bl sub_0024d8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_0001c0

@ File offset 0x9a0.
.Lloc_0009a0:
    str r7, [r4, #4]

@ File offset 0x9a4.
.Lloc_0009a4:
    mvn r0, #0
    str r0, [r4, #52]
    strb r7, [r4, #64]
    str r0, [r4, #72]
    str r0, [r4, #88]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9bc.
.Lliteral_0009bc:
    .word 0x0005001c

@ File offset 0x9c0.
.Lloc_0009c0:
    .fill 0x4, 1, 0x00

@ File offset 0x9c4.
.Lliteral_0009c4:
    .word 0x000005dc

@ File offset 0x9c8.
.type sub_0009c8, %function
sub_0009c8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    moveq r5, #1
    beq .Lloc_0009f0
    cmp r0, #3
    mov r5, #0
    moveq r6, #1
    beq .Lloc_000a00

@ File offset 0x9f0.
.Lloc_0009f0:
    cmp r0, #4
    mov r6, #0
    moveq r7, #1
    beq .Lloc_000a10

@ File offset 0xa00.
.Lloc_000a00:
    cmp r0, #6
    mov r7, #0
    moveq r8, #1
    beq .Lloc_000a14

@ File offset 0xa10.
.Lloc_000a10:
    mov r8, #0

@ File offset 0xa14.
.Lloc_000a14:
    ldrb r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_000a3c
    ldr r0, [r4, #44]
    ldr r1, [r4, #60]
    ldr r0, [r0, #8]
    bl import_veneer_000210
    ldr r0, [r4, #36]
    ldr r1, [r4, #60]
    str r1, [r0, #188]

@ File offset 0xa3c.
.Lloc_000a3c:
    cmp r5, #0
    beq .Lloc_000a5c
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000ae8

@ File offset 0xa5c.
.Lloc_000a5c:
    orrs r0, r6, r7
    beq .Lloc_000a7c
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000ae8

@ File offset 0xa7c.
.Lloc_000a7c:
    cmp r8, #0
    beq .Lloc_000ae8
    bl import_veneer_000218
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    beq .Lloc_000acc
    bl sub_0024b0
    ldr r0, [r4, #44]
    mov r1, #143
    str r1, [sp]
    mov r3, #142
    ldr r0, [r0, #16]
    mov r2, #144
    mov r1, #180
    bl import_veneer_000220
    nop {0}
    nop {0}
    b .Lloc_000ae8

@ File offset 0xacc.
.Lloc_000acc:
    nop {0}
    bl sub_0024b0
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #190
    ldr r0, [r0, #16]
    bl import_veneer_000208

@ File offset 0xae8.
.Lloc_000ae8:
    add r0, r4, #72
    ldr r5, [r4, #80]
    ldm r0, {r0, ip}
    cmp r0, #0
    moveq r1, #1
    beq .Lloc_000b10
    cmp r0, #3
    mov r1, #0
    moveq r2, #1
    beq .Lloc_000b20

@ File offset 0xb10.
.Lloc_000b10:
    cmp r0, #1
    mov r2, #0
    moveq r3, #1
    beq .Lloc_000b30

@ File offset 0xb20.
.Lloc_000b20:
    cmp r0, #2
    mov r3, #0
    moveq r0, #1
    beq .Lloc_000b34

@ File offset 0xb30.
.Lloc_000b30:
    mov r0, #0

@ File offset 0xb34.
.Lloc_000b34:
    cmp ip, #190
    beq .Lloc_000ca0
    bge .Lloc_000b54
    cmp ip, #180
    beq .Lloc_000b68
    cmp ip, #181
    bne .Lloc_000cbc
    b .Lloc_000c08

@ File offset 0xb54.
.Lloc_000b54:
    cmp ip, #191
    beq .Lloc_000cac
    cmp ip, #192
    bne .Lloc_000cbc
    b .Lloc_000c58

@ File offset 0xb68.
.Lloc_000b68:
    cmp r2, #0
    beq .Lloc_000cbc
    cmp r5, #142
    beq .Lloc_000bd8
    cmp r5, #143
    beq .Lloc_000cb4
    cmp r5, #144
    bne .Lloc_000cbc
    ldr r0, [r4, #56]
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_000228
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    beq .Lloc_000bc0
    mov r1, #181
    bl import_veneer_000230
    nop {0}
    nop {0}
    b .Lloc_000cbc

@ File offset 0xbc0.
.Lloc_000bc0:
    mov r2, #0
    mov r1, #191
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_000cbc

@ File offset 0xbd8.
.Lloc_000bd8:
    ldr r0, [r4, #36]
    ldr r1, [r4, #56]
    mov r2, #0
    str r1, [r0, #184]
    ldr r0, [r4, #36]
    mov r1, #2
    strb r2, [r0, #196]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_000cbc

@ File offset 0xc08.
.Lloc_000c08:
    cmp r3, #0
    beq .Lloc_000c4c
    bl import_veneer_000238
    ldr r0, [r0, #36]
    mov r2, #1
    mov r1, #844
    ldr r0, [r0, #4]
    add r0, r0, #8
    bl import_veneer_000240
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #182
    ldr r0, [r0, #16]
    bl import_veneer_0001c8
    mov r0, #1
    nop {0}
    b .Lloc_000c98

@ File offset 0xc4c.
.Lloc_000c4c:
    cmp r0, #0
    bne .Lloc_000cb4
    b .Lloc_000cbc

@ File offset 0xc58.
.Lloc_000c58:
    cmp r1, #0
    beq .Lloc_000cbc
    bl import_veneer_000238
    ldr r0, [r0, #36]
    mov r3, #0
    mov r2, #1
    mov r1, #844
    ldr r0, [r0, #4]
    add r0, r0, #8
    bl import_veneer_000248
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #182
    ldr r0, [r0, #16]
    bl import_veneer_0001c8
    mov r0, #4

@ File offset 0xc98.
.Lloc_000c98:
    str r0, [r4, #4]
    b .Lloc_000cbc

@ File offset 0xca0.
.Lloc_000ca0:
    cmp r1, #0
    bne .Lloc_000cb4
    b .Lloc_000cbc

@ File offset 0xcac.
.Lloc_000cac:
    cmp r1, #0
    beq .Lloc_000cbc

@ File offset 0xcb4.
.Lloc_000cb4:
    ldr r0, [r4, #40]
    bl sub_0024d8

@ File offset 0xcbc.
.Lloc_000cbc:
    ldr r0, [r4, #88]
    cmp r0, #0
    moveq r1, #1
    beq .Lloc_000cdc
    cmp r0, #1
    mov r1, #0
    moveq r2, #1
    beq .Lloc_000cec

@ File offset 0xcdc.
.Lloc_000cdc:
    cmp r0, #2
    mov r2, #0
    moveq r0, #1
    beq .Lloc_000cf0

@ File offset 0xcec.
.Lloc_000cec:
    mov r0, #0

@ File offset 0xcf0.
.Lloc_000cf0:
    cmp r1, #0
    beq .Lloc_000d14
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    bx r2

@ File offset 0xd14.
.Lloc_000d14:
    orrs r0, r0, r2
    beq .Lloc_000d38
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    bx r2

@ File offset 0xd38.
.Lloc_000d38:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xd3c.
.type sub_000d3c, %function
sub_000d3c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #36]
    mov r1, #1
    add r0, r5, #60
    bl import_veneer_000250
    ldr r0, [r4, #44]
    bl sub_002518
    ldr r0, [r4, #40]
    bl sub_002424
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000258
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000260
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000268
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000270
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002408
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_002408
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0023ec
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_0023ec
    ldr r0, [r4, #44]
    add r5, r5, #116
    mov r1, r5
    ldr r0, [r0, #20]
    bl import_veneer_000278
    ldr r0, [r4, #36]
    ldr r1, [r0, #188]
    cmp r1, #0
    bne .Lloc_000e14
    ldr r0, [r5]
    ldr r0, [r0, #4]
    add r1, r0, #8

@ File offset 0xe14.
.Lloc_000e14:
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl import_veneer_000210
    nop {0}
    nop {0}
    bl import_veneer_000280
    mov r5, r0
    nop {0}
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000ef8
    bl import_veneer_000238
    ldr r0, [r0, #36]
    mov r2, #1
    mov r1, #844
    ldr r0, [r0, #4]
    add r0, r0, #8
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_000ec0
    mov r0, r5
    bl import_veneer_000298
    movs r5, r0
    nop {0}
    beq .Lloc_000ef0
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000270
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0024b0
    ldr r0, [r4, #44]
    mov r2, r5
    mov r1, #152
    ldr r0, [r0, #24]
    bl import_veneer_0002a0
    nop {0}
    nop {0}
    b .Lloc_000ef0

@ File offset 0xec0.
.Lloc_000ec0:
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000270
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0024b0
    ldr r0, [r4, #44]
    mov r1, #151
    ldr r0, [r0, #24]

@ File offset 0xeec.
.Lloc_000eec:
    bl import_veneer_0002a8

@ File offset 0xef0.
.Lloc_000ef0:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xef8.
.Lloc_000ef8:
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000270
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_0023ec
    ldr r0, [r4, #44]
    mov r1, #150
    ldr r0, [r0, #24]
    b .Lloc_000eec

@ File offset 0xf28.
.Lloc_000f28:
    push {r4, lr}
    bl sub_0023b8
    ldr r1, .Lloc_000f94
    ldr ip, .Lloc_000f98
    mvn r2, #0
    str r1, [r0]
    add r1, r0, #48
    mov r3, #0
    str ip, [r0, #48]
    strd r2, [r1, #4]
    str r3, [r0, #60]
    strb r3, [r0, #64]
    ldr r3, .Lloc_000f9c
    str r2, [r0, #72]
    str r3, [r0, #68]
    ldr r3, .Lloc_000fa0
    str r2, [r0, #76]
    str r2, [r0, #80]
    str r2, [r0, #88]
    str r3, [r0, #84]
    str r2, [r0, #92]!
    add r0, r0, #4
    bl import_veneer_0002b0
    add r0, r0, #64
    bl import_veneer_0002b8
    sub r0, r0, #160
    pop {r4, pc}

@ File offset 0xf94.
.Lloc_000f94:
    .fill 0x4, 1, 0x00

@ File offset 0xf98.
.Lloc_000f98:
    .fill 0x4, 1, 0x00

@ File offset 0xf9c.
.Lloc_000f9c:
    .fill 0x4, 1, 0x00

@ File offset 0xfa0.
.Lloc_000fa0:
    .fill 0x4, 1, 0x00

@ File offset 0xfa4.
.type sub_000fa4, %function
sub_000fa4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_sequence_at_000fa4_uint32, 0x2c
    .set .Lloc_000fcc, sub_000fa4 + 0x28
#else
    ldr r1, .Lloc_000fcc
    push {r4, lr}
    str r1, [r0], #160
    bl import_veneer_0002c0
    sub r0, r0, #64
    bl import_veneer_0002c8
    sub r0, r0, #96
    bl sub_0023b4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xfcc.
.Lloc_000fcc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xfd0.
.type sub_000fd0, %function
sub_000fd0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_sequence_at_000fd0_uint32, 0x28
    .set .Lloc_000ff4, sub_000fd0 + 0x24
#else
    ldr r1, .Lloc_000ff4
    push {r4, lr}
    str r1, [r0], #160
    bl import_veneer_0002c0
    sub r0, r0, #64
    bl import_veneer_0002c8
    pop {r4, lr}
    sub r0, r0, #96
    b sub_0023b4

@ File offset 0xff4.
.Lloc_000ff4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xff8.
.type sub_000ff8, %function
sub_000ff8:
    push {r4, lr}
    mov r4, r0
    add r2, r0, #52
    add r1, r0, #72
    ldr r0, [r0, #44]
    ldr r0, [r0, #20]
    str r2, [r0, #236]
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #172]
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_0001b0
    bl import_veneer_0002d0
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_0002d8

@ File offset 0x1040.
.type sub_001040, %function
sub_001040:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_001040_uint32, 0x34
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    str r1, [r0, #236]
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #172]
    bl import_veneer_0002d0
    add r1, r4, #48
    pop {r4, lr}
    b import_veneer_0002e0
#endif

@ File offset 0x1074.
.type sub_001074, %function
sub_001074:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_0010a4
    ldr r6, .Lloc_0011dc
    cmp r0, #1
    beq .Lloc_0010b8
    cmp r0, #2
    bne .Lloc_0011a4
    b .Lloc_0010f8

@ File offset 0x10a4.
.Lloc_0010a4:
    mov r0, r4
    bl sub_0011e0
    nop {0}
    nop {0}
    b .Lloc_0011a4

@ File offset 0x10b8.
.Lloc_0010b8:
    nop {0}
    bl import_veneer_0001d8
    ldr r1, [r4, #60]
    mov r5, r0
    bl import_veneer_0002e8
    mov r0, #2
    str r0, [r4, #4]
    mov r0, r5
    bl import_veneer_0001f0
    strb r0, [r6]
    mov r1, #0
    add r0, r4, #88
    bl import_veneer_0001f8
    strb r0, [r6, #1]
    nop {0}
    b .Lloc_0011a4

@ File offset 0x10f8.
.Lloc_0010f8:
    nop {0}
    bl import_veneer_0001d8
    mov r5, r0
    nop {0}
    bl import_veneer_0001f0
    ldrsb r1, [r6]
    cmp r0, r1
    beq .Lloc_001124
    mov r0, r5
    bl import_veneer_0001f0
    strb r0, [r6]

@ File offset 0x1124.
.Lloc_001124:
    mov r1, #0
    add r0, r4, #88
    bl import_veneer_0001f8
    ldrsb r1, [r6, #1]
    cmp r0, r1
    beq .Lloc_00114c
    mov r1, #0
    add r0, r4, #88
    bl import_veneer_0001f8
    strb r0, [r6, #1]

@ File offset 0x114c.
.Lloc_00114c:
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011a4
    mov r1, #0
    add r0, r4, #88
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0011a4
    mov r0, r5
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_0011b8
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #187
    ldr r0, [r0, #16]
    bl import_veneer_000208
    str r7, [r4, #4]

@ File offset 0x11a4.
.Lloc_0011a4:
    mvn r0, #0
    strb r7, [r4, #68]
    str r0, [r4, #56]
    str r0, [r4, #76]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x11b8.
.Lloc_0011b8:
    ldr r0, [r4, #36]
    ldr r1, [r4, #60]
    str r1, [r0, #180]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0011a4

@ File offset 0x11dc.
.Lloc_0011dc:
    .fill 0x4, 1, 0x00

@ File offset 0x11e0.
.type sub_0011e0, %function
sub_0011e0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    cmp r0, #0
    moveq r5, #1
    beq .Lloc_001208
    cmp r0, #1
    mov r5, #0
    moveq r6, #1
    beq .Lloc_001218

@ File offset 0x1208.
.Lloc_001208:
    cmp r0, #3
    mov r6, #0
    moveq r7, #1
    beq .Lloc_001228

@ File offset 0x1218.
.Lloc_001218:
    cmp r0, #4
    mov r7, #0
    moveq r8, #1
    beq .Lloc_001238

@ File offset 0x1228.
.Lloc_001228:
    cmp r0, #6
    mov r8, #0
    moveq r9, #1
    beq .Lloc_00123c

@ File offset 0x1238.
.Lloc_001238:
    mov r9, #0

@ File offset 0x123c.
.Lloc_00123c:
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_001264
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    ldr r0, [r0, #8]
    bl import_veneer_000210
    ldr r0, [r4, #36]
    ldr r1, [r4, #64]
    str r1, [r0, #192]

@ File offset 0x1264.
.Lloc_001264:
    cmp r5, #0
    beq .Lloc_001284
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_001364

@ File offset 0x1284.
.Lloc_001284:
    cmp r6, #0
    beq .Lloc_0012c0
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_001340
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_0024b0
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #160
    ldr r0, [r0, #16]
    b .Lloc_001360

@ File offset 0x12c0.
.Lloc_0012c0:
    orrs r0, r7, r8
    beq .Lloc_0012e0
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_001364

@ File offset 0x12e0.
.Lloc_0012e0:
    cmp r9, #0
    beq .Lloc_001364
    bl import_veneer_000218
    cmp r0, #0
    nop {0}
    beq .Lloc_001340
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_001364
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_0024b0
    ldr r0, [r4, #44]
    mov r1, #143
    str r1, [sp]
    mov r3, #142
    ldr r0, [r0, #16]
    mov r2, #141
    mov r1, #179
    bl import_veneer_000220
    nop {0}
    nop {0}
    b .Lloc_001364

@ File offset 0x1340.
.Lloc_001340:
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_0024b0
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #190
    ldr r0, [r0, #16]

@ File offset 0x1360.
.Lloc_001360:
    bl import_veneer_000208

@ File offset 0x1364.
.Lloc_001364:
    add r0, r4, #76
    ldr r1, [r4, #84]
    ldm r0, {r0, r3}
    cmp r0, #3
    moveq r2, #1
    beq .Lloc_00138c
    cmp r0, #0
    mov r2, #0
    moveq r0, #1
    beq .Lloc_001390

@ File offset 0x138c.
.Lloc_00138c:
    mov r0, #0

@ File offset 0x1390.
.Lloc_001390:
    cmp r3, #187
    beq .Lloc_001558
    bge .Lloc_0013dc
    cmp r3, #160
    beq .Lloc_001408
    cmp r3, #171
    beq .Lloc_001488
    cmp r3, #179
    bne .Lloc_0014fc
    cmp r2, #0
    beq .Lloc_0014fc
    cmp r1, #141
    mov r5, #1
    beq .Lloc_0014a8
    cmp r1, #142
    beq .Lloc_001528
    cmp r1, #143
    bne .Lloc_0014fc
    b .Lloc_0013fc

@ File offset 0x13dc.
.Lloc_0013dc:
    cmp r3, #188
    beq .Lloc_001564
    cmp r3, #190
    beq .Lloc_0015e0
    cmp r3, #191
    bne .Lloc_0014fc
    cmp r0, #0
    beq .Lloc_0014fc

@ File offset 0x13fc.
.Lloc_0013fc:
    ldr r0, [r4, #40]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b sub_0024d8

@ File offset 0x1408.
.Lloc_001408:
    cmp r0, #0
    beq .Lloc_0014fc
    ldr r6, [r4, #36]
    mov r1, #0
    add r5, r6, #60
    mov r0, r5
    bl import_veneer_000250
    mov r0, r5
    nop {0}
    bl import_veneer_0002f0
    ldr r0, [r4, #44]
    add r5, r6, #136
    ldr r0, [r0, #20]
    bl import_veneer_0002f8
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #20]
    bl import_veneer_000300
    ldr r0, [r4, #36]
    nop {0}
    bl sub_0023a4
    ldrb r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_0015c4

@ File offset 0x1468.
.Lloc_001468:
    ldr r0, [r4, #44]
    ldr r1, [r4, #64]
    ldr r0, [r0, #8]
    bl import_veneer_000210
    ldr r0, [r4, #36]
    ldr r1, [r4, #64]
    str r1, [r0, #192]
    b .Lloc_0015c4

@ File offset 0x1488.
.Lloc_001488:
    cmp r0, #0
    beq .Lloc_0014fc
    ldr r0, [r4, #44]
    ldr r0, [r0, #20]
    bl import_veneer_000308
    ldr r0, [r4, #40]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b sub_0024d8

@ File offset 0x14a8.
.Lloc_0014a8:
    ldr r0, [r4, #60]
    bl import_veneer_000310
    cmp r0, #0
    nop {0}
    beq .Lloc_001510
    ldr r0, [r4, #60]
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_000228
    cmp r0, #0
    ldr r0, [r4, #44]
    ldr r0, [r0, #16]
    beq .Lloc_001500
    mov r2, #1
    mov r1, #184
    bl import_veneer_0001c8
    ldr r1, .Lliteral_0015ec
    add r0, r4, #88
    bl import_veneer_0001d0
    str r5, [r4, #4]

@ File offset 0x14fc.
.Lloc_0014fc:
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1500.
.Lloc_001500:
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r2, #0
    mov r1, #191
    b import_veneer_000208

@ File offset 0x1510.
.Lloc_001510:
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #188
    ldr r0, [r0, #16]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b import_veneer_000208

@ File offset 0x1528.
.Lloc_001528:
    ldr r1, [r4, #36]
    ldr r0, [r4, #60]
    str r0, [r1, #184]
    ldr r0, [r4, #36]
    mov r1, #2
    strb r5, [r0, #196]
    ldr r0, [r4]
    ldr r2, [r0, #36]
    add sp, sp, #4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, lr}
    bx r2

@ File offset 0x1558.
.Lloc_001558:
    cmp r0, #0
    bne .Lloc_0013fc
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1564.
.Lloc_001564:
    cmp r0, #0
    beq .Lloc_0014fc
    ldr r6, [r4, #36]
    mov r1, #0
    add r5, r6, #60
    mov r0, r5
    bl import_veneer_000250
    mov r0, r5
    nop {0}
    bl import_veneer_0002f0
    ldr r0, [r4, #44]
    add r5, r6, #136
    ldr r0, [r0, #20]
    bl import_veneer_0002f8
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #20]
    bl import_veneer_000300
    ldr r0, [r4, #36]
    nop {0}
    bl sub_0023a4
    ldrb r0, [r4, #68]
    cmp r0, #0
    bne .Lloc_001468

@ File offset 0x15c4.
.Lloc_0015c4:
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000258
    ldr r0, [r4, #40]
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    b sub_0024d8

@ File offset 0x15e0.
.Lloc_0015e0:
    cmp r0, #0
    bne .Lloc_0013fc
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x15ec.
.Lliteral_0015ec:
    .word 0x000005dc

@ File offset 0x15f0.
.type sub_0015f0, %function
sub_0015f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_loaded_at_0015f0, 0x10
#else
    ldr r0, [r0, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    b import_veneer_000258
#endif

@ File offset 0x1600.
.type sub_001600, %function
sub_001600:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_001600_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000218
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000258
#endif

@ File offset 0x1624.
.type sub_001624, %function
sub_001624:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_001624_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000218
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000258
#endif

@ File offset 0x1648.
.type sub_001648, %function
sub_001648:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_001648_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000218
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000258
#endif

@ File offset 0x166c.
.type sub_00166c, %function
sub_00166c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r6, [r0, #36]
    mov r1, #1
    add r5, r6, #60
    mov r0, r5
    bl import_veneer_000250
    mov r0, r5
    bl import_veneer_0002f0
    ldr r0, [r4, #44]
    bl sub_002518
    ldr r0, [r4, #40]
    bl sub_002424
    bl import_veneer_000218
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    mov r0, r2
    bl import_veneer_000258
    ldr r0, [r4, #44]
    mov r1, #0
    ldr r0, [r0, #20]
    bl import_veneer_000260
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000268
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #20]
    bl import_veneer_000270
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002408
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_002408
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0023ec
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_0023ec
    ldr r0, [r4, #44]
    add r5, r6, #136
    mov r1, r5
    ldr r0, [r0, #20]
    bl import_veneer_000300
    ldr r0, [r4, #36]
    ldr r1, [r0, #192]
    cmp r1, #0
    bne .Lloc_001760
    ldr r0, [r5]
    ldr r1, [r5, #16]
    ldr r0, [r0, #4]
    cmp r1, #0
    addne r1, r0, #8

@ File offset 0x1760.
.Lloc_001760:
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl import_veneer_000210
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1774.
.Lloc_001774:
    push {r4, lr}
    bl sub_0023b8
    ldr r2, .Lloc_0017d0
    ldr ip, .Lloc_0017d4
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
    ldr r3, .Lloc_0017d8
    str r2, [r0, #76]
    str r3, [r0, #72]
    str r2, [r0, #80]
    str r2, [r0, #84]!
    add r0, r0, #4
    bl import_veneer_0002b8
    sub r0, r0, #88
    pop {r4, pc}

@ File offset 0x17d0.
.Lloc_0017d0:
    .fill 0x4, 1, 0x00

@ File offset 0x17d4.
.Lloc_0017d4:
    .fill 0x4, 1, 0x00

@ File offset 0x17d8.
.Lloc_0017d8:
    .fill 0x4, 1, 0x00

@ File offset 0x17dc.
.type sub_0017dc, %function
sub_0017dc:
    ldr r1, .Lloc_001804
    push {r4, lr}
    str r1, [r0], #48
    add r2, r1, #88
    str r2, [r0], #40
    bl import_veneer_0002c0
    sub r0, r0, #88
    bl sub_0023b4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1804.
.Lloc_001804:
    .fill 0x4, 1, 0x00

@ File offset 0x1808.
.type sub_001808, %function
sub_001808:
    ldr r1, .Lloc_00182c
    push {r4, lr}
    str r1, [r0], #48
    add r2, r1, #88
    str r2, [r0], #40
    bl import_veneer_0002c0
    pop {r4, lr}
    sub r0, r0, #88
    b sub_0023b4

@ File offset 0x182c.
.Lloc_00182c:
    .fill 0x4, 1, 0x00

@ File offset 0x1830.
.type sub_001830, %function
sub_001830:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x1834.
.type sub_001834, %function
sub_001834:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #48
    ldr r0, [r0, #36]
    mov r7, r1
    ldr r5, [r0, #184]
    cmp r5, #0
    beq .Lloc_0018a0
    ldr r6, [r0, #48]
    bl import_veneer_0001d8
    mov r8, r0
    mov r0, r5
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r8
    mov r0, sp
    bl import_veneer_000318
    ldrh r2, [sp, #4]
    mov r1, #39
    mov r0, r6
    bl import_veneer_000320
    ldr ip, [r4, #52]
    mov r2, r0
    mov r3, #0
    mov r1, r7
    mov r0, ip
    bl import_veneer_000328

@ File offset 0x18a0.
.Lloc_0018a0:
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x18a8.
.type sub_0018a8, %function
sub_0018a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x18ac.
.type sub_0018ac, %function
sub_0018ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x18b0.
.type sub_0018b0, %function
sub_0018b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_indirect_dispatch_value_at_0018b0, 0x14
#else
    ldr r2, [r0]
    ldr r1, [r0, #36]
    ldr r2, [r2, #36]
    ldrb r1, [r1, #196]
    bx r2
#endif

@ File offset 0x18c4.
.type sub_0018c4, %function
sub_0018c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_indirect_dispatch_value_at_0018c4, 0x10
#else
    ldr r0, [r0, #52]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    bx r1
#endif

@ File offset 0x18d4.
.type sub_0018d4, %function
sub_0018d4:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    sub sp, sp, #20
    bl sub_002518
    ldr r0, [r4, #40]
    bl sub_002424
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_002408
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_002408
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_0023ec
    ldr r0, [r4, #36]
    ldr r5, [r0, #8]
    mov r0, #440
    ldr r1, [r5, #8]
    bl import_veneer_000198
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000330
    str r0, [r4, #52]
    ldr r1, [r4, #36]
    mov r2, #0
    str r2, [sp]
    mov r3, #1
    ldr r2, [r1, #44]
    mov r1, r5
    bl import_veneer_000338
    ldr r0, [r4, #44]
    ldr r1, [r4, #52]
    ldr r0, [r0, #12]
    bl import_veneer_000340
    ldr r0, [r4, #52]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000348
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #72]
    mov r0, r4
    blx r2
    vldr s0, .Lliteral_0019c4
    add r2, sp, #4
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    ldr r0, [r4, #52]
    mov r3, #1
    add r1, r4, #48
    bl import_veneer_000350
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}

@ File offset 0x19c4.
.Lliteral_0019c4:
    .fill 0x4, 1, 0x00

@ File offset 0x19c8.
.Lloc_0019c8:
    push {r4, lr}
    bl sub_0023b8
    ldr r3, .Lloc_0019ec
    add r4, r0, #48
    mov r2, #0
    add r1, r3, #84
    str r3, [r0]
    stm r4, {r1, r2}
    pop {r4, pc}

@ File offset 0x19ec.
.Lloc_0019ec:
    .fill 0x4, 1, 0x00

@ File offset 0x19f0.
.type sub_0019f0, %function
sub_0019f0:
    push {r4, lr}
    ldr r2, .Lloc_001a50
    ldr r1, [r0, #52]
    mov r4, r0
    str r2, [r0], #48
    add r3, r2, #84
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_001a3c
    mov r0, r1
    bl import_veneer_000358
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001a3c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1a3c.
.Lloc_001a3c:
    mov r0, r4
    bl sub_0023b4
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1a50.
.Lloc_001a50:
    .fill 0x4, 1, 0x00

@ File offset 0x1a54.
.type sub_001a54, %function
sub_001a54:
    ldr r1, .Lloc_001aa8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_001a9c
    bl import_veneer_000358
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001a9c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1a9c.
.Lloc_001a9c:
    mov r0, r4
    pop {r4, lr}
    b sub_0023b4

@ File offset 0x1aa8.
.Lloc_001aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x1aac.
.type sub_001aac, %function
sub_001aac:
    mov r2, #20971520
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_000360
    ldr r1, .Lloc_001af4
    str r1, [r0]
    ldr r1, [r0, #8]
    add r0, r0, #60
    ldr r1, [r1, #8]
    bl import_veneer_000368
    sub r0, r0, #60
    mov r1, #0
    str r1, [r0, #180]
    str r1, [r0, #184]
    str r1, [r0, #188]
    str r1, [r0, #192]
    strb r1, [r0, #196]
    pop {r4, pc}

@ File offset 0x1af4.
.Lloc_001af4:
    .fill 0x4, 1, 0x00

@ File offset 0x1af8.
.type sub_001af8, %function
sub_001af8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_sequence_at_001af8_uint32, 0x24
    .set .Lloc_001b18, sub_001af8 + 0x20
#else
    ldr r1, .Lloc_001b18
    push {r4, lr}
    str r1, [r0], #60
    bl import_veneer_000370
    sub r0, r0, #60
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1b18.
.Lloc_001b18:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b1c.
.type sub_001b1c, %function
sub_001b1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_001b1c_uint32, 0x20
    .set .Lloc_001b38, sub_001b1c + 0x1c
#else
    ldr r1, .Lloc_001b38
    push {r4, lr}
    str r1, [r0], #60
    bl import_veneer_000370
    pop {r4, lr}
    sub r0, r0, #60
    b import_veneer_000378

@ File offset 0x1b38.
.Lloc_001b38:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b3c.
.type sub_001b3c, %function
sub_001b3c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x1b44.
.type sub_001b44, %function
sub_001b44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1b4c.
.type sub_001b4c, %function
sub_001b4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1b54.
.type sub_001b54, %function
sub_001b54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1b5c.
.type sub_001b5c, %function
sub_001b5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_4_at_001b5c, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x1b64.
.type sub_001b64, %function
sub_001b64:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001b98
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_00212c

@ File offset 0x1b98.
.Lloc_001b98:
    pop {r4, pc}

@ File offset 0x1b9c.
.type sub_001b9c, %function
sub_001b9c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1ba4.
.type sub_001ba4, %function
sub_001ba4:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_001bcc
    ldr r1, .Lloc_001bd0
    str r1, [r0]

@ File offset 0x1bcc.
.Lloc_001bcc:
    pop {r4, pc}

@ File offset 0x1bd0.
.Lloc_001bd0:
    .fill 0x4, 1, 0x00

@ File offset 0x1bd4.
.type sub_001bd4, %function
sub_001bd4:
    ldr r2, .Lloc_001bec
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x1bec.
.Lloc_001bec:
    .fill 0x4, 1, 0x00

@ File offset 0x1bf0.
.type sub_001bf0, %function
sub_001bf0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_001bf0, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1bf4.
.type sub_001bf4, %function
sub_001bf4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x1bf8.
.type sub_001bf8, %function
sub_001bf8:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000380
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000380

@ File offset 0x1c24.
.type sub_001c24, %function
sub_001c24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_001c24_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000388
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000388
#endif

@ File offset 0x1c40.
.type sub_001c40, %function
sub_001c40:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_001ccc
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
    ldr r6, .Lloc_001cd0
    cmp r0, #0
    beq .Lloc_001c8c
    mov r1, r5
    bl import_veneer_000390
    str r6, [r0]

@ File offset 0x1c8c.
.Lloc_001c8c:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001cb4
    mov r1, r5
    bl import_veneer_000390
    str r6, [r0]

@ File offset 0x1cb4.
.Lloc_001cb4:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x1ccc.
.Lloc_001ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x1cd0.
.Lloc_001cd0:
    .fill 0x4, 1, 0x00

@ File offset 0x1cd4.
.type sub_001cd4, %function
sub_001cd4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_001d30
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_001d08
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x1d08.
.Lloc_001d08:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001d24
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1d24.
.Lloc_001d24:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x1d30.
.Lloc_001d30:
    .fill 0x4, 1, 0x00

@ File offset 0x1d34.
.type sub_001d34, %function
sub_001d34:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_001d88
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001d64
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1d64.
.Lloc_001d64:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001d80
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1d80.
.Lloc_001d80:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1d88.
.Lloc_001d88:
    .fill 0x4, 1, 0x00

@ File offset 0x1d8c.
.type sub_001d8c, %function
sub_001d8c:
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
    beq .Lloc_001dd0
    mov r2, #0
    mov r1, r6
    bl import_veneer_000398

@ File offset 0x1dd0.
.Lloc_001dd0:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001df8
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003a0

@ File offset 0x1df8.
.Lloc_001df8:
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001e20
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003a8

@ File offset 0x1e20.
.Lloc_001e20:
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #280
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001e48
    mov r2, r7
    mov r1, r6
    bl import_veneer_0003b0

@ File offset 0x1e48.
.Lloc_001e48:
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #256
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001e74
    mov r3, #3
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003b8

@ File offset 0x1e74.
.Lloc_001e74:
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #176
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_001e9c
    mov r2, #0
    mov r1, r6
    bl import_veneer_0003c0

@ File offset 0x1e9c.
.Lloc_001e9c:
    str r0, [r4, #24]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_0003c8
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_0003c8
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0003c8
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0003c8
    ldr r0, [r4, #20]
    mov r1, #1
    bl import_veneer_0003c8
    ldr r0, [r4, #24]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0003c8

@ File offset 0x1eec.
.type sub_001eec, %function
sub_001eec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_indirect_dispatch_at_001eec_uint32, 0xa0
    .set .Lloc_001f84, sub_001eec + 0x98
    .set .Lloc_001f88, sub_001eec + 0x9c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001f84
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001f84
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001f84
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001f84
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_001f84
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_001f88

@ File offset 0x1f84.
.Lloc_001f84:
    mov r0, #1

@ File offset 0x1f88.
.Lloc_001f88:
    pop {r4, pc}
#endif

@ File offset 0x1f8c.
.type sub_001f8c, %function
sub_001f8c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_write_fields_return_at_001f8c, 0x2c
    .set .Lloc_001fb4, sub_001f8c + 0x28
#else
    ldr r2, .Lloc_001fb4
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    bx lr

@ File offset 0x1fb4.
.Lloc_001fb4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1fb8.
.type sub_001fb8, %function
sub_001fb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_release_result_at_001fb8, 0x10
#else
    push {r4, lr}
    bl sub_001fc8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1fc8.
.type sub_001fc8, %function
sub_001fc8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, .Lloc_00208c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001ff8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x1ff8.
.Lloc_001ff8:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_002014
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x2014.
.Lloc_002014:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002030
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2030.
.Lloc_002030:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00204c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x204c.
.Lloc_00204c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_002068
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2068.
.Lloc_002068:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002084
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2084.
.Lloc_002084:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x208c.
.Lloc_00208c:
    .fill 0x4, 1, 0x00

@ File offset 0x2090.
.type sub_002090, %function
sub_002090:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_0020e0
    cmp r2, #1
    beq .Lloc_002104
    cmp r2, #2
    bne .Lloc_002128
    mov r0, #56
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_002128
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0019c8

@ File offset 0x20e0.
.Lloc_0020e0:
    mov r0, #208
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002128
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_000f28

@ File offset 0x2104.
.Lloc_002104:
    mov r0, #136
    bl import_veneer_000198
    cmp r0, #0
    nop {0}
    beq .Lloc_002128
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_001774

@ File offset 0x2128.
.Lloc_002128:
    pop {r4, pc}

@ File offset 0x212c.
.Lloc_00212c:
    ldr r3, .Lloc_002140
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x2140.
.Lloc_002140:
    .fill 0x4, 1, 0x00

@ File offset 0x2144.
.type sub_002144, %function
sub_002144:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_002144, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2148.
.type sub_002148, %function
sub_002148:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x214c.
.type sub_00214c, %function
sub_00214c:
    cmp r1, #0
    mvn r0, #0
    beq .Lloc_00217c
    cmp r1, #1
    beq .Lloc_0021a8
    cmp r1, #2
    bne .Lloc_00219c
    cmp r2, #0
    beq .Lloc_0021c4
    cmp r2, #1
    bne .Lloc_00219c
    b .Lloc_002198

@ File offset 0x217c.
.Lloc_00217c:
    cmp r2, #0
    beq .Lloc_00219c
    cmp r2, #1
    beq .Lloc_002198
    cmp r2, #2
    bne .Lloc_00219c
    b .Lloc_0021a0

@ File offset 0x2198.
.Lloc_002198:
    mov r0, #1

@ File offset 0x219c.
.Lloc_00219c:
    bx lr

@ File offset 0x21a0.
.Lloc_0021a0:
    mov r0, #2
    bx lr

@ File offset 0x21a8.
.Lloc_0021a8:
    cmp r2, #0
    beq .Lloc_00219c
    cmp r2, #1
    beq .Lloc_0021c4
    cmp r2, #2
    bne .Lloc_00219c
    b .Lloc_0021a0

@ File offset 0x21c4.
.Lloc_0021c4:
    mov r0, #0
    bx lr

@ File offset 0x21cc.
.type sub_0021cc, %function
sub_0021cc:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0021ec
    bl sub_001eec
    cmp r0, #0
    movne r4, #0

@ File offset 0x21ec.
.Lloc_0021ec:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x21f4.
.type sub_0021f4, %function
sub_0021f4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_0021f4_uint32, 0x20
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    bl sub_001c24
    ldr r0, [r4, #80]
    pop {r4, lr}
    add r0, r0, #60
    b import_veneer_0003d0
#endif

@ File offset 0x2214.
.type sub_002214, %function
sub_002214:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_0003d8
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #43
    mov r0, r3
    bl import_veneer_0003e0
    ldr r0, [r4, #12]
    mov r1, #2
    bl import_veneer_0003d8
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #39
    mov r0, r3
    bl import_veneer_0003e0
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x226c.
.type sub_00226c, %function
sub_00226c:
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
    bl import_veneer_0003e8
    mov r0, #10
    bl import_veneer_0003f0
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #43
    mov r1, #1
    mov r0, ip
    bl import_veneer_0003e8
    mov r0, #10
    bl import_veneer_0003f0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #39
    mov r1, #2
    mov r0, ip
    bl import_veneer_0003e8
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #3
    bl import_veneer_0003e8
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2324.
.type sub_002324, %function
sub_002324:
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
    blne sub_001c40
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #28
    bl import_veneer_000198
    cmp r0, #0
    blne sub_001f8c
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000198
    cmp r0, #0
    beq .Lloc_00238c
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_0026ac

@ File offset 0x238c.
.Lloc_00238c:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003f8

@ File offset 0x23a4.
.type sub_0023a4, %function
sub_0023a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_set_word_bc_and_word_c0, 16
#else
    mov r1, #0
    str r1, [r0, #188]
    str r1, [r0, #192]
    bx lr
#endif

@ File offset 0x23b4.
.type sub_0023b4, %function
sub_0023b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_0023b4, 0x4
#else
    b import_veneer_0001a8
#endif

@ File offset 0x23b8.
.type sub_0023b8, %function
sub_0023b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_0023b8_uint32, 0x34
    .set .Lloc_0023e8, sub_0023b8 + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000410
    ldr r1, .Lloc_0023e8
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x23e8.
.Lloc_0023e8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x23ec.
.type sub_0023ec, %function
sub_0023ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_value_at_0023ec, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000340
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2408.
.type sub_002408, %function
sub_002408:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_value_at_002408, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_000340
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2424.
.type sub_002424, %function
sub_002424:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_00246c

@ File offset 0x243c.
.Lloc_00243c:
    mov r0, r1
    bl import_veneer_000418
    movs r5, r0
    nop {0}
    beq .Lloc_00245c
    ldr r0, [r4, #12]
    bl import_veneer_000358
    str r5, [r4, #12]

@ File offset 0x245c.
.Lloc_00245c:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_00243c

@ File offset 0x246c.
.Lloc_00246c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_0024ac

@ File offset 0x247c.
.Lloc_00247c:
    mov r0, r1
    bl import_veneer_000418
    movs r5, r0
    nop {0}
    beq .Lloc_00249c
    ldr r0, [r4, #16]
    bl import_veneer_000358
    str r5, [r4, #16]

@ File offset 0x249c.
.Lloc_00249c:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_00247c

@ File offset 0x24ac.
.Lloc_0024ac:
    pop {r4, r5, r6, pc}

@ File offset 0x24b0.
.type sub_0024b0, %function
sub_0024b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_and_return_at_0024b0_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_000340
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_0001b0
#endif

@ File offset 0x24d8.
.type sub_0024d8, %function
sub_0024d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_sequence_at_0024d8_uint32, 0x28
    .set .Lloc_0024fc, sub_0024d8 + 0x24
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    bl import_veneer_000418
    movs r5, r0
    beq .Lloc_0024fc
    ldr r0, [r4, #16]
    bl import_veneer_000358
    str r5, [r4, #16]

@ File offset 0x24fc.
.Lloc_0024fc:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2500.
.type sub_002500, %function
sub_002500:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000420
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x2518.
.type sub_002518, %function
sub_002518:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_call_sequence_at_002518_uint32, 0x54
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
    pop {r4, lr}
    mov r1, #0
    b import_veneer_0001b0
#endif

@ File offset 0x256c.
.type sub_00256c, %function
sub_00256c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_write_fields_return_at_00256c, 0x2c
    .set .Lloc_002594, sub_00256c + 0x28
#else
    push {r4, lr}
    bl import_veneer_000400
    ldr r2, .Lloc_002594
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x2594.
.Lloc_002594:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2598.
.type sub_002598, %function
sub_002598:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002624
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_002424
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0025d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x25d8.
.Lloc_0025d8:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0025f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x25f4.
.Lloc_0025f4:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_002610
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x2610.
.Lloc_002610:
    mov r0, r4
    bl import_veneer_000408
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2624.
.Lloc_002624:
    .fill 0x4, 1, 0x00

@ File offset 0x2628.
.type sub_002628, %function
sub_002628:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_0026a8
    cmp r0, #0
    str r1, [r4]
    blne sub_002424
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002664
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x2664.
.Lloc_002664:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_002680
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x2680.
.Lloc_002680:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_00269c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x269c.
.Lloc_00269c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000408

@ File offset 0x26a8.
.Lloc_0026a8:
    .fill 0x4, 1, 0x00

@ File offset 0x26ac.
.type sub_0026ac, %function
sub_0026ac:
    ldr r3, .Lloc_0026c0
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x26c0.
.Lloc_0026c0:
    .fill 0x4, 1, 0x00

@ File offset 0x26c4.
.type sub_0026c4, %function
sub_0026c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_0026c4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x26c8.
.type sub_0026c8, %function
sub_0026c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x26cc.
.type sub_0026cc, %function
sub_0026cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x26d4.
.type sub_0026d4, %function
sub_0026d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_0026d4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x26d8.
.type sub_0026d8, %function
sub_0026d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x26dc.
.type sub_0026dc, %function
sub_0026dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_0026dc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x26e0.
.type sub_0026e0, %function
sub_0026e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x26e4.
.type sub_0026e4, %function
sub_0026e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_0026e4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x26e8.
.type sub_0026e8, %function
sub_0026e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x26ec.
.type sub_0026ec, %function
sub_0026ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x26f0.
.type sub_0026f0, %function
sub_0026f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_release_result_at_0026f0, 0x10
#else
    push {r4, lr}
    bl import_veneer_000428
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2700.
.type sub_002700, %function
sub_002700:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_forward_at_002700, 0x4
#else
    b import_veneer_000428
#endif

@ File offset 0x2704.
.type sub_002704, %function
sub_002704:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2708.
.type sub_002708, %function
sub_002708:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x270c.
.type sub_00270c, %function
sub_00270c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2710.
.type sub_002710, %function
sub_002710:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2714.
.type sub_002714, %function
sub_002714:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2718.
.type sub_002718, %function
sub_002718:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2720.
.type sub_002720, %function
sub_002720:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2728.
.type sub_002728, %function
sub_002728:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x272c.
.type sub_00272c, %function
sub_00272c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2730.
.type sub_002730, %function
sub_002730:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2734.
.type sub_002734, %function
sub_002734:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2738.
.type sub_002738, %function
sub_002738:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x273c.
.type sub_00273c, %function
sub_00273c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2744.
.type sub_002744, %function
sub_002744:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x274c.
.type sub_00274c, %function
sub_00274c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2750.
.type sub_002750, %function
sub_002750:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2754.
.type sub_002754, %function
sub_002754:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_empty_callback_at_000448, 4
#else
    bx lr
#endif

@ File offset 0x2758.
.type sub_002758, %function
sub_002758:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2760.
.type sub_002760, %function
sub_002760:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x2784.
.type sub_002784, %function
sub_002784:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x278c.
.type sub_00278c, %function
sub_00278c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2794.
.type sub_002794, %function
sub_002794:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x279c.
.type sub_00279c, %function
sub_00279c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x27a4.
.type sub_0027a4, %function
sub_0027a4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x27ac.
.type sub_0027ac, %function
sub_0027ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x27b4.
.type sub_0027b4, %function
sub_0027b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x27bc.
.type sub_0027bc, %function
sub_0027bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_1_at_001b4c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x27c4.
.type sub_0027c4, %function
sub_0027c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_return_0_at_001b54, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x27cc.
.type sub_0027cc, %function
sub_0027cc:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000218
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000258

@ File offset 0x27f0.
.type sub_0027f0, %function
sub_0027f0:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000218
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000258

@ File offset 0x2814.
.type sub_002814, %function
sub_002814:
    push {r4, lr}
    sub r4, r0, #48
    bl import_veneer_000218
    ldr r2, [r4, #44]
    mov r1, r0
    ldr r2, [r2, #20]
    pop {r4, lr}
    mov r0, r2
    b import_veneer_000258

@ File offset 0x2838.
.type sub_002838, %function
sub_002838:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #48
    sub sp, sp, #48
    ldr r0, [r0, #-12]
    mov r6, r1
    ldr r5, [r0, #184]
    cmp r5, #0
    beq .Lloc_0028a4
    ldr r7, [r0, #48]
    bl import_veneer_0001d8
    mov r8, r0
    mov r0, r5
    bl import_veneer_0001e0
    mov r2, r0
    mov r1, r8
    mov r0, sp
    bl import_veneer_000318
    ldrh r2, [sp, #4]
    mov r1, #39
    mov r0, r7
    bl import_veneer_000320
    ldr ip, [r4, #52]
    mov r2, r0
    mov r3, #0
    mov r1, r6
    mov r0, ip
    bl import_veneer_000328

@ File offset 0x28a4.
.Lloc_0028a4:
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x28ac.
.type sub_0028ac, %function
sub_0028ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_indirect_dispatch_value_at_0028ac, 0x14
#else
    ldr r1, [r0, #-12]!
    ldr r2, [r0, #-36]!
    ldrb r1, [r1, #196]
    ldr r2, [r2, #36]
    bx r2
#endif

@ File offset 0x28c0.
.type sub_0028c0, %function
sub_0028c0:
    ldr r1, .Lloc_00291c
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_002908
    bl import_veneer_000358
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_002908
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x2908.
.Lloc_002908:
    mov r0, r4
    bl sub_0023b4
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x291c.
.Lloc_00291c:
    .fill 0x4, 1, 0x00

@ File offset 0x2920.
.type sub_002920, %function
sub_002920:
    ldr r1, .Lloc_002974
    push {r4, lr}
    sub r4, r0, #48
    ldr r0, [r0, #4]
    add r2, r1, #84
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #48]
    beq .Lloc_002968
    bl import_veneer_000358
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_002968
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x2968.
.Lloc_002968:
    mov r0, r4
    pop {r4, lr}
    b sub_0023b4

@ File offset 0x2974.
.Lloc_002974:
    .fill 0x4, 1, 0x00

@ File offset 0x2978.
.type sub_002978, %function
sub_002978:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_002978, 0x2c0
    .set .Lloc_0029dc, sub_002978 + 0x64
    .set .Lloc_002a0c, sub_002978 + 0x94
    .set .Lloc_002a34, sub_002978 + 0xbc
    .set .Lloc_002a88, sub_002978 + 0x110
    .set .Lloc_002ab8, sub_002978 + 0x140
    .set .Lloc_002ae0, sub_002978 + 0x168
    .set .Lloc_002b34, sub_002978 + 0x1bc
    .set .Lloc_002b64, sub_002978 + 0x1ec
    .set .Lloc_002b94, sub_002978 + 0x21c
    .set .Lliteral_002b9c, sub_002978 + 0x224
    .set .Lliteral_002ba0, sub_002978 + 0x228
    .set .Lloc_002ba4, sub_002978 + 0x22c
    .set .Lloc_002ba8, sub_002978 + 0x230
    .set .Lloc_002bac, sub_002978 + 0x234
    .set .Lloc_002bb0, sub_002978 + 0x238
    .set .Ldata_002bb4, sub_002978 + 0x23c
    .set .Lloc_002bc4, sub_002978 + 0x24c
    .set .Lloc_002bc8, sub_002978 + 0x250
    .set .Lloc_002bcc, sub_002978 + 0x254
    .set .Lloc_002bd0, sub_002978 + 0x258
    .set .Ldata_002bd4, sub_002978 + 0x25c
    .set .Lloc_002bf0, sub_002978 + 0x278
    .set .Lloc_002bf4, sub_002978 + 0x27c
    .set .Lloc_002bf8, sub_002978 + 0x280
    .set .Lloc_002bfc, sub_002978 + 0x284
    .set .Ldata_002c00, sub_002978 + 0x288
    .set .Lloc_002c34, sub_002978 + 0x2bc
#else
    ldr r0, .Lloc_002ba4
    vldr s0, .Lliteral_002b9c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002ba8
    ldr r4, .Lliteral_002ba0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a34
    ldr r0, .Lloc_002ba8
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_002a34
    ldr r0, .Lloc_002bac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a0c
    ldr r0, .Lloc_002bac
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_002a0c
    ldr r1, .Lloc_002bb0
    add r0, pc, #472  @ .Ldata_002bb4
    str r4, [r1]

@ File offset 0x29dc.
.Lloc_0029dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ba0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0029dc
    ldr r0, .Lloc_002bac
    bl import_veneer_000438

@ File offset 0x2a0c.
.Lloc_002a0c:
    ldr r0, .Lloc_002bb0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_002bc4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ba8
    bl import_veneer_000438

@ File offset 0x2a34.
.Lloc_002a34:
    ldr r0, .Lloc_002bc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ae0
    ldr r0, .Lloc_002bc8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002ae0
    ldr r0, .Lloc_002bcc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ab8
    ldr r0, .Lloc_002bcc
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002ab8
    ldr r1, .Lloc_002bd0
    add r0, pc, #332  @ .Ldata_002bd4
    str r4, [r1]

@ File offset 0x2a88.
.Lloc_002a88:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ba0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a88
    ldr r0, .Lloc_002bcc
    bl import_veneer_000438

@ File offset 0x2ab8.
.Lloc_002ab8:
    ldr r0, .Lloc_002bd0
    ldr r1, .Lloc_002bc4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_002bf0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002bc8
    bl import_veneer_000438

@ File offset 0x2ae0.
.Lloc_002ae0:
    ldr r0, .Lloc_002bf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b94
    ldr r0, .Lloc_002bf4
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002b94
    ldr r0, .Lloc_002bf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b64
    ldr r0, .Lloc_002bf8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002b64
    ldr r1, .Lloc_002bfc
    add r0, pc, #204  @ .Ldata_002c00
    str r4, [r1]

@ File offset 0x2b34.
.Lloc_002b34:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ba0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b34
    ldr r0, .Lloc_002bf8
    bl import_veneer_000438

@ File offset 0x2b64.
.Lloc_002b64:
    ldr r0, .Lloc_002bfc
    ldr r1, .Lloc_002bf0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_002c34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002bf4
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x2b94.
.Lloc_002b94:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2b9c.
.Lliteral_002b9c:
    .word 0x3f32b8c3

@ File offset 0x2ba0.
.Lliteral_002ba0:
    .word 0x01000193

@ File offset 0x2ba4.
.Lloc_002ba4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2ba8.
.Lloc_002ba8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2bac.
.Lloc_002bac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2bb0.
.Lloc_002bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb4.
.Ldata_002bb4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2bc4.
.Lloc_002bc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2bc8.
.Lloc_002bc8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2bcc.
.Lloc_002bcc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2bd0.
.Lloc_002bd0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bd4.
.Ldata_002bd4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2bf0.
.Lloc_002bf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2bf4.
.Lloc_002bf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2bf8.
.Lloc_002bf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2bfc.
.Lloc_002bfc:
    .fill 0x4, 1, 0x00

@ File offset 0x2c00.
.Ldata_002c00:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2c34.
.Lloc_002c34:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2c38.
.type sub_002c38, %function
sub_002c38:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_002c38, 0x2c0
    .set .Lloc_002c9c, sub_002c38 + 0x64
    .set .Lloc_002ccc, sub_002c38 + 0x94
    .set .Lloc_002cf4, sub_002c38 + 0xbc
    .set .Lloc_002d48, sub_002c38 + 0x110
    .set .Lloc_002d78, sub_002c38 + 0x140
    .set .Lloc_002da0, sub_002c38 + 0x168
    .set .Lloc_002df4, sub_002c38 + 0x1bc
    .set .Lloc_002e24, sub_002c38 + 0x1ec
    .set .Lloc_002e54, sub_002c38 + 0x21c
    .set .Lliteral_002e5c, sub_002c38 + 0x224
    .set .Lliteral_002e60, sub_002c38 + 0x228
    .set .Lloc_002e64, sub_002c38 + 0x22c
    .set .Lloc_002e68, sub_002c38 + 0x230
    .set .Lloc_002e6c, sub_002c38 + 0x234
    .set .Lloc_002e70, sub_002c38 + 0x238
    .set .Ldata_002e74, sub_002c38 + 0x23c
    .set .Lloc_002e84, sub_002c38 + 0x24c
    .set .Lloc_002e88, sub_002c38 + 0x250
    .set .Lloc_002e8c, sub_002c38 + 0x254
    .set .Lloc_002e90, sub_002c38 + 0x258
    .set .Ldata_002e94, sub_002c38 + 0x25c
    .set .Lloc_002eb0, sub_002c38 + 0x278
    .set .Lloc_002eb4, sub_002c38 + 0x27c
    .set .Lloc_002eb8, sub_002c38 + 0x280
    .set .Lloc_002ebc, sub_002c38 + 0x284
    .set .Ldata_002ec0, sub_002c38 + 0x288
    .set .Lloc_002ef4, sub_002c38 + 0x2bc
#else
    ldr r0, .Lloc_002e64
    vldr s0, .Lliteral_002e5c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002e68
    ldr r4, .Lliteral_002e60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cf4
    ldr r0, .Lloc_002e68
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_002cf4
    ldr r0, .Lloc_002e6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ccc
    ldr r0, .Lloc_002e6c
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_002ccc
    ldr r1, .Lloc_002e70
    add r0, pc, #472  @ .Ldata_002e74
    str r4, [r1]

@ File offset 0x2c9c.
.Lloc_002c9c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c9c
    ldr r0, .Lloc_002e6c
    bl import_veneer_000438

@ File offset 0x2ccc.
.Lloc_002ccc:
    ldr r0, .Lloc_002e70
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_002e84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e68
    bl import_veneer_000438

@ File offset 0x2cf4.
.Lloc_002cf4:
    ldr r0, .Lloc_002e88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002da0
    ldr r0, .Lloc_002e88
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002da0
    ldr r0, .Lloc_002e8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d78
    ldr r0, .Lloc_002e8c
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002d78
    ldr r1, .Lloc_002e90
    add r0, pc, #332  @ .Ldata_002e94
    str r4, [r1]

@ File offset 0x2d48.
.Lloc_002d48:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d48
    ldr r0, .Lloc_002e8c
    bl import_veneer_000438

@ File offset 0x2d78.
.Lloc_002d78:
    ldr r0, .Lloc_002e90
    ldr r1, .Lloc_002e84
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_002eb0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e88
    bl import_veneer_000438

@ File offset 0x2da0.
.Lloc_002da0:
    ldr r0, .Lloc_002eb4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e54
    ldr r0, .Lloc_002eb4
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002e54
    ldr r0, .Lloc_002eb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e24
    ldr r0, .Lloc_002eb8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_002e24
    ldr r1, .Lloc_002ebc
    add r0, pc, #204  @ .Ldata_002ec0
    str r4, [r1]

@ File offset 0x2df4.
.Lloc_002df4:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e60
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002df4
    ldr r0, .Lloc_002eb8
    bl import_veneer_000438

@ File offset 0x2e24.
.Lloc_002e24:
    ldr r0, .Lloc_002ebc
    ldr r1, .Lloc_002eb0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_002ef4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002eb4
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x2e54.
.Lloc_002e54:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2e5c.
.Lliteral_002e5c:
    .word 0x3f32b8c3

@ File offset 0x2e60.
.Lliteral_002e60:
    .word 0x01000193

@ File offset 0x2e64.
.Lloc_002e64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2e68.
.Lloc_002e68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2e6c.
.Lloc_002e6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2e70.
.Lloc_002e70:
    .fill 0x4, 1, 0x00

@ File offset 0x2e74.
.Ldata_002e74:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2e84.
.Lloc_002e84:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2e88.
.Lloc_002e88:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2e8c.
.Lloc_002e8c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2e90.
.Lloc_002e90:
    .fill 0x4, 1, 0x00

@ File offset 0x2e94.
.Ldata_002e94:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2eb0.
.Lloc_002eb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2eb4.
.Lloc_002eb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2eb8.
.Lloc_002eb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2ebc.
.Lloc_002ebc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ec0.
.Ldata_002ec0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2ef4.
.Lloc_002ef4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2ef8.
.type sub_002ef8, %function
sub_002ef8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_002ef8, 0x2c0
    .set .Lloc_002f5c, sub_002ef8 + 0x64
    .set .Lloc_002f8c, sub_002ef8 + 0x94
    .set .Lloc_002fb4, sub_002ef8 + 0xbc
    .set .Lloc_003008, sub_002ef8 + 0x110
    .set .Lloc_003038, sub_002ef8 + 0x140
    .set .Lloc_003060, sub_002ef8 + 0x168
    .set .Lloc_0030b4, sub_002ef8 + 0x1bc
    .set .Lloc_0030e4, sub_002ef8 + 0x1ec
    .set .Lloc_003114, sub_002ef8 + 0x21c
    .set .Lliteral_00311c, sub_002ef8 + 0x224
    .set .Lliteral_003120, sub_002ef8 + 0x228
    .set .Lloc_003124, sub_002ef8 + 0x22c
    .set .Lloc_003128, sub_002ef8 + 0x230
    .set .Lloc_00312c, sub_002ef8 + 0x234
    .set .Lloc_003130, sub_002ef8 + 0x238
    .set .Ldata_003134, sub_002ef8 + 0x23c
    .set .Lloc_003144, sub_002ef8 + 0x24c
    .set .Lloc_003148, sub_002ef8 + 0x250
    .set .Lloc_00314c, sub_002ef8 + 0x254
    .set .Lloc_003150, sub_002ef8 + 0x258
    .set .Ldata_003154, sub_002ef8 + 0x25c
    .set .Lloc_003170, sub_002ef8 + 0x278
    .set .Lloc_003174, sub_002ef8 + 0x27c
    .set .Lloc_003178, sub_002ef8 + 0x280
    .set .Lloc_00317c, sub_002ef8 + 0x284
    .set .Ldata_003180, sub_002ef8 + 0x288
    .set .Lloc_0031b4, sub_002ef8 + 0x2bc
#else
    ldr r0, .Lloc_003124
    vldr s0, .Lliteral_00311c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003128
    ldr r4, .Lliteral_003120
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fb4
    ldr r0, .Lloc_003128
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_002fb4
    ldr r0, .Lloc_00312c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f8c
    ldr r0, .Lloc_00312c
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_002f8c
    ldr r1, .Lloc_003130
    add r0, pc, #472  @ .Ldata_003134
    str r4, [r1]

@ File offset 0x2f5c.
.Lloc_002f5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003120
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f5c
    ldr r0, .Lloc_00312c
    bl import_veneer_000438

@ File offset 0x2f8c.
.Lloc_002f8c:
    ldr r0, .Lloc_003130
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003144
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003128
    bl import_veneer_000438

@ File offset 0x2fb4.
.Lloc_002fb4:
    ldr r0, .Lloc_003148
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003060
    ldr r0, .Lloc_003148
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003060
    ldr r0, .Lloc_00314c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003038
    ldr r0, .Lloc_00314c
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003038
    ldr r1, .Lloc_003150
    add r0, pc, #332  @ .Ldata_003154
    str r4, [r1]

@ File offset 0x3008.
.Lloc_003008:
    ldr r2, [r1]
    ldr r3, .Lliteral_003120
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003008
    ldr r0, .Lloc_00314c
    bl import_veneer_000438

@ File offset 0x3038.
.Lloc_003038:
    ldr r0, .Lloc_003150
    ldr r1, .Lloc_003144
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003170
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003148
    bl import_veneer_000438

@ File offset 0x3060.
.Lloc_003060:
    ldr r0, .Lloc_003174
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003114
    ldr r0, .Lloc_003174
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003114
    ldr r0, .Lloc_003178
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030e4
    ldr r0, .Lloc_003178
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0030e4
    ldr r1, .Lloc_00317c
    add r0, pc, #204  @ .Ldata_003180
    str r4, [r1]

@ File offset 0x30b4.
.Lloc_0030b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003120
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0030b4
    ldr r0, .Lloc_003178
    bl import_veneer_000438

@ File offset 0x30e4.
.Lloc_0030e4:
    ldr r0, .Lloc_00317c
    ldr r1, .Lloc_003170
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0031b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003174
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x3114.
.Lloc_003114:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x311c.
.Lliteral_00311c:
    .word 0x3f32b8c3

@ File offset 0x3120.
.Lliteral_003120:
    .word 0x01000193

@ File offset 0x3124.
.Lloc_003124:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3128.
.Lloc_003128:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x312c.
.Lloc_00312c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3130.
.Lloc_003130:
    .fill 0x4, 1, 0x00

@ File offset 0x3134.
.Ldata_003134:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3144.
.Lloc_003144:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3148.
.Lloc_003148:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x314c.
.Lloc_00314c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3150.
.Lloc_003150:
    .fill 0x4, 1, 0x00

@ File offset 0x3154.
.Ldata_003154:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3170.
.Lloc_003170:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3174.
.Lloc_003174:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3178.
.Lloc_003178:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x317c.
.Lloc_00317c:
    .fill 0x4, 1, 0x00

@ File offset 0x3180.
.Ldata_003180:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x31b4.
.Lloc_0031b4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x31b8.
.type sub_0031b8, %function
sub_0031b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_0031b8, 0x2c0
    .set .Lloc_00321c, sub_0031b8 + 0x64
    .set .Lloc_00324c, sub_0031b8 + 0x94
    .set .Lloc_003274, sub_0031b8 + 0xbc
    .set .Lloc_0032c8, sub_0031b8 + 0x110
    .set .Lloc_0032f8, sub_0031b8 + 0x140
    .set .Lloc_003320, sub_0031b8 + 0x168
    .set .Lloc_003374, sub_0031b8 + 0x1bc
    .set .Lloc_0033a4, sub_0031b8 + 0x1ec
    .set .Lloc_0033d4, sub_0031b8 + 0x21c
    .set .Lliteral_0033dc, sub_0031b8 + 0x224
    .set .Lliteral_0033e0, sub_0031b8 + 0x228
    .set .Lloc_0033e4, sub_0031b8 + 0x22c
    .set .Lloc_0033e8, sub_0031b8 + 0x230
    .set .Lloc_0033ec, sub_0031b8 + 0x234
    .set .Lloc_0033f0, sub_0031b8 + 0x238
    .set .Ldata_0033f4, sub_0031b8 + 0x23c
    .set .Lloc_003404, sub_0031b8 + 0x24c
    .set .Lloc_003408, sub_0031b8 + 0x250
    .set .Lloc_00340c, sub_0031b8 + 0x254
    .set .Lloc_003410, sub_0031b8 + 0x258
    .set .Ldata_003414, sub_0031b8 + 0x25c
    .set .Lloc_003430, sub_0031b8 + 0x278
    .set .Lloc_003434, sub_0031b8 + 0x27c
    .set .Lloc_003438, sub_0031b8 + 0x280
    .set .Lloc_00343c, sub_0031b8 + 0x284
    .set .Ldata_003440, sub_0031b8 + 0x288
    .set .Lloc_003474, sub_0031b8 + 0x2bc
#else
    ldr r0, .Lloc_0033e4
    vldr s0, .Lliteral_0033dc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0033e8
    ldr r4, .Lliteral_0033e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003274
    ldr r0, .Lloc_0033e8
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_003274
    ldr r0, .Lloc_0033ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00324c
    ldr r0, .Lloc_0033ec
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_00324c
    ldr r1, .Lloc_0033f0
    add r0, pc, #472  @ .Ldata_0033f4
    str r4, [r1]

@ File offset 0x321c.
.Lloc_00321c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0033e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00321c
    ldr r0, .Lloc_0033ec
    bl import_veneer_000438

@ File offset 0x324c.
.Lloc_00324c:
    ldr r0, .Lloc_0033f0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003404
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0033e8
    bl import_veneer_000438

@ File offset 0x3274.
.Lloc_003274:
    ldr r0, .Lloc_003408
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003320
    ldr r0, .Lloc_003408
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003320
    ldr r0, .Lloc_00340c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0032f8
    ldr r0, .Lloc_00340c
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0032f8
    ldr r1, .Lloc_003410
    add r0, pc, #332  @ .Ldata_003414
    str r4, [r1]

@ File offset 0x32c8.
.Lloc_0032c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0033e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0032c8
    ldr r0, .Lloc_00340c
    bl import_veneer_000438

@ File offset 0x32f8.
.Lloc_0032f8:
    ldr r0, .Lloc_003410
    ldr r1, .Lloc_003404
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003430
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003408
    bl import_veneer_000438

@ File offset 0x3320.
.Lloc_003320:
    ldr r0, .Lloc_003434
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033d4
    ldr r0, .Lloc_003434
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0033d4
    ldr r0, .Lloc_003438
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033a4
    ldr r0, .Lloc_003438
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0033a4
    ldr r1, .Lloc_00343c
    add r0, pc, #204  @ .Ldata_003440
    str r4, [r1]

@ File offset 0x3374.
.Lloc_003374:
    ldr r2, [r1]
    ldr r3, .Lliteral_0033e0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003374
    ldr r0, .Lloc_003438
    bl import_veneer_000438

@ File offset 0x33a4.
.Lloc_0033a4:
    ldr r0, .Lloc_00343c
    ldr r1, .Lloc_003430
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003474
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003434
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x33d4.
.Lloc_0033d4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x33dc.
.Lliteral_0033dc:
    .word 0x3f32b8c3

@ File offset 0x33e0.
.Lliteral_0033e0:
    .word 0x01000193

@ File offset 0x33e4.
.Lloc_0033e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x33e8.
.Lloc_0033e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x33ec.
.Lloc_0033ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x33f0.
.Lloc_0033f0:
    .fill 0x4, 1, 0x00

@ File offset 0x33f4.
.Ldata_0033f4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3404.
.Lloc_003404:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3408.
.Lloc_003408:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x340c.
.Lloc_00340c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3410.
.Lloc_003410:
    .fill 0x4, 1, 0x00

@ File offset 0x3414.
.Ldata_003414:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3430.
.Lloc_003430:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3434.
.Lloc_003434:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3438.
.Lloc_003438:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x343c.
.Lloc_00343c:
    .fill 0x4, 1, 0x00

@ File offset 0x3440.
.Ldata_003440:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3474.
.Lloc_003474:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3478.
.type sub_003478, %function
sub_003478:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_003478, 0x2c0
    .set .Lloc_0034dc, sub_003478 + 0x64
    .set .Lloc_00350c, sub_003478 + 0x94
    .set .Lloc_003534, sub_003478 + 0xbc
    .set .Lloc_003588, sub_003478 + 0x110
    .set .Lloc_0035b8, sub_003478 + 0x140
    .set .Lloc_0035e0, sub_003478 + 0x168
    .set .Lloc_003634, sub_003478 + 0x1bc
    .set .Lloc_003664, sub_003478 + 0x1ec
    .set .Lloc_003694, sub_003478 + 0x21c
    .set .Lliteral_00369c, sub_003478 + 0x224
    .set .Lliteral_0036a0, sub_003478 + 0x228
    .set .Lloc_0036a4, sub_003478 + 0x22c
    .set .Lloc_0036a8, sub_003478 + 0x230
    .set .Lloc_0036ac, sub_003478 + 0x234
    .set .Lloc_0036b0, sub_003478 + 0x238
    .set .Ldata_0036b4, sub_003478 + 0x23c
    .set .Lloc_0036c4, sub_003478 + 0x24c
    .set .Lloc_0036c8, sub_003478 + 0x250
    .set .Lloc_0036cc, sub_003478 + 0x254
    .set .Lloc_0036d0, sub_003478 + 0x258
    .set .Ldata_0036d4, sub_003478 + 0x25c
    .set .Lloc_0036f0, sub_003478 + 0x278
    .set .Lloc_0036f4, sub_003478 + 0x27c
    .set .Lloc_0036f8, sub_003478 + 0x280
    .set .Lloc_0036fc, sub_003478 + 0x284
    .set .Ldata_003700, sub_003478 + 0x288
    .set .Lloc_003734, sub_003478 + 0x2bc
#else
    ldr r0, .Lloc_0036a4
    vldr s0, .Lliteral_00369c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0036a8
    ldr r4, .Lliteral_0036a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003534
    ldr r0, .Lloc_0036a8
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_003534
    ldr r0, .Lloc_0036ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00350c
    ldr r0, .Lloc_0036ac
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_00350c
    ldr r1, .Lloc_0036b0
    add r0, pc, #472  @ .Ldata_0036b4
    str r4, [r1]

@ File offset 0x34dc.
.Lloc_0034dc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0036a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0034dc
    ldr r0, .Lloc_0036ac
    bl import_veneer_000438

@ File offset 0x350c.
.Lloc_00350c:
    ldr r0, .Lloc_0036b0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0036c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0036a8
    bl import_veneer_000438

@ File offset 0x3534.
.Lloc_003534:
    ldr r0, .Lloc_0036c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035e0
    ldr r0, .Lloc_0036c8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0035e0
    ldr r0, .Lloc_0036cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0035b8
    ldr r0, .Lloc_0036cc
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0035b8
    ldr r1, .Lloc_0036d0
    add r0, pc, #332  @ .Ldata_0036d4
    str r4, [r1]

@ File offset 0x3588.
.Lloc_003588:
    ldr r2, [r1]
    ldr r3, .Lliteral_0036a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003588
    ldr r0, .Lloc_0036cc
    bl import_veneer_000438

@ File offset 0x35b8.
.Lloc_0035b8:
    ldr r0, .Lloc_0036d0
    ldr r1, .Lloc_0036c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0036f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0036c8
    bl import_veneer_000438

@ File offset 0x35e0.
.Lloc_0035e0:
    ldr r0, .Lloc_0036f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003694
    ldr r0, .Lloc_0036f4
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003694
    ldr r0, .Lloc_0036f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003664
    ldr r0, .Lloc_0036f8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003664
    ldr r1, .Lloc_0036fc
    add r0, pc, #204  @ .Ldata_003700
    str r4, [r1]

@ File offset 0x3634.
.Lloc_003634:
    ldr r2, [r1]
    ldr r3, .Lliteral_0036a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003634
    ldr r0, .Lloc_0036f8
    bl import_veneer_000438

@ File offset 0x3664.
.Lloc_003664:
    ldr r0, .Lloc_0036fc
    ldr r1, .Lloc_0036f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003734
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0036f4
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x3694.
.Lloc_003694:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x369c.
.Lliteral_00369c:
    .word 0x3f32b8c3

@ File offset 0x36a0.
.Lliteral_0036a0:
    .word 0x01000193

@ File offset 0x36a4.
.Lloc_0036a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x36a8.
.Lloc_0036a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x36ac.
.Lloc_0036ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x36b0.
.Lloc_0036b0:
    .fill 0x4, 1, 0x00

@ File offset 0x36b4.
.Ldata_0036b4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x36c4.
.Lloc_0036c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x36c8.
.Lloc_0036c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x36cc.
.Lloc_0036cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x36d0.
.Lloc_0036d0:
    .fill 0x4, 1, 0x00

@ File offset 0x36d4.
.Ldata_0036d4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x36f0.
.Lloc_0036f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x36f4.
.Lloc_0036f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x36f8.
.Lloc_0036f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x36fc.
.Lloc_0036fc:
    .fill 0x4, 1, 0x00

@ File offset 0x3700.
.Ldata_003700:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3734.
.Lloc_003734:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3738.
.type sub_003738, %function
sub_003738:
    ldr r0, .Lloc_003964
    vldr s0, .Lliteral_00395c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_003968
    ldr r4, .Lliteral_003960
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037f4
    ldr r0, .Lloc_003968
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_0037f4
    ldr r0, .Lloc_00396c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037cc
    ldr r0, .Lloc_00396c
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_0037cc
    ldr r1, .Lloc_003970
    add r0, pc, #472  @ .Ldata_003974
    str r4, [r1]

@ File offset 0x379c.
.Lloc_00379c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003960
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00379c
    ldr r0, .Lloc_00396c
    bl import_veneer_000438

@ File offset 0x37cc.
.Lloc_0037cc:
    ldr r0, .Lloc_003970
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003984
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003968
    bl import_veneer_000438

@ File offset 0x37f4.
.Lloc_0037f4:
    ldr r0, .Lloc_003988
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038a0
    ldr r0, .Lloc_003988
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0038a0
    ldr r0, .Lloc_00398c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003878
    ldr r0, .Lloc_00398c
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003878
    ldr r1, .Lloc_003990
    add r0, pc, #332  @ .Ldata_003994
    str r4, [r1]

@ File offset 0x3848.
.Lloc_003848:
    ldr r2, [r1]
    ldr r3, .Lliteral_003960
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003848
    ldr r0, .Lloc_00398c
    bl import_veneer_000438

@ File offset 0x3878.
.Lloc_003878:
    ldr r0, .Lloc_003990
    ldr r1, .Lloc_003984
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0039b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003988
    bl import_veneer_000438

@ File offset 0x38a0.
.Lloc_0038a0:
    ldr r0, .Lloc_0039b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003954
    ldr r0, .Lloc_0039b4
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003954
    ldr r0, .Lloc_0039b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003924
    ldr r0, .Lloc_0039b8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003924
    ldr r1, .Lloc_0039bc
    add r0, pc, #204  @ .Ldata_0039c0
    str r4, [r1]

@ File offset 0x38f4.
.Lloc_0038f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003960
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0038f4
    ldr r0, .Lloc_0039b8
    bl import_veneer_000438

@ File offset 0x3924.
.Lloc_003924:
    ldr r0, .Lloc_0039bc
    ldr r1, .Lloc_0039b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0039f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0039b4
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x3954.
.Lloc_003954:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x395c.
.Lliteral_00395c:
    .word 0x3f32b8c3

@ File offset 0x3960.
.Lliteral_003960:
    .word 0x01000193

@ File offset 0x3964.
.Lloc_003964:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3968.
.Lloc_003968:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x396c.
.Lloc_00396c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3970.
.Lloc_003970:
    .fill 0x4, 1, 0x00

@ File offset 0x3974.
.Ldata_003974:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3984.
.Lloc_003984:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3988.
.Lloc_003988:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x398c.
.Lloc_00398c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3990.
.Lloc_003990:
    .fill 0x4, 1, 0x00

@ File offset 0x3994.
.Ldata_003994:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x39b0.
.Lloc_0039b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x39b4.
.Lloc_0039b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x39b8.
.Lloc_0039b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x39bc.
.Lloc_0039bc:
    .fill 0x4, 1, 0x00

@ File offset 0x39c0.
.Ldata_0039c0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x39f4.
.Lloc_0039f4:
    .fill 0x4, 1, 0x00

@ File offset 0x39f8.
.type sub_0039f8, %function
sub_0039f8:
    ldr r0, .Lloc_003c24
    vldr s0, .Lliteral_003c1c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_003c28
    ldr r4, .Lliteral_003c20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ab4
    ldr r0, .Lloc_003c28
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_003ab4
    ldr r0, .Lloc_003c2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a8c
    ldr r0, .Lloc_003c2c
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_003a8c
    ldr r1, .Lloc_003c30
    add r0, pc, #472  @ .Ldata_003c34
    str r4, [r1]

@ File offset 0x3a5c.
.Lloc_003a5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a5c
    ldr r0, .Lloc_003c2c
    bl import_veneer_000438

@ File offset 0x3a8c.
.Lloc_003a8c:
    ldr r0, .Lloc_003c30
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003c44
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003c28
    bl import_veneer_000438

@ File offset 0x3ab4.
.Lloc_003ab4:
    ldr r0, .Lloc_003c48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b60
    ldr r0, .Lloc_003c48
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003b60
    ldr r0, .Lloc_003c4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b38
    ldr r0, .Lloc_003c4c
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003b38
    ldr r1, .Lloc_003c50
    add r0, pc, #332  @ .Ldata_003c54
    str r4, [r1]

@ File offset 0x3b08.
.Lloc_003b08:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b08
    ldr r0, .Lloc_003c4c
    bl import_veneer_000438

@ File offset 0x3b38.
.Lloc_003b38:
    ldr r0, .Lloc_003c50
    ldr r1, .Lloc_003c44
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003c70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003c48
    bl import_veneer_000438

@ File offset 0x3b60.
.Lloc_003b60:
    ldr r0, .Lloc_003c74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c14
    ldr r0, .Lloc_003c74
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003c14
    ldr r0, .Lloc_003c78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003be4
    ldr r0, .Lloc_003c78
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003be4
    ldr r1, .Lloc_003c7c
    add r0, pc, #204  @ .Ldata_003c80
    str r4, [r1]

@ File offset 0x3bb4.
.Lloc_003bb4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003c20
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bb4
    ldr r0, .Lloc_003c78
    bl import_veneer_000438

@ File offset 0x3be4.
.Lloc_003be4:
    ldr r0, .Lloc_003c7c
    ldr r1, .Lloc_003c70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003cb4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003c74
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x3c14.
.Lloc_003c14:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3c1c.
.Lliteral_003c1c:
    .word 0x3f32b8c3

@ File offset 0x3c20.
.Lliteral_003c20:
    .word 0x01000193

@ File offset 0x3c24.
.Lloc_003c24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3c28.
.Lloc_003c28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3c2c.
.Lloc_003c2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3c30.
.Lloc_003c30:
    .fill 0x4, 1, 0x00

@ File offset 0x3c34.
.Ldata_003c34:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3c44.
.Lloc_003c44:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3c48.
.Lloc_003c48:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3c4c.
.Lloc_003c4c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3c50.
.Lloc_003c50:
    .fill 0x4, 1, 0x00

@ File offset 0x3c54.
.Ldata_003c54:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3c70.
.Lloc_003c70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3c74.
.Lloc_003c74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3c78.
.Lloc_003c78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3c7c.
.Lloc_003c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c80.
.Ldata_003c80:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3cb4.
.Lloc_003cb4:
    .fill 0x4, 1, 0x00

@ File offset 0x3cb8.
.type sub_003cb8, %function
sub_003cb8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_003cb8, 0x2c0
    .set .Lloc_003d1c, sub_003cb8 + 0x64
    .set .Lloc_003d4c, sub_003cb8 + 0x94
    .set .Lloc_003d74, sub_003cb8 + 0xbc
    .set .Lloc_003dc8, sub_003cb8 + 0x110
    .set .Lloc_003df8, sub_003cb8 + 0x140
    .set .Lloc_003e20, sub_003cb8 + 0x168
    .set .Lloc_003e74, sub_003cb8 + 0x1bc
    .set .Lloc_003ea4, sub_003cb8 + 0x1ec
    .set .Lloc_003ed4, sub_003cb8 + 0x21c
    .set .Lliteral_003edc, sub_003cb8 + 0x224
    .set .Lliteral_003ee0, sub_003cb8 + 0x228
    .set .Lloc_003ee4, sub_003cb8 + 0x22c
    .set .Lloc_003ee8, sub_003cb8 + 0x230
    .set .Lloc_003eec, sub_003cb8 + 0x234
    .set .Lloc_003ef0, sub_003cb8 + 0x238
    .set .Ldata_003ef4, sub_003cb8 + 0x23c
    .set .Lloc_003f04, sub_003cb8 + 0x24c
    .set .Lloc_003f08, sub_003cb8 + 0x250
    .set .Lloc_003f0c, sub_003cb8 + 0x254
    .set .Lloc_003f10, sub_003cb8 + 0x258
    .set .Ldata_003f14, sub_003cb8 + 0x25c
    .set .Lloc_003f30, sub_003cb8 + 0x278
    .set .Lloc_003f34, sub_003cb8 + 0x27c
    .set .Lloc_003f38, sub_003cb8 + 0x280
    .set .Lloc_003f3c, sub_003cb8 + 0x284
    .set .Ldata_003f40, sub_003cb8 + 0x288
    .set .Lloc_003f74, sub_003cb8 + 0x2bc
#else
    ldr r0, .Lloc_003ee4
    vldr s0, .Lliteral_003edc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003ee8
    ldr r4, .Lliteral_003ee0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d74
    ldr r0, .Lloc_003ee8
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_003d74
    ldr r0, .Lloc_003eec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d4c
    ldr r0, .Lloc_003eec
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_003d4c
    ldr r1, .Lloc_003ef0
    add r0, pc, #472  @ .Ldata_003ef4
    str r4, [r1]

@ File offset 0x3d1c.
.Lloc_003d1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ee0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d1c
    ldr r0, .Lloc_003eec
    bl import_veneer_000438

@ File offset 0x3d4c.
.Lloc_003d4c:
    ldr r0, .Lloc_003ef0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003f04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003ee8
    bl import_veneer_000438

@ File offset 0x3d74.
.Lloc_003d74:
    ldr r0, .Lloc_003f08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e20
    ldr r0, .Lloc_003f08
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003e20
    ldr r0, .Lloc_003f0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003df8
    ldr r0, .Lloc_003f0c
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003df8
    ldr r1, .Lloc_003f10
    add r0, pc, #332  @ .Ldata_003f14
    str r4, [r1]

@ File offset 0x3dc8.
.Lloc_003dc8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ee0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003dc8
    ldr r0, .Lloc_003f0c
    bl import_veneer_000438

@ File offset 0x3df8.
.Lloc_003df8:
    ldr r0, .Lloc_003f10
    ldr r1, .Lloc_003f04
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003f30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003f08
    bl import_veneer_000438

@ File offset 0x3e20.
.Lloc_003e20:
    ldr r0, .Lloc_003f34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ed4
    ldr r0, .Lloc_003f34
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003ed4
    ldr r0, .Lloc_003f38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ea4
    ldr r0, .Lloc_003f38
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_003ea4
    ldr r1, .Lloc_003f3c
    add r0, pc, #204  @ .Ldata_003f40
    str r4, [r1]

@ File offset 0x3e74.
.Lloc_003e74:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ee0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e74
    ldr r0, .Lloc_003f38
    bl import_veneer_000438

@ File offset 0x3ea4.
.Lloc_003ea4:
    ldr r0, .Lloc_003f3c
    ldr r1, .Lloc_003f30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_003f74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003f34
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x3ed4.
.Lloc_003ed4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3edc.
.Lliteral_003edc:
    .word 0x3f32b8c3

@ File offset 0x3ee0.
.Lliteral_003ee0:
    .word 0x01000193

@ File offset 0x3ee4.
.Lloc_003ee4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3ee8.
.Lloc_003ee8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3eec.
.Lloc_003eec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3ef0.
.Lloc_003ef0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ef4.
.Ldata_003ef4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3f04.
.Lloc_003f04:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3f08.
.Lloc_003f08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3f0c.
.Lloc_003f0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3f10.
.Lloc_003f10:
    .fill 0x4, 1, 0x00

@ File offset 0x3f14.
.Ldata_003f14:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3f30.
.Lloc_003f30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3f34.
.Lloc_003f34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3f38.
.Lloc_003f38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3f3c.
.Lloc_003f3c:
    .fill 0x4, 1, 0x00

@ File offset 0x3f40.
.Ldata_003f40:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3f74.
.Lloc_003f74:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3f78.
.type sub_003f78, %function
sub_003f78:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_003f78, 0x2c0
    .set .Lloc_003fdc, sub_003f78 + 0x64
    .set .Lloc_00400c, sub_003f78 + 0x94
    .set .Lloc_004034, sub_003f78 + 0xbc
    .set .Lloc_004088, sub_003f78 + 0x110
    .set .Lloc_0040b8, sub_003f78 + 0x140
    .set .Lloc_0040e0, sub_003f78 + 0x168
    .set .Lloc_004134, sub_003f78 + 0x1bc
    .set .Lloc_004164, sub_003f78 + 0x1ec
    .set .Lloc_004194, sub_003f78 + 0x21c
    .set .Lliteral_00419c, sub_003f78 + 0x224
    .set .Lliteral_0041a0, sub_003f78 + 0x228
    .set .Lloc_0041a4, sub_003f78 + 0x22c
    .set .Lloc_0041a8, sub_003f78 + 0x230
    .set .Lloc_0041ac, sub_003f78 + 0x234
    .set .Lloc_0041b0, sub_003f78 + 0x238
    .set .Ldata_0041b4, sub_003f78 + 0x23c
    .set .Lloc_0041c4, sub_003f78 + 0x24c
    .set .Lloc_0041c8, sub_003f78 + 0x250
    .set .Lloc_0041cc, sub_003f78 + 0x254
    .set .Lloc_0041d0, sub_003f78 + 0x258
    .set .Ldata_0041d4, sub_003f78 + 0x25c
    .set .Lloc_0041f0, sub_003f78 + 0x278
    .set .Lloc_0041f4, sub_003f78 + 0x27c
    .set .Lloc_0041f8, sub_003f78 + 0x280
    .set .Lloc_0041fc, sub_003f78 + 0x284
    .set .Ldata_004200, sub_003f78 + 0x288
    .set .Lloc_004234, sub_003f78 + 0x2bc
#else
    ldr r0, .Lloc_0041a4
    vldr s0, .Lliteral_00419c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0041a8
    ldr r4, .Lliteral_0041a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004034
    ldr r0, .Lloc_0041a8
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_004034
    ldr r0, .Lloc_0041ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00400c
    ldr r0, .Lloc_0041ac
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_00400c
    ldr r1, .Lloc_0041b0
    add r0, pc, #472  @ .Ldata_0041b4
    str r4, [r1]

@ File offset 0x3fdc.
.Lloc_003fdc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0041a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003fdc
    ldr r0, .Lloc_0041ac
    bl import_veneer_000438

@ File offset 0x400c.
.Lloc_00400c:
    ldr r0, .Lloc_0041b0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0041c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0041a8
    bl import_veneer_000438

@ File offset 0x4034.
.Lloc_004034:
    ldr r0, .Lloc_0041c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040e0
    ldr r0, .Lloc_0041c8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0040e0
    ldr r0, .Lloc_0041cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040b8
    ldr r0, .Lloc_0041cc
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0040b8
    ldr r1, .Lloc_0041d0
    add r0, pc, #332  @ .Ldata_0041d4
    str r4, [r1]

@ File offset 0x4088.
.Lloc_004088:
    ldr r2, [r1]
    ldr r3, .Lliteral_0041a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004088
    ldr r0, .Lloc_0041cc
    bl import_veneer_000438

@ File offset 0x40b8.
.Lloc_0040b8:
    ldr r0, .Lloc_0041d0
    ldr r1, .Lloc_0041c4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0041f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0041c8
    bl import_veneer_000438

@ File offset 0x40e0.
.Lloc_0040e0:
    ldr r0, .Lloc_0041f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004194
    ldr r0, .Lloc_0041f4
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_004194
    ldr r0, .Lloc_0041f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004164
    ldr r0, .Lloc_0041f8
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_004164
    ldr r1, .Lloc_0041fc
    add r0, pc, #204  @ .Ldata_004200
    str r4, [r1]

@ File offset 0x4134.
.Lloc_004134:
    ldr r2, [r1]
    ldr r3, .Lliteral_0041a0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004134
    ldr r0, .Lloc_0041f8
    bl import_veneer_000438

@ File offset 0x4164.
.Lloc_004164:
    ldr r0, .Lloc_0041fc
    ldr r1, .Lloc_0041f0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_004234
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0041f4
    pop {r4, lr}
    b import_veneer_000438

@ File offset 0x4194.
.Lloc_004194:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x419c.
.Lliteral_00419c:
    .word 0x3f32b8c3

@ File offset 0x41a0.
.Lliteral_0041a0:
    .word 0x01000193

@ File offset 0x41a4.
.Lloc_0041a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x41a8.
.Lloc_0041a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x41ac.
.Lloc_0041ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x41b0.
.Lloc_0041b0:
    .fill 0x4, 1, 0x00

@ File offset 0x41b4.
.Ldata_0041b4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x41c4.
.Lloc_0041c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x41c8.
.Lloc_0041c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x41cc.
.Lloc_0041cc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x41d0.
.Lloc_0041d0:
    .fill 0x4, 1, 0x00

@ File offset 0x41d4.
.Ldata_0041d4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x41f0.
.Lloc_0041f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x41f4.
.Lloc_0041f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x41f8.
.Lloc_0041f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x41fc.
.Lloc_0041fc:
    .fill 0x4, 1, 0x00

@ File offset 0x4200.
.Ldata_004200:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4234.
.Lloc_004234:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4238.
.type sub_004238, %function
sub_004238:
#ifdef CRO_USE_CPP
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_004238, 0x2c0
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
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_0042f4
    ldr r0, .Lloc_00446c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042cc
    ldr r0, .Lloc_00446c
    bl import_veneer_000430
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
    bl import_veneer_000438

@ File offset 0x42cc.
.Lloc_0042cc:
    ldr r0, .Lloc_004470
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_004484
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004468
    bl import_veneer_000438

@ File offset 0x42f4.
.Lloc_0042f4:
    ldr r0, .Lloc_004488
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043a0
    ldr r0, .Lloc_004488
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_0043a0
    ldr r0, .Lloc_00448c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004378
    ldr r0, .Lloc_00448c
    bl import_veneer_000430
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
    bl import_veneer_000438

@ File offset 0x4378.
.Lloc_004378:
    ldr r0, .Lloc_004490
    ldr r1, .Lloc_004484
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0044b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004488
    bl import_veneer_000438

@ File offset 0x43a0.
.Lloc_0043a0:
    ldr r0, .Lloc_0044b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004454
    ldr r0, .Lloc_0044b4
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_004454
    ldr r0, .Lloc_0044b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004424
    ldr r0, .Lloc_0044b8
    bl import_veneer_000430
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
    bl import_veneer_000438

@ File offset 0x4424.
.Lloc_004424:
    ldr r0, .Lloc_0044bc
    ldr r1, .Lloc_0044b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0044f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0044b4
    pop {r4, lr}
    b import_veneer_000438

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
    cpp_body join_festa_attraction_list_select_initialize_scenegraph_at_0044f8, 0x2c0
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
    bl import_veneer_000430
    cmp r0, #0
    beq .Lloc_0045b4
    ldr r0, .Lloc_00472c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00458c
    ldr r0, .Lloc_00472c
    bl import_veneer_000430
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
    bl import_veneer_000438

@ File offset 0x458c.
.Lloc_00458c:
    ldr r0, .Lloc_004730
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_004744
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004728
    bl import_veneer_000438

@ File offset 0x45b4.
.Lloc_0045b4:
    ldr r0, .Lloc_004748
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004660
    ldr r0, .Lloc_004748
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_004660
    ldr r0, .Lloc_00474c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004638
    ldr r0, .Lloc_00474c
    bl import_veneer_000430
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
    bl import_veneer_000438

@ File offset 0x4638.
.Lloc_004638:
    ldr r0, .Lloc_004750
    ldr r1, .Lloc_004744
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_004770
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004748
    bl import_veneer_000438

@ File offset 0x4660.
.Lloc_004660:
    ldr r0, .Lloc_004774
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004714
    ldr r0, .Lloc_004774
    bl import_veneer_000430
    cmp r0, #0
    nop {0}
    beq .Lloc_004714
    ldr r0, .Lloc_004778
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046e4
    ldr r0, .Lloc_004778
    bl import_veneer_000430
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
    bl import_veneer_000438

@ File offset 0x46e4.
.Lloc_0046e4:
    ldr r0, .Lloc_00477c
    ldr r1, .Lloc_004770
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000440
    ldr r0, .Lloc_0047b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004774
    pop {r4, lr}
    b import_veneer_000438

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
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x4868.
.Lloc_004868:
    .fill 0x4, 1, 0x00

@ File offset 0x486c.
.Lloc_00486c:
    .fill 0x4, 1, 0x00

@ File offset 0x4870.
.Lloc_004870:
    .fill 0x4, 1, 0x00

@ File offset 0x4874.
.Lloc_004874:
    .fill 0x4, 1, 0x00

@ File offset 0x4878.
.Lloc_004878:
    .fill 0x4, 1, 0x00

@ File offset 0x487c.
.Lloc_00487c:
    .fill 0x4, 1, 0x00

@ File offset 0x4880.
.Lloc_004880:
    .fill 0x4, 1, 0x00

@ File offset 0x4884.
.Lloc_004884:
    .fill 0x4, 1, 0x00

@ File offset 0x4888.
.Lloc_004888:
    .fill 0x4, 1, 0x00

@ File offset 0x488c.
.Lloc_00488c:
    .fill 0x4, 1, 0x00

@ File offset 0x4890.
text_end:
    .fill 0x770, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x5000.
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
    .word 0x73736563, 0x364e0045, 0x4174654e, 0x39327070
    .word 0x6e696f4a, 0x74736546, 0x74744161, 0x74636172
    .word 0x4c6e6f69, 0x53747369, 0x63656c65, 0x4a333374
    .word 0x466e696f, 0x61747365, 0x72747441, 0x69746361
    .word 0x694c6e6f, 0x65537473, 0x7463656c, 0x636f7250
    .word 0x364e0045, 0x4174654e, 0x39327070, 0x6e696f4a
    .word 0x74736546, 0x74744161, 0x74636172, 0x4c6e6f69
    .word 0x53747369, 0x63656c65, 0x72463574, 0x33656d61
    .word 0x696f4a38, 0x7365466e, 0x74416174, 0x63617274
    .word 0x6e6f6974, 0x7473694c, 0x656c6553, 0x72467463
    .word 0x42656d61, 0x45657361, 0x4e364e00, 0x70417465
    .word 0x4a393270, 0x466e696f, 0x61747365, 0x72747441
    .word 0x69746361, 0x694c6e6f, 0x65537473, 0x7463656c
    .word 0x61724635, 0x3833656d, 0x6e696f4a, 0x74736546
    .word 0x74744161, 0x74636172, 0x4c6e6f69, 0x53747369
    .word 0x63656c65, 0x65704f74, 0x6172466e, 0x0045656d
    .word 0x654e364e, 0x70704174, 0x6f4a3932, 0x65466e69
    .word 0x41617473, 0x61727474, 0x6f697463, 0x73694c6e
    .word 0x6c655374, 0x35746365, 0x6d617246, 0x4a393365
    .word 0x466e696f, 0x61747365, 0x72747441, 0x69746361
    .word 0x694c6e6f, 0x65537473, 0x7463656c, 0x72746e45
    .word 0x61724679, 0x0045656d, 0x654e364e, 0x70704174
    .word 0x6f4a3932, 0x65466e69, 0x41617473, 0x61727474
    .word 0x6f697463, 0x73694c6e, 0x6c655374, 0x35746365
    .word 0x6d617246, 0x4a353465, 0x466e696f, 0x61747365
    .word 0x72747441, 0x69746361, 0x694c6e6f, 0x65537473
    .word 0x7463656c, 0x63736544, 0x74706972, 0x466e6f69
    .word 0x656d6172, 0x364e0045, 0x4174654e, 0x39327070
    .word 0x6e696f4a, 0x74736546, 0x74744161, 0x74636172
    .word 0x4c6e6f69, 0x53747369, 0x63656c65, 0x79533674
    .word 0x6d657473, 0x6f4a3333, 0x65466e69, 0x41617473
    .word 0x61727474, 0x6f697463, 0x73694c6e, 0x6c655374
    .word 0x57746365, 0x456b726f, 0x4e364e00, 0x70417465
    .word 0x4a393270, 0x466e696f, 0x61747365, 0x72747441
    .word 0x69746361, 0x694c6e6f, 0x65537473, 0x7463656c
    .word 0x73795336, 0x336d6574, 0x696f4a36, 0x7365466e
    .word 0x74416174, 0x63617274, 0x6e6f6974, 0x7473694c
    .word 0x656c6553, 0x75427463, 0x65646c69, 0x4e004572
    .word 0x74654e36, 0x32707041, 0x696f4a39, 0x7365466e
    .word 0x74416174, 0x63617274, 0x6e6f6974, 0x7473694c
    .word 0x656c6553, 0x53367463, 0x65747379, 0x4a37336d
    .word 0x466e696f, 0x61747365, 0x72747441, 0x69746361
    .word 0x694c6e6f, 0x65537473, 0x7463656c, 0x77656956
    .word 0x7473694c, 0x364e0045, 0x4174654e, 0x39327070
    .word 0x6e696f4a, 0x74736546, 0x74744161, 0x74636172
    .word 0x4c6e6f69, 0x53747369, 0x63656c65, 0x79533674
    .word 0x6d657473, 0x6f4a3034, 0x65466e69, 0x41617473
    .word 0x61727474, 0x6f697463, 0x73694c6e, 0x6c655374
    .word 0x56746365, 0x4f776569, 0x63656a62, 0x00457374
    .word 0x654e364e, 0x70704174, 0x6f4a3932, 0x65466e69
    .word 0x41617473, 0x61727474, 0x6f697463, 0x73694c6e
    .word 0x6c655374, 0x36746365, 0x74737953, 0x31346d65
    .word 0x6e696f4a, 0x74736546, 0x74744161, 0x74636172
    .word 0x4c6e6f69, 0x53747369, 0x63656c65, 0x61724674
    .word 0x6146656d, 0x726f7463, 0x4e004579, 0x74654e36
    .word 0x32707041, 0x696f4a39, 0x7365466e, 0x74416174
    .word 0x63617274, 0x6e6f6974, 0x7473694c, 0x656c6553
    .word 0x53367463, 0x65747379, 0x4a32346d, 0x466e696f
    .word 0x61747365, 0x72747441, 0x69746361, 0x694c6e6f
    .word 0x65537473, 0x7463656c, 0x6d617246, 0x69775365
    .word 0x65686374, 0x4e004572, 0x74654e36, 0x32707041
    .word 0x696f4a39, 0x7365466e, 0x74416174, 0x63617274
    .word 0x6e6f6974, 0x7473694c, 0x656c6553, 0x53367463
    .word 0x65747379, 0x4a36346d, 0x466e696f, 0x61747365
    .word 0x72747441, 0x69746361, 0x694c6e6f, 0x65537473
    .word 0x7463656c, 0x6c707041, 0x74616369, 0x536e6f69
    .word 0x65747379, 0x4e00456d, 0x74654e36, 0x32707041
    .word 0x696f4a39, 0x7365466e, 0x74416174, 0x63617274
    .word 0x6e6f6974, 0x7473694c, 0x656c6553, 0x53367463
    .word 0x65747379, 0x4a37346d, 0x466e696f, 0x61747365
    .word 0x72747441, 0x69746361, 0x694c6e6f, 0x65537473
    .word 0x7463656c, 0x77656956, 0x74737953, 0x63416d65
    .word 0x73736563, 0x0045726f, 0x654e394e, 0x70704174
    .word 0x3162694c, 0x696f4a31, 0x7365466e, 0x49556174
    .word 0x6f4a3133, 0x65466e69, 0x41617473, 0x7472656c
    .word 0x65776f4c, 0x65695672, 0x73694c77, 0x656e6574
    .word 0x4e004572, 0x74654e39, 0x4c707041, 0x31316269
    .word 0x6e696f4a, 0x74736546, 0x34495561, 0x696f4a30
    .word 0x7365466e, 0x6c506174, 0x72657961, 0x7473694c
    .word 0x65776f4c, 0x65695672, 0x73614277, 0x73694c65
    .word 0x656e6574, 0x4e004572, 0x74654e39, 0x4c707041
    .word 0x31316269, 0x6e696f4a, 0x74736546, 0x34495561
    .word 0x696f4a32, 0x7365466e, 0x74416174, 0x63617274
    .word 0x6e6f6974, 0x656c6553, 0x6f4c7463, 0x56726577
    .word 0x4c776569, 0x65747369, 0x4572656e, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x6f4a3131, 0x65466e69
    .word 0x55617473, 0x4a373449, 0x466e696f, 0x61747365
    .word 0x79616c50, 0x694c7265, 0x654d7473, 0x67617373
    .word 0x6e654d65, 0x776f4c75, 0x69567265, 0x694c7765
    .word 0x6e657473, 0x00457265, 0x654e394e, 0x70704174
    .word 0x3262694c, 0x35314955, 0x4174654e, 0x6d457070
    .word 0x56797470, 0x45776569, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x73795336, 0x326d6574, 0x74654e32
    .word 0x56707041, 0x4c776569, 0x65747369, 0x4272656e
    .word 0x45657361, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x73795336, 0x326d6574, 0x70414934, 0x63696c70
    .word 0x6f697461, 0x6172466e, 0x6146656d, 0x726f7463
    .word 0x4e004579, 0x74654e39, 0x4c707041, 0x53366269
    .word 0x65747379, 0x4935326d, 0x6c707041, 0x74616369
    .word 0x466e6f69, 0x656d6172, 0x74697753, 0x72656863
    .word 0x394e0045, 0x4174654e, 0x694c7070, 0x79533662
    .word 0x6d657473, 0x41493532, 0x696c7070, 0x69746163
    .word 0x79536e6f, 0x6d657473, 0x6c697542, 0x45726564
    .word 0x4e394e00, 0x70417465, 0x62694c70, 0x696f4a39
    .word 0x7365466e, 0x35326174, 0x6e696f4a, 0x74736546
    .word 0x72655061, 0x616e6f73, 0x73694c6c, 0x656e6574
    .word 0xff004572, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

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
    .fill 0x44c, 1, 0x00

@ File offset 0x6000.
code_range_end:
module_name:
    .asciz "JoinFestaAttractionListSelect"

@ File offset 0x601e.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x6020.
segments:
    .word 0x000180, 0x4710, 0  @ segment 0
    .word 0x005000, 0xbb8, 1  @ segment 1
    .word 0x00a380, 0x74, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x605c.
segments_end:
named_exports:
    .word 0x006074, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x6064.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x6074.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x6087.
export_strings_end:
    .byte 0x00

@ File offset 0x6088.
import_patches:
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008501, 2, 0, 0, 0, 0x0
    cro_patch 0x000085c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ee8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004728 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003988 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004488 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004748 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00312c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00396c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003eec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00446c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00472c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00314c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00340c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00398c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00448c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00474c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003178 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003438 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004778 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b7c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b601, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b641, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b701, 2, 1, 0, 0, 0x0
    cro_patch 0x0000b6c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b9c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bb01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b941, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bf0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002eb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003170 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003430 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004770 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002c34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ef4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0031b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003474 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003734 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003cb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004234 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000088c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x0
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009441, 2, 0, 0, 0, 0x0
    cro_patch 0x00009b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00009401, 2, 0, 0, 0, 0x0
    cro_patch 0x00009ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009381, 2, 0, 0, 0, 0x0
    cro_patch 0x00009a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ad01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000acc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000abc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000adc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ac81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ad41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bb41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000b801, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ba41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000ba01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000241, 2, 1, 0, 0, 0x0
    cro_patch 0x00000301, 2, 1, 0, 0, 0x0
    cro_patch 0x00000881, 2, 1, 0, 0, 0x0
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x0
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000141, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001101, 2, 0, 0, 0, 0x8
    cro_patch 0x00001181, 2, 0, 0, 0, 0x8
    cro_patch 0x00001201, 2, 0, 0, 0, 0x8
    cro_patch 0x00001281, 2, 0, 0, 0, 0x8
    cro_patch 0x00001301, 2, 1, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x000001c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000281, 2, 0, 0, 0, 0x8
    cro_patch 0x00000341, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001041, 2, 1, 0, 0, 0x8
    cro_patch 0x00000401, 2, 0, 0, 0, 0x8
    cro_patch 0x00000601, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002bb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0033f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003970 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ef0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004470 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004730 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bd0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003150 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003410 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003990 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004490 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004750 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ebc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00317c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00343c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0036fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0039bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003f3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0041fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0044bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00477c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x6e5c.
import_patches_end:
named_imports:
    .word 0x0072a4, 0x006088  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0072b8, 0x006094  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0072cc, 0x0060a0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0072df, 0x0060c4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0072e6, 0x0060d0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x007348, 0x006154  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0073bc, 0x0061d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00743f, 0x00625c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x007485, 0x0062e0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0074da, 0x006364  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x007538, 0x0063e8  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x007563, 0x0063f4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x007590, 0x006400  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0075c8, 0x00640c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x007603, 0x006418  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00763f, 0x006424  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x007682, 0x006430  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0076a5, 0x00643c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0076c5, 0x006448  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0076e5, 0x006454  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x007758, 0x006460  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x00777a, 0x00646c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00779d, 0x006478  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x0077c6, 0x006484  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0077e1, 0x006490  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x007816, 0x00649c  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x007833, 0x0064a8  @ _ZN3app4tool18InfoWindowBookType10SyncCreateEPNS_4util4HeapEPNS2_19AppRenderingManagerEjPNS0_21InfoWindowDataManagerE (VA 0x002ee994 ARM)
    .word 0x0078a9, 0x0064b4  @ _ZN3app4tool18InfoWindowBookType13ResetContentsEjb (VA 0x002f765c ARM)
    .word 0x0078dc, 0x0064c0  @ _ZN3app4tool18InfoWindowBookType14SetTextContentEjPKN4gfl23str6StrBufES6_ (VA 0x002f7858 ARM)
    .word 0x007926, 0x0064cc  @ _ZN3app4tool18InfoWindowBookType9StartOpenEPNS0_26InfoWindowBookTypeListenerERKN4gfl24math7Vector3ENS1_8OpenTypeE (VA 0x002f8874 ARM)
    .word 0x007998, 0x0064d8  @ _ZN3app4tool18InfoWindowBookTypeC1EPNS_4util4HeapE (VA 0x002f8990 ARM)
    .word 0x0079cb, 0x0064e4  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x007a1e, 0x0064f0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x007a7e, 0x006574  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x007af0, 0x0065f8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x007b71, 0x00667c  @ _ZN4gfl24base17SingletonAccessorIN6NetLib4Wifi19SubscriptionManagerEE11GetInstanceEv (VA 0x00357678 ARM)
    .word 0x007bc6, 0x006688  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x007c0f, 0x006694  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv (VA 0x00357758 ARM)
    .word 0x007c6f, 0x0066a0  @ _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv (VA 0x00357778 ARM)
    .word 0x007cd3, 0x0066ac  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x007cfc, 0x0066b8  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x007d25, 0x0066c4  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x007d54, 0x0066d0  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x007d6a, 0x0066dc  @ _ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv (VA 0x003d25c8 ARM)
    .word 0x007d9e, 0x0066e8  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x007dd6, 0x0066f4  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x007e14, 0x006700  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007e2d, 0x00670c  @ _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
    .word 0x007e49, 0x006718  @ _ZN8Savedata6MyItem3SubEtt (VA 0x00442518 ARM)
    .word 0x007e64, 0x006724  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView10SetMessageEj (VA 0x00448a5c ARM)
    .word 0x007ea6, 0x006730  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView10SetMessageEjj (VA 0x00448aec ARM)
    .word 0x007ee9, 0x00673c  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00448d74 ARM)
    .word 0x007f42, 0x006748  @ _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionData15GetAttractionIDEv (VA 0x00449010 ARM)
    .word 0x007f89, 0x006754  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager10UpdateListEb (VA 0x0044f774 ARM)
    .word 0x007fd2, 0x006760  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager20UpdateEntryTimeLimitEv (VA 0x0044fc78 ARM)
    .word 0x008025, 0x00676c  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManager8SortListEv (VA 0x00450234 ARM)
    .word 0x00806b, 0x006778  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x004504d0 ARM)
    .word 0x0080c3, 0x006784  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev (VA 0x00450770 ARM)
    .word 0x008102, 0x006790  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004508e4 ARM)
    .word 0x008162, 0x00679c  @ _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x00450974 ARM)
    .word 0x0081c2, 0x0067a8  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperView26SetJoinFestaAttractionDataEPNS0_23JoinFestaAttractionDataE (VA 0x00451ca8 ARM)
    .word 0x00823b, 0x0067b4  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaAttractionInfoUpperViewC1EPNS_6System19ApplicationWorkBaseEi (VA 0x004521a4 ARM)
    .word 0x00829d, 0x0067c0  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleBackButtonEb (VA 0x0045227c ARM)
    .word 0x0082f2, 0x0067cc  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb (VA 0x004522dc ARM)
    .word 0x008347, 0x0067d8  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb (VA 0x004522e8 ARM)
    .word 0x00839e, 0x0067e4  @ _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb (VA 0x00452388 ARM)
    .word 0x0083f5, 0x0067f0  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10SetPassiveEv (VA 0x004525a0 ARM)
    .word 0x008442, 0x0067fc  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView11SetOpenListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE (VA 0x00452660 ARM)
    .word 0x0084c1, 0x006808  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView12SetEntryListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE (VA 0x00452aa8 ARM)
    .word 0x008541, 0x006814  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView23ResetPaneListCursorInfoEv (VA 0x00453250 ARM)
    .word 0x00859b, 0x006820  @ _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii (VA 0x00453388 ARM)
    .word 0x008600, 0x00682c  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView21SetMessageBlackFilterEjb (VA 0x004555f8 ARM)
    .word 0x00865e, 0x006838  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjjjj (VA 0x004558f0 ARM)
    .word 0x0086c2, 0x006844  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb (VA 0x00455ac8 ARM)
    .word 0x008726, 0x006850  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEj (VA 0x00455b30 ARM)
    .word 0x00878e, 0x00685c  @ _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE (VA 0x00455c4c ARM)
    .word 0x008811, 0x006868  @ _ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj (VA 0x0045b314 ARM)
    .word 0x008843, 0x006874  @ _ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj (VA 0x0045b468 ARM)
    .word 0x008872, 0x006880  @ _ZN9NetAppLib4Util13NetAppTimeoutC1Ev (VA 0x0045b56c ARM)
    .word 0x008898, 0x00688c  @ _ZN9NetAppLib4Util13NetAppTimeoutD1Ev (VA 0x0045b5d4 ARM)
    .word 0x0088be, 0x006898  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtility8SaveWaitEb (VA 0x0045d20c ARM)
    .word 0x0088f5, 0x0068a4  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityC1Ev (VA 0x0045d368 ARM)
    .word 0x008925, 0x0068b0  @ _ZN9NetAppLib4Util23NetAppCommonSaveUtilityD1Ev (VA 0x0045d3a4 ARM)
    .word 0x008955, 0x0068bc  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x008989, 0x0068ec  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x0089b9, 0x00691c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x008a02, 0x00694c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x008a33, 0x00697c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x008a65, 0x006988  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x008aa9, 0x006994  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x008ad3, 0x0069a0  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x008b36, 0x0069ac  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x008b71, 0x0069b8  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x008ba0, 0x0069c4  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x008bce, 0x0069d0  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x008c00, 0x0069dc  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x008c4b, 0x0069e8  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x008c9f, 0x006a00  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x008cd4, 0x006a0c  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x008d09, 0x006a18  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x008d3f, 0x006a24  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x008d75, 0x006a30  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x008dab, 0x006a3c  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x008de1, 0x006a48  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x008e11, 0x006a54  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x008e41, 0x006a60  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x008ee5, 0x006a6c  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x008f26, 0x006a78  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x008f57, 0x006a84  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x008f92, 0x006a90  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x008fc5, 0x006a9c  @ _ZN9NetAppLib9JoinFesta19JoinFestaPacketUtil25CheckAttractionJoinEnableEPNS0_21JoinFestaPersonalDataE (VA 0x00465f24 ARM)
    .word 0x00902b, 0x006aa8  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RegistPersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aa40 ARM)
    .word 0x009095, 0x006ab4  @ _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager22RemovePersonalListenerEPNS0_25JoinFestaPersonalListenerE (VA 0x0046aac8 ARM)
    .word 0x0090ff, 0x006ac0  @ _ZN9NetAppLib9JoinFesta23JoinFestaAttractionUtil25CheckAttractionPlayEnableEN15JoinFestaScript12AttractionIdE (VA 0x0046d1d4 ARM)
    .word 0x00916d, 0x006acc  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11JoinRequestERKNS0_21JoinFestaPersonalDataE (VA 0x0047077c ARM)
    .word 0x0091cd, 0x006ad8  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11OpenRequestEN15JoinFestaScript12AttractionIdE (VA 0x00470830 ARM)
    .word 0x009230, 0x006ae4  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv (VA 0x00470910 ARM)
    .word 0x009274, 0x006af0  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager16GetRequestResultEv (VA 0x004715b8 ARM)
    .word 0x0092bc, 0x006afc  @ _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE (VA 0x004715e4 ARM)
    .word 0x009325, 0x006b08  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009353, 0x006b14  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009372, 0x006b20  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009391, 0x006b2c  @ _ZNK6NetLib4Wifi19SubscriptionManager17CanOpenAttractionEv (VA 0x004a2cec ARM)
    .word 0x0093cc, 0x006b38  @ _ZNK6NetLib4Wifi19SubscriptionManager33GetOpenAttractionPreviousWaitTimeEv (VA 0x004a2d0c ARM)
    .word 0x009417, 0x006b44  @ _ZNK8Savedata6MyItem5CheckEtt (VA 0x004a7f2c ARM)
    .word 0x009435, 0x006b50  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x009455, 0x006b5c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00946d, 0x006b68  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x009496, 0x006b74  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x0094c3, 0x006b80  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x0094f2, 0x006b8c  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x009522, 0x006b98  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x009548, 0x006c10  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x009571, 0x006cb8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00959b, 0x006cd0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0095df, 0x006d54  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x009632, 0x006dd8  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x72a4.
named_imports_end:
import_strings:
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
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib4Wifi19SubscriptionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6NetLib17NijiNetworkSystem18IsWLANSwitchEnableEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata6MyItem3AddEttb"
    .asciz "_ZN8Savedata6MyItem3SubEtt"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView10SetMessageEj"
    .asciz "_ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView10SetMessageEjj"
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
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleBackButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase20SetVisibleMenuCursorEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleDecideButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase22SetVisibleUpdateButtonEb"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView10SetPassiveEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView11SetOpenListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView12SetEntryListEPN4gfl24util4ListINS0_23JoinFestaAttractionDataEEE"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView23ResetPaneListCursorInfoEv"
    .asciz "_ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerViewC1EPNS_6System19ApplicationWorkBaseEii"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView21SetMessageBlackFilterEjb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView25SetMessageMenuBlackFilterEjjjj"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView27SetStreamMessageBlackFilterEjb"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView32SetStreamMessageYesNoBlackFilterEj"
    .asciz "_ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerViewC1EPNS_6System19ApplicationWorkBaseERNS_2UI17NetAppMessageMenuE"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout12TimeOutStartEj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeout9IsTimeOutEPj"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutC1Ev"
    .asciz "_ZN9NetAppLib4Util13NetAppTimeoutD1Ev"
    .asciz "_ZN9NetAppLib4Util23NetAppCommonSaveUtility8SaveWaitEb"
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
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager11OpenRequestEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager12IsEndRequestEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager16GetRequestResultEv"
    .asciz "_ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager17GetAttractionDataEN15JoinFestaScript12AttractionIdE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK6NetLib4Wifi19SubscriptionManager17CanOpenAttractionEv"
    .asciz "_ZNK6NetLib4Wifi19SubscriptionManager33GetOpenAttractionPreviousWaitTimeEv"
    .asciz "_ZNK8Savedata6MyItem5CheckEtt"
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

@ File offset 0x968e.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x9690.
internal_patches:
    cro_patch ((.Lloc_0009c0 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_003964 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0011dc - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003c24 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002ba4 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_002e64 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_003124 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_0033e4 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0036a4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_003ee4 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_0041a4 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_004464 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004724 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_004874 - text_start) << 4), 2, 0, 0, 0, 0x27f8
    cro_patch ((.Lloc_00488c - text_start) << 4), 2, 0, 0, 0, 0x2ab8
    cro_patch ((.Lloc_00487c - text_start) << 4), 2, 0, 0, 0, 0x2d78
    cro_patch ((.Lloc_004884 - text_start) << 4), 2, 0, 0, 0, 0x3038
    cro_patch ((.Lloc_00486c - text_start) << 4), 2, 0, 0, 0, 0x32f8
    cro_patch ((.Lloc_004870 - text_start) << 4), 2, 0, 0, 0, 0x35b8
    cro_patch ((.Lloc_004868 - text_start) << 4), 2, 0, 0, 0, 0x3878
    cro_patch ((.Lloc_004888 - text_start) << 4), 2, 0, 0, 0, 0x3b38
    cro_patch ((.Lloc_004880 - text_start) << 4), 2, 0, 0, 0, 0x3df8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x40b8
    cro_patch ((.Lloc_004878 - text_start) << 4), 2, 0, 0, 0, 0x4378
    cro_patch ((.Lloc_0007c8 - text_start) << 4), 2, 0, 0, 0, 0x65c
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 0, 0, 0, 0x670
    cro_patch ((.Lloc_0007d0 - text_start) << 4), 2, 0, 0, 0, 0x6c8
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 0, 0, 0, 0x714
    cro_patch ((.Lloc_0007d8 - text_start) << 4), 2, 0, 0, 0, 0x7ec
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x4660
    cro_patch 0x00046500, 2, 0, 0, 0, 0x4668
    cro_patch 0x00046540, 2, 0, 0, 0, 0x4670
    cro_patch 0x00046580, 2, 0, 0, 0, 0x467c
    cro_patch 0x000465c0, 2, 0, 0, 0, 0x468c
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x2c8
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0x2cc
    cro_patch 0x0000b881, 2, 0, 0, 0, 0x2d0
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0x2d4
    cro_patch 0x0000b901, 2, 0, 0, 0, 0x2d8
    cro_patch 0x0000b681, 2, 0, 0, 0, 0x2dc
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x2e0
    cro_patch 0x00008541, 2, 0, 0, 0, 0x2e4
    cro_patch 0x00008581, 2, 0, 0, 0, 0x2e8
    cro_patch 0x00008481, 2, 0, 0, 0, 0x2ec
    cro_patch 0x00008441, 2, 0, 0, 0, 0x324
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x254c
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x254c
    cro_patch 0x00009481, 2, 0, 0, 0, 0x254c
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x254c
    cro_patch 0x00008741, 2, 0, 0, 0, 0x358
    cro_patch 0x00008781, 2, 0, 0, 0, 0x378
    cro_patch 0x00008801, 2, 0, 0, 0, 0x388
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x414
    cro_patch 0x00008701, 2, 0, 0, 0, 0x428
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x520
    cro_patch 0x00008681, 2, 0, 0, 0, 0x558
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x2380
    cro_patch 0x00009081, 2, 0, 0, 0, 0x2380
    cro_patch 0x00009541, 2, 0, 0, 0, 0x2380
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x2380
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x58c
    cro_patch 0x00008981, 2, 0, 0, 0, 0x2234
    cro_patch 0x00009141, 2, 0, 0, 0, 0x59c
    cro_patch 0x00009181, 2, 0, 0, 0, 0x5f8
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x624
    cro_patch 0x000090c1, 2, 0, 0, 0, 0xbbc
    cro_patch 0x00008e81, 2, 0, 0, 0, 0xe24
    cro_patch 0x00008e41, 2, 0, 0, 0, 0xe50
    cro_patch 0x00009601, 2, 0, 0, 0, 0xe78
    cro_patch 0x00009641, 2, 0, 0, 0, 0xec0
    cro_patch 0x00009681, 2, 0, 0, 0, 0xef4
    cro_patch 0x00009701, 2, 0, 0, 0, 0x1470
    cro_patch 0x00009741, 2, 0, 0, 0, 0x1480
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x14a4
    cro_patch 0x00009781, 2, 0, 0, 0, 0x14c8
    cro_patch 0x00009581, 2, 0, 0, 0, 0x14ec
    cro_patch 0x00009341, 2, 0, 0, 0, 0x165c
    cro_patch 0x00009301, 2, 0, 0, 0, 0x1688
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x16b0
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x16b4
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x1728
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x172c
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x1744
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x1730
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x1754
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x1870
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x18d4
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x1978
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x199c
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x19bc
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x19c4
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x19cc
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x19d4
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x19dc
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x19e4
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x1a1c
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x1a24
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x1a70
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x1a74
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x1b54
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x1bb4
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x1e38
    cro_patch 0x0000a841, 2, 0, 0, 0, 0x1e48
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x1f10
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x1fc4
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x1fc8
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x1fcc
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x1c0c
    cro_patch 0x0000b081, 2, 0, 0, 0, 0x204c
    cro_patch 0x0000b001, 2, 0, 0, 0, 0x2074
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x2094
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x20ec
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x1a78
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x2418
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x24a8
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x2544
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x2548
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x2554
    cro_patch 0x0000b301, 2, 0, 0, 0, 0x2558
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x255c
    cro_patch 0x0000b401, 2, 0, 0, 0, 0x2560
    cro_patch 0x0000b541, 2, 0, 0, 0, 0x2564
    cro_patch 0x0000b501, 2, 0, 0, 0, 0x2568
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x256c
    cro_patch 0x0000b781, 2, 0, 0, 0, 0x2570
    cro_patch 0x0000b741, 2, 0, 0, 0, 0x2580
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x2584
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x2588
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x258c
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x2590
    cro_patch 0x00009201, 2, 0, 0, 0, 0x2590
    cro_patch 0x000096c1, 2, 0, 0, 0, 0x2590
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x2590
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x2594
    cro_patch 0x00009241, 2, 0, 0, 0, 0x2594
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x2594
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x2598
    cro_patch 0x00009101, 2, 0, 0, 0, 0x2598
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x2598
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x25a0
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x25a8
    cro_patch 0x00009041, 2, 0, 0, 0, 0x25a8
    cro_patch 0x00009501, 2, 0, 0, 0, 0x25a8
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x25a8
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x25ac
    cro_patch 0x00009001, 2, 0, 0, 0, 0x25ac
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x25ac
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x25ac
    cro_patch 0x0000af41, 2, 0, 0, 0, 0x25b0
    cro_patch 0x0000af81, 2, 0, 0, 0, 0x25b4
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0x25b8
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x25bc
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x25c4
    cro_patch 0x0000af01, 2, 0, 0, 0, 0x25cc
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0x25d0
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x25d4
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x25d8
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x25e0
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x2604
    cro_patch 0x0000a541, 2, 0, 0, 0, 0x260c
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x2614
    cro_patch 0x0000a581, 2, 0, 0, 0, 0x261c
    cro_patch 0x0000a481, 2, 0, 0, 0, 0x2624
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x262c
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x2634
    cro_patch 0x00008841, 2, 0, 0, 0, 0x263c
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0x2644
    cro_patch 0x00009881, 2, 0, 0, 0, 0x264c
    cro_patch 0x00009901, 2, 0, 0, 0, 0x2670
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x2694
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x26b8
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x272c
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x2740
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x27a0
    cro_patch 0x00000101, 2, 1, 0, 0, 0x0
    cro_patch 0x00000781, 2, 1, 0, 0, 0x8
    cro_patch 0x00008401, 2, 1, 0, 0, 0x14
    cro_patch 0x00008641, 2, 1, 0, 0, 0x1c
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x28
    cro_patch 0x00000501, 2, 1, 0, 0, 0x28
    cro_patch 0x00000701, 2, 1, 0, 0, 0x28
    cro_patch 0x00008941, 2, 1, 0, 0, 0x28
    cro_patch 0x00008e01, 2, 1, 0, 0, 0x34
    cro_patch 0x000092c1, 2, 1, 0, 0, 0x40
    cro_patch 0x00009841, 2, 1, 0, 0, 0x40
    cro_patch 0x00009981, 2, 1, 0, 0, 0x60
    cro_patch 0x00009ec1, 2, 1, 0, 0, 0x60
    cro_patch 0x0000a081, 2, 1, 0, 0, 0x80
    cro_patch 0x0000a181, 2, 1, 0, 0, 0x8c
    cro_patch 0x0000a701, 2, 1, 0, 0, 0x98
    cro_patch 0x0000a801, 2, 1, 0, 0, 0xa0
    cro_patch 0x0000a901, 2, 1, 0, 0, 0xa8
    cro_patch 0x0000aa41, 2, 1, 0, 0, 0xb4
    cro_patch 0x0000ab01, 2, 1, 0, 0, 0xc0
    cro_patch 0x0000b1c1, 2, 1, 0, 0, 0xcc
    cro_patch 0x0000b2c1, 2, 1, 0, 0, 0xd4
    cro_patch 0x00000f41, 2, 1, 0, 0, 0xe0
    cro_patch 0x0000b3c1, 2, 1, 0, 0, 0xec
    cro_patch 0x0000b4c1, 2, 1, 0, 0, 0xf8
    cro_patch 0x0000b5c1, 2, 1, 0, 0, 0x104
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x110
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x110
    cro_patch 0x00001001, 2, 1, 0, 0, 0x110
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x118
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x120
    cro_patch 0x00000941, 2, 1, 0, 0, 0x128
    cro_patch 0x00000581, 2, 1, 0, 0, 0x130
    cro_patch 0x00000041, 2, 1, 0, 0, 0x138
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x15c
    cro_patch 0x00000181, 2, 1, 0, 0, 0x184
    cro_patch 0x00000201, 2, 1, 0, 0, 0x19e
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x1ea
    cro_patch 0x00000381, 2, 1, 0, 0, 0x241
    cro_patch 0x00000441, 2, 1, 0, 0, 0x298
    cro_patch 0x00000641, 2, 1, 0, 0, 0x2f0
    cro_patch 0x00000841, 2, 1, 0, 0, 0x34e
    cro_patch 0x00000901, 2, 1, 0, 0, 0x3a1
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x3f7
    cro_patch 0x00000a41, 2, 1, 0, 0, 0x44e
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x4a8
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x503
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x55f
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x5bf
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x620
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x65b
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x69f
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x6e5
    cro_patch 0x00001081, 2, 1, 0, 0, 0x730
    cro_patch 0x00001141, 2, 1, 0, 0, 0x751
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x77d
    cro_patch 0x00001241, 2, 1, 0, 0, 0x7ab
    cro_patch 0x000012c1, 2, 1, 0, 0, 0x7da
    cro_patch 0x00001341, 2, 1, 0, 0, 0x809
    cro_patch ((.Lloc_0004a0 - text_start) << 4), 2, 1, 0, 0, 0x844
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x844
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x844
    cro_patch ((.Lloc_000708 - text_start) << 4), 2, 1, 0, 0, 0x844
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x868
    cro_patch ((.Lloc_0023e8 - text_start) << 4), 2, 1, 0, 0, 0x898
    cro_patch ((.Lloc_000f94 - text_start) << 4), 2, 1, 0, 0, 0x8e4
    cro_patch ((.Lloc_000fcc - text_start) << 4), 2, 1, 0, 0, 0x8e4
    cro_patch ((.Lloc_000ff4 - text_start) << 4), 2, 1, 0, 0, 0x8e4
    cro_patch ((.Lloc_0017d0 - text_start) << 4), 2, 1, 0, 0, 0x930
    cro_patch ((.Lloc_001804 - text_start) << 4), 2, 1, 0, 0, 0x930
    cro_patch ((.Lloc_00182c - text_start) << 4), 2, 1, 0, 0, 0x930
    cro_patch ((.Lloc_0019ec - text_start) << 4), 2, 1, 0, 0, 0x99c
    cro_patch ((.Lloc_001a50 - text_start) << 4), 2, 1, 0, 0, 0x99c
    cro_patch ((.Lloc_001aa8 - text_start) << 4), 2, 1, 0, 0, 0x99c
    cro_patch ((.Lloc_00291c - text_start) << 4), 2, 1, 0, 0, 0x99c
    cro_patch ((.Lloc_002974 - text_start) << 4), 2, 1, 0, 0, 0x99c
    cro_patch ((.Lloc_001af4 - text_start) << 4), 2, 1, 0, 0, 0xa0c
    cro_patch ((.Lloc_001b18 - text_start) << 4), 2, 1, 0, 0, 0xa0c
    cro_patch ((.Lloc_001b38 - text_start) << 4), 2, 1, 0, 0, 0xa0c
    cro_patch ((.Lloc_001bec - text_start) << 4), 2, 1, 0, 0, 0xa1c
    cro_patch ((.Lloc_001ccc - text_start) << 4), 2, 1, 0, 0, 0xa74
    cro_patch ((.Lloc_001d30 - text_start) << 4), 2, 1, 0, 0, 0xa74
    cro_patch ((.Lloc_001d88 - text_start) << 4), 2, 1, 0, 0, 0xa74
    cro_patch ((.Lloc_001fb4 - text_start) << 4), 2, 1, 0, 0, 0xa84
    cro_patch ((.Lloc_00208c - text_start) << 4), 2, 1, 0, 0, 0xa84
    cro_patch ((.Lloc_002140 - text_start) << 4), 2, 1, 0, 0, 0xa94
    cro_patch ((.Lloc_001bd0 - text_start) << 4), 2, 1, 0, 0, 0xaa8
    cro_patch ((.Lloc_002594 - text_start) << 4), 2, 1, 0, 0, 0xab4
    cro_patch ((.Lloc_002624 - text_start) << 4), 2, 1, 0, 0, 0xab4
    cro_patch ((.Lloc_0026a8 - text_start) << 4), 2, 1, 0, 0, 0xab4
    cro_patch ((.Lloc_0026c0 - text_start) << 4), 2, 1, 0, 0, 0xb20
    cro_patch ((.Lloc_000fa0 - text_start) << 4), 2, 1, 0, 0, 0xb30
    cro_patch ((.Lloc_000f98 - text_start) << 4), 2, 1, 0, 0, 0xb40
    cro_patch ((.Lloc_0017d4 - text_start) << 4), 2, 1, 0, 0, 0xb40
    cro_patch ((.Lloc_000f9c - text_start) << 4), 2, 1, 0, 0, 0xb50
    cro_patch ((.Lloc_0017d8 - text_start) << 4), 2, 1, 0, 0, 0xb50
    cro_patch ((.Lloc_001cd0 - text_start) << 4), 2, 1, 0, 0, 0xb60
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x46e4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x4710
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xbb8
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xbb8

@ File offset 0xa380.
data:
internal_patches_end:
data_start:
    .fill 0x74, 1, 0x00

@ File offset 0xa3f4.
data_end:
    .fill 0xc0c, 1, 0xcc

cro_end:
