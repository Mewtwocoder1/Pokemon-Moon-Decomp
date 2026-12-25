#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xe3fdc98c, 0x10998061, 0x2ddb1c78, 0xf95187d4
    .word 0xc3960029, 0x88f7c3fa, 0x207e7075, 0xb891a3e2
    .word 0xe722d68c, 0xbf1ce738, 0x6c3898a8, 0x6f2feedf
    .word 0xd0f19b37, 0x64f6cd8a, 0xfe7187c7, 0xc7f80929
    .word 0xa4555fde, 0x0c333258, 0x97de85da, 0x4076fa00
    .word 0x015faeb2, 0x2824c70b, 0x885ccffc, 0xfdd24622
    .word 0x12ac5117, 0xb4150ee7, 0x77166cf7, 0xae29d35c
    .word 0x613b9755, 0xb2da2125, 0x5c8a82de, 0xb38a6cdb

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
    .word 0x007064, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x007078, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x007b68, 0x0  @ indexed_imports
    .word 0x007b68, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0099b0, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0099b0, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZNK3app4util7G2DUtil15GetPaneLocalPosEjj (VA 0x0048eed8 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3App4Tool10MapManager12MovePositionEff (VA 0x002c9b48 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK3app4tool13ButtonManager11IsButtonHitEjtt (VA 0x0048d7ac ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK5Field16ZoneDataAccessor14GetIslandIndexEv (VA 0x0049d660 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util7G2DUtil12GetPaneAlphaEjj (VA 0x0030f778 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK3app4util7G2DUtil8GetScaleEjjPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x0048efc0 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x003116d0 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3App4Tool10MapManager19IsMapTextureReplaceEv (VA 0x002c9e48 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3App4Tool10MapManager10SetVisibleEb (VA 0x002c910c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZNK5Field16ZoneDataAccessor13IsTownmapModeEv (VA 0x0049d624 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import __hardfp_atan2f (VA 0x004b58d4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import __hardfp_asinf (VA 0x004b579c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK5Field16ZoneDataAccessor25IsSubscreenOutsideMapModeEv (VA 0x0049dbc8 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionXEv (VA 0x0049dc04 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionZEv (VA 0x0049dc38 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK5Field16ZoneDataAccessor22GetTownmapBasisPosZoneEv (VA 0x0049db24 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZNK5Field9EventList20EventListDataManager21GetTargetIndexForMainEv (VA 0x0049efc0 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK5Field9EventList20EventListDataManager11GetMainListEj (VA 0x0049ef80 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZNK5Field9EventList13EventListData21GetDetailFieldCurrentEv (VA 0x0049ef64 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZNK5Field9EventList13EventListData15GetCurrentIndexEv (VA 0x0049ee54 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3App4Tool10MapManager12GetCenterPosEPfS2_ (VA 0x002c97ac ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3App4Tool10MapManager16CalcIconPositionEPfS2_ff (VA 0x002c9d40 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK3app4util7G2DUtil14GetPaneVisibleEjj (VA 0x0048ee78 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK3app4util7G2DUtil7GetSizeEjj (VA 0x0048efa4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3App4Tool10MapManager15GetMapDataIndexE16SubScreenMapType (VA 0x002c9bec ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3App4Tool10MapManager12ResetMapDataEjff (VA 0x002c91c8 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN5Field5World14InitializeWaitEv (VA 0x00395a98 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZNK5Field5World13IsHitZoneInfoERKN4gfl24math7Vector3Ei (VA 0x0049e290 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZNK3app4util7G2DUtil10GetHitPaneEjjttb (VA 0x004994f4 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3App4Tool10MapManager9TerminateEv (VA 0x002ca2dc ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN5Field5WorldD1Ev (VA 0x003960d0 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN5Field9EventList20EventListDataManager9TerminateEv (VA 0x00399f04 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN5Field9EventList20EventListDataManagerD1Ev (VA 0x00399f5c ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3App4Tool10MapManager4DrawEPN3app4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEhj (VA 0x002ca04c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN5Field5WorldC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00395fc4 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN5Field9EventList20EventListDataManagerC1EPN7GameSys11GameManagerEPN4gfl24heap11CtrHeapBaseEPNS5_2fs16AsyncFileManagerE (VA 0x00399f38 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN5Field9EventList20EventListDataManager10InitializeENS1_17EventListDataTypeE (VA 0x00399b4c ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN5Field9EventList20EventListDataManager14InitializeWaitEv (VA 0x00399c80 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3App4Tool10MapManagerC1EPN3app4util4HeapEPNS3_7G2DUtilEb (VA 0x002ca478 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3App4Tool10MapManager10InitializeEv (VA 0x002c8e60 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3App4Tool10MapManager6UpdateEv (VA 0x002ca2b0 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN5Field5World9TerminateEv (VA 0x00395e90 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN5Field5World10InitializeEtPN4gfl22fs16AsyncFileManagerE (VA 0x003958e4 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ File offset 0x510.
.Lloc_000510:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #982]
    cmp r0, #0
    beq .Lloc_0005a4
    cmp r0, #1
    mov r6, #0
    beq .Lloc_0005b8
    cmp r0, #2
    bne .Lloc_00059c
    mov r0, r4
    strb r6, [r4, #254]
    bl sub_00293c
    mov r5, #1
    mov r1, r5
    mov r0, r4
    bl sub_002800
    mov r1, r5
    mov r0, r4
    bl sub_00276c
    mov r0, r4
    bl sub_002654
    mov r0, r4
    bl sub_002520
    ldr r0, [r4, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #5
    blx r2
    mov r1, #1
    mov r0, r4
    bl import_veneer_000180
    strb r6, [r4, #981]
    strb r6, [r4, #982]

@ File offset 0x59c.
.Lloc_00059c:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5a4.
.Lloc_0005a4:
    mov r0, r4
    bl sub_0017e0
    nop {0}
    nop {0}
    b .Lloc_000684

@ File offset 0x5b8.
.Lloc_0005b8:
    add r6, r4, #256
    mov r7, r4
    ldrsh r0, [r6, #62]
    cmp r0, #2
    blt .Lloc_000698
    ldrsh r1, [r6, #60]
    mov r0, r7
    bl sub_002464
    str r0, [r4, #144]
    ldr r0, [r4, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #6
    blx r2
    ldrsb r1, [r4, #244]
    mov r0, r4
    bl sub_0020bc
    mov r0, r4
    nop {0}
    bl sub_002018
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_000684
    mov r0, r4
    bl import_veneer_000188
    mov r6, r0
    mov r1, #0
    bl import_veneer_000190
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, #460
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0001a0
    mov r1, r0
    ldr r2, .Lliteral_000720
    mov r3, sp
    mov r0, r5
    bl import_veneer_0001a8
    mov r1, r0
    ldr r2, .Lloc_000724
    ldr r0, [r4, #144]
    ldr r2, [r2, r0, lsl #2]
    mov r0, r6
    bl import_veneer_0001b0
    mov r0, sp
    nop {0}
    bl import_veneer_0001b8

@ File offset 0x684.
.Lloc_000684:
    ldrb r0, [r4, #982]
    add r0, r0, #1
    strb r0, [r4, #982]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x698.
.Lloc_000698:
    mov r0, r4
    bl import_veneer_000188
    ldr r9, .Lloc_000728
    mov r8, r0
    mov r4, #0

@ File offset 0x6ac.
.Lloc_0006ac:
    mov r2, #1
    add r0, r4, r4, lsl #3
    add r0, r0, r4, lsl #4
    mov r1, r8
    add r5, r9, r0, lsl #3
    mov r0, sp
    ldr r3, [r5, #192]
    bl import_veneer_0001c0
    ldrsh r0, [r6, #62]
    vldr s2, [r7, #320]
    vldr s0, [sp]
    rsb r0, r0, #2
    vmov s1, r0
    mov r3, sp
    mov r1, #1
    mov r0, r8
    vcvt.f32.s32 s1, s1
    vmla.f32 s0, s2, s1
    vstr s0, [sp]
    ldr r2, [r5, #192]
    bl import_veneer_0001c8
    add r4, r4, #1
    cmp r4, #5
    blt .Lloc_0006ac
    ldrh r0, [r6, #62]
    add r0, r0, #1
    strh r0, [r6, #62]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x720.
.Lliteral_000720:
    .word 0x000001d5

@ File offset 0x724.
.Lloc_000724:
    .fill 0x4, 1, 0x00

@ File offset 0x728.
.Lloc_000728:
    .fill 0x4, 1, 0x00

@ File offset 0x72c.
.type sub_00072c, %function
sub_00072c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    mov r7, r3
    vpush {d8-d11}
    sub sp, sp, #16
    mov r4, r0
    bl import_veneer_000188
    mov r8, r0
    mov r1, r0
    mov r3, #93
    mov r2, #1
    mov r0, sp
    bl import_veneer_0001c0
    ldrb r0, [r4, #244]
    vldr s3, [sp]
    vmov s2, r6
    cmp r0, #0
    vldrne s0, .Lliteral_000900
    vldreq s0, .Lliteral_000904
    cmp r7, #0
    vldrne s1, .Lliteral_000908
    vcvt.f32.s32 s2, s2
    vldr s18, .Lliteral_0008fc
    vmulne.f32 s0, s0, s1
    vmov s1, r5
    vmov.f32 s16, s18
    mov r0, r4
    vcvt.f32.s32 s1, s1
    vmov.f32 s17, s16
    vmla.f32 s3, s1, s0
    vstr s3, [sp]
    vldr s1, [sp, #4]
    vmla.f32 s1, s2, s0
    vstr s1, [sp, #4]
    bl import_veneer_000188
    mov r5, r0
    mov r1, #1
    bl import_veneer_000190
    mov r6, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, #93
    str r0, [sp, #12]
    mov r0, r6
    bl import_veneer_0001a0
    mov r1, r0
    add r3, sp, #12
    mov r2, #41
    mov r0, r6
    bl import_veneer_0001d0
    vldr s1, .Lliteral_00090c
    vldr s0, [r0, #60]
    vldr s2, [r0, #64]
    vldr s19, .Lliteral_000910
    vldr s20, .Lliteral_00091c
    vldr s21, .Lliteral_000914
    vmls.f32 s19, s2, s1
    vmls.f32 s20, s0, s1
    vldr s22, .Lliteral_000918
    add r0, sp, #12
    bl import_veneer_0001b8
    vldr s0, [sp]
    vcmpe.f32 s0, s22
    vmrs APSR_nzcv, fpscr
    vsubcc.f32 s16, s0, s22
    vstrcc s22, [sp]
    bcc .Lloc_000854
    vcmpe.f32 s0, s20
    vmrs APSR_nzcv, fpscr
    vsubgt.f32 s16, s0, s20
    vstrgt s20, [sp]

@ File offset 0x854.
.Lloc_000854:
    vmov.f32 s1, s21
    vldr s0, [sp, #4]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bcs .Lloc_000878
    vsub.f32 s17, s21, s0
    vmov.f32 s1, s21
    vstr s1, [sp, #4]
    b .Lloc_000888

@ File offset 0x878.
.Lloc_000878:
    vcmpe.f32 s0, s19
    vmrs APSR_nzcv, fpscr
    vsubgt.f32 s17, s19, s0
    vstrgt s19, [sp, #4]

@ File offset 0x888.
.Lloc_000888:
    mov r3, sp
    mov r2, #93
    mov r1, #1
    mov r0, r8
    bl import_veneer_0001c8
    vcmp.f32 s16, s18
    vmrs APSR_nzcv, fpscr
    vcmpeq.f32 s17, s18
    vmrseq APSR_nzcv, fpscr
    beq .Lloc_0008f0
    ldr r0, [r4, #216]
    vldr s2, .Lliteral_000920
    vldr s1, .Lliteral_000924
    vldr s3, .Lliteral_000928
    vmul.f32 s2, s17, s2
    vmul.f32 s4, s16, s1
    vldr s0, .Lliteral_00092c
    vmul.f32 s1, s2, s3
    vmul.f32 s0, s4, s0
    bl import_veneer_0001d8
    mov r0, r4
    nop {0}
    bl sub_002654
    mov r0, r4
    nop {0}
    bl sub_002520

@ File offset 0x8f0.
.Lloc_0008f0:
    add sp, sp, #16
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x8fc.
.Lliteral_0008fc:
    .fill 0x4, 1, 0x00

@ File offset 0x900.
.Lliteral_000900:
    .word 0x41000000

@ File offset 0x904.
.Lliteral_000904:
    .word 0x40800000

@ File offset 0x908.
.Lliteral_000908:
    .word 0x40000000

@ File offset 0x90c.
.Lliteral_00090c:
    .word 0x3f000000

@ File offset 0x910.
.Lliteral_000910:
    .word 0x42f00000

@ File offset 0x914.
.Lliteral_000914:
    .word 0xc2f00000

@ File offset 0x918.
.Lliteral_000918:
    .word 0xc3200000

@ File offset 0x91c.
.Lliteral_00091c:
    .word 0x43200000

@ File offset 0x920.
.Lliteral_000920:
    .word 0x46e5b000

@ File offset 0x924.
.Lliteral_000924:
    .word 0x4713a800

@ File offset 0x928.
.Lliteral_000928:
    .word 0x3a584a5a

@ File offset 0x92c.
.Lliteral_00092c:
    .word 0x3a287917

@ File offset 0x930.
.type sub_000930, %function
sub_000930:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x938.
.type sub_000938, %function
sub_000938:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    sub sp, sp, #12
    mov r8, r1
    ldrb r0, [r0, #132]
    mov r7, r2
    cmp r0, #2
    beq .Lloc_000a60
    mov r2, #0
    mov r1, #16
    mov r0, r8
    bl import_veneer_0001e0
    cmp r0, #0
    beq .Lloc_000a60
    mov r5, #1
    mov r0, r6
    bl import_veneer_000188
    mov r1, r0
    mov r3, #93
    mov r2, #1
    mov r0, sp
    bl import_veneer_0001c0
    vldmia sp, {s0-s1}
    vldr s2, .Lliteral_000ba4
    vldr s3, .Lliteral_000ba0
    vsub.f32 s1, s2, s1
    vadd.f32 s0, s0, s3
    vcvt.u32.f32 s1, s1
    vcvt.u32.f32 s0, s0
    vmov r0, s1
    vmov r1, s0
    uxth r8, r0
    uxth r7, r1
    mov r0, r6
    bl import_veneer_0001e8
    mov r9, r0
    mov r4, #4
    b .Lloc_0009d8

@ File offset 0x9d0.
.Lloc_0009d0:
    cmp r5, #0
    beq .Lloc_0009f0

@ File offset 0x9d8.
.Lloc_0009d8:
    mov r1, r4
    mov r0, r9
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000a50

@ File offset 0x9f0.
.Lloc_0009f0:
    mov r1, r4
    mov r0, r9
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_000a50
    mov r3, r8
    mov r2, r7
    mov r1, r4
    mov r0, r9
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_000a50
    cmp r4, #44
    beq .Lloc_000b94
    mov r0, r6
    bl import_veneer_0001e8
    mov r1, r4
    nop {0}
    bl import_veneer_000208
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa50.
.Lloc_000a50:
    add r4, r4, #1
    cmp r4, #44
    bcc .Lloc_0009d0
    b .Lloc_000b94

@ File offset 0xa60.
.Lloc_000a60:
    ldrb r0, [r6, #981]
    cmp r0, #0
    bne .Lloc_000ae4
    mov r2, #0
    mov r1, #256
    mov r0, r8
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_000aa8
    mov r0, r6
    bl import_veneer_0001e8
    mov r1, #2
    nop {0}
    bl import_veneer_000208
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xaa8.
.Lloc_000aa8:
    mov r2, #0
    mov r1, #512
    mov r0, r8
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_000ae4
    mov r0, r6
    bl import_veneer_0001e8
    mov r1, #3
    nop {0}
    bl import_veneer_000208
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xae4.
.Lloc_000ae4:
    mov r4, #0
    mov r5, r4
    mov r1, #4
    mov r0, r7
    bl import_veneer_000218
    cmp r0, #0
    movne r5, #1
    bne .Lloc_000b18
    mov r1, #8
    mov r0, r7
    bl import_veneer_000218
    cmp r0, #0
    mvnne r5, #0

@ File offset 0xb18.
.Lloc_000b18:
    mov r1, #1
    mov r0, r7
    bl import_veneer_000218
    cmp r0, #0
    mvnne r4, #0
    bne .Lloc_000b44
    mov r1, #2
    mov r0, r7
    bl import_veneer_000218
    cmp r0, #0
    movne r4, #1

@ File offset 0xb44.
.Lloc_000b44:
    orrs r0, r4, r5
    beq .Lloc_000b94
    mov r7, #0
    mov r2, r7
    mov r1, #64
    mov r0, r8
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_000b80
    ldrb r0, [r6, #132]
    cmp r0, #2
    ldrbeq r0, [r6, #244]
    cmpeq r0, #0
    movne r7, #1

@ File offset 0xb80.
.Lloc_000b80:
    mov r3, r7
    mov r2, r5
    mov r1, r4
    mov r0, r6
    bl sub_00072c

@ File offset 0xb94.
.Lloc_000b94:
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xba0.
.Lliteral_000ba0:
    .word 0x43200000

@ File offset 0xba4.
.Lliteral_000ba4:
    .word 0x42f00000

@ File offset 0xba8.
.type sub_000ba8, %function
sub_000ba8:
    push {r0, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #8
    ldr r0, [sp, #8]
    bl import_veneer_000188
    mov r1, #0
    bl import_veneer_000198
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #4]
    ldr r0, [sp, #8]
    ldr r0, [r0, #136]
    ldr r1, [r0, #4]
    mov r0, #1760
    bl import_veneer_000220
    ldr r7, .Lloc_000dec
    mov r6, r0
    ldr r0, [sp, #8]
    sub r8, r7, #32
    add r9, r8, #16
    mov sl, #4
    bl import_veneer_000188
    mov r4, r0
    mov r1, #0
    bl import_veneer_000190
    mov fp, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000198
    ldr r0, [r0]
    mov r4, #0
    str r0, [sp]

@ File offset 0xc24.
.Lloc_000c24:
    ldr r1, [r8, r4, lsl #2]
    mov r0, fp
    bl import_veneer_0001a0
    mov r1, r0
    add r0, r4, r4, lsl #2
    add r2, r7, r0, lsl #3
    add r5, r6, r0, lsl #3
    vldmia r2, {s0-s7}
    add r2, r2, #32
    add r3, r5, #32
    vstmia r5, {s0-s7}
    ldm r2, {r0, r2}
    str r1, [r5, #4]
    stm r3, {r0, r2}
    mov r3, sp
    ldr r2, [r9, r4, lsl #2]
    mov r0, fp
    bl import_veneer_000228
    add r5, r5, #8
    add r4, r4, #1
    stm r5, {r0, fp}
    cmp r4, sl
    bcc .Lloc_000c24
    mov r0, sp
    bl import_veneer_0001b8
    ldr r0, [sp, #8]
    add r1, r6, #160
    bl sub_0038dc
    ldr r0, [sp, #8]
    mov r3, #44
    mov r2, r6
    ldr r1, [r0, #136]
    bl import_veneer_000230
    mov r0, r6
    nop {0}
    bl import_veneer_000238
    ldr r0, [sp, #8]
    nop {0}
    bl import_veneer_0001e8
    mov r3, #0
    mov r5, r0
    mov r2, #32
    mov r1, r3
    bl import_veneer_000240
    ldr r0, [sp, #8]
    mov r3, #0
    ldrb r0, [r0, #132]
    cmp r0, #2
    beq .Lloc_000d04
    mov r2, #128
    mov r1, #1
    mov r0, r5
    bl import_veneer_000240
    nop {0}
    nop {0}
    b .Lloc_000d14

@ File offset 0xd04.
.Lloc_000d04:
    mov r2, #144
    mov r1, #1
    mov r0, r5
    bl import_veneer_000240

@ File offset 0xd14.
.Lloc_000d14:
    ldr r7, .Lloc_000df0
    ldr r6, .Lliteral_000df4
    mov r4, #0
    b .Lloc_000d2c

@ File offset 0xd24.
.Lloc_000d24:
    cmp r4, #4
    bcs .Lloc_000d48

@ File offset 0xd2c.
.Lloc_000d2c:
    ldr r2, [r7, r4, lsl #2]
    mov r1, r4
    mov r0, r5
    bl import_veneer_000248
    nop {0}
    nop {0}
    b .Lloc_000d58

@ File offset 0xd48.
.Lloc_000d48:
    mov r2, r6
    mov r1, r4
    mov r0, r5
    bl import_veneer_000248

@ File offset 0xd58.
.Lloc_000d58:
    add r4, r4, #1
    cmp r4, #44
    bcc .Lloc_000d24
    ldr r0, [sp, #8]
    ldrb r1, [r0, #244]
    cmp r1, #0
    ldrb r1, [r0, #132]
    moveq r4, #1
    movne r4, #0
    cmp r1, #2
    beq .Lloc_000dc0
    bl import_veneer_0001e8
    cmp r4, #0
    mov r5, r0
    beq .Lloc_000dcc
    mov r2, #1
    mov r1, #2
    bl import_veneer_000250
    mov r2, #1
    mov r1, #3
    mov r0, r5
    bl import_veneer_000250

@ File offset 0xdb0.
.Lloc_000db0:
    add r0, sp, #4
    bl import_veneer_0001b8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdc0.
.Lloc_000dc0:
    nop {0}
    bl import_veneer_0001e8
    mov r5, r0

@ File offset 0xdcc.
.Lloc_000dcc:
    mov r1, #2
    bl import_veneer_000258
    mov r1, #3
    mov r0, r5
    bl import_veneer_000258
    nop {0}
    nop {0}
    b .Lloc_000db0

@ File offset 0xdec.
.Lloc_000dec:
    .fill 0x4, 1, 0x00

@ File offset 0xdf0.
.Lloc_000df0:
    .fill 0x4, 1, 0x00

@ File offset 0xdf4.
.Lliteral_000df4:
    .word 0x00050006

@ File offset 0xdf8.
.type sub_000df8, %function
sub_000df8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldr r0, [r0, #156]
    ldrh r1, [r0, #2]
    ldr r0, [r4, #160]
    bl import_veneer_000260
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000268
    add r0, sp, #8
    bl import_veneer_000270
    sub r0, r0, #1
    vldr s0, .Lliteral_000f88
    str r0, [r4, #968]
    vstr s0, [r4, #972]
    mov r1, #0
    vstr s0, [r4, #976]
    cmp r0, #5
    strb r1, [r4, #980]
    bcc .Lloc_000e5c
    add r0, sp, #8
    bl import_veneer_000278
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xe5c.
.Lloc_000e5c:
    add r0, r4, #980
    vstr s0, [sp, #16]
    str r0, [sp]
    add r3, sp, #16
    add r2, r4, #976
    add r1, r4, #972
    add r0, sp, #8
    bl sub_001a58
    mov r0, r4
    nop {0}
    bl import_veneer_000188
    mov r8, r0
    mov r1, #1
    bl import_veneer_000190
    mov r7, r0
    mov r1, #0
    mov r0, r8
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, #344
    str r0, [sp, #4]
    mov r0, r7
    bl import_veneer_0001a0
    mov r6, r0
    mov r1, r0
    add r3, sp, #4
    mov r2, #30
    mov r0, r7
    bl import_veneer_0001d0
    mov r5, r0
    add r3, sp, #4
    mov r2, #28
    mov r1, r6
    mov r0, r7
    bl import_veneer_0001d0
    ldrb r2, [r4, #980]
    add r1, r4, #768
    mov r6, #1
    cmp r2, #0
    beq .Lloc_000f14
    vldr s2, [sp, #16]
    vstr s2, [r5, #48]
    ldrb r2, [r5, #68]
    and r2, r2, #239
    orr r2, r2, #16
    strb r2, [r5, #68]

@ File offset 0xf14.
.Lloc_000f14:
    ldrb r2, [r0, #68]
    ldrb r1, [r1, #212]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]
    ldr r0, [r4, #152]
    bl import_veneer_000280
    cmp r0, #0
    mov r3, #1
    str r6, [sp]
    beq .Lloc_000f6c
    mov r2, #111
    mov r1, #1
    mov r0, r8
    bl import_veneer_000288

@ File offset 0xf50.
.Lloc_000f50:
    add r0, sp, #4
    bl import_veneer_0001b8
    add r0, sp, #8
    nop {0}
    bl import_veneer_000278
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf6c.
.Lloc_000f6c:
    mov r2, #110
    mov r1, #1
    mov r0, r8
    bl import_veneer_000288
    nop {0}
    nop {0}
    b .Lloc_000f50

@ File offset 0xf88.
.Lliteral_000f88:
    .fill 0x4, 1, 0x00

@ File offset 0xf8c.
.type sub_000f8c, %function
sub_000f8c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r7, r0
    bl import_veneer_000188
    ldr sl, .Lliteral_001068
    ldr fp, .Lloc_00106c
    mov r8, #0
    mov r9, #4
    str r0, [sp]

@ File offset 0xfac.
.Lloc_000fac:
    add r0, r8, r8, lsl #3
    add r0, r0, r8, lsl #4
    mov r4, #0
    add r5, fp, r0, lsl #3

@ File offset 0xfbc.
.Lloc_000fbc:
    add r0, r4, r4, lsl #1
    add r6, r5, r0, lsl #2
    ldrh r2, [r6]
    cmp r2, sl
    beq .Lloc_00104c
    ldr r3, [r7, #204]
    mov r0, #0
    cmp r3, #0
    ldrhi r1, [r7, #200]
    bls .Lloc_00104c

@ File offset 0xfe4.
.Lloc_000fe4:
    add ip, r0, r0, lsl #1
    ldr ip, [r1, ip, lsl #2]
    cmp ip, r2
    bne .Lloc_001040
    add r0, r0, r0, lsl #1
    add r0, r9, r0, lsl #2
    ldr r1, [r1, r0]
    cmn r1, #1
    beq .Lloc_00104c
    uxth r1, r1
    ldr r0, [r7, #164]
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    bne .Lloc_00104c
    mov r3, #1
    ldr r2, [r6, #8]
    ldr r0, [sp]
    mov r1, r3
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_00104c

@ File offset 0x1040.
.Lloc_001040:
    add r0, r0, #1
    cmp r3, r0
    bhi .Lloc_000fe4

@ File offset 0x104c.
.Lloc_00104c:
    add r4, r4, #1
    cmp r4, #16
    bcc .Lloc_000fbc
    add r8, r8, #1
    cmp r8, #5
    bcc .Lloc_000fac
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1068.
.Lliteral_001068:
    .word 0x00000127

@ File offset 0x106c.
.Lloc_00106c:
    .fill 0x4, 1, 0x00

@ File offset 0x1070.
.type sub_001070, %function
sub_001070:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    movs r5, r2
    sub sp, sp, #92
    add r6, sp, #80
    ldr r0, .Lloc_0011fc
    add sl, sp, #40
    mov fp, #2
    add r2, r0, #1000
    ldm r2, {r2, r3}
    stm r6, {r1, r2, r3}
    add r2, r0, #1008
    add r6, r0, #1024
    ldm r2, {r2, r3, ip}
    ldm r6, {r6, r7, r8, r9}
    stm sl, {r2, r3, ip}
    add r2, sp, #56
    mov sl, #8
    stm r2, {r6, r7, r8, r9}
    mov r6, #0
    add r8, sp, #80
    ldr r0, [r0, #1044]
    str r1, [sp, #52]
    add r9, sp, #40
    mov r7, #1
    str r0, [sp, #76]
    str r1, [sp, #72]
    beq .Lloc_001180
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #48
    bl import_veneer_0002a0
    movs r3, r0
    beq .Lloc_00110c
    ldr r0, [r4, #136]
    mov r1, r5
    ldr r2, [r0, #8]
    mov r0, r3
    bl import_veneer_0002a8

@ File offset 0x110c.
.Lloc_00110c:
    str r0, [r4, #188]
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #40
    bl import_veneer_0002a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001138
    ldr r1, [r4, #136]
    ldr r1, [r1, #8]
    bl import_veneer_0002b0

@ File offset 0x1138.
.Lloc_001138:
    add r1, sp, #20
    str r0, [r4, #192]
    stm r1, {r0, r6}
    add r1, sp, #28
    mov r3, #3
    stm r1, {r6, sl}
    add r1, sp, #4
    ldr r0, [r4, #188]
    str r8, [sp]
    mov r2, #0
    str r0, [sp, #16]
    stm r1, {r7, r9, fp}
    mov r0, r4
    ldr r1, [r4, #136]
    bl import_veneer_0002b8
    nop {0}
    nop {0}
    b .Lloc_0011b4

@ File offset 0x1180.
.Lloc_001180:
    add r1, sp, #16
    mvn r0, #0
    stm r1, {r0, r6}
    add r0, sp, #24
    str r8, [sp]
    stm r0, {r6, sl}
    add r0, sp, #4
    mov r3, #3
    stm r0, {r7, r9, fp}
    mov r2, #0
    ldr r1, [r4, #136]
    mov r0, r4
    bl import_veneer_0002c0

@ File offset 0x11b4.
.Lloc_0011b4:
    ldr r1, [r4, #188]
    mov r0, r4
    cmp r1, #0
    bne .Lloc_0011d8
    bl import_veneer_000188
    mov r3, #0
    mov r2, #460
    mov r1, r3
    bl import_veneer_000298

@ File offset 0x11d8.
.Lloc_0011d8:
    mov r0, r4
    bl import_veneer_000188
    mov r3, #1
    mov r2, #0
    mov r1, r3
    str r7, [sp]
    bl import_veneer_000288
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x11fc.
.Lloc_0011fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1200.
.type sub_001200, %function
sub_001200:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #984]
    sub sp, sp, #24
    mov r6, #255
    cmp r0, #7
    mov r5, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0013e4

@ File offset 0x1224.
.Lloc_001224:
    .fill 0x4, 1, 0x00

@ File offset 0x1228.
.Lloc_001228:
    .fill 0x4, 1, 0x00

@ File offset 0x122c.
.Lloc_00122c:
    .fill 0x4, 1, 0x00

@ File offset 0x1230.
.Lloc_001230:
    .fill 0x4, 1, 0x00

@ File offset 0x1234.
.Lloc_001234:
    .fill 0x4, 1, 0x00

@ File offset 0x1238.
.Lloc_001238:
    .fill 0x4, 1, 0x00

@ File offset 0x123c.
.Lloc_00123c:
    .fill 0x4, 1, 0x00

@ File offset 0x1240.
.type sub_001240, %function
sub_001240:
    ldr r0, [r4, #136]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #234
    bl import_veneer_0002c8
    ldrb r0, [r4, #984]
    add r0, r0, #1
    strb r0, [r4, #984]

@ File offset 0x1264.
.type sub_001264, %function
sub_001264:
    mov r0, #234
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e4
    add r2, sp, #4
    ldr r0, [r4, #136]
    mov r1, #128
    stm r2, {r1, r6}
    mov r1, #1
    str r1, [sp]
    str r5, [sp, #12]
    str r5, [sp, #16]
    ldr r3, [r0, #8]
    add r2, r4, #184
    mov r1, #0
    mov r0, #234
    bl import_veneer_0002d8
    ldrb r0, [r4, #984]
    add r0, r0, #1
    strb r0, [r4, #984]

@ File offset 0x12b8.
.type sub_0012b8, %function
sub_0012b8:
    add r0, r4, #184
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e4
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #234
    bl import_veneer_0002e8
    ldrb r0, [r4, #984]
    add r0, r0, #1
    strb r0, [r4, #984]

@ File offset 0x12e8.
.type sub_0012e8, %function
sub_0012e8:
    mov r0, #234
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e4
    ldr r0, [r4, #136]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #241
    bl import_veneer_0002c8
    ldrb r0, [r4, #984]
    add r0, r0, #1
    strb r0, [r4, #984]

@ File offset 0x1320.
.type sub_001320, %function
sub_001320:
    mov r0, #241
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e4
    ldr r0, [r4, #136]
    add r1, r4, #204
    str r1, [sp, #16]
    add r1, sp, #4
    mov r2, #4
    str r5, [sp, #12]
    str r5, [sp]
    stm r1, {r2, r6}
    add r2, r4, #196
    ldr r3, [r0, #8]
    mov r1, #1
    mov r0, #241
    bl import_veneer_0002d8
    ldrb r0, [r4, #984]
    add r0, r0, #1
    strb r0, [r4, #984]

@ File offset 0x1374.
.type sub_001374, %function
sub_001374:
    add r0, r4, #196
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e4
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #241
    bl import_veneer_0002e8
    ldrb r0, [r4, #984]
    add r0, r0, #1
    strb r0, [r4, #984]

@ File offset 0x13a4.
.type sub_0013a4, %function
sub_0013a4:
    mov r0, #241
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0013e4
    ldr r0, [r4, #204]
    ldr r2, .Lliteral_0013f0
    ldr r1, [r4, #196]
    strb r5, [r4, #984]
    umull r2, r0, r2, r0
    str r1, [r4, #200]!
    lsr r0, r0, #3
    str r0, [r4, #4]
    add sp, sp, #24
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x13e4.
.Lloc_0013e4:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x13f0.
.Lliteral_0013f0:
    .word 0xaaaaaaab

@ File offset 0x13f4.
.type sub_0013f4, %function
sub_0013f4:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x13fc.
.type sub_0013fc, %function
sub_0013fc:
    push {r4, r5, r6, lr}
    sub sp, sp, #8
    mov r6, r1
    mov r5, r2
    mov r4, r0
    bl import_veneer_0001e8
    bl import_veneer_0002f8
    cmp r0, #0
    beq .Lloc_00142c

@ File offset 0x1420.
.Lloc_001420:
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x142c.
.Lloc_00142c:
    cmp r5, #0
    moveq r0, #0
    strbeq r0, [r4, #255]
    beq .Lloc_001420
    add r2, sp, #4
    mov r1, sp
    mov r0, r6
    bl import_veneer_000300
    ldrh r0, [sp]
    ldrh r1, [sp, #4]
    vldr s3, .Lliteral_001550
    vmov s0, r0
    vmov s1, r1
    vldr s2, .Lliteral_001554
    mov r0, r4
    vcvt.f32.u32 s0, s0
    vcvt.f32.u32 s1, s1
    vsub.f32 s0, s0, s3
    vsub.f32 s1, s2, s1
    bl sub_0041e4
    ldrb r0, [r4, #244]
    cmp r0, #0
    beq .Lloc_001544
    ldrb r0, [r4, #255]
    add r5, r4, #256
    cmp r0, #0
    beq .Lloc_00152c
    ldrh r1, [sp]
    ldrh r0, [r5]
    ldrh r2, [sp, #4]
    ldrh r3, [r5, #2]
    vmov s1, r0
    vmov s2, r1
    vmov s0, r2
    vmov s3, r3
    vldr s5, .Lliteral_00155c
    ldr r0, [r4, #216]
    vcvt.f32.u32 s1, s1
    vcvt.f32.u32 s4, s2
    vcvt.f32.u32 s2, s0
    vcvt.f32.u32 s3, s3
    vsub.f32 s0, s1, s4
    vldr s4, .Lliteral_001560
    vsub.f32 s1, s3, s2
    vldr s3, .Lliteral_001558
    vldr s2, .Lliteral_001564
    vmul.f32 s0, s0, s5
    vmul.f32 s1, s1, s3
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s1, s4
    bl import_veneer_0001d8
    mov r6, #1
    mov r1, r6
    mov r0, r4
    bl sub_002800
    mov r1, r6
    mov r0, r4
    bl sub_00276c
    mov r0, r4
    nop {0}
    bl sub_002654
    mov r0, r4
    nop {0}
    bl sub_002520

@ File offset 0x152c.
.Lloc_00152c:
    mov r0, #1
    strb r0, [r4, #255]
    ldrh r0, [sp]
    strh r0, [r5]
    ldrh r0, [sp, #4]
    strh r0, [r5, #2]

@ File offset 0x1544.
.Lloc_001544:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1550.
.Lliteral_001550:
    .word 0x43200000

@ File offset 0x1554.
.Lliteral_001554:
    .word 0x42f00000

@ File offset 0x1558.
.Lliteral_001558:
    .word 0x46e5b000

@ File offset 0x155c.
.Lliteral_00155c:
    .word 0x4713a800

@ File offset 0x1560.
.Lliteral_001560:
    .word 0x3a584a5a

@ File offset 0x1564.
.Lliteral_001564:
    .word 0x3a287917

@ File offset 0x1568.
.Lloc_001568:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #12
    bl import_veneer_000188
    ldr r7, .Lliteral_001728
    mov r6, r0
    mov r1, #1
    mov r2, r7
    bl import_veneer_000308
    mov r5, r0
    mov r3, sp
    mov r2, r7
    mov r1, #1
    mov r0, r6
    bl import_veneer_000310
    ldrb r0, [r4, #244]
    vldr s16, .Lliteral_00172c
    cmp r0, #0
    beq .Lloc_001650
    ldr r0, [r4, #248]
    vldr s1, .Lliteral_001730
    add r0, r0, #1
    cmp r0, #4
    str r0, [r4, #248]
    beq .Lloc_0016f8
    vldr s0, [sp]
    add r5, r5, #63
    vsub.f32 s0, s0, s16
    vmov r0, s0
    vstr s0, [sp]
    cmp r0, #1065353216
    vmovle.f32 s0, s1
    cmp r5, #255
    movgt r5, #255
    mov r0, r4
    vstr s0, [sp]
    vstr s0, [sp, #4]
    bl sub_001ebc
    ldr r0, [r4, #248]
    add r0, r4, r0, lsl #2
    vldr s1, [r0, #296]
    vldr s0, [r0, #280]
    mov r0, r4
    bl sub_001e70

@ File offset 0x161c.
.Lloc_00161c:
    and r3, r5, #255
    mov r2, r7
    mov r1, #1
    mov r0, r6
    bl import_veneer_000318
    mov r3, sp
    mov r2, r7
    mov r1, #1
    mov r0, r6
    bl import_veneer_000320

@ File offset 0x1644.
.Lloc_001644:
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1650.
.Lloc_001650:
    ldr r0, [r4, #216]
    bl import_veneer_000328
    cmp r0, #0
    nop {0}
    beq .Lloc_001644
    ldr r0, [r4, #248]
    vldr s1, .Lliteral_001734
    add r0, r0, #1
    cmp r0, #4
    str r0, [r4, #248]
    beq .Lloc_0016d8
    vldr s0, [sp]
    ldr r1, .Lliteral_001738
    vadd.f32 s0, s0, s16
    vmov r0, s0
    vstr s0, [sp]
    cmp r0, r1
    vmovgt.f32 s0, s1
    cmp r5, #63
    subge r5, r5, #63
    movlt r5, #0
    mov r0, r4
    vstr s0, [sp]
    vstr s0, [sp, #4]
    bl sub_001ebc
    ldr r0, [r4, #248]
    add r0, r4, r0, lsl #2
    vldr s1, [r0, #300]
    vldr s0, [r0, #284]
    mov r0, r4
    bl sub_001e70
    nop {0}
    nop {0}
    b .Lloc_00161c

@ File offset 0x16d8.
.Lloc_0016d8:
    vstr s1, [sp]
    mov r5, #0
    vstr s1, [sp, #4]
    mov r0, r4
    bl sub_002b30
    nop {0}
    nop {0}
    b .Lloc_00161c

@ File offset 0x16f8.
.Lloc_0016f8:
    vstr s1, [sp]
    vstr s1, [sp, #4]
    ldr r0, [r4, #216]
    mov r5, #255
    mov r1, #0
    bl import_veneer_000330
    mov r0, r4
    nop {0}
    bl sub_002b30
    nop {0}
    nop {0}
    b .Lloc_00161c

@ File offset 0x1728.
.Lliteral_001728:
    .word 0x00000163

@ File offset 0x172c.
.Lliteral_00172c:
    .word 0x3f400000

@ File offset 0x1730.
.Lliteral_001730:
    .word 0x3f800000

@ File offset 0x1734.
.Lliteral_001734:
    .word 0x40800000

@ File offset 0x1738.
.Lliteral_001738:
    .word 0x40800000

@ File offset 0x173c.
.type sub_00173c, %function
sub_00173c:
    push {r4, r5, r6, r7}
    cmp r2, #40
    bls .Lloc_001760
    mov r3, #0
    pop {r4, r5, r6, r7}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000338

@ File offset 0x1760.
.Lloc_001760:
    mov ip, #0
    mov r3, ip
    mov r4, #12

@ File offset 0x176c.
.Lloc_00176c:
    add r6, r0, ip, lsl #4
    add ip, ip, #1
    add r3, r3, #2
    add r5, r0, ip, lsl #4
    strb r4, [r6, #324]
    cmp r3, #40
    add ip, ip, #1
    strb r4, [r5, #324]
    bcc .Lloc_00176c
    cmp r2, #0
    beq .Lloc_0017d8
    mov r4, #0
    add r3, r1, #4
    add ip, r1, #8
    add r5, r1, #12

@ File offset 0x17a8.
.Lloc_0017a8:
    ldrb r7, [r1], #16
    add r6, r0, r4, lsl #4
    subs r2, r2, #1
    strb r7, [r6, #324]
    ldr r7, [r3], #16
    add r4, r4, #1
    str r7, [r6, #328]
    ldr r7, [ip], #16
    str r7, [r6, #332]
    ldr r7, [r5], #16
    str r7, [r6, #336]
    bne .Lloc_0017a8

@ File offset 0x17d8.
.Lloc_0017d8:
    pop {r4, r5, r6, r7}
    bx lr

@ File offset 0x17e0.
.type sub_0017e0, %function
sub_0017e0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    add r6, r0, #256
    mov r5, r0
    vldr s1, .Lliteral_0019f4
    vpush {d8}
    sub sp, sp, #20
    ldrsh r0, [r6, #60]
    add r0, r0, r0, lsl #2
    lsl r0, r0, #6
    vmov s0, r0
    mov r0, r5
    vcvt.f32.s32 s0, s0
    vdiv.f32 s2, s0, s1
    vstr s2, [r5, #320]
    bl import_veneer_000188
    vldr s0, .Lliteral_0019f8
    str r0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    ldrsh r3, [r6, #60]
    ldr sl, .Lloc_0019fc
    mov r8, #0
    vldr s16, .Lliteral_001a00
    cmp r3, #0
    mov fp, #1
    sub r9, sl, #1000
    mov r4, r8
    ble .Lloc_00191c

@ File offset 0x1854.
.Lloc_001854:
    ldr r0, [r5, #144]
    cmp r0, #3
    moveq r1, r8
    beq .Lloc_0018ac
    cmp r0, #4
    moveq r1, fp
    beq .Lloc_0018ac
    cmp r0, #0
    moveq r1, #2
    beq .Lloc_0018ac
    cmp r0, #1
    moveq r1, #3
    beq .Lloc_0018ac
    cmp r0, #2
    moveq r1, #4
    beq .Lloc_0018ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000338
    mov r1, #0

@ File offset 0x18ac.
.Lloc_0018ac:
    add r0, r1, r4
    cmp r0, #0
    addlt r0, r0, #5
    blt .Lloc_0018c4
    cmp r0, #5
    subge r0, r0, #5

@ File offset 0x18c4.
.Lloc_0018c4:
    add r3, sp, #4
    ldr r0, [sl, r0, lsl #2]
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    mov r1, #1
    add r7, r9, r0, lsl #3
    ldr r0, [sp]
    ldr r2, [r7, #192]
    bl import_veneer_0001c8
    mov r3, #1
    ldr r2, [r7, #192]
    ldr r0, [sp]
    mov r1, r3
    bl import_veneer_000298
    vldr s0, [sp, #4]
    add r4, r4, #1
    vadd.f32 s0, s0, s16
    vstr s0, [sp, #4]
    ldrsh r0, [r6, #60]
    cmp r0, r4
    bge .Lloc_001854
    b .Lloc_0019e0

@ File offset 0x191c.
.Lloc_00191c:
    ldr r0, [r5, #144]
    cmp r0, #3
    moveq r1, r8
    beq .Lloc_001974
    cmp r0, #4
    moveq r1, fp
    beq .Lloc_001974
    cmp r0, #0
    moveq r1, #2
    beq .Lloc_001974
    cmp r0, #1
    moveq r1, #3
    beq .Lloc_001974
    cmp r0, #2
    moveq r1, #4
    beq .Lloc_001974
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000338
    mov r1, #0

@ File offset 0x1974.
.Lloc_001974:
    add r0, r1, r4
    cmp r0, #0
    addlt r0, r0, #5
    blt .Lloc_00198c
    cmp r0, #5
    subge r0, r0, #5

@ File offset 0x198c.
.Lloc_00198c:
    add r3, sp, #4
    ldr r0, [sl, r0, lsl #2]
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    mov r1, #1
    add r7, r9, r0, lsl #3
    ldr r0, [sp]
    ldr r2, [r7, #192]
    bl import_veneer_0001c8
    mov r3, #1
    ldr r2, [r7, #192]
    ldr r0, [sp]
    mov r1, r3
    bl import_veneer_000298
    vldr s0, [sp, #4]
    sub r4, r4, #1
    vsub.f32 s0, s0, s16
    vstr s0, [sp, #4]
    ldrsh r0, [r6, #60]
    cmp r0, r4
    ble .Lloc_00191c

@ File offset 0x19e0.
.Lloc_0019e0:
    strh r8, [r6, #62]
    strb fp, [r5, #254]
    add sp, sp, #20
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x19f4.
.Lliteral_0019f4:
    .word 0xc0400000

@ File offset 0x19f8.
.Lliteral_0019f8:
    .fill 0x4, 1, 0x00

@ File offset 0x19fc.
.Lloc_0019fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1a00.
.Lliteral_001a00:
    .word 0x43a00000

@ File offset 0x1a04.
.type sub_001a04, %function
sub_001a04:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_set_event_receiver, 8
#else
    str r1, [r0, #180]
    bx lr
#endif

@ File offset 0x1a0c.
.type sub_001a0c, %function
sub_001a0c:
    ldr ip, [sp]
    add r0, r0, #200
    stm r0, {r1, r2, r3, ip}
    bx lr

@ File offset 0x1a1c.
.type sub_001a1c, %function
sub_001a1c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #200]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001a3c
    bl import_veneer_000340
    str r5, [r4, #200]

@ File offset 0x1a3c.
.Lloc_001a3c:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_001a50
    bl import_veneer_000340
    str r5, [r4, #184]

@ File offset 0x1a50.
.Lloc_001a50:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1a58.
.type sub_001a58, %function
sub_001a58:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    mov r7, r2
    mov sl, r0
    mov r5, r3
    vpush {d8-d11}
    sub sp, sp, #8
    ldr r8, [sp, #72]
    bl import_veneer_000348
    ldr r0, [r0, #36]
    ldr r1, [r0, #264]
    ldr r9, [r0, #84]
    cmp r1, #0
    addne r4, r0, #5120
    addeq r4, r0, #96
    addne r4, r4, #24
    mov r0, sl
    bl import_veneer_000350
    vldr s21, .Lliteral_001c40
    cmp r0, #0
    beq .Lloc_001b8c
    ldr r1, [r4, #4]
    ldr r0, [r4, #12]
    mov r2, #1
    str r1, [r6]
    str r0, [r7]
    strb r2, [r8]
    vldr s20, [r4, #28]
    add r0, r4, #20
    vldr s18, [r4, #16]
    vmul.f32 s19, s20, s20
    vmov.f32 s0, s20
    vldmia r0, {s16-s17}
    vldr s22, .Lliteral_001c44
    vmla.f32 s0, s18, s16
    vmov.f32 s1, s19
    vmla.f32 s1, s18, s18
    vadd.f32 s0, s0, s17
    vmls.f32 s1, s16, s16
    vmul.f32 s0, s0, s22
    vmls.f32 s1, s17, s17
    bl import_veneer_000358
    vmls.f32 s19, s18, s18
    vmul.f32 s0, s16, s17
    vmls.f32 s19, s16, s16
    vmla.f32 s0, s20, s18
    vmla.f32 s19, s17, s17
    vmul.f32 s0, s0, s22
    vmov.f32 s1, s19
    bl import_veneer_000358
    vmov.f32 s19, s0
    vmul.f32 s0, s18, s17
    vldr s1, .Lliteral_001c48
    vmls.f32 s0, s20, s16
    vmul.f32 s0, s0, s1
    bl import_veneer_000360
    vldr s2, .Lliteral_001c4c
    vldr s1, .Lliteral_001c50
    vcmp.f32 s19, s21
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s0, s1
    vmrs APSR_nzcv, fpscr
    vstr s1, [r5]
    vaddeq.f32 s0, s1, s2
    beq .Lloc_001b7c
    ldr r1, .Lliteral_001c58
    vldr s2, .Lliteral_001c54
    vsub.f32 s0, s2, s1
    vmov r0, s0
    vstr s0, [r5]
    cmp r1, r0
    vsuble.f32 s0, s0, s2
    bgt .Lloc_001b80

@ File offset 0x1b7c.
.Lloc_001b7c:
    vstr s0, [r5]

@ File offset 0x1b80.
.Lloc_001b80:
    add sp, sp, #8
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1b8c.
.Lloc_001b8c:
    mov r0, sl
    bl import_veneer_000368
    cmp r0, #0
    mov r0, sl
    beq .Lloc_001bc8
    bl import_veneer_000370
    vmov s0, r0
    mov r0, sl
    vcvt.f32.s32 s0, s0
    vstr s0, [r6]
    bl import_veneer_000378
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vstr s0, [r7]
    b .Lloc_001c28

@ File offset 0x1bc8.
.Lloc_001bc8:
    nop {0}
    bl import_veneer_000380
    sub r1, r0, #65280
    subs r1, r1, #255
    moveq r0, #0
    mov r1, r0
    mov r0, r9
    bl import_veneer_000260
    mov r1, r0
    mov r0, sp
    bl import_veneer_000268
    mov r0, sp
    nop {0}
    bl import_veneer_000370
    vmov s0, r0
    mov r0, sp
    vcvt.f32.s32 s0, s0
    vstr s0, [r6]
    bl import_veneer_000378
    vmov s0, r0
    mov r0, sp
    vcvt.f32.s32 s0, s0
    vstr s0, [r7]
    bl import_veneer_000278

@ File offset 0x1c28.
.Lloc_001c28:
    mov r0, #0
    vstr s21, [r5]
    strb r0, [r8]
    add sp, sp, #8
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1c40.
.Lliteral_001c40:
    .fill 0x4, 1, 0x00

@ File offset 0x1c44.
.Lliteral_001c44:
    .word 0x40000000

@ File offset 0x1c48.
.Lliteral_001c48:
    .word 0xc0000000

@ File offset 0x1c4c.
.Lliteral_001c4c:
    .word 0x43340000

@ File offset 0x1c50.
.Lliteral_001c50:
    .word 0x3ea2f983

@ File offset 0x1c54.
.Lliteral_001c54:
    .word 0x43b40000

@ File offset 0x1c58.
.Lliteral_001c58:
    .word 0x43b40000

@ File offset 0x1c5c.
.type sub_001c5c, %function
sub_001c5c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r6, r1
    mov r7, r2
    ldr r0, [r0, #144]
    cmp r0, r6
    beq .Lloc_001e6c
    cmp r6, #3
    mov r8, #0
    mov sl, #1
    mov fp, #3
    mov r9, #2
    moveq r4, r8
    beq .Lloc_001cdc
    cmp r6, #4
    moveq r4, sl
    beq .Lloc_001cdc
    cmp r6, #0
    moveq r4, r9
    beq .Lloc_001cdc
    cmp r6, #1
    moveq r4, fp
    beq .Lloc_001cdc
    cmp r6, #2
    moveq r4, #4
    beq .Lloc_001cdc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000338
    mov r4, #0

@ File offset 0x1cdc.
.Lloc_001cdc:
    ldr r0, [r5, #144]
    cmp r0, #3
    moveq sl, r8
    cmpne r0, #4
    beq .Lloc_001d2c
    cmp r0, #0
    moveq sl, r9
    beq .Lloc_001d2c
    cmp r0, #1
    moveq sl, fp
    beq .Lloc_001d2c
    cmp r0, #2
    moveq sl, #4
    beq .Lloc_001d2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000338
    mov sl, #0

@ File offset 0x1d2c.
.Lloc_001d2c:
    mov r1, #5
    cmp r7, #2
    mov r0, r1
    beq .Lloc_001dac
    cmp sl, r4
    moveq r1, #0
    beq .Lloc_001da4
    sub r2, sl, #1
    cmp r2, #0
    movlt r2, #4
    cmp r2, r4
    moveq r1, #1
    beq .Lloc_001da4
    sub r2, r2, #1
    cmp r2, #0
    movlt r2, #4
    cmp r2, r4
    moveq r1, #2
    beq .Lloc_001da4
    sub r2, r2, #1
    cmp r2, #0
    movlt r2, #4
    cmp r2, r4
    moveq r1, #3
    beq .Lloc_001da4
    sub r2, r2, #1
    cmp r2, #0
    movlt r2, #4
    cmp r2, r4
    moveq r1, #4

@ File offset 0x1da4.
.Lloc_001da4:
    cmp r7, #1
    beq .Lloc_001e14

@ File offset 0x1dac.
.Lloc_001dac:
    cmp sl, r4
    moveq r0, #0
    beq .Lloc_001e14
    add r2, sl, #1
    cmp r2, #5
    movge r2, #0
    cmp r2, r4
    moveq r0, #1
    beq .Lloc_001e14
    add r2, r2, #1
    cmp r2, #5
    movge r2, #0
    cmp r2, r4
    moveq r0, #2
    beq .Lloc_001e14
    add r2, r2, #1
    cmp r2, #5
    movge r2, #0
    cmp r2, r4
    moveq r0, #3
    beq .Lloc_001e14
    add r2, r2, #1
    cmp r2, #5
    movge r2, #0
    cmp r2, r4
    moveq r0, #4

@ File offset 0x1e14.
.Lloc_001e14:
    cmp r1, r0
    add r2, r5, #256
    rsblt r0, r1, #0
    strh r0, [r2, #60]
    mov r1, #0
    mov r0, r5
    str r6, [r5, #240]
    bl import_veneer_000180
    mov r4, #0
    mov r1, r4
    mov r0, r5
    bl sub_002800
    mov r1, r4
    mov r0, r5
    bl sub_00276c
    ldr r0, [r5, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #4
    blx r2
    strb r9, [r5, #981]
    strb r8, [r5, #982]

@ File offset 0x1e6c.
.Lloc_001e6c:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x1e70.
.type sub_001e70, %function
sub_001e70:
    push {r4, lr}
    sub sp, sp, #16
    vldr s2, .Lliteral_001eb4
    mov r4, r0
    vstmia sp, {s0-s2}
    bl import_veneer_000188
    ldr r1, [r4, #144]
    mov r3, sp
    add r2, r1, r1, lsl #3
    add r1, r2, r1, lsl #4
    ldr r2, .Lloc_001eb8
    add r1, r2, r1, lsl #3
    ldr r2, [r1, #192]
    mov r1, #1
    bl import_veneer_0001c8
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x1eb4.
.Lliteral_001eb4:
    .fill 0x4, 1, 0x00

@ File offset 0x1eb8.
.Lloc_001eb8:
    .fill 0x4, 1, 0x00

@ File offset 0x1ebc.
.type sub_001ebc, %function
sub_001ebc:
    push {r4, r5, r6, lr}
    mov r4, r0
    vpush {d8-d9}
    sub sp, sp, #16
    bl import_veneer_000188
    mov r5, r0
    mov r1, r0
    mov r3, #93
    mov r2, #1
    mov r0, sp
    bl import_veneer_0001c0
    vldr s1, [r4, #268]
    vldr s0, [sp]
    mov r0, r4
    vadd.f32 s0, s0, s1
    vstr s0, [sp]
    vldr s1, [r4, #272]
    vldr s0, [sp, #4]
    vadd.f32 s0, s0, s1
    vstr s0, [sp, #4]
    bl import_veneer_000188
    mov r4, r0
    mov r1, #1
    bl import_veneer_000190
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, #93
    str r0, [sp, #12]
    mov r0, r6
    bl import_veneer_0001a0
    mov r1, r0
    add r3, sp, #12
    mov r2, #41
    mov r0, r6
    bl import_veneer_0001d0
    vldr s1, .Lliteral_001fe8
    vldr s0, [r0, #60]
    vldr s2, [r0, #64]
    vldr s19, .Lliteral_001fec
    vldr s18, .Lliteral_001ff0
    vldr s16, .Lliteral_001ff4
    vmls.f32 s19, s0, s1
    vmls.f32 s18, s2, s1
    vldr s17, .Lliteral_001ff8
    add r0, sp, #12
    bl import_veneer_0001b8
    vldr s0, [sp]
    vcmpe.f32 s0, s19
    vmrs APSR_nzcv, fpscr
    vstrgt s19, [sp]
    bgt .Lloc_001fa4
    vcmpe.f32 s0, s17
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s17, s0
    vstr s17, [sp]

@ File offset 0x1fa4.
.Lloc_001fa4:
    vldr s0, [sp, #4]
    vcmpe.f32 s0, s18
    vmrs APSR_nzcv, fpscr
    vstrgt s18, [sp, #4]
    bgt .Lloc_001fc8
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s16, s0
    vstr s16, [sp, #4]

@ File offset 0x1fc8.
.Lloc_001fc8:
    mov r3, sp
    mov r2, #93
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c8
    add sp, sp, #16
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0x1fe8.
.Lliteral_001fe8:
    .word 0x3f000000

@ File offset 0x1fec.
.Lliteral_001fec:
    .word 0x43200000

@ File offset 0x1ff0.
.Lliteral_001ff0:
    .word 0x42f00000

@ File offset 0x1ff4.
.Lliteral_001ff4:
    .word 0xc2f00000

@ File offset 0x1ff8.
.Lliteral_001ff8:
    .word 0xc3200000

@ File offset 0x1ffc.
.type sub_001ffc, %function
sub_001ffc:
    push {r4, lr}
    mov r4, r0
    mov r1, #0
    bl sub_00276c
    mov r0, r4
    pop {r4, lr}
    mov r0, r0

@ File offset 0x2018.
.type sub_002018, %function
sub_002018:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r8, r0
    bl import_veneer_000188
    mov r9, r0
    mov r0, r8
    bl import_veneer_0001e8
    ldr fp, .Lloc_0020b8
    mov r7, #0
    mov sl, #1

@ File offset 0x203c.
.Lloc_00203c:
    add r0, r7, r7, lsl #1
    add r0, r0, r7, lsl #4
    mov r4, #0
    add r6, r8, r7, lsl #4
    add r5, fp, r0, lsl #2

@ File offset 0x2050.
.Lloc_002050:
    ldrb r0, [r6, #324]
    cmp r0, r4
    bne .Lloc_002084
    add r0, r5, r4, lsl #2
    str sl, [sp]
    ldr r2, [r0, #4]
    mov r3, #1
    mov r1, r3
    mov r0, r9
    bl import_veneer_000288
    nop {0}
    nop {0}
    b .Lloc_00209c

@ File offset 0x2084.
.Lloc_002084:
    add r0, r5, r4, lsl #2
    mov r3, #0
    ldr r2, [r0, #4]
    mov r1, #1
    mov r0, r9
    bl import_veneer_000390

@ File offset 0x209c.
.Lloc_00209c:
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_002050
    add r7, r7, #1
    cmp r7, #40
    bcc .Lloc_00203c
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x20b8.
.Lloc_0020b8:
    .fill 0x4, 1, 0x00

@ File offset 0x20bc.
.type sub_0020bc, %function
sub_0020bc:
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    ldr r0, [r0, #208]
    cmp r0, #0
    ldrne r0, [r4, #212]
    cmpne r0, #0
    beq .Lloc_00245c
    mov r1, #0
    mov r0, r1
    mov r9, #12

@ File offset 0x20e4.
.Lloc_0020e4:
    add r3, r4, r1, lsl #4
    add r1, r1, #1
    add r0, r0, #2
    add r2, r4, r1, lsl #4
    strb r9, [r3, #324]
    cmp r0, #40
    add r1, r1, #1
    strb r9, [r2, #324]
    bcc .Lloc_0020e4
    ldr r0, [r4, #212]
    mov r7, #0
    mov sl, #20
    cmp r0, #0
    mov r5, r7
    movhi fp, #8
    bls .Lloc_00226c

@ File offset 0x2124.
.Lloc_002124:
    ldr r0, [r4, #208]
    add r2, r5, r5, lsl #1
    add r6, r2, r5, lsl #3
    ldr r1, [r4, #144]
    ldr r2, [r0, r6, lsl #2]
    cmp r2, r1
    bne .Lloc_00225c
    add r8, fp, r6, lsl #2
    ldr r1, [r0, r8]
    cmp r1, #3
    beq .Lloc_00225c
    add r1, sl, r6, lsl #2
    ldr r0, [r0, r1]
    cmn r0, #1
    beq .Lloc_00217c
    ldr r2, [r4, #164]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_00225c

@ File offset 0x217c.
.Lloc_00217c:
    ldr r1, [r4, #208]
    mov r0, #28
    add r0, r0, r6, lsl #2
    ldr r0, [r1, r0]
    cmn r0, #1
    beq .Lloc_0021b0
    ldr r2, [r4, #164]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_00225c

@ File offset 0x21b0.
.Lloc_0021b0:
    ldr r1, [r4, #208]
    mov r0, #32
    add r0, r0, r6, lsl #2
    ldr r0, [r1, r0]
    cmn r0, #1
    beq .Lloc_0021e4
    ldr r2, [r4, #164]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    bne .Lloc_00225c

@ File offset 0x21e4.
.Lloc_0021e4:
    ldr r0, [sp, #4]
    cmp r0, #0
    ldr r0, [r4, #208]
    ldr r0, [r0, r8]
    beq .Lloc_002334
    cmp r0, #0
    blt .Lloc_00225c
    cmp r0, #4
    bge .Lloc_00225c

@ File offset 0x2208.
.Lloc_002208:
    cmp r7, #40
    bcs .Lloc_0023dc
    ldr r3, [r4, #208]
    add r0, r4, r7, lsl #4
    add ip, r9, r6, lsl #2
    mov r2, #16
    ldr r1, [r3, r8]
    add r2, r2, r6, lsl #2
    add r7, r7, #1
    strb r1, [r0, #324]
    str r5, [r0, #328]
    ldr r1, [r4, #208]
    ldr r1, [r1, ip]
    vmov s0, r1
    vcvt.f32.u32 s0, s0
    vstr s0, [r0, #332]
    ldr r1, [r4, #208]
    ldr r1, [r1, r2]
    vmov s0, r1
    vcvt.f32.u32 s0, s0
    vstr s0, [r0, #336]

@ File offset 0x225c.
.Lloc_00225c:
    ldr r0, [r4, #212]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_002124

@ File offset 0x226c.
.Lloc_00226c:
    ldr r0, [r4, #220]
    bl import_veneer_000398
    cmn r0, #1
    mov r6, r0
    mov fp, #0
    beq .Lloc_0022f0
    ldr r0, [r4, #220]
    mov r1, r6
    bl import_veneer_0003a0
    mov r8, r0
    nop {0}
    bl import_veneer_0003a8
    mov r5, r0
    ldrh r0, [r0]
    ldr r1, [r4, #144]
    sub r0, r0, #1
    cmp r0, r1
    bne .Lloc_0022f0
    mov r0, r8
    str r6, [r4, #224]
    bl import_veneer_0003b0
    cmp r7, #40
    str r0, [r4, #228]
    bcs .Lloc_0023dc
    add r0, r4, r7, lsl #4
    mov r1, #4
    strb r1, [r0, #324]
    str fp, [r0, #328]
    ldr r1, [r5, #4]
    add r7, r7, #1
    str r1, [r0, #332]
    ldr r1, [r5, #8]
    str r1, [r0, #336]

@ File offset 0x22f0.
.Lloc_0022f0:
    ldr r0, [r4, #212]
    mov r5, #0
    cmp r0, #0
    movhi r9, #8
    bls .Lloc_002458

@ File offset 0x2304.
.Lloc_002304:
    ldr r0, [r4, #208]
    add r2, r5, r5, lsl #1
    add r6, r2, r5, lsl #3
    ldr r1, [r4, #144]
    ldr r2, [r0, r6, lsl #2]
    cmp r2, r1
    bne .Lloc_002448
    add r8, r9, r6, lsl #2
    ldr r1, [r0, r8]
    cmp r1, #3
    bne .Lloc_002448
    b .Lloc_002340

@ File offset 0x2334.
.Lloc_002334:
    cmp r0, #0
    beq .Lloc_002208
    b .Lloc_00225c

@ File offset 0x2340.
.Lloc_002340:
    add r1, sl, r6, lsl #2
    ldr r0, [r0, r1]
    cmn r0, #1
    beq .Lloc_00236c
    ldr r2, [r4, #164]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_002448

@ File offset 0x236c.
.Lloc_00236c:
    ldr r1, [r4, #208]
    mov r0, #28
    add r0, r0, r6, lsl #2
    ldr r0, [r1, r0]
    cmn r0, #1
    beq .Lloc_0023a0
    ldr r2, [r4, #164]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq .Lloc_002448

@ File offset 0x23a0.
.Lloc_0023a0:
    ldr r1, [r4, #208]
    mov r0, #32
    add r0, r0, r6, lsl #2
    ldr r0, [r1, r0]
    cmn r0, #1
    beq .Lloc_0023d4
    ldr r2, [r4, #164]
    uxth r1, r0
    mov r0, r2
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    bne .Lloc_002448

@ File offset 0x23d4.
.Lloc_0023d4:
    cmp r7, #40
    bcc .Lloc_0023f8

@ File offset 0x23dc.
.Lloc_0023dc:
    add sp, sp, #8
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000338

@ File offset 0x23f8.
.Lloc_0023f8:
    ldr r3, [r4, #208]
    add r0, r4, r7, lsl #4
    mov r2, #12
    add r2, r2, r6, lsl #2
    ldr r3, [r3, r8]
    mov r1, #16
    add r1, r1, r6, lsl #2
    strb r3, [r0, #324]
    str r5, [r0, #328]
    ldr r3, [r4, #208]
    add r7, r7, #1
    ldr r2, [r3, r2]
    vmov s0, r2
    vcvt.f32.u32 s0, s0
    vstr s0, [r0, #332]
    ldr r2, [r4, #208]
    ldr r1, [r2, r1]
    vmov s0, r1
    vcvt.f32.u32 s0, s0
    vstr s0, [r0, #336]

@ File offset 0x2448.
.Lloc_002448:
    ldr r0, [r4, #212]
    add r5, r5, #1
    cmp r0, r5
    bhi .Lloc_002304

@ File offset 0x2458.
.Lloc_002458:
    strb fp, [r4, #986]

@ File offset 0x245c.
.Lloc_00245c:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x2464.
.type sub_002464, %function
sub_002464:
    push {r4, lr}
    ldr r0, [r0, #144]
    mov r4, r1
    cmp r0, #3
    moveq r0, #0
    beq .Lloc_0024c4
    cmp r0, #4
    moveq r0, #1
    beq .Lloc_0024c4
    cmp r0, #0
    moveq r0, #2
    beq .Lloc_0024c4
    cmp r0, #1
    moveq r0, #3
    beq .Lloc_0024c4
    cmp r0, #2
    moveq r0, #4
    beq .Lloc_0024c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000338
    mov r0, #0

@ File offset 0x24c4.
.Lloc_0024c4:
    add r0, r0, r4
    cmp r0, #0
    addlt r0, r0, #5
    blt .Lloc_0024dc
    cmp r0, #5
    subge r0, r0, #5

@ File offset 0x24dc.
.Lloc_0024dc:
    ldr r1, .Lloc_0024e8
    ldr r0, [r1, r0, lsl #2]
    pop {r4, pc}

@ File offset 0x24e8.
.Lloc_0024e8:
    .fill 0x4, 1, 0x00

@ File offset 0x24ec.
.type sub_0024ec, %function
sub_0024ec:
    push {r4, r5, r6, lr}
    mov r5, #1
    mov r4, r0
    mov r1, r5
    bl sub_002800
    mov r1, r5
    mov r0, r4
    bl sub_00276c
    mov r0, r4
    bl sub_002654
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x2520.
.type sub_002520, %function
sub_002520:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #32
    bl import_veneer_000188
    vldr s0, .Lliteral_002644
    ldr r8, .Lloc_002648
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vldr s16, .Lliteral_00264c
    vldr s17, .Lliteral_002650
    mov r6, r0
    vstr s0, [sp, #28]
    mov r4, #0
    add r7, r8, #1020

@ File offset 0x255c.
.Lloc_00255c:
    add r0, r5, r4, lsl #4
    ldrb r1, [r0, #324]
    cmp r1, #11
    bcs .Lloc_0025dc
    ldr r1, [r0, #332]
    str r1, [sp]
    ldr r0, [r0, #336]
    str r0, [sp, #4]
    ldrb r0, [r5, #244]
    cmp r0, #0
    beq .Lloc_0025f4
    ldr r0, [r5, #216]
    add r2, sp, #12
    add r1, sp, #8
    bl import_veneer_0003b8
    add r1, sp, #8
    ldr r0, [r5, #216]
    add r2, sp, #4
    vldmia r1, {s0-s1}
    mov r1, sp
    bl import_veneer_0003c0

@ File offset 0x25b0.
.Lloc_0025b0:
    ldr r0, [sp]
    add r3, sp, #20
    mov r1, #1
    str r0, [sp, #20]
    ldr r0, [sp, #4]
    str r0, [sp, #24]
    add r0, r4, r4, lsl #1
    add r0, r0, r4, lsl #4
    ldr r2, [r7, r0, lsl #2]
    mov r0, r6
    bl import_veneer_0001c8

@ File offset 0x25dc.
.Lloc_0025dc:
    add r4, r4, #1
    cmp r4, #40
    bcc .Lloc_00255c
    add sp, sp, #32
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x25f4.
.Lloc_0025f4:
    mov r0, r5
    bl import_veneer_000188
    ldr r1, [r5, #144]
    add r2, r1, r1, lsl #3
    add r1, r2, r1, lsl #4
    mov r2, #1
    add r1, r8, r1, lsl #3
    ldr r3, [r1, #196]
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_0001c0
    vldr s0, [sp, #8]
    vldr s1, [sp]
    vmla.f32 s0, s1, s16
    vstr s0, [sp]
    vldr s0, [sp, #12]
    vldr s1, [sp, #4]
    vmls.f32 s0, s1, s17
    vstr s0, [sp, #4]
    b .Lloc_0025b0

@ File offset 0x2644.
.Lliteral_002644:
    .fill 0x4, 1, 0x00

@ File offset 0x2648.
.Lloc_002648:
    .fill 0x4, 1, 0x00

@ File offset 0x264c.
.Lliteral_00264c:
    .word 0x3ba89b9b

@ File offset 0x2650.
.Lliteral_002650:
    .word 0x3ba8db03

@ File offset 0x2654.
.type sub_002654, %function
sub_002654:
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #28
    bl import_veneer_000188
    mov r5, r0
    mov r2, #344
    mov r1, #1
    bl import_veneer_0003c8
    cmp r0, #0
    beq .Lloc_0026f8
    vldr s0, .Lliteral_00275c
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    ldrb r0, [r4, #244]
    cmp r0, #0
    beq .Lloc_002704
    ldr r0, [r4, #216]
    add r2, sp, #16
    add r1, sp, #12
    bl import_veneer_0003b8
    ldr r0, [r4, #972]
    add r1, sp, #12
    add r2, sp, #20
    str r0, [sp, #24]
    ldr r0, [r4, #976]
    str r0, [sp, #20]
    ldr r0, [r4, #216]
    vldmia r1, {s0-s1}
    add r1, sp, #24
    bl import_veneer_0003c0
    ldr r0, [sp, #24]
    str r0, [sp]
    ldr r0, [sp, #20]
    str r0, [sp, #4]

@ File offset 0x26e4.
.Lloc_0026e4:
    mov r3, sp
    mov r2, #344
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c8

@ File offset 0x26f8.
.Lloc_0026f8:
    add sp, sp, #28
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0x2704.
.Lloc_002704:
    add r0, r4, #972
    vldmia r0, {s16-s17}
    mov r0, r4
    bl import_veneer_000188
    ldr r2, [r4, #144]
    add r3, r2, r2, lsl #3
    add r2, r3, r2, lsl #4
    ldr r3, .Lloc_002760
    add r1, r3, r2, lsl #3
    mov r2, #1
    ldr r3, [r1, #196]
    mov r1, r0
    add r0, sp, #12
    bl import_veneer_0001c0
    add r0, sp, #12
    vldr s2, .Lliteral_002768
    vldr s3, .Lliteral_002764
    vldmia r0, {s0-s1}
    vmla.f32 s0, s16, s3
    vmls.f32 s1, s17, s2
    vstmia sp, {s0-s1}
    b .Lloc_0026e4

@ File offset 0x275c.
.Lliteral_00275c:
    .fill 0x4, 1, 0x00

@ File offset 0x2760.
.Lloc_002760:
    .fill 0x4, 1, 0x00

@ File offset 0x2764.
.Lliteral_002764:
    .word 0x3ba89b9b

@ File offset 0x2768.
.Lliteral_002768:
    .word 0x3ba8db03

@ File offset 0x276c.
.type sub_00276c, %function
sub_00276c:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r5, r0
    bl import_veneer_000188
    mov r0, r5
    bl import_veneer_0001e8
    mov r7, r0
    mov r4, #0

@ File offset 0x278c.
.Lloc_00278c:
    add r0, r5, r4, lsl #4
    ldrb r0, [r0, #324]
    cmp r0, #11
    bcs .Lloc_0027b8
    cmp r6, #0
    beq .Lloc_0027b8
    cmp r0, #3
    bne .Lloc_0027d4
    ldrb r0, [r5, #132]
    cmp r0, #1
    beq .Lloc_0027d4

@ File offset 0x27b8.
.Lloc_0027b8:
    add r1, r4, #4
    mov r0, r7
    bl import_veneer_000258

@ File offset 0x27c4.
.Lloc_0027c4:
    add r4, r4, #1
    cmp r4, #40
    bcc .Lloc_00278c
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x27d4.
.Lloc_0027d4:
    mov r2, #0
    add r1, r4, #4
    mov r0, r7
    bl import_veneer_0003d0
    mov r2, #1
    add r1, r4, #4
    mov r0, r7
    bl import_veneer_000250
    nop {0}
    nop {0}
    b .Lloc_0027c4

@ File offset 0x2800.
.type sub_002800, %function
sub_002800:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    sub sp, sp, #32
    ldr r0, [r0, #968]
    ldr r1, [r4, #144]
    cmp r0, r1
    ldrbeq r0, [r4, #244]
    cmpeq r0, #0
    movne r5, #0
    mov r0, r4
    bl import_veneer_000188
    mov r6, r0
    mov r3, r5
    mov r2, #344
    mov r1, #1
    bl import_veneer_000298
    cmp r5, #0
    beq .Lloc_0028c8
    vldr s0, .Lliteral_00292c
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    ldrb r0, [r4, #244]
    cmp r0, #0
    beq .Lloc_0028d4
    ldr r0, [r4, #216]
    add r2, sp, #16
    add r1, sp, #12
    bl import_veneer_0003b8
    ldr r0, [r4, #972]
    add r1, sp, #12
    add r2, sp, #20
    str r0, [sp, #24]
    ldr r0, [r4, #976]
    str r0, [sp, #20]
    ldr r0, [r4, #216]
    vldmia r1, {s0-s1}
    add r1, sp, #24
    bl import_veneer_0003c0
    ldr r0, [sp, #24]
    str r0, [sp]
    ldr r0, [sp, #20]
    str r0, [sp, #4]

@ File offset 0x28b4.
.Lloc_0028b4:
    mov r3, sp
    mov r2, #344
    mov r1, #1
    mov r0, r6
    bl import_veneer_0001c8

@ File offset 0x28c8.
.Lloc_0028c8:
    add sp, sp, #32
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x28d4.
.Lloc_0028d4:
    add r0, r4, #972
    vldmia r0, {s16-s17}
    mov r0, r4
    bl import_veneer_000188
    ldr r2, [r4, #144]
    add r3, r2, r2, lsl #3
    add r2, r3, r2, lsl #4
    ldr r3, .Lloc_002930
    add r1, r3, r2, lsl #3
    mov r2, #1
    ldr r3, [r1, #196]
    mov r1, r0
    add r0, sp, #12
    bl import_veneer_0001c0
    add r0, sp, #12
    vldr s2, .Lliteral_002938
    vldr s3, .Lliteral_002934
    vldmia r0, {s0-s1}
    vmla.f32 s0, s16, s3
    vmls.f32 s1, s17, s2
    vstmia sp, {s0-s1}
    b .Lloc_0028b4

@ File offset 0x292c.
.Lliteral_00292c:
    .fill 0x4, 1, 0x00

@ File offset 0x2930.
.Lloc_002930:
    .fill 0x4, 1, 0x00

@ File offset 0x2934.
.Lliteral_002934:
    .word 0x3ba89b9b

@ File offset 0x2938.
.Lliteral_002938:
    .word 0x3ba8db03

@ File offset 0x293c.
.type sub_00293c, %function
sub_00293c:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #12
    bl import_veneer_000188
    ldr r9, .Lloc_0029f8
    vldr s16, .Lliteral_0029fc
    mov r7, r0
    mov r4, #0
    sub r8, r9, #1000

@ File offset 0x2964.
.Lloc_002964:
    ldr r1, [r5, #144]
    ldr r0, [r9, r4, lsl #2]
    cmp r1, r0
    beq .Lloc_0029a0
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    mov r3, #0
    add r0, r8, r0, lsl #3
    mov r1, #1
    ldr r2, [r0, #192]
    mov r0, r7
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_0029e0

@ File offset 0x29a0.
.Lloc_0029a0:
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    vstr s16, [sp]
    vstr s16, [sp, #4]
    add r6, r8, r0, lsl #3
    vstr s16, [sp, #8]
    ldr r2, [r6, #192]
    mov r3, sp
    mov r1, #1
    mov r0, r7
    bl import_veneer_0001c8
    mov r3, #1
    ldr r2, [r6, #192]
    mov r1, r3
    mov r0, r7
    bl import_veneer_000298

@ File offset 0x29e0.
.Lloc_0029e0:
    add r4, r4, #1
    cmp r4, #5
    blt .Lloc_002964
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x29f8.
.Lloc_0029f8:
    .fill 0x4, 1, 0x00

@ File offset 0x29fc.
.Lliteral_0029fc:
    .fill 0x4, 1, 0x00

@ File offset 0x2a00.
.type sub_002a00, %function
sub_002a00:
    ldr r1, [r0, #964]
    ldr r2, [r0, #208]
    mov r3, #24
    add r0, r0, r1, lsl #4
    ldr r0, [r0, #264]
    add r1, r0, r0, lsl #1
    add r0, r1, r0, lsl #3
    add r0, r3, r0, lsl #2
    ldr r0, [r2, r0]
    bx lr

@ File offset 0x2a28.
.type sub_002a28, %function
sub_002a28:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000188
    mov r6, r0
    mov r0, r4
    bl import_veneer_0001e8
    mov r7, r0
    ldrb r0, [r4, #132]
    mov r4, #128
    mov r8, #1
    cmp r0, #2
    moveq r4, #144
    cmp r5, #0
    beq .Lloc_002ac8
    mov r3, #0
    mov r2, #32
    mov r1, r3
    mov r0, r7
    bl import_veneer_000240
    mov r2, #1
    mov r1, #0
    mov r0, r7
    bl import_veneer_000250
    mov r3, #1
    mov r2, #12
    mov r1, #0
    mov r0, r6
    str r8, [sp]
    bl import_veneer_000288
    mov r3, #0
    mov r2, r4
    mov r1, #1
    mov r0, r7
    bl import_veneer_000240
    mov r0, r7
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #1
    ldr r2, .Lliteral_002b28
    b import_veneer_000248

@ File offset 0x2ac8.
.Lloc_002ac8:
    mov r3, #1
    mov r2, #13
    mov r1, #0
    mov r0, r6
    str r8, [sp]
    bl import_veneer_000288
    orr r2, r4, #32
    mov r3, #0
    mov r1, #1
    mov r0, r7
    bl import_veneer_000240
    ldr r2, .Lliteral_002b2c
    mov r1, #1
    mov r0, r7
    bl import_veneer_000248
    mov r3, #0
    mov r2, #131072
    mov r1, r3
    mov r0, r7
    bl import_veneer_000240
    mov r0, r7
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r1, #0
    b import_veneer_000258

@ File offset 0x2b28.
.Lliteral_002b28:
    .word 0x0005001a

@ File offset 0x2b2c.
.Lliteral_002b2c:
    .word 0x0005001b

@ File offset 0x2b30.
.type sub_002b30, %function
sub_002b30:
    push {r4, r5, r6, lr}
    mov r6, #0
    mov r4, r0
    strb r6, [r0, #254]
    bl import_veneer_0001e8
    mov r2, #0
    mov r5, r0
    mov r1, r2
    bl import_veneer_000388
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl import_veneer_000388
    add r1, r4, #260
    mov r0, r4
    vldmia r1, {s0-s1}
    bl sub_0041e4
    ldrb r0, [r4, #244]
    cmp r0, #0
    beq .Lloc_002c44
    mov r1, #1
    mov r0, r4
    strb r6, [r4, #244]
    bl sub_002a28
    ldrb r1, [r4, #132]
    mov r0, r4
    cmp r1, #2
    beq .Lloc_002c64
    bl import_veneer_0001e8
    mov r5, r0
    mov r2, #1
    mov r1, #2
    bl import_veneer_000250
    mov r2, #1
    mov r1, #3
    mov r0, r5
    bl import_veneer_000250

@ File offset 0x2bc4.
.Lloc_002bc4:
    add r0, r4, #276
    vldmia r0, {s0-s1}
    mov r0, r4
    bl sub_001e70
    mov r0, r4
    nop {0}
    bl import_veneer_000188
    mov r3, #1
    mov r2, #93
    mov r1, r3
    bl import_veneer_000298
    mov r5, #1
    mov r1, r5
    mov r0, r4
    bl sub_002800
    mov r1, r5
    mov r0, r4
    bl sub_00276c
    mov r0, r4
    nop {0}
    bl sub_002654
    mov r0, r4
    nop {0}
    bl sub_002520
    ldr r0, [r4, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #3
    blx r2
    strb r6, [r4, #981]
    strb r6, [r4, #982]
    pop {r4, r5, r6, pc}

@ File offset 0x2c44.
.Lloc_002c44:
    mov r0, #1
    strb r0, [r4, #244]
    mov r1, #0
    mov r0, r4
    bl sub_002a28
    nop {0}
    nop {0}
    b .Lloc_002bc4

@ File offset 0x2c64.
.Lloc_002c64:
    nop {0}
    bl import_veneer_0001e8
    mov r5, r0
    mov r1, #2
    bl import_veneer_000258
    mov r1, #3
    mov r0, r5
    bl import_veneer_000258
    nop {0}
    nop {0}
    b .Lloc_002bc4

@ File offset 0x2c90.
.type sub_002c90, %function
sub_002c90:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_get_word_b8, 8
#else
    ldr r0, [r0, #184]
    bx lr
#endif

@ File offset 0x2c98.
.Lloc_002c98:
    push {r4, r5, r6, lr}
    mov r4, r0
    vpush {d8-d14}
    sub sp, sp, #24
    bl import_veneer_000188
    ldr r2, [r4, #144]
    ldr r5, .Lloc_0030b8
    add r3, r2, r2, lsl #3
    add r2, r3, r2, lsl #4
    add r1, r5, r2, lsl #3
    mov r2, #1
    ldr r3, [r1, #192]
    mov r1, r0
    mov r0, sp
    bl import_veneer_0001c0
    ldr r0, [sp]
    str r0, [r4, #276]
    ldr r0, [sp, #4]
    str r0, [r4, #280]
    mov r0, r4
    bl import_veneer_000188
    mov r1, r0
    mov r3, #93
    mov r2, #1
    mov r0, sp
    bl import_veneer_0001c0
    vldmia sp, {s19-s20}
    mov r0, r4
    bl import_veneer_000188
    mov r6, r0
    ldr r0, [r4, #144]
    mov r2, #1
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    mov r1, r6
    add r0, r5, r0, lsl #3
    ldr r3, [r0, #196]
    mov r0, sp
    bl import_veneer_0003d8
    ldr r0, [r4, #144]
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    mov r1, #1
    add r0, r5, r0, lsl #3
    ldr r2, [r0, #196]
    mov r0, r6
    bl import_veneer_0003e0
    vldmia r0, {s1-s2}
    vldr s0, [sp, #4]
    ldr r1, .Lliteral_0030bc
    vmov r0, s0
    vsub.f32 s23, s0, s2
    vmov.f32 s18, s0
    cmp r0, r1
    vldr s0, [sp]
    vldr s25, .Lliteral_0030c0
    ldr r1, .Lliteral_0030c4
    vadd.f32 s21, s0, s1
    vmovgt.f32 s18, s25
    vmov.f32 s22, s0
    vmov r0, s23
    vldr s27, .Lliteral_0030d8
    vldr s16, .Lliteral_0030dc
    cmp r0, r1
    ldr r1, .Lliteral_0030cc
    vmov r0, s0
    vldrcs s23, .Lliteral_0030c8
    vldr s17, .Lliteral_0030e0
    cmp r0, r1
    ldr r1, .Lliteral_0030d4
    vmov r0, s21
    vldrcs s22, .Lliteral_0030d0
    vldr s28, .Lliteral_0030e4
    cmp r0, r1
    vmovgt.f32 s21, s27
    ldrb r0, [r4, #244]
    vldr s29, .Lliteral_0030e8
    vldr s26, .Lliteral_0030ec
    vldr s24, .Lliteral_0030f0
    cmp r0, #0
    beq .Lloc_002f54
    ldr r0, [r4, #216]
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_0003b8
    vmul.f32 s3, s19, s29
    vldr s0, [sp]
    vldr s1, .Lliteral_0030f4
    vmul.f32 s2, s20, s26
    mov r0, r4
    vmla.f32 s0, s3, s1
    vldr s1, .Lliteral_0030f8
    vstr s0, [sp]
    vldr s0, [sp, #4]
    vmls.f32 s0, s2, s1
    vstr s0, [sp, #4]
    bl import_veneer_000188
    mov r1, r0
    ldr r0, [r4, #144]
    add r2, r0, r0, lsl #3
    add r0, r2, r0, lsl #4
    mov r2, #1
    add r0, r5, r0, lsl #3
    ldr r3, [r0, #196]
    add r0, sp, #8
    bl import_veneer_0001c0
    vldr s1, [sp, #8]
    vldr s0, [sp]
    vldr s2, .Lliteral_0030fc
    vldr s3, .Lliteral_003100
    mov r0, r4
    vmla.f32 s1, s0, s2
    vstr s1, [sp]
    vldr s0, [sp, #12]
    vldr s2, [sp, #4]
    vsub.f32 s1, s1, s19
    vmls.f32 s0, s2, s3
    vmul.f32 s5, s1, s24
    vstr s0, [sp, #4]
    vsub.f32 s0, s0, s20
    vmul.f32 s3, s0, s24
    vldr s0, [r4, #276]
    vmov.f32 s4, s0
    vmls.f32 s0, s5, s28
    vmov.f32 s7, s4
    vsub.f32 s6, s4, s5
    vmls.f32 s4, s5, s16
    vstr s0, [r4, #284]
    vldr s1, [r4, #280]
    vmls.f32 s7, s5, s17
    vmov.f32 s2, s1
    vmls.f32 s1, s3, s28
    vmov.f32 s5, s2
    vsub.f32 s8, s2, s3
    vmls.f32 s2, s3, s16
    vstr s1, [r4, #300]
    vstr s7, [r4, #288]
    vmls.f32 s5, s3, s17
    vstr s5, [r4, #304]
    vstr s4, [r4, #292]
    vstr s2, [r4, #308]
    vstr s6, [r4, #296]
    vstr s8, [r4, #312]
    bl sub_001e70
    vldr s0, [sp]
    vstr s0, [r4, #260]
    vcmpe.f32 s22, s0
    vldr s1, [sp, #4]
    vstr s1, [r4, #264]
    vmrs APSR_nzcv, fpscr
    vstrgt s22, [r4, #260]
    bgt .Lloc_002f08
    vcmpe.f32 s0, s21
    vmrs APSR_nzcv, fpscr
    vmovle.f32 s21, s0
    vstr s21, [r4, #260]

@ File offset 0x2f08.
.Lloc_002f08:
    vcmpe.f32 s1, s23
    vmrs APSR_nzcv, fpscr
    vstrcc s23, [r4, #264]
    bcc .Lloc_002f28
    vcmpe.f32 s1, s18
    vmrs APSR_nzcv, fpscr
    vmovle.f32 s18, s1
    vstr s18, [r4, #264]

@ File offset 0x2f28.
.Lloc_002f28:
    vldr s1, [r4, #260]
    vldr s0, [r4, #264]
    vsub.f32 s1, s1, s19
    vsub.f32 s0, s0, s20
    vmul.f32 s1, s1, s24
    vmul.f32 s0, s0, s24
    vstr s1, [r4, #268]
    vstr s0, [r4, #272]
    add sp, sp, #24
    vpop {d8-d14}
    pop {r4, r5, r6, pc}

@ File offset 0x2f54.
.Lloc_002f54:
    vldr s0, .Lliteral_003104
    add r0, r4, #276
    vmul.f32 s3, s19, s0
    vmul.f32 s2, s20, s0
    vldmia r0, {s0-s1}
    vmov.f32 s4, s0
    vmov.f32 s5, s1
    vmov.f32 s6, s0
    vmov.f32 s7, s1
    vmov.f32 s8, s0
    vmov.f32 s9, s1
    vmla.f32 s4, s3, s16
    vmla.f32 s5, s2, s16
    vadd.f32 s0, s0, s3
    vmov.f32 s16, s19
    vadd.f32 s1, s1, s2
    vmla.f32 s6, s3, s17
    vmla.f32 s7, s2, s17
    vmla.f32 s8, s3, s28
    vmla.f32 s9, s2, s28
    vmov.f32 s17, s20
    vcmpe.f32 s16, s22
    vstr s0, [r4, #284]
    vstr s1, [r4, #300]
    vstr s4, [r4, #288]
    vstr s5, [r4, #304]
    vstr s6, [r4, #292]
    vmrs APSR_nzcv, fpscr
    vstr s7, [r4, #308]
    vstr s8, [r4, #296]
    vmovcc.f32 s16, s22
    vstr s9, [r4, #312]
    bcc .Lloc_002fe4
    vcmpe.f32 s16, s21
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s16, s21

@ File offset 0x2fe4.
.Lloc_002fe4:
    vcmpe.f32 s17, s23
    vmrs APSR_nzcv, fpscr
    vmovcc.f32 s17, s23
    bcc .Lloc_003000
    vcmpe.f32 s17, s18
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s17, s18

@ File offset 0x3000.
.Lloc_003000:
    mov r0, r4
    bl import_veneer_000188
    mov r1, r0
    ldr r0, [r4, #144]
    add r2, r0, r0, lsl #3
    add r0, r2, r0, lsl #4
    mov r2, #1
    add r0, r5, r0, lsl #3
    ldr r3, [r0, #196]
    mov r0, sp
    bl import_veneer_0001c0
    vldmia sp, {s0-s1}
    vadd.f32 s4, s16, s27
    vsub.f32 s5, s25, s17
    vldr s3, .Lliteral_003108
    vadd.f32 s0, s0, s27
    vsub.f32 s1, s25, s1
    vldr s2, .Lliteral_00310c
    vldr s17, .Lliteral_003110
    vldr s16, .Lliteral_003114
    ldr r1, [r4, #144]
    cmp r1, #5
    vsub.f32 s0, s4, s0
    vsub.f32 s1, s5, s1
    vmul.f32 s0, s0, s3
    vmul.f32 s1, s1, s2
    vmla.f32 s17, s0, s29
    vmla.f32 s16, s1, s26
    bcc .Lloc_003118
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000338
    ldr r0, [r4, #216]
    mov r1, #1
    bl import_veneer_0003e8
    ldr r2, [r4, #216]
    vmov.f32 s1, s16
    vmov.f32 s0, s17
    mov r1, r0
    mov r0, r2
    bl import_veneer_0003f0
    nop {0}
    nop {0}
    b .Lloc_003140

@ File offset 0x30b8.
.Lloc_0030b8:
    .fill 0x4, 1, 0x00

@ File offset 0x30bc.
.Lliteral_0030bc:
    .word 0x42f00000

@ File offset 0x30c0.
.Lliteral_0030c0:
    .word 0x42f00000

@ File offset 0x30c4.
.Lliteral_0030c4:
    .word 0xc2f00000

@ File offset 0x30c8.
.Lliteral_0030c8:
    .word 0xc2f00000

@ File offset 0x30cc.
.Lliteral_0030cc:
    .word 0xc3200000

@ File offset 0x30d0.
.Lliteral_0030d0:
    .word 0xc3200000

@ File offset 0x30d4.
.Lliteral_0030d4:
    .word 0x43200000

@ File offset 0x30d8.
.Lliteral_0030d8:
    .word 0x43200000

@ File offset 0x30dc.
.Lliteral_0030dc:
    .word 0x40000000

@ File offset 0x30e0.
.Lliteral_0030e0:
    .word 0x40400000

@ File offset 0x30e4.
.Lliteral_0030e4:
    .word 0x40800000

@ File offset 0x30e8.
.Lliteral_0030e8:
    .word 0x4713a800

@ File offset 0x30ec.
.Lliteral_0030ec:
    .word 0x46e5b000

@ File offset 0x30f0.
.Lliteral_0030f0:
    .word 0x3e800000

@ File offset 0x30f4.
.Lliteral_0030f4:
    .word 0x3a287917

@ File offset 0x30f8.
.Lliteral_0030f8:
    .word 0x3a584a5a

@ File offset 0x30fc.
.Lliteral_0030fc:
    .word 0x3ba89b9b

@ File offset 0x3100.
.Lliteral_003100:
    .word 0x3ba8db03

@ File offset 0x3104.
.Lliteral_003104:
    .word 0xbe800000

@ File offset 0x3108.
.Lliteral_003108:
    .word 0x3ba87917

@ File offset 0x310c.
.Lliteral_00310c:
    .word 0x3bd84a5a

@ File offset 0x3110.
.Lliteral_003110:
    .word 0x42c2582f

@ File offset 0x3114.
.Lliteral_003114:
    .word 0x42c20f35

@ File offset 0x3118.
.Lloc_003118:
    ldr r2, .Lloc_003184
    ldr r0, [r4, #216]
    ldrb r1, [r2, r1]
    bl import_veneer_0003e8
    ldr r2, [r4, #216]
    vmov.f32 s1, s16
    vmov.f32 s0, s17
    mov r1, r0
    mov r0, r2
    bl import_veneer_0003f0

@ File offset 0x3140.
.Lloc_003140:
    ldr r0, [r4, #216]
    mov r1, #1
    bl import_veneer_000330
    vstr s17, [r4, #260]
    vstr s16, [r4, #264]
    ldr r0, [r4, #216]
    add r2, sp, #4
    mov r1, sp
    bl import_veneer_0003b8
    vldmia sp, {s0-s1}
    add r2, r4, #264
    ldr r0, [r4, #216]
    add r1, r4, #260
    bl import_veneer_0003c0
    nop {0}
    nop {0}
    b .Lloc_002f28

@ File offset 0x3184.
.Lloc_003184:
    .fill 0x4, 1, 0x00

@ File offset 0x3188.
.type sub_003188, %function
sub_003188:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0x3190.
.type sub_003190, %function
sub_003190:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_0031dc
    cmp r1, #1
    beq .Lloc_0031f8
    cmp r1, #2
    beq .Lloc_0032cc
    cmp r1, #3
    beq .Lloc_0032ec
    cmp r1, #4
    bcc .Lloc_0032e4
    str r1, [r4, #964]
    ldr r0, [r0, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #1
    blx r2
    b .Lloc_0032e4

@ File offset 0x31dc.
.Lloc_0031dc:
    ldr r0, [r0, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #0
    blx r2
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x31f8.
.Lloc_0031f8:
    ldr r0, [r4, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #2
    blx r2
    mov r5, #0
    mov r1, r5
    mov r0, r4
    bl sub_002800
    mov r1, r5
    mov r0, r4
    bl sub_00276c
    ldr r0, [r4, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #6
    blx r2
    ldrb r0, [r4, #244]
    cmp r0, #0
    moveq r1, #1
    movne r1, #0
    mov r0, r4
    bl sub_0020bc
    mov r0, r4
    nop {0}
    bl sub_002018
    mov r0, r4
    nop {0}
    bl import_veneer_0001e8
    mov r2, #0
    mov r5, r0
    mov r1, r2
    bl import_veneer_0003d0
    mov r2, #0
    mov r1, #1
    mov r0, r5
    bl import_veneer_0003d0
    mov r0, r4
    nop {0}
    bl import_veneer_0001e8
    mov r5, r0
    mov r1, #2
    bl import_veneer_000258
    mov r1, #3
    mov r0, r5
    bl import_veneer_000258
    mov r0, #0
    mov r1, #1
    str r0, [r4, #248]
    strb r1, [r4, #981]
    strb r0, [r4, #982]
    strb r1, [r4, #254]
    b .Lloc_0032e4

@ File offset 0x32cc.
.Lloc_0032cc:
    mvn r1, #0
    bl sub_002464
    mov r1, r0
    mov r2, #1
    mov r0, r4
    bl sub_001c5c

@ File offset 0x32e4.
.Lloc_0032e4:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x32ec.
.Lloc_0032ec:
    mov r1, #1
    bl sub_002464
    mov r1, r0
    mov r2, #2
    mov r0, r4
    bl sub_001c5c
    nop {0}
    nop {0}
    b .Lloc_0032e4

@ File offset 0x3310.
.type sub_003310, %function
sub_003310:
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8-d9}
    sub sp, sp, #44
    ldrb r0, [r0, #254]
    cmp r0, #0
    ldrhne r0, [r4, #252]
    bne .Lloc_0033f0
    ldrb r0, [r4, #236]
    ldr r5, .Lliteral_003478
    cmp r0, #0
    beq .Lloc_003358
    ldr r0, [r4, #232]
    bl import_veneer_0003f8
    cmp r0, #0
    movne r0, #0
    strbne r0, [r4, #236]
    beq .Lloc_0033e8

@ File offset 0x3358.
.Lloc_003358:
    mov r0, r4
    bl import_veneer_000188
    mov r1, r0
    mov r3, #93
    mov r2, #1
    add r0, sp, #16
    bl import_veneer_0001c0
    ldrb r0, [r4, #244]
    vldr s18, .Lliteral_00347c
    vldr s19, .Lliteral_003480
    cmp r0, #0
    add r0, sp, #16
    vldmia r0, {s16-s17}
    beq .Lloc_0033fc
    ldr r0, [r4, #216]
    add r2, sp, #16
    add r1, sp, #8
    bl import_veneer_0003b8
    vmul.f32 s4, s16, s18
    vmul.f32 s5, s17, s19
    vldr s0, [sp, #8]
    vldr s3, .Lliteral_003484
    vldr s1, [sp, #16]
    vldr s2, .Lliteral_003488
    vmla.f32 s0, s4, s3
    vmls.f32 s1, s5, s2

@ File offset 0x33c0.
.Lloc_0033c0:
    add r0, sp, #32
    mov r2, #0
    add r1, sp, #28
    vstr s0, [sp, #28]
    vldr s0, .Lliteral_00348c
    vstmia r0, {s0-s1}
    ldr r0, [r4, #232]
    bl import_veneer_000400
    cmp r0, #0
    ldrhne r5, [r0]

@ File offset 0x33e8.
.Lloc_0033e8:
    mov r0, r5
    strh r5, [r4, #252]

@ File offset 0x33f0.
.Lloc_0033f0:
    add sp, sp, #44
    vpop {d8-d9}
    pop {r4, r5, pc}

@ File offset 0x33fc.
.Lloc_0033fc:
    mov r0, r4
    bl import_veneer_000188
    ldr r2, [r4, #144]
    add r1, r2, r2, lsl #3
    add r1, r1, r2, lsl #4
    ldr r2, .Lloc_003490
    add r1, r2, r1, lsl #3
    mov r2, #1
    ldr r3, [r1, #196]
    mov r1, r0
    add r0, sp, #16
    bl import_veneer_0001c0
    add r0, sp, #16
    vldr s0, .Lliteral_003494
    vldr s1, .Lliteral_003498
    vldr s5, .Lliteral_00349c
    vadd.f32 s6, s16, s0
    vldmia r0, {s2-s3}
    vldr s4, .Lliteral_0034a0
    vadd.f32 s0, s2, s0
    vsub.f32 s2, s1, s17
    vsub.f32 s1, s1, s3
    vsub.f32 s3, s6, s0
    vldr s0, .Lliteral_0034a4
    vsub.f32 s2, s2, s1
    vldr s1, .Lliteral_0034a8
    vmul.f32 s3, s3, s5
    vmul.f32 s2, s2, s4
    vmla.f32 s0, s3, s18
    vmla.f32 s1, s2, s19
    b .Lloc_0033c0

@ File offset 0x3478.
.Lliteral_003478:
    .word 0x00000127

@ File offset 0x347c.
.Lliteral_00347c:
    .word 0x4713a800

@ File offset 0x3480.
.Lliteral_003480:
    .word 0x46e5b000

@ File offset 0x3484.
.Lliteral_003484:
    .word 0x3a287917

@ File offset 0x3488.
.Lliteral_003488:
    .word 0x3a584a5a

@ File offset 0x348c.
.Lliteral_00348c:
    .fill 0x4, 1, 0x00

@ File offset 0x3490.
.Lloc_003490:
    .fill 0x4, 1, 0x00

@ File offset 0x3494.
.Lliteral_003494:
    .word 0x43200000

@ File offset 0x3498.
.Lliteral_003498:
    .word 0x42f00000

@ File offset 0x349c.
.Lliteral_00349c:
    .word 0x3ba87917

@ File offset 0x34a0.
.Lliteral_0034a0:
    .word 0x3bd84a5a

@ File offset 0x34a4.
.Lliteral_0034a4:
    .word 0x42c2582f

@ File offset 0x34a8.
.Lliteral_0034a8:
    .word 0x42c20f35

@ File offset 0x34ac.
.type sub_0034ac, %function
sub_0034ac:
    push {r4, lr}
    bl import_veneer_000188
    ldr r2, .Lliteral_0034c8
    pop {r4, lr}
    mov r3, #1
    mov r1, #0
    b import_veneer_000298

@ File offset 0x34c8.
.Lliteral_0034c8:
    .word 0x000001cb

@ File offset 0x34cc.
.type sub_0034cc, %function
sub_0034cc:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    bl import_veneer_000188
    mov r6, r0
    mov r1, #0
    bl import_veneer_000190
    mov r4, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000198
    ldr r0, [r0]
    ldr r1, .Lliteral_00354c
    str r0, [sp]
    mov r0, r4
    bl import_veneer_0001a0
    mov r1, r0
    ldr r2, .Lliteral_003550
    mov r3, sp
    mov r0, r4
    bl import_veneer_0001a8
    mov r4, r0
    mov r1, r0
    mov r2, r5
    mov r0, r6
    bl import_veneer_000408
    ldrb r1, [r4, #68]
    mov r0, sp
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r4, #68]
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x354c.
.Lliteral_00354c:
    .word 0x000001cb

@ File offset 0x3550.
.Lliteral_003550:
    .word 0x000001d2

@ File offset 0x3554.
.type sub_003554, %function
sub_003554:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    vpush {d8-d11}
    sub sp, sp, #28
    ldrb r0, [r0, #132]
    cmp r0, #1
    bne .Lloc_003610
    ldrb r0, [r6, #986]
    mov sl, #1
    cmp r0, #0
    beq .Lloc_003604
    mov r0, r6
    bl import_veneer_000188
    str r0, [sp, #12]
    mov r0, r6
    bl import_veneer_0001e8
    str r0, [sp, #8]
    mov r0, r6
    bl import_veneer_000188
    mov r1, r0
    mov r3, #93
    mov r2, #1
    add r0, sp, #16
    bl import_veneer_0001c0
    add r0, sp, #16
    vldr s21, .Lliteral_0038c4
    vldr s22, .Lliteral_0038c8
    mvn r7, #0
    vldmia r0, {s18-s19}
    vadd.f32 s0, s18, s21
    vsub.f32 s1, s22, s19
    vcvt.u32.f32 s0, s0
    vcvt.u32.f32 s1, s1
    vmov r1, s0
    vmov r0, s1
    uxth fp, r1
    uxth r8, r0
    ldr r0, [r6, #168]
    mov r1, #15
    bl import_veneer_000218
    ldr r9, .Lloc_0038cc
    cmp r0, #0
    bne .Lloc_003798
    b .Lloc_00361c

@ File offset 0x3604.
.Lloc_003604:
    ldrb r0, [r6, #981]
    cmp r0, #1
    strbne sl, [r6, #986]

@ File offset 0x3610.
.Lloc_003610:
    add sp, sp, #28
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x361c.
.Lloc_00361c:
    ldr r0, [r6, #176]
    bl import_veneer_000410
    cmp r0, #0
    nop {0}
    bne .Lloc_003798
    ldr r0, [sp, #8]
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    bne .Lloc_003798
    mov r5, #0
    vldr s20, .Lliteral_0038d0
    vmov.f32 s16, s20
    vmov.f32 s17, s16

@ File offset 0x3654.
.Lloc_003654:
    add r0, r6, r5, lsl #4
    ldrb r0, [r0, #324]
    cmp r0, #3
    bne .Lloc_0036ec
    add r0, r5, r5, lsl #1
    add r4, r0, r5, lsl #4
    stm sp, {r8, sl}
    ldr r2, [r9, r4, lsl #2]
    ldr r0, [sp, #12]
    mov r3, fp
    mov r1, #1
    bl import_veneer_000418
    cmp r0, #0
    nop {0}
    beq .Lloc_0036ec
    ldr r3, [r9, r4, lsl #2]
    ldr r1, [sp, #12]
    mov r2, #1
    add r0, sp, #16
    bl import_veneer_0003d8
    cmn r7, #1
    nop {0}
    beq .Lloc_0037b8
    add r0, sp, #16
    vabs.f32 s2, s16
    vldmia r0, {s0-s1}
    vabs.f32 s3, s17
    vsub.f32 s0, s0, s18
    vsub.f32 s1, s1, s19
    vadd.f32 s2, s2, s3
    vabs.f32 s3, s0
    vabs.f32 s4, s1
    vadd.f32 s3, s3, s4
    vcmpe.f32 s2, s3
    vmrs APSR_nzcv, fpscr
    ble .Lloc_0036ec
    vmov.f64 d8, d0
    mov r7, r5

@ File offset 0x36ec.
.Lloc_0036ec:
    add r5, r5, #1
    cmp r5, #40
    bcc .Lloc_003654
    cmn r7, #1
    beq .Lloc_003798
    ldrb r0, [r6, #244]
    vabs.f32 s2, s16
    cmp r0, #0
    vldrne s0, .Lliteral_0038d4
    vldreq s0, .Lliteral_0038d8
    vabs.f32 s1, s0
    vcmpe.f32 s1, s2
    vmrs APSR_nzcv, fpscr
    vaddcs.f32 s16, s18, s16
    bcs .Lloc_003738
    vcmpe.f32 s16, s20
    vmrs APSR_nzcv, fpscr
    vsubcc.f32 s16, s18, s0
    vaddcs.f32 s16, s18, s0

@ File offset 0x3738.
.Lloc_003738:
    vabs.f32 s2, s17
    vcmpe.f32 s1, s2
    vmrs APSR_nzcv, fpscr
    vaddcs.f32 s17, s19, s17
    bcs .Lloc_00375c
    vcmpe.f32 s17, s20
    vmrs APSR_nzcv, fpscr
    vsubcc.f32 s17, s19, s0
    vaddcs.f32 s17, s19, s0

@ File offset 0x375c.
.Lloc_00375c:
    vstr s20, [sp, #24]
    add r3, sp, #16
    mov r2, #93
    mov r1, #1
    vstmia r3, {s16-s17}
    ldr r0, [sp, #12]
    bl import_veneer_0001c8
    vadd.f32 s0, s16, s21
    vsub.f32 s1, s22, s17
    vcvt.u32.f32 s0, s0
    vcvt.u32.f32 s1, s1
    vmov r1, s0
    vmov r0, s1
    uxth fp, r1
    uxth r8, r0

@ File offset 0x3798.
.Lloc_003798:
    ldr r0, [sp, #8]
    bl import_veneer_0002f8
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_0037d0
    add sp, sp, #28
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x37b8.
.Lloc_0037b8:
    add r0, sp, #16
    mov r7, r5
    vldmia r0, {s0-s1}
    vsub.f32 s16, s0, s18
    vsub.f32 s17, s1, s19
    b .Lloc_0036ec

@ File offset 0x37d0.
.Lloc_0037d0:
    add r0, r6, r4, lsl #4
    ldrb r0, [r0, #324]
    cmp r0, #3
    bne .Lloc_0038ac
    ldr r0, [sp, #8]
    mov r3, r8
    mov r2, fp
    add r1, r4, #4
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_003860
    cmp r4, r7
    bne .Lloc_003860
    ldr r0, [sp, #8]
    add r1, r4, #4
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    bne .Lloc_0038ac
    ldr r0, [sp, #8]
    mov r2, #0
    add r1, r4, #4
    bl import_veneer_000388
    add r0, r4, r4, lsl #1
    add r0, r0, r4, lsl #4
    str sl, [sp]
    add r0, r9, r0, lsl #2
    mov r3, #1
    ldr r2, [r0, #48]
    ldr r0, [sp, #12]
    mov r1, r3
    bl import_veneer_000288
    nop {0}
    nop {0}
    b .Lloc_0038ac

@ File offset 0x3860.
.Lloc_003860:
    ldr r0, [sp, #8]
    add r1, r4, #4
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0038ac
    ldr r0, [sp, #8]
    mov r2, #0
    add r1, r4, #4
    bl import_veneer_0003d0
    add r0, r4, r4, lsl #1
    add r0, r0, r4, lsl #4
    str sl, [sp]
    add r0, r9, r0, lsl #2
    mov r3, #1
    ldr r2, [r0, #16]
    ldr r0, [sp, #12]
    mov r1, r3
    bl import_veneer_000288

@ File offset 0x38ac.
.Lloc_0038ac:
    add r4, r4, #1
    cmp r4, #40
    blt .Lloc_0037d0
    add sp, sp, #28
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x38c4.
.Lliteral_0038c4:
    .word 0x43200000

@ File offset 0x38c8.
.Lliteral_0038c8:
    .word 0x42f00000

@ File offset 0x38cc.
.Lloc_0038cc:
    .fill 0x4, 1, 0x00

@ File offset 0x38d0.
.Lliteral_0038d0:
    .fill 0x4, 1, 0x00

@ File offset 0x38d4.
.Lliteral_0038d4:
    .word 0x41000000

@ File offset 0x38d8.
.Lliteral_0038d8:
    .word 0x40800000

@ File offset 0x38dc.
.type sub_0038dc, %function
sub_0038dc:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r7, r1
    bl import_veneer_000188
    mov r4, r0
    mov r1, #1
    bl import_veneer_000190
    mov r8, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000198
    ldr r0, [r0]
    ldr r9, .Lloc_0039a0
    mov r5, #0
    str r0, [sp]

@ File offset 0x3914.
.Lloc_003914:
    add r0, r5, r5, lsl #1
    add r6, r0, r5, lsl #4
    mov r0, r8
    ldr r1, [r9, r6, lsl #2]
    bl import_veneer_0001a0
    add r2, r5, r5, lsl #2
    mov r1, r0
    add r4, r7, r2, lsl #3
    add r0, r5, #4
    strd r0, [r4]
    mov r3, sp
    mov r2, #45
    mov r0, r8
    bl import_veneer_000228
    add r1, r4, #8
    add r5, r5, #1
    stm r1, {r0, r8}
    add r0, r9, r6, lsl #2
    cmp r5, #40
    ldr r1, [r0, #52]
    str r1, [r4, #16]
    ldr r1, [r0, #56]
    str r1, [r4, #20]
    ldr r1, [r0, #60]
    str r1, [r4, #24]
    ldr r1, [r0, #64]
    str r1, [r4, #28]
    ldr r1, [r0, #68]
    str r1, [r4, #32]
    ldr r0, [r0, #72]
    str r0, [r4, #36]
    bcc .Lloc_003914
    mov r0, sp
    bl import_veneer_0001b8
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x39a0.
.Lloc_0039a0:
    .fill 0x4, 1, 0x00

@ File offset 0x39a4.
.type sub_0039a4, %function
sub_0039a4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r1
    mov r8, r2
    mov r6, r0
    mov r5, #1
    bl import_veneer_000188
    mov r1, r0
    mov r3, #93
    mov r2, #1
    mov r0, sp
    bl import_veneer_0001c0
    vldmia sp, {s0-s1}
    vldr s2, .Lliteral_003aec
    vldr s3, .Lliteral_003ae8
    vsub.f32 s1, s2, s1
    vadd.f32 s0, s0, s3
    vcvt.u32.f32 s1, s1
    vcvt.u32.f32 s0, s0
    vmov r0, s1
    vmov r1, s0
    uxth sl, r0
    uxth r9, r1
    mov r0, r6
    bl import_veneer_0001e8
    mov fp, r0
    mov r4, #4
    b .Lloc_003a1c

@ File offset 0x3a14.
.Lloc_003a14:
    cmp r5, #0
    beq .Lloc_003a34

@ File offset 0x3a1c.
.Lloc_003a1c:
    mov r1, r4
    mov r0, fp
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_003aa8

@ File offset 0x3a34.
.Lloc_003a34:
    mov r1, r4
    mov r0, fp
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_003aa8
    mov r3, sl
    mov r2, r9
    mov r1, r4
    mov r0, fp
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    beq .Lloc_003aa8
    cmp r4, #44
    beq .Lloc_003a9c
    add r0, r6, r4, lsl #4
    ldr r1, [r6, #208]
    ldr r0, [r0, #264]
    mov r2, #8
    add r3, r0, r0, lsl #1
    add r0, r3, r0, lsl #3
    add r2, r2, r0, lsl #2
    ldr r2, [r1, r2]
    cmp r2, #3
    beq .Lloc_003ab8

@ File offset 0x3a9c.
.Lloc_003a9c:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3aa8.
.Lloc_003aa8:
    add r4, r4, #1
    cmp r4, #44
    bcc .Lloc_003a14
    b .Lloc_003a9c

@ File offset 0x3ab8.
.Lloc_003ab8:
    mov r3, #36
    add r3, r3, r0, lsl #2
    mov r2, #40
    ldr r1, [r1, r3]
    add r0, r2, r0, lsl #2
    str r1, [r7]
    ldr r1, [r6, #208]
    ldr r0, [r1, r0]
    str r0, [r8]
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3ae8.
.Lliteral_003ae8:
    .word 0x43200000

@ File offset 0x3aec.
.Lliteral_003aec:
    .word 0x42f00000

@ File offset 0x3af0.
.type sub_003af0, %function
sub_003af0:
    cmp r1, #1
    bne .Lloc_003afc
    b .Lloc_002c98

@ File offset 0x3afc.
.Lloc_003afc:
    bx lr

@ File offset 0x3b00.
.type sub_003b00, %function
sub_003b00:
    push {r4, r5, r6, lr}
    mov r5, #0
    mov r4, r0
    strb r5, [r0, #985]
    ldr r0, [r0]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_003c28
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_003b60
    bl import_veneer_000420
    cmp r0, #0
    beq .Lloc_003c28
    ldr r0, [r4, #216]
    cmp r0, #0
    beq .Lloc_003b60
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #216]

@ File offset 0x3b60.
.Lloc_003b60:
    ldr r0, [r4, #232]
    cmp r0, #0
    beq .Lloc_003bb0
    ldrb r1, [r4, #236]
    cmp r1, #0
    beq .Lloc_003b98
    bl import_veneer_0003f8
    cmp r0, #0
    nop {0}
    beq .Lloc_003c28
    strb r5, [r4, #236]
    ldr r0, [r4, #232]
    cmp r0, #0
    beq .Lloc_003bb0

@ File offset 0x3b98.
.Lloc_003b98:
    nop {0}
    bl import_veneer_000428
    nop {0}
    nop {0}
    bl import_veneer_000430
    str r5, [r4, #232]

@ File offset 0x3bb0.
.Lloc_003bb0:
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_003be0
    bl import_veneer_000438
    ldr r0, [r4, #220]
    cmp r0, #0
    beq .Lloc_003be0
    bl import_veneer_000440
    nop {0}
    nop {0}
    bl import_veneer_000430
    str r5, [r4, #220]

@ File offset 0x3be0.
.Lloc_003be0:
    mov r0, r4
    bl import_veneer_000448
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_003c08
    bl import_veneer_000450
    nop {0}
    nop {0}
    bl import_veneer_000430
    str r5, [r4, #192]

@ File offset 0x3c08.
.Lloc_003c08:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_003c24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #188]

@ File offset 0x3c24.
.Lloc_003c24:
    mov r0, #1

@ File offset 0x3c28.
.Lloc_003c28:
    pop {r4, r5, r6, pc}

@ File offset 0x3c2c.
.type sub_003c2c, %function
sub_003c2c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #985]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_003ca0
    mov r7, #0
    str r7, [sp]
    ldr r0, [r4, #216]
    ldr r1, [r4, #140]
    mov r3, #128
    mov r2, r5
    bl import_veneer_000458
    mov r0, r4
    bl import_veneer_000188
    mov r6, #128
    strd r6, [sp]
    ldr r1, [r4, #140]
    mov r3, #1
    mov r2, r5
    bl import_veneer_000460
    mov r0, r4
    bl import_veneer_000188
    strd r6, [sp]
    ldr r1, [r4, #140]
    mov r3, #0
    mov r2, r5
    bl import_veneer_000460

@ File offset 0x3ca0.
.Lloc_003ca0:
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3ca8.
.type sub_003ca8, %function
sub_003ca8:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #12
    ldrb r0, [r0, #983]
    mov r5, r1
    mov r6, r2
    cmp r0, #0
    mov r7, #0
    beq .Lloc_003ce0
    cmp r0, #1
    beq .Lloc_003d40
    cmp r0, #2
    bne .Lloc_003fb0
    b .Lloc_003dec

@ File offset 0x3ce0.
.Lloc_003ce0:
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #60
    bl import_veneer_0002a0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d08
    ldr r1, [r4, #136]
    ldr r1, [r1, #8]
    bl import_veneer_000468

@ File offset 0x3d08.
.Lloc_003d08:
    str r0, [r4, #232]
    mov r2, r6
    mov r1, r5
    mov r0, r4
    bl sub_001070
    mov r0, r4
    nop {0}
    bl sub_000ba8
    mov r0, r4
    nop {0}
    bl sub_000f8c
    ldrb r0, [r4, #983]
    add r0, r0, #1
    strb r0, [r4, #983]

@ File offset 0x3d40.
.Lloc_003d40:
    ldrb r0, [r4, #984]
    cmp r0, #0
    beq .Lloc_003d58
    cmp r0, #1
    bne .Lloc_003fb0
    b .Lloc_003dcc

@ File offset 0x3d58.
.Lloc_003d58:
    ldrb r0, [r4, #132]
    cmp r0, #2
    beq .Lloc_003de0
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #32
    bl import_veneer_0002a0
    movs r6, r0
    nop {0}
    beq .Lloc_003db4
    bl import_veneer_000348
    nop {0}
    nop {0}
    bl import_veneer_000470
    mov r5, r0
    nop {0}
    bl import_veneer_000348
    ldr r2, [r4, #136]
    mov r1, r0
    mov r3, r5
    mov r0, r6
    ldr r2, [r2, #8]
    bl import_veneer_000478

@ File offset 0x3db4.
.Lloc_003db4:
    mov r1, #0
    str r0, [r4, #220]
    bl import_veneer_000480
    ldrb r0, [r4, #984]
    add r0, r0, #1
    strb r0, [r4, #984]

@ File offset 0x3dcc.
.Lloc_003dcc:
    ldr r0, [r4, #220]
    bl import_veneer_000488
    cmp r0, #0
    strbne r7, [r4, #984]
    beq .Lloc_003fb0

@ File offset 0x3de0.
.Lloc_003de0:
    ldrb r0, [r4, #983]
    add r0, r0, #1
    strb r0, [r4, #983]

@ File offset 0x3dec.
.Lloc_003dec:
    ldrb r0, [r4, #984]
    cmp r0, #0
    beq .Lloc_003e04
    cmp r0, #1
    bne .Lloc_003fb0
    b .Lloc_003e4c

@ File offset 0x3e04.
.Lloc_003e04:
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    mov r0, #444
    bl import_veneer_0002a0
    movs r5, r0
    nop {0}
    beq .Lloc_003e3c
    mov r0, r4
    bl import_veneer_000188
    mov r2, r0
    ldr r1, [r4, #136]
    mov r3, #0
    mov r0, r5
    bl import_veneer_000490

@ File offset 0x3e3c.
.Lloc_003e3c:
    ldrb r2, [r4, #984]
    str r0, [r4, #216]
    add r0, r2, #1
    strb r0, [r4, #984]

@ File offset 0x3e4c.
.Lloc_003e4c:
    ldr r0, [r4, #216]
    bl import_veneer_000498
    cmp r0, #0
    movne r0, r4
    strbne r7, [r4, #984]
    beq .Lloc_003fb0
    bl sub_000df8
    mov r1, #1
    mov r0, r4
    bl sub_002800
    mov r0, r4
    nop {0}
    bl sub_002654
    ldr r0, [r4, #180]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #6
    blx r2
    ldrsb r1, [r4, #244]
    mov r0, r4
    bl sub_0020bc
    mov r0, r4
    nop {0}
    bl sub_002018
    mov r1, #1
    mov r0, r4
    bl sub_00276c
    mov r0, r4
    nop {0}
    bl sub_002520
    ldr r1, [r4, #968]
    ldr r2, [r4, #144]
    mov r0, r4
    cmp r1, r2
    bne .Lloc_003f08
    bl import_veneer_000188
    mov r5, r0
    mov r1, r0
    mov r3, #344
    mov r2, #1
    mov r0, sp
    bl import_veneer_0001c0
    mov r3, sp
    mov r2, #93
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c8

@ File offset 0x3f08.
.Lloc_003f08:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_003f84
    mov r0, r4
    bl import_veneer_000188
    mov r6, r0
    mov r1, #0
    bl import_veneer_000190
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, #460
    str r0, [sp]
    mov r0, r5
    bl import_veneer_0001a0
    mov r1, r0
    ldr r2, .Lliteral_003fbc
    mov r3, sp
    mov r0, r5
    bl import_veneer_0001a8
    mov r1, r0
    ldr r2, .Lloc_003fc0
    ldr r0, [r4, #144]
    ldr r2, [r2, r0, lsl #2]
    mov r0, r6
    bl import_veneer_0001b0
    mov r0, sp
    nop {0}
    bl import_veneer_0001b8

@ File offset 0x3f84.
.Lloc_003f84:
    mov r0, r4
    bl sub_00293c
    ldr r0, [r4, #144]
    add r1, r4, #128
    str r0, [r4, #240]
    mov r0, r4
    bl import_veneer_0004a0
    strb r7, [r4, #983]
    add sp, sp, #12
    mov r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3fb0.
.Lloc_003fb0:
    add sp, sp, #12
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3fbc.
.Lliteral_003fbc:
    .word 0x000001d5

@ File offset 0x3fc0.
.Lloc_003fc0:
    .fill 0x4, 1, 0x00

@ File offset 0x3fc4.
.type sub_003fc4, %function
sub_003fc4:
    push {r3, lr}
    bl import_veneer_000188
    mov r1, #1
    mov r3, r1
    mov r2, #19
    str r1, [sp]
    bl import_veneer_000288
    mov r0, #1
    pop {r3, pc}

@ File offset 0x3fe8.
.type sub_003fe8, %function
sub_003fe8:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    bl import_veneer_0004a8
    ldr r0, [r6, #216]
    bl import_veneer_0004b0
    mov r0, r6
    bl import_veneer_000188
    mov r7, r0
    ldr r0, [r6, #144]
    mov r4, #0
    add r1, r0, r0, lsl #3
    add r0, r1, r0, lsl #4
    ldr r1, .Lloc_00417c
    add r5, r1, r0, lsl #3

@ File offset 0x4020.
.Lloc_004020:
    add r0, r4, r4, lsl #1
    mov r3, #0
    add r0, r5, r0, lsl #2
    mov r1, #1
    ldr r2, [r0, #4]
    mov r0, r7
    bl import_veneer_000298
    add r4, r4, #1
    cmp r4, #16
    bcc .Lloc_004020
    ldrb r0, [r6, #254]
    cmp r0, #0
    ldrbeq r0, [r6, #244]
    cmpeq r0, #0
    bne .Lloc_0040c0
    mov r0, r6
    bl sub_003310
    sub r2, r0, #256
    subs r2, r2, #39
    mov r1, r0
    movne r0, #0
    beq .Lloc_0040c0

@ File offset 0x4078.
.Lloc_004078:
    add r2, r0, r0, lsl #1
    add r2, r5, r2, lsl #2
    ldrh r2, [r2]
    cmp r2, r1
    bne .Lloc_0040b4
    add r0, r0, r0, lsl #1
    mov r3, #1
    add r0, r5, r0, lsl #2
    mov r1, r3
    ldr r2, [r0, #4]
    mov r0, r7
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_0040c0

@ File offset 0x40b4.
.Lloc_0040b4:
    add r0, r0, #1
    cmp r0, #16
    bcc .Lloc_004078

@ File offset 0x40c0.
.Lloc_0040c0:
    mov r0, r6
    bl sub_003554
    ldr r4, [r6, #240]
    cmp r4, #5
    beq .Lloc_004144
    ldrb r0, [r6, #236]
    cmp r0, #0
    beq .Lloc_0040f8
    ldr r0, [r6, #232]
    bl import_veneer_0003f8
    cmp r0, #0
    movne r0, #0
    strbne r0, [r6, #236]
    beq .Lloc_004144

@ File offset 0x40f8.
.Lloc_0040f8:
    ldr r0, [r6, #232]
    bl import_veneer_0004b8
    nop {0}
    nop {0}
    bl import_veneer_000348
    nop {0}
    nop {0}
    bl import_veneer_000470
    ldr r1, .Lloc_004180
    ldr r3, [r6, #232]
    mov r2, r0
    add r1, r1, r4, lsl #1
    mov r0, r3
    ldrh r1, [r1]
    bl import_veneer_0004c0
    mov r0, #1
    strb r0, [r6, #236]
    mov r0, #5
    str r0, [r6, #240]

@ File offset 0x4144.
.Lloc_004144:
    ldrb r0, [r6, #981]
    cmp r0, #0
    beq .Lloc_004178
    cmp r0, #1
    beq .Lloc_00416c
    cmp r0, #2
    bne .Lloc_004178
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_000510

@ File offset 0x416c.
.Lloc_00416c:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b .Lloc_001568

@ File offset 0x4178.
.Lloc_004178:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x417c.
.Lloc_00417c:
    .fill 0x4, 1, 0x00

@ File offset 0x4180.
.Lloc_004180:
    .fill 0x4, 1, 0x00

@ File offset 0x4184.
.type sub_004184, %function
sub_004184:
    mov r1, #1
    push {r4, lr}
    bl import_veneer_000180
    mov r0, #1
    pop {r4, pc}

@ File offset 0x4198.
.type sub_004198, %function
sub_004198:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_get_map_selection_index, 8
#else
    ldr r0, [r0, #144]
    bx lr
#endif

@ File offset 0x41a0.
.type sub_0041a0, %function
sub_0041a0:
    vldr s0, .Lliteral_0041d8
    cmp r0, #0
    addne r0, r0, #28
    vmov.f32 s1, s0
    vldmiane r0, {s0-s1}
    vldr s3, [r1]
    vldr s4, .Lliteral_0041dc
    vldr s2, .Lliteral_0041e0
    vmla.f32 s0, s3, s4
    vstr s0, [r1]
    vldr s0, [r2]
    vmls.f32 s1, s0, s2
    vstr s1, [r2]
    bx lr

@ File offset 0x41d8.
.Lliteral_0041d8:
    .fill 0x4, 1, 0x00

@ File offset 0x41dc.
.Lliteral_0041dc:
    .word 0x3ba89b9b

@ File offset 0x41e0.
.Lliteral_0041e0:
    .word 0x3ba8db03

@ File offset 0x41e4.
.type sub_0041e4, %function
sub_0041e4:
    push {r4, r5, r6, lr}
    mov r4, r0
    vpush {d8-d10}
    vmov.f64 d8, d0
    sub sp, sp, #16
    bl import_veneer_000188
    mov r5, r0
    mov r1, r0
    mov r3, #93
    mov r2, #1
    mov r0, sp
    bl import_veneer_0001c0
    mov r0, r4
    bl import_veneer_000188
    mov r4, r0
    mov r1, #1
    bl import_veneer_000190
    mov r6, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000198
    ldr r0, [r0]
    mov r1, #93
    str r0, [sp, #12]
    mov r0, r6
    bl import_veneer_0001a0
    mov r1, r0
    add r3, sp, #12
    mov r2, #41
    mov r0, r6
    bl import_veneer_0001d0
    vldr s1, .Lliteral_0042ec
    vldr s0, [r0, #60]
    vldr s2, [r0, #64]
    vldr s19, .Lliteral_0042f0
    vldr s18, .Lliteral_0042f4
    vldr s20, .Lliteral_0042f8
    vmls.f32 s19, s0, s1
    vmls.f32 s18, s2, s1
    vldr s21, .Lliteral_0042fc
    add r0, sp, #12
    bl import_veneer_0001b8
    vcmpe.f32 s16, s19
    vmrs APSR_nzcv, fpscr
    vstrgt s19, [sp]
    bgt .Lloc_0042ac
    vcmpe.f32 s16, s21
    vmrs APSR_nzcv, fpscr
    vstrcc s21, [sp]
    vstrcs s16, [sp]

@ File offset 0x42ac.
.Lloc_0042ac:
    vcmpe.f32 s17, s18
    vmrs APSR_nzcv, fpscr
    vstrgt s18, [sp, #4]
    bgt .Lloc_0042cc
    vcmpe.f32 s17, s20
    vmrs APSR_nzcv, fpscr
    vstrcc s20, [sp, #4]
    vstrcs s17, [sp, #4]

@ File offset 0x42cc.
.Lloc_0042cc:
    mov r3, sp
    mov r2, #93
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001c8
    add sp, sp, #16
    vpop {d8-d10}
    pop {r4, r5, r6, pc}

@ File offset 0x42ec.
.Lliteral_0042ec:
    .word 0x3f000000

@ File offset 0x42f0.
.Lliteral_0042f0:
    .word 0x43200000

@ File offset 0x42f4.
.Lliteral_0042f4:
    .word 0x42f00000

@ File offset 0x42f8.
.Lliteral_0042f8:
    .word 0xc2f00000

@ File offset 0x42fc.
.Lliteral_0042fc:
    .word 0xc3200000

@ File offset 0x4300.
.type sub_004300, %function
sub_004300:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    ldr r2, [r2, #20]
    mov r8, r3
    ldr r6, [sp, #24]
    mov r3, r2
    mov r1, r5
    bl import_veneer_0004c8
    ldr r3, .Lloc_004500
    mov r1, #0
    mov r4, r0
    add ip, r3, #108
    str r3, [r0]
    str ip, [r0, #128]
    strb r7, [r0, #132]
    str r6, [r0, #144]
    str r1, [r0, #148]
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
    str r1, [r4, #224]
    add ip, r4, #136
    str r1, [r4, #228]
    str r1, [r4, #232]
    stm ip, {r5, r8}
    mov r3, #5
    strb r1, [r4, #236]
    str r3, [r4, #240]
    ldr r3, .Lliteral_004508
    strb r1, [r4, #244]
    str r1, [r4, #248]
    strh r3, [r4, #252]
    add r2, r0, #256
    strb r1, [r4, #254]
    strb r1, [r4, #255]
    vldr s0, .Lliteral_004504
    strh r1, [r2]
    strh r1, [r2, #2]
    vstr s0, [r4, #260]
    vstr s0, [r4, #264]
    vstr s0, [r4, #268]
    vstr s0, [r4, #272]
    vstr s0, [r4, #276]
    vstr s0, [r4, #280]
    strh r1, [r2, #60]
    strh r1, [r2, #62]
    vstr s0, [r4, #320]
    str r1, [r4, #964]
    str r1, [r4, #968]
    vstr s0, [r4, #972]
    vstr s0, [r4, #976]
    strb r1, [r4, #980]
    strb r1, [r4, #981]
    strb r1, [r4, #982]
    strb r1, [r4, #983]
    mov r2, #1
    strb r1, [r4, #984]
    strb r2, [r4, #985]
    cmp r6, #5
    strb r1, [r4, #986]
    strcs r1, [r4, #144]
    mov r1, #0
    bl import_veneer_000180
    bl import_veneer_000348
    ldr r0, [r0, #36]
    ldr r1, [r0, #4]
    add r1, r1, #14336
    add r1, r1, #148
    str r1, [r4, #148]
    ldr r1, [r0, #4]
    add r1, r1, #3744
    str r1, [r4, #152]
    ldr r1, [r0, #264]
    cmp r1, #0
    addne r1, r0, #5120
    addeq r1, r0, #96
    addne r1, r1, #24
    str r1, [r4, #156]
    ldr r1, [r0, #84]
    str r1, [r4, #160]
    ldr r0, [r0, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    str r0, [r4, #164]
    bl import_veneer_000348
    bl import_veneer_0004d0
    mov r5, r0
    mov r1, #1
    bl import_veneer_0004d8
    str r0, [r4, #168]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0004e0
    str r0, [r4, #172]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0004e8
    mov r1, #0
    str r0, [r4, #176]
    mov r0, r1
    mov r2, #12

@ File offset 0x44d4.
.Lloc_0044d4:
    add ip, r4, r1, lsl #4
    add r1, r1, #1
    add r0, r0, #2
    add r3, r4, r1, lsl #4
    strb r2, [ip, #324]
    cmp r0, #40
    add r1, r1, #1
    strb r2, [r3, #324]
    bcc .Lloc_0044d4
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x4500.
.Lloc_004500:
    .fill 0x4, 1, 0x00

@ File offset 0x4504.
.Lliteral_004504:
    .fill 0x4, 1, 0x00

@ File offset 0x4508.
.Lliteral_004508:
    .word 0x00000127

@ File offset 0x450c.
.type sub_00450c, %function
sub_00450c:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_release_result_at_00450c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0004f0
    pop {r4, lr}
    b import_veneer_000430
#endif

@ File offset 0x451c.
.type sub_00451c, %function
sub_00451c:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_forward_at_00451c, 0x4
#else
    b import_veneer_0004f0
#endif

@ File offset 0x4520.
.type sub_004520, %function
sub_004520:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4528.
.type sub_004528, %function
sub_004528:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_return_1_at_004528, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4530.
.type sub_004530, %function
sub_004530:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_empty_callback_at_004530, 4
#else
    bx lr
#endif

@ File offset 0x4534.
.type sub_004534, %function
sub_004534:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_empty_callback_at_004530, 4
#else
    bx lr
#endif

@ File offset 0x4538.
.type sub_004538, %function
sub_004538:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_empty_callback_at_004530, 4
#else
    bx lr
#endif

@ File offset 0x453c.
.type sub_00453c, %function
sub_00453c:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_empty_callback_at_004530, 4
#else
    bx lr
#endif

@ File offset 0x4540.
.type sub_004540, %function
sub_004540:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_empty_callback_at_004530, 4
#else
    bx lr
#endif

@ File offset 0x4544.
.type sub_004544, %function
sub_004544:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_empty_callback_at_004530, 4
#else
    bx lr
#endif

@ File offset 0x4548.
.type sub_004548, %function
sub_004548:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_empty_callback_at_004530, 4
#else
    bx lr
#endif

@ File offset 0x454c.
.type sub_00454c, %function
sub_00454c:
    cmp r1, #1
    sub r0, r0, #128
    bne .Lloc_00455c
    b .Lloc_002c98

@ File offset 0x455c.
.Lloc_00455c:
    bx lr

@ File offset 0x4560.
.type sub_004560, %function
sub_004560:
#ifdef CRO_USE_CPP
    cpp_body town_map_parts_initialize_scenegraph_at_004560, 0x2c0
    .set .Lloc_0045c4, sub_004560 + 0x64
    .set .Lloc_0045f4, sub_004560 + 0x94
    .set .Lloc_00461c, sub_004560 + 0xbc
    .set .Lloc_004670, sub_004560 + 0x110
    .set .Lloc_0046a0, sub_004560 + 0x140
    .set .Lloc_0046c8, sub_004560 + 0x168
    .set .Lloc_00471c, sub_004560 + 0x1bc
    .set .Lloc_00474c, sub_004560 + 0x1ec
    .set .Lloc_00477c, sub_004560 + 0x21c
    .set .Lliteral_004784, sub_004560 + 0x224
    .set .Lliteral_004788, sub_004560 + 0x228
    .set .Lloc_00478c, sub_004560 + 0x22c
    .set .Lloc_004790, sub_004560 + 0x230
    .set .Lloc_004794, sub_004560 + 0x234
    .set .Lloc_004798, sub_004560 + 0x238
    .set .Ldata_00479c, sub_004560 + 0x23c
    .set .Lloc_0047ac, sub_004560 + 0x24c
    .set .Lloc_0047b0, sub_004560 + 0x250
    .set .Lloc_0047b4, sub_004560 + 0x254
    .set .Lloc_0047b8, sub_004560 + 0x258
    .set .Ldata_0047bc, sub_004560 + 0x25c
    .set .Lloc_0047d8, sub_004560 + 0x278
    .set .Lloc_0047dc, sub_004560 + 0x27c
    .set .Lloc_0047e0, sub_004560 + 0x280
    .set .Lloc_0047e4, sub_004560 + 0x284
    .set .Ldata_0047e8, sub_004560 + 0x288
    .set .Lloc_00481c, sub_004560 + 0x2bc
#else
    ldr r0, .Lloc_00478c
    vldr s0, .Lliteral_004784
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004790
    ldr r4, .Lliteral_004788
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00461c
    ldr r0, .Lloc_004790
    bl import_veneer_0004f8
    cmp r0, #0
    beq .Lloc_00461c
    ldr r0, .Lloc_004794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045f4
    ldr r0, .Lloc_004794
    bl import_veneer_0004f8
    cmp r0, #0
    beq .Lloc_0045f4
    ldr r1, .Lloc_004798
    add r0, pc, #472  @ .Ldata_00479c
    str r4, [r1]

@ File offset 0x45c4.
.Lloc_0045c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004788
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0045c4
    ldr r0, .Lloc_004794
    bl import_veneer_000500

@ File offset 0x45f4.
.Lloc_0045f4:
    ldr r0, .Lloc_004798
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000508
    ldr r0, .Lloc_0047ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004790
    bl import_veneer_000500

@ File offset 0x461c.
.Lloc_00461c:
    ldr r0, .Lloc_0047b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046c8
    ldr r0, .Lloc_0047b0
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0046c8
    ldr r0, .Lloc_0047b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046a0
    ldr r0, .Lloc_0047b4
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0046a0
    ldr r1, .Lloc_0047b8
    add r0, pc, #332  @ .Ldata_0047bc
    str r4, [r1]

@ File offset 0x4670.
.Lloc_004670:
    ldr r2, [r1]
    ldr r3, .Lliteral_004788
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004670
    ldr r0, .Lloc_0047b4
    bl import_veneer_000500

@ File offset 0x46a0.
.Lloc_0046a0:
    ldr r0, .Lloc_0047b8
    ldr r1, .Lloc_0047ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000508
    ldr r0, .Lloc_0047d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0047b0
    bl import_veneer_000500

@ File offset 0x46c8.
.Lloc_0046c8:
    ldr r0, .Lloc_0047dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00477c
    ldr r0, .Lloc_0047dc
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00477c
    ldr r0, .Lloc_0047e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00474c
    ldr r0, .Lloc_0047e0
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00474c
    ldr r1, .Lloc_0047e4
    add r0, pc, #204  @ .Ldata_0047e8
    str r4, [r1]

@ File offset 0x471c.
.Lloc_00471c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004788
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00471c
    ldr r0, .Lloc_0047e0
    bl import_veneer_000500

@ File offset 0x474c.
.Lloc_00474c:
    ldr r0, .Lloc_0047e4
    ldr r1, .Lloc_0047d8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000508
    ldr r0, .Lloc_00481c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0047dc
    pop {r4, lr}
    b import_veneer_000500

@ File offset 0x477c.
.Lloc_00477c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4784.
.Lliteral_004784:
    .word 0x3f32b8c3

@ File offset 0x4788.
.Lliteral_004788:
    .word 0x01000193

@ File offset 0x478c.
.Lloc_00478c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4790.
.Lloc_004790:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4794.
.Lloc_004794:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4798.
.Lloc_004798:
    .fill 0x4, 1, 0x00

@ File offset 0x479c.
.Ldata_00479c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x47ac.
.Lloc_0047ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x47b0.
.Lloc_0047b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x47b4.
.Lloc_0047b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x47b8.
.Lloc_0047b8:
    .fill 0x4, 1, 0x00

@ File offset 0x47bc.
.Ldata_0047bc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x47d8.
.Lloc_0047d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x47dc.
.Lloc_0047dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x47e0.
.Lloc_0047e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x47e4.
.Lloc_0047e4:
    .fill 0x4, 1, 0x00

@ File offset 0x47e8.
.Ldata_0047e8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x481c.
.Lloc_00481c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4820.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x48d0.
text_end:
    .fill 0x730, 1, 0x00

@ File offset 0x5000.
rodata_start:
    .word 0x04030201, 0x00000005, 0x00000000, 0x00000036
    .word 0x00000066, 0x00000001, 0x00000038, 0x00000064
    .word 0x00000002, 0x0000003a, 0x00000062, 0x00000003
    .word 0x0000003c, 0x00000060, 0x00000004, 0x0000003e
    .word 0x00000068, 0x00000005, 0x00000046, 0x0000006a
    .word 0x00000006, 0x00000048, 0x0000006c, 0x0000000a
    .word 0x0000004a, 0x0000006e, 0x00000007, 0x0000004c
    .word 0x00000070, 0x00000008, 0x0000004e, 0x00000072
    .word 0x00000009, 0x00000050, 0x00000074, 0x00000127
    .word 0x00000052, 0x00000076, 0x00000127, 0x00000054
    .word 0x00000078, 0x00000127, 0x00000056, 0x0000007a
    .word 0x00000127, 0x00000058, 0x0000007c, 0x00000127
    .word 0x0000005a, 0x0000007e, 0x00000080, 0x00000040
    .word 0x00000044, 0x00000086, 0x000000a7, 0x00000045
    .word 0x00000088, 0x000000a9, 0x00000046, 0x0000008a
    .word 0x000000ab, 0x00000047, 0x0000008c, 0x000000ad
    .word 0x00000048, 0x0000008e, 0x000000af, 0x00000049
    .word 0x00000090, 0x000000b1, 0x0000004a, 0x00000092
    .word 0x000000b3, 0x0000004b, 0x00000094, 0x000000b5
    .word 0x0000004c, 0x00000096, 0x000000b7, 0x0000004d
    .word 0x00000098, 0x000000b9, 0x0000004e, 0x0000009a
    .word 0x000000bb, 0x0000004f, 0x0000009c, 0x000000bd
    .word 0x00000127, 0x0000009e, 0x000000bf, 0x00000127
    .word 0x000000a0, 0x000000c1, 0x00000127, 0x000000a2
    .word 0x000000c3, 0x00000127, 0x000000a4, 0x000000c5
    .word 0x00000081, 0x00000082, 0x0000008c, 0x000000cc
    .word 0x000000d7, 0x0000008d, 0x000000ce, 0x000000d9
    .word 0x0000008e, 0x000000d0, 0x000000db, 0x0000008f
    .word 0x000000d2, 0x000000dd, 0x00000090, 0x000000d4
    .word 0x000000df, 0x00000091, 0x000000e1, 0x000000f7
    .word 0x00000092, 0x000000e3, 0x000000f9, 0x00000093
    .word 0x000000e5, 0x000000fb, 0x00000094, 0x000000e7
    .word 0x000000fd, 0x00000095, 0x000000e9, 0x000000ff
    .word 0x00000096, 0x000000eb, 0x00000101, 0x00000097
    .word 0x000000ed, 0x00000103, 0x00000127, 0x000000ef
    .word 0x00000105, 0x00000127, 0x000000f1, 0x00000107
    .word 0x00000127, 0x000000f3, 0x00000109, 0x00000127
    .word 0x000000f5, 0x0000010b, 0x000000c7, 0x000000c8
    .word 0x000000e7, 0x00000112, 0x0000011d, 0x000000e8
    .word 0x00000114, 0x0000011f, 0x000000e9, 0x00000116
    .word 0x00000121, 0x000000ea, 0x00000118, 0x00000123
    .word 0x000000eb, 0x0000011a, 0x00000125, 0x000000ec
    .word 0x00000127, 0x0000013d, 0x000000ed, 0x00000129
    .word 0x0000013f, 0x000000ee, 0x0000012b, 0x00000141
    .word 0x00000127, 0x0000012d, 0x00000143, 0x00000127
    .word 0x0000012f, 0x00000145, 0x00000127, 0x00000131
    .word 0x00000147, 0x00000127, 0x00000133, 0x00000149
    .word 0x00000127, 0x00000135, 0x0000014b, 0x00000127
    .word 0x00000137, 0x0000014d, 0x00000127, 0x00000139
    .word 0x0000014f, 0x00000127, 0x0000013b, 0x00000151
    .word 0x0000010d, 0x0000010e, 0x0000010c, 0x000001b8
    .word 0x00000179, 0x00000127, 0x0000019a, 0x0000017b
    .word 0x00000127, 0x0000019c, 0x0000017d, 0x00000127
    .word 0x0000019e, 0x0000017f, 0x00000127, 0x000001a0
    .word 0x00000181, 0x00000127, 0x000001a2, 0x00000183
    .word 0x00000127, 0x000001a4, 0x00000185, 0x00000127
    .word 0x000001a6, 0x00000187, 0x00000127, 0x000001a8
    .word 0x00000189, 0x00000127, 0x000001aa, 0x0000018b
    .word 0x00000127, 0x000001ac, 0x0000018d, 0x00000127
    .word 0x000001ae, 0x0000018f, 0x00000127, 0x000001b0
    .word 0x00000191, 0x00000127, 0x000001b2, 0x00000193
    .word 0x00000127, 0x000001b4, 0x00000195, 0x00000127
    .word 0x000001b6, 0x00000197, 0x00000174, 0x00000175
    .word 0x00000003, 0x00000004, 0x00000000, 0x00000001
    .word 0x00000002, 0x0000005c, 0x0000000a, 0x00000008
    .word 0x00000009, 0x00000007, 0x0000000c, 0x0000000b
    .word 0x0000000e, 0x0000000f, 0x00000010, 0x00000011
    .word 0x00000012, 0x0000000d, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000006, 0x00000005, 0x00000004
    .word 0x00000153, 0x0000001d, 0x0000001b, 0x0000001c
    .word 0x0000001a, 0x0000001f, 0x0000001e, 0x00000021
    .word 0x00000022, 0x00000023, 0x00000024, 0x00000025
    .word 0x00000020, 0x00000014, 0x00000015, 0x00000016
    .word 0x00000019, 0x00000018, 0x00000017, 0x00000154
    .word 0x0000002f, 0x0000002d, 0x0000002e, 0x0000002c
    .word 0x00000031, 0x00000030, 0x00000033, 0x00000034
    .word 0x00000035, 0x00000036, 0x00000037, 0x00000032
    .word 0x00000026, 0x00000027, 0x00000028, 0x0000002b
    .word 0x0000002a, 0x00000029, 0x00000155, 0x00000041
    .word 0x0000003f, 0x00000040, 0x0000003e, 0x00000043
    .word 0x00000042, 0x00000045, 0x00000046, 0x00000047
    .word 0x00000048, 0x00000049, 0x00000044, 0x00000038
    .word 0x00000039, 0x0000003a, 0x0000003d, 0x0000003c
    .word 0x0000003b, 0x00000156, 0x00000053, 0x00000051
    .word 0x00000052, 0x00000050, 0x00000055, 0x00000054
    .word 0x00000057, 0x00000058, 0x00000059, 0x0000005a
    .word 0x0000005b, 0x00000056, 0x0000004a, 0x0000004b
    .word 0x0000004c, 0x0000004f, 0x0000004e, 0x0000004d
    .word 0x00000157, 0x00000065, 0x00000063, 0x00000064
    .word 0x00000062, 0x00000067, 0x00000066, 0x00000069
    .word 0x0000006a, 0x0000006b, 0x0000006c, 0x0000006d
    .word 0x00000068, 0x0000005c, 0x0000005d, 0x0000005e
    .word 0x00000061, 0x00000060, 0x0000005f, 0x00000159
    .word 0x0000007b, 0x00000079, 0x0000007a, 0x00000078
    .word 0x0000007d, 0x0000007c, 0x0000007f, 0x00000080
    .word 0x00000081, 0x00000082, 0x00000083, 0x0000007e
    .word 0x00000072, 0x00000073, 0x00000074, 0x00000077
    .word 0x00000076, 0x00000075, 0x0000015a, 0x0000008d
    .word 0x0000008b, 0x0000008c, 0x0000008a, 0x0000008f
    .word 0x0000008e, 0x00000091, 0x00000092, 0x00000093
    .word 0x00000094, 0x00000095, 0x00000090, 0x00000084
    .word 0x00000085, 0x00000086, 0x00000089, 0x00000088
    .word 0x00000087, 0x0000015b, 0x0000009f, 0x0000009d
    .word 0x0000009e, 0x0000009c, 0x000000a1, 0x000000a0
    .word 0x000000a3, 0x000000a4, 0x000000a5, 0x000000a6
    .word 0x000000a7, 0x000000a2, 0x00000096, 0x00000097
    .word 0x00000098, 0x0000009b, 0x0000009a, 0x00000099
    .word 0x0000015c, 0x000000b1, 0x000000af, 0x000000b0
    .word 0x000000ae, 0x000000b3, 0x000000b2, 0x000000b5
    .word 0x000000b6, 0x000000b7, 0x000000b8, 0x000000b9
    .word 0x000000b4, 0x000000a8, 0x000000a9, 0x000000aa
    .word 0x000000ad, 0x000000ac, 0x000000ab, 0x0000015d
    .word 0x000000c3, 0x000000c1, 0x000000c2, 0x000000c0
    .word 0x000000c5, 0x000000c4, 0x000000c7, 0x000000c8
    .word 0x000000c9, 0x000000ca, 0x000000cb, 0x000000c6
    .word 0x000000ba, 0x000000bb, 0x000000bc, 0x000000bf
    .word 0x000000be, 0x000000bd, 0x0000015e, 0x000000d5
    .word 0x000000d3, 0x000000d4, 0x000000d2, 0x000000d7
    .word 0x000000d6, 0x000000d9, 0x000000da, 0x000000db
    .word 0x000000dc, 0x000000dd, 0x000000d8, 0x000000cc
    .word 0x000000cd, 0x000000ce, 0x000000d1, 0x000000d0
    .word 0x000000cf, 0x0000015f, 0x000000e7, 0x000000e5
    .word 0x000000e6, 0x000000e4, 0x000000e9, 0x000000e8
    .word 0x000000eb, 0x000000ec, 0x000000ed, 0x000000ee
    .word 0x000000ef, 0x000000ea, 0x000000de, 0x000000df
    .word 0x000000e0, 0x000000e3, 0x000000e2, 0x000000e1
    .word 0x00000160, 0x000000f9, 0x000000f7, 0x000000f8
    .word 0x000000f6, 0x000000fb, 0x000000fa, 0x000000fd
    .word 0x000000fe, 0x000000ff, 0x00000100, 0x00000101
    .word 0x000000fc, 0x000000f0, 0x000000f1, 0x000000f2
    .word 0x000000f5, 0x000000f4, 0x000000f3, 0x00000161
    .word 0x0000010b, 0x00000109, 0x0000010a, 0x00000108
    .word 0x0000010d, 0x0000010c, 0x0000010f, 0x00000110
    .word 0x00000111, 0x00000112, 0x00000113, 0x0000010e
    .word 0x00000102, 0x00000103, 0x00000104, 0x00000107
    .word 0x00000106, 0x00000105, 0x00000162, 0x0000011d
    .word 0x0000011b, 0x0000011c, 0x0000011a, 0x0000011f
    .word 0x0000011e, 0x00000121, 0x00000122, 0x00000123
    .word 0x00000124, 0x00000125, 0x00000120, 0x00000114
    .word 0x00000115, 0x00000116, 0x00000119, 0x00000118
    .word 0x00000117, 0x00000164, 0x0000012f, 0x0000012d
    .word 0x0000012e, 0x0000012c, 0x00000131, 0x00000130
    .word 0x00000133, 0x00000134, 0x00000135, 0x00000136
    .word 0x00000137, 0x00000132, 0x00000126, 0x00000127
    .word 0x00000128, 0x0000012b, 0x0000012a, 0x00000129
    .word 0x00000165, 0x00000141, 0x0000013f, 0x00000140
    .word 0x0000013e, 0x00000143, 0x00000142, 0x00000145
    .word 0x00000146, 0x00000147, 0x00000148, 0x00000149
    .word 0x00000144, 0x00000138, 0x00000139, 0x0000013a
    .word 0x0000013d, 0x0000013c, 0x0000013b, 0x00000166
    .word 0x00000153, 0x00000151, 0x00000152, 0x00000150
    .word 0x00000155, 0x00000154, 0x00000157, 0x00000158
    .word 0x00000159, 0x0000015a, 0x0000015b, 0x00000156
    .word 0x0000014a, 0x0000014b, 0x0000014c, 0x0000014f
    .word 0x0000014e, 0x0000014d, 0x00000167, 0x00000165
    .word 0x00000163, 0x00000164, 0x00000162, 0x00000167
    .word 0x00000166, 0x00000169, 0x0000016a, 0x0000016b
    .word 0x0000016c, 0x0000016d, 0x00000168, 0x0000015c
    .word 0x0000015d, 0x0000015e, 0x00000161, 0x00000160
    .word 0x0000015f, 0x00000168, 0x00000177, 0x00000175
    .word 0x00000176, 0x00000174, 0x00000179, 0x00000178
    .word 0x0000017b, 0x0000017c, 0x0000017d, 0x0000017e
    .word 0x0000017f, 0x0000017a, 0x0000016e, 0x0000016f
    .word 0x00000170, 0x00000173, 0x00000172, 0x00000171
    .word 0x00000169, 0x00000189, 0x00000187, 0x00000188
    .word 0x00000186, 0x0000018b, 0x0000018a, 0x0000018d
    .word 0x0000018e, 0x0000018f, 0x00000190, 0x00000191
    .word 0x0000018c, 0x00000180, 0x00000181, 0x00000182
    .word 0x00000185, 0x00000184, 0x00000183, 0x0000016a
    .word 0x0000019b, 0x00000199, 0x0000019a, 0x00000198
    .word 0x0000019d, 0x0000019c, 0x0000019f, 0x000001a0
    .word 0x000001a1, 0x000001a2, 0x000001a3, 0x0000019e
    .word 0x00000192, 0x00000193, 0x00000194, 0x00000197
    .word 0x00000196, 0x00000195, 0x0000016b, 0x000001ad
    .word 0x000001ab, 0x000001ac, 0x000001aa, 0x000001af
    .word 0x000001ae, 0x000001b1, 0x000001b2, 0x000001b3
    .word 0x000001b4, 0x000001b5, 0x000001b0, 0x000001a4
    .word 0x000001a5, 0x000001a6, 0x000001a9, 0x000001a8
    .word 0x000001a7, 0x0000016c, 0x000001bf, 0x000001bd
    .word 0x000001be, 0x000001bc, 0x000001c1, 0x000001c0
    .word 0x000001c3, 0x000001c4, 0x000001c5, 0x000001c6
    .word 0x000001c7, 0x000001c2, 0x000001b6, 0x000001b7
    .word 0x000001b8, 0x000001bb, 0x000001ba, 0x000001b9
    .word 0x0000016d, 0x000001d1, 0x000001cf, 0x000001d0
    .word 0x000001ce, 0x000001d3, 0x000001d2, 0x000001d5
    .word 0x000001d6, 0x000001d7, 0x000001d8, 0x000001d9
    .word 0x000001d4, 0x000001c8, 0x000001c9, 0x000001ca
    .word 0x000001cd, 0x000001cc, 0x000001cb, 0x0000016e
    .word 0x000001e3, 0x000001e1, 0x000001e2, 0x000001e0
    .word 0x000001e5, 0x000001e4, 0x000001e7, 0x000001e8
    .word 0x000001e9, 0x000001ea, 0x000001eb, 0x000001e6
    .word 0x000001da, 0x000001db, 0x000001dc, 0x000001df
    .word 0x000001de, 0x000001dd, 0x0000016f, 0x000001f5
    .word 0x000001f3, 0x000001f4, 0x000001f2, 0x000001f7
    .word 0x000001f6, 0x000001f9, 0x000001fa, 0x000001fb
    .word 0x000001fc, 0x000001fd, 0x000001f8, 0x000001ec
    .word 0x000001ed, 0x000001ee, 0x000001f1, 0x000001f0
    .word 0x000001ef, 0x00000170, 0x00000207, 0x00000205
    .word 0x00000206, 0x00000204, 0x00000209, 0x00000208
    .word 0x0000020b, 0x0000020c, 0x0000020d, 0x0000020e
    .word 0x0000020f, 0x0000020a, 0x000001fe, 0x000001ff
    .word 0x00000200, 0x00000203, 0x00000202, 0x00000201
    .word 0x00000171, 0x00000219, 0x00000217, 0x00000218
    .word 0x00000216, 0x0000021b, 0x0000021a, 0x0000021d
    .word 0x0000021e, 0x0000021f, 0x00000220, 0x00000221
    .word 0x0000021c, 0x00000210, 0x00000211, 0x00000212
    .word 0x00000215, 0x00000214, 0x00000213, 0x00000172
    .word 0x0000022b, 0x00000229, 0x0000022a, 0x00000228
    .word 0x0000022d, 0x0000022c, 0x0000022f, 0x00000230
    .word 0x00000231, 0x00000232, 0x00000233, 0x0000022e
    .word 0x00000222, 0x00000223, 0x00000224, 0x00000227
    .word 0x00000226, 0x00000225, 0x00000173, 0x0000023d
    .word 0x0000023b, 0x0000023c, 0x0000023a, 0x0000023f
    .word 0x0000023e, 0x00000241, 0x00000242, 0x00000243
    .word 0x00000244, 0x00000245, 0x00000240, 0x00000234
    .word 0x00000235, 0x00000236, 0x00000239, 0x00000238
    .word 0x00000237, 0x000001bc, 0x0000024f, 0x0000024d
    .word 0x0000024e, 0x0000024c, 0x00000251, 0x00000250
    .word 0x00000253, 0x00000254, 0x00000255, 0x00000256
    .word 0x00000257, 0x00000252, 0x00000246, 0x00000247
    .word 0x00000248, 0x0000024b, 0x0000024a, 0x00000249
    .word 0x000001bd, 0x00000261, 0x0000025f, 0x00000260
    .word 0x0000025e, 0x00000263, 0x00000262, 0x00000265
    .word 0x00000266, 0x00000267, 0x00000268, 0x00000269
    .word 0x00000264, 0x00000258, 0x00000259, 0x0000025a
    .word 0x0000025d, 0x0000025c, 0x0000025b, 0x000001be
    .word 0x00000273, 0x00000271, 0x00000272, 0x00000270
    .word 0x00000275, 0x00000274, 0x00000277, 0x00000278
    .word 0x00000279, 0x0000027a, 0x0000027b, 0x00000276
    .word 0x0000026a, 0x0000026b, 0x0000026c, 0x0000026f
    .word 0x0000026e, 0x0000026d, 0x000001bf, 0x00000285
    .word 0x00000283, 0x00000284, 0x00000282, 0x00000287
    .word 0x00000286, 0x00000289, 0x0000028a, 0x0000028b
    .word 0x0000028c, 0x0000028d, 0x00000288, 0x0000027c
    .word 0x0000027d, 0x0000027e, 0x00000281, 0x00000280
    .word 0x0000027f, 0x000001c0, 0x00000297, 0x00000295
    .word 0x00000296, 0x00000294, 0x00000299, 0x00000298
    .word 0x0000029b, 0x0000029c, 0x0000029d, 0x0000029e
    .word 0x0000029f, 0x0000029a, 0x0000028e, 0x0000028f
    .word 0x00000290, 0x00000293, 0x00000292, 0x00000291
    .word 0x000001c1, 0x000002a9, 0x000002a7, 0x000002a8
    .word 0x000002a6, 0x000002ab, 0x000002aa, 0x000002ad
    .word 0x000002ae, 0x000002af, 0x000002b0, 0x000002b1
    .word 0x000002ac, 0x000002a0, 0x000002a1, 0x000002a2
    .word 0x000002a5, 0x000002a4, 0x000002a3, 0x000001c2
    .word 0x000002bb, 0x000002b9, 0x000002ba, 0x000002b8
    .word 0x000002bd, 0x000002bc, 0x000002bf, 0x000002c0
    .word 0x000002c1, 0x000002c2, 0x000002c3, 0x000002be
    .word 0x000002b2, 0x000002b3, 0x000002b4, 0x000002b7
    .word 0x000002b6, 0x000002b5, 0x000001c3, 0x000002cd
    .word 0x000002cb, 0x000002cc, 0x000002ca, 0x000002cf
    .word 0x000002ce, 0x000002d1, 0x000002d2, 0x000002d3
    .word 0x000002d4, 0x000002d5, 0x000002d0, 0x000002c4
    .word 0x000002c5, 0x000002c6, 0x000002c9, 0x000002c8
    .word 0x000002c7, 0x00000000, 0x00000000, 0xffffffff
    .fill 0x4, 1, 0x00
    .word 0x00000056, 0x00000020, 0x00000000, 0x00010100
    .fill 0x4, 1, 0x00
    .word 0x00000055, 0x000002d6, 0x00000000, 0x00010100
    .word 0x00050007, 0x0005001a, 0x00050012, 0x00050012
    .word 0x000001c7, 0x000001c8, 0x000001ca, 0x000001c9
    .word 0x00000001, 0x00000012, 0x0000000e, 0x0000000e
    .fill 0x14, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000b
    .word 0x0000000a, 0x00000009, 0x00000002, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000001a, 0x0000001b, 0x0000001c, 0x0000001f
    .word 0x0000001e, 0x0000001d, 0x00000003, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000011, 0x00000012, 0x00000013, 0x00000016
    .word 0x00000015, 0x00000014, 0x00310000, 0x00a80061
    .word 0x000000c4, 0x00000008, 0x00000009, 0x0000000a
    .word 0x0000000b, 0x0000000c

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543770, 0x614d6e77, 0x54363170
    .word 0x4d6e776f, 0x61507061, 0x44737472, 0x45776172
    .word 0x61334e00, 0x75327070, 0x55353169, 0x706e4949
    .word 0x694c7475, 0x6e657473, 0x00457265, 0x00000000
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
    .fill 0x14, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0xe18, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "TownMapParts"

@ File offset 0x700d.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x7010.
segments:
    .word 0x000180, 0x4750, 0  @ segment 0
    .word 0x005000, 0x11fc, 1  @ segment 1
    .word 0x009ce0, 0x44, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x704c.
segments_end:
named_exports:
    .word 0x007064, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x7054.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x7064.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x7077.
export_strings_end:
    .byte 0x00

@ File offset 0x7078.
import_patches:
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004790 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011741, 2, 1, 0, 0, 0x0
    cro_patch 0x00011781, 2, 1, 0, 0, 0x0
    cro_patch 0x00011841, 2, 1, 0, 0, 0x0
    cro_patch 0x00011801, 2, 1, 0, 0, 0x0
    cro_patch 0x00011b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00011c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00011c41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00481c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011941, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00011b41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00011181, 2, 1, 0, 0, 0x0
    cro_patch 0x00011281, 2, 1, 0, 0, 0x8
    cro_patch 0x00011081, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004798 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047e4 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7708.
import_patches_end:
named_imports:
    .word 0x007b68, 0x007078  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x007b7c, 0x007084  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x007b90, 0x007090  @ __hardfp_asinf (VA 0x004b579c ARM)
    .word 0x007b9f, 0x00709c  @ __hardfp_atan2f (VA 0x004b58d4 ARM)
    .word 0x007baf, 0x0070a8  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x007bb6, 0x0070b4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x007bbd, 0x0070c0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x007c1f, 0x0070cc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x007c93, 0x0070d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x007d16, 0x0070e4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x007d5c, 0x0070f0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x007db1, 0x0070fc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x007e0f, 0x007108  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x007e3a, 0x007114  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x007e66, 0x007120  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x007ea8, 0x00712c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x007ed5, 0x007138  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj (VA 0x002e6ba4 ARM)
    .word 0x007f2b, 0x007144  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x007f63, 0x007150  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x007f9e, 0x00715c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x007fda, 0x007168  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00801d, 0x007174  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00803d, 0x007180  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0080b0, 0x00718c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0080d3, 0x007198  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0080ee, 0x0071a4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x00815f, 0x0071b0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x0081f2, 0x0071bc  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00820f, 0x0071c8  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x008250, 0x0071d4  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x008266, 0x0071e0  @ _ZN3App4Tool10MapManager10InitializeEv (VA 0x002c8e60 ARM)
    .word 0x00828d, 0x0071ec  @ _ZN3App4Tool10MapManager10SetVisibleEb (VA 0x002c910c ARM)
    .word 0x0082b4, 0x0071f8  @ _ZN3App4Tool10MapManager12GetCenterPosEPfS2_ (VA 0x002c97ac ARM)
    .word 0x0082e1, 0x007204  @ _ZN3App4Tool10MapManager12MovePositionEff (VA 0x002c9b48 ARM)
    .word 0x00830b, 0x007210  @ _ZN3App4Tool10MapManager12ResetMapDataEjff (VA 0x002c91c8 ARM)
    .word 0x008336, 0x00721c  @ _ZN3App4Tool10MapManager15GetMapDataIndexE16SubScreenMapType (VA 0x002c9bec ARM)
    .word 0x008373, 0x007228  @ _ZN3App4Tool10MapManager16CalcIconPositionEPfS2_ff (VA 0x002c9d40 ARM)
    .word 0x0083a6, 0x007234  @ _ZN3App4Tool10MapManager19IsMapTextureReplaceEv (VA 0x002c9e48 ARM)
    .word 0x0083d6, 0x007240  @ _ZN3App4Tool10MapManager4DrawEPN3app4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEhj (VA 0x002ca04c ARM)
    .word 0x008431, 0x00724c  @ _ZN3App4Tool10MapManager6UpdateEv (VA 0x002ca2b0 ARM)
    .word 0x008453, 0x007258  @ _ZN3App4Tool10MapManager9TerminateEv (VA 0x002ca2dc ARM)
    .word 0x008478, 0x007264  @ _ZN3App4Tool10MapManagerC1EPN3app4util4HeapEPNS3_7G2DUtilEb (VA 0x002ca478 ARM)
    .word 0x0084b4, 0x007270  @ _ZN3app4tool13ButtonManager15SetButtonActiveEjb (VA 0x002ec084 ARM)
    .word 0x0084e4, 0x00727c  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x008527, 0x007288  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x008558, 0x007294  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x008589, 0x0072a0  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x0085b9, 0x0072ac  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x0085eb, 0x0072b8  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x00861d, 0x0072c4  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x008648, 0x0072d0  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x008671, 0x0072dc  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x00869b, 0x0072e8  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x00870b, 0x0072f4  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x008771, 0x007300  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x0087b2, 0x00730c  @ _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
    .word 0x008837, 0x007318  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00885d, 0x007324  @ _ZN3app4util7G2DUtil12GetPaneAlphaEjj (VA 0x0030f778 ARM)
    .word 0x008883, 0x007330  @ _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
    .word 0x0088aa, 0x00733c  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x0088d3, 0x007348  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0088ff, 0x007354  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x00893e, 0x007360  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x00898f, 0x00736c  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0089f9, 0x007378  @ _ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x003116d0 ARM)
    .word 0x008a7a, 0x007384  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x008a9d, 0x007390  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x008af0, 0x00739c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x008b50, 0x0073a8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x008bc2, 0x0073b4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x008c43, 0x0073c0  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x008c63, 0x0073cc  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x008c95, 0x0073d8  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x008cde, 0x0073e4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x008d07, 0x0073f0  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x008d29, 0x0073fc  @ _ZN5Field16ZoneDataAccessorC1EPv (VA 0x0038d544 ARM)
    .word 0x008d4a, 0x007408  @ _ZN5Field16ZoneDataAccessorD1Ev (VA 0x0038d55c ARM)
    .word 0x008d6a, 0x007414  @ _ZN5Field5World10InitializeEtPN4gfl22fs16AsyncFileManagerE (VA 0x003958e4 ARM)
    .word 0x008da5, 0x007420  @ _ZN5Field5World14InitializeWaitEv (VA 0x00395a98 ARM)
    .word 0x008dc7, 0x00742c  @ _ZN5Field5World9TerminateEv (VA 0x00395e90 ARM)
    .word 0x008de3, 0x007438  @ _ZN5Field5WorldC1EPN4gfl24heap11CtrHeapBaseE (VA 0x00395fc4 ARM)
    .word 0x008e10, 0x007444  @ _ZN5Field5WorldD1Ev (VA 0x003960d0 ARM)
    .word 0x008e24, 0x007450  @ _ZN5Field9EventList20EventListDataManager10InitializeENS1_17EventListDataTypeE (VA 0x00399b4c ARM)
    .word 0x008e73, 0x00745c  @ _ZN5Field9EventList20EventListDataManager14InitializeWaitEv (VA 0x00399c80 ARM)
    .word 0x008eaf, 0x007468  @ _ZN5Field9EventList20EventListDataManager9TerminateEv (VA 0x00399f04 ARM)
    .word 0x008ee5, 0x007474  @ _ZN5Field9EventList20EventListDataManagerC1EPN7GameSys11GameManagerEPN4gfl24heap11CtrHeapBaseEPNS5_2fs16AsyncFileManagerE (VA 0x00399f38 ARM)
    .word 0x008f5f, 0x007480  @ _ZN5Field9EventList20EventListDataManagerD1Ev (VA 0x00399f5c ARM)
    .word 0x008f8d, 0x00748c  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x008fbc, 0x007498  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x008fd2, 0x0074a4  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x008ff3, 0x0074b0  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009021, 0x0074bc  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x009042, 0x0074c8  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009061, 0x0074d4  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009080, 0x0074e0  @ _ZNK3app4tool13ButtonManager11IsButtonHitEjtt (VA 0x0048d7ac ARM)
    .word 0x0090ae, 0x0074ec  @ _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
    .word 0x0090dd, 0x0074f8  @ _ZNK3app4tool13ButtonManager14IsButtonActiveEj (VA 0x0048d964 ARM)
    .word 0x00910c, 0x007504  @ _ZNK3app4tool13ButtonManager15IsButtonVisibleEj (VA 0x0048d9a8 ARM)
    .word 0x00913c, 0x007510  @ _ZNK3app4util7G2DUtil10GetHitPaneEjjttb (VA 0x004994f4 ARM)
    .word 0x009164, 0x00751c  @ _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
    .word 0x009189, 0x007528  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0091b0, 0x007534  @ _ZNK3app4util7G2DUtil14GetPaneVisibleEjj (VA 0x0048ee78 ARM)
    .word 0x0091d9, 0x007540  @ _ZNK3app4util7G2DUtil15GetPaneLocalPosEjj (VA 0x0048eed8 ARM)
    .word 0x009203, 0x00754c  @ _ZNK3app4util7G2DUtil7GetSizeEjj (VA 0x0048efa4 ARM)
    .word 0x009224, 0x007558  @ _ZNK3app4util7G2DUtil8GetScaleEjjPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x0048efc0 ARM)
    .word 0x0092a6, 0x007564  @ _ZNK4gfl22ui10TouchPanel5GetXYEPtS2_ (VA 0x004981a8 ARM)
    .word 0x0092cb, 0x007570  @ _ZNK4gfl22ui10TouchPanel7IsTouchEv (VA 0x004981e0 ARM)
    .word 0x0092ee, 0x00757c  @ _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
    .word 0x009312, 0x007588  @ _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
    .word 0x00933d, 0x007594  @ _ZNK4gfl22ui13DeviceManager13GetTouchPanelEh (VA 0x0049898c ARM)
    .word 0x00936a, 0x0075a0  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x009392, 0x0075ac  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x0093c2, 0x0075b8  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x0093f5, 0x0075c4  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x009419, 0x0075d0  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x009465, 0x0075dc  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x0094b2, 0x0075e8  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x0094f6, 0x0075f4  @ _ZNK5Field14ZoneDataLoader11GetZoneDataEt (VA 0x0049d34c ARM)
    .word 0x009520, 0x007600  @ _ZNK5Field16ZoneDataAccessor13IsTownmapModeEv (VA 0x0049d624 ARM)
    .word 0x00954e, 0x00760c  @ _ZNK5Field16ZoneDataAccessor14GetIslandIndexEv (VA 0x0049d660 ARM)
    .word 0x00957d, 0x007618  @ _ZNK5Field16ZoneDataAccessor22GetTownmapBasisPosZoneEv (VA 0x0049db24 ARM)
    .word 0x0095b4, 0x007624  @ _ZNK5Field16ZoneDataAccessor25IsSubscreenOutsideMapModeEv (VA 0x0049dbc8 ARM)
    .word 0x0095ee, 0x007630  @ _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionXEv (VA 0x0049dc04 ARM)
    .word 0x009629, 0x00763c  @ _ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionZEv (VA 0x0049dc38 ARM)
    .word 0x009664, 0x007648  @ _ZNK5Field5World13IsHitZoneInfoERKN4gfl24math7Vector3Ei (VA 0x0049e290 ARM)
    .word 0x00969c, 0x007654  @ _ZNK5Field9EventList13EventListData15GetCurrentIndexEv (VA 0x0049ee54 ARM)
    .word 0x0096d3, 0x007660  @ _ZNK5Field9EventList13EventListData21GetDetailFieldCurrentEv (VA 0x0049ef64 ARM)
    .word 0x009710, 0x00766c  @ _ZNK5Field9EventList20EventListDataManager11GetMainListEj (VA 0x0049ef80 ARM)
    .word 0x00974a, 0x007678  @ _ZNK5Field9EventList20EventListDataManager21GetTargetIndexForMainEv (VA 0x0049efc0 ARM)
    .word 0x00978e, 0x007684  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x0097b5, 0x007690  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x0097e5, 0x00769c  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x009816, 0x0076a8  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x009836, 0x0076b4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x009856, 0x0076c0  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00986b, 0x0076cc  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x009891, 0x0076d8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0098bb, 0x0076e4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0098ff, 0x0076f0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x009952, 0x0076fc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x7b68.
named_imports_end:
import_strings:
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__hardfp_asinf"
    .asciz "__hardfp_atan2f"
    .asciz "_ZdaPv"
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
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPKNS0_15ButtonInfoLytWkEj"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3App4Tool10MapManager10InitializeEv"
    .asciz "_ZN3App4Tool10MapManager10SetVisibleEb"
    .asciz "_ZN3App4Tool10MapManager12GetCenterPosEPfS2_"
    .asciz "_ZN3App4Tool10MapManager12MovePositionEff"
    .asciz "_ZN3App4Tool10MapManager12ResetMapDataEjff"
    .asciz "_ZN3App4Tool10MapManager15GetMapDataIndexE16SubScreenMapType"
    .asciz "_ZN3App4Tool10MapManager16CalcIconPositionEPfS2_ff"
    .asciz "_ZN3App4Tool10MapManager19IsMapTextureReplaceEv"
    .asciz "_ZN3App4Tool10MapManager4DrawEPN3app4util19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEhj"
    .asciz "_ZN3App4Tool10MapManager6UpdateEv"
    .asciz "_ZN3App4Tool10MapManager9TerminateEv"
    .asciz "_ZN3App4Tool10MapManagerC1EPN3app4util4HeapEPNS3_7G2DUtilEb"
    .asciz "_ZN3app4tool13ButtonManager15SetButtonActiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil12GetPaneAlphaEjj"
    .asciz "_ZN3app4util7G2DUtil12SetPaneAlphaEjjh"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field16ZoneDataAccessorC1EPv"
    .asciz "_ZN5Field16ZoneDataAccessorD1Ev"
    .asciz "_ZN5Field5World10InitializeEtPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN5Field5World14InitializeWaitEv"
    .asciz "_ZN5Field5World9TerminateEv"
    .asciz "_ZN5Field5WorldC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5Field5WorldD1Ev"
    .asciz "_ZN5Field9EventList20EventListDataManager10InitializeENS1_17EventListDataTypeE"
    .asciz "_ZN5Field9EventList20EventListDataManager14InitializeWaitEv"
    .asciz "_ZN5Field9EventList20EventListDataManager9TerminateEv"
    .asciz "_ZN5Field9EventList20EventListDataManagerC1EPN7GameSys11GameManagerEPN4gfl24heap11CtrHeapBaseEPNS5_2fs16AsyncFileManagerE"
    .asciz "_ZN5Field9EventList20EventListDataManagerD1Ev"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool13ButtonManager11IsButtonHitEjtt"
    .asciz "_ZNK3app4tool13ButtonManager14GetUpdateStateEv"
    .asciz "_ZNK3app4tool13ButtonManager14IsButtonActiveEj"
    .asciz "_ZNK3app4tool13ButtonManager15IsButtonVisibleEj"
    .asciz "_ZNK3app4util7G2DUtil10GetHitPaneEjjttb"
    .asciz "_ZNK3app4util7G2DUtil10GetPanePosEjj"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil14GetPaneVisibleEjj"
    .asciz "_ZNK3app4util7G2DUtil15GetPaneLocalPosEjj"
    .asciz "_ZNK3app4util7G2DUtil7GetSizeEjj"
    .asciz "_ZNK3app4util7G2DUtil8GetScaleEjjPN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE"
    .asciz "_ZNK4gfl22ui10TouchPanel5GetXYEPtS2_"
    .asciz "_ZNK4gfl22ui10TouchPanel7IsTouchEv"
    .asciz "_ZNK4gfl22ui12VectorDevice6IsHoldEj"
    .asciz "_ZNK4gfl22ui13DeviceManager11GetCrossKeyEh"
    .asciz "_ZNK4gfl22ui13DeviceManager13GetTouchPanelEh"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK5Field14ZoneDataLoader11GetZoneDataEt"
    .asciz "_ZNK5Field16ZoneDataAccessor13IsTownmapModeEv"
    .asciz "_ZNK5Field16ZoneDataAccessor14GetIslandIndexEv"
    .asciz "_ZNK5Field16ZoneDataAccessor22GetTownmapBasisPosZoneEv"
    .asciz "_ZNK5Field16ZoneDataAccessor25IsSubscreenOutsideMapModeEv"
    .asciz "_ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionXEv"
    .asciz "_ZNK5Field16ZoneDataAccessor26GetSubscreenBasisPositionZEv"
    .asciz "_ZNK5Field5World13IsHitZoneInfoERKN4gfl24math7Vector3Ei"
    .asciz "_ZNK5Field9EventList13EventListData15GetCurrentIndexEv"
    .asciz "_ZNK5Field9EventList13EventListData21GetDetailFieldCurrentEv"
    .asciz "_ZNK5Field9EventList20EventListDataManager11GetMainListEj"
    .asciz "_ZNK5Field9EventList20EventListDataManager21GetTargetIndexForMainEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x99ae.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x99b0.
internal_patches:
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x10f4
    cro_patch ((.Lloc_000728 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_000dec - text_start) << 4), 2, 1, 0, 0, 0x1048
    cro_patch ((.Lloc_000df0 - text_start) << 4), 2, 1, 0, 0, 0x1018
    cro_patch ((.Lloc_00106c - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0011fc - text_start) << 4), 2, 1, 0, 0, 0xc00
    cro_patch ((.Lloc_0019fc - text_start) << 4), 2, 1, 0, 0, 0x3f0
    cro_patch ((.Lloc_001eb8 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0020b8 - text_start) << 4), 2, 1, 0, 0, 0x404
    cro_patch ((.Lloc_0024e8 - text_start) << 4), 2, 1, 0, 0, 0x3f0
    cro_patch ((.Lloc_002648 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002760 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002930 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0029f8 - text_start) << 4), 2, 1, 0, 0, 0x3f0
    cro_patch ((.Lloc_0030b8 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_003184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003490 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0038cc - text_start) << 4), 2, 1, 0, 0, 0x404
    cro_patch ((.Lloc_0039a0 - text_start) << 4), 2, 1, 0, 0, 0x404
    cro_patch ((.Lloc_003fc0 - text_start) << 4), 2, 1, 0, 0, 0x10f4
    cro_patch ((.Lloc_00417c - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004180 - text_start) << 4), 2, 1, 0, 0, 0x10e8
    cro_patch ((.Lloc_00478c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x43e0
    cro_patch ((.Lloc_001224 - text_start) << 4), 2, 0, 0, 0, 0x10c0
    cro_patch ((.Lloc_001228 - text_start) << 4), 2, 0, 0, 0, 0x10e4
    cro_patch ((.Lloc_00122c - text_start) << 4), 2, 0, 0, 0, 0x1138
    cro_patch ((.Lloc_001230 - text_start) << 4), 2, 0, 0, 0, 0x1168
    cro_patch ((.Lloc_001234 - text_start) << 4), 2, 0, 0, 0, 0x11a0
    cro_patch ((.Lloc_001238 - text_start) << 4), 2, 0, 0, 0, 0x11f4
    cro_patch ((.Lloc_00123c - text_start) << 4), 2, 0, 0, 0, 0x1224
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x46c8
    cro_patch 0x00046b80, 2, 0, 0, 0, 0x46d0
    cro_patch 0x00046bc0, 2, 0, 0, 0, 0x46d8
    cro_patch 0x00046c00, 2, 0, 0, 0, 0x46e4
    cro_patch 0x00046c40, 2, 0, 0, 0, 0x46f4
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x43a0
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x43a8
    cro_patch 0x00011f41, 2, 0, 0, 0, 0x43b0
    cro_patch 0x00011981, 2, 0, 0, 0, 0x43b4
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x43b8
    cro_patch 0x000119c1, 2, 0, 0, 0, 0x43bc
    cro_patch 0x00011bc1, 2, 0, 0, 0, 0x43c0
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x43c4
    cro_patch 0x000117c1, 2, 0, 0, 0, 0x43c8
    cro_patch 0x00011d41, 2, 0, 0, 0, 0x7b8
    cro_patch 0x00011c81, 2, 0, 0, 0, 0x127c
    cro_patch 0x00011d01, 2, 0, 0, 0, 0x3010
    cro_patch 0x00011cc1, 2, 0, 0, 0, 0x3970
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x3aac
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x3e68
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x438c
    cro_patch 0x00011881, 2, 0, 0, 0, 0x439c
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x7b0
    cro_patch 0x00011e01, 2, 0, 0, 0, 0x1274
    cro_patch 0x00011e81, 2, 0, 0, 0, 0x3008
    cro_patch 0x00011f01, 2, 0, 0, 0, 0x43cc
    cro_patch 0x00011201, 2, 1, 0, 0, 0x1128
    cro_patch 0x00011701, 2, 1, 0, 0, 0x1108
    cro_patch 0x00011dc1, 2, 1, 0, 0, 0x1108
    cro_patch 0x000112c1, 2, 1, 0, 0, 0x1151
    cro_patch 0x000110c1, 2, 1, 0, 0, 0x1130
    cro_patch ((.Lloc_004500 - text_start) << 4), 2, 1, 0, 0, 0x1174
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x474c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x4750
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x11fc
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x11fc

@ File offset 0x9ce0.
data:
internal_patches_end:
data_start:
    .fill 0x44, 1, 0x00

@ File offset 0x9d24.
data_end:
    .fill 0x2dc, 1, 0xcc

cro_end:
