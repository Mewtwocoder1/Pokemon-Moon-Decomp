#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x90093e1f, 0x4f4e247e, 0xe26ea921, 0x6fb7c774
    .word 0x03a28afe, 0xacd99f76, 0x4fc8151b, 0x3e401442
    .word 0x94d0b762, 0x3c9c29c8, 0x8c706fbd, 0xf9af444c
    .word 0xba1ef202, 0xad731ab6, 0x46b841c7, 0x75289d92
    .word 0xddec2169, 0x0ee2ca8a, 0x90954fb7, 0x866e6767
    .word 0xe4d17297, 0xec4c95b9, 0x5683c37f, 0x24a8e28a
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
    .word 0x00a070, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x00a084, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x00bd10, 0x0  @ indexed_imports
    .word 0x00bd10, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00e4a0, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00e4a0, 0x0  @ unknown_130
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

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN6NetLib5Error16NijiNetworkErrorC1Ev (VA 0x003ded8c ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN6NetLib5Error16NijiNetworkError18SetResultBossErrorERKN2nn6ResultE (VA 0x003de824 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE (VA 0x003df468 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN6NetLib5Error16NijiNetworkErrorD1Ev (VA 0x003dedb8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv (VA 0x00357728 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN7gflnet24boss11BossManager19CancelImmidiateTaskEv (VA 0x004095e0 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK7gflnet24boss11BossManager15IsRunningThreadEv (VA 0x004a35a0 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN7gflnet24boss11BossManager19RemoveEventListenerEPNS0_17BossEventListenerE (VA 0x00409754 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN7gflnet24boss11BossManager13RemoveAppHeapEv (VA 0x0040930c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl24math3Crc5Crc16EtPKhi (VA 0x00358e40 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv (VA 0x00357708 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN9NetAppLib4Util14NetAppDateTimeC1Ev (VA 0x0045b680 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN2nn3nex8DateTimeC1Ev (VA 0x00241f3c ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN7gflnet23nex10NexManager12GetNgsFacadeEv (VA 0x003f73a0 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK2nn3nex10RendezVous17GetGameServerTimeEPNS0_8DateTimeE (VA 0x00478fb4 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK2nn3nex8DateTime9GetMinuteEv (VA 0x004842f8 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK2nn3nex8DateTime7GetHourEv (VA 0x004842a4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK2nn3nex8DateTime6GetDayEv (VA 0x00484288 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK2nn3nex8DateTime8GetMonthEv (VA 0x004842dc ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK2nn3nex8DateTime7GetYearEv (VA 0x004842c0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN9NetAppLib4Util14NetAppDateTimeC1Ethhhh (VA 0x0045b64c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN9NetAppLib4Util14NetAppDateTimeaSERKS1_ (VA 0x0045b6b0 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN9NetAppLib4Util14NetAppDateTimeD1Ev (VA 0x0045b6ac ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN6NetLib5Error16NijiNetworkError22SetResultBossTaskErrorEj (VA 0x003deb00 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN9NetAppLib4Util11BossUtility14GetSerialIdMaxENS1_13BOSS_APP_TYPEE (VA 0x0045b0e4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN9NetAppLib4Util11BossUtility14GetSerialIdMinENS1_13BOSS_APP_TYPEE (VA 0x0045b10c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN7gflnet24boss11BossManager15RequestDataBodyEji (VA 0x0040939c ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN7gflnet24boss11BossManager10SetAppHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x004092c8 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN7gflnet24boss11BossManager16AddEventListenerEPNS0_17BossEventListenerE (VA 0x00409410 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib4Util11BossUtility12GetRegionURLEv (VA 0x0045b0cc ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN9NetAppLib4Util11BossUtility27GetGlobalAttractionFileNameEv (VA 0x0045b304 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN7gflnet24boss11BossManager18StartImmidiateTaskEiPKcS3_S3_ (VA 0x00409520 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN8Savedata17JoinFestaDataSave23GetGlobalAttractionDataEh (VA 0x0043eb04 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv (VA 0x0043a400 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN8Savedata17JoinFestaDataSave23SetGlobalAttractionDataEhPN9NetAppLib9JoinFesta31JoinFestaGlobalAttractionDefine8SaveDataE (VA 0x0043eb48 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN9NetAppLib4Util14NetAppDateTime7GetTimeEv (VA 0x0045b5f8 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x004617a4 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ File offset 0x598.
.type sub_000598, %function
sub_000598:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5a0.
.type sub_0005a0, %function
sub_0005a0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5a8.
.type sub_0005a8, %function
sub_0005a8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x5b0.
.type sub_0005b0, %function
sub_0005b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5b4.
.type sub_0005b4, %function
sub_0005b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5b8.
.type sub_0005b8, %function
sub_0005b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5bc.
.type sub_0005bc, %function
sub_0005bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5c0.
.type sub_0005c0, %function
sub_0005c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5c4.
.type sub_0005c4, %function
sub_0005c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5c8.
.type sub_0005c8, %function
sub_0005c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5cc.
.type sub_0005cc, %function
sub_0005cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5d0.
.type sub_0005d0, %function
sub_0005d0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5d4.
.type sub_0005d4, %function
sub_0005d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5d8.
.type sub_0005d8, %function
sub_0005d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x5dc.
.type sub_0005dc, %function
sub_0005dc:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000610
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000604
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x604.
.Lloc_000604:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x610.
.Lloc_000610:
    .fill 0x4, 1, 0x00

@ File offset 0x614.
.type sub_000614, %function
sub_000614:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000644
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00063c
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x63c.
.Lloc_00063c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x644.
.Lloc_000644:
    .fill 0x4, 1, 0x00

@ File offset 0x648.
.type sub_000648, %function
sub_000648:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_000190
    movs r6, r0
    beq .Lloc_00069c
    bl import_veneer_000198
    movs r1, r0
    beq .Lloc_00069c
    mov r0, #48
    bl import_veneer_0001a0
    cmp r0, #0
    blne sub_000ba4
    cmp r0, #0
    str r4, [r0, #36]
    addne r1, r0, #8
    str r5, [r0, #32]
    mov r0, r6
    pop {r4, r5, r6, lr}
    moveq r1, #0
    b import_veneer_0001a8

@ File offset 0x69c.
.Lloc_00069c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    mov r0, #0
    mov r1, r0
    pop {r4, r5, r6, pc}

@ File offset 0x6bc.
.type sub_0006bc, %function
sub_0006bc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r1
    mov r0, sp
    bl import_veneer_0001b8
    mov r1, r5
    mov r0, sp
    bl import_veneer_0001c0
    bl import_veneer_0001c8
    mov r1, sp
    bl import_veneer_0001d0
    mov r0, #4
    str r0, [r4, #28]
    mov r0, sp
    bl import_veneer_0001d8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x704.
.type sub_000704, %function
sub_000704:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000738
    cmp r0, #1
    beq .Lloc_000758
    cmp r0, #2
    beq .Lloc_00077c
    cmp r0, #3
    bne .Lloc_0007d0
    b .Lloc_0007a0

@ File offset 0x738.
.Lloc_000738:
    nop {0}
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    mov r0, #1
    str r0, [r4, #40]
    b .Lloc_0007d0

@ File offset 0x758.
.Lloc_000758:
    nop {0}
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_0001f0
    cmp r0, #0
    moveq r0, #2
    bne .Lloc_0007d0
    b .Lloc_000798

@ File offset 0x77c.
.Lloc_00077c:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000794
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x794.
.Lloc_000794:
    mov r0, #3

@ File offset 0x798.
.Lloc_000798:
    str r0, [r4, #40]
    b .Lloc_0007d0

@ File offset 0x7a0.
.Lloc_0007a0:
    nop {0}
    bl import_veneer_0001e0
    mov r1, r4
    nop {0}
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_000200
    mov r5, #1

@ File offset 0x7d0.
.Lloc_0007d0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x7d8.
.type sub_0007d8, %function
sub_0007d8:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #44
    movs r7, r1
    mov r8, #4
    mov r4, r0
    mov r5, r3
    streq r8, [r0, #28]
    beq .Lloc_000930
    mov r9, #0
    cmp r2, #496
    mov r6, r9
    bne .Lloc_000830
    ldr r2, .Lliteral_00093c
    add r1, r5, #2
    mov r0, #0
    bl import_veneer_000208
    strh r9, [sp]
    ldrh r1, [r5]
    strh r1, [sp]
    uxth r1, r1
    cmp r0, r1
    moveq r6, #1

@ File offset 0x830.
.Lloc_000830:
    ldr r0, [r7, #20]
    ldr r1, [r4, #44]
    cmp r0, r1
    bne .Lloc_00092c
    cmp r6, #0
    beq .Lloc_00092c
    bl import_veneer_000210
    mov r6, r0
    add r0, sp, #16
    bl import_veneer_000218
    add r0, sp, #8
    nop {0}
    bl import_veneer_000220
    mov r0, r6
    nop {0}
    bl import_veneer_000228
    add r1, sp, #8
    nop {0}
    bl import_veneer_000230
    cmp r0, #0
    nop {0}
    beq .Lloc_0008f0
    add r0, sp, #8
    bl import_veneer_000238
    mov r7, r0
    add r0, sp, #8
    bl import_veneer_000240
    mov r6, r0
    add r0, sp, #8
    bl import_veneer_000248
    mov r9, r0
    add r0, sp, #8
    bl import_veneer_000250
    mov r8, r0
    add r0, sp, #8
    bl import_veneer_000258
    mov r1, r0
    mov r3, r9
    mov r2, r8
    add r0, sp, #28
    strd r6, [sp]
    bl import_veneer_000260
    mov r1, r0
    add r0, sp, #16
    bl import_veneer_000268
    add r0, sp, #28
    nop {0}
    bl import_veneer_000270

@ File offset 0x8f0.
.Lloc_0008f0:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_000910
    mov r1, r5
    bl sub_002a94
    ldr r0, [r4, #32]
    add r1, sp, #16
    bl sub_002b70

@ File offset 0x910.
.Lloc_000910:
    mov r0, #3
    str r0, [r4, #28]
    add r0, sp, #16
    bl import_veneer_000270
    nop {0}
    nop {0}
    b .Lloc_000930

@ File offset 0x92c.
.Lloc_00092c:
    str r8, [r4, #28]

@ File offset 0x930.
.Lloc_000930:
    add sp, sp, #44
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x93c.
.Lliteral_00093c:
    .word 0x000001ee

@ File offset 0x940.
.type sub_000940, %function
sub_000940:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_set_word_24, 12
#else
    mov r1, #0
    str r1, [r0, #36]
    bx lr
#endif

@ File offset 0x94c.
.type sub_00094c, %function
sub_00094c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r2
    mov r0, sp
    bl import_veneer_0001b8
    mov r1, r5
    mov r0, sp
    bl import_veneer_000278
    bl import_veneer_0001c8
    mov r1, sp
    bl import_veneer_0001d0
    mov r0, #4
    str r0, [r4, #28]
    mov r0, sp
    bl import_veneer_0001d8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x994.
.type sub_000994, %function
sub_000994:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_set_word_1c_at_000994, 12
#else
    mov r1, #4
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0x9a0.
.type sub_0009a0, %function
sub_0009a0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #44]
    mov r6, r2
    cmp r0, #0
    bne .Lloc_0009ec
    mov r0, #6
    bl import_veneer_000280
    mov r7, r0
    mov r0, #6
    bl import_veneer_000288
    cmp r7, r5
    cmpcs r5, r0
    mov r8, #4
    bcs .Lloc_0009f0
    cmp r6, #0
    beq .Lloc_0009ec

@ File offset 0x9e8.
.Lloc_0009e8:
    str r8, [r4, #28]

@ File offset 0x9ec.
.Lloc_0009ec:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9f0.
.Lloc_0009f0:
    nop {0}
    bl import_veneer_0001e0
    mov r2, #17
    mov r1, r5
    bl import_veneer_000290
    cmp r0, #0
    strne r5, [r4, #44]
    beq .Lloc_0009e8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa14.
.type sub_000a14, %function
sub_000a14:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r2
    mov r0, sp
    bl import_veneer_0001b8
    mov r1, r5
    mov r0, sp
    bl import_veneer_0001c0
    bl import_veneer_0001c8
    mov r1, sp
    bl import_veneer_0001d0
    mov r0, #4
    str r0, [r4, #28]
    mov r0, sp
    bl import_veneer_0001d8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xa5c.
.type sub_000a5c, %function
sub_000a5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_set_word_1c_at_000a5c, 12
#else
    mov r1, #4
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0xa68.
.type sub_000a68, %function
sub_000a68:
    sub r0, r0, #8
    mov r0, r0

@ File offset 0xa70.
.type sub_000a70, %function
sub_000a70:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, #5
    ldr r0, [r0, #28]
    mov r5, #0
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_000b9c

@ File offset 0xa90.
.Lloc_000a90:
    .fill 0x4, 1, 0x00

@ File offset 0xa94.
.Lloc_000a94:
    .fill 0x4, 1, 0x00

@ File offset 0xa98.
.Lloc_000a98:
    .fill 0x4, 1, 0x00

@ File offset 0xa9c.
.Lloc_000a9c:
    .fill 0x4, 1, 0x00

@ File offset 0xaa0.
.Lloc_000aa0:
    .fill 0x4, 1, 0x00

@ File offset 0xaa4.
.Lloc_000aa4:
    .fill 0x4, 1, 0x00

@ File offset 0xaa8.
.type sub_000aa8, %function
sub_000aa8:
    nop {0}
    bl import_veneer_0001e0
    ldr r1, [r4, #32]
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bl import_veneer_000298
    nop {0}
    nop {0}
    bl import_veneer_0001e0
    mov r1, r4
    nop {0}
    bl import_veneer_0002a0
    mov r0, #1
    str r0, [r4, #28]
    b sub_000b9c

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
    mov r0, #0
    str r0, [r4, #44]
    bl import_veneer_0002a8
    mov r6, r0
    nop {0}
    bl import_veneer_0002b0
    mov r7, r0
    nop {0}
    bl import_veneer_0001e0
    mov r3, #0
    mov r2, r7
    mov r1, #17
    str r6, [sp]
    bl import_veneer_0002b8
    and r0, r0, #-2147483648
    cmp r0, #0
    movge r0, #2
    movlt r0, #4
    str r0, [r4, #28]
    b sub_000b9c

@ File offset 0xb34.
.type sub_000b34, %function
sub_000b34:
    ldr r0, [r4, #36]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1]
    beq .Lloc_000b4c

@ File offset 0xb48.
.Lloc_000b48:
    blx r1

@ File offset 0xb4c.
.Lloc_000b4c:
    str r6, [r4, #28]
    b sub_000b9c

@ File offset 0xb54.
.type sub_000b54, %function
sub_000b54:
    ldr r0, [r4, #36]
    cmp r0, #0
    ldrne r1, [r0]
    ldrne r1, [r1, #4]
    beq .Lloc_000b4c
    b .Lloc_000b48

@ File offset 0xb6c.
.type sub_000b6c, %function
sub_000b6c:
    nop {0}
    bl import_veneer_0001e0
    mov r1, r4
    nop {0}
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_000200
    mov r5, #1

@ File offset 0xb9c.
.type sub_000b9c, %function
sub_000b9c:
    mov r0, r5
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xba4.
.type sub_000ba4, %function
sub_000ba4:
    mov r3, #0
    str r3, [r0, #16]
    str r3, [r0, #20]
    ldr r2, .Lloc_000be0
    strb r3, [r0, #24]
    mov r1, r3
    str r3, [r0, #28]
    str r1, [r0, #32]
    add r3, r2, #56
    str r2, [r0]
    str r3, [r0, #8]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    bx lr

@ File offset 0xbe0.
.Lloc_000be0:
    .fill 0x4, 1, 0x00

@ File offset 0xbe4.
.type sub_000be4, %function
sub_000be4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_000be4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0xbe8.
.type sub_000be8, %function
sub_000be8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0xbec.
.type sub_000bec, %function
sub_000bec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_value_at_000bec, 0x20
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

@ File offset 0xc0c.
.type sub_000c0c, %function
sub_000c0c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_value_at_000c0c, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0xc1c.
.type sub_000c1c, %function
sub_000c1c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000c7c
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000c5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0xc5c.
.Lloc_000c5c:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000c78
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0xc78.
.Lloc_000c78:
    mov r5, #1

@ File offset 0xc7c.
.Lloc_000c7c:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xc84.
.type sub_000c84, %function
sub_000c84:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_value_at_000c84, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0xc98.
.type sub_000c98, %function
sub_000c98:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #16
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000cc0
    cmp r0, #1
    bne .Lloc_000d50
    b .Lloc_000d38

@ File offset 0xcc0.
.Lloc_000cc0:
    mov r0, #5
    bl import_veneer_0002c0
    mov r1, r0
    mov r0, #568
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_002d90
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_002ee0
    ldr r1, [r6, #8]
    mov r0, #96
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    blne sub_004230
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_0041b0
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000d50

@ File offset 0xd38.
.Lloc_000d38:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0xd50.
.Lloc_000d50:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0xd5c.
.type sub_000d5c, %function
sub_000d5c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0002c8
    ldr r2, .Lloc_000d88
    mov r1, #0
    str r2, [r0]
    ldr r2, [r4]
    str r1, [r0, #36]
    str r2, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0xd88.
.Lloc_000d88:
    .fill 0x4, 1, 0x00

@ File offset 0xd8c.
.type sub_000d8c, %function
sub_000d8c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000dc0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000db4
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xdb4.
.Lloc_000db4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xdc0.
.Lloc_000dc0:
    .fill 0x4, 1, 0x00

@ File offset 0xdc4.
.type sub_000dc4, %function
sub_000dc4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000df4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000dec
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xdec.
.Lloc_000dec:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xdf4.
.Lloc_000df4:
    .fill 0x4, 1, 0x00

@ File offset 0xdf8.
.type sub_000df8, %function
sub_000df8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002d0
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0002d8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xe30.
.type sub_000e30, %function
sub_000e30:
    push {r4, lr}
    ldr r3, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov ip, #39
    mov r2, #1
    mov r1, #0
    stm sp, {r1, r2, r3, ip}
    mov r2, r1
    mov r3, #28
    mov r1, r4
    bl import_veneer_0002e0
    ldr r1, .Lloc_000e74
    str r1, [r0]
    str r4, [r0, #160]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0xe74.
.Lloc_000e74:
    .fill 0x4, 1, 0x00

@ File offset 0xe78.
.type sub_000e78, %function
sub_000e78:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_release_result_at_000e78, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xe88.
.type sub_000e88, %function
sub_000e88:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_000e88, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0xe8c.
.type sub_000e8c, %function
sub_000e8c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002d0
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0002d8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xec4.
.type sub_000ec4, %function
sub_000ec4:
    push {r4, lr}
    ldr r2, [r1, #48]
    sub sp, sp, #16
    mov r4, r1
    mov r1, #0
    add ip, sp, #4
    mov r3, #39
    str r1, [sp]
    stm ip, {r1, r2, r3}
    mov r2, r1
    mov r3, #29
    mov r1, r4
    bl import_veneer_0002e0
    ldr r1, .Lloc_000f0c
    str r1, [r0]
    str r4, [r0, #160]
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0xf0c.
.Lloc_000f0c:
    .fill 0x4, 1, 0x00

@ File offset 0xf10.
.type sub_000f10, %function
sub_000f10:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_release_result_at_000f10, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xf20.
.type sub_000f20, %function
sub_000f20:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_000f20, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0xf24.
.type sub_000f24, %function
sub_000f24:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002d0
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0002d8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xf5c.
.type sub_000f5c, %function
sub_000f5c:
    push {r4, r5, lr}
    sub sp, sp, #20
    mov r4, r1
    ldr r1, [r1, #48]
    mov r5, #0
    mov r3, #2
    add ip, sp, #8
    stm sp, {r3, r5}
    mov r2, #39
    stm ip, {r1, r2}
    mov r3, #31
    mov r2, r5
    mov r1, r4
    bl import_veneer_0002e0
    ldr r1, .Lloc_000fa8
    str r1, [r0]
    strd r4, [r0, #160]
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0xfa8.
.Lloc_000fa8:
    .fill 0x4, 1, 0x00

@ File offset 0xfac.
.type sub_000fac, %function
sub_000fac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_release_result_at_000fac, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0xfbc.
.type sub_000fbc, %function
sub_000fbc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_000fbc, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0xfc0.
.type sub_000fc0, %function
sub_000fc0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_001014
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0002f0
    cmp r0, #0
    beq .Lloc_001014
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0002f8
    mov r4, #0

@ File offset 0x1014.
.Lloc_001014:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x101c.
.type sub_00101c, %function
sub_00101c:
    mov r2, r0
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne .Lloc_001068
    ldr r4, [r2, #168]
    cmp r4, #0
    beq .Lloc_001064
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_001060
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1060.
.Lloc_001060:
    str r5, [r4, #4]

@ File offset 0x1064.
.Lloc_001064:
    mov r0, #0

@ File offset 0x1068.
.Lloc_001068:
    pop {r4, r5, r6, pc}

@ File offset 0x106c.
.type sub_00106c, %function
sub_00106c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r6, r0
    mov r5, r1
    mov r4, #0
    bl import_veneer_000300
    ldr r0, [r0, #36]
    mov r1, r5
    ldr r0, [r0, #4]
    add r7, r0, #319488
    ldr r0, [r6, #164]
    add r7, r7, #3872
    bl sub_003e74
    cmp r0, #0
    blt .Lloc_0010b8
    and r1, r0, #255
    mov r0, r7
    bl import_veneer_000308
    mov r4, r0

@ File offset 0x10b8.
.Lloc_0010b8:
    cmp r5, #0
    cmpne r4, #0
    beq .Lloc_0012c0
    mov r0, r6
    bl import_veneer_0002d0
    mov r1, #0
    str r0, [sp, #8]
    bl import_veneer_000310
    mov fp, r0
    ldr r0, [r6, #164]
    mov r6, #10
    mov r1, r5
    ldr sl, [r0, #48]
    bl sub_002b94
    cmp r0, #0
    movne r6, #9
    bl import_veneer_000300
    ldr r0, [r0, #36]
    mov r1, #40
    ldr r0, [r0, #4]
    add r7, r0, #3744
    mov r0, fp
    bl import_veneer_000318
    mov r8, r0
    ldr r0, [sp, #8]
    mov r2, r7
    mov r1, #0
    bl import_veneer_000320
    mov r2, r6
    mov r1, #39
    mov r0, sl
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r8
    bl import_veneer_000330
    mov r1, #44
    mov r0, fp
    bl import_veneer_000318
    mov r6, r0
    ldrb r0, [r4, #5]
    mov r8, #0
    mov r7, #1
    cmp r0, #0
    beq .Lloc_0012c8
    ldrb r0, [r6, #68]
    and r0, r0, #254
    strb r0, [r6, #68]

@ File offset 0x1178.
.Lloc_001178:
    ldrh r6, [r4, #10]
    mov r1, #42
    mov r0, fp
    bl import_veneer_000318
    mov r9, r0
    ldr r0, [sp, #8]
    mov r3, #4
    mov r2, r6
    mov r1, #0
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000338
    mov r2, #11
    mov r1, #39
    mov r0, sl
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r9
    bl import_veneer_000330
    mov r1, #46
    mov r0, fp
    bl import_veneer_000318
    mov r6, r0
    mov r2, #12
    mov r1, #39
    mov r0, sl
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r6
    bl import_veneer_000340
    mov r1, #48
    mov r0, fp
    bl import_veneer_000318
    mov r6, r0
    ldrb r0, [r4, #19]
    cmp r0, #1
    beq .Lloc_001304
    ldrb r0, [r4, #12]
    ldrh r2, [r5, #8]
    ldrh r5, [r5, #6]
    cmp r0, #0
    ldr r0, [sp, #8]
    lslne r2, r2, #1
    lslne r5, r5, #1
    mov r3, #5
    mov r1, #0
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000338
    ldr r0, [sp, #8]
    mov r3, #5
    mov r2, r5
    mov r1, #1
    str r7, [sp, #4]
    str r8, [sp]
    bl import_veneer_000338
    mov r2, #13
    mov r1, #39
    mov r0, sl
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r6
    bl import_veneer_000330

@ File offset 0x1280.
.Lloc_001280:
    mov r1, #55
    mov r0, fp
    bl import_veneer_000318
    mov r5, r0
    ldrh r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0012a8
    ldrb r0, [r4, #19]
    cmp r0, #0
    beq .Lloc_00134c

@ File offset 0x12a8.
.Lloc_0012a8:
    ldrb r0, [r4, #19]
    cmp r0, #1
    beq .Lloc_001384
    ldrb r0, [r5, #68]
    and r0, r0, #254
    strb r0, [r5, #68]

@ File offset 0x12c0.
.Lloc_0012c0:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x12c8.
.Lloc_0012c8:
    ldrb r1, [r6, #68]
    mov r2, #15
    mov r0, sl
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r6, #68]
    mov r1, #39
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r6
    bl import_veneer_000340
    nop {0}
    nop {0}
    b .Lloc_001178

@ File offset 0x1304.
.Lloc_001304:
    str r7, [sp, #4]
    str r8, [sp]
    ldrh r2, [r4, #20]
    ldr r0, [sp, #8]
    mov r3, #5
    mov r1, #0
    bl import_veneer_000338
    mov r2, #14
    mov r1, #39
    mov r0, sl
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r6
    bl import_veneer_000330
    nop {0}
    nop {0}
    b .Lloc_001280

@ File offset 0x134c.
.Lloc_00134c:
    ldrb r1, [r5, #68]
    mov r2, #19
    mov r0, sl
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r5, #68]
    mov r1, #39
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000340

@ File offset 0x1384.
.Lloc_001384:
    ldrb r1, [r5, #68]
    ldrb r2, [r4, #22]
    ldrb r6, [r4, #23]
    ldrb r8, [r4, #24]
    ldrb r9, [r4, #25]
    and r1, r1, #254
    ldrb r4, [r4, #26]
    orr r1, r1, #1
    strb r1, [r5, #68]
    mov fp, #2
    ldr r0, [sp, #8]
    mov r3, fp
    mov r1, #0
    str fp, [sp]
    str r7, [sp, #4]
    bl import_veneer_000338
    ldr r0, [sp, #8]
    mov r3, #2
    mov r2, r6
    mov r1, #1
    str r7, [sp, #4]
    str fp, [sp]
    bl import_veneer_000338
    mov r3, #2
    ldr r0, [sp, #8]
    mov r2, r8
    mov r1, r3
    str r7, [sp, #4]
    str fp, [sp]
    bl import_veneer_000338
    ldr r0, [sp, #8]
    mov r3, #2
    mov r2, r9
    mov r1, #3
    str r7, [sp, #4]
    str fp, [sp]
    bl import_veneer_000338
    ldr r0, [sp, #8]
    mov r3, #2
    mov r2, r4
    mov r1, #4
    str r7, [sp, #4]
    str fp, [sp]
    bl import_veneer_000338
    mov r2, #17
    mov r1, #39
    mov r0, sl
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b import_veneer_000330

@ File offset 0x145c.
.type sub_00145c, %function
sub_00145c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002d0
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0002d8
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1494.
.type sub_001494, %function
sub_001494:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r5, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #6
    add r4, sp, #8
    stm sp, {r3, r6}
    mov r2, #39
    stm r4, {r1, r2}
    mov r3, #27
    mov r2, #0
    mov r1, r5
    bl import_veneer_0002e0
    mov r4, r0
    ldr r2, .Lloc_0015a4
    mov r0, #0
    str r0, [r4, #168]
    add r3, r4, #160
    ldr r0, .Lloc_0015a8
    add r1, r2, #104
    str r2, [r4]
    stm r3, {r1, r5}
    add r1, sp, #4
    vldmia r0, {s0-s7}
    vstmia r1, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [sp, #36]
    mov r0, r4
    bl import_veneer_0002d0
    mov r5, r0
    mov r1, #0
    bl import_veneer_000348
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #40]
    mov r0, r5
    bl import_veneer_000310
    mov r5, r0
    mov r1, #54
    bl import_veneer_000350
    mov r1, r0
    str r0, [sp, #8]
    add r3, sp, #40
    mov r2, #1
    mov r0, r5
    bl import_veneer_000358
    str r0, [sp, #12]
    ldr r0, [r4, #164]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    str r6, [sp]
    bl import_veneer_000360
    mov r0, r4
    bl import_veneer_000368
    ldr r2, .Lliteral_0015ac
    mov r1, #0
    bl import_veneer_000370
    add r0, sp, #40
    bl import_veneer_000378
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000380
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x15a4.
.Lloc_0015a4:
    .fill 0x4, 1, 0x00

@ File offset 0x15a8.
.Lloc_0015a8:
    .fill 0x4, 1, 0x00

@ File offset 0x15ac.
.Lliteral_0015ac:
    .word 0x00050007

@ File offset 0x15b0.
.type sub_0015b0, %function
sub_0015b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_release_result_at_0015b0, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x15c0.
.type sub_0015c0, %function
sub_0015c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_0015c0, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0x15c4.
.type sub_0015c4, %function
sub_0015c4:
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #192]
    mov r4, #0
    strb r4, [r1, #240]
    cmp r0, #0
    beq .Lloc_0015f8
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_0015f8
    mov r1, r4
    pop {r4, lr}
    b import_veneer_000390

@ File offset 0x15f8.
.Lloc_0015f8:
    pop {r4, pc}

@ File offset 0x15fc.
.type sub_0015fc, %function
sub_0015fc:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_001650
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0002f0
    cmp r0, #0
    beq .Lloc_001650
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0002f8
    mov r4, #0

@ File offset 0x1650.
.Lloc_001650:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1658.
.type sub_001658, %function
sub_001658:
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #192]
    mov r4, #1
    strb r4, [r1, #240]
    cmp r0, #0
    beq .Lloc_00168c
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_00168c
    mov r1, r4
    pop {r4, lr}
    b import_veneer_000390

@ File offset 0x168c.
.Lloc_00168c:
    pop {r4, pc}

@ File offset 0x1690.
.type sub_001690, %function
sub_001690:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #132
    ldr r0, [r0, #172]
    ldr r7, [r0, #8]
    mov r0, r5
    bl import_veneer_0002d0
    mov r4, r0
    mov r1, #0
    bl import_veneer_000310
    str r0, [sp, #120]
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #124]
    ldr r1, [r7, #8]
    mov r0, #288
    bl import_veneer_000398
    ldr r8, .Lloc_00196c
    mov r4, #0
    mov r9, #24
    mov sl, #8
    mov fp, #12
    str r0, [r5, #196]

@ File offset 0x16fc.
.Lloc_0016fc:
    ldr r0, .Lloc_001970
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #120]
    bl import_veneer_000350
    mov r6, r0
    ldr r0, [r5, #196]
    add r3, sp, #124
    mov r2, #22
    mov r1, r6
    str r6, [r0, r4, lsl #5]
    ldr r0, [sp, #120]
    bl import_veneer_0003a0
    ldr r2, [r5, #196]
    mov r1, #4
    add r1, r1, r4, lsl #5
    add r3, sp, #124
    str r0, [r2, r1]
    ldr r0, [sp, #120]
    mov r2, #24
    mov r1, r6
    bl import_veneer_000358
    ldr r1, [r5, #196]
    add r2, sl, r4, lsl #5
    add r3, sp, #124
    str r0, [r1, r2]
    ldr r0, [sp, #120]
    mov r2, #30
    mov r1, r6
    bl import_veneer_0003a8
    ldr r2, [r5, #196]
    add r3, fp, r4, lsl #5
    mov r1, #16
    str r0, [r2, r3]
    add r0, r8, r4, lsl #4
    add r3, r1, r4, lsl #5
    ldr r1, [r5, #196]
    ldr r2, [r0]
    str r2, [r1, r3]
    ldr r3, [r5, #196]
    ldr r2, [r0, #4]
    mov r1, #20
    add ip, r1, r4, lsl #5
    mov r1, #28
    str r2, [r3, ip]
    ldr ip, [r5, #196]
    ldr r3, [r0, #8]
    add r2, r9, r4, lsl #5
    add r1, r1, r4, lsl #5
    str r3, [ip, r2]
    ldr r2, [r5, #196]
    ldr r0, [r0, #12]
    add r4, r4, #1
    cmp r4, #9
    str r0, [r2, r1]
    bcc .Lloc_0016fc
    ldr r0, [r5, #172]
    mov r4, #0
    vldr s16, .Lliteral_001974
    ldr r6, [r0, #8]
    mov r0, r5
    bl import_veneer_0002d0
    mov r1, #0
    nop {0}
    bl import_veneer_000310
    ldr r6, [r6, #8]
    str r0, [sp, #4]
    add r8, sp, #8
    str r6, [sp]
    ldr r6, [r5, #196]
    mov ip, #9
    mov r2, #7
    stm r8, {r6, ip}
    add r6, sp, #20
    ldr ip, [r5, #236]
    vldr s0, .Lliteral_001978
    vldr s1, .Lliteral_00197c
    str ip, [sp, #16]
    stm r6, {r2, r4}
    add r2, sp, #32
    vldr s2, .Lliteral_001980
    vstr s16, [sp, #28]
    mov r1, #0
    vstmia r2, {s0-s2}
    mvn r3, #0
    add r0, r5, #164
    str r1, [sp, #48]
    str r3, [sp, #44]
    strd r0, [sp, #52]
    bl import_veneer_000300
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r0, [sp, #60]
    ldr r0, [r5, #208]
    add sl, sp, #68
    str r0, [sp, #64]
    ldr r0, .Lloc_001970
    add r1, r0, #216
    ldm r1, {r1, r2, r3, r4, r6, r8, r9, ip}
    stm sl, {r1, r2, r3, r4, r6, r8, r9, ip}
    add r1, r0, #248
    ldr r0, [r0, #264]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #116]
    add r0, sp, #100
    stm r0, {r1, r2, r3, ip}
    ldr r0, [r7, #8]
    str r0, [sp, #68]
    ldrd r0, [sp, #16]
    sub r0, r0, r1
    str r0, [sp, #76]
    ldr r0, [sp, #120]
    str r0, [sp, #80]
    ldr r0, [sp, #124]
    str r0, [sp, #84]
    ldr r1, [r7, #8]
    mov r0, #152
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_0018ec
    mov r2, #1
    mov r1, r7
    bl import_veneer_0003b8

@ File offset 0x18ec.
.Lloc_0018ec:
    mov r1, sp
    str r0, [r5, #192]
    bl import_veneer_0003c0
    ldr r0, [r5, #192]
    add r1, sp, #68
    bl import_veneer_0003c8
    ldr r0, [r5, #192]
    add r1, r5, #168
    bl import_veneer_0003d0
    mov r1, sp
    mov r0, r5
    bl sub_0036c8
    ldr r1, [r5, #192]
    mov r0, r5
    bl import_veneer_0003d8
    mov r4, #1
    strb r4, [r5, #240]
    ldr r0, [r5, #192]
    cmp r0, #0
    beq .Lloc_00194c
    bl import_veneer_000388
    cmp r0, #0
    movne r1, r4
    blne import_veneer_000390

@ File offset 0x194c.
.Lloc_00194c:
    add r0, sp, #84
    bl import_veneer_000378
    add r0, sp, #124
    nop {0}
    bl import_veneer_000378
    add sp, sp, #132
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x196c.
.Lloc_00196c:
    .fill 0x4, 1, 0x00

@ File offset 0x1970.
.Lloc_001970:
    .fill 0x4, 1, 0x00

@ File offset 0x1974.
.Lliteral_001974:
    .fill 0x4, 1, 0x00

@ File offset 0x1978.
.Lliteral_001978:
    .word 0x42ce0000

@ File offset 0x197c.
.Lliteral_00197c:
    .word 0x43990000

@ File offset 0x1980.
.Lliteral_001980:
    .word 0x41e00000

@ File offset 0x1984.
.type sub_001984, %function
sub_001984:
    mov r2, r0
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne .Lloc_0019d0
    ldr r4, [r2, #188]
    cmp r4, #0
    beq .Lloc_0019cc
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_0019c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x19c8.
.Lloc_0019c8:
    str r5, [r4, #4]

@ File offset 0x19cc.
.Lloc_0019cc:
    mov r0, #0

@ File offset 0x19d0.
.Lloc_0019d0:
    pop {r4, r5, r6, pc}

@ File offset 0x19d4.
.type sub_0019d4, %function
sub_0019d4:
    push {r4, lr}
    strb r1, [r0, #240]
    ldr r0, [r0, #192]
    mov r4, r1
    cmp r0, #0
    beq .Lloc_001a04
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_001a04
    mov r1, r4
    pop {r4, lr}
    b import_veneer_000390

@ File offset 0x1a04.
.Lloc_001a04:
    pop {r4, pc}

@ File offset 0x1a08.
.type sub_001a08, %function
sub_001a08:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x1a0c.
.type sub_001a0c, %function
sub_001a0c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r3
    ldr r1, [r4, #232]
    ldr r0, [sp, #24]
    cmp r1, #0
    ldrne r2, [r4, #236]
    cmpne r2, r0
    bls .Lloc_001a88
    add r0, r0, r0, lsl #2
    adds r5, r1, r0, lsl #3
    beq .Lloc_001a88
    mov r0, r4
    bl import_veneer_0002d0
    mov r8, r0
    ldr r0, [r4, #172]
    mov r1, r5
    ldr r7, [r0, #48]
    bl sub_003dd4
    mov r2, r0
    mov r1, #39
    mov r0, r7
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [r4, #196]
    mov r1, #4
    add r1, r1, r6, lsl #5
    ldr r1, [r0, r1]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000340

@ File offset 0x1a88.
.Lloc_001a88:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1a8c.
.type sub_001a8c, %function
sub_001a8c:
    ldr r2, [r0, #232]
    ldr r1, [sp]
    cmp r2, #0
    ldrne r3, [r0, #236]
    cmpne r3, r1
    bls .Lloc_001abc
    add r1, r1, r1, lsl #2
    adds r1, r2, r1, lsl #3
    ldrne r0, [r0, #188]
    cmpne r0, #0
    strne r1, [r0, #8]
    beq .Lloc_001abc

@ File offset 0x1abc.
.Lloc_001abc:
    bx lr

@ File offset 0x1ac0.
.type sub_001ac0, %function
sub_001ac0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x1ac4.
.type sub_001ac4, %function
sub_001ac4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_001b74
    ldrb r0, [r4, #240]
    cmp r0, #0
    beq .Lloc_001b74
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_001b18
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_001b18
    add r2, r4, #180
    add r1, r4, #176
    bl import_veneer_0003e0

@ File offset 0x1b18.
.Lloc_001b18:
    ldr r0, [r4, #232]
    cmp r0, #0
    ldrne r1, [r4, #236]
    cmpne r1, r5
    bls .Lloc_001b74
    add r1, r5, r5, lsl #2
    adds r5, r0, r1, lsl #3
    ldrne r6, [r4, #188]
    cmpne r6, #0
    beq .Lloc_001b74
    ldr r0, [r6, #4]
    mov r7, #1
    cmn r0, #1
    beq .Lloc_001b64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x1b64.
.Lloc_001b64:
    str r7, [r6, #4]!
    str r5, [r6, #8]
    ldr r0, [r4, #188]
    str r5, [r0, #8]

@ File offset 0x1b74.
.Lloc_001b74:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1b78.
.type sub_001b78, %function
sub_001b78:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0002d0
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0002d8
    add sp, sp, #12
    mov r1, r5
    add r0, r4, #200
    pop {r4, r5, lr}
    b import_veneer_0003e8

@ File offset 0x1bbc.
.type sub_001bbc, %function
sub_001bbc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_and_return_at_001bbc_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003f0
    add r0, r4, #200
    pop {r4, lr}
    b import_veneer_0003f8
#endif

@ File offset 0x1bd4.
.type sub_001bd4, %function
sub_001bd4:
    cmp r1, #0
    str r1, [r0, #232]
    cmpne r2, #0
    str r2, [r0, #236]
    bxeq lr
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, #0
    vpush {d8}
    sub sp, sp, #72
    ldr r0, [r0, #184]
    cmp r0, #0
    ldrne r1, [r4, #236]
    cmpne r0, r1
    beq .Lloc_001c1c
    str r6, [r4, #176]
    vldr s0, .Lliteral_001ce8
    vstr s0, [r4, #180]

@ File offset 0x1c1c.
.Lloc_001c1c:
    add r0, r4, #176
    vldmia r0, {s16-s17}
    ldr r0, [r4, #172]
    ldr r5, [r0, #8]
    mov r0, r4
    bl import_veneer_0002d0
    mov r1, #0
    nop {0}
    bl import_veneer_000310
    ldr ip, [r5, #8]
    str r0, [sp, #4]
    mov r1, #9
    str ip, [sp]
    ldr ip, [r4, #196]
    str r1, [sp, #12]
    add r5, sp, #16
    str ip, [sp, #8]
    ldr r1, [r4, #236]
    mov r2, #7
    vldr s0, .Lliteral_001cec
    stm r5, {r1, r2}
    add r1, sp, #32
    vldr s1, .Lliteral_001cf0
    vldr s2, .Lliteral_001cf4
    mvn r3, #0
    vstmia r1, {s0-s2}
    add r1, sp, #24
    add r0, r4, #164
    vstmia r1, {s16-s17}
    add r1, sp, #44
    stm r1, {r3, r6}
    add r1, sp, #52
    stm r1, {r0, r6}
    bl import_veneer_000300
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r0, [sp, #60]
    ldr r0, [r4, #208]
    mov r1, sp
    str r0, [sp, #64]
    ldr r0, [r4, #192]
    bl import_veneer_000400
    mov r1, sp
    mov r0, r4
    bl sub_0036c8
    ldr r0, [r4, #236]
    str r0, [r4, #184]
    add sp, sp, #72
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x1ce8.
.Lliteral_001ce8:
    .fill 0x4, 1, 0x00

@ File offset 0x1cec.
.Lliteral_001cec:
    .word 0x42ce0000

@ File offset 0x1cf0.
.Lliteral_001cf0:
    .word 0x43990000

@ File offset 0x1cf4.
.Lliteral_001cf4:
    .word 0x41e00000

@ File offset 0x1cf8.
.type sub_001cf8, %function
sub_001cf8:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r4, r1
    ldr r1, [r1, #48]
    mov r6, #1
    mov r3, #80
    add r5, sp, #8
    stm sp, {r3, r6}
    mov r2, #39
    stm r5, {r1, r2}
    mov r3, #30
    mov r2, #0
    mov r1, r4
    bl import_veneer_0002e0
    ldr ip, .Lloc_001e78
    add lr, r0, #164
    mov r5, #0
    add r3, ip, #124
    str r3, [r0, #160]
    add r1, ip, #160
    add r2, ip, #184
    str ip, [r0]
    stm lr, {r1, r2, r4, r5}
    mov r1, r4
    str r5, [r0, #180]
    str r5, [r0, #184]
    str r5, [r0, #188]
    str r5, [r0, #192]
    str r5, [r0, #196]!
    add r0, r0, #4
    bl import_veneer_000408
    str r5, [r0, #32]
    str r5, [r0, #36]
    strb r5, [r0, #40]
    str r5, [r0, #-24]
    str r5, [r0, #-20]
    sub r4, r0, #200
    str r5, [r0, #-16]
    mov r0, r4
    bl import_veneer_0002d0
    mov r2, #2
    mov r3, #0
    mov r1, r0
    str r2, [sp]
    mov r2, r3
    add r0, r4, #200
    bl import_veneer_000410
    ldr r0, .Lloc_001e7c
    add r1, r0, #180
    vldmia r1, {s0-s7}
    add r1, sp, #4
    vstmia r1, {s0-s7}
    ldr r0, [r0, #212]
    str r0, [sp, #36]
    mov r0, r4
    bl import_veneer_0002d0
    mov r5, r0
    mov r1, #0
    bl import_veneer_000348
    ldr r0, [r0]
    mov r1, #0
    str r0, [sp, #40]
    mov r0, r5
    bl import_veneer_000310
    mov r5, r0
    mov r1, #68
    bl import_veneer_000350
    mov r1, r0
    str r0, [sp, #8]
    add r3, sp, #40
    mov r2, #1
    mov r0, r5
    bl import_veneer_000358
    str r0, [sp, #12]
    ldr r0, [r4, #172]
    add r3, sp, #4
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r4
    str r6, [sp]
    bl import_veneer_000360
    mov r0, r4
    bl import_veneer_000368
    ldr r2, .Lliteral_001e80
    mov r1, #0
    bl import_veneer_000370
    add r0, sp, #40
    bl import_veneer_000378
    mov r0, r4
    bl sub_001690
    add r1, r4, #160
    mov r0, r4
    bl import_veneer_000380
    add sp, sp, #48
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1e78.
.Lloc_001e78:
    .fill 0x4, 1, 0x00

@ File offset 0x1e7c.
.Lloc_001e7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1e80.
.Lliteral_001e80:
    .word 0x00050007

@ File offset 0x1e84.
.type sub_001e84, %function
sub_001e84:
    ldr ip, .Lloc_001f20
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #184
    str r1, [r0, #168]
    add r2, ip, #124
    add r3, ip, #160
    str ip, [r0]
    strd r2, [r4, #160]
    ldr r0, [r0, #192]
    bl import_veneer_000418
    ldr r0, [r4, #192]
    bl import_veneer_000420
    ldr r0, [r4, #192]
    bl import_veneer_000428
    ldr r0, [r4, #192]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001ee0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #192]

@ File offset 0x1ee0.
.Lloc_001ee0:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_001ef4
    bl import_veneer_000430
    str r5, [r4, #196]

@ File offset 0x1ef4.
.Lloc_001ef4:
    add r0, r4, #200
    bl import_veneer_000438
    add r0, r4, #200
    nop {0}
    bl import_veneer_000440
    sub r0, r0, #200
    nop {0}
    bl import_veneer_0002e8
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1f20.
.Lloc_001f20:
    .fill 0x4, 1, 0x00

@ File offset 0x1f24.
.type sub_001f24, %function
sub_001f24:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001fb8
    add r2, r0, #124
    str r0, [r4]
    add r0, r4, #164
    add r1, r2, #36
    add r3, r2, #60
    str r2, [r4, #160]
    stm r0, {r1, r3}
    ldr r0, [r4, #192]
    bl import_veneer_000418
    ldr r0, [r4, #192]
    bl import_veneer_000420
    ldr r0, [r4, #192]
    bl import_veneer_000428
    ldr r0, [r4, #192]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001f84
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #192]

@ File offset 0x1f84.
.Lloc_001f84:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_001f98
    bl import_veneer_000430
    str r5, [r4, #196]

@ File offset 0x1f98.
.Lloc_001f98:
    add r0, r4, #200
    bl import_veneer_000438
    add r0, r4, #200
    nop {0}
    bl import_veneer_000440
    pop {r4, r5, r6, lr}
    sub r0, r0, #200
    b import_veneer_0002e8

@ File offset 0x1fb8.
.Lloc_001fb8:
    .fill 0x4, 1, 0x00

@ File offset 0x1fbc.
.type sub_001fbc, %function
sub_001fbc:
    push {r4, r5, r6, lr}
    cmp r1, #0
    vpush {d8}
    beq .Lloc_00201c
    cmp r1, #3
    beq .Lloc_00204c
    cmp r1, #4
    bne .Lloc_002044
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_002044
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_00203c

@ File offset 0x1ffc.
.Lloc_001ffc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    b .Lloc_00203c

@ File offset 0x201c.
.Lloc_00201c:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_002044
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    bne .Lloc_001ffc

@ File offset 0x203c.
.Lloc_00203c:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x2044.
.Lloc_002044:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x204c.
.Lloc_00204c:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_002044
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_00203c
    b .Lloc_001ffc

@ File offset 0x2070.
.type sub_002070, %function
sub_002070:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #0
    ldr r0, [r0, #172]
    mov r6, r2
    strb r8, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000448
    ldr r0, [r4, #164]
    mov r7, r6
    mov r6, #1
    mov r2, r5
    ldr r0, [r0, #48]
    mov r1, #39
    bl import_veneer_000328
    str r6, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, r7
    mov r2, r8
    mov r0, ip
    bl import_veneer_000450
    str r5, [r4, #176]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x20d8.
.type sub_0020d8, %function
sub_0020d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x20dc.
.type sub_0020dc, %function
sub_0020dc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r6, r2
    ldr r1, [r1, #8]
    bl import_veneer_000458
    ldr ip, .Lloc_002134
    mvn r2, #0
    str r2, [r0, #176]
    add r7, ip, #100
    str r5, [r0, #164]
    add r2, r0, #168
    str r7, [r0, #160]
    mov r3, #0
    str ip, [r0]
    stm r2, {r3, r6}
    add r1, r0, #160
    str r1, [r6, #144]
    ldr r1, [r0, #172]
    mov r4, r0
    bl import_veneer_0003d8
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2134.
.Lloc_002134:
    .fill 0x4, 1, 0x00

@ File offset 0x2138.
.type sub_002138, %function
sub_002138:
    ldr r1, .Lloc_002174
    push {r4, lr}
    mov r4, r0
    add r2, r1, #100
    str r1, [r0]
    str r2, [r0, #160]
    ldr r0, [r0, #172]
    bl import_veneer_000418
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2174.
.Lloc_002174:
    .fill 0x4, 1, 0x00

@ File offset 0x2178.
.type sub_002178, %function
sub_002178:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0021b0
    add r1, r0, #100
    str r0, [r4]
    str r1, [r4, #160]
    ldr r0, [r4, #172]
    bl import_veneer_000418
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002e8

@ File offset 0x21b0.
.Lloc_0021b0:
    .fill 0x4, 1, 0x00

@ File offset 0x21b4.
.type sub_0021b4, %function
sub_0021b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_0021b4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x21b8.
.type sub_0021b8, %function
sub_0021b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x21bc.
.type sub_0021bc, %function
sub_0021bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_0021bc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x21c0.
.type sub_0021c0, %function
sub_0021c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x21c4.
.type sub_0021c4, %function
sub_0021c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_0021c4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x21c8.
.type sub_0021c8, %function
sub_0021c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x21cc.
.type sub_0021cc, %function
sub_0021cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_and_return_at_0021cc_uint32, 0x34
    .set .Lloc_0021fc, sub_0021cc + 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r2
    bl import_veneer_000460
    ldr r1, .Lloc_0021fc
    str r1, [r0]
    str r5, [r0, #36]
    ldr r1, [r4, #4]
    str r1, [r0, #40]
    ldr r1, [r4, #8]
    str r1, [r0, #44]
    pop {r4, r5, r6, pc}

@ File offset 0x21fc.
.Lloc_0021fc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2200.
.type sub_002200, %function
sub_002200:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_release_result_at_002200, 0x10
#else
    push {r4, lr}
    bl import_veneer_000468
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2210.
.type sub_002210, %function
sub_002210:
    ldr r1, [r0, #44]
    add ip, r0, #92
    add r2, r0, #104
    add r3, r0, #112
    ldr r1, [r1, #24]
    str ip, [r1, #168]
    ldr r1, [r0, #44]
    ldr r1, [r1, #20]
    str r2, [r1, #168]
    ldr r1, [r0, #44]
    ldr r1, [r1, #16]
    str r3, [r1, #188]
    ldr r0, [r0, #44]
    mov r1, #1
    ldr r0, [r0, #24]
    b import_veneer_000470

@ File offset 0x2250.
.type sub_002250, %function
sub_002250:
    ldr r2, [r0, #44]
    mov r1, #0
    ldr r2, [r2, #24]
    str r1, [r2, #168]
    ldr r2, [r0, #44]
    ldr r2, [r2, #20]
    str r1, [r2, #168]
    ldr r0, [r0, #44]
    ldr r0, [r0, #16]
    str r1, [r0, #188]
    bx lr

@ File offset 0x227c.
.type sub_00227c, %function
sub_00227c:
    add r1, r0, #96
    push {r4, r5, r6, lr}
    mov r4, r0
    ldm r1, {r1, r3}
    sub sp, sp, #80
    cmp r1, #0
    moveq r0, #1
    beq .Lloc_0022ac
    cmp r1, #1
    mov r0, #0
    moveq r2, #1
    beq .Lloc_0022bc

@ File offset 0x22ac.
.Lloc_0022ac:
    cmp r1, #2
    mov r2, #0
    moveq r1, #1
    beq .Lloc_0022c0

@ File offset 0x22bc.
.Lloc_0022bc:
    mov r1, #0

@ File offset 0x22c0.
.Lloc_0022c0:
    sub r3, r3, #23
    cmp r3, #7
    ldrcc pc, [pc, r3, lsl #2]
    b .Lloc_00248c

@ File offset 0x22d0.
.Lloc_0022d0:
    .fill 0x4, 1, 0x00

@ File offset 0x22d4.
.Lloc_0022d4:
    .fill 0x4, 1, 0x00

@ File offset 0x22d8.
.Lloc_0022d8:
    .fill 0x4, 1, 0x00

@ File offset 0x22dc.
.Lloc_0022dc:
    .fill 0x4, 1, 0x00

@ File offset 0x22e0.
.Lloc_0022e0:
    .fill 0x4, 1, 0x00

@ File offset 0x22e4.
.Lloc_0022e4:
    .fill 0x4, 1, 0x00

@ File offset 0x22e8.
.Lloc_0022e8:
    .fill 0x4, 1, 0x00

@ File offset 0x22ec.
.type sub_0022ec, %function
sub_0022ec:
    cmp r2, #0
    beq .Lloc_0023f8
    bl import_veneer_000300
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_002660
    ldr r0, [r0, #4]
    add r0, r0, r1
    bl import_veneer_000478
    cmp r0, #0
    nop {0}
    beq .Lloc_002338
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #29
    ldr r0, [r0, #24]
    bl sub_002070
    nop {0}
    nop {0}
    b .Lloc_00248c

@ File offset 0x2338.
.Lloc_002338:
    ldr r0, [r4, #36]
    ldr r1, [r4, #128]
    bl sub_003e74
    subs r5, r0, #0
    nop {0}
    blt .Lloc_0023a0
    bl import_veneer_000300
    ldr r0, [r0, #36]
    and r1, r5, #255
    ldr r0, [r0, #4]
    add r6, r0, #319488
    add r6, r6, #3872
    mov r0, r6
    bl import_veneer_000308
    movs r1, r0
    nop {0}
    beq .Lloc_0023a0
    mov r2, #80
    mov r0, sp
    bl import_veneer_000480
    mov r0, #1
    strb r0, [sp, #5]
    and r1, r5, #255
    mov r2, sp
    mov r0, r6
    bl import_veneer_000488

@ File offset 0x23a0.
.Lloc_0023a0:
    ldr r0, [r4, #40]
    bl sub_0035d0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_003570
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #25
    ldr r0, [r0, #24]
    bl sub_003510
    nop {0}
    nop {0}
    b .Lloc_00248c

@ File offset 0x23f8.
.Lloc_0023f8:
    cmp r1, #0
    bne .Lloc_002484
    b .Lloc_00248c

@ File offset 0x2404.
.type sub_002404, %function
sub_002404:
    cmp r0, #0
    movne r0, r4
    blne sub_0027b0
    nop {0}
    nop {0}
    b .Lloc_00248c

@ File offset 0x241c.
.type sub_00241c, %function
sub_00241c:
    cmp r0, #0
    beq .Lloc_00248c
    b .Lloc_002450

@ File offset 0x2428.
.type sub_002428, %function
sub_002428:
    cmp r0, #0
    beq .Lloc_00248c
    ldrb r0, [r4, #132]
    cmp r0, #0
    bne .Lloc_002464
    ldr r0, [r4, #36]
    bl sub_002c98
    cmp r0, #0
    nop {0}
    beq .Lloc_002464

@ File offset 0x2450.
.Lloc_002450:
    mov r0, r4
    bl sub_003470
    nop {0}
    nop {0}
    b .Lloc_00248c

@ File offset 0x2464.
.Lloc_002464:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_00248c

@ File offset 0x247c.
.type sub_00247c, %function
sub_00247c:
    cmp r0, #0
    beq .Lloc_00248c

@ File offset 0x2484.
.Lloc_002484:
    mov r0, r4
    bl sub_003784

@ File offset 0x248c.
.Lloc_00248c:
    ldr r0, [r4, #116]
    cmp r0, #1
    moveq r5, #1
    beq .Lloc_0024ac
    cmp r0, #0
    mov r5, #0
    moveq r6, #1
    beq .Lloc_0024b0

@ File offset 0x24ac.
.Lloc_0024ac:
    mov r6, #0

@ File offset 0x24b0.
.Lloc_0024b0:
    ldr r1, [r4, #120]
    cmp r1, #0
    beq .Lloc_0024c8
    ldr r0, [r4, #44]
    ldr r0, [r0, #8]
    bl sub_003828

@ File offset 0x24c8.
.Lloc_0024c8:
    cmp r6, #0
    beq .Lloc_0024e8
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0025c0

@ File offset 0x24e8.
.Lloc_0024e8:
    cmp r5, #0
    beq .Lloc_0025c0
    ldr r5, [r4, #124]
    cmp r5, #0
    beq .Lloc_0025c0
    ldr r0, [r4, #36]
    mov r1, r5
    bl sub_002b94
    cmp r0, #0
    nop {0}
    beq .Lloc_002558
    ldr r0, [r4, #36]
    mov r1, r5
    bl sub_003e74
    subs r6, r0, #0
    nop {0}
    blt .Lloc_0025e8
    bl import_veneer_000300
    ldr r0, [r0, #36]
    and r1, r6, #255
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000308
    cmp r0, #0
    ldrbne r0, [r0, #5]
    cmpne r0, #0
    beq .Lloc_0025e8

@ File offset 0x2558.
.Lloc_002558:
    ldr r0, [r4, #40]
    bl sub_0035d0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r0, [r4, #44]
    ldr r1, [r0, #20]
    ldr r0, [r4, #40]
    bl sub_003570
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl sub_003828
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #20]
    bl sub_00106c

@ File offset 0x25c0.
.Lloc_0025c0:
    ldr r0, [r4, #108]
    cmp r0, #0
    moveq r0, r4
    bleq sub_003784
    mvn r0, #0
    str r0, [r4, #96]
    str r0, [r4, #108]
    str r0, [r4, #116]
    add sp, sp, #80
    pop {r4, r5, r6, pc}

@ File offset 0x25e8.
.Lloc_0025e8:
    str r5, [r4, #128]
    ldr r0, [r4, #40]
    bl sub_0035d0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_003570
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl sub_003828
    ldr r0, [r4, #44]
    mov r1, #23
    ldr r0, [r0, #24]
    bl sub_003404
    nop {0}
    nop {0}
    b .Lloc_0025c0

@ File offset 0x2660.
.Lliteral_002660:
    .word 0x00068798

@ File offset 0x2664.
.type sub_002664, %function
sub_002664:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_value_at_002664, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x2674.
.type sub_002674, %function
sub_002674:
    sub r0, r0, #84
    mov r0, r0

@ File offset 0x267c.
.type sub_00267c, %function
sub_00267c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    bl sub_002b78
    cmp r0, #0
    beq .Lloc_002794
    ldr r0, [r4, #36]
    bl sub_002c64
    mov r5, r0
    mov r1, r0
    ldr r0, [r4, #36]
    bl sub_003e74
    subs r6, r0, #0
    blt .Lloc_002724
    bl import_veneer_000300
    ldr r0, [r0, #36]
    and r1, r6, #255
    ldr r0, [r0, #4]
    add r0, r0, #319488
    add r0, r0, #3872
    bl import_veneer_000308
    cmp r0, #0
    ldrbne r0, [r0, #5]
    cmpne r0, #0
    beq .Lloc_002724
    bl import_veneer_000300
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_0027ac
    ldr r0, [r0, #4]
    add r0, r0, r1
    bl import_veneer_000478
    cmp r0, #0
    beq .Lloc_002718
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #28
    ldr r0, [r0, #24]
    pop {r4, r5, r6, lr}
    b sub_003510

@ File offset 0x2718.
.Lloc_002718:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b sub_003470

@ File offset 0x2724.
.Lloc_002724:
    str r5, [r4, #128]
    ldr r0, [r4, #40]
    bl sub_0035d0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_003570
    ldr r0, [r4, #44]
    mov r1, r5
    ldr r0, [r0, #8]
    bl sub_003828
    ldr r0, [r4, #44]
    mov r1, #23
    ldr r0, [r0, #24]
    pop {r4, r5, r6, lr}
    b sub_003404

@ File offset 0x2794.
.Lloc_002794:
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, #26
    ldr r0, [r0, #24]
    pop {r4, r5, r6, lr}
    b sub_003510

@ File offset 0x27ac.
.Lliteral_0027ac:
    .word 0x00068798

@ File offset 0x27b0.
.type sub_0027b0, %function
sub_0027b0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r7, #0
    bl import_veneer_000300
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r8, r0, #319488
    ldr r0, [r6, #36]
    add r8, r8, #3872
    add r0, r0, #76
    ldr sl, .Lliteral_0028e8
    mov r9, r0
    mov r4, #0

@ File offset 0x27e4.
.Lloc_0027e4:
    and r1, r4, #255
    mov r0, r8
    bl import_veneer_000308
    movs r5, r0
    nop {0}
    beq .Lloc_002878
    ldrb r0, [r5, #4]
    cmp r0, #3
    ldrbeq r0, [r5, #5]
    cmpeq r0, #1
    bne .Lloc_002860
    ldrh r0, [r5, #20]
    cmp r0, #0
    bne .Lloc_00286c
    cmp r4, #12
    bge .Lloc_002878
    add r0, r4, r4, lsl #2
    ldr r1, [r5]
    add r0, r9, r0, lsl #3
    ldr r2, [r0]
    cmp r1, r2
    ldrhcs r0, [r0, #6]
    ldrb r1, [r5, #12]
    ldrhcc r0, [r0, #8]
    mov r2, r5
    cmp r1, #1
    and r1, r4, #255
    andeq r0, sl, r0, lsl #1
    strh r0, [r5, #20]
    mov r0, r8
    bl import_veneer_000488

@ File offset 0x2860.
.Lloc_002860:
    ldrh r0, [r5, #20]
    cmp r0, #0
    beq .Lloc_002878

@ File offset 0x286c.
.Lloc_00286c:
    ldrb r0, [r5, #19]
    cmp r0, #0
    moveq r7, #1

@ File offset 0x2878.
.Lloc_002878:
    add r4, r4, #1
    cmp r4, #12
    blt .Lloc_0027e4
    cmp r7, #0
    beq .Lloc_0028dc
    ldr r0, [r6, #40]
    bl sub_0035d0
    ldr r0, [r6, #44]
    ldr r1, [r0, #4]
    ldr r0, [r6, #40]
    bl sub_0035b4
    ldr r0, [r6, #44]
    ldr r1, [r0, #12]
    ldr r0, [r6, #40]
    bl sub_003598
    ldr r0, [r6, #44]
    ldr r1, [r0, #24]
    ldr r0, [r6, #40]
    bl sub_003570
    ldr r0, [r6, #44]
    mov r2, #0
    mov r1, #27
    ldr r0, [r0, #24]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_003510

@ File offset 0x28dc.
.Lloc_0028dc:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_003784

@ File offset 0x28e8.
.Lliteral_0028e8:
    .word 0x0000ffff

@ File offset 0x28ec.
.type sub_0028ec, %function
sub_0028ec:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_value_at_0028ec, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x28fc.
.type sub_0028fc, %function
sub_0028fc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    bl sub_003674
    ldr r0, [r4, #40]
    bl sub_0035d0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r1, [r4, #36]
    add r0, r4, #84
    bl sub_000648
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #21
    ldr r0, [r0, #24]
    bl sub_0033a0
    mov r0, #1
    pop {r4, pc}

@ File offset 0x296c.
.Lloc_00296c:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    bl sub_0021cc
    ldr sl, .Lloc_002a0c
    mvn r1, #0
    str r1, [r0, #52]
    add r6, r0, #72
    str r1, [r0, #56]
    mov r3, #0
    str r1, [r0, #64]
    stm r6, {r1, r3}
    add r2, sl, #164
    ldr r5, .Lloc_002a00
    str r1, [r0, #96]
    str r2, [r0, #88]
    str r5, [r0, #92]
    add r6, sl, #144
    str r3, [r0, #80]
    add r7, sl, #128
    str r6, [r0, #84]
    add r8, sl, #112
    str r7, [r0, #68]
    add r9, sl, #96
    str r8, [r0, #60]
    str r9, [r0, #48]
    ldr ip, .Lloc_002a08
    str sl, [r0]
    ldr r4, .Lloc_002a04
    str r1, [r0, #100]
    str r1, [r0, #108]
    str ip, [r0, #112]
    str r4, [r0, #104]
    add r4, r0, #116
    stm r4, {r1, r3}
    str r3, [r0, #124]
    str r3, [r0, #128]
    strb r3, [r0, #132]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2a00.
.Lloc_002a00:
    .fill 0x4, 1, 0x00

@ File offset 0x2a04.
.Lloc_002a04:
    .fill 0x4, 1, 0x00

@ File offset 0x2a08.
.Lloc_002a08:
    .fill 0x4, 1, 0x00

@ File offset 0x2a0c.
.Lloc_002a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2a10.
.type sub_002a10, %function
sub_002a10:
    ldr r1, .Lloc_002a50
    push {r4, r5, r6, lr}
    add ip, r1, #96
    str r1, [r0]
    add r3, ip, #16
    add r5, ip, #32
    str r3, [r0, #60]
    add r1, r0, #84
    str r5, [r0, #68]
    add r2, ip, #48
    add r4, ip, #68
    str ip, [r0, #48]
    stm r1, {r2, r4}
    bl sub_0032c8
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x2a50.
.Lloc_002a50:
    .fill 0x4, 1, 0x00

@ File offset 0x2a54.
.type sub_002a54, %function
sub_002a54:
    push {r4, r5}
    ldr r4, .Lloc_002a90
    add r1, r4, #112
    str r1, [r0, #60]
    add r3, r4, #96
    add ip, r4, #128
    str r3, [r0, #48]
    add r1, r0, #84
    str r4, [r0]
    add r2, ip, #16
    add r5, ip, #36
    str ip, [r0, #68]
    stm r1, {r2, r5}
    pop {r4, r5}
    b sub_0032c8

@ File offset 0x2a90.
.Lloc_002a90:
    .fill 0x4, 1, 0x00

@ File offset 0x2a94.
.type sub_002a94, %function
sub_002a94:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r1]
    sub sp, sp, #80
    mov r2, #480
    str r0, [r5, #60]
    ldr r0, [r1, #4]
    str r0, [r5, #64]
    ldr r0, [r1, #8]
    str r0, [r5, #68]
    ldr r0, [r1, #12]
    add r1, r1, #16
    str r0, [r5, #72]
    add r0, r5, #76
    bl import_veneer_000490
    bl import_veneer_000300
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r0, [r0, #4]
    add r6, r0, #319488
    add r6, r6, #3872

@ File offset 0x2ae8.
.Lloc_002ae8:
    and r1, r4, #255
    mov r0, r6
    bl import_veneer_000308
    movs r1, r0
    nop {0}
    beq .Lloc_002b5c
    mov r2, #80
    mov r0, sp
    bl import_veneer_000480
    add r0, r4, r4, lsl #2
    mov r2, sp
    add r0, r5, r0, lsl #3
    ldrh r1, [r0, #80]
    strh r1, [sp, #6]
    ldrb r1, [r0, #86]
    strb r1, [sp, #13]
    ldrb r1, [r0, #92]
    strb r1, [sp, #27]
    ldrb r1, [r0, #93]
    strb r1, [sp, #28]
    ldrb r1, [r0, #94]
    strb r1, [sp, #29]
    ldrb r1, [r0, #95]
    strb r1, [sp, #30]
    ldrb r0, [r0, #96]
    and r1, r4, #255
    strb r0, [sp, #31]
    mov r0, r6
    bl import_veneer_000488

@ File offset 0x2b5c.
.Lloc_002b5c:
    add r4, r4, #1
    cmp r4, #12
    bcc .Lloc_002ae8
    add sp, sp, #80
    pop {r4, r5, r6, pc}

@ File offset 0x2b70.
.type sub_002b70, %function
sub_002b70:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_adjusted_at_002b70, 0x8
#else
    add r0, r0, #556
    b import_veneer_000268
#endif

@ File offset 0x2b78.
.type sub_002b78, %function
sub_002b78:
    push {r4, lr}
    mov r4, #0
    bl sub_0031c0
    cmp r0, #0
    movge r4, #1
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2b94.
.type sub_002b94, %function
sub_002b94:
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    sub sp, sp, #32
    ldrb r0, [r1, #21]
    mov r4, r1
    mov r8, #0
    cmp r0, #0
    beq .Lloc_002c58
    ldrb r2, [r4, #15]
    ldrb r0, [r4, #14]
    ldrb r1, [r4, #11]
    ldrb r3, [r4, #16]
    stm sp, {r0, r2}
    ldrb r2, [r4, #12]
    add r6, r3, #2000
    ldrb r3, [r4, #13]
    add r1, r1, #2000
    add r0, sp, #8
    bl import_veneer_000260
    ldrb r1, [r4, #20]
    ldrb r0, [r4, #19]
    strd r0, [sp]
    ldrb r3, [r4, #18]
    ldrb r2, [r4, #17]
    mov r1, r6
    add r0, sp, #20
    bl import_veneer_000260
    add r0, sp, #8
    bl import_veneer_000498
    mov r6, r0
    mov r7, r1
    add r0, r5, #556
    bl import_veneer_000498
    mov r4, r0
    mov r5, r1
    add r0, sp, #20
    bl import_veneer_000498
    subs r2, r4, r6
    sbcs r2, r5, r7
    bcc .Lloc_002c44
    subs r0, r0, r4
    sbcs r0, r1, r5
    movcs r8, #1

@ File offset 0x2c44.
.Lloc_002c44:
    add r0, sp, #20
    bl import_veneer_000270
    add r0, sp, #8
    nop {0}
    bl import_veneer_000270

@ File offset 0x2c58.
.Lloc_002c58:
    add sp, sp, #32
    mov r0, r8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2c64.
.type sub_002c64, %function
sub_002c64:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    bl sub_0031c0
    cmp r0, #0
    blt .Lloc_002c90
    cmp r0, #12
    bcs .Lloc_002c90
    add r0, r0, r0, lsl #2
    add r0, r5, r0, lsl #3
    add r4, r0, #76

@ File offset 0x2c90.
.Lloc_002c90:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2c98.
.type sub_002c98, %function
sub_002c98:
    mov r1, r0
    mov r0, #0
    mov r2, #12
    add r1, r1, #97

@ File offset 0x2ca8.
.Lloc_002ca8:
    ldrb r3, [r1]
    add r1, r1, #40
    cmp r3, #0
    movne r0, #1
    subs r2, r2, #1
    bne .Lloc_002ca8
    bx lr

@ File offset 0x2cc4.
.type sub_002cc4, %function
sub_002cc4:
    ldrb r1, [r1, #10]
    mov r0, #242
    cmp r1, #13
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x2cd4.
.type sub_002cd4, %function
sub_002cd4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x2cd8.
.Lloc_002cd8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cdc.
.Lloc_002cdc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce0.
.Lloc_002ce0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce4.
.Lloc_002ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ce8.
.Lloc_002ce8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cec.
.Lloc_002cec:
    .fill 0x4, 1, 0x00

@ File offset 0x2cf0.
.Lloc_002cf0:
    .fill 0x4, 1, 0x00

@ File offset 0x2cf4.
.Lloc_002cf4:
    .fill 0x4, 1, 0x00

@ File offset 0x2cf8.
.Lloc_002cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x2cfc.
.Lloc_002cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x2d00.
.Lloc_002d00:
    .fill 0x4, 1, 0x00

@ File offset 0x2d04.
.Lloc_002d04:
    .fill 0x4, 1, 0x00

@ File offset 0x2d08.
.Lloc_002d08:
    .fill 0x4, 1, 0x00

@ File offset 0x2d0c.
.type sub_002d0c, %function
sub_002d0c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f3_at_002d0c, 8
#else
    mov r0, #243
    bx lr
#endif

@ File offset 0x2d14.
.type sub_002d14, %function
sub_002d14:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f4_at_002d14, 8
#else
    mov r0, #244
    bx lr
#endif

@ File offset 0x2d1c.
.type sub_002d1c, %function
sub_002d1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f5_at_002d1c, 8
#else
    mov r0, #245
    bx lr
#endif

@ File offset 0x2d24.
.type sub_002d24, %function
sub_002d24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f6_at_002d24, 8
#else
    mov r0, #246
    bx lr
#endif

@ File offset 0x2d2c.
.type sub_002d2c, %function
sub_002d2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f7_at_002d2c, 8
#else
    mov r0, #247
    bx lr
#endif

@ File offset 0x2d34.
.type sub_002d34, %function
sub_002d34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f8_at_002d34, 8
#else
    mov r0, #248
    bx lr
#endif

@ File offset 0x2d3c.
.type sub_002d3c, %function
sub_002d3c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f9_at_002d3c, 8
#else
    mov r0, #249
    bx lr
#endif

@ File offset 0x2d44.
.type sub_002d44, %function
sub_002d44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_fa_at_002d44, 8
#else
    mov r0, #250
    bx lr
#endif

@ File offset 0x2d4c.
.type sub_002d4c, %function
sub_002d4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_fb_at_002d4c, 8
#else
    mov r0, #251
    bx lr
#endif

@ File offset 0x2d54.
.type sub_002d54, %function
sub_002d54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_fc_at_002d54, 8
#else
    mov r0, #252
    bx lr
#endif

@ File offset 0x2d5c.
.type sub_002d5c, %function
sub_002d5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_fd_at_002d5c, 8
#else
    mov r0, #253
    bx lr
#endif

@ File offset 0x2d64.
.type sub_002d64, %function
sub_002d64:
    mov r1, r0
    mov r0, #0
    mov r2, #12
    add r1, r1, #97

@ File offset 0x2d74.
.Lloc_002d74:
    ldrb r3, [r1]
    add r1, r1, #40
    cmp r3, #0
    addne r0, r0, #1
    subs r2, r2, #1
    bne .Lloc_002d74
    bx lr

@ File offset 0x2d90.
.type sub_002d90, %function
sub_002d90:
    mov r2, #10485760
    mov r1, #1048576
    push {r4, lr}
    bl import_veneer_0004a0
    mov r4, r0
    mov r0, #0
    ldr r1, .Lloc_002ddc
    str r0, [r4, #60]
    str r0, [r4, #64]
    str r0, [r4, #68]
    str r1, [r4]
    str r0, [r4, #72]
    mov r1, #480
    add r0, r4, #76
    bl import_veneer_0004a8
    add r0, r4, #556
    bl import_veneer_000218
    sub r0, r0, #556
    pop {r4, pc}

@ File offset 0x2ddc.
.Lloc_002ddc:
    .fill 0x4, 1, 0x00

@ File offset 0x2de0.
.type sub_002de0, %function
sub_002de0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_sequence_at_002de0_uint32, 0x24
    .set .Lloc_002e00, sub_002de0 + 0x20
#else
    ldr r1, .Lloc_002e00
    push {r4, lr}
    str r1, [r0], #556
    bl import_veneer_000270
    sub r0, r0, #556
    bl import_veneer_0004b0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2e00.
.Lloc_002e00:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2e04.
.type sub_002e04, %function
sub_002e04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_and_return_at_002e04_uint32, 0x20
    .set .Lloc_002e20, sub_002e04 + 0x1c
#else
    ldr r1, .Lloc_002e20
    push {r4, lr}
    str r1, [r0], #556
    bl import_veneer_000270
    pop {r4, lr}
    sub r0, r0, #556
    b import_veneer_0004b0

@ File offset 0x2e20.
.Lloc_002e20:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2e24.
.type sub_002e24, %function
sub_002e24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x2e2c.
.type sub_002e2c, %function
sub_002e2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2e34.
.type sub_002e34, %function
sub_002e34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2e3c.
.type sub_002e3c, %function
sub_002e3c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2e44.
.type sub_002e44, %function
sub_002e44:
    push {r4}
    mov r4, #4
    mov ip, #16
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x2e68.
.type sub_002e68, %function
sub_002e68:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_3_at_002e68, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x2e70.
.type sub_002e70, %function
sub_002e70:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_002ea4
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_0040a4

@ File offset 0x2ea4.
.Lloc_002ea4:
    pop {r4, pc}

@ File offset 0x2ea8.
.type sub_002ea8, %function
sub_002ea8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2eb0.
.type sub_002eb0, %function
sub_002eb0:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_002ed8
    ldr r1, .Lloc_002edc
    str r1, [r0]

@ File offset 0x2ed8.
.Lloc_002ed8:
    pop {r4, pc}

@ File offset 0x2edc.
.Lloc_002edc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ee0.
.type sub_002ee0, %function
sub_002ee0:
    ldr r2, .Lloc_002ef8
    add ip, r0, #4
    mov r3, #0
    str r2, [r0]
    stm ip, {r1, r3}
    bx lr

@ File offset 0x2ef8.
.Lloc_002ef8:
    .fill 0x4, 1, 0x00

@ File offset 0x2efc.
.type sub_002efc, %function
sub_002efc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_002efc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x2f00.
.type sub_002f00, %function
sub_002f00:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x2f04.
.type sub_002f04, %function
sub_002f04:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0004b8
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0004b8

@ File offset 0x2f30.
.type sub_002f30, %function
sub_002f30:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0004c0
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0004c0

@ File offset 0x2f54.
.type sub_002f54, %function
sub_002f54:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_002fe0
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a0
    ldr r6, .Lloc_002fe4
    cmp r0, #0
    beq .Lloc_002fa0
    mov r1, r5
    bl import_veneer_000458
    str r6, [r0]

@ File offset 0x2fa0.
.Lloc_002fa0:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_0001a0
    cmp r0, #0
    nop {0}
    beq .Lloc_002fc8
    mov r1, r5
    bl import_veneer_000458
    str r6, [r0]

@ File offset 0x2fc8.
.Lloc_002fc8:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x2fe0.
.Lloc_002fe0:
    .fill 0x4, 1, 0x00

@ File offset 0x2fe4.
.Lloc_002fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fe8.
.type sub_002fe8, %function
sub_002fe8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_003044
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_00301c
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x301c.
.Lloc_00301c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_003038
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x3038.
.Lloc_003038:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x3044.
.Lloc_003044:
    .fill 0x4, 1, 0x00

@ File offset 0x3048.
.type sub_003048, %function
sub_003048:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_00309c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003078
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x3078.
.Lloc_003078:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_003094
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x3094.
.Lloc_003094:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x309c.
.Lloc_00309c:
    .fill 0x4, 1, 0x00

@ File offset 0x30a0.
.type sub_0030a0, %function
sub_0030a0:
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
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_000ec4
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #168
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_000f5c
    str r0, [r4, #8]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_000e30
    str r0, [r4, #12]
    ldr r1, [r5, #8]
    mov r0, #244
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_001cf8
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #172
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r6
    blne sub_001494
    str r0, [r4, #20]
    ldr r1, [r5, #8]
    mov r0, #180
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_003170
    mov r2, r7
    mov r1, r6
    bl sub_0020dc

@ File offset 0x3170.
.Lloc_003170:
    str r0, [r4, #24]
    ldr r0, [r4, #4]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #8]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #12]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #16]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #20]
    mov r1, #1
    bl import_veneer_0004c8
    ldr r0, [r4, #24]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    b import_veneer_0004c8

@ File offset 0x31c0.
.type sub_0031c0, %function
sub_0031c0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #56
    mov r6, r0
    mvn sl, #0
    mov r5, #0

@ File offset 0x31d4.
.Lloc_0031d4:
    add r0, r5, r5, lsl #2
    add r0, r6, r0, lsl #3
    add r4, r0, #76
    ldrb r0, [r0, #97]
    cmp r0, #0
    beq .Lloc_0032b0
    ldrb r2, [r4, #15]
    ldrb r0, [r4, #14]
    ldrb r1, [r4, #11]
    ldrb r3, [r4, #16]
    stm sp, {r0, r2}
    ldrb r2, [r4, #12]
    add r7, r3, #2000
    ldrb r3, [r4, #13]
    add r1, r1, #2000
    add r0, sp, #32
    bl import_veneer_000260
    ldrb r1, [r4, #20]
    ldrb r0, [r4, #19]
    strd r0, [sp]
    ldrb r3, [r4, #18]
    ldrb r2, [r4, #17]
    mov r1, r7
    add r0, sp, #8
    bl import_veneer_000260
    add r0, sp, #32
    nop {0}
    bl import_veneer_000498
    mov r8, r0
    mov r9, r1
    add r0, r6, #556
    bl import_veneer_000498
    mov r4, r0
    mov r7, r1
    add r0, sp, #8
    bl import_veneer_000498
    subs r2, r4, r8
    sbcs r2, r7, r9
    bcc .Lloc_00329c
    subs r0, r0, r4
    sbcs r0, r1, r7
    bcc .Lloc_00329c
    add r0, sp, #8
    bl import_veneer_000270
    add r0, sp, #32
    nop {0}
    bl import_veneer_000270
    mov sl, r5
    nop {0}
    b .Lloc_0032bc

@ File offset 0x329c.
.Lloc_00329c:
    add r0, sp, #8
    bl import_veneer_000270
    add r0, sp, #32
    nop {0}
    bl import_veneer_000270

@ File offset 0x32b0.
.Lloc_0032b0:
    add r5, r5, #1
    cmp r5, #12
    bcc .Lloc_0031d4

@ File offset 0x32bc.
.Lloc_0032bc:
    add sp, sp, #56
    mov r0, sl
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x32c8.
.type sub_0032c8, %function
sub_0032c8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_0032c8, 0x4
#else
    b import_veneer_000468
#endif

@ File offset 0x32cc.
.type sub_0032cc, %function
sub_0032cc:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #84
    mov r6, r0
    bl import_veneer_000300
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r8, r0, #319488
    ldr r0, [r6, #36]
    add r8, r8, #3872
    add r0, r0, #76
    mov r7, r0
    mov r4, #0
    mov r9, #2

@ File offset 0x3300.
.Lloc_003300:
    and r1, r4, #255
    mov r0, r8
    bl import_veneer_000308
    movs r5, r0
    nop {0}
    beq .Lloc_003364
    ldrb r0, [r5, #4]
    cmp r0, #1
    bne .Lloc_003364
    add r1, r4, r4, lsl #2
    ldr r0, [r6, #36]
    add r1, r7, r1, lsl #3
    bl sub_002b94
    cmp r0, #0
    nop {0}
    bne .Lloc_003364
    mov r2, #80
    mov r1, r5
    mov r0, sp
    bl import_veneer_000480
    and r1, r4, #255
    mov r2, sp
    mov r0, r8
    strb r9, [sp, #4]
    bl import_veneer_000488

@ File offset 0x3364.
.Lloc_003364:
    add r4, r4, #1
    cmp r4, #12
    blt .Lloc_003300
    ldr r0, [r6, #44]
    mov r2, #0
    mov r1, #24
    ldr r0, [r0, #24]
    bl sub_003510
    ldr r0, [r6, #44]
    ldr r0, [r0, #8]
    add sp, sp, #84
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r0, r0

@ File offset 0x3398.
.Lloc_003398:
    ldr r1, [r0, #164]
    b sub_003828

@ File offset 0x33a0.
.type sub_0033a0, %function
sub_0033a0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #0
    ldr r0, [r0, #172]
    mov r6, r2
    strb r8, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000448
    ldr r0, [r4, #164]
    mov r7, #1
    mov r2, r5
    mov r1, #39
    ldr r0, [r0, #48]
    bl import_veneer_000328
    str r8, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, r6
    mov r2, r7
    mov r0, ip
    bl import_veneer_000450
    str r5, [r4, #176]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x3404.
.type sub_003404, %function
sub_003404:
    push {r4, r5, lr}
    mov r4, r0
    mov r5, r1
    mov r2, #1
    ldr r0, [r0, #172]
    sub sp, sp, #28
    mov r1, r2
    bl import_veneer_0004d0
    mvn r0, #0
    mov r1, #255
    mov r2, #254
    mov r3, #39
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
    mov r1, #39
    bl import_veneer_0004d8
    str r5, [r4, #176]
    add sp, sp, #28
    pop {r4, r5, pc}

@ File offset 0x3470.
.type sub_003470, %function
sub_003470:
    push {r4, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r0, #0
    str r0, [sp, #4]
    str r0, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #36]
    mov r1, sp
    str r0, [sp]
    add r0, r4, #88
    bl import_veneer_0004e0
    ldr r0, [r4, #40]
    bl sub_0035d0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r0, [r4, #44]
    ldr r1, [r0, #24]
    ldr r0, [r4, #40]
    bl sub_003570
    ldr r0, [r4, #44]
    mov r2, #1
    mov r1, #22
    ldr r0, [r0, #24]
    bl sub_0033a0
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x34f4.
.type sub_0034f4, %function
sub_0034f4:
    mov r1, #1
    strb r1, [r0, #132]
    ldr r0, [r0, #44]
    mov r2, #0
    mov r1, #26
    ldr r0, [r0, #24]
    mov r0, r0

@ File offset 0x3510.
.type sub_003510, %function
sub_003510:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #172]
    mov r5, r1
    mov r6, r2
    strb r7, [r0, #166]
    ldr r0, [r0, #148]
    add r0, r0, #140
    bl import_veneer_000448
    ldr r0, [r4, #164]
    mov r2, r5
    mov r1, #39
    ldr r0, [r0, #48]
    bl import_veneer_000328
    str r7, [sp]
    ldr ip, [r4, #172]
    mov r1, r0
    mov r3, r6
    mov r2, r7
    mov r0, ip
    bl import_veneer_000450
    str r5, [r4, #176]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3570.
.type sub_003570, %function
sub_003570:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_and_return_at_003570_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_0003d8
    mov r0, r5
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000470
#endif

@ File offset 0x3598.
.type sub_003598, %function
sub_003598:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_and_return_value_at_003598, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r5, r1
    bl import_veneer_0003d8
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x35b4.
.type sub_0035b4, %function
sub_0035b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_and_return_value_at_0035b4, 0x1c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, r1
    bl import_veneer_0003d8
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x35d0.
.type sub_0035d0, %function
sub_0035d0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    beq .Lloc_003618

@ File offset 0x35e8.
.Lloc_0035e8:
    mov r0, r1
    bl import_veneer_0004e8
    movs r5, r0
    nop {0}
    beq .Lloc_003608
    ldr r0, [r4, #12]
    bl import_veneer_000418
    str r5, [r4, #12]

@ File offset 0x3608.
.Lloc_003608:
    ldr r0, [r4, #4]
    ldr r1, [r4, #12]
    cmp r0, r1
    bne .Lloc_0035e8

@ File offset 0x3618.
.Lloc_003618:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    beq .Lloc_003658

@ File offset 0x3628.
.Lloc_003628:
    mov r0, r1
    bl import_veneer_0004e8
    movs r5, r0
    nop {0}
    beq .Lloc_003648
    ldr r0, [r4, #16]
    bl import_veneer_000418
    str r5, [r4, #16]

@ File offset 0x3648.
.Lloc_003648:
    ldr r0, [r4, #8]
    ldr r1, [r4, #16]
    cmp r0, r1
    bne .Lloc_003628

@ File offset 0x3658.
.Lloc_003658:
    pop {r4, r5, r6, pc}

@ File offset 0x365c.
.type sub_00365c, %function
sub_00365c:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0004f0
    ldr r0, [r4, #44]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x3674.
.type sub_003674, %function
sub_003674:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_call_sequence_at_003674_uint32, 0x54
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000470
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000470
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000470
    ldr r0, [r4, #16]
    mov r1, #0
    bl import_veneer_000470
    ldr r0, [r4, #20]
    mov r1, #0
    bl import_veneer_000470
    ldr r0, [r4, #24]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000470
#endif

@ File offset 0x36c8.
.type sub_0036c8, %function
sub_0036c8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #192]
    sub sp, sp, #8
    mov r4, r1
    bl import_veneer_000388
    mov r6, r0
    mov r1, #0
    mov r0, #1
    strd r0, [sp]
    mov r3, r1
    mov r2, r0
    mov r1, #2
    mov r0, r6
    bl import_veneer_0004f8
    ldr r3, .Lliteral_003778
    mov r0, r6
    sub r2, r3, #1
    sub r1, r2, #1
    bl import_veneer_000500
    ldr r0, [r5, #196]
    vldr s6, [r4, #32]
    ldr r1, [r4, #16]
    vldr s4, [r4, #40]
    ldr r0, [r0, #8]
    vldr s1, .Lliteral_00377c
    vldr s5, [r4, #36]
    vldr s0, .Lliteral_003780
    vldr s2, [r0, #32]
    ldr r0, [r4, #20]
    vmls.f32 s0, s5, s1
    vadd.f32 s2, s6, s2
    cmp r1, r0
    movcc r0, r1
    vmov s3, r0
    add sp, sp, #8
    mov r0, r6
    pop {r4, r5, r6, lr}
    vcvt.f32.u32 s6, s3
    vmla.f32 s2, s4, s1
    vadd.f32 s1, s5, s0
    vmov.f32 s3, s2
    vmls.f32 s3, s4, s6
    b import_veneer_000508

@ File offset 0x3778.
.Lliteral_003778:
    .word 0x00050007

@ File offset 0x377c.
.Lliteral_00377c:
    .word 0x3f000000

@ File offset 0x3780.
.Lliteral_003780:
    .word 0x40a00000

@ File offset 0x3784.
.type sub_003784, %function
sub_003784:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    bl sub_0035d0
    ldr r0, [r4, #44]
    ldr r1, [r0, #4]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #8]
    ldr r0, [r4, #40]
    bl sub_0035b4
    ldr r0, [r4, #44]
    ldr r1, [r0, #12]
    ldr r0, [r4, #40]
    bl sub_003598
    ldr r0, [r4, #44]
    ldr r1, [r0, #16]
    ldr r0, [r4, #40]
    bl sub_003570
    ldr r0, [r4, #36]
    add r0, r0, #76
    mov r5, r0
    ldr r0, [r4, #36]
    bl sub_002d64
    ldr r1, [r4, #44]
    mov r2, r0
    ldr r3, [r1, #16]
    mov r1, r5
    mov r0, r3
    bl sub_001bd4
    ldr r0, [r4, #44]
    ldr r1, [r4, #120]
    ldr r0, [r0, #8]
    cmp r1, #0
    beq .Lloc_00381c
    pop {r4, r5, r6, lr}
    b sub_003828

@ File offset 0x381c.
.Lloc_00381c:
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x3828.
.type sub_003828, %function
sub_003828:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r6, r0
    mov r4, r1
    str r1, [r0, #164]
    bl import_veneer_000300
    ldr r0, [r0, #36]
    mov r5, #0
    mov r1, r4
    ldr r0, [r0, #4]
    add r7, r0, #319488
    ldr r0, [r6, #160]
    add r7, r7, #3872
    bl sub_003e74
    cmp r0, #0
    blt .Lloc_003878
    and r1, r0, #255
    mov r0, r7
    bl import_veneer_000308
    mov r5, r0

@ File offset 0x3878.
.Lloc_003878:
    cmp r4, #0
    cmpne r5, #0
    beq .Lloc_003dc8
    mov r0, r6
    bl import_veneer_0002d0
    mov r1, #0
    str r0, [sp, #8]
    bl import_veneer_000310
    str r0, [sp, #12]
    ldr r0, [r6, #160]
    mov r1, #87
    ldr r9, [r0, #48]
    ldr r0, [sp, #12]
    bl import_veneer_000318
    mov r7, r0
    ldr r0, [r6, #160]
    mov r1, r4
    bl sub_003dd4
    mov r2, r0
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r7
    bl import_veneer_000340
    ldr r0, [sp, #12]
    mov r1, #89
    bl import_veneer_000318
    mov r7, r0
    ldr r0, [r6, #160]
    mov r1, r4
    bl sub_002cc4
    mov r2, r0
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r7
    bl import_veneer_000340
    ldr r0, [sp, #12]
    mov r1, #91
    bl import_veneer_000318
    mov r7, r0
    mov r2, #2
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r7
    bl import_veneer_000340
    ldr r0, [sp, #12]
    mov r7, #1
    mov r1, #95
    bl import_veneer_000318
    mov sl, r0
    ldr r0, [r6, #160]
    mov r8, #3
    mov r1, r4
    bl sub_002b94
    cmp r0, #0
    nop {0}
    beq .Lloc_003d64

@ File offset 0x397c.
.Lloc_00397c:
    mov r2, r8
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, sl
    bl import_veneer_000340
    ldrb r0, [sl, #68]
    mov r8, #1
    mov r1, #93
    and r0, r0, #254
    orr r0, r0, r7
    strb r0, [sl, #68]
    ldr r0, [sp, #12]
    bl import_veneer_000318
    add r7, r9, #52
    str r0, [sp, #16]
    mov r0, r7
    bl import_veneer_000510
    mov fp, #2
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #11]
    mov r3, fp
    mov r1, #0
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #12]
    mov r3, #2
    mov r1, #1
    mov r0, r7
    bl import_veneer_000518
    mov r3, #2
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #13]
    mov r1, r3
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #14]
    mov r3, #2
    mov r1, #3
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #15]
    mov r3, #2
    mov r1, #4
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #16]
    mov r3, #2
    mov r1, #5
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #17]
    mov r3, #2
    mov r1, #6
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #18]
    mov r3, #2
    mov r1, #7
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #19]
    mov r3, #2
    mov r1, #8
    mov r0, r7
    bl import_veneer_000518
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r4, #20]
    mov r3, #2
    mov r1, #9
    mov r0, r7
    bl import_veneer_000518
    mov r2, #5
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    str r0, [sp]
    ldr r0, [sp, #8]
    mov r1, #0
    bl import_veneer_000520
    mov sl, r0
    mov r1, r0
    ldr r2, [sp]
    mov r0, r7
    bl import_veneer_000528
    ldr r0, [sp, #8]
    ldr r1, [sp, #16]
    mov r2, sl
    bl import_veneer_000340
    ldr r0, [sp, #12]
    mov r1, #97
    bl import_veneer_000318
    mov r7, r0
    mov r2, #6
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r7
    bl import_veneer_000340
    ldr r0, [sp, #12]
    mov r1, #101
    bl import_veneer_000318
    mov sl, #0
    mov r7, r0
    str r8, [sp, #4]
    str sl, [sp]
    ldr r2, [r4]
    ldr r0, [sp, #8]
    mov r3, #10
    mov r1, sl
    bl import_veneer_000338
    mov r2, #7
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r7
    bl import_veneer_000330
    ldr r0, [sp, #12]
    mov r7, #1
    mov r1, #99
    bl import_veneer_000318
    str r0, [sp, #16]
    ldr r0, [r6, #160]
    mov r1, r4
    bl sub_002b94
    cmp r0, #0
    ldrbeq r0, [r5, #4]
    cmpeq r0, #3
    beq .Lloc_003d84
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r5, #14]
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #0
    bl import_veneer_000338
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r5, #15]
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #1
    bl import_veneer_000338
    mov r3, #2
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r5, #16]
    ldr r0, [sp, #8]
    mov r1, r3
    bl import_veneer_000338
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r5, #17]
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #3
    bl import_veneer_000338
    str r8, [sp, #4]
    str fp, [sp]
    ldrb r2, [r5, #18]
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #4
    bl import_veneer_000338
    mov r2, #8
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    ldr r1, [sp, #16]
    bl import_veneer_000330

@ File offset 0x3c88.
.Lloc_003c88:
    ldrb r0, [r5, #15]
    cmp r0, #0
    ldrbne r0, [r5, #16]
    cmpne r0, #0
    ldr r0, [sp, #16]
    moveq r7, #0
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, r7
    strb r1, [r0, #68]
    ldr r5, [r5]
    ldr r0, [sp, #12]
    mov r1, #103
    bl import_veneer_000318
    mov fp, r0
    ldr r0, [sp, #8]
    mov r3, #10
    mov r2, r5
    mov r1, #0
    str r8, [sp, #4]
    str sl, [sp]
    bl import_veneer_000338
    mov r2, #7
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, fp
    bl import_veneer_000330
    ldrb r1, [fp, #68]
    and r1, r1, #254
    orr r1, r1, r7
    strb r1, [fp, #68]
    ldr r0, [sp, #12]
    mov r1, #107
    bl import_veneer_000318
    mov r7, r0
    mov r2, #16
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    mov r1, r7
    bl import_veneer_000340
    ldr r0, [r4]
    cmp r0, r5
    bhi .Lloc_003db0
    add sp, sp, #36
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #1
    mov r1, #0
    b import_veneer_000530

@ File offset 0x3d64.
.Lloc_003d64:
    ldrb r0, [r5, #4]
    cmp r0, #3
    moveq r8, #4
    beq .Lloc_00397c
    cmp r0, #0
    ldrne r8, .Lliteral_003dd0
    moveq r7, #0
    b .Lloc_00397c

@ File offset 0x3d84.
.Lloc_003d84:
    mov r2, #18
    mov r1, #39
    mov r0, r9
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [sp, #8]
    ldr r1, [sp, #16]
    bl import_veneer_000340
    nop {0}
    nop {0}
    b .Lloc_003c88

@ File offset 0x3db0.
.Lloc_003db0:
    add sp, sp, #36
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, #0
    mov r1, r2
    b import_veneer_000530

@ File offset 0x3dc8.
.Lloc_003dc8:
    add sp, sp, #36
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3dd0.
.Lliteral_003dd0:
    .word 0x00000101

@ File offset 0x3dd4.
.type sub_003dd4, %function
sub_003dd4:
    ldrb r1, [r1, #10]
    mov r0, #230
    cmp r1, #13
    ldrcc pc, [pc, r1, lsl #2]

@ File offset 0x3de4.
.type sub_003de4, %function
sub_003de4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x3de8.
.Lloc_003de8:
    .fill 0x4, 1, 0x00

@ File offset 0x3dec.
.Lloc_003dec:
    .fill 0x4, 1, 0x00

@ File offset 0x3df0.
.Lloc_003df0:
    .fill 0x4, 1, 0x00

@ File offset 0x3df4.
.Lloc_003df4:
    .fill 0x4, 1, 0x00

@ File offset 0x3df8.
.Lloc_003df8:
    .fill 0x4, 1, 0x00

@ File offset 0x3dfc.
.Lloc_003dfc:
    .fill 0x4, 1, 0x00

@ File offset 0x3e00.
.Lloc_003e00:
    .fill 0x4, 1, 0x00

@ File offset 0x3e04.
.Lloc_003e04:
    .fill 0x4, 1, 0x00

@ File offset 0x3e08.
.Lloc_003e08:
    .fill 0x4, 1, 0x00

@ File offset 0x3e0c.
.Lloc_003e0c:
    .fill 0x4, 1, 0x00

@ File offset 0x3e10.
.Lloc_003e10:
    .fill 0x4, 1, 0x00

@ File offset 0x3e14.
.Lloc_003e14:
    .fill 0x4, 1, 0x00

@ File offset 0x3e18.
.Lloc_003e18:
    .fill 0x4, 1, 0x00

@ File offset 0x3e1c.
.type sub_003e1c, %function
sub_003e1c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_e7_at_003e1c, 8
#else
    mov r0, #231
    bx lr
#endif

@ File offset 0x3e24.
.type sub_003e24, %function
sub_003e24:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_e8_at_003e24, 8
#else
    mov r0, #232
    bx lr
#endif

@ File offset 0x3e2c.
.type sub_003e2c, %function
sub_003e2c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_e9_at_003e2c, 8
#else
    mov r0, #233
    bx lr
#endif

@ File offset 0x3e34.
.type sub_003e34, %function
sub_003e34:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_ea_at_003e34, 8
#else
    mov r0, #234
    bx lr
#endif

@ File offset 0x3e3c.
.type sub_003e3c, %function
sub_003e3c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_eb_at_003e3c, 8
#else
    mov r0, #235
    bx lr
#endif

@ File offset 0x3e44.
.type sub_003e44, %function
sub_003e44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_ec_at_003e44, 8
#else
    mov r0, #236
    bx lr
#endif

@ File offset 0x3e4c.
.type sub_003e4c, %function
sub_003e4c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_ed_at_003e4c, 8
#else
    mov r0, #237
    bx lr
#endif

@ File offset 0x3e54.
.type sub_003e54, %function
sub_003e54:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_ee_at_003e54, 8
#else
    mov r0, #238
    bx lr
#endif

@ File offset 0x3e5c.
.type sub_003e5c, %function
sub_003e5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_ef_at_003e5c, 8
#else
    mov r0, #239
    bx lr
#endif

@ File offset 0x3e64.
.type sub_003e64, %function
sub_003e64:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f0_at_003e64, 8
#else
    mov r0, #240
    bx lr
#endif

@ File offset 0x3e6c.
.type sub_003e6c, %function
sub_003e6c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_f1_at_003e6c, 8
#else
    mov r0, #241
    bx lr
#endif

@ File offset 0x3e74.
.type sub_003e74, %function
sub_003e74:
    cmp r1, #0
    ldrbne r1, [r1, #10]
    mov r2, r0
    mvn ip, #0
    movne r0, #0
    beq .Lloc_003eb4

@ File offset 0x3e8c.
.Lloc_003e8c:
    add r3, r0, r0, lsl #2
    add r3, r2, r3, lsl #3
    ldrb r3, [r3, #86]
    cmp r3, r1
    bne .Lloc_003ea8
    mov ip, r0
    b .Lloc_003eb4

@ File offset 0x3ea8.
.Lloc_003ea8:
    add r0, r0, #1
    cmp r0, #12
    bcc .Lloc_003e8c

@ File offset 0x3eb4.
.Lloc_003eb4:
    mov r0, ip
    bx lr

@ File offset 0x3ebc.
.type sub_003ebc, %function
sub_003ebc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_at_003ebc_uint32, 0xa0
    .set .Lloc_003f54, sub_003ebc + 0x98
    .set .Lloc_003f58, sub_003ebc + 0x9c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_003f54
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_003f54
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_003f54
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_003f54
    ldr r0, [r4, #20]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_003f54
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_003f58

@ File offset 0x3f54.
.Lloc_003f54:
    mov r0, #1

@ File offset 0x3f58.
.Lloc_003f58:
    pop {r4, pc}
#endif

@ File offset 0x3f5c.
.type sub_003f5c, %function
sub_003f5c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_write_fields_return_at_003f5c, 0x2c
    .set .Lloc_003f84, sub_003f5c + 0x28
#else
    ldr r2, .Lloc_003f84
    mov r1, #0
    str r1, [r0, #4]
    str r2, [r0]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    bx lr

@ File offset 0x3f84.
.Lloc_003f84:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3f88.
.type sub_003f88, %function
sub_003f88:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_release_result_at_003f88, 0x10
#else
    push {r4, lr}
    bl sub_003f98
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x3f98.
.type sub_003f98, %function
sub_003f98:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, .Lloc_00405c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003fc8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #24]

@ File offset 0x3fc8.
.Lloc_003fc8:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_003fe4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #20]

@ File offset 0x3fe4.
.Lloc_003fe4:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_004000
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x4000.
.Lloc_004000:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00401c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x401c.
.Lloc_00401c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_004038
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x4038.
.Lloc_004038:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_004054
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x4054.
.Lloc_004054:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x405c.
.Lloc_00405c:
    .fill 0x4, 1, 0x00

@ File offset 0x4060.
.type sub_004060, %function
sub_004060:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    bne .Lloc_0040a0
    mov r0, #136
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_0040a0
    add r4, r4, #4
    ldm r4, {r1, r2}
    pop {r4, lr}
    b .Lloc_00296c

@ File offset 0x40a0.
.Lloc_0040a0:
    pop {r4, pc}

@ File offset 0x40a4.
.Lloc_0040a4:
    ldr r3, .Lloc_0040b8
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x40b8.
.Lloc_0040b8:
    .fill 0x4, 1, 0x00

@ File offset 0x40bc.
.type sub_0040bc, %function
sub_0040bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_0040bc, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x40c0.
.type sub_0040c0, %function
sub_0040c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x40c4.
.type sub_0040c4, %function
sub_0040c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_minus_1_at_0040c4, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x40cc.
.type sub_0040cc, %function
sub_0040cc:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_0040ec
    bl sub_003ebc
    cmp r0, #0
    movne r4, #0

@ File offset 0x40ec.
.Lloc_0040ec:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x40f4.
.type sub_0040f4, %function
sub_0040f4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000538
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #39
    mov r0, r3
    bl import_veneer_000540
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x412c.
.type sub_00412c, %function
sub_00412c:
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
    mov r2, #284
    mov r1, r3
    bl import_veneer_000548
    mov r0, #10
    bl import_veneer_000550
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #39
    mov r1, #1
    mov r0, ip
    bl import_veneer_000548
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    mov r1, #2
    bl import_veneer_000548
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x41b0.
.type sub_0041b0, %function
sub_0041b0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r1, #8]
    str r1, [r0, #80]
    mov r6, r2
    mov r0, #20
    ldr r1, [r5, #8]
    bl import_veneer_0001a0
    cmp r0, #0
    movne r1, r5
    blne sub_002f54
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #28
    bl import_veneer_0001a0
    cmp r0, #0
    blne sub_003f5c
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_0001a0
    cmp r0, #0
    beq .Lloc_004218
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_004370

@ File offset 0x4218.
.Lloc_004218:
    str r0, [r4, #92]
    str r0, [r6, #8]
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000558

@ File offset 0x4230.
.type sub_004230, %function
sub_004230:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_write_fields_return_at_004230, 0x2c
    .set .Lloc_004258, sub_004230 + 0x28
#else
    push {r4, lr}
    bl import_veneer_000560
    ldr r2, .Lloc_004258
    mov r1, #0
    str r1, [r0, #80]
    str r2, [r0]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    pop {r4, pc}

@ File offset 0x4258.
.Lloc_004258:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x425c.
.type sub_00425c, %function
sub_00425c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_0042e8
    ldr r1, [r0, #84]
    str r2, [r0]
    cmp r1, #0
    movne r0, r1
    blne sub_0035d0
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00429c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x429c.
.Lloc_00429c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0042b8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x42b8.
.Lloc_0042b8:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_0042d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x42d4.
.Lloc_0042d4:
    mov r0, r4
    bl import_veneer_000568
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x42e8.
.Lloc_0042e8:
    .fill 0x4, 1, 0x00

@ File offset 0x42ec.
.type sub_0042ec, %function
sub_0042ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_00436c
    cmp r0, #0
    str r1, [r4]
    blne sub_0035d0
    ldr r0, [r4, #92]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_004328
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x4328.
.Lloc_004328:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_004344
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x4344.
.Lloc_004344:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_004360
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x4360.
.Lloc_004360:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000568

@ File offset 0x436c.
.Lloc_00436c:
    .fill 0x4, 1, 0x00

@ File offset 0x4370.
.type sub_004370, %function
sub_004370:
    ldr r3, .Lloc_004384
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x4384.
.Lloc_004384:
    .fill 0x4, 1, 0x00

@ File offset 0x4388.
.type sub_004388, %function
sub_004388:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_004388, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x438c.
.type sub_00438c, %function
sub_00438c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x4390.
.type sub_004390, %function
sub_004390:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4398.
.type sub_004398, %function
sub_004398:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x439c.
.type sub_00439c, %function
sub_00439c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_release_result_at_00439c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x43ac.
.type sub_0043ac, %function
sub_0043ac:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_at_0043ac, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0x43b0.
.type sub_0043b0, %function
sub_0043b0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43b4.
.type sub_0043b4, %function
sub_0043b4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43b8.
.type sub_0043b8, %function
sub_0043b8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43bc.
.type sub_0043bc, %function
sub_0043bc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43c0.
.type sub_0043c0, %function
sub_0043c0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43c4.
.type sub_0043c4, %function
sub_0043c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x43cc.
.type sub_0043cc, %function
sub_0043cc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x43d4.
.type sub_0043d4, %function
sub_0043d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43d8.
.type sub_0043d8, %function
sub_0043d8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43dc.
.type sub_0043dc, %function
sub_0043dc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43e0.
.type sub_0043e0, %function
sub_0043e0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43e4.
.type sub_0043e4, %function
sub_0043e4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43e8.
.type sub_0043e8, %function
sub_0043e8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x43f0.
.type sub_0043f0, %function
sub_0043f0:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x43f8.
.type sub_0043f8, %function
sub_0043f8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x43fc.
.type sub_0043fc, %function
sub_0043fc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x4400.
.type sub_004400, %function
sub_004400:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x4404.
.type sub_004404, %function
sub_004404:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x440c.
.type sub_00440c, %function
sub_00440c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4414.
.type sub_004414, %function
sub_004414:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x441c.
.type sub_00441c, %function
sub_00441c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4424.
.type sub_004424, %function
sub_004424:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x442c.
.type sub_00442c, %function
sub_00442c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4434.
.type sub_004434, %function
sub_004434:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x443c.
.type sub_00443c, %function
sub_00443c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4444.
.type sub_004444, %function
sub_004444:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x4448.
.type sub_004448, %function
sub_004448:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    add r0, r0, #200
    bl import_veneer_000570
    cmp r0, #0
    moveq r4, #1
    mov r0, r5
    bl import_veneer_000578
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x447c.
.type sub_00447c, %function
sub_00447c:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_1_at_0005a0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4484.
.type sub_004484, %function
sub_004484:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_return_0_at_002e3c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x448c.
.type sub_00448c, %function
sub_00448c:
    push {r4, r5, r6, lr}
    sub r5, r0, #160
    ldr r0, [r0, #-160]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_0044e0
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0002f0
    cmp r0, #0
    beq .Lloc_0044e0
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0002f8
    mov r4, #0

@ File offset 0x44e0.
.Lloc_0044e0:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x44e8.
.type sub_0044e8, %function
sub_0044e8:
    sub r2, r0, #160
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne .Lloc_004534
    ldr r4, [r2, #168]
    cmp r4, #0
    beq .Lloc_004530
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_00452c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x452c.
.Lloc_00452c:
    str r5, [r4, #4]

@ File offset 0x4530.
.Lloc_004530:
    mov r0, #0

@ File offset 0x4534.
.Lloc_004534:
    pop {r4, r5, r6, pc}

@ File offset 0x4538.
.type sub_004538, %function
sub_004538:
    push {r4, r5, r6, lr}
    sub r5, r0, #160
    ldr r0, [r0, #-160]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #32]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne .Lloc_00458c
    mov r2, #0
    mov r1, #32
    mov r0, r6
    bl import_veneer_0002f0
    cmp r0, #0
    beq .Lloc_00458c
    ldr r0, [r5, #16]
    mov r1, #0
    bl import_veneer_0002f8
    mov r4, #0

@ File offset 0x458c.
.Lloc_00458c:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x4594.
.type sub_004594, %function
sub_004594:
    sub r2, r0, #160
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    bne .Lloc_0045e0
    ldr r4, [r2, #188]
    cmp r4, #0
    beq .Lloc_0045dc
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq .Lloc_0045d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x45d8.
.Lloc_0045d8:
    str r5, [r4, #4]

@ File offset 0x45dc.
.Lloc_0045dc:
    mov r0, #0

@ File offset 0x45e0.
.Lloc_0045e0:
    pop {r4, r5, r6, pc}

@ File offset 0x45e4.
.type sub_0045e4, %function
sub_0045e4:
    push {r4, r5, r6, lr}
    cmp r1, #0
    sub r0, r0, #160
    vpush {d8}
    beq .Lloc_004648
    cmp r1, #3
    beq .Lloc_004678
    cmp r1, #4
    bne .Lloc_004670
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_004670
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq .Lloc_004668

@ File offset 0x4628.
.Lloc_004628:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    b .Lloc_004668

@ File offset 0x4648.
.Lloc_004648:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_004670
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    bne .Lloc_004628

@ File offset 0x4668.
.Lloc_004668:
    str r5, [r4, #4]
    vstr s16, [r4, #8]

@ File offset 0x4670.
.Lloc_004670:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x4678.
.Lloc_004678:
    ldr r4, [r0, #168]
    cmp r4, #0
    beq .Lloc_004670
    vldr s16, [r0, #176]
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    beq .Lloc_004668
    b .Lloc_004628

@ File offset 0x469c.
.type sub_00469c, %function
sub_00469c:
    ldr r2, .Lloc_0046d8
    push {r4, lr}
    sub r4, r0, #160
    add r1, r2, #100
    str r1, [r0]
    str r2, [r0, #-160]
    ldr r0, [r0, #12]
    bl import_veneer_000418
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x46d8.
.Lloc_0046d8:
    .fill 0x4, 1, 0x00

@ File offset 0x46dc.
.type sub_0046dc, %function
sub_0046dc:
    ldr r1, .Lloc_004714
    push {r4, lr}
    sub r4, r0, #160
    add r2, r1, #100
    str r1, [r0, #-160]
    str r2, [r0]
    ldr r0, [r0, #12]
    bl import_veneer_000418
    ldr r0, [r4, #172]
    mov r1, #0
    str r1, [r0, #144]
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002e8

@ File offset 0x4714.
.Lloc_004714:
    .fill 0x4, 1, 0x00

@ File offset 0x4718.
.type sub_004718, %function
sub_004718:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x471c.
.type sub_00471c, %function
sub_00471c:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #164
    mov r6, r3
    ldr r0, [r0, #68]
    ldr r1, [sp, #24]
    cmp r0, #0
    ldrne r2, [r4, #236]
    cmpne r2, r1
    bls .Lloc_004798
    add r1, r1, r1, lsl #2
    adds r5, r0, r1, lsl #3
    beq .Lloc_004798
    mov r0, r4
    bl import_veneer_0002d0
    mov r8, r0
    ldr r0, [r4, #172]
    mov r1, r5
    ldr r7, [r0, #48]
    bl sub_003dd4
    mov r2, r0
    mov r1, #39
    mov r0, r7
    bl import_veneer_000328
    mov r2, r0
    ldr r0, [r4, #196]
    mov r1, #4
    add r1, r1, r6, lsl #5
    ldr r1, [r0, r1]
    mov r0, r8
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000340

@ File offset 0x4798.
.Lloc_004798:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x479c.
.type sub_00479c, %function
sub_00479c:
    sub r0, r0, #164
    ldr r1, [sp]
    ldr r2, [r0, #232]
    cmp r2, #0
    ldrne r3, [r0, #236]
    cmpne r3, r1
    bls .Lloc_0047d0
    add r1, r1, r1, lsl #2
    adds r1, r2, r1, lsl #3
    ldrne r0, [r0, #188]
    cmpne r0, #0
    strne r1, [r0, #8]
    beq .Lloc_0047d0

@ File offset 0x47d0.
.Lloc_0047d0:
    bx lr

@ File offset 0x47d4.
.type sub_0047d4, %function
sub_0047d4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_empty_callback_at_0005b0, 4
#else
    bx lr
#endif

@ File offset 0x47d8.
.type sub_0047d8, %function
sub_0047d8:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #168
    mov r5, r1
    ldr r0, [r0, #-168]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_004888
    ldrb r0, [r4, #240]
    cmp r0, #0
    beq .Lloc_004888
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_00482c
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_00482c
    add r2, r4, #180
    add r1, r4, #176
    bl import_veneer_0003e0

@ File offset 0x482c.
.Lloc_00482c:
    ldr r0, [r4, #232]
    cmp r0, #0
    ldrne r1, [r4, #236]
    cmpne r1, r5
    bls .Lloc_004888
    add r1, r5, r5, lsl #2
    adds r5, r0, r1, lsl #3
    ldrne r6, [r4, #188]
    cmpne r6, #0
    beq .Lloc_004888
    ldr r0, [r6, #4]
    mov r7, #1
    cmn r0, #1
    beq .Lloc_004878
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b0

@ File offset 0x4878.
.Lloc_004878:
    str r7, [r6, #4]!
    str r5, [r6, #8]
    ldr r0, [r4, #188]
    str r5, [r0, #8]

@ File offset 0x4888.
.Lloc_004888:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x488c.
.type sub_00488c, %function
sub_00488c:
    ldr ip, .Lloc_0048c8
    push {r4, r5, r6, lr}
    add r1, ip, #128
    add r4, ip, #112
    str r1, [r0, #20]
    add r5, ip, #96
    str r4, [r0, #12]
    str r5, [r0], #-48
    add r2, ip, #144
    add r3, ip, #164
    str ip, [r0]
    strd r2, [r0, #84]
    bl sub_0032c8
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x48c8.
.Lloc_0048c8:
    .fill 0x4, 1, 0x00

@ File offset 0x48cc.
.type sub_0048cc, %function
sub_0048cc:
    push {r4, r5}
    ldr r5, .Lloc_004908
    add ip, r5, #112
    add r1, ip, #52
    add r2, ip, #32
    str r1, [r0, #40]
    add r3, ip, #16
    str r2, [r0, #36]
    str r3, [r0, #20]
    add r4, r5, #96
    str ip, [r0, #12]
    str r4, [r0], #-48
    str r5, [r0]
    pop {r4, r5}
    b sub_0032c8

@ File offset 0x4908.
.Lloc_004908:
    .fill 0x4, 1, 0x00

@ File offset 0x490c.
.type sub_00490c, %function
sub_00490c:
    ldr ip, .Lloc_004948
    push {r4, r5, r6, lr}
    add r1, ip, #128
    add r4, ip, #112
    str r1, [r0, #8]
    str r4, [r0], #-12
    add r5, ip, #96
    str r5, [r0], #-48
    add r2, ip, #144
    add r3, ip, #164
    str ip, [r0]
    strd r2, [r0, #84]
    bl sub_0032c8
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x4948.
.Lloc_004948:
    .fill 0x4, 1, 0x00

@ File offset 0x494c.
.type sub_00494c, %function
sub_00494c:
    push {r4, r5}
    ldr r5, .Lloc_004988
    add ip, r5, #112
    add r1, ip, #52
    add r2, ip, #32
    str r1, [r0, #28]
    add r3, ip, #16
    str r2, [r0, #24]
    str r3, [r0, #8]
    str ip, [r0], #-12
    add r4, r5, #96
    str r4, [r0], #-48
    str r5, [r0]
    pop {r4, r5}
    b sub_0032c8

@ File offset 0x4988.
.Lloc_004988:
    .fill 0x4, 1, 0x00

@ File offset 0x498c.
.type sub_00498c, %function
sub_00498c:
    ldr ip, .Lloc_0049c8
    push {r4, r5, r6, lr}
    add r1, ip, #128
    str r1, [r0], #-8
    add r4, ip, #112
    str r4, [r0], #-12
    add r5, ip, #96
    str r5, [r0], #-48
    add r2, ip, #144
    add r3, ip, #164
    str ip, [r0]
    strd r2, [r0, #84]
    bl sub_0032c8
    pop {r4, r5, r6, lr}
    b import_veneer_000188

@ File offset 0x49c8.
.Lloc_0049c8:
    .fill 0x4, 1, 0x00

@ File offset 0x49cc.
.type sub_0049cc, %function
sub_0049cc:
    push {r4, r5}
    ldr r5, .Lloc_004a08
    add ip, r5, #112
    add r1, ip, #52
    add r2, ip, #32
    str r1, [r0, #20]
    add r3, ip, #16
    str r2, [r0, #16]
    str r3, [r0], #-8
    add r4, r5, #96
    str ip, [r0], #-12
    str r4, [r0], #-48
    str r5, [r0]
    pop {r4, r5}
    b sub_0032c8

@ File offset 0x4a08.
.Lloc_004a08:
    .fill 0x4, 1, 0x00

@ File offset 0x4a0c.
.type sub_004a0c, %function
sub_004a0c:
    mov r1, #1
    strb r1, [r0, #48]
    ldr r0, [r0, #-40]
    mov r2, #0
    mov r1, #26
    ldr r0, [r0, #24]
    b sub_003510

@ File offset 0x4a28.
.type sub_004a28, %function
sub_004a28:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_value_at_004a28, 0x10
#else
    ldr r1, [r0, #-84]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x4a38.
.type sub_004a38, %function
sub_004a38:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_indirect_dispatch_value_at_004a38, 0x10
#else
    ldr r1, [r0, #-88]!
    ldr r2, [r1, #36]
    mov r1, #0
    bx r2
#endif

@ File offset 0x4a48.
.type sub_004a48, %function
sub_004a48:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #84
    sub r6, r0, #88
    bl import_veneer_000300
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r8, r0, #319488
    ldr r0, [r6, #36]
    add r8, r8, #3872
    add r0, r0, #76
    mov r7, r0
    mov r4, #0
    mov r9, #2

@ File offset 0x4a7c.
.Lloc_004a7c:
    and r1, r4, #255
    mov r0, r8
    bl import_veneer_000308
    movs r5, r0
    nop {0}
    beq .Lloc_004ae0
    ldrb r0, [r5, #4]
    cmp r0, #1
    bne .Lloc_004ae0
    add r1, r4, r4, lsl #2
    ldr r0, [r6, #36]
    add r1, r7, r1, lsl #3
    bl sub_002b94
    cmp r0, #0
    nop {0}
    bne .Lloc_004ae0
    mov r2, #80
    mov r1, r5
    mov r0, sp
    bl import_veneer_000480
    and r1, r4, #255
    mov r2, sp
    mov r0, r8
    strb r9, [sp, #4]
    bl import_veneer_000488

@ File offset 0x4ae0.
.Lloc_004ae0:
    add r4, r4, #1
    cmp r4, #12
    blt .Lloc_004a7c
    ldr r0, [r6, #44]
    mov r2, #0
    mov r1, #24
    ldr r0, [r0, #24]
    bl sub_003510
    ldr r0, [r6, #44]
    ldr r0, [r0, #8]
    add sp, sp, #84
    pop {r4, r5, r6, r7, r8, r9, lr}
    b .Lloc_003398

@ File offset 0x4b14.
.type sub_004b14, %function
sub_004b14:
    push {r4, r5, r6, lr}
    sub r4, r0, #8
    ldr r0, [r0, #32]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_004b48
    cmp r0, #1
    beq .Lloc_004b68
    cmp r0, #2
    beq .Lloc_004b8c
    cmp r0, #3
    bne .Lloc_004be0
    b .Lloc_004bb0

@ File offset 0x4b48.
.Lloc_004b48:
    nop {0}
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    mov r0, #1
    str r0, [r4, #40]
    b .Lloc_004be0

@ File offset 0x4b68.
.Lloc_004b68:
    nop {0}
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_0001f0
    cmp r0, #0
    moveq r0, #2
    bne .Lloc_004be0
    b .Lloc_004ba8

@ File offset 0x4b8c.
.Lloc_004b8c:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_004ba4
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1

@ File offset 0x4ba4.
.Lloc_004ba4:
    mov r0, #3

@ File offset 0x4ba8.
.Lloc_004ba8:
    str r0, [r4, #40]
    b .Lloc_004be0

@ File offset 0x4bb0.
.Lloc_004bb0:
    nop {0}
    bl import_veneer_0001e0
    mov r1, r4
    nop {0}
    bl import_veneer_0001f8
    nop {0}
    nop {0}
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_000200
    mov r5, #1

@ File offset 0x4be0.
.Lloc_004be0:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x4be8.
.type sub_004be8, %function
sub_004be8:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_set_word_1c_at_004be8, 12
#else
    mov r1, #0
    str r1, [r0, #28]
    bx lr
#endif

@ File offset 0x4bf4.
.type sub_004bf4, %function
sub_004bf4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_forward_adjusted_at_004bf4, 0x8
#else
    sub r0, r0, #8
    b import_veneer_000188
#endif

@ File offset 0x4bfc.
.type sub_004bfc, %function
sub_004bfc:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_sub_constant, 8
#else
    sub r0, r0, #8
    bx lr
#endif

@ File offset 0x4c04.
.type sub_004c04, %function
sub_004c04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_004c04, 0x2c0
    .set .Lloc_004c68, sub_004c04 + 0x64
    .set .Lloc_004c98, sub_004c04 + 0x94
    .set .Lloc_004cc0, sub_004c04 + 0xbc
    .set .Lloc_004d14, sub_004c04 + 0x110
    .set .Lloc_004d44, sub_004c04 + 0x140
    .set .Lloc_004d6c, sub_004c04 + 0x168
    .set .Lloc_004dc0, sub_004c04 + 0x1bc
    .set .Lloc_004df0, sub_004c04 + 0x1ec
    .set .Lloc_004e20, sub_004c04 + 0x21c
    .set .Lliteral_004e28, sub_004c04 + 0x224
    .set .Lliteral_004e2c, sub_004c04 + 0x228
    .set .Lloc_004e30, sub_004c04 + 0x22c
    .set .Lloc_004e34, sub_004c04 + 0x230
    .set .Lloc_004e38, sub_004c04 + 0x234
    .set .Lloc_004e3c, sub_004c04 + 0x238
    .set .Ldata_004e40, sub_004c04 + 0x23c
    .set .Lloc_004e50, sub_004c04 + 0x24c
    .set .Lloc_004e54, sub_004c04 + 0x250
    .set .Lloc_004e58, sub_004c04 + 0x254
    .set .Lloc_004e5c, sub_004c04 + 0x258
    .set .Ldata_004e60, sub_004c04 + 0x25c
    .set .Lloc_004e7c, sub_004c04 + 0x278
    .set .Lloc_004e80, sub_004c04 + 0x27c
    .set .Lloc_004e84, sub_004c04 + 0x280
    .set .Lloc_004e88, sub_004c04 + 0x284
    .set .Ldata_004e8c, sub_004c04 + 0x288
    .set .Lloc_004ec0, sub_004c04 + 0x2bc
#else
    ldr r0, .Lloc_004e30
    vldr s0, .Lliteral_004e28
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004e34
    ldr r4, .Lliteral_004e2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cc0
    ldr r0, .Lloc_004e34
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_004cc0
    ldr r0, .Lloc_004e38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c98
    ldr r0, .Lloc_004e38
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_004c98
    ldr r1, .Lloc_004e3c
    add r0, pc, #472  @ .Ldata_004e40
    str r4, [r1]

@ File offset 0x4c68.
.Lloc_004c68:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c68
    ldr r0, .Lloc_004e38
    bl import_veneer_000588

@ File offset 0x4c98.
.Lloc_004c98:
    ldr r0, .Lloc_004e3c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_004e50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e34
    bl import_veneer_000588

@ File offset 0x4cc0.
.Lloc_004cc0:
    ldr r0, .Lloc_004e54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d6c
    ldr r0, .Lloc_004e54
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_004d6c
    ldr r0, .Lloc_004e58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d44
    ldr r0, .Lloc_004e58
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_004d44
    ldr r1, .Lloc_004e5c
    add r0, pc, #332  @ .Ldata_004e60
    str r4, [r1]

@ File offset 0x4d14.
.Lloc_004d14:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d14
    ldr r0, .Lloc_004e58
    bl import_veneer_000588

@ File offset 0x4d44.
.Lloc_004d44:
    ldr r0, .Lloc_004e5c
    ldr r1, .Lloc_004e50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_004e7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e54
    bl import_veneer_000588

@ File offset 0x4d6c.
.Lloc_004d6c:
    ldr r0, .Lloc_004e80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e20
    ldr r0, .Lloc_004e80
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_004e20
    ldr r0, .Lloc_004e84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004df0
    ldr r0, .Lloc_004e84
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_004df0
    ldr r1, .Lloc_004e88
    add r0, pc, #204  @ .Ldata_004e8c
    str r4, [r1]

@ File offset 0x4dc0.
.Lloc_004dc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004dc0
    ldr r0, .Lloc_004e84
    bl import_veneer_000588

@ File offset 0x4df0.
.Lloc_004df0:
    ldr r0, .Lloc_004e88
    ldr r1, .Lloc_004e7c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_004ec0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e80
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x4e20.
.Lloc_004e20:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4e28.
.Lliteral_004e28:
    .word 0x3f32b8c3

@ File offset 0x4e2c.
.Lliteral_004e2c:
    .word 0x01000193

@ File offset 0x4e30.
.Lloc_004e30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4e34.
.Lloc_004e34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4e38.
.Lloc_004e38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4e3c.
.Lloc_004e3c:
    .fill 0x4, 1, 0x00

@ File offset 0x4e40.
.Ldata_004e40:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4e50.
.Lloc_004e50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e54.
.Lloc_004e54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e58.
.Lloc_004e58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e5c.
.Lloc_004e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x4e60.
.Ldata_004e60:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e7c.
.Lloc_004e7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e80.
.Lloc_004e80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e84.
.Lloc_004e84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e88.
.Lloc_004e88:
    .fill 0x4, 1, 0x00

@ File offset 0x4e8c.
.Ldata_004e8c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ec0.
.Lloc_004ec0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4ec4.
.type sub_004ec4, %function
sub_004ec4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_004ec4, 0x2c0
    .set .Lloc_004f28, sub_004ec4 + 0x64
    .set .Lloc_004f58, sub_004ec4 + 0x94
    .set .Lloc_004f80, sub_004ec4 + 0xbc
    .set .Lloc_004fd4, sub_004ec4 + 0x110
    .set .Lloc_005004, sub_004ec4 + 0x140
    .set .Lloc_00502c, sub_004ec4 + 0x168
    .set .Lloc_005080, sub_004ec4 + 0x1bc
    .set .Lloc_0050b0, sub_004ec4 + 0x1ec
    .set .Lloc_0050e0, sub_004ec4 + 0x21c
    .set .Lliteral_0050e8, sub_004ec4 + 0x224
    .set .Lliteral_0050ec, sub_004ec4 + 0x228
    .set .Lloc_0050f0, sub_004ec4 + 0x22c
    .set .Lloc_0050f4, sub_004ec4 + 0x230
    .set .Lloc_0050f8, sub_004ec4 + 0x234
    .set .Lloc_0050fc, sub_004ec4 + 0x238
    .set .Ldata_005100, sub_004ec4 + 0x23c
    .set .Lloc_005110, sub_004ec4 + 0x24c
    .set .Lloc_005114, sub_004ec4 + 0x250
    .set .Lloc_005118, sub_004ec4 + 0x254
    .set .Lloc_00511c, sub_004ec4 + 0x258
    .set .Ldata_005120, sub_004ec4 + 0x25c
    .set .Lloc_00513c, sub_004ec4 + 0x278
    .set .Lloc_005140, sub_004ec4 + 0x27c
    .set .Lloc_005144, sub_004ec4 + 0x280
    .set .Lloc_005148, sub_004ec4 + 0x284
    .set .Ldata_00514c, sub_004ec4 + 0x288
    .set .Lloc_005180, sub_004ec4 + 0x2bc
#else
    ldr r0, .Lloc_0050f0
    vldr s0, .Lliteral_0050e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0050f4
    ldr r4, .Lliteral_0050ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f80
    ldr r0, .Lloc_0050f4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_004f80
    ldr r0, .Lloc_0050f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f58
    ldr r0, .Lloc_0050f8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_004f58
    ldr r1, .Lloc_0050fc
    add r0, pc, #472  @ .Ldata_005100
    str r4, [r1]

@ File offset 0x4f28.
.Lloc_004f28:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f28
    ldr r0, .Lloc_0050f8
    bl import_veneer_000588

@ File offset 0x4f58.
.Lloc_004f58:
    ldr r0, .Lloc_0050fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005110
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050f4
    bl import_veneer_000588

@ File offset 0x4f80.
.Lloc_004f80:
    ldr r0, .Lloc_005114
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00502c
    ldr r0, .Lloc_005114
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_00502c
    ldr r0, .Lloc_005118
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005004
    ldr r0, .Lloc_005118
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005004
    ldr r1, .Lloc_00511c
    add r0, pc, #332  @ .Ldata_005120
    str r4, [r1]

@ File offset 0x4fd4.
.Lloc_004fd4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fd4
    ldr r0, .Lloc_005118
    bl import_veneer_000588

@ File offset 0x5004.
.Lloc_005004:
    ldr r0, .Lloc_00511c
    ldr r1, .Lloc_005110
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_00513c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005114
    bl import_veneer_000588

@ File offset 0x502c.
.Lloc_00502c:
    ldr r0, .Lloc_005140
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050e0
    ldr r0, .Lloc_005140
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0050e0
    ldr r0, .Lloc_005144
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050b0
    ldr r0, .Lloc_005144
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0050b0
    ldr r1, .Lloc_005148
    add r0, pc, #204  @ .Ldata_00514c
    str r4, [r1]

@ File offset 0x5080.
.Lloc_005080:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005080
    ldr r0, .Lloc_005144
    bl import_veneer_000588

@ File offset 0x50b0.
.Lloc_0050b0:
    ldr r0, .Lloc_005148
    ldr r1, .Lloc_00513c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005180
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005140
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x50e0.
.Lloc_0050e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x50e8.
.Lliteral_0050e8:
    .word 0x3f32b8c3

@ File offset 0x50ec.
.Lliteral_0050ec:
    .word 0x01000193

@ File offset 0x50f0.
.Lloc_0050f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x50f4.
.Lloc_0050f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x50fc.
.Lloc_0050fc:
    .fill 0x4, 1, 0x00

@ File offset 0x5100.
.Ldata_005100:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5110.
.Lloc_005110:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5114.
.Lloc_005114:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5118.
.Lloc_005118:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x511c.
.Lloc_00511c:
    .fill 0x4, 1, 0x00

@ File offset 0x5120.
.Ldata_005120:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x513c.
.Lloc_00513c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5140.
.Lloc_005140:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5144.
.Lloc_005144:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5148.
.Lloc_005148:
    .fill 0x4, 1, 0x00

@ File offset 0x514c.
.Ldata_00514c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5180.
.Lloc_005180:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5184.
.type sub_005184, %function
sub_005184:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_005184, 0x2c0
    .set .Lloc_0051e8, sub_005184 + 0x64
    .set .Lloc_005218, sub_005184 + 0x94
    .set .Lloc_005240, sub_005184 + 0xbc
    .set .Lloc_005294, sub_005184 + 0x110
    .set .Lloc_0052c4, sub_005184 + 0x140
    .set .Lloc_0052ec, sub_005184 + 0x168
    .set .Lloc_005340, sub_005184 + 0x1bc
    .set .Lloc_005370, sub_005184 + 0x1ec
    .set .Lloc_0053a0, sub_005184 + 0x21c
    .set .Lliteral_0053a8, sub_005184 + 0x224
    .set .Lliteral_0053ac, sub_005184 + 0x228
    .set .Lloc_0053b0, sub_005184 + 0x22c
    .set .Lloc_0053b4, sub_005184 + 0x230
    .set .Lloc_0053b8, sub_005184 + 0x234
    .set .Lloc_0053bc, sub_005184 + 0x238
    .set .Ldata_0053c0, sub_005184 + 0x23c
    .set .Lloc_0053d0, sub_005184 + 0x24c
    .set .Lloc_0053d4, sub_005184 + 0x250
    .set .Lloc_0053d8, sub_005184 + 0x254
    .set .Lloc_0053dc, sub_005184 + 0x258
    .set .Ldata_0053e0, sub_005184 + 0x25c
    .set .Lloc_0053fc, sub_005184 + 0x278
    .set .Lloc_005400, sub_005184 + 0x27c
    .set .Lloc_005404, sub_005184 + 0x280
    .set .Lloc_005408, sub_005184 + 0x284
    .set .Ldata_00540c, sub_005184 + 0x288
    .set .Lloc_005440, sub_005184 + 0x2bc
#else
    ldr r0, .Lloc_0053b0
    vldr s0, .Lliteral_0053a8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0053b4
    ldr r4, .Lliteral_0053ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005240
    ldr r0, .Lloc_0053b4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005240
    ldr r0, .Lloc_0053b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005218
    ldr r0, .Lloc_0053b8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005218
    ldr r1, .Lloc_0053bc
    add r0, pc, #472  @ .Ldata_0053c0
    str r4, [r1]

@ File offset 0x51e8.
.Lloc_0051e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0053ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051e8
    ldr r0, .Lloc_0053b8
    bl import_veneer_000588

@ File offset 0x5218.
.Lloc_005218:
    ldr r0, .Lloc_0053bc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0053d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053b4
    bl import_veneer_000588

@ File offset 0x5240.
.Lloc_005240:
    ldr r0, .Lloc_0053d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052ec
    ldr r0, .Lloc_0053d4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0052ec
    ldr r0, .Lloc_0053d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052c4
    ldr r0, .Lloc_0053d8
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0052c4
    ldr r1, .Lloc_0053dc
    add r0, pc, #332  @ .Ldata_0053e0
    str r4, [r1]

@ File offset 0x5294.
.Lloc_005294:
    ldr r2, [r1]
    ldr r3, .Lliteral_0053ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005294
    ldr r0, .Lloc_0053d8
    bl import_veneer_000588

@ File offset 0x52c4.
.Lloc_0052c4:
    ldr r0, .Lloc_0053dc
    ldr r1, .Lloc_0053d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0053fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053d4
    bl import_veneer_000588

@ File offset 0x52ec.
.Lloc_0052ec:
    ldr r0, .Lloc_005400
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0053a0
    ldr r0, .Lloc_005400
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0053a0
    ldr r0, .Lloc_005404
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005370
    ldr r0, .Lloc_005404
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005370
    ldr r1, .Lloc_005408
    add r0, pc, #204  @ .Ldata_00540c
    str r4, [r1]

@ File offset 0x5340.
.Lloc_005340:
    ldr r2, [r1]
    ldr r3, .Lliteral_0053ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005340
    ldr r0, .Lloc_005404
    bl import_veneer_000588

@ File offset 0x5370.
.Lloc_005370:
    ldr r0, .Lloc_005408
    ldr r1, .Lloc_0053fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005440
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005400
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x53a0.
.Lloc_0053a0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x53a8.
.Lliteral_0053a8:
    .word 0x3f32b8c3

@ File offset 0x53ac.
.Lliteral_0053ac:
    .word 0x01000193

@ File offset 0x53b0.
.Lloc_0053b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x53b4.
.Lloc_0053b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x53b8.
.Lloc_0053b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x53bc.
.Lloc_0053bc:
    .fill 0x4, 1, 0x00

@ File offset 0x53c0.
.Ldata_0053c0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x53d0.
.Lloc_0053d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x53d4.
.Lloc_0053d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x53d8.
.Lloc_0053d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x53dc.
.Lloc_0053dc:
    .fill 0x4, 1, 0x00

@ File offset 0x53e0.
.Ldata_0053e0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x53fc.
.Lloc_0053fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5400.
.Lloc_005400:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5404.
.Lloc_005404:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5408.
.Lloc_005408:
    .fill 0x4, 1, 0x00

@ File offset 0x540c.
.Ldata_00540c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5440.
.Lloc_005440:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5444.
.type sub_005444, %function
sub_005444:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_005444, 0x2c0
    .set .Lloc_0054a8, sub_005444 + 0x64
    .set .Lloc_0054d8, sub_005444 + 0x94
    .set .Lloc_005500, sub_005444 + 0xbc
    .set .Lloc_005554, sub_005444 + 0x110
    .set .Lloc_005584, sub_005444 + 0x140
    .set .Lloc_0055ac, sub_005444 + 0x168
    .set .Lloc_005600, sub_005444 + 0x1bc
    .set .Lloc_005630, sub_005444 + 0x1ec
    .set .Lloc_005660, sub_005444 + 0x21c
    .set .Lliteral_005668, sub_005444 + 0x224
    .set .Lliteral_00566c, sub_005444 + 0x228
    .set .Lloc_005670, sub_005444 + 0x22c
    .set .Lloc_005674, sub_005444 + 0x230
    .set .Lloc_005678, sub_005444 + 0x234
    .set .Lloc_00567c, sub_005444 + 0x238
    .set .Ldata_005680, sub_005444 + 0x23c
    .set .Lloc_005690, sub_005444 + 0x24c
    .set .Lloc_005694, sub_005444 + 0x250
    .set .Lloc_005698, sub_005444 + 0x254
    .set .Lloc_00569c, sub_005444 + 0x258
    .set .Ldata_0056a0, sub_005444 + 0x25c
    .set .Lloc_0056bc, sub_005444 + 0x278
    .set .Lloc_0056c0, sub_005444 + 0x27c
    .set .Lloc_0056c4, sub_005444 + 0x280
    .set .Lloc_0056c8, sub_005444 + 0x284
    .set .Ldata_0056cc, sub_005444 + 0x288
    .set .Lloc_005700, sub_005444 + 0x2bc
#else
    ldr r0, .Lloc_005670
    vldr s0, .Lliteral_005668
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005674
    ldr r4, .Lliteral_00566c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005500
    ldr r0, .Lloc_005674
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005500
    ldr r0, .Lloc_005678
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054d8
    ldr r0, .Lloc_005678
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_0054d8
    ldr r1, .Lloc_00567c
    add r0, pc, #472  @ .Ldata_005680
    str r4, [r1]

@ File offset 0x54a8.
.Lloc_0054a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00566c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0054a8
    ldr r0, .Lloc_005678
    bl import_veneer_000588

@ File offset 0x54d8.
.Lloc_0054d8:
    ldr r0, .Lloc_00567c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005690
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005674
    bl import_veneer_000588

@ File offset 0x5500.
.Lloc_005500:
    ldr r0, .Lloc_005694
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0055ac
    ldr r0, .Lloc_005694
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0055ac
    ldr r0, .Lloc_005698
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005584
    ldr r0, .Lloc_005698
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005584
    ldr r1, .Lloc_00569c
    add r0, pc, #332  @ .Ldata_0056a0
    str r4, [r1]

@ File offset 0x5554.
.Lloc_005554:
    ldr r2, [r1]
    ldr r3, .Lliteral_00566c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005554
    ldr r0, .Lloc_005698
    bl import_veneer_000588

@ File offset 0x5584.
.Lloc_005584:
    ldr r0, .Lloc_00569c
    ldr r1, .Lloc_005690
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0056bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005694
    bl import_veneer_000588

@ File offset 0x55ac.
.Lloc_0055ac:
    ldr r0, .Lloc_0056c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005660
    ldr r0, .Lloc_0056c0
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005660
    ldr r0, .Lloc_0056c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005630
    ldr r0, .Lloc_0056c4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005630
    ldr r1, .Lloc_0056c8
    add r0, pc, #204  @ .Ldata_0056cc
    str r4, [r1]

@ File offset 0x5600.
.Lloc_005600:
    ldr r2, [r1]
    ldr r3, .Lliteral_00566c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005600
    ldr r0, .Lloc_0056c4
    bl import_veneer_000588

@ File offset 0x5630.
.Lloc_005630:
    ldr r0, .Lloc_0056c8
    ldr r1, .Lloc_0056bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005700
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0056c0
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x5660.
.Lloc_005660:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5668.
.Lliteral_005668:
    .word 0x3f32b8c3

@ File offset 0x566c.
.Lliteral_00566c:
    .word 0x01000193

@ File offset 0x5670.
.Lloc_005670:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5674.
.Lloc_005674:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5678.
.Lloc_005678:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x567c.
.Lloc_00567c:
    .fill 0x4, 1, 0x00

@ File offset 0x5680.
.Ldata_005680:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5690.
.Lloc_005690:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5694.
.Lloc_005694:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5698.
.Lloc_005698:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x569c.
.Lloc_00569c:
    .fill 0x4, 1, 0x00

@ File offset 0x56a0.
.Ldata_0056a0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x56bc.
.Lloc_0056bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x56c0.
.Lloc_0056c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x56c4.
.Lloc_0056c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x56c8.
.Lloc_0056c8:
    .fill 0x4, 1, 0x00

@ File offset 0x56cc.
.Ldata_0056cc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5700.
.Lloc_005700:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5704.
.type sub_005704, %function
sub_005704:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_005704, 0x2c0
    .set .Lloc_005768, sub_005704 + 0x64
    .set .Lloc_005798, sub_005704 + 0x94
    .set .Lloc_0057c0, sub_005704 + 0xbc
    .set .Lloc_005814, sub_005704 + 0x110
    .set .Lloc_005844, sub_005704 + 0x140
    .set .Lloc_00586c, sub_005704 + 0x168
    .set .Lloc_0058c0, sub_005704 + 0x1bc
    .set .Lloc_0058f0, sub_005704 + 0x1ec
    .set .Lloc_005920, sub_005704 + 0x21c
    .set .Lliteral_005928, sub_005704 + 0x224
    .set .Lliteral_00592c, sub_005704 + 0x228
    .set .Lloc_005930, sub_005704 + 0x22c
    .set .Lloc_005934, sub_005704 + 0x230
    .set .Lloc_005938, sub_005704 + 0x234
    .set .Lloc_00593c, sub_005704 + 0x238
    .set .Ldata_005940, sub_005704 + 0x23c
    .set .Lloc_005950, sub_005704 + 0x24c
    .set .Lloc_005954, sub_005704 + 0x250
    .set .Lloc_005958, sub_005704 + 0x254
    .set .Lloc_00595c, sub_005704 + 0x258
    .set .Ldata_005960, sub_005704 + 0x25c
    .set .Lloc_00597c, sub_005704 + 0x278
    .set .Lloc_005980, sub_005704 + 0x27c
    .set .Lloc_005984, sub_005704 + 0x280
    .set .Lloc_005988, sub_005704 + 0x284
    .set .Ldata_00598c, sub_005704 + 0x288
    .set .Lloc_0059c0, sub_005704 + 0x2bc
#else
    ldr r0, .Lloc_005930
    vldr s0, .Lliteral_005928
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005934
    ldr r4, .Lliteral_00592c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057c0
    ldr r0, .Lloc_005934
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_0057c0
    ldr r0, .Lloc_005938
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005798
    ldr r0, .Lloc_005938
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005798
    ldr r1, .Lloc_00593c
    add r0, pc, #472  @ .Ldata_005940
    str r4, [r1]

@ File offset 0x5768.
.Lloc_005768:
    ldr r2, [r1]
    ldr r3, .Lliteral_00592c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005768
    ldr r0, .Lloc_005938
    bl import_veneer_000588

@ File offset 0x5798.
.Lloc_005798:
    ldr r0, .Lloc_00593c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005950
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005934
    bl import_veneer_000588

@ File offset 0x57c0.
.Lloc_0057c0:
    ldr r0, .Lloc_005954
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00586c
    ldr r0, .Lloc_005954
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_00586c
    ldr r0, .Lloc_005958
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005844
    ldr r0, .Lloc_005958
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005844
    ldr r1, .Lloc_00595c
    add r0, pc, #332  @ .Ldata_005960
    str r4, [r1]

@ File offset 0x5814.
.Lloc_005814:
    ldr r2, [r1]
    ldr r3, .Lliteral_00592c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005814
    ldr r0, .Lloc_005958
    bl import_veneer_000588

@ File offset 0x5844.
.Lloc_005844:
    ldr r0, .Lloc_00595c
    ldr r1, .Lloc_005950
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_00597c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005954
    bl import_veneer_000588

@ File offset 0x586c.
.Lloc_00586c:
    ldr r0, .Lloc_005980
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005920
    ldr r0, .Lloc_005980
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005920
    ldr r0, .Lloc_005984
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058f0
    ldr r0, .Lloc_005984
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0058f0
    ldr r1, .Lloc_005988
    add r0, pc, #204  @ .Ldata_00598c
    str r4, [r1]

@ File offset 0x58c0.
.Lloc_0058c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00592c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0058c0
    ldr r0, .Lloc_005984
    bl import_veneer_000588

@ File offset 0x58f0.
.Lloc_0058f0:
    ldr r0, .Lloc_005988
    ldr r1, .Lloc_00597c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0059c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005980
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x5920.
.Lloc_005920:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5928.
.Lliteral_005928:
    .word 0x3f32b8c3

@ File offset 0x592c.
.Lliteral_00592c:
    .word 0x01000193

@ File offset 0x5930.
.Lloc_005930:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5934.
.Lloc_005934:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5938.
.Lloc_005938:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x593c.
.Lloc_00593c:
    .fill 0x4, 1, 0x00

@ File offset 0x5940.
.Ldata_005940:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5950.
.Lloc_005950:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5954.
.Lloc_005954:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5958.
.Lloc_005958:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x595c.
.Lloc_00595c:
    .fill 0x4, 1, 0x00

@ File offset 0x5960.
.Ldata_005960:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x597c.
.Lloc_00597c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5980.
.Lloc_005980:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5984.
.Lloc_005984:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5988.
.Lloc_005988:
    .fill 0x4, 1, 0x00

@ File offset 0x598c.
.Ldata_00598c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x59c0.
.Lloc_0059c0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x59c4.
.type sub_0059c4, %function
sub_0059c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_0059c4, 0x2c0
    .set .Lloc_005a28, sub_0059c4 + 0x64
    .set .Lloc_005a58, sub_0059c4 + 0x94
    .set .Lloc_005a80, sub_0059c4 + 0xbc
    .set .Lloc_005ad4, sub_0059c4 + 0x110
    .set .Lloc_005b04, sub_0059c4 + 0x140
    .set .Lloc_005b2c, sub_0059c4 + 0x168
    .set .Lloc_005b80, sub_0059c4 + 0x1bc
    .set .Lloc_005bb0, sub_0059c4 + 0x1ec
    .set .Lloc_005be0, sub_0059c4 + 0x21c
    .set .Lliteral_005be8, sub_0059c4 + 0x224
    .set .Lliteral_005bec, sub_0059c4 + 0x228
    .set .Lloc_005bf0, sub_0059c4 + 0x22c
    .set .Lloc_005bf4, sub_0059c4 + 0x230
    .set .Lloc_005bf8, sub_0059c4 + 0x234
    .set .Lloc_005bfc, sub_0059c4 + 0x238
    .set .Ldata_005c00, sub_0059c4 + 0x23c
    .set .Lloc_005c10, sub_0059c4 + 0x24c
    .set .Lloc_005c14, sub_0059c4 + 0x250
    .set .Lloc_005c18, sub_0059c4 + 0x254
    .set .Lloc_005c1c, sub_0059c4 + 0x258
    .set .Ldata_005c20, sub_0059c4 + 0x25c
    .set .Lloc_005c3c, sub_0059c4 + 0x278
    .set .Lloc_005c40, sub_0059c4 + 0x27c
    .set .Lloc_005c44, sub_0059c4 + 0x280
    .set .Lloc_005c48, sub_0059c4 + 0x284
    .set .Ldata_005c4c, sub_0059c4 + 0x288
    .set .Lloc_005c80, sub_0059c4 + 0x2bc
#else
    ldr r0, .Lloc_005bf0
    vldr s0, .Lliteral_005be8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005bf4
    ldr r4, .Lliteral_005bec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a80
    ldr r0, .Lloc_005bf4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005a80
    ldr r0, .Lloc_005bf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a58
    ldr r0, .Lloc_005bf8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005a58
    ldr r1, .Lloc_005bfc
    add r0, pc, #472  @ .Ldata_005c00
    str r4, [r1]

@ File offset 0x5a28.
.Lloc_005a28:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005a28
    ldr r0, .Lloc_005bf8
    bl import_veneer_000588

@ File offset 0x5a58.
.Lloc_005a58:
    ldr r0, .Lloc_005bfc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005c10
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005bf4
    bl import_veneer_000588

@ File offset 0x5a80.
.Lloc_005a80:
    ldr r0, .Lloc_005c14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b2c
    ldr r0, .Lloc_005c14
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005b2c
    ldr r0, .Lloc_005c18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b04
    ldr r0, .Lloc_005c18
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005b04
    ldr r1, .Lloc_005c1c
    add r0, pc, #332  @ .Ldata_005c20
    str r4, [r1]

@ File offset 0x5ad4.
.Lloc_005ad4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005ad4
    ldr r0, .Lloc_005c18
    bl import_veneer_000588

@ File offset 0x5b04.
.Lloc_005b04:
    ldr r0, .Lloc_005c1c
    ldr r1, .Lloc_005c10
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005c3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005c14
    bl import_veneer_000588

@ File offset 0x5b2c.
.Lloc_005b2c:
    ldr r0, .Lloc_005c40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005be0
    ldr r0, .Lloc_005c40
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005be0
    ldr r0, .Lloc_005c44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005bb0
    ldr r0, .Lloc_005c44
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005bb0
    ldr r1, .Lloc_005c48
    add r0, pc, #204  @ .Ldata_005c4c
    str r4, [r1]

@ File offset 0x5b80.
.Lloc_005b80:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005b80
    ldr r0, .Lloc_005c44
    bl import_veneer_000588

@ File offset 0x5bb0.
.Lloc_005bb0:
    ldr r0, .Lloc_005c48
    ldr r1, .Lloc_005c3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005c80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005c40
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x5be0.
.Lloc_005be0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5be8.
.Lliteral_005be8:
    .word 0x3f32b8c3

@ File offset 0x5bec.
.Lliteral_005bec:
    .word 0x01000193

@ File offset 0x5bf0.
.Lloc_005bf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5bf4.
.Lloc_005bf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5bf8.
.Lloc_005bf8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5bfc.
.Lloc_005bfc:
    .fill 0x4, 1, 0x00

@ File offset 0x5c00.
.Ldata_005c00:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5c10.
.Lloc_005c10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5c14.
.Lloc_005c14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5c18.
.Lloc_005c18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5c1c.
.Lloc_005c1c:
    .fill 0x4, 1, 0x00

@ File offset 0x5c20.
.Ldata_005c20:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5c3c.
.Lloc_005c3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5c40.
.Lloc_005c40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5c44.
.Lloc_005c44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5c48.
.Lloc_005c48:
    .fill 0x4, 1, 0x00

@ File offset 0x5c4c.
.Ldata_005c4c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5c80.
.Lloc_005c80:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5c84.
.type sub_005c84, %function
sub_005c84:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_005c84, 0x2c0
    .set .Lloc_005ce8, sub_005c84 + 0x64
    .set .Lloc_005d18, sub_005c84 + 0x94
    .set .Lloc_005d40, sub_005c84 + 0xbc
    .set .Lloc_005d94, sub_005c84 + 0x110
    .set .Lloc_005dc4, sub_005c84 + 0x140
    .set .Lloc_005dec, sub_005c84 + 0x168
    .set .Lloc_005e40, sub_005c84 + 0x1bc
    .set .Lloc_005e70, sub_005c84 + 0x1ec
    .set .Lloc_005ea0, sub_005c84 + 0x21c
    .set .Lliteral_005ea8, sub_005c84 + 0x224
    .set .Lliteral_005eac, sub_005c84 + 0x228
    .set .Lloc_005eb0, sub_005c84 + 0x22c
    .set .Lloc_005eb4, sub_005c84 + 0x230
    .set .Lloc_005eb8, sub_005c84 + 0x234
    .set .Lloc_005ebc, sub_005c84 + 0x238
    .set .Ldata_005ec0, sub_005c84 + 0x23c
    .set .Lloc_005ed0, sub_005c84 + 0x24c
    .set .Lloc_005ed4, sub_005c84 + 0x250
    .set .Lloc_005ed8, sub_005c84 + 0x254
    .set .Lloc_005edc, sub_005c84 + 0x258
    .set .Ldata_005ee0, sub_005c84 + 0x25c
    .set .Lloc_005efc, sub_005c84 + 0x278
    .set .Lloc_005f00, sub_005c84 + 0x27c
    .set .Lloc_005f04, sub_005c84 + 0x280
    .set .Lloc_005f08, sub_005c84 + 0x284
    .set .Ldata_005f0c, sub_005c84 + 0x288
    .set .Lloc_005f40, sub_005c84 + 0x2bc
#else
    ldr r0, .Lloc_005eb0
    vldr s0, .Lliteral_005ea8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005eb4
    ldr r4, .Lliteral_005eac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d40
    ldr r0, .Lloc_005eb4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005d40
    ldr r0, .Lloc_005eb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005d18
    ldr r0, .Lloc_005eb8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005d18
    ldr r1, .Lloc_005ebc
    add r0, pc, #472  @ .Ldata_005ec0
    str r4, [r1]

@ File offset 0x5ce8.
.Lloc_005ce8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005eac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005ce8
    ldr r0, .Lloc_005eb8
    bl import_veneer_000588

@ File offset 0x5d18.
.Lloc_005d18:
    ldr r0, .Lloc_005ebc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005ed0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005eb4
    bl import_veneer_000588

@ File offset 0x5d40.
.Lloc_005d40:
    ldr r0, .Lloc_005ed4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005dec
    ldr r0, .Lloc_005ed4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005dec
    ldr r0, .Lloc_005ed8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005dc4
    ldr r0, .Lloc_005ed8
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005dc4
    ldr r1, .Lloc_005edc
    add r0, pc, #332  @ .Ldata_005ee0
    str r4, [r1]

@ File offset 0x5d94.
.Lloc_005d94:
    ldr r2, [r1]
    ldr r3, .Lliteral_005eac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005d94
    ldr r0, .Lloc_005ed8
    bl import_veneer_000588

@ File offset 0x5dc4.
.Lloc_005dc4:
    ldr r0, .Lloc_005edc
    ldr r1, .Lloc_005ed0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005efc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005ed4
    bl import_veneer_000588

@ File offset 0x5dec.
.Lloc_005dec:
    ldr r0, .Lloc_005f00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ea0
    ldr r0, .Lloc_005f00
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005ea0
    ldr r0, .Lloc_005f04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005e70
    ldr r0, .Lloc_005f04
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_005e70
    ldr r1, .Lloc_005f08
    add r0, pc, #204  @ .Ldata_005f0c
    str r4, [r1]

@ File offset 0x5e40.
.Lloc_005e40:
    ldr r2, [r1]
    ldr r3, .Lliteral_005eac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005e40
    ldr r0, .Lloc_005f04
    bl import_veneer_000588

@ File offset 0x5e70.
.Lloc_005e70:
    ldr r0, .Lloc_005f08
    ldr r1, .Lloc_005efc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_005f40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005f00
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x5ea0.
.Lloc_005ea0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5ea8.
.Lliteral_005ea8:
    .word 0x3f32b8c3

@ File offset 0x5eac.
.Lliteral_005eac:
    .word 0x01000193

@ File offset 0x5eb0.
.Lloc_005eb0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5eb4.
.Lloc_005eb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5eb8.
.Lloc_005eb8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5ebc.
.Lloc_005ebc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ec0.
.Ldata_005ec0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5ed0.
.Lloc_005ed0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5ed4.
.Lloc_005ed4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5ed8.
.Lloc_005ed8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5edc.
.Lloc_005edc:
    .fill 0x4, 1, 0x00

@ File offset 0x5ee0.
.Ldata_005ee0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5efc.
.Lloc_005efc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5f00.
.Lloc_005f00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5f04.
.Lloc_005f04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5f08.
.Lloc_005f08:
    .fill 0x4, 1, 0x00

@ File offset 0x5f0c.
.Ldata_005f0c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5f40.
.Lloc_005f40:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5f44.
.type sub_005f44, %function
sub_005f44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_005f44, 0x2c0
    .set .Lloc_005fa8, sub_005f44 + 0x64
    .set .Lloc_005fd8, sub_005f44 + 0x94
    .set .Lloc_006000, sub_005f44 + 0xbc
    .set .Lloc_006054, sub_005f44 + 0x110
    .set .Lloc_006084, sub_005f44 + 0x140
    .set .Lloc_0060ac, sub_005f44 + 0x168
    .set .Lloc_006100, sub_005f44 + 0x1bc
    .set .Lloc_006130, sub_005f44 + 0x1ec
    .set .Lloc_006160, sub_005f44 + 0x21c
    .set .Lliteral_006168, sub_005f44 + 0x224
    .set .Lliteral_00616c, sub_005f44 + 0x228
    .set .Lloc_006170, sub_005f44 + 0x22c
    .set .Lloc_006174, sub_005f44 + 0x230
    .set .Lloc_006178, sub_005f44 + 0x234
    .set .Lloc_00617c, sub_005f44 + 0x238
    .set .Ldata_006180, sub_005f44 + 0x23c
    .set .Lloc_006190, sub_005f44 + 0x24c
    .set .Lloc_006194, sub_005f44 + 0x250
    .set .Lloc_006198, sub_005f44 + 0x254
    .set .Lloc_00619c, sub_005f44 + 0x258
    .set .Ldata_0061a0, sub_005f44 + 0x25c
    .set .Lloc_0061bc, sub_005f44 + 0x278
    .set .Lloc_0061c0, sub_005f44 + 0x27c
    .set .Lloc_0061c4, sub_005f44 + 0x280
    .set .Lloc_0061c8, sub_005f44 + 0x284
    .set .Ldata_0061cc, sub_005f44 + 0x288
    .set .Lloc_006200, sub_005f44 + 0x2bc
#else
    ldr r0, .Lloc_006170
    vldr s0, .Lliteral_006168
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006174
    ldr r4, .Lliteral_00616c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006000
    ldr r0, .Lloc_006174
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006000
    ldr r0, .Lloc_006178
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005fd8
    ldr r0, .Lloc_006178
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_005fd8
    ldr r1, .Lloc_00617c
    add r0, pc, #472  @ .Ldata_006180
    str r4, [r1]

@ File offset 0x5fa8.
.Lloc_005fa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00616c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005fa8
    ldr r0, .Lloc_006178
    bl import_veneer_000588

@ File offset 0x5fd8.
.Lloc_005fd8:
    ldr r0, .Lloc_00617c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006190
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006174
    bl import_veneer_000588

@ File offset 0x6000.
.Lloc_006000:
    ldr r0, .Lloc_006194
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0060ac
    ldr r0, .Lloc_006194
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0060ac
    ldr r0, .Lloc_006198
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006084
    ldr r0, .Lloc_006198
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006084
    ldr r1, .Lloc_00619c
    add r0, pc, #332  @ .Ldata_0061a0
    str r4, [r1]

@ File offset 0x6054.
.Lloc_006054:
    ldr r2, [r1]
    ldr r3, .Lliteral_00616c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006054
    ldr r0, .Lloc_006198
    bl import_veneer_000588

@ File offset 0x6084.
.Lloc_006084:
    ldr r0, .Lloc_00619c
    ldr r1, .Lloc_006190
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0061bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006194
    bl import_veneer_000588

@ File offset 0x60ac.
.Lloc_0060ac:
    ldr r0, .Lloc_0061c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006160
    ldr r0, .Lloc_0061c0
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006160
    ldr r0, .Lloc_0061c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006130
    ldr r0, .Lloc_0061c4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006130
    ldr r1, .Lloc_0061c8
    add r0, pc, #204  @ .Ldata_0061cc
    str r4, [r1]

@ File offset 0x6100.
.Lloc_006100:
    ldr r2, [r1]
    ldr r3, .Lliteral_00616c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006100
    ldr r0, .Lloc_0061c4
    bl import_veneer_000588

@ File offset 0x6130.
.Lloc_006130:
    ldr r0, .Lloc_0061c8
    ldr r1, .Lloc_0061bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006200
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0061c0
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x6160.
.Lloc_006160:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6168.
.Lliteral_006168:
    .word 0x3f32b8c3

@ File offset 0x616c.
.Lliteral_00616c:
    .word 0x01000193

@ File offset 0x6170.
.Lloc_006170:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6174.
.Lloc_006174:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6178.
.Lloc_006178:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x617c.
.Lloc_00617c:
    .fill 0x4, 1, 0x00

@ File offset 0x6180.
.Ldata_006180:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6190.
.Lloc_006190:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6194.
.Lloc_006194:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6198.
.Lloc_006198:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x619c.
.Lloc_00619c:
    .fill 0x4, 1, 0x00

@ File offset 0x61a0.
.Ldata_0061a0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x61bc.
.Lloc_0061bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x61c0.
.Lloc_0061c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x61c4.
.Lloc_0061c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x61c8.
.Lloc_0061c8:
    .fill 0x4, 1, 0x00

@ File offset 0x61cc.
.Ldata_0061cc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6200.
.Lloc_006200:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6204.
.type sub_006204, %function
sub_006204:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_006204, 0x2c0
    .set .Lloc_006268, sub_006204 + 0x64
    .set .Lloc_006298, sub_006204 + 0x94
    .set .Lloc_0062c0, sub_006204 + 0xbc
    .set .Lloc_006314, sub_006204 + 0x110
    .set .Lloc_006344, sub_006204 + 0x140
    .set .Lloc_00636c, sub_006204 + 0x168
    .set .Lloc_0063c0, sub_006204 + 0x1bc
    .set .Lloc_0063f0, sub_006204 + 0x1ec
    .set .Lloc_006420, sub_006204 + 0x21c
    .set .Lliteral_006428, sub_006204 + 0x224
    .set .Lliteral_00642c, sub_006204 + 0x228
    .set .Lloc_006430, sub_006204 + 0x22c
    .set .Lloc_006434, sub_006204 + 0x230
    .set .Lloc_006438, sub_006204 + 0x234
    .set .Lloc_00643c, sub_006204 + 0x238
    .set .Ldata_006440, sub_006204 + 0x23c
    .set .Lloc_006450, sub_006204 + 0x24c
    .set .Lloc_006454, sub_006204 + 0x250
    .set .Lloc_006458, sub_006204 + 0x254
    .set .Lloc_00645c, sub_006204 + 0x258
    .set .Ldata_006460, sub_006204 + 0x25c
    .set .Lloc_00647c, sub_006204 + 0x278
    .set .Lloc_006480, sub_006204 + 0x27c
    .set .Lloc_006484, sub_006204 + 0x280
    .set .Lloc_006488, sub_006204 + 0x284
    .set .Ldata_00648c, sub_006204 + 0x288
    .set .Lloc_0064c0, sub_006204 + 0x2bc
#else
    ldr r0, .Lloc_006430
    vldr s0, .Lliteral_006428
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006434
    ldr r4, .Lliteral_00642c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0062c0
    ldr r0, .Lloc_006434
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_0062c0
    ldr r0, .Lloc_006438
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006298
    ldr r0, .Lloc_006438
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006298
    ldr r1, .Lloc_00643c
    add r0, pc, #472  @ .Ldata_006440
    str r4, [r1]

@ File offset 0x6268.
.Lloc_006268:
    ldr r2, [r1]
    ldr r3, .Lliteral_00642c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006268
    ldr r0, .Lloc_006438
    bl import_veneer_000588

@ File offset 0x6298.
.Lloc_006298:
    ldr r0, .Lloc_00643c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006450
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006434
    bl import_veneer_000588

@ File offset 0x62c0.
.Lloc_0062c0:
    ldr r0, .Lloc_006454
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00636c
    ldr r0, .Lloc_006454
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_00636c
    ldr r0, .Lloc_006458
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006344
    ldr r0, .Lloc_006458
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006344
    ldr r1, .Lloc_00645c
    add r0, pc, #332  @ .Ldata_006460
    str r4, [r1]

@ File offset 0x6314.
.Lloc_006314:
    ldr r2, [r1]
    ldr r3, .Lliteral_00642c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006314
    ldr r0, .Lloc_006458
    bl import_veneer_000588

@ File offset 0x6344.
.Lloc_006344:
    ldr r0, .Lloc_00645c
    ldr r1, .Lloc_006450
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_00647c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006454
    bl import_veneer_000588

@ File offset 0x636c.
.Lloc_00636c:
    ldr r0, .Lloc_006480
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006420
    ldr r0, .Lloc_006480
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006420
    ldr r0, .Lloc_006484
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0063f0
    ldr r0, .Lloc_006484
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0063f0
    ldr r1, .Lloc_006488
    add r0, pc, #204  @ .Ldata_00648c
    str r4, [r1]

@ File offset 0x63c0.
.Lloc_0063c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00642c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0063c0
    ldr r0, .Lloc_006484
    bl import_veneer_000588

@ File offset 0x63f0.
.Lloc_0063f0:
    ldr r0, .Lloc_006488
    ldr r1, .Lloc_00647c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0064c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006480
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x6420.
.Lloc_006420:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6428.
.Lliteral_006428:
    .word 0x3f32b8c3

@ File offset 0x642c.
.Lliteral_00642c:
    .word 0x01000193

@ File offset 0x6430.
.Lloc_006430:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6434.
.Lloc_006434:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6438.
.Lloc_006438:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x643c.
.Lloc_00643c:
    .fill 0x4, 1, 0x00

@ File offset 0x6440.
.Ldata_006440:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6450.
.Lloc_006450:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6454.
.Lloc_006454:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6458.
.Lloc_006458:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x645c.
.Lloc_00645c:
    .fill 0x4, 1, 0x00

@ File offset 0x6460.
.Ldata_006460:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x647c.
.Lloc_00647c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6480.
.Lloc_006480:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6484.
.Lloc_006484:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6488.
.Lloc_006488:
    .fill 0x4, 1, 0x00

@ File offset 0x648c.
.Ldata_00648c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x64c0.
.Lloc_0064c0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x64c4.
.type sub_0064c4, %function
sub_0064c4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_0064c4, 0x2c0
    .set .Lloc_006528, sub_0064c4 + 0x64
    .set .Lloc_006558, sub_0064c4 + 0x94
    .set .Lloc_006580, sub_0064c4 + 0xbc
    .set .Lloc_0065d4, sub_0064c4 + 0x110
    .set .Lloc_006604, sub_0064c4 + 0x140
    .set .Lloc_00662c, sub_0064c4 + 0x168
    .set .Lloc_006680, sub_0064c4 + 0x1bc
    .set .Lloc_0066b0, sub_0064c4 + 0x1ec
    .set .Lloc_0066e0, sub_0064c4 + 0x21c
    .set .Lliteral_0066e8, sub_0064c4 + 0x224
    .set .Lliteral_0066ec, sub_0064c4 + 0x228
    .set .Lloc_0066f0, sub_0064c4 + 0x22c
    .set .Lloc_0066f4, sub_0064c4 + 0x230
    .set .Lloc_0066f8, sub_0064c4 + 0x234
    .set .Lloc_0066fc, sub_0064c4 + 0x238
    .set .Ldata_006700, sub_0064c4 + 0x23c
    .set .Lloc_006710, sub_0064c4 + 0x24c
    .set .Lloc_006714, sub_0064c4 + 0x250
    .set .Lloc_006718, sub_0064c4 + 0x254
    .set .Lloc_00671c, sub_0064c4 + 0x258
    .set .Ldata_006720, sub_0064c4 + 0x25c
    .set .Lloc_00673c, sub_0064c4 + 0x278
    .set .Lloc_006740, sub_0064c4 + 0x27c
    .set .Lloc_006744, sub_0064c4 + 0x280
    .set .Lloc_006748, sub_0064c4 + 0x284
    .set .Ldata_00674c, sub_0064c4 + 0x288
    .set .Lloc_006780, sub_0064c4 + 0x2bc
#else
    ldr r0, .Lloc_0066f0
    vldr s0, .Lliteral_0066e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0066f4
    ldr r4, .Lliteral_0066ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006580
    ldr r0, .Lloc_0066f4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006580
    ldr r0, .Lloc_0066f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006558
    ldr r0, .Lloc_0066f8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006558
    ldr r1, .Lloc_0066fc
    add r0, pc, #472  @ .Ldata_006700
    str r4, [r1]

@ File offset 0x6528.
.Lloc_006528:
    ldr r2, [r1]
    ldr r3, .Lliteral_0066ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006528
    ldr r0, .Lloc_0066f8
    bl import_veneer_000588

@ File offset 0x6558.
.Lloc_006558:
    ldr r0, .Lloc_0066fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006710
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0066f4
    bl import_veneer_000588

@ File offset 0x6580.
.Lloc_006580:
    ldr r0, .Lloc_006714
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00662c
    ldr r0, .Lloc_006714
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_00662c
    ldr r0, .Lloc_006718
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006604
    ldr r0, .Lloc_006718
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006604
    ldr r1, .Lloc_00671c
    add r0, pc, #332  @ .Ldata_006720
    str r4, [r1]

@ File offset 0x65d4.
.Lloc_0065d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0066ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0065d4
    ldr r0, .Lloc_006718
    bl import_veneer_000588

@ File offset 0x6604.
.Lloc_006604:
    ldr r0, .Lloc_00671c
    ldr r1, .Lloc_006710
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_00673c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006714
    bl import_veneer_000588

@ File offset 0x662c.
.Lloc_00662c:
    ldr r0, .Lloc_006740
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0066e0
    ldr r0, .Lloc_006740
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0066e0
    ldr r0, .Lloc_006744
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0066b0
    ldr r0, .Lloc_006744
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0066b0
    ldr r1, .Lloc_006748
    add r0, pc, #204  @ .Ldata_00674c
    str r4, [r1]

@ File offset 0x6680.
.Lloc_006680:
    ldr r2, [r1]
    ldr r3, .Lliteral_0066ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006680
    ldr r0, .Lloc_006744
    bl import_veneer_000588

@ File offset 0x66b0.
.Lloc_0066b0:
    ldr r0, .Lloc_006748
    ldr r1, .Lloc_00673c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006780
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006740
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x66e0.
.Lloc_0066e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x66e8.
.Lliteral_0066e8:
    .word 0x3f32b8c3

@ File offset 0x66ec.
.Lliteral_0066ec:
    .word 0x01000193

@ File offset 0x66f0.
.Lloc_0066f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x66f4.
.Lloc_0066f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x66f8.
.Lloc_0066f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x66fc.
.Lloc_0066fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6700.
.Ldata_006700:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6710.
.Lloc_006710:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6714.
.Lloc_006714:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6718.
.Lloc_006718:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x671c.
.Lloc_00671c:
    .fill 0x4, 1, 0x00

@ File offset 0x6720.
.Ldata_006720:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x673c.
.Lloc_00673c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6740.
.Lloc_006740:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6744.
.Lloc_006744:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6748.
.Lloc_006748:
    .fill 0x4, 1, 0x00

@ File offset 0x674c.
.Ldata_00674c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6780.
.Lloc_006780:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6784.
.type sub_006784, %function
sub_006784:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_006784, 0x2c0
    .set .Lloc_0067e8, sub_006784 + 0x64
    .set .Lloc_006818, sub_006784 + 0x94
    .set .Lloc_006840, sub_006784 + 0xbc
    .set .Lloc_006894, sub_006784 + 0x110
    .set .Lloc_0068c4, sub_006784 + 0x140
    .set .Lloc_0068ec, sub_006784 + 0x168
    .set .Lloc_006940, sub_006784 + 0x1bc
    .set .Lloc_006970, sub_006784 + 0x1ec
    .set .Lloc_0069a0, sub_006784 + 0x21c
    .set .Lliteral_0069a8, sub_006784 + 0x224
    .set .Lliteral_0069ac, sub_006784 + 0x228
    .set .Lloc_0069b0, sub_006784 + 0x22c
    .set .Lloc_0069b4, sub_006784 + 0x230
    .set .Lloc_0069b8, sub_006784 + 0x234
    .set .Lloc_0069bc, sub_006784 + 0x238
    .set .Ldata_0069c0, sub_006784 + 0x23c
    .set .Lloc_0069d0, sub_006784 + 0x24c
    .set .Lloc_0069d4, sub_006784 + 0x250
    .set .Lloc_0069d8, sub_006784 + 0x254
    .set .Lloc_0069dc, sub_006784 + 0x258
    .set .Ldata_0069e0, sub_006784 + 0x25c
    .set .Lloc_0069fc, sub_006784 + 0x278
    .set .Lloc_006a00, sub_006784 + 0x27c
    .set .Lloc_006a04, sub_006784 + 0x280
    .set .Lloc_006a08, sub_006784 + 0x284
    .set .Ldata_006a0c, sub_006784 + 0x288
    .set .Lloc_006a40, sub_006784 + 0x2bc
#else
    ldr r0, .Lloc_0069b0
    vldr s0, .Lliteral_0069a8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0069b4
    ldr r4, .Lliteral_0069ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006840
    ldr r0, .Lloc_0069b4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006840
    ldr r0, .Lloc_0069b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006818
    ldr r0, .Lloc_0069b8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006818
    ldr r1, .Lloc_0069bc
    add r0, pc, #472  @ .Ldata_0069c0
    str r4, [r1]

@ File offset 0x67e8.
.Lloc_0067e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0069ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0067e8
    ldr r0, .Lloc_0069b8
    bl import_veneer_000588

@ File offset 0x6818.
.Lloc_006818:
    ldr r0, .Lloc_0069bc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0069d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0069b4
    bl import_veneer_000588

@ File offset 0x6840.
.Lloc_006840:
    ldr r0, .Lloc_0069d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0068ec
    ldr r0, .Lloc_0069d4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0068ec
    ldr r0, .Lloc_0069d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0068c4
    ldr r0, .Lloc_0069d8
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0068c4
    ldr r1, .Lloc_0069dc
    add r0, pc, #332  @ .Ldata_0069e0
    str r4, [r1]

@ File offset 0x6894.
.Lloc_006894:
    ldr r2, [r1]
    ldr r3, .Lliteral_0069ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006894
    ldr r0, .Lloc_0069d8
    bl import_veneer_000588

@ File offset 0x68c4.
.Lloc_0068c4:
    ldr r0, .Lloc_0069dc
    ldr r1, .Lloc_0069d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0069fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0069d4
    bl import_veneer_000588

@ File offset 0x68ec.
.Lloc_0068ec:
    ldr r0, .Lloc_006a00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0069a0
    ldr r0, .Lloc_006a00
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0069a0
    ldr r0, .Lloc_006a04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006970
    ldr r0, .Lloc_006a04
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006970
    ldr r1, .Lloc_006a08
    add r0, pc, #204  @ .Ldata_006a0c
    str r4, [r1]

@ File offset 0x6940.
.Lloc_006940:
    ldr r2, [r1]
    ldr r3, .Lliteral_0069ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006940
    ldr r0, .Lloc_006a04
    bl import_veneer_000588

@ File offset 0x6970.
.Lloc_006970:
    ldr r0, .Lloc_006a08
    ldr r1, .Lloc_0069fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006a40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006a00
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x69a0.
.Lloc_0069a0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x69a8.
.Lliteral_0069a8:
    .word 0x3f32b8c3

@ File offset 0x69ac.
.Lliteral_0069ac:
    .word 0x01000193

@ File offset 0x69b0.
.Lloc_0069b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x69b4.
.Lloc_0069b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x69b8.
.Lloc_0069b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x69bc.
.Lloc_0069bc:
    .fill 0x4, 1, 0x00

@ File offset 0x69c0.
.Ldata_0069c0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x69d0.
.Lloc_0069d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x69d4.
.Lloc_0069d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x69d8.
.Lloc_0069d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x69dc.
.Lloc_0069dc:
    .fill 0x4, 1, 0x00

@ File offset 0x69e0.
.Ldata_0069e0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x69fc.
.Lloc_0069fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6a00.
.Lloc_006a00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6a04.
.Lloc_006a04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6a08.
.Lloc_006a08:
    .fill 0x4, 1, 0x00

@ File offset 0x6a0c.
.Ldata_006a0c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6a40.
.Lloc_006a40:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6a44.
.type sub_006a44, %function
sub_006a44:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_006a44, 0x2c0
    .set .Lloc_006aa8, sub_006a44 + 0x64
    .set .Lloc_006ad8, sub_006a44 + 0x94
    .set .Lloc_006b00, sub_006a44 + 0xbc
    .set .Lloc_006b54, sub_006a44 + 0x110
    .set .Lloc_006b84, sub_006a44 + 0x140
    .set .Lloc_006bac, sub_006a44 + 0x168
    .set .Lloc_006c00, sub_006a44 + 0x1bc
    .set .Lloc_006c30, sub_006a44 + 0x1ec
    .set .Lloc_006c60, sub_006a44 + 0x21c
    .set .Lliteral_006c68, sub_006a44 + 0x224
    .set .Lliteral_006c6c, sub_006a44 + 0x228
    .set .Lloc_006c70, sub_006a44 + 0x22c
    .set .Lloc_006c74, sub_006a44 + 0x230
    .set .Lloc_006c78, sub_006a44 + 0x234
    .set .Lloc_006c7c, sub_006a44 + 0x238
    .set .Ldata_006c80, sub_006a44 + 0x23c
    .set .Lloc_006c90, sub_006a44 + 0x24c
    .set .Lloc_006c94, sub_006a44 + 0x250
    .set .Lloc_006c98, sub_006a44 + 0x254
    .set .Lloc_006c9c, sub_006a44 + 0x258
    .set .Ldata_006ca0, sub_006a44 + 0x25c
    .set .Lloc_006cbc, sub_006a44 + 0x278
    .set .Lloc_006cc0, sub_006a44 + 0x27c
    .set .Lloc_006cc4, sub_006a44 + 0x280
    .set .Lloc_006cc8, sub_006a44 + 0x284
    .set .Ldata_006ccc, sub_006a44 + 0x288
    .set .Lloc_006d00, sub_006a44 + 0x2bc
#else
    ldr r0, .Lloc_006c70
    vldr s0, .Lliteral_006c68
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006c74
    ldr r4, .Lliteral_006c6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006b00
    ldr r0, .Lloc_006c74
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006b00
    ldr r0, .Lloc_006c78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ad8
    ldr r0, .Lloc_006c78
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006ad8
    ldr r1, .Lloc_006c7c
    add r0, pc, #472  @ .Ldata_006c80
    str r4, [r1]

@ File offset 0x6aa8.
.Lloc_006aa8:
    ldr r2, [r1]
    ldr r3, .Lliteral_006c6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006aa8
    ldr r0, .Lloc_006c78
    bl import_veneer_000588

@ File offset 0x6ad8.
.Lloc_006ad8:
    ldr r0, .Lloc_006c7c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006c90
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006c74
    bl import_veneer_000588

@ File offset 0x6b00.
.Lloc_006b00:
    ldr r0, .Lloc_006c94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006bac
    ldr r0, .Lloc_006c94
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006bac
    ldr r0, .Lloc_006c98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006b84
    ldr r0, .Lloc_006c98
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006b84
    ldr r1, .Lloc_006c9c
    add r0, pc, #332  @ .Ldata_006ca0
    str r4, [r1]

@ File offset 0x6b54.
.Lloc_006b54:
    ldr r2, [r1]
    ldr r3, .Lliteral_006c6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006b54
    ldr r0, .Lloc_006c98
    bl import_veneer_000588

@ File offset 0x6b84.
.Lloc_006b84:
    ldr r0, .Lloc_006c9c
    ldr r1, .Lloc_006c90
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006cbc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006c94
    bl import_veneer_000588

@ File offset 0x6bac.
.Lloc_006bac:
    ldr r0, .Lloc_006cc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006c60
    ldr r0, .Lloc_006cc0
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006c60
    ldr r0, .Lloc_006cc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006c30
    ldr r0, .Lloc_006cc4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006c30
    ldr r1, .Lloc_006cc8
    add r0, pc, #204  @ .Ldata_006ccc
    str r4, [r1]

@ File offset 0x6c00.
.Lloc_006c00:
    ldr r2, [r1]
    ldr r3, .Lliteral_006c6c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006c00
    ldr r0, .Lloc_006cc4
    bl import_veneer_000588

@ File offset 0x6c30.
.Lloc_006c30:
    ldr r0, .Lloc_006cc8
    ldr r1, .Lloc_006cbc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006d00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006cc0
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x6c60.
.Lloc_006c60:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6c68.
.Lliteral_006c68:
    .word 0x3f32b8c3

@ File offset 0x6c6c.
.Lliteral_006c6c:
    .word 0x01000193

@ File offset 0x6c70.
.Lloc_006c70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6c74.
.Lloc_006c74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6c78.
.Lloc_006c78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6c7c.
.Lloc_006c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x6c80.
.Ldata_006c80:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6c90.
.Lloc_006c90:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6c94.
.Lloc_006c94:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6c98.
.Lloc_006c98:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6c9c.
.Lloc_006c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x6ca0.
.Ldata_006ca0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6cbc.
.Lloc_006cbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6cc0.
.Lloc_006cc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6cc4.
.Lloc_006cc4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6cc8.
.Lloc_006cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x6ccc.
.Ldata_006ccc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6d00.
.Lloc_006d00:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6d04.
.type sub_006d04, %function
sub_006d04:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_006d04, 0x2c0
    .set .Lloc_006d68, sub_006d04 + 0x64
    .set .Lloc_006d98, sub_006d04 + 0x94
    .set .Lloc_006dc0, sub_006d04 + 0xbc
    .set .Lloc_006e14, sub_006d04 + 0x110
    .set .Lloc_006e44, sub_006d04 + 0x140
    .set .Lloc_006e6c, sub_006d04 + 0x168
    .set .Lloc_006ec0, sub_006d04 + 0x1bc
    .set .Lloc_006ef0, sub_006d04 + 0x1ec
    .set .Lloc_006f20, sub_006d04 + 0x21c
    .set .Lliteral_006f28, sub_006d04 + 0x224
    .set .Lliteral_006f2c, sub_006d04 + 0x228
    .set .Lloc_006f30, sub_006d04 + 0x22c
    .set .Lloc_006f34, sub_006d04 + 0x230
    .set .Lloc_006f38, sub_006d04 + 0x234
    .set .Lloc_006f3c, sub_006d04 + 0x238
    .set .Ldata_006f40, sub_006d04 + 0x23c
    .set .Lloc_006f50, sub_006d04 + 0x24c
    .set .Lloc_006f54, sub_006d04 + 0x250
    .set .Lloc_006f58, sub_006d04 + 0x254
    .set .Lloc_006f5c, sub_006d04 + 0x258
    .set .Ldata_006f60, sub_006d04 + 0x25c
    .set .Lloc_006f7c, sub_006d04 + 0x278
    .set .Lloc_006f80, sub_006d04 + 0x27c
    .set .Lloc_006f84, sub_006d04 + 0x280
    .set .Lloc_006f88, sub_006d04 + 0x284
    .set .Ldata_006f8c, sub_006d04 + 0x288
    .set .Lloc_006fc0, sub_006d04 + 0x2bc
#else
    ldr r0, .Lloc_006f30
    vldr s0, .Lliteral_006f28
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_006f34
    ldr r4, .Lliteral_006f2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006dc0
    ldr r0, .Lloc_006f34
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006dc0
    ldr r0, .Lloc_006f38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006d98
    ldr r0, .Lloc_006f38
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_006d98
    ldr r1, .Lloc_006f3c
    add r0, pc, #472  @ .Ldata_006f40
    str r4, [r1]

@ File offset 0x6d68.
.Lloc_006d68:
    ldr r2, [r1]
    ldr r3, .Lliteral_006f2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006d68
    ldr r0, .Lloc_006f38
    bl import_veneer_000588

@ File offset 0x6d98.
.Lloc_006d98:
    ldr r0, .Lloc_006f3c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006f50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006f34
    bl import_veneer_000588

@ File offset 0x6dc0.
.Lloc_006dc0:
    ldr r0, .Lloc_006f54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006e6c
    ldr r0, .Lloc_006f54
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006e6c
    ldr r0, .Lloc_006f58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006e44
    ldr r0, .Lloc_006f58
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006e44
    ldr r1, .Lloc_006f5c
    add r0, pc, #332  @ .Ldata_006f60
    str r4, [r1]

@ File offset 0x6e14.
.Lloc_006e14:
    ldr r2, [r1]
    ldr r3, .Lliteral_006f2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006e14
    ldr r0, .Lloc_006f58
    bl import_veneer_000588

@ File offset 0x6e44.
.Lloc_006e44:
    ldr r0, .Lloc_006f5c
    ldr r1, .Lloc_006f50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006f7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_006f54
    bl import_veneer_000588

@ File offset 0x6e6c.
.Lloc_006e6c:
    ldr r0, .Lloc_006f80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006f20
    ldr r0, .Lloc_006f80
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006f20
    ldr r0, .Lloc_006f84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_006ef0
    ldr r0, .Lloc_006f84
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_006ef0
    ldr r1, .Lloc_006f88
    add r0, pc, #204  @ .Ldata_006f8c
    str r4, [r1]

@ File offset 0x6ec0.
.Lloc_006ec0:
    ldr r2, [r1]
    ldr r3, .Lliteral_006f2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_006ec0
    ldr r0, .Lloc_006f84
    bl import_veneer_000588

@ File offset 0x6ef0.
.Lloc_006ef0:
    ldr r0, .Lloc_006f88
    ldr r1, .Lloc_006f7c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_006fc0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_006f80
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x6f20.
.Lloc_006f20:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x6f28.
.Lliteral_006f28:
    .word 0x3f32b8c3

@ File offset 0x6f2c.
.Lliteral_006f2c:
    .word 0x01000193

@ File offset 0x6f30.
.Lloc_006f30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x6f34.
.Lloc_006f34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x6f38.
.Lloc_006f38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x6f3c.
.Lloc_006f3c:
    .fill 0x4, 1, 0x00

@ File offset 0x6f40.
.Ldata_006f40:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x6f50.
.Lloc_006f50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x6f54.
.Lloc_006f54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x6f58.
.Lloc_006f58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x6f5c.
.Lloc_006f5c:
    .fill 0x4, 1, 0x00

@ File offset 0x6f60.
.Ldata_006f60:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x6f7c.
.Lloc_006f7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x6f80.
.Lloc_006f80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x6f84.
.Lloc_006f84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x6f88.
.Lloc_006f88:
    .fill 0x4, 1, 0x00

@ File offset 0x6f8c.
.Ldata_006f8c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x6fc0.
.Lloc_006fc0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x6fc4.
.type sub_006fc4, %function
sub_006fc4:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_006fc4, 0x2c0
    .set .Lloc_007028, sub_006fc4 + 0x64
    .set .Lloc_007058, sub_006fc4 + 0x94
    .set .Lloc_007080, sub_006fc4 + 0xbc
    .set .Lloc_0070d4, sub_006fc4 + 0x110
    .set .Lloc_007104, sub_006fc4 + 0x140
    .set .Lloc_00712c, sub_006fc4 + 0x168
    .set .Lloc_007180, sub_006fc4 + 0x1bc
    .set .Lloc_0071b0, sub_006fc4 + 0x1ec
    .set .Lloc_0071e0, sub_006fc4 + 0x21c
    .set .Lliteral_0071e8, sub_006fc4 + 0x224
    .set .Lliteral_0071ec, sub_006fc4 + 0x228
    .set .Lloc_0071f0, sub_006fc4 + 0x22c
    .set .Lloc_0071f4, sub_006fc4 + 0x230
    .set .Lloc_0071f8, sub_006fc4 + 0x234
    .set .Lloc_0071fc, sub_006fc4 + 0x238
    .set .Ldata_007200, sub_006fc4 + 0x23c
    .set .Lloc_007210, sub_006fc4 + 0x24c
    .set .Lloc_007214, sub_006fc4 + 0x250
    .set .Lloc_007218, sub_006fc4 + 0x254
    .set .Lloc_00721c, sub_006fc4 + 0x258
    .set .Ldata_007220, sub_006fc4 + 0x25c
    .set .Lloc_00723c, sub_006fc4 + 0x278
    .set .Lloc_007240, sub_006fc4 + 0x27c
    .set .Lloc_007244, sub_006fc4 + 0x280
    .set .Lloc_007248, sub_006fc4 + 0x284
    .set .Ldata_00724c, sub_006fc4 + 0x288
    .set .Lloc_007280, sub_006fc4 + 0x2bc
#else
    ldr r0, .Lloc_0071f0
    vldr s0, .Lliteral_0071e8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0071f4
    ldr r4, .Lliteral_0071ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007080
    ldr r0, .Lloc_0071f4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_007080
    ldr r0, .Lloc_0071f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007058
    ldr r0, .Lloc_0071f8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_007058
    ldr r1, .Lloc_0071fc
    add r0, pc, #472  @ .Ldata_007200
    str r4, [r1]

@ File offset 0x7028.
.Lloc_007028:
    ldr r2, [r1]
    ldr r3, .Lliteral_0071ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007028
    ldr r0, .Lloc_0071f8
    bl import_veneer_000588

@ File offset 0x7058.
.Lloc_007058:
    ldr r0, .Lloc_0071fc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007210
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0071f4
    bl import_veneer_000588

@ File offset 0x7080.
.Lloc_007080:
    ldr r0, .Lloc_007214
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00712c
    ldr r0, .Lloc_007214
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_00712c
    ldr r0, .Lloc_007218
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007104
    ldr r0, .Lloc_007218
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_007104
    ldr r1, .Lloc_00721c
    add r0, pc, #332  @ .Ldata_007220
    str r4, [r1]

@ File offset 0x70d4.
.Lloc_0070d4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0071ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0070d4
    ldr r0, .Lloc_007218
    bl import_veneer_000588

@ File offset 0x7104.
.Lloc_007104:
    ldr r0, .Lloc_00721c
    ldr r1, .Lloc_007210
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_00723c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007214
    bl import_veneer_000588

@ File offset 0x712c.
.Lloc_00712c:
    ldr r0, .Lloc_007240
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0071e0
    ldr r0, .Lloc_007240
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0071e0
    ldr r0, .Lloc_007244
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0071b0
    ldr r0, .Lloc_007244
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0071b0
    ldr r1, .Lloc_007248
    add r0, pc, #204  @ .Ldata_00724c
    str r4, [r1]

@ File offset 0x7180.
.Lloc_007180:
    ldr r2, [r1]
    ldr r3, .Lliteral_0071ec
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007180
    ldr r0, .Lloc_007244
    bl import_veneer_000588

@ File offset 0x71b0.
.Lloc_0071b0:
    ldr r0, .Lloc_007248
    ldr r1, .Lloc_00723c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007280
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007240
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x71e0.
.Lloc_0071e0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x71e8.
.Lliteral_0071e8:
    .word 0x3f32b8c3

@ File offset 0x71ec.
.Lliteral_0071ec:
    .word 0x01000193

@ File offset 0x71f0.
.Lloc_0071f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x71f4.
.Lloc_0071f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x71f8.
.Lloc_0071f8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x71fc.
.Lloc_0071fc:
    .fill 0x4, 1, 0x00

@ File offset 0x7200.
.Ldata_007200:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7210.
.Lloc_007210:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7214.
.Lloc_007214:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7218.
.Lloc_007218:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x721c.
.Lloc_00721c:
    .fill 0x4, 1, 0x00

@ File offset 0x7220.
.Ldata_007220:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x723c.
.Lloc_00723c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7240.
.Lloc_007240:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7244.
.Lloc_007244:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7248.
.Lloc_007248:
    .fill 0x4, 1, 0x00

@ File offset 0x724c.
.Ldata_00724c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7280.
.Lloc_007280:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7284.
.type sub_007284, %function
sub_007284:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_007284, 0x2c0
    .set .Lloc_0072e8, sub_007284 + 0x64
    .set .Lloc_007318, sub_007284 + 0x94
    .set .Lloc_007340, sub_007284 + 0xbc
    .set .Lloc_007394, sub_007284 + 0x110
    .set .Lloc_0073c4, sub_007284 + 0x140
    .set .Lloc_0073ec, sub_007284 + 0x168
    .set .Lloc_007440, sub_007284 + 0x1bc
    .set .Lloc_007470, sub_007284 + 0x1ec
    .set .Lloc_0074a0, sub_007284 + 0x21c
    .set .Lliteral_0074a8, sub_007284 + 0x224
    .set .Lliteral_0074ac, sub_007284 + 0x228
    .set .Lloc_0074b0, sub_007284 + 0x22c
    .set .Lloc_0074b4, sub_007284 + 0x230
    .set .Lloc_0074b8, sub_007284 + 0x234
    .set .Lloc_0074bc, sub_007284 + 0x238
    .set .Ldata_0074c0, sub_007284 + 0x23c
    .set .Lloc_0074d0, sub_007284 + 0x24c
    .set .Lloc_0074d4, sub_007284 + 0x250
    .set .Lloc_0074d8, sub_007284 + 0x254
    .set .Lloc_0074dc, sub_007284 + 0x258
    .set .Ldata_0074e0, sub_007284 + 0x25c
    .set .Lloc_0074fc, sub_007284 + 0x278
    .set .Lloc_007500, sub_007284 + 0x27c
    .set .Lloc_007504, sub_007284 + 0x280
    .set .Lloc_007508, sub_007284 + 0x284
    .set .Ldata_00750c, sub_007284 + 0x288
    .set .Lloc_007540, sub_007284 + 0x2bc
#else
    ldr r0, .Lloc_0074b0
    vldr s0, .Lliteral_0074a8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0074b4
    ldr r4, .Lliteral_0074ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007340
    ldr r0, .Lloc_0074b4
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_007340
    ldr r0, .Lloc_0074b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007318
    ldr r0, .Lloc_0074b8
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_007318
    ldr r1, .Lloc_0074bc
    add r0, pc, #472  @ .Ldata_0074c0
    str r4, [r1]

@ File offset 0x72e8.
.Lloc_0072e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0074ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0072e8
    ldr r0, .Lloc_0074b8
    bl import_veneer_000588

@ File offset 0x7318.
.Lloc_007318:
    ldr r0, .Lloc_0074bc
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0074d0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0074b4
    bl import_veneer_000588

@ File offset 0x7340.
.Lloc_007340:
    ldr r0, .Lloc_0074d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0073ec
    ldr r0, .Lloc_0074d4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0073ec
    ldr r0, .Lloc_0074d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0073c4
    ldr r0, .Lloc_0074d8
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0073c4
    ldr r1, .Lloc_0074dc
    add r0, pc, #332  @ .Ldata_0074e0
    str r4, [r1]

@ File offset 0x7394.
.Lloc_007394:
    ldr r2, [r1]
    ldr r3, .Lliteral_0074ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007394
    ldr r0, .Lloc_0074d8
    bl import_veneer_000588

@ File offset 0x73c4.
.Lloc_0073c4:
    ldr r0, .Lloc_0074dc
    ldr r1, .Lloc_0074d0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0074fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0074d4
    bl import_veneer_000588

@ File offset 0x73ec.
.Lloc_0073ec:
    ldr r0, .Lloc_007500
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0074a0
    ldr r0, .Lloc_007500
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0074a0
    ldr r0, .Lloc_007504
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007470
    ldr r0, .Lloc_007504
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_007470
    ldr r1, .Lloc_007508
    add r0, pc, #204  @ .Ldata_00750c
    str r4, [r1]

@ File offset 0x7440.
.Lloc_007440:
    ldr r2, [r1]
    ldr r3, .Lliteral_0074ac
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007440
    ldr r0, .Lloc_007504
    bl import_veneer_000588

@ File offset 0x7470.
.Lloc_007470:
    ldr r0, .Lloc_007508
    ldr r1, .Lloc_0074fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007540
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007500
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x74a0.
.Lloc_0074a0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x74a8.
.Lliteral_0074a8:
    .word 0x3f32b8c3

@ File offset 0x74ac.
.Lliteral_0074ac:
    .word 0x01000193

@ File offset 0x74b0.
.Lloc_0074b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x74b4.
.Lloc_0074b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x74b8.
.Lloc_0074b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x74bc.
.Lloc_0074bc:
    .fill 0x4, 1, 0x00

@ File offset 0x74c0.
.Ldata_0074c0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x74d0.
.Lloc_0074d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x74d4.
.Lloc_0074d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x74d8.
.Lloc_0074d8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x74dc.
.Lloc_0074dc:
    .fill 0x4, 1, 0x00

@ File offset 0x74e0.
.Ldata_0074e0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x74fc.
.Lloc_0074fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7500.
.Lloc_007500:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7504.
.Lloc_007504:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7508.
.Lloc_007508:
    .fill 0x4, 1, 0x00

@ File offset 0x750c.
.Ldata_00750c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7540.
.Lloc_007540:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7544.
.type sub_007544, %function
sub_007544:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_007544, 0x2c0
    .set .Lloc_0075a8, sub_007544 + 0x64
    .set .Lloc_0075d8, sub_007544 + 0x94
    .set .Lloc_007600, sub_007544 + 0xbc
    .set .Lloc_007654, sub_007544 + 0x110
    .set .Lloc_007684, sub_007544 + 0x140
    .set .Lloc_0076ac, sub_007544 + 0x168
    .set .Lloc_007700, sub_007544 + 0x1bc
    .set .Lloc_007730, sub_007544 + 0x1ec
    .set .Lloc_007760, sub_007544 + 0x21c
    .set .Lliteral_007768, sub_007544 + 0x224
    .set .Lliteral_00776c, sub_007544 + 0x228
    .set .Lloc_007770, sub_007544 + 0x22c
    .set .Lloc_007774, sub_007544 + 0x230
    .set .Lloc_007778, sub_007544 + 0x234
    .set .Lloc_00777c, sub_007544 + 0x238
    .set .Ldata_007780, sub_007544 + 0x23c
    .set .Lloc_007790, sub_007544 + 0x24c
    .set .Lloc_007794, sub_007544 + 0x250
    .set .Lloc_007798, sub_007544 + 0x254
    .set .Lloc_00779c, sub_007544 + 0x258
    .set .Ldata_0077a0, sub_007544 + 0x25c
    .set .Lloc_0077bc, sub_007544 + 0x278
    .set .Lloc_0077c0, sub_007544 + 0x27c
    .set .Lloc_0077c4, sub_007544 + 0x280
    .set .Lloc_0077c8, sub_007544 + 0x284
    .set .Ldata_0077cc, sub_007544 + 0x288
    .set .Lloc_007800, sub_007544 + 0x2bc
#else
    ldr r0, .Lloc_007770
    vldr s0, .Lliteral_007768
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007774
    ldr r4, .Lliteral_00776c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007600
    ldr r0, .Lloc_007774
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_007600
    ldr r0, .Lloc_007778
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0075d8
    ldr r0, .Lloc_007778
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_0075d8
    ldr r1, .Lloc_00777c
    add r0, pc, #472  @ .Ldata_007780
    str r4, [r1]

@ File offset 0x75a8.
.Lloc_0075a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00776c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0075a8
    ldr r0, .Lloc_007778
    bl import_veneer_000588

@ File offset 0x75d8.
.Lloc_0075d8:
    ldr r0, .Lloc_00777c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007790
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007774
    bl import_veneer_000588

@ File offset 0x7600.
.Lloc_007600:
    ldr r0, .Lloc_007794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0076ac
    ldr r0, .Lloc_007794
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0076ac
    ldr r0, .Lloc_007798
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007684
    ldr r0, .Lloc_007798
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_007684
    ldr r1, .Lloc_00779c
    add r0, pc, #332  @ .Ldata_0077a0
    str r4, [r1]

@ File offset 0x7654.
.Lloc_007654:
    ldr r2, [r1]
    ldr r3, .Lliteral_00776c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007654
    ldr r0, .Lloc_007798
    bl import_veneer_000588

@ File offset 0x7684.
.Lloc_007684:
    ldr r0, .Lloc_00779c
    ldr r1, .Lloc_007790
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_0077bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007794
    bl import_veneer_000588

@ File offset 0x76ac.
.Lloc_0076ac:
    ldr r0, .Lloc_0077c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007760
    ldr r0, .Lloc_0077c0
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_007760
    ldr r0, .Lloc_0077c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007730
    ldr r0, .Lloc_0077c4
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_007730
    ldr r1, .Lloc_0077c8
    add r0, pc, #204  @ .Ldata_0077cc
    str r4, [r1]

@ File offset 0x7700.
.Lloc_007700:
    ldr r2, [r1]
    ldr r3, .Lliteral_00776c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007700
    ldr r0, .Lloc_0077c4
    bl import_veneer_000588

@ File offset 0x7730.
.Lloc_007730:
    ldr r0, .Lloc_0077c8
    ldr r1, .Lloc_0077bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007800
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0077c0
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x7760.
.Lloc_007760:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7768.
.Lliteral_007768:
    .word 0x3f32b8c3

@ File offset 0x776c.
.Lliteral_00776c:
    .word 0x01000193

@ File offset 0x7770.
.Lloc_007770:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7774.
.Lloc_007774:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7778.
.Lloc_007778:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x777c.
.Lloc_00777c:
    .fill 0x4, 1, 0x00

@ File offset 0x7780.
.Ldata_007780:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7790.
.Lloc_007790:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7794.
.Lloc_007794:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7798.
.Lloc_007798:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x779c.
.Lloc_00779c:
    .fill 0x4, 1, 0x00

@ File offset 0x77a0.
.Ldata_0077a0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x77bc.
.Lloc_0077bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x77c0.
.Lloc_0077c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x77c4.
.Lloc_0077c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x77c8.
.Lloc_0077c8:
    .fill 0x4, 1, 0x00

@ File offset 0x77cc.
.Ldata_0077cc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7800.
.Lloc_007800:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7804.
.type sub_007804, %function
sub_007804:
#ifdef CRO_USE_CPP
    cpp_body join_festa_global_attraction_initialize_scenegraph_at_007804, 0x2c0
    .set .Lloc_007868, sub_007804 + 0x64
    .set .Lloc_007898, sub_007804 + 0x94
    .set .Lloc_0078c0, sub_007804 + 0xbc
    .set .Lloc_007914, sub_007804 + 0x110
    .set .Lloc_007944, sub_007804 + 0x140
    .set .Lloc_00796c, sub_007804 + 0x168
    .set .Lloc_0079c0, sub_007804 + 0x1bc
    .set .Lloc_0079f0, sub_007804 + 0x1ec
    .set .Lloc_007a20, sub_007804 + 0x21c
    .set .Lliteral_007a28, sub_007804 + 0x224
    .set .Lliteral_007a2c, sub_007804 + 0x228
    .set .Lloc_007a30, sub_007804 + 0x22c
    .set .Lloc_007a34, sub_007804 + 0x230
    .set .Lloc_007a38, sub_007804 + 0x234
    .set .Lloc_007a3c, sub_007804 + 0x238
    .set .Ldata_007a40, sub_007804 + 0x23c
    .set .Lloc_007a50, sub_007804 + 0x24c
    .set .Lloc_007a54, sub_007804 + 0x250
    .set .Lloc_007a58, sub_007804 + 0x254
    .set .Lloc_007a5c, sub_007804 + 0x258
    .set .Ldata_007a60, sub_007804 + 0x25c
    .set .Lloc_007a7c, sub_007804 + 0x278
    .set .Lloc_007a80, sub_007804 + 0x27c
    .set .Lloc_007a84, sub_007804 + 0x280
    .set .Lloc_007a88, sub_007804 + 0x284
    .set .Ldata_007a8c, sub_007804 + 0x288
    .set .Lloc_007ac0, sub_007804 + 0x2bc
#else
    ldr r0, .Lloc_007a30
    vldr s0, .Lliteral_007a28
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_007a34
    ldr r4, .Lliteral_007a2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0078c0
    ldr r0, .Lloc_007a34
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_0078c0
    ldr r0, .Lloc_007a38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007898
    ldr r0, .Lloc_007a38
    bl import_veneer_000580
    cmp r0, #0
    beq .Lloc_007898
    ldr r1, .Lloc_007a3c
    add r0, pc, #472  @ .Ldata_007a40
    str r4, [r1]

@ File offset 0x7868.
.Lloc_007868:
    ldr r2, [r1]
    ldr r3, .Lliteral_007a2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007868
    ldr r0, .Lloc_007a38
    bl import_veneer_000588

@ File offset 0x7898.
.Lloc_007898:
    ldr r0, .Lloc_007a3c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007a50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007a34
    bl import_veneer_000588

@ File offset 0x78c0.
.Lloc_0078c0:
    ldr r0, .Lloc_007a54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00796c
    ldr r0, .Lloc_007a54
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_00796c
    ldr r0, .Lloc_007a58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007944
    ldr r0, .Lloc_007a58
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_007944
    ldr r1, .Lloc_007a5c
    add r0, pc, #332  @ .Ldata_007a60
    str r4, [r1]

@ File offset 0x7914.
.Lloc_007914:
    ldr r2, [r1]
    ldr r3, .Lliteral_007a2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_007914
    ldr r0, .Lloc_007a58
    bl import_veneer_000588

@ File offset 0x7944.
.Lloc_007944:
    ldr r0, .Lloc_007a5c
    ldr r1, .Lloc_007a50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007a7c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_007a54
    bl import_veneer_000588

@ File offset 0x796c.
.Lloc_00796c:
    ldr r0, .Lloc_007a80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_007a20
    ldr r0, .Lloc_007a80
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_007a20
    ldr r0, .Lloc_007a84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0079f0
    ldr r0, .Lloc_007a84
    bl import_veneer_000580
    cmp r0, #0
    nop {0}
    beq .Lloc_0079f0
    ldr r1, .Lloc_007a88
    add r0, pc, #204  @ .Ldata_007a8c
    str r4, [r1]

@ File offset 0x79c0.
.Lloc_0079c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_007a2c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0079c0
    ldr r0, .Lloc_007a84
    bl import_veneer_000588

@ File offset 0x79f0.
.Lloc_0079f0:
    ldr r0, .Lloc_007a88
    ldr r1, .Lloc_007a7c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000590
    ldr r0, .Lloc_007ac0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_007a80
    pop {r4, lr}
    b import_veneer_000588

@ File offset 0x7a20.
.Lloc_007a20:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x7a28.
.Lliteral_007a28:
    .word 0x3f32b8c3

@ File offset 0x7a2c.
.Lliteral_007a2c:
    .word 0x01000193

@ File offset 0x7a30.
.Lloc_007a30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x7a34.
.Lloc_007a34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x7a38.
.Lloc_007a38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x7a3c.
.Lloc_007a3c:
    .fill 0x4, 1, 0x00

@ File offset 0x7a40.
.Ldata_007a40:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x7a50.
.Lloc_007a50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x7a54.
.Lloc_007a54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x7a58.
.Lloc_007a58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x7a5c.
.Lloc_007a5c:
    .fill 0x4, 1, 0x00

@ File offset 0x7a60.
.Ldata_007a60:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x7a7c.
.Lloc_007a7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x7a80.
.Lloc_007a80:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x7a84.
.Lloc_007a84:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x7a88.
.Lloc_007a88:
    .fill 0x4, 1, 0x00

@ File offset 0x7a8c.
.Ldata_007a8c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x7ac0.
.Lloc_007ac0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x7ac4.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x7b74.
.Lloc_007b74:
    .fill 0x4, 1, 0x00

@ File offset 0x7b78.
.Lloc_007b78:
    .fill 0x4, 1, 0x00

@ File offset 0x7b7c.
.Lloc_007b7c:
    .fill 0x4, 1, 0x00

@ File offset 0x7b80.
.Lloc_007b80:
    .fill 0x4, 1, 0x00

@ File offset 0x7b84.
.Lloc_007b84:
    .fill 0x4, 1, 0x00

@ File offset 0x7b88.
.Lloc_007b88:
    .fill 0x4, 1, 0x00

@ File offset 0x7b8c.
.Lloc_007b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x7b90.
.Lloc_007b90:
    .fill 0x4, 1, 0x00

@ File offset 0x7b94.
.Lloc_007b94:
    .fill 0x4, 1, 0x00

@ File offset 0x7b98.
.Lloc_007b98:
    .fill 0x4, 1, 0x00

@ File offset 0x7b9c.
.Lloc_007b9c:
    .fill 0x4, 1, 0x00

@ File offset 0x7ba0.
.Lloc_007ba0:
    .fill 0x4, 1, 0x00

@ File offset 0x7ba4.
.Lloc_007ba4:
    .fill 0x4, 1, 0x00

@ File offset 0x7ba8.
.Lloc_007ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x7bac.
.Lloc_007bac:
    .fill 0x4, 1, 0x00

@ File offset 0x7bb0.
.Lloc_007bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x7bb4.
text_end:
    .fill 0x44c, 1, 0x00

@ File offset 0x8000.
rodata_start:
    .fill 0x10, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000046, 0x00000047, 0x00000048
    .word 0x00000049, 0x0000004a, 0x0000004b, 0x0000004c
    .word 0x0000004d, 0x00000050, 0x00000006, 0x00000007
    .word 0x00000008, 0x0000000b, 0x0000000e, 0x0000000f
    .word 0x00000010, 0x00000013, 0x00000016, 0x00000017
    .word 0x00000018, 0x0000001b, 0x0000001e, 0x0000001f
    .word 0x00000020, 0x00000023, 0x00000026, 0x00000027
    .word 0x00000028, 0x0000002b, 0x0000002e, 0x0000002f
    .word 0x00000030, 0x00000033, 0x00000036, 0x00000037
    .word 0x00000038, 0x0000003b, 0x0000003e, 0x0000003f
    .word 0x00000040, 0x00000043, 0x00000048, 0x00000049
    .word 0x0000004a, 0x0000004d, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x0000004f, 0x0000000d, 0x0000000b, 0x0000000c
    .fill 0x10, 1, 0x00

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00000802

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002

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
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000006, 0x00000000, 0x00000002
    .fill 0x4, 1, 0x00
    .word 0x00003002, 0x00000000, 0x00003c02, 0x00000000
    .word 0x00004402, 0x00000000, 0x00005402, 0x00000000
    .word 0x00005802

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x35316c6f, 0x7373654d
    .word 0x4d656761, 0x56756e65, 0x31776569, 0x76454933
    .word 0x48746e65, 0x6c646e61, 0x00457265, 0x7061334e
    .word 0x69753270, 0x49553531, 0x75706e49, 0x73694c74
    .word 0x656e6574, 0x4e004572, 0x70706133, 0x6f6f7434
    .word 0x5032316c, 0x4c656e61, 0x56747369, 0x38776569
    .word 0x7473694c, 0x72656e65, 0x334e0045, 0x34707061
    .word 0x6c6f6f74, 0x6e615038, 0x73694c65, 0x61433874
    .word 0x61426c6c, 0x00456b63, 0x6667344e, 0x7034326c
    .word 0x31636f72, 0x73614231, 0x6f725065, 0x73736563
    .word 0x364e0045, 0x4174654e, 0x35327070, 0x6e696f4a
    .word 0x74736546, 0x6f6c4761, 0x416c6162, 0x61727474
    .word 0x6f697463, 0x5235316e, 0x65757165, 0x65537473
    .word 0x6e657571, 0x38346563, 0x6e696f4a, 0x74736546
    .word 0x6f6c4761, 0x416c6162, 0x61727474, 0x6f697463
    .word 0x776f446e, 0x616f6c6e, 0x71655264, 0x74736575
    .word 0x75716553, 0x65636e65, 0x364e0045, 0x4174654e
    .word 0x35327070, 0x6e696f4a, 0x74736546, 0x6f6c4761
    .word 0x416c6162, 0x61727474, 0x6f697463, 0x5235316e
    .word 0x65757165, 0x65537473, 0x6e657571, 0x39346563
    .word 0x6e696f4a, 0x74736546, 0x6f6c4761, 0x416c6162
    .word 0x61727474, 0x6f697463, 0x776f446e, 0x616f6c6e
    .word 0x73655264, 0x736e6f70, 0x73694c65, 0x656e6574
    .word 0x4e004572, 0x74654e36, 0x32707041, 0x696f4a35
    .word 0x7365466e, 0x6c476174, 0x6c61626f, 0x72747441
    .word 0x69746361, 0x39326e6f, 0x6e696f4a, 0x74736546
    .word 0x6f6c4761, 0x416c6162, 0x61727474, 0x6f697463
    .word 0x6f72506e, 0x4e004563, 0x74654e36, 0x32707041
    .word 0x696f4a35, 0x7365466e, 0x6c476174, 0x6c61626f
    .word 0x72747441, 0x69746361, 0x56346e6f, 0x33776569
    .word 0x696f4a36, 0x7365466e, 0x6c476174, 0x6c61626f
    .word 0x72747441, 0x69746361, 0x47426e6f, 0x65776f4c
    .word 0x65695672, 0x4e004577, 0x74654e36, 0x32707041
    .word 0x696f4a35, 0x7365466e, 0x6c476174, 0x6c61626f
    .word 0x72747441, 0x69746361, 0x56346e6f, 0x33776569
    .word 0x696f4a36, 0x7365466e, 0x6c476174, 0x6c61626f
    .word 0x72747441, 0x69746361, 0x47426e6f, 0x65707055
    .word 0x65695672, 0x4e004577, 0x74654e36, 0x32707041
    .word 0x696f4a35, 0x7365466e, 0x6c476174, 0x6c61626f
    .word 0x72747441, 0x69746361, 0x56346e6f, 0x33776569
    .word 0x696f4a38, 0x7365466e, 0x6c476174, 0x6c61626f
    .word 0x72747441, 0x69746361, 0x6e496e6f, 0x70556f66
    .word 0x56726570, 0x45776569, 0x4e364e00, 0x70417465
    .word 0x4a353270, 0x466e696f, 0x61747365, 0x626f6c47
    .word 0x74416c61, 0x63617274, 0x6e6f6974, 0x65695634
    .word 0x4a303477, 0x466e696f, 0x61747365, 0x626f6c47
    .word 0x74416c61, 0x63617274, 0x6e6f6974, 0x61746544
    .word 0x6f4c6c69, 0x56726577, 0x45776569, 0x4e364e00
    .word 0x70417465, 0x4a353270, 0x466e696f, 0x61747365
    .word 0x626f6c47, 0x74416c61, 0x63617274, 0x6e6f6974
    .word 0x65695634, 0x4a343477, 0x466e696f, 0x61747365
    .word 0x626f6c47, 0x74416c61, 0x63617274, 0x6e6f6974
    .word 0x656c6553, 0x694c7463, 0x6f4c7473, 0x56726577
    .word 0x45776569, 0x4e364e00, 0x70417465, 0x4a353270
    .word 0x466e696f, 0x61747365, 0x626f6c47, 0x74416c61
    .word 0x63617274, 0x6e6f6974, 0x65695634, 0x4a353477
    .word 0x466e696f, 0x61747365, 0x626f6c47, 0x74416c61
    .word 0x63617274, 0x6e6f6974, 0x7373654d, 0x4d656761
    .word 0x4c756e65, 0x7265776f, 0x77656956, 0x364e0045
    .word 0x4174654e, 0x35327070, 0x6e696f4a, 0x74736546
    .word 0x6f6c4761, 0x416c6162, 0x61727474, 0x6f697463
    .word 0x6956346e, 0x38347765, 0x6e696f4a, 0x74736546
    .word 0x6f6c4761, 0x416c6162, 0x61727474, 0x6f697463
    .word 0x7465446e, 0x4c6c6961, 0x7265776f, 0x77656956
    .word 0x7473694c, 0x72656e65, 0x364e0045, 0x4174654e
    .word 0x35327070, 0x6e696f4a, 0x74736546, 0x6f6c4761
    .word 0x416c6162, 0x61727474, 0x6f697463, 0x6956346e
    .word 0x32357765, 0x6e696f4a, 0x74736546, 0x6f6c4761
    .word 0x416c6162, 0x61727474, 0x6f697463, 0x6c65536e
    .word 0x4c746365, 0x4c747369, 0x7265776f, 0x77656956
    .word 0x7473694c, 0x72656e65, 0x364e0045, 0x4174654e
    .word 0x35327070, 0x6e696f4a, 0x74736546, 0x6f6c4761
    .word 0x416c6162, 0x61727474, 0x6f697463, 0x6956346e
    .word 0x33357765, 0x6e696f4a, 0x74736546, 0x6f6c4761
    .word 0x416c6162, 0x61727474, 0x6f697463, 0x73654d6e
    .word 0x65676173, 0x756e654d, 0x65776f4c, 0x65695672
    .word 0x73694c77, 0x656e6574, 0x4e004572, 0x74654e36
    .word 0x32707041, 0x696f4a35, 0x7365466e, 0x6c476174
    .word 0x6c61626f, 0x72747441, 0x69746361, 0x46356e6f
    .word 0x656d6172, 0x6f4a3433, 0x65466e69, 0x47617473
    .word 0x61626f6c, 0x7474416c, 0x74636172, 0x466e6f69
    .word 0x656d6172, 0x65736142, 0x364e0045, 0x4174654e
    .word 0x35327070, 0x6e696f4a, 0x74736546, 0x6f6c4761
    .word 0x416c6162, 0x61727474, 0x6f697463, 0x7246356e
    .word 0x33656d61, 0x696f4a34, 0x7365466e, 0x6c476174
    .word 0x6c61626f, 0x72747441, 0x69746361, 0x614d6e6f
    .word 0x72466e69, 0x45656d61, 0x4e364e00, 0x70417465
    .word 0x4a353270, 0x466e696f, 0x61747365, 0x626f6c47
    .word 0x74416c61, 0x63617274, 0x6e6f6974, 0x73795336
    .word 0x326d6574, 0x696f4a39, 0x7365466e, 0x6c476174
    .word 0x6c61626f, 0x72747441, 0x69746361, 0x6f576e6f
    .word 0x00456b72, 0x654e364e, 0x70704174, 0x6f4a3532
    .word 0x65466e69, 0x47617473, 0x61626f6c, 0x7474416c
    .word 0x74636172, 0x366e6f69, 0x74737953, 0x32336d65
    .word 0x6e696f4a, 0x74736546, 0x6f6c4761, 0x416c6162
    .word 0x61727474, 0x6f697463, 0x6975426e, 0x7265646c
    .word 0x364e0045, 0x4174654e, 0x35327070, 0x6e696f4a
    .word 0x74736546, 0x6f6c4761, 0x416c6162, 0x61727474
    .word 0x6f697463, 0x7953366e, 0x6d657473, 0x6f4a3333
    .word 0x65466e69, 0x47617473, 0x61626f6c, 0x7474416c
    .word 0x74636172, 0x566e6f69, 0x4c776569, 0x45747369
    .word 0x4e364e00, 0x70417465, 0x4a353270, 0x466e696f
    .word 0x61747365, 0x626f6c47, 0x74416c61, 0x63617274
    .word 0x6e6f6974, 0x73795336, 0x336d6574, 0x696f4a36
    .word 0x7365466e, 0x6c476174, 0x6c61626f, 0x72747441
    .word 0x69746361, 0x69566e6f, 0x624f7765, 0x7463656a
    .word 0x4e004573, 0x74654e36, 0x32707041, 0x696f4a35
    .word 0x7365466e, 0x6c476174, 0x6c61626f, 0x72747441
    .word 0x69746361, 0x53366e6f, 0x65747379, 0x4a37336d
    .word 0x466e696f, 0x61747365, 0x626f6c47, 0x74416c61
    .word 0x63617274, 0x6e6f6974, 0x6d617246, 0x63614665
    .word 0x79726f74, 0x364e0045, 0x4174654e, 0x35327070
    .word 0x6e696f4a, 0x74736546, 0x6f6c4761, 0x416c6162
    .word 0x61727474, 0x6f697463, 0x7953366e, 0x6d657473
    .word 0x6f4a3833, 0x65466e69, 0x47617473, 0x61626f6c
    .word 0x7474416c, 0x74636172, 0x466e6f69, 0x656d6172
    .word 0x74697753, 0x72656863, 0x364e0045, 0x4174654e
    .word 0x35327070, 0x6e696f4a, 0x74736546, 0x6f6c4761
    .word 0x416c6162, 0x61727474, 0x6f697463, 0x7953366e
    .word 0x6d657473, 0x6f4a3234, 0x65466e69, 0x47617473
    .word 0x61626f6c, 0x7474416c, 0x74636172, 0x416e6f69
    .word 0x696c7070, 0x69746163, 0x79536e6f, 0x6d657473
    .word 0x364e0045, 0x4174654e, 0x35327070, 0x6e696f4a
    .word 0x74736546, 0x6f6c4761, 0x416c6162, 0x61727474
    .word 0x6f697463, 0x7953366e, 0x6d657473, 0x6f4a3334
    .word 0x65466e69, 0x47617473, 0x61626f6c, 0x7474416c
    .word 0x74636172, 0x566e6f69, 0x53776569, 0x65747379
    .word 0x6363416d, 0x6f737365, 0x4e004572, 0x6c666737
    .word 0x3274656e, 0x65533231, 0x72657672, 0x65696c43
    .word 0x3931746e, 0x75716552, 0x53747365, 0x65757165
    .word 0x4265636e, 0x45657361, 0x67374e00, 0x656e6c66
    .word 0x62343274, 0x3173736f, 0x736f4237, 0x65764573
    .word 0x694c746e, 0x6e657473, 0x00457265, 0x654e394e
    .word 0x70704174, 0x3262694c, 0x35314955, 0x4174654e
    .word 0x6d457070, 0x56797470, 0x45776569, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x74654e32, 0x56707041, 0x4c776569, 0x65747369
    .word 0x4272656e, 0x45657361, 0x4e394e00, 0x70417465
    .word 0x62694c70, 0x73795336, 0x326d6574, 0x70414934
    .word 0x63696c70, 0x6f697461, 0x6172466e, 0x6146656d
    .word 0x726f7463, 0x4e004579, 0x74654e39, 0x4c707041
    .word 0x53366269, 0x65747379, 0x4935326d, 0x6c707041
    .word 0x74616369, 0x466e6f69, 0x656d6172, 0x74697753
    .word 0x72656863, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x79533662, 0x6d657473, 0x41493532, 0x696c7070
    .word 0x69746163, 0x79536e6f, 0x6d657473, 0x6c697542
    .word 0x45726564, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x6d614738, 0x6e795365, 0x47363363, 0x53656d61
    .word 0x53636e79, 0x44657661, 0x53617461, 0x52636e79
    .word 0x6f707365, 0x4c65736e, 0x65747369, 0x4572656e
    .word 0xffffff00, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x3c, 1, 0x00
    .word 0xfffffff8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x34, 1, 0x00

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
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x8, 1, 0x00
    .word 0xffffff58, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x44, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffffc4, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffffbc, 0x00000000, 0x00000000, 0x00000000
    .word 0xffffffac, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffa8, 0x00000000, 0x00000000, 0x00000000
    .fill 0xbc, 1, 0x00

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
    .fill 0xd2c, 1, 0x00

@ File offset 0xa000.
code_range_end:
module_name:
    .asciz "JoinFestaGlobalAttraction"

@ File offset 0xa01a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0xa01c.
segments:
    .word 0x000180, 0x7a34, 0  @ segment 0
    .word 0x008000, 0x12d8, 1  @ segment 1
    .word 0x00f994, 0x84, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0xa058.
segments_end:
named_exports:
    .word 0x00a070, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0xa060.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0xa070.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0xa083.
export_strings_end:
    .byte 0x00

@ File offset 0xa084.
import_patches:
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000cac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bf4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005eb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006174 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006434 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0066f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0071f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005114 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006194 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006454 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006714 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007214 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a54 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0061c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006480 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006740 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006a00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006cc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007240 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a80 - text_start) << 4), 2, 1, 0, 0, 0x0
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
    cro_patch ((.Lloc_0074b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005118 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005698 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005958 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ed8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006198 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006458 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006718 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007218 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a58 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0061c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006744 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006a04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006cc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007504 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a84 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d581, 2, 0, 0, 0, 0x0
    cro_patch 0x0000db81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e181, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fcc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000129c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dfc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ee81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fb01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012801, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d401, 2, 0, 0, 0, 0x0
    cro_patch 0x0000da01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e001, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000eec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fb41, 2, 0, 0, 0, 0x0
    cro_patch 0x00012841, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e0c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ef81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fc01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012901, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000da81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ef41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000128c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d781, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f241, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012bc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d881, 2, 0, 0, 0, 0x0
    cro_patch 0x0000de81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e481, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ea81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ffc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00012cc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e4c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000eac1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f381, 2, 0, 0, 0, 0x0
    cro_patch 0x00010001, 2, 0, 0, 0, 0x0
    cro_patch 0x00012d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000d701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dd01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e301, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fe41, 2, 0, 0, 0, 0x0
    cro_patch 0x00012b41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005110 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005690 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005950 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ed0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006190 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006450 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006710 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007790 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a50 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00513c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00597c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005efc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0061bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00647c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00673c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006cbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00723c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004ec0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005180 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005440 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005700 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006200 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0064c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006780 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006a40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006d00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006fc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007280 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007ac0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d301, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d2c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00010641, 2, 0, 0, 0, 0x0
    cro_patch 0x00010b01, 2, 1, 0, 0, 0x0
    cro_patch 0x000106c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00010681, 2, 0, 0, 0, 0x0
    cro_patch 0x00010b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00010601, 2, 0, 0, 0, 0x0
    cro_patch 0x00010ac1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00012201, 2, 1, 0, 0, 0x0
    cro_patch 0x000121c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x000120c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00012281, 2, 1, 0, 0, 0x0
    cro_patch 0x00012141, 2, 1, 0, 0, 0x0
    cro_patch 0x000122c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00012101, 2, 1, 0, 0, 0x0
    cro_patch 0x00012181, 2, 1, 0, 0, 0x0
    cro_patch 0x00012241, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000df01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000eb01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00010041, 2, 0, 0, 0, 0x0
    cro_patch 0x00012d41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000dbc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e1c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f081, 2, 0, 0, 0, 0x0
    cro_patch 0x0000fd01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000d801, 2, 0, 0, 0, 0x0
    cro_patch 0x0000de01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e401, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ea01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ff41, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ddc1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e3c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000e9c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000f281, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ff01, 2, 0, 0, 0, 0x0
    cro_patch 0x00012c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001881, 2, 1, 0, 0, 0x0
    cro_patch 0x000024c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002981, 2, 1, 0, 0, 0x0
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00001941, 2, 0, 0, 0, 0x0
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00001ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00002101, 2, 0, 0, 0, 0x0
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001301, 2, 0, 0, 0, 0x8
    cro_patch 0x00001381, 2, 0, 0, 0, 0x8
    cro_patch 0x00001401, 2, 0, 0, 0, 0x8
    cro_patch 0x00001481, 2, 0, 0, 0, 0x8
    cro_patch 0x00001501, 2, 0, 0, 0, 0x8
    cro_patch 0x00001781, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003001, 2, 0, 0, 0, 0x8
    cro_patch 0x00003081, 2, 0, 0, 0, 0x8
    cro_patch 0x00003101, 2, 0, 0, 0, 0x8
    cro_patch 0x00003181, 2, 0, 0, 0, 0x8
    cro_patch 0x00003201, 2, 1, 0, 0, 0x8
    cro_patch 0x00001801, 2, 0, 0, 0, 0x8
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001981, 2, 0, 0, 0, 0x8
    cro_patch 0x00001a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002201, 2, 0, 0, 0, 0x8
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002381, 2, 0, 0, 0, 0x8
    cro_patch 0x00002441, 2, 0, 0, 0, 0x8
    cro_patch 0x00002901, 2, 0, 0, 0, 0x8
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x8
    cro_patch 0x00001581, 2, 0, 0, 0, 0x8
    cro_patch 0x00001b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002001, 2, 0, 0, 0, 0x8
    cro_patch 0x00002501, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00567c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00593c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005ebc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00617c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00643c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0066fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0071fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00777c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00511c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00569c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00595c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005edc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00619c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00645c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00671c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0069dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006c9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00721c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0074dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00779c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004e88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005988 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005f08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0061c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006488 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006748 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006a08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006cc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_006f88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007248 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007508 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0077c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007a88 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0xb788.
import_patches_end:
named_imports:
    .word 0x00bd10, 0x00a084  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00bd20, 0x00a090  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x00bd2f, 0x00a09c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00bd3f, 0x00a0a8  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00bd53, 0x00a0b4  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00bd67, 0x00a0c0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00bd7a, 0x00a0e4  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x00bd81, 0x00a0f0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00bd88, 0x00a0fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00bdea, 0x00a1c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x00be5e, 0x00a294  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00bee1, 0x00a360  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x00bf27, 0x00a42c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00bf7c, 0x00a4f8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00bfda, 0x00a5c4  @ _ZN2nn3nex8DateTimeC1Ev (VA 0x00241f3c ARM)
    .word 0x00bff2, 0x00a5d0  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00c01d, 0x00a5dc  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00c049, 0x00a5e8  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00c08b, 0x00a5f4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x00c0b8, 0x00a63c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x00c11d, 0x00a648  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x00c155, 0x00a69c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00c190, 0x00a6f0  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x00c1cc, 0x00a744  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x00c20f, 0x00a798  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x00c232, 0x00a7a4  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x00c252, 0x00a7f8  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x00c272, 0x00a804  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00c2e5, 0x00a858  @ _ZN3app2ui6UIView12GetSuperViewEv (VA 0x002e74c4 ARM)
    .word 0x00c307, 0x00a864  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00c32a, 0x00a8b8  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x00c353, 0x00a8c4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00c36e, 0x00a918  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00c3a3, 0x00a924  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x00c3c0, 0x00a930  @ _ZN3app4tool12PaneListView11GetPaneListEv (VA 0x002ebbb8 ARM)
    .word 0x00c3ea, 0x00a93c  @ _ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE (VA 0x002ebbdc ARM)
    .word 0x00c422, 0x00a948  @ _ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002ebc08 ARM)
    .word 0x00c46a, 0x00a954  @ _ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME (VA 0x002e6b28 ARM)
    .word 0x00c4b3, 0x00a960  @ _ZN3app4tool12PaneListView14DeletePaneListEv (VA 0x002ebce0 ARM)
    .word 0x00c4e0, 0x00a96c  @ _ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME (VA 0x002ebd08 ARM)
    .word 0x00c52f, 0x00a978  @ _ZN3app4tool12PaneListView15DeleteScrollBarEv (VA 0x002ebda0 ARM)
    .word 0x00c55d, 0x00a984  @ _ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb (VA 0x002ebeb4 ARM)
    .word 0x00c58b, 0x00a990  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x00c5bb, 0x00a99c  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00c5ed, 0x00a9a8  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x00c630, 0x00a9b4  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x00c660, 0x00a9c0  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x00c6a3, 0x00a9cc  @ _ZN3app4tool8PaneList13MakeTouchAreaEffff (VA 0x00301b9c ARM)
    .word 0x00c6cd, 0x00a9d8  @ _ZN3app4tool8PaneList15SetInputEnabledEb (VA 0x003025dc ARM)
    .word 0x00c6f6, 0x00a9e4  @ _ZN3app4tool8PaneList5SetSEEjjj (VA 0x003043f0 ARM)
    .word 0x00c716, 0x00a9f0  @ _ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa (VA 0x00304c04 ARM)
    .word 0x00c74e, 0x00a9fc  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00c774, 0x00aa08  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x00c7cd, 0x00aa14  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00c7f9, 0x00aa20  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x00c84a, 0x00aa2c  @ _ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c165c ARM)
    .word 0x00c88e, 0x00aa38  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE (VA 0x00311314 ARM)
    .word 0x00c8e5, 0x00aa44  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00c94f, 0x00aa50  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00c9a2, 0x00aa5c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00ca02, 0x00ab28  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00ca74, 0x00abf4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00caf5, 0x00acc0  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x00cb15, 0x00accc  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x00cb6f, 0x00acd8  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00cbb8, 0x00ace4  @ _ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv (VA 0x003576e8 ARM)
    .word 0x00cc1e, 0x00acf0  @ _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv (VA 0x00357708 ARM)
    .word 0x00cc6a, 0x00acfc  @ _ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv (VA 0x00357728 ARM)
    .word 0x00ccb8, 0x00ad08  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00cce1, 0x00ad14  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00cd0a, 0x00ad20  @ _ZN4gfl24math3Crc5Crc16EtPKhi (VA 0x00358e40 ARM)
    .word 0x00cd28, 0x00ad2c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00cd4a, 0x00ad38  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00cd79, 0x00ad44  @ _ZN5print7WordSet14ClearAllBufferEv (VA 0x003c1394 ARM)
    .word 0x00cd9d, 0x00ad50  @ _ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE (VA 0x003c13f0 ARM)
    .word 0x00cdeb, 0x00ad5c  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x00ce1d, 0x00ad68  @ _ZN6NetLib5Error16NijiNetworkError18SetResultBossErrorERKN2nn6ResultE (VA 0x003de824 ARM)
    .word 0x00ce63, 0x00ad74  @ _ZN6NetLib5Error16NijiNetworkError22SetResultBossTaskErrorEj (VA 0x003deb00 ARM)
    .word 0x00cea0, 0x00ad80  @ _ZN6NetLib5Error16NijiNetworkErrorC1Ev (VA 0x003ded8c ARM)
    .word 0x00cec7, 0x00ad8c  @ _ZN6NetLib5Error16NijiNetworkErrorD1Ev (VA 0x003dedb8 ARM)
    .word 0x00ceee, 0x00ad98  @ _ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE (VA 0x003df468 ARM)
    .word 0x00cf42, 0x00ada4  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00cf7a, 0x00adb0  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00cfb8, 0x00adbc  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00cfd1, 0x00adc8  @ _ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv (VA 0x003f4a68 ARM)
    .word 0x00d01a, 0x00add4  @ _ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE (VA 0x003f4c00 ARM)
    .word 0x00d088, 0x00ade0  @ _ZN7gflnet23nex10NexManager12GetNgsFacadeEv (VA 0x003f73a0 ARM)
    .word 0x00d0b4, 0x00adec  @ _ZN7gflnet24boss11BossManager10SetAppHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x004092c8 ARM)
    .word 0x00d0f9, 0x00adf8  @ _ZN7gflnet24boss11BossManager13RemoveAppHeapEv (VA 0x0040930c ARM)
    .word 0x00d128, 0x00ae04  @ _ZN7gflnet24boss11BossManager15RequestDataBodyEji (VA 0x0040939c ARM)
    .word 0x00d15a, 0x00ae10  @ _ZN7gflnet24boss11BossManager16AddEventListenerEPNS0_17BossEventListenerE (VA 0x00409410 ARM)
    .word 0x00d1a4, 0x00ae1c  @ _ZN7gflnet24boss11BossManager18StartImmidiateTaskEiPKcS3_S3_ (VA 0x00409520 ARM)
    .word 0x00d1e1, 0x00ae28  @ _ZN7gflnet24boss11BossManager19CancelImmidiateTaskEv (VA 0x004095e0 ARM)
    .word 0x00d216, 0x00ae34  @ _ZN7gflnet24boss11BossManager19RemoveEventListenerEPNS0_17BossEventListenerE (VA 0x00409754 ARM)
    .word 0x00d263, 0x00ae40  @ _ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv (VA 0x0043a400 ARM)
    .word 0x00d2a2, 0x00ae4c  @ _ZN8Savedata17JoinFestaDataSave23GetGlobalAttractionDataEh (VA 0x0043eb04 ARM)
    .word 0x00d2dd, 0x00ae58  @ _ZN8Savedata17JoinFestaDataSave23SetGlobalAttractionDataEhPN9NetAppLib9JoinFesta31JoinFestaGlobalAttractionDefine8SaveDataE (VA 0x0043eb48 ARM)
    .word 0x00d359, 0x00ae64  @ _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
    .word 0x00d39b, 0x00ae70  @ _ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji (VA 0x004598c8 ARM)
    .word 0x00d3dd, 0x00ae7c  @ _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
    .word 0x00d409, 0x00ae88  @ _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
    .word 0x00d436, 0x00ae94  @ _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE (VA 0x00459944 ARM)
    .word 0x00d47d, 0x00aea0  @ _ZN9NetAppLib2UI16NetAppMenuCursorD1Ev (VA 0x00459a64 ARM)
    .word 0x00d4a4, 0x00aeac  @ _ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj (VA 0x00459b50 ARM)
    .word 0x00d4ec, 0x00aeb8  @ _ZN9NetAppLib4Util11BossUtility12GetRegionURLEv (VA 0x0045b0cc ARM)
    .word 0x00d51c, 0x00aec4  @ _ZN9NetAppLib4Util11BossUtility14GetSerialIdMaxENS1_13BOSS_APP_TYPEE (VA 0x0045b0e4 ARM)
    .word 0x00d561, 0x00aed0  @ _ZN9NetAppLib4Util11BossUtility14GetSerialIdMinENS1_13BOSS_APP_TYPEE (VA 0x0045b10c ARM)
    .word 0x00d5a6, 0x00aedc  @ _ZN9NetAppLib4Util11BossUtility27GetGlobalAttractionFileNameEv (VA 0x0045b304 ARM)
    .word 0x00d5e5, 0x00aee8  @ _ZN9NetAppLib4Util14NetAppDateTime7GetTimeEv (VA 0x0045b5f8 ARM)
    .word 0x00d612, 0x00aef4  @ _ZN9NetAppLib4Util14NetAppDateTimeaSERKS1_ (VA 0x0045b6b0 ARM)
    .word 0x00d63d, 0x00af00  @ _ZN9NetAppLib4Util14NetAppDateTimeC1Ethhhh (VA 0x0045b64c ARM)
    .word 0x00d668, 0x00af0c  @ _ZN9NetAppLib4Util14NetAppDateTimeC1Ev (VA 0x0045b680 ARM)
    .word 0x00d68f, 0x00af18  @ _ZN9NetAppLib4Util14NetAppDateTimeD1Ev (VA 0x0045b6ac ARM)
    .word 0x00d6b6, 0x00af24  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x00d6ea, 0x00af3c  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x00d71a, 0x00af54  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00d763, 0x00af6c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00d794, 0x00af84  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x00d7c6, 0x00af90  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x00d80a, 0x00af9c  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00d834, 0x00afa8  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x00d897, 0x00afb4  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x00d8d2, 0x00afc0  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x00d901, 0x00afcc  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x00d92f, 0x00afd8  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00d961, 0x00afe4  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x00d9ac, 0x00aff0  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00da00, 0x00b008  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00da35, 0x00b014  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x00da6a, 0x00b020  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x00daa0, 0x00b02c  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x00dad6, 0x00b038  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x00db0c, 0x00b044  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00db42, 0x00b050  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00db72, 0x00b05c  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00dba2, 0x00b068  @ _ZN9NetAppLib6System22NetApplicationViewBase11setupLayoutEjj (VA 0x00460ef4 ARM)
    .word 0x00dbdf, 0x00b074  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00dc83, 0x00b0c8  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x00dcc4, 0x00b0d4  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x00dd57, 0x00b0e0  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00dd88, 0x00b0ec  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00ddc3, 0x00b0f8  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x00ddf6, 0x00b104  @ _ZN9NetAppLib8GameSync21GameSyncRequestFacade22AddSaveDataSyncRequestEPNS0_36GameSyncSaveDataSyncResponseListenerEPNS0_14GAMESYNC_PARAME (VA 0x004617a4 ARM)
    .word 0x00de7f, 0x00b110  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00dea0, 0x00b11c  @ _ZNK2nn3nex10RendezVous17GetGameServerTimeEPNS0_8DateTimeE (VA 0x00478fb4 ARM)
    .word 0x00dedb, 0x00b128  @ _ZNK2nn3nex8DateTime6GetDayEv (VA 0x00484288 ARM)
    .word 0x00def9, 0x00b134  @ _ZNK2nn3nex8DateTime7GetHourEv (VA 0x004842a4 ARM)
    .word 0x00df18, 0x00b140  @ _ZNK2nn3nex8DateTime7GetYearEv (VA 0x004842c0 ARM)
    .word 0x00df37, 0x00b14c  @ _ZNK2nn3nex8DateTime8GetMonthEv (VA 0x004842dc ARM)
    .word 0x00df57, 0x00b158  @ _ZNK2nn3nex8DateTime9GetMinuteEv (VA 0x004842f8 ARM)
    .word 0x00df78, 0x00b164  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00dfa6, 0x00b1b8  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00dfc7, 0x00b1c4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00dfe6, 0x00b218  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00e005, 0x00b26c  @ _ZNK3app4tool8PaneList13GetCursorDataEPjPf (VA 0x0048e6fc ARM)
    .word 0x00e030, 0x00b278  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00e057, 0x00b284  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00e08a, 0x00b290  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00e0ae, 0x00b29c  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00e0d4, 0x00b2a8  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00e120, 0x00b2b4  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00e16d, 0x00b2c0  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00e1b1, 0x00b2cc  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00e1e1, 0x00b2d8  @ _ZNK7gflnet24boss11BossManager15IsRunningThreadEv (VA 0x004a35a0 ARM)
    .word 0x00e213, 0x00b2e4  @ _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
    .word 0x00e245, 0x00b2f0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00e265, 0x00b2fc  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00e27d, 0x00b308  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00e2a6, 0x00b314  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00e2d3, 0x00b320  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00e302, 0x00b32c  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00e332, 0x00b380  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00e358, 0x00b440  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00e381, 0x00b4e8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00e3ab, 0x00b524  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00e3ef, 0x00b5f0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00e442, 0x00b6bc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0xbd10.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy"
    .asciz "__aeabi_memcpy4"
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
    .asciz "_ZN2nn3nex8DateTimeC1Ev"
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
    .asciz "_ZN3app4tool12PaneListView11GetPaneListEv"
    .asciz "_ZN3app4tool12PaneListView11SetListenerEPNS1_8ListenerE"
    .asciz "_ZN3app4tool12PaneListView13ResetPaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14CreatePaneListEPKNS0_8PaneList11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView14DeletePaneListEv"
    .asciz "_ZN3app4tool12PaneListView15CreateScrollBarEPKNS_4util9ScrollBar11SETUP_PARAME"
    .asciz "_ZN3app4tool12PaneListView15DeleteScrollBarEv"
    .asciz "_ZN3app4tool12PaneListViewC1EPNS_4util4HeapEb"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3app4tool8PaneList13MakeTouchAreaEffff"
    .asciz "_ZN3app4tool8PaneList15SetInputEnabledEb"
    .asciz "_ZN3app4tool8PaneList5SetSEEjjj"
    .asciz "_ZN3app4tool8PaneList9SetConfigENS1_12PageSkipModeEaaaa"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxERN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet212ServerClient26ServerClientRequestManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7gflnet24boss11BossManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl24math3Crc5Crc16EtPKhi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet14ClearAllBufferEv"
    .asciz "_ZN5print7WordSet14RegisterNumberEjijNS_14NumberDispTypeENS_14NumberCodeTypeE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN6NetLib5Error16NijiNetworkError18SetResultBossErrorERKN2nn6ResultE"
    .asciz "_ZN6NetLib5Error16NijiNetworkError22SetResultBossTaskErrorEj"
    .asciz "_ZN6NetLib5Error16NijiNetworkErrorC1Ev"
    .asciz "_ZN6NetLib5Error16NijiNetworkErrorD1Ev"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager15SetNetworkErrorERNS0_16NijiNetworkErrorE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager15GetHeapInternalEv"
    .asciz "_ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE"
    .asciz "_ZN7gflnet23nex10NexManager12GetNgsFacadeEv"
    .asciz "_ZN7gflnet24boss11BossManager10SetAppHeapEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7gflnet24boss11BossManager13RemoveAppHeapEv"
    .asciz "_ZN7gflnet24boss11BossManager15RequestDataBodyEji"
    .asciz "_ZN7gflnet24boss11BossManager16AddEventListenerEPNS0_17BossEventListenerE"
    .asciz "_ZN7gflnet24boss11BossManager18StartImmidiateTaskEiPKcS3_S3_"
    .asciz "_ZN7gflnet24boss11BossManager19CancelImmidiateTaskEv"
    .asciz "_ZN7gflnet24boss11BossManager19RemoveEventListenerEPNS0_17BossEventListenerE"
    .asciz "_ZN8Savedata12GameSyncSave32CheckLockGameSyncSaveFor5xxErrorEv"
    .asciz "_ZN8Savedata17JoinFestaDataSave23GetGlobalAttractionDataEh"
    .asciz "_ZN8Savedata17JoinFestaDataSave23SetGlobalAttractionDataEhPN9NetAppLib9JoinFesta31JoinFestaGlobalAttractionDefine8SaveDataE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6CreateEPN3app4util7G2DUtilEjji"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorD1Ev"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu23ShowMessageWithListMenuEjjbjjjjjjj"
    .asciz "_ZN9NetAppLib4Util11BossUtility12GetRegionURLEv"
    .asciz "_ZN9NetAppLib4Util11BossUtility14GetSerialIdMaxENS1_13BOSS_APP_TYPEE"
    .asciz "_ZN9NetAppLib4Util11BossUtility14GetSerialIdMinENS1_13BOSS_APP_TYPEE"
    .asciz "_ZN9NetAppLib4Util11BossUtility27GetGlobalAttractionFileNameEv"
    .asciz "_ZN9NetAppLib4Util14NetAppDateTime7GetTimeEv"
    .asciz "_ZN9NetAppLib4Util14NetAppDateTimeaSERKS1_"
    .asciz "_ZN9NetAppLib4Util14NetAppDateTimeC1Ethhhh"
    .asciz "_ZN9NetAppLib4Util14NetAppDateTimeC1Ev"
    .asciz "_ZN9NetAppLib4Util14NetAppDateTimeD1Ev"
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
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK2nn3nex10RendezVous17GetGameServerTimeEPNS0_8DateTimeE"
    .asciz "_ZNK2nn3nex8DateTime6GetDayEv"
    .asciz "_ZNK2nn3nex8DateTime7GetHourEv"
    .asciz "_ZNK2nn3nex8DateTime7GetYearEv"
    .asciz "_ZNK2nn3nex8DateTime8GetMonthEv"
    .asciz "_ZNK2nn3nex8DateTime9GetMinuteEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool8PaneList13GetCursorDataEPjPf"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7gflnet24boss11BossManager15IsRunningThreadEv"
    .asciz "_ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv"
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

@ File offset 0xe49e.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xe4a0.
internal_patches:
    cro_patch ((.Lloc_0015a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00196c - text_start) << 4), 2, 1, 0, 0, 0x48
    cro_patch ((.Lloc_001970 - text_start) << 4), 2, 1, 0, 0, 0x24
    cro_patch ((.Lloc_001e7c - text_start) << 4), 2, 1, 0, 0, 0x24
    cro_patch ((.Lloc_004e30 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0050f0 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0053b0 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_005670 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_005930 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_005bf0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_005eb0 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_006170 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_006430 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_0066f0 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_0069b0 - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_006c70 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_006f30 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_0071f0 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_0074b0 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((.Lloc_007770 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_007a30 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x44
    cro_patch ((.Lloc_007b78 - text_start) << 4), 2, 0, 0, 0, 0x4a84
    cro_patch ((.Lloc_007b98 - text_start) << 4), 2, 0, 0, 0, 0x4d44
    cro_patch ((.Lloc_007b88 - text_start) << 4), 2, 0, 0, 0, 0x5004
    cro_patch ((.Lloc_007b90 - text_start) << 4), 2, 0, 0, 0, 0x52c4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x5584
    cro_patch ((.Lloc_007b74 - text_start) << 4), 2, 0, 0, 0, 0x5844
    cro_patch ((.Lloc_007b9c - text_start) << 4), 2, 0, 0, 0, 0x5b04
    cro_patch ((.Lloc_007ba0 - text_start) << 4), 2, 0, 0, 0, 0x5dc4
    cro_patch ((.Lloc_007b94 - text_start) << 4), 2, 0, 0, 0, 0x6084
    cro_patch ((.Lloc_007b8c - text_start) << 4), 2, 0, 0, 0, 0x6344
    cro_patch ((.Lloc_007bb0 - text_start) << 4), 2, 0, 0, 0, 0x6604
    cro_patch ((.Lloc_007b80 - text_start) << 4), 2, 0, 0, 0, 0x68c4
    cro_patch ((.Lloc_007ba4 - text_start) << 4), 2, 0, 0, 0, 0x6b84
    cro_patch ((.Lloc_007b84 - text_start) << 4), 2, 0, 0, 0, 0x6e44
    cro_patch ((.Lloc_007bac - text_start) << 4), 2, 0, 0, 0, 0x7104
    cro_patch ((.Lloc_007ba8 - text_start) << 4), 2, 0, 0, 0, 0x73c4
    cro_patch ((.Lloc_007b7c - text_start) << 4), 2, 0, 0, 0, 0x7684
    cro_patch ((.Lloc_000a90 - text_start) << 4), 2, 0, 0, 0, 0x928
    cro_patch ((.Lloc_000a94 - text_start) << 4), 2, 0, 0, 0, 0x964
    cro_patch ((.Lloc_000a98 - text_start) << 4), 2, 0, 0, 0, 0xa1c
    cro_patch ((.Lloc_000a9c - text_start) << 4), 2, 0, 0, 0, 0x9b4
    cro_patch ((.Lloc_000aa0 - text_start) << 4), 2, 0, 0, 0, 0x9d4
    cro_patch ((.Lloc_000aa4 - text_start) << 4), 2, 0, 0, 0, 0x9ec
    cro_patch ((.Lloc_0022d0 - text_start) << 4), 2, 0, 0, 0, 0x216c
    cro_patch ((.Lloc_0022d4 - text_start) << 4), 2, 0, 0, 0, 0x2284
    cro_patch ((.Lloc_0022d8 - text_start) << 4), 2, 0, 0, 0, 0x229c
    cro_patch ((.Lloc_0022dc - text_start) << 4), 2, 0, 0, 0, 0x22a8
    cro_patch ((.Lloc_0022e0 - text_start) << 4), 2, 0, 0, 0, 0x22fc
    cro_patch ((.Lloc_0022e4 - text_start) << 4), 2, 0, 0, 0, 0x22fc
    cro_patch ((.Lloc_0022e8 - text_start) << 4), 2, 0, 0, 0, 0x22fc
    cro_patch ((.Lloc_002cd8 - text_start) << 4), 2, 0, 0, 0, 0x2b54
    cro_patch ((.Lloc_002cdc - text_start) << 4), 2, 0, 0, 0, 0x2b54
    cro_patch ((.Lloc_002ce0 - text_start) << 4), 2, 0, 0, 0, 0x2b8c
    cro_patch ((.Lloc_002ce4 - text_start) << 4), 2, 0, 0, 0, 0x2b94
    cro_patch ((.Lloc_002ce8 - text_start) << 4), 2, 0, 0, 0, 0x2b9c
    cro_patch ((.Lloc_002cec - text_start) << 4), 2, 0, 0, 0, 0x2ba4
    cro_patch ((.Lloc_002cf0 - text_start) << 4), 2, 0, 0, 0, 0x2bac
    cro_patch ((.Lloc_002cf4 - text_start) << 4), 2, 0, 0, 0, 0x2bb4
    cro_patch ((.Lloc_002cf8 - text_start) << 4), 2, 0, 0, 0, 0x2bbc
    cro_patch ((.Lloc_002cfc - text_start) << 4), 2, 0, 0, 0, 0x2bc4
    cro_patch ((.Lloc_002d00 - text_start) << 4), 2, 0, 0, 0, 0x2bcc
    cro_patch ((.Lloc_002d04 - text_start) << 4), 2, 0, 0, 0, 0x2bd4
    cro_patch ((.Lloc_002d08 - text_start) << 4), 2, 0, 0, 0, 0x2bdc
    cro_patch ((.Lloc_003de8 - text_start) << 4), 2, 0, 0, 0, 0x3c64
    cro_patch ((.Lloc_003dec - text_start) << 4), 2, 0, 0, 0, 0x3c64
    cro_patch ((.Lloc_003df0 - text_start) << 4), 2, 0, 0, 0, 0x3c9c
    cro_patch ((.Lloc_003df4 - text_start) << 4), 2, 0, 0, 0, 0x3ca4
    cro_patch ((.Lloc_003df8 - text_start) << 4), 2, 0, 0, 0, 0x3cac
    cro_patch ((.Lloc_003dfc - text_start) << 4), 2, 0, 0, 0, 0x3cb4
    cro_patch ((.Lloc_003e00 - text_start) << 4), 2, 0, 0, 0, 0x3cbc
    cro_patch ((.Lloc_003e04 - text_start) << 4), 2, 0, 0, 0, 0x3cc4
    cro_patch ((.Lloc_003e08 - text_start) << 4), 2, 0, 0, 0, 0x3ccc
    cro_patch ((.Lloc_003e0c - text_start) << 4), 2, 0, 0, 0, 0x3cd4
    cro_patch ((.Lloc_003e10 - text_start) << 4), 2, 0, 0, 0, 0x3cdc
    cro_patch ((.Lloc_003e14 - text_start) << 4), 2, 0, 0, 0, 0x3ce4
    cro_patch ((.Lloc_003e18 - text_start) << 4), 2, 0, 0, 0, 0x3cec
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x796c
    cro_patch 0x000795c0, 2, 0, 0, 0, 0x7974
    cro_patch 0x00079600, 2, 0, 0, 0, 0x797c
    cro_patch 0x00079640, 2, 0, 0, 0, 0x7988
    cro_patch 0x00079680, 2, 0, 0, 0, 0x7998
    cro_patch 0x0000ec41, 2, 0, 0, 0, 0x418
    cro_patch 0x0000f641, 2, 0, 0, 0, 0x418
    cro_patch 0x0000ec81, 2, 0, 0, 0, 0x420
    cro_patch 0x0000f681, 2, 0, 0, 0, 0x420
    cro_patch 0x0000ed01, 2, 0, 0, 0, 0x428
    cro_patch 0x0000f701, 2, 0, 0, 0, 0x428
    cro_patch 0x0000ed81, 2, 0, 0, 0, 0x430
    cro_patch 0x0000f781, 2, 0, 0, 0, 0x430
    cro_patch 0x0000ed41, 2, 0, 0, 0, 0x434
    cro_patch 0x0000f741, 2, 0, 0, 0, 0x434
    cro_patch 0x0000d601, 2, 0, 0, 0, 0x438
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0x438
    cro_patch 0x0000e201, 2, 0, 0, 0, 0x438
    cro_patch 0x0000e801, 2, 0, 0, 0, 0x438
    cro_patch 0x0000fd41, 2, 0, 0, 0, 0x438
    cro_patch 0x00012a41, 2, 0, 0, 0, 0x438
    cro_patch 0x0000d681, 2, 0, 0, 0, 0x43c
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0x43c
    cro_patch 0x0000e281, 2, 0, 0, 0, 0x43c
    cro_patch 0x0000e881, 2, 0, 0, 0, 0x43c
    cro_patch 0x0000fdc1, 2, 0, 0, 0, 0x43c
    cro_patch 0x00012ac1, 2, 0, 0, 0, 0x43c
    cro_patch 0x0000d641, 2, 0, 0, 0, 0x440
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0x440
    cro_patch 0x0000e241, 2, 0, 0, 0, 0x440
    cro_patch 0x0000e841, 2, 0, 0, 0, 0x440
    cro_patch 0x0000f101, 2, 0, 0, 0, 0x440
    cro_patch 0x0000fd81, 2, 0, 0, 0, 0x440
    cro_patch 0x00012a81, 2, 0, 0, 0, 0x440
    cro_patch 0x0000d841, 2, 0, 0, 0, 0x444
    cro_patch 0x0000de41, 2, 0, 0, 0, 0x444
    cro_patch 0x0000e441, 2, 0, 0, 0, 0x444
    cro_patch 0x0000ea41, 2, 0, 0, 0, 0x444
    cro_patch 0x0000f301, 2, 0, 0, 0, 0x444
    cro_patch 0x0000ff81, 2, 0, 0, 0, 0x444
    cro_patch 0x00012c81, 2, 0, 0, 0, 0x444
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0x448
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0x448
    cro_patch 0x0000e2c1, 2, 0, 0, 0, 0x448
    cro_patch 0x0000e8c1, 2, 0, 0, 0, 0x448
    cro_patch 0x0000f181, 2, 0, 0, 0, 0x448
    cro_patch 0x0000fe01, 2, 0, 0, 0, 0x448
    cro_patch 0x00012b01, 2, 0, 0, 0, 0x448
    cro_patch 0x0000fa41, 2, 0, 0, 0, 0x44c
    cro_patch 0x0000d441, 2, 0, 0, 0, 0x450
    cro_patch 0x0000da41, 2, 0, 0, 0, 0x450
    cro_patch 0x0000e041, 2, 0, 0, 0, 0x450
    cro_patch 0x0000e641, 2, 0, 0, 0, 0x450
    cro_patch 0x0000ef01, 2, 0, 0, 0, 0x450
    cro_patch 0x0000fb81, 2, 0, 0, 0, 0x450
    cro_patch 0x00012881, 2, 0, 0, 0, 0x450
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0x454
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0x458
    cro_patch 0x0000c981, 2, 0, 0, 0, 0x45c
    cro_patch 0x0000c941, 2, 0, 0, 0, 0x494
    cro_patch 0x00010701, 2, 0, 0, 0, 0x4210
    cro_patch 0x00010bc1, 2, 0, 0, 0, 0x4210
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0x53c
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0x584
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0x658
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x7c0
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0x7cc
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0x814
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0x820
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0x894
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0x8dc
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0x8f0
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0xa64
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0xa68
    cro_patch 0x0000d181, 2, 0, 0, 0, 0xa6c
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0xa8c
    cro_patch 0x0000d241, 2, 0, 0, 0, 0xa9c
    cro_patch 0x0000d201, 2, 0, 0, 0, 0xb04
    cro_patch 0x0000d141, 2, 0, 0, 0, 0xb18
    cro_patch 0x0000d101, 2, 0, 0, 0, 0xc0c
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0xc44
    cro_patch 0x0000d741, 2, 0, 0, 0, 0xc78
    cro_patch 0x0000d541, 2, 0, 0, 0, 0xcf8
    cro_patch 0x0000d501, 2, 0, 0, 0, 0xd08
    cro_patch 0x0000dd41, 2, 0, 0, 0, 0xd0c
    cro_patch 0x0000db41, 2, 0, 0, 0, 0xd90
    cro_patch 0x0000db01, 2, 0, 0, 0, 0xda0
    cro_patch 0x0000e341, 2, 0, 0, 0, 0xda4
    cro_patch 0x0000e141, 2, 0, 0, 0, 0xe2c
    cro_patch 0x0000e101, 2, 0, 0, 0, 0xe3c
    cro_patch 0x0000eb81, 2, 0, 0, 0, 0xe40
    cro_patch 0x0000eb41, 2, 0, 0, 0, 0xe9c
    cro_patch 0x0000e941, 2, 0, 0, 0, 0x12dc
    cro_patch 0x0000e741, 2, 0, 0, 0, 0x1430
    cro_patch 0x0000e701, 2, 0, 0, 0, 0x1440
    cro_patch 0x0000f0c1, 2, 0, 0, 0, 0x1444
    cro_patch 0x0000f441, 2, 0, 0, 0, 0x147c
    cro_patch 0x0000f141, 2, 0, 0, 0, 0x14d8
    cro_patch 0x0000f401, 2, 0, 0, 0, 0x1804
    cro_patch 0x0000f041, 2, 0, 0, 0, 0x1854
    cro_patch 0x0000f4c1, 2, 0, 0, 0, 0x1888
    cro_patch 0x0000f501, 2, 0, 0, 0, 0x188c
    cro_patch 0x0000f481, 2, 0, 0, 0, 0x190c
    cro_patch 0x0000f541, 2, 0, 0, 0, 0x1940
    cro_patch 0x0000f581, 2, 0, 0, 0, 0x1944
    cro_patch 0x0000f201, 2, 0, 0, 0, 0x19f8
    cro_patch 0x0000f1c1, 2, 0, 0, 0, 0x1a3c
    cro_patch 0x0000f001, 2, 0, 0, 0, 0x1d04
    cro_patch 0x0000efc1, 2, 0, 0, 0, 0x1da4
    cro_patch 0x00010081, 2, 0, 0, 0, 0x1e3c
    cro_patch 0x0000fe81, 2, 0, 0, 0, 0x1f58
    cro_patch 0x0000fc81, 2, 0, 0, 0, 0x1fb8
    cro_patch 0x0000fc41, 2, 0, 0, 0, 0x1ff8
    cro_patch 0x000102c1, 2, 0, 0, 0, 0x2034
    cro_patch 0x00010281, 2, 0, 0, 0, 0x2038
    cro_patch 0x000103c1, 2, 0, 0, 0, 0x203c
    cro_patch 0x00010381, 2, 0, 0, 0, 0x2040
    cro_patch 0x000104c1, 2, 0, 0, 0, 0x2044
    cro_patch 0x00010481, 2, 0, 0, 0, 0x2048
    cro_patch 0x000107c1, 2, 0, 0, 0, 0x34dc
    cro_patch 0x00010c81, 2, 0, 0, 0, 0x34dc
    cro_patch 0x000105c1, 2, 0, 0, 0, 0x2080
    cro_patch 0x00010581, 2, 0, 0, 0, 0x3148
    cro_patch 0x00010d41, 2, 0, 0, 0, 0x2090
    cro_patch 0x00010d81, 2, 0, 0, 0, 0x20d0
    cro_patch 0x00010dc1, 2, 0, 0, 0, 0x20fc
    cro_patch 0x00010ec1, 2, 0, 0, 0, 0x3374
    cro_patch 0x00010f01, 2, 0, 0, 0, 0x24e4
    cro_patch 0x00010e81, 2, 0, 0, 0, 0x24fc
    cro_patch 0x00010f81, 2, 0, 0, 0, 0x276c
    cro_patch 0x00010f41, 2, 0, 0, 0, 0x314c
    cro_patch 0x00010cc1, 2, 0, 0, 0, 0x277c
    cro_patch 0x00010a81, 2, 0, 0, 0, 0x2890
    cro_patch 0x00010a41, 2, 0, 0, 0, 0x28d4
    cro_patch 0x00011601, 2, 0, 0, 0, 0x2c60
    cro_patch 0x000115c1, 2, 0, 0, 0, 0x2c84
    cro_patch 0x00011801, 2, 0, 0, 0, 0x2ca4
    cro_patch 0x000118c1, 2, 0, 0, 0, 0x2cac
    cro_patch 0x00011941, 2, 0, 0, 0, 0x2cb4
    cro_patch 0x00011841, 2, 0, 0, 0, 0x2cbc
    cro_patch 0x00011901, 2, 0, 0, 0, 0x2cc4
    cro_patch 0x00011881, 2, 0, 0, 0, 0x2ce8
    cro_patch 0x00011701, 2, 0, 0, 0, 0x2cf0
    cro_patch 0x00011ac1, 2, 0, 0, 0, 0x2d28
    cro_patch 0x000116c1, 2, 0, 0, 0, 0x2d30
    cro_patch 0x00011b81, 2, 0, 0, 0, 0x2d7c
    cro_patch 0x00011b41, 2, 0, 0, 0, 0x2d80
    cro_patch 0x00011c81, 2, 0, 0, 0, 0x2e68
    cro_patch 0x00011c41, 2, 0, 0, 0, 0x2ec8
    cro_patch 0x00011d81, 2, 0, 0, 0, 0x3e08
    cro_patch 0x00011d41, 2, 0, 0, 0, 0x3e18
    cro_patch 0x00011e41, 2, 0, 0, 0, 0x3ee0
    cro_patch 0x00011ec1, 2, 0, 0, 0, 0x3f3c
    cro_patch 0x00011e81, 2, 0, 0, 0, 0x3f40
    cro_patch 0x00011f81, 2, 0, 0, 0, 0x3f44
    cro_patch 0x00012381, 2, 0, 0, 0, 0x2f20
    cro_patch 0x00012581, 2, 0, 0, 0, 0x3f4c
    cro_patch 0x00012501, 2, 0, 0, 0, 0x2db0
    cro_patch 0x00012341, 2, 0, 0, 0, 0x3f74
    cro_patch 0x00012301, 2, 0, 0, 0, 0x3fac
    cro_patch 0x00012541, 2, 0, 0, 0, 0x2d84
    cro_patch 0x00012081, 2, 0, 0, 0, 0x40dc
    cro_patch 0x00012041, 2, 0, 0, 0, 0x416c
    cro_patch 0x00012741, 2, 0, 0, 0, 0x4208
    cro_patch 0x00012701, 2, 0, 0, 0, 0x420c
    cro_patch 0x00012b81, 2, 0, 0, 0, 0x4218
    cro_patch 0x00012981, 2, 0, 0, 0, 0x421c
    cro_patch 0x00012941, 2, 0, 0, 0, 0x422c
    cro_patch 0x00010881, 2, 0, 0, 0, 0x4230
    cro_patch 0x000108c1, 2, 0, 0, 0, 0x4234
    cro_patch 0x00010901, 2, 0, 0, 0, 0x4238
    cro_patch 0x00010941, 2, 0, 0, 0, 0x423c
    cro_patch 0x00010e01, 2, 0, 0, 0, 0x423c
    cro_patch 0x00010981, 2, 0, 0, 0, 0x4240
    cro_patch 0x00010e41, 2, 0, 0, 0, 0x4240
    cro_patch 0x00010841, 2, 0, 0, 0, 0x4244
    cro_patch 0x00010d01, 2, 0, 0, 0, 0x4244
    cro_patch 0x00010801, 2, 0, 0, 0, 0x424c
    cro_patch 0x00010781, 2, 0, 0, 0, 0x4254
    cro_patch 0x00010c41, 2, 0, 0, 0, 0x4254
    cro_patch 0x00010741, 2, 0, 0, 0, 0x4258
    cro_patch 0x00010c01, 2, 0, 0, 0, 0x4258
    cro_patch 0x00012441, 2, 0, 0, 0, 0x425c
    cro_patch 0x00012481, 2, 0, 0, 0, 0x4260
    cro_patch 0x000124c1, 2, 0, 0, 0, 0x4264
    cro_patch 0x00012601, 2, 0, 0, 0, 0x4268
    cro_patch 0x000123c1, 2, 0, 0, 0, 0x4270
    cro_patch 0x00012401, 2, 0, 0, 0, 0x4278
    cro_patch 0x000125c1, 2, 0, 0, 0, 0x427c
    cro_patch 0x00012641, 2, 0, 0, 0, 0x4280
    cro_patch 0x00011a01, 2, 0, 0, 0, 0x4284
    cro_patch 0x00011b01, 2, 0, 0, 0, 0x428c
    cro_patch 0x00011a41, 2, 0, 0, 0, 0x4294
    cro_patch 0x00011741, 2, 0, 0, 0, 0x429c
    cro_patch 0x00011a81, 2, 0, 0, 0, 0x42a4
    cro_patch 0x00011981, 2, 0, 0, 0, 0x42ac
    cro_patch 0x00011781, 2, 0, 0, 0, 0x42b4
    cro_patch 0x000117c1, 2, 0, 0, 0, 0x42bc
    cro_patch 0x00011501, 2, 0, 0, 0, 0x42c4
    cro_patch 0x0000f2c1, 2, 0, 0, 0, 0x42c8
    cro_patch 0x0000d281, 2, 0, 0, 0, 0x42fc
    cro_patch 0x000119c1, 2, 0, 0, 0, 0x4304
    cro_patch 0x0000edc1, 2, 0, 0, 0, 0x430c
    cro_patch 0x0000ecc1, 2, 0, 0, 0, 0x4368
    cro_patch 0x0000f7c1, 2, 0, 0, 0, 0x43b8
    cro_patch 0x0000f6c1, 2, 0, 0, 0, 0x4414
    cro_patch 0x000101c1, 2, 0, 0, 0, 0x4464
    cro_patch 0x00010181, 2, 0, 0, 0, 0x451c
    cro_patch 0x00010141, 2, 0, 0, 0, 0x455c
    cro_patch 0x0000f8c1, 2, 0, 0, 0, 0x4598
    cro_patch 0x0000f901, 2, 0, 0, 0, 0x459c
    cro_patch 0x0000f881, 2, 0, 0, 0, 0x461c
    cro_patch 0x0000f941, 2, 0, 0, 0, 0x4654
    cro_patch 0x0000fa01, 2, 0, 0, 0, 0x4658
    cro_patch 0x00011081, 2, 0, 0, 0, 0x470c
    cro_patch 0x00011041, 2, 0, 0, 0, 0x474c
    cro_patch 0x00011181, 2, 0, 0, 0, 0x478c
    cro_patch 0x00011141, 2, 0, 0, 0, 0x47cc
    cro_patch 0x00011281, 2, 0, 0, 0, 0x480c
    cro_patch 0x00011241, 2, 0, 0, 0, 0x484c
    cro_patch 0x0000cfc1, 2, 0, 0, 0, 0x4994
    cro_patch 0x0000d001, 2, 0, 0, 0, 0x4a68
    cro_patch 0x0000cf81, 2, 0, 0, 0, 0x8e8
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0x4a74
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x4a7c
    cro_patch 0x00011381, 2, 0, 0, 0, 0x488c
    cro_patch 0x000113c1, 2, 0, 0, 0, 0x48a8
    cro_patch 0x00011341, 2, 0, 0, 0, 0x24f4
    cro_patch 0x000114c1, 2, 0, 0, 0, 0x48b8
    cro_patch 0x00011481, 2, 0, 0, 0, 0x48c8
    cro_patch 0x00001c81, 2, 1, 0, 0, 0x138
    cro_patch 0x00001e81, 2, 1, 0, 0, 0x138
    cro_patch 0x00001f81, 2, 1, 0, 0, 0x140
    cro_patch 0x00002181, 2, 1, 0, 0, 0x130
    cro_patch 0x00001f01, 2, 1, 0, 0, 0x148
    cro_patch 0x0000c901, 2, 1, 0, 0, 0x150
    cro_patch 0x0000cb41, 2, 1, 0, 0, 0x158
    cro_patch 0x0000cec1, 2, 1, 0, 0, 0x158
    cro_patch 0x00002801, 2, 1, 0, 0, 0x178
    cro_patch 0x0000d081, 2, 1, 0, 0, 0x180
    cro_patch 0x0000d381, 2, 1, 0, 0, 0x18c
    cro_patch 0x0000d981, 2, 1, 0, 0, 0x198
    cro_patch 0x0000df81, 2, 1, 0, 0, 0x1a4
    cro_patch 0x0000e581, 2, 1, 0, 0, 0x1b0
    cro_patch 0x0000ec01, 2, 1, 0, 0, 0x1b0
    cro_patch 0x0000ee41, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000f601, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000f841, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000f9c1, 2, 1, 0, 0, 0x1d0
    cro_patch 0x0000fac1, 2, 1, 0, 0, 0x200
    cro_patch 0x00010101, 2, 1, 0, 0, 0x200
    cro_patch 0x00002701, 2, 1, 0, 0, 0x220
    cro_patch 0x00010241, 2, 1, 0, 0, 0x220
    cro_patch 0x00002781, 2, 1, 0, 0, 0x22c
    cro_patch 0x00010341, 2, 1, 0, 0, 0x22c
    cro_patch 0x00002681, 2, 1, 0, 0, 0x238
    cro_patch 0x00010441, 2, 1, 0, 0, 0x238
    cro_patch 0x00002601, 2, 1, 0, 0, 0x244
    cro_patch 0x00010541, 2, 1, 0, 0, 0x244
    cro_patch 0x00010a01, 2, 1, 0, 0, 0x250
    cro_patch 0x00011001, 2, 1, 0, 0, 0x250
    cro_patch 0x00011101, 2, 1, 0, 0, 0x250
    cro_patch 0x00011201, 2, 1, 0, 0, 0x250
    cro_patch 0x00011301, 2, 1, 0, 0, 0x250
    cro_patch 0x00011441, 2, 1, 0, 0, 0x250
    cro_patch 0x00011581, 2, 1, 0, 0, 0x290
    cro_patch 0x00011681, 2, 1, 0, 0, 0x29c
    cro_patch 0x00011c01, 2, 1, 0, 0, 0x2a8
    cro_patch 0x00011d01, 2, 1, 0, 0, 0x2b0
    cro_patch 0x00011e01, 2, 1, 0, 0, 0x2b8
    cro_patch 0x00011f41, 2, 1, 0, 0, 0x2c4
    cro_patch 0x00012001, 2, 1, 0, 0, 0x2d0
    cro_patch 0x000126c1, 2, 1, 0, 0, 0x2dc
    cro_patch 0x00001701, 2, 1, 0, 0, 0x2e4
    cro_patch 0x00001681, 2, 1, 0, 0, 0x2ec
    cro_patch 0x000127c1, 2, 1, 0, 0, 0x2f4
    cro_patch 0x00002281, 2, 1, 0, 0, 0x300
    cro_patch 0x00002341, 2, 1, 0, 0, 0x300
    cro_patch 0x00002401, 2, 1, 0, 0, 0x300
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x308
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x310
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x318
    cro_patch 0x00002881, 2, 1, 0, 0, 0x320
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x354
    cro_patch 0x00001441, 2, 1, 0, 0, 0x36f
    cro_patch 0x00001341, 2, 1, 0, 0, 0x328
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x392
    cro_patch 0x00001541, 2, 1, 0, 0, 0x3b0
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x3ca
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x432
    cro_patch 0x00001841, 2, 1, 0, 0, 0x49b
    cro_patch 0x00001901, 2, 1, 0, 0, 0x4df
    cro_patch 0x000019c1, 2, 1, 0, 0, 0x52f
    cro_patch 0x00001a81, 2, 1, 0, 0, 0x57f
    cro_patch 0x00001b41, 2, 1, 0, 0, 0x5d1
    cro_patch 0x00001d41, 2, 1, 0, 0, 0x625
    cro_patch 0x00002041, 2, 1, 0, 0, 0x67d
    cro_patch 0x00002241, 2, 1, 0, 0, 0x6d6
    cro_patch 0x00002301, 2, 1, 0, 0, 0x732
    cro_patch 0x000023c1, 2, 1, 0, 0, 0x792
    cro_patch 0x00002481, 2, 1, 0, 0, 0x7f3
    cro_patch 0x00002541, 2, 1, 0, 0, 0x842
    cro_patch 0x00002941, 2, 1, 0, 0, 0x891
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x8dc
    cro_patch 0x00002ac1, 2, 1, 0, 0, 0x92a
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x979
    cro_patch 0x00002bc1, 2, 1, 0, 0, 0x9cb
    cro_patch 0x00002c81, 2, 1, 0, 0, 0xa1e
    cro_patch 0x00002d41, 2, 1, 0, 0, 0xa72
    cro_patch 0x00002e01, 2, 1, 0, 0, 0xaca
    cro_patch 0x00002e81, 2, 1, 0, 0, 0xb23
    cro_patch 0x00002f01, 2, 1, 0, 0, 0xb51
    cro_patch 0x00002f81, 2, 1, 0, 0, 0xb74
    cro_patch 0x00003041, 2, 1, 0, 0, 0xb95
    cro_patch 0x000030c1, 2, 1, 0, 0, 0xbc1
    cro_patch 0x00003141, 2, 1, 0, 0, 0xbef
    cro_patch 0x000031c1, 2, 1, 0, 0, 0xc1e
    cro_patch 0x00003241, 2, 1, 0, 0, 0xc4d
    cro_patch ((.Lloc_000610 - text_start) << 4), 2, 1, 0, 0, 0xc94
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0xc94
    cro_patch ((.Lloc_000dc0 - text_start) << 4), 2, 1, 0, 0, 0xc94
    cro_patch ((.Lloc_000df4 - text_start) << 4), 2, 1, 0, 0, 0xc94
    cro_patch ((.Lloc_000be0 - text_start) << 4), 2, 1, 0, 0, 0xcb8
    cro_patch ((.Lloc_000d88 - text_start) << 4), 2, 1, 0, 0, 0xd0c
    cro_patch ((.Lloc_000e74 - text_start) << 4), 2, 1, 0, 0, 0xd3c
    cro_patch ((.Lloc_000f0c - text_start) << 4), 2, 1, 0, 0, 0xd9c
    cro_patch ((.Lloc_000fa8 - text_start) << 4), 2, 1, 0, 0, 0xdfc
    cro_patch ((.Lloc_0015a4 - text_start) << 4), 2, 1, 0, 0, 0xe5c
    cro_patch ((.Lloc_001e78 - text_start) << 4), 2, 1, 0, 0, 0xee8
    cro_patch ((.Lloc_001f20 - text_start) << 4), 2, 1, 0, 0, 0xee8
    cro_patch ((.Lloc_001fb8 - text_start) << 4), 2, 1, 0, 0, 0xee8
    cro_patch ((.Lloc_002134 - text_start) << 4), 2, 1, 0, 0, 0xfb0
    cro_patch ((.Lloc_002174 - text_start) << 4), 2, 1, 0, 0, 0xfb0
    cro_patch ((.Lloc_0021b0 - text_start) << 4), 2, 1, 0, 0, 0xfb0
    cro_patch ((.Lloc_0046d8 - text_start) << 4), 2, 1, 0, 0, 0xfb0
    cro_patch ((.Lloc_004714 - text_start) << 4), 2, 1, 0, 0, 0xfb0
    cro_patch ((.Lloc_002a04 - text_start) << 4), 2, 1, 0, 0, 0x1028
    cro_patch ((.Lloc_002a08 - text_start) << 4), 2, 1, 0, 0, 0x1038
    cro_patch ((.Lloc_002a00 - text_start) << 4), 2, 1, 0, 0, 0x1048
    cro_patch ((.Lloc_0021fc - text_start) << 4), 2, 1, 0, 0, 0x1058
    cro_patch ((.Lloc_002a0c - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_002a50 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_002a90 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_0048c8 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_004908 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_004948 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_004988 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_0049c8 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_004a08 - text_start) << 4), 2, 1, 0, 0, 0x10a4
    cro_patch ((.Lloc_002ddc - text_start) << 4), 2, 1, 0, 0, 0x115c
    cro_patch ((.Lloc_002e00 - text_start) << 4), 2, 1, 0, 0, 0x115c
    cro_patch ((.Lloc_002e20 - text_start) << 4), 2, 1, 0, 0, 0x115c
    cro_patch ((.Lloc_002ef8 - text_start) << 4), 2, 1, 0, 0, 0x116c
    cro_patch ((.Lloc_002fe0 - text_start) << 4), 2, 1, 0, 0, 0x11c4
    cro_patch ((.Lloc_003044 - text_start) << 4), 2, 1, 0, 0, 0x11c4
    cro_patch ((.Lloc_00309c - text_start) << 4), 2, 1, 0, 0, 0x11c4
    cro_patch ((.Lloc_003f84 - text_start) << 4), 2, 1, 0, 0, 0x11d4
    cro_patch ((.Lloc_00405c - text_start) << 4), 2, 1, 0, 0, 0x11d4
    cro_patch ((.Lloc_0040b8 - text_start) << 4), 2, 1, 0, 0, 0x11e4
    cro_patch ((.Lloc_002edc - text_start) << 4), 2, 1, 0, 0, 0x11f8
    cro_patch ((.Lloc_004258 - text_start) << 4), 2, 1, 0, 0, 0x1204
    cro_patch ((.Lloc_0042e8 - text_start) << 4), 2, 1, 0, 0, 0x1204
    cro_patch ((.Lloc_00436c - text_start) << 4), 2, 1, 0, 0, 0x1204
    cro_patch ((.Lloc_004384 - text_start) << 4), 2, 1, 0, 0, 0x1270
    cro_patch ((.Lloc_002fe4 - text_start) << 4), 2, 1, 0, 0, 0x1280
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x79f0
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x7a34
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x12d8
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x12d8

@ File offset 0xf994.
data:
internal_patches_end:
data_start:
    .fill 0x84, 1, 0x00

@ File offset 0xfa18.
data_end:
    .fill 0x5e8, 1, 0xcc

cro_end:
