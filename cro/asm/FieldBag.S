#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x9ccc09c4, 0x9e8dd9e8, 0x91f11452, 0x96252677
    .word 0x3f86face, 0xabf97d9b, 0x1558c1ff, 0x7214de4d
    .word 0x2d13eefc, 0xc91bf9ff, 0x64853009, 0xed466d56
    .word 0xeca2ec19, 0xbee1dfc6, 0x220a7119, 0xa8c7aec1
    .word 0xbadb674a, 0x9b367cdd, 0x05b6d38e, 0x73635411
    .word 0x4a931039, 0xe1714d7c, 0x4d65fc21, 0x76aed092
    .word 0x504c406b, 0x88c0514a, 0x524fa7bc, 0xa8bbd0fd
    .word 0x426ae088, 0xfe47e545, 0x0d908e46, 0xdb27c6d2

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
    .word 0x005060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x005e24, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0079b8, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0079b8, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310f80 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN5print7WordSet23RegisterFieldPocketNameEjt (VA 0x003c1d9c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN5print11ItemMessageC1EPN4gfl24heap11CtrHeapBaseEPv (VA 0x003be618 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl22ui10TouchPanel13IsTouchRepeatEv (VA 0x00497f80 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZNK3app4util7G2DUtil15IsPaneTouchHoldEjPN2nw3lyt4PaneE (VA 0x0048ef28 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN5print11ItemMessage14GetInfoMessageEjPN4gfl23str6StrBufE (VA 0x003be5b8 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE (VA 0x00311100 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN4item21ITEM_GetWazaMashineNoEt (VA 0x0036d328 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN4item21ITEM_CheckWazaMachineEt (VA 0x0036d274 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3pml8wazadata8GetPowerE6WazaNo (VA 0x0031e694 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3pml8wazadata8GetMaxPPE6WazaNoh (VA 0x0031e5bc ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE (VA 0x0040cd0c ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import Bag anonymous export (segment 0+0x13918)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import Bag anonymous export (segment 0+0x11758)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ File offset 0x4c0.
.type sub_0004c0, %function
sub_0004c0:
#ifdef CRO_USE_CPP
    cpp_body field_bag_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
#ifdef CRO_USE_CPP
    cpp_body field_bag_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
#ifdef CRO_USE_CPP
    cpp_body field_bag_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4d8.
.type sub_0004d8, %function
sub_0004d8:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4dc.
.type sub_0004dc, %function
sub_0004dc:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4e0.
.type sub_0004e0, %function
sub_0004e0:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4e4.
.type sub_0004e4, %function
sub_0004e4:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4e8.
.type sub_0004e8, %function
sub_0004e8:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4ec.
.type sub_0004ec, %function
sub_0004ec:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4f0.
.type sub_0004f0, %function
sub_0004f0:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x4f4.
.type sub_0004f4, %function
sub_0004f4:
#ifdef CRO_USE_CPP
    cpp_body field_bag_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4fc.
.type sub_0004fc, %function
sub_0004fc:
    push {r4, lr}
    bl import_veneer_000180
    mov r1, #0
    bl import_veneer_000188
    pop {r4, lr}
    mov r1, #54
    b import_veneer_000190

@ File offset 0x518.
.type sub_000518, %function
sub_000518:
    push {r4, lr}
    sub sp, sp, #24
    mov r4, r1
    bl import_veneer_000180
    mov r3, #7
    mov r1, #0
    add ip, sp, #12
    str r3, [sp, #4]
    mov r2, #1
    str r1, [sp, #8]
    str r4, [sp]
    stm ip, {r1, r2}
    mov r3, #19
    mov r2, #24
    bl import_veneer_000198
    add sp, sp, #24
    pop {r4, pc}

@ File offset 0x55c.
.type sub_00055c, %function
sub_00055c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x560.
.type sub_000560, %function
sub_000560:
    push {r4, lr}
    bl import_veneer_000180
    mov r3, #0
    pop {r4, lr}
    mov r2, #26
    mov r1, r3
    b import_veneer_0001a0

@ File offset 0x57c.
.type sub_00057c, %function
sub_00057c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    bl import_veneer_000180
    ldr r7, .Lloc_0005d4
    mov r6, r0
    mov r4, #0

@ File offset 0x594.
.Lloc_000594:
    mov r3, #0
    ldr r2, [r7, r4, lsl #2]
    mov r1, r3
    mov r0, r6
    bl import_veneer_0001a8
    add r4, r4, #1
    cmp r4, #7
    blt .Lloc_000594
    mov r0, #1
    str r0, [sp]
    mov r3, r0
    ldr r2, [r7, r5, lsl #2]
    mov r1, #0
    mov r0, r6
    bl import_veneer_0001b0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x5d4.
.Lloc_0005d4:
    .fill 0x4, 1, 0x00

@ File offset 0x5d8.
.type sub_0005d8, %function
sub_0005d8:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000180
    mov r3, r4
    pop {r4, lr}
    mov r2, #54
    mov r1, #0
    b import_veneer_0001a0

@ File offset 0x5f8.
.type sub_0005f8, %function
sub_0005f8:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_000180
    mov r5, r0
    bl import_veneer_0001b8
    uxth r2, r4
    mov r1, #0
    bl import_veneer_0001c0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r3, #4
    mov r2, #12
    mov r1, #0
    b import_veneer_0001c8

@ File offset 0x630.
.type sub_000630, %function
sub_000630:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000180
    mov r3, r4
    pop {r4, lr}
    mov r2, #29
    mov r1, #0
    b import_veneer_0001a0

@ File offset 0x650.
.type sub_000650, %function
sub_000650:
    push {r4, lr}
    bl import_veneer_000180
    pop {r4, lr}
    mov r3, #148
    mov r2, #12
    mov r1, #0
    b import_veneer_0001d0

@ File offset 0x66c.
.type sub_00066c, %function
sub_00066c:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #152]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq .Lloc_0006ac
    mov r0, r4
    bl import_veneer_000180
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl import_veneer_0001d8

@ File offset 0x6ac.
.Lloc_0006ac:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x6b4.
.type sub_0006b4, %function
sub_0006b4:
    mov r1, #0
    push {r4, lr}
    strb r1, [r0, #152]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r0, #0
    moveq r0, #1
    pop {r4, pc}

@ File offset 0x6dc.
.type sub_0006dc, %function
sub_0006dc:
    push {r4, r5, r6, lr}
    sub sp, sp, #72
    ldr r6, .Lloc_0008d0
    mov r5, r2
    add r2, sp, #88
    add lr, r6, #44
    vldmia r2, {s0-s1}
    mov r2, #0
    mov ip, #8
    vldmia lr, {s2-s3}
    add lr, sp, #60
    mov r4, r0
    vstmia lr, {s2-s3}
    str r1, [sp, #56]
    vldr s5, [r6, #68]
    add r6, r6, #52
    vldmia r6, {s2-s4}
    add r6, sp, #36
    vstr s5, [sp, #52]
    vstmia r6, {s2-s4}
    add r6, sp, #28
    str r1, [sp, #48]
    vstr s1, [r0, #88]
    vstr s0, [sp, #20]
    str r2, [sp, #24]
    stm r6, {r2, ip}
    add r6, sp, #4
    mov r1, #1
    add r2, sp, #36
    stm r6, {r1, r2}
    add ip, sp, #56
    add r2, sp, #12
    str ip, [sp]
    stm r2, {r1, r3}
    mov r3, #1
    ldr r1, [r0, #128]
    mov r2, #0
    bl import_veneer_0001e0
    ldr r0, [r4, #128]
    ldr r1, [r0, #4]
    mov r0, #8
    bl import_veneer_0001e8
    movs r3, r0
    beq .Lloc_0007a0
    ldr r0, [r4, #128]
    mov r2, r5
    ldr r1, [r0, #8]
    mov r0, r3
    bl import_veneer_0001f0

@ File offset 0x7a0.
.Lloc_0007a0:
    str r0, [r4, #144]
    mov r0, r4
    bl import_veneer_000180
    mov r5, r0
    mov r1, #0
    bl import_veneer_000188
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r3, #12
    mov r2, #16
    str r0, [sp]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    mov r3, #17
    mov r2, #22
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    mov r1, #29
    mov r0, r4
    bl import_veneer_000200
    mov r1, r0
    mov r3, sp
    mov r2, #9
    mov r0, r4
    bl import_veneer_000208
    mov r1, r0
    mov r2, #21
    mov r0, r5
    bl import_veneer_000210
    mov r1, #26
    mov r0, r4
    bl import_veneer_000200
    mov r1, r0
    mov r3, sp
    mov r2, #9
    mov r0, r4
    bl import_veneer_000208
    mov r1, r0
    mov r2, #22
    mov r0, r5
    bl import_veneer_000210
    mov r3, #6
    mov r2, #32
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    mov r3, #7
    mov r2, #34
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    mov r3, #8
    mov r2, #38
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    mov r3, #9
    mov r2, #40
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    mov r3, #10
    mov r2, #42
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    mov r0, sp
    nop {0}
    bl import_veneer_000218
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x8d0.
.Lloc_0008d0:
    .fill 0x4, 1, 0x00

@ File offset 0x8d4.
.type sub_0008d4, %function
sub_0008d4:
#ifdef CRO_USE_CPP
    cpp_body field_bag_forward_at_0008d4, 0x4
#else
    b import_veneer_000220
#endif

@ File offset 0x8d8.
.type sub_0008d8, %function
sub_0008d8:
    push {r4, r5, r6, lr}
    mov r5, r2
    mov r6, r3
    vpush {d8}
    mov r4, r1
    ldr r2, [r1, #20]
    vldr s16, [sp, #24]
    mov r3, r2
    bl import_veneer_000228
    ldr ip, .Lloc_00092c
    add lr, r0, #128
    mov r2, #0
    str ip, [r0]
    stm lr, {r4, r5, r6}
    mvn r3, #0
    vstr s16, [r0, #140]
    mov r1, #1
    strd r2, [r0, #144]
    strb r1, [r0, #152]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x92c.
.Lloc_00092c:
    .fill 0x4, 1, 0x00

@ File offset 0x930.
.type sub_000930, %function
sub_000930:
    ldr r1, .Lloc_000980
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_000960
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #144]

@ File offset 0x960.
.Lloc_000960:
    mov r0, r4
    bl import_veneer_000230
    mov r0, r4
    nop {0}
    bl import_veneer_000238
    pop {r4, lr}
    nop {0}
    b import_veneer_000240

@ File offset 0x980.
.Lloc_000980:
    .fill 0x4, 1, 0x00

@ File offset 0x984.
.type sub_000984, %function
sub_000984:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0009c8
    str r0, [r4]
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0009b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #144]

@ File offset 0x9b4.
.Lloc_0009b4:
    mov r0, r4
    bl import_veneer_000230
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000238

@ File offset 0x9c8.
.Lloc_0009c8:
    .fill 0x4, 1, 0x00

@ File offset 0x9cc.
.type sub_0009cc, %function
sub_0009cc:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    str r1, [r0, #140]

@ File offset 0x9dc.
.Lloc_0009dc:
    ldr r0, [r5, #140]
    and r1, r4, #255
    bl import_veneer_000248
    add r1, r5, r4, lsl #1
    add r4, r4, #1
    cmp r4, #6
    strh r0, [r1, #144]
    bcc .Lloc_0009dc
    pop {r4, r5, r6, pc}

@ File offset 0xa00.
.type sub_000a00, %function
sub_000a00:
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    mov r3, r1
    mov r2, r0
    strb r0, [r4, #156]
    mov r1, #48
    mov r0, r3
    bl import_veneer_000250
    cmp r0, #0
    mov r0, #1
    strbne r0, [r4, #156]
    movne r0, #0
    pop {r4, pc}

@ File offset 0xa38.
.type sub_000a38, %function
sub_000a38:
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    strb r0, [r4, #156]
    mov r0, r1
    bl import_veneer_000258
    cmp r0, #0
    mov r0, #1
    strbne r0, [r4, #156]
    movne r0, #0
    pop {r4, pc}

@ File offset 0xa64.
.type sub_000a64, %function
sub_000a64:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #44
    mov r1, #0
    ldr r0, [r0, #136]
    bl import_veneer_000188
    str r0, [sp, #12]
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r1, #1
    str r0, [sp, #32]
    ldr r0, [r4, #136]
    bl import_veneer_000260
    str r0, [sp, #8]
    ldr r0, [sp, #12]
    mov r1, #97
    bl import_veneer_000200
    ldr sl, .Lloc_000b98
    mov r5, #0
    mov r9, r5
    mov r8, #1
    add fp, sl, #24
    str r0, [sp, #16]

@ File offset 0xac8.
.Lloc_000ac8:
    add r6, r4, r5, lsl #1
    str r8, [sp, #4]
    str r9, [sp]
    ldrh r2, [r6, #144]
    ldr r0, [r4, #136]
    mov r3, #3
    mov r1, #0
    bl import_veneer_000268
    ldr r0, [r4, #136]
    ldr r1, [sp, #8]
    mov r2, #14
    bl import_veneer_000270
    ldr r2, [sl, r5, lsl #2]
    add r3, sp, #32
    ldrd r0, [sp, #12]
    bl import_veneer_000208
    mov r1, r0
    ldr r0, [r4, #136]
    ldr r2, [sp, #8]
    bl import_veneer_000278
    ldr r0, [r4, #140]
    and r1, r5, #255
    bl import_veneer_000248
    str r8, [sp, #4]
    str r9, [sp]
    ldrh r1, [r6, #144]
    mov r7, r0
    ldr r0, [r4, #136]
    sub r2, r7, r1
    mov r3, #3
    mov r1, #0
    bl import_veneer_000268
    ldr r0, [r4, #136]
    ldr r1, [sp, #8]
    mov r2, #13
    bl import_veneer_000270
    ldr r2, [fp, r5, lsl #2]
    add r3, sp, #32
    ldrd r0, [sp, #12]
    bl import_veneer_000208
    mov r1, r0
    ldr r0, [r4, #136]
    ldr r2, [sp, #8]
    bl import_veneer_000278
    add r5, r5, #1
    cmp r5, #6
    strh r7, [r6, #144]
    bcc .Lloc_000ac8
    add r0, sp, #32
    bl import_veneer_000218
    add sp, sp, #44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xb98.
.Lloc_000b98:
    .fill 0x4, 1, 0x00

@ File offset 0xb9c.
.type sub_000b9c, %function
sub_000b9c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0xba0.
.type sub_000ba0, %function
sub_000ba0:
#ifdef CRO_USE_CPP
    cpp_body field_bag_is_byte_9d_clear, 0x14
#else
    ldrb r0, [r0, #157]
    cmp r0, #0
    movne r0, #0
    moveq r0, #1
    bx lr
#endif

@ File offset 0xbb4.
.type sub_000bb4, %function
sub_000bb4:
    push {r3, r4, r5, lr}
    mov r4, r0
    bl sub_000a64
    mov r5, #1
    str r5, [sp]
    ldr r0, [r4, #136]
    mov r3, r5
    mov r2, #52
    mov r1, #0
    bl import_veneer_0001b0
    strb r5, [r4, #157]
    ldr r1, [r4, #160]
    mov r0, r4
    ldrb r2, [r1]
    mov r1, #1
    cmp r2, #0
    movne r1, #0
    bl import_veneer_000280
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000288
    ldr r0, [r4, #136]
    add sp, sp, #4
    mov r3, #1
    pop {r4, r5, lr}
    mov r2, #97
    mov r1, #0
    b import_veneer_0001a0

@ File offset 0xc24.
.type sub_000c24, %function
sub_000c24:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r5, r0
    bl import_veneer_000220
    ldrb r0, [r5, #157]
    mov r8, #0
    mov r9, #1
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_000c80

@ File offset 0xc4c.
.Lloc_000c4c:
    .fill 0x4, 1, 0x00

@ File offset 0xc50.
.Lloc_000c50:
    .fill 0x4, 1, 0x00

@ File offset 0xc54.
.Lloc_000c54:
    .fill 0x4, 1, 0x00

@ File offset 0xc58.
.Lloc_000c58:
    .fill 0x4, 1, 0x00

@ File offset 0xc5c.
.Lloc_000c5c:
    .fill 0x4, 1, 0x00

@ File offset 0xc60.
.Lloc_000c60:
    .fill 0x4, 1, 0x00

@ File offset 0xc64.
.type sub_000c64, %function
sub_000c64:
    ldr r0, [r5, #136]
    mov r2, #52
    mov r1, #0
    bl import_veneer_000290
    cmp r0, #0
    movne r0, #2
    bne .Lloc_000de8

@ File offset 0xc80.
.type sub_000c80, %function
sub_000c80:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc88.
.type sub_000c88, %function
sub_000c88:
    ldrb r0, [r5, #156]
    cmp r0, #0
    beq sub_000c80
    str r9, [sp]
    ldr r0, [r5, #136]
    mov r3, #1
    mov r2, #54
    mov r1, #0
    bl import_veneer_0001b0
    mov r3, #0
    ldr r0, .Lliteral_000e4c
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000298
    mov r0, #3
    nop {0}
    b .Lloc_000de4

@ File offset 0xccc.
.type sub_000ccc, %function
sub_000ccc:
    ldr r0, [r5, #136]
    mov r2, #54
    mov r1, #0
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq sub_000c80
    ldr r0, [r5, #136]
    mov r1, #0
    bl import_veneer_000188
    mov fp, r0
    ldr r0, [r5, #136]
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r1, #1
    str r0, [sp, #8]
    ldr r0, [r5, #136]
    bl import_veneer_000260
    mov r7, r0
    mov r1, #97
    mov r0, fp
    bl import_veneer_000200
    ldr sl, .Lloc_000e50
    mov r6, r0
    mov r4, #0

@ File offset 0xd34.
.Lloc_000d34:
    strd r8, [sp]
    add r0, r5, r4, lsl #1
    mov r3, #3
    ldrh r2, [r0, #144]
    ldr r0, [r5, #136]
    mov r1, #0
    bl import_veneer_000268
    ldr r0, [r5, #136]
    mov r2, #14
    mov r1, r7
    bl import_veneer_000270
    ldr r2, [sl, r4, lsl #2]
    add r3, sp, #8
    mov r1, r6
    mov r0, fp
    bl import_veneer_000208
    ldr r3, [r5, #136]
    mov r1, r0
    mov r2, r7
    mov r0, r3
    bl import_veneer_000278
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_000d34
    add r0, sp, #8
    bl import_veneer_000218
    mov r0, #4
    nop {0}
    b .Lloc_000de8

@ File offset 0xda8.
.type sub_000da8, %function
sub_000da8:
    ldrb r0, [r5, #156]
    cmp r0, #0
    beq sub_000c80
    str r9, [sp]
    ldr r0, [r5, #136]
    mov r3, #1
    mov r2, #53
    mov r1, #0
    bl import_veneer_0001b0
    mov r3, #0
    ldr r0, .Lliteral_000e54
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000298
    mov r0, #5

@ File offset 0xde4.
.Lloc_000de4:
    strb r8, [r5, #156]

@ File offset 0xde8.
.Lloc_000de8:
    strb r0, [r5, #157]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xdf4.
.type sub_000df4, %function
sub_000df4:
    ldr r0, [r5, #136]
    mov r2, #53
    mov r1, #0
    bl import_veneer_000290
    cmp r0, #0
    nop {0}
    beq sub_000c80
    str r9, [sp]
    ldr r0, [r5, #136]
    mov r3, #1
    mov r2, #55
    mov r1, #0
    bl import_veneer_0001b0
    mov r0, r5
    mov r1, #0
    bl import_veneer_000280
    mov r1, #0
    mov r0, r5
    bl import_veneer_000288
    strb r8, [r5, #157]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xe4c.
.Lliteral_000e4c:
    .word 0x00050056

@ File offset 0xe50.
.Lloc_000e50:
    .fill 0x4, 1, 0x00

@ File offset 0xe54.
.Lliteral_000e54:
    .word 0x0005000e

@ File offset 0xe58.
.type sub_000e58, %function
sub_000e58:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r2
    mov r7, r3
    sub sp, sp, #12
    ldr r2, [r1, #20]
    mov r4, r1
    mov r3, r2
    bl import_veneer_000228
    ldr r1, .Lloc_000f7c
    mov r5, r0
    mov r0, #0
    str r0, [r5, #140]
    add r3, r5, #128
    str r1, [r5]
    add r2, r1, #100
    stm r3, {r2, r4, r6}
    mov r1, r0
    strb r0, [r5, #156]
    strb r0, [r5, #157]
    mov r0, r6
    str r7, [r5, #160]
    bl import_veneer_000188
    mov r7, r0
    ldr r0, [r5, #136]
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r1, #97
    str r0, [sp, #4]
    mov r0, r7
    bl import_veneer_000200
    ldr r8, .Lloc_000f80
    mov r6, r0
    mov r4, #0
    add r9, r8, #24

@ File offset 0xee4.
.Lloc_000ee4:
    ldr r2, [r8, r4, lsl #2]
    add r3, sp, #4
    mov r1, r6
    mov r0, r7
    bl import_veneer_000208
    ldr r3, [r5, #136]
    mov r1, r0
    ldr r2, [r9, r4, lsl #2]
    mov r0, r3
    bl import_veneer_000210
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_000ee4
    ldr r0, [r5, #136]
    mov r3, #1
    mov r2, #53
    mov r1, #0
    bl import_veneer_0002a0
    ldr r0, [r5, #136]
    mov r2, #53
    mov r1, #0
    bl import_veneer_0002a8
    mov r0, #1
    str r0, [sp]
    ldr r0, [r5, #136]
    mov r3, #1
    mov r2, #53
    mov r1, #0
    bl import_veneer_0002b0
    add r0, sp, #4
    nop {0}
    bl import_veneer_000218
    mov r0, r5
    mov r1, #0
    bl import_veneer_000280
    add sp, sp, #12
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xf7c.
.Lloc_000f7c:
    .fill 0x4, 1, 0x00

@ File offset 0xf80.
.Lloc_000f80:
    .fill 0x4, 1, 0x00

@ File offset 0xf84.
.type sub_000f84, %function
sub_000f84:
#ifdef CRO_USE_CPP
    cpp_body field_bag_release_result_at_000f84, 0x10
#else
    push {r4, lr}
    bl import_veneer_000238
    pop {r4, lr}
    b import_veneer_000240
#endif

@ File offset 0xf94.
.type sub_000f94, %function
sub_000f94:
#ifdef CRO_USE_CPP
    cpp_body field_bag_forward_at_000f94, 0x4
#else
    b import_veneer_000238
#endif

@ File offset 0xf98.
.type sub_000f98, %function
sub_000f98:
    sub r0, r0, #128
    mov r0, r0

@ File offset 0xfa0.
.type sub_000fa0, %function
sub_000fa0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #168]
    mov r5, r2
    cmp r0, #0
    bne .Lloc_0012cc
    mov r1, #4
    mov r0, r2
    bl import_veneer_0002b8
    cmp r0, #0
    beq .Lloc_001018
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    mov r5, #1
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #0
    bl import_veneer_0002c8
    strb r5, [r4, #169]
    b .Lloc_0011b0

@ File offset 0x1018.
.Lloc_001018:
    mov r1, #8
    mov r0, r5
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001084
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_0013ec
    mov r5, #1
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #0
    nop {0}
    bl import_veneer_0002c8
    strb r5, [r4, #169]
    nop {0}
    b .Lloc_0011b0

@ File offset 0x1084.
.Lloc_001084:
    mov r1, #1
    mov r0, r5
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_0010f0
    mov r2, #1
    mvn r1, #9
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_0013ec
    mov r5, #1
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #0
    nop {0}
    bl import_veneer_0002c8
    strb r5, [r4, #169]
    nop {0}
    b .Lloc_0011b0

@ File offset 0x10f0.
.Lloc_0010f0:
    mov r1, #2
    mov r0, r5
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_00115c
    mov r2, #1
    mov r1, #10
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    mov r5, #1
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #0
    nop {0}
    bl import_veneer_0002c8
    strb r5, [r4, #169]
    nop {0}
    b .Lloc_0011b0

@ File offset 0x115c.
.Lloc_00115c:
    ldrb r0, [r4, #169]
    cmp r0, #0
    beq .Lloc_0012cc
    mov r1, #4
    mov r0, r5
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0011b8
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec

@ File offset 0x11b0.
.Lloc_0011b0:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x11b8.
.Lloc_0011b8:
    mov r1, #8
    mov r0, r5
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_00120c
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_0013ec
    nop {0}
    nop {0}
    b .Lloc_0011b0

@ File offset 0x120c.
.Lloc_00120c:
    mov r1, #1
    mov r0, r5
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001260
    mov r2, #0
    mvn r1, #9
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_0013ec
    nop {0}
    nop {0}
    b .Lloc_0011b0

@ File offset 0x1260.
.Lloc_001260:
    mov r1, #2
    mov r0, r5
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0012b4
    mov r2, #0
    mov r1, #10
    mov r0, r4
    bl sub_001514
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl sub_0013ec
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    nop {0}
    nop {0}
    b .Lloc_0011b0

@ File offset 0x12b4.
.Lloc_0012b4:
    mov r1, #15
    mov r0, r5
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    bne .Lloc_0011b0

@ File offset 0x12cc.
.Lloc_0012cc:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x12d4.
.type sub_0012d4, %function
sub_0012d4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #169]
    mov r6, r1
    mov r5, r2
    cmp r0, #0
    movne r0, #1
    bne .Lloc_0013c4
    mov r0, r4
    bl import_veneer_0002c0
    bl import_veneer_0002e0
    cmp r0, #1
    bne .Lloc_0013bc
    mov r0, r6
    bl import_veneer_0002e8
    cmp r0, #0
    beq .Lloc_0013bc
    mov r0, r4
    bl import_veneer_0002c0
    bl import_veneer_0002f0
    cmp r0, #0
    bne .Lloc_001364
    ldr r0, [r4, #136]
    ldr r2, [r4, #160]
    mov r1, #0
    bl import_veneer_0002f8
    cmp r0, #0
    beq .Lloc_001364
    ldrb r0, [r4, #168]
    mov r1, #1
    cmp r0, #0
    moveq r2, #1
    movne r2, #0
    mov r0, r4
    bl sub_001514
    b .Lloc_0013bc

@ File offset 0x1364.
.Lloc_001364:
    mov r0, r4
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #1
    nop {0}
    bne .Lloc_0013bc
    ldr r0, [r4, #136]
    ldr r2, [r4, #164]
    mov r1, #0
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0013bc
    ldrb r0, [r4, #168]
    mvn r1, #0
    cmp r0, #0
    moveq r2, #1
    movne r2, #0
    mov r0, r4
    bl sub_001514

@ File offset 0x13bc.
.Lloc_0013bc:
    mov r0, #0
    strb r5, [r4, #168]

@ File offset 0x13c4.
.Lloc_0013c4:
    pop {r4, r5, r6, pc}

@ File offset 0x13c8.
.type sub_0013c8, %function
sub_0013c8:
    cmp r1, #2
    moveq r1, #1
    beq .Lloc_0013e0
    cmp r1, #3
    moveq r1, #2
    bne .Lloc_0013e4

@ File offset 0x13e0.
.Lloc_0013e0:
    strb r1, [r0, #156]

@ File offset 0x13e4.
.Lloc_0013e4:
    mov r0, #0
    bx lr

@ File offset 0x13ec.
.type sub_0013ec, %function
sub_0013ec:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    cmp r1, #0
    mov r4, r0
    mov r5, r2
    ble .Lloc_001410
    ldrsb r0, [r4, #157]
    cmp r0, r5
    beq .Lloc_001478
    b .Lloc_001424

@ File offset 0x1410.
.Lloc_001410:
    nop {0}
    bge .Lloc_001424
    ldrsb r0, [r4, #158]
    cmp r0, r5
    beq .Lloc_001478

@ File offset 0x1424.
.Lloc_001424:
    ldr r7, .Lliteral_001510
    mov r6, #1
    cmp r5, #0
    sub r8, r7, r6, lsl #1
    orr r9, r8, r6, lsl #3
    add sl, r6, #584
    beq .Lloc_0014a8
    ldr r0, [r4, #136]
    cmp r1, #0
    mov r3, #0
    ble .Lloc_00147c
    mov r2, r7
    mov r1, #0
    bl import_veneer_0001a8
    str r6, [sp]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r2, r8
    mov r1, #0
    bl import_veneer_0001b0
    strb r5, [r4, #157]

@ File offset 0x1478.
.Lloc_001478:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x147c.
.Lloc_00147c:
    mov r2, r9
    mov r1, #0
    bl import_veneer_0001a8
    str r6, [sp]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r2, sl
    mov r1, #0
    bl import_veneer_0001b0
    strb r5, [r4, #158]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x14a8.
.Lloc_0014a8:
    ldr r0, [r4, #136]
    cmp r1, #0
    mov r3, #0
    ble .Lloc_0014e4
    mov r2, r8
    mov r1, #0
    bl import_veneer_0001a8
    str r6, [sp]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r2, r7
    mov r1, #0
    bl import_veneer_0001b0
    strb r5, [r4, #157]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x14e4.
.Lloc_0014e4:
    mov r2, sl
    mov r1, #0
    bl import_veneer_0001a8
    str r6, [sp]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r2, r9
    mov r1, #0
    bl import_veneer_0001b0
    strb r5, [r4, #158]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1510.
.Lliteral_001510:
    .word 0x00000245

@ File offset 0x1514.
.type sub_001514, %function
sub_001514:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    ldr r3, [r4, #152]
    sub sp, sp, #24
    ldr r0, [r0]
    lsl ip, r0, #12
    add r0, r3, r1
    cmp r0, ip, lsr #22
    ble .Lloc_001550
    cmp r2, #0
    beq .Lloc_0015f8
    cmp r3, ip, lsr #22
    beq .Lloc_001568
    b .Lloc_0015f8

@ File offset 0x1550.
.Lloc_001550:
    cmp r0, #0
    bgt .Lloc_00156c
    cmp r2, #0
    beq .Lloc_001568
    cmp r3, #1
    beq .Lloc_0015f8

@ File offset 0x1568.
.Lloc_001568:
    mov r0, #1

@ File offset 0x156c.
.Lloc_00156c:
    cmp r0, r3
    beq .Lloc_001600
    mov r5, #0
    mov r2, #3
    str r0, [r4, #152]
    stm sp, {r0, r2, r5}
    add r2, sp, #12
    mov r6, #1
    mov r1, #2
    stm r2, {r1, r6}
    mov r3, #14
    ldr r0, [r4, #136]
    mov r2, #92
    mov r1, r5
    bl import_veneer_000198
    add r1, sp, #4
    mov r0, #8
    stm r1, {r0, r5}
    add r1, sp, #12
    mov r3, #19
    stm r1, {r5, r6}
    mov r2, #94
    ldrd r0, [r4, #148]
    mul r0, r0, r1
    mov r1, #0
    str r0, [sp]
    ldr r0, [r4, #136]
    bl import_veneer_000198
    add sp, sp, #24
    mov r3, #0
    pop {r4, r5, r6, lr}
    mvn r2, #0
    ldr r0, .Lliteral_001608
    mov r1, r3
    b import_veneer_000298

@ File offset 0x15f8.
.Lloc_0015f8:
    lsr r0, ip, #22
    b .Lloc_00156c

@ File offset 0x1600.
.Lloc_001600:
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x1608.
.Lliteral_001608:
    .word 0x00050005

@ File offset 0x160c.
.type sub_00160c, %function
sub_00160c:
    cmp r1, #0
    beq .Lloc_00162c
    ldr r1, [r1]
    lsl r2, r1, #12
    lsl r1, r1, #22
    lsr r2, r2, #22
    lsr r1, r1, #22
    b .Lloc_001638

@ File offset 0x162c.
.Lloc_00162c:
    mov r2, #0
    mov r1, r2
    mov r0, r0

@ File offset 0x1638.
.Lloc_001638:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #28
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_000180
    cmp r5, #0
    mov r9, #0
    mov r8, #1
    str r0, [sp, #20]
    beq .Lloc_0016d8
    mov r1, #0
    bl import_veneer_000260
    mov r7, r0
    ldr r0, [r4, #144]
    mov r2, r7
    mov r1, r5
    bl import_veneer_000360
    ldr r0, [sp, #20]
    mov r3, r7
    mov r2, #20
    mov r1, #0
    bl import_veneer_000368
    uxth r0, r5
    bl import_veneer_000370
    movs r7, r0
    mov sl, #3
    beq .Lloc_001988
    uxth r0, r5
    bl import_veneer_000378
    add r2, r0, #1
    cmp r2, #100
    mov r0, #2
    bcs .Lloc_001768
    stm sp, {r0, r8}
    ldr r0, [sp, #20]
    mov r3, #2
    mov r1, #0
    bl import_veneer_000268
    b .Lloc_00177c

@ File offset 0x16d8.
.Lloc_0016d8:
    ldr r0, [r4, #148]
    cmp r0, #0
    beq .Lloc_00171c
    mov r3, #0
    ldr r0, [sp, #20]
    mov r2, #5
    mov r1, r3
    bl import_veneer_0001a8
    str r8, [sp]
    ldr r0, [sp, #20]
    mov r3, #1
    mov r2, #4
    mov r1, #0
    bl import_veneer_0001b0
    ldr r0, [r4, #148]
    cmn r0, #1
    beq .Lloc_00175c

@ File offset 0x171c.
.Lloc_00171c:
    uxth r0, r0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00175c
    mov r3, #0
    ldr r0, [sp, #20]
    mov r2, #1
    mov r1, r3
    bl import_veneer_0001a8
    mov r2, #0
    str r8, [sp]
    ldr r0, [sp, #20]
    mov r3, #1
    mov r1, r2
    bl import_veneer_0001b0

@ File offset 0x175c.
.Lloc_00175c:
    str r9, [r4, #148]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1768.
.Lloc_001768:
    stm sp, {r0, r8}
    ldr r0, [sp, #20]
    mov r3, #3
    mov r1, #0
    bl import_veneer_000268

@ File offset 0x177c.
.Lloc_00177c:
    ldr r0, [sp, #20]
    mov r2, r7
    mov r1, #1
    bl import_veneer_000388
    ldr r0, [sp, #20]
    mov r3, #5
    mov r2, #14
    mov r1, #0
    bl import_veneer_0001c8
    ldr r0, [sp, #20]
    mov r1, #0
    bl import_veneer_000188
    mov fp, r0
    ldr r0, [sp, #20]
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r1, #36
    str r0, [sp]
    mov r0, fp
    bl import_veneer_000200
    mov r1, r0
    mov r3, sp
    mov r2, #0
    mov r0, fp
    bl import_veneer_000390
    mov fp, r0
    mov r0, r7
    bl import_veneer_000398
    ldr r3, [r4, #140]
    mov r1, r0
    mov r2, fp
    mov r0, r3
    bl import_veneer_0003a0
    mov r0, sp
    nop {0}
    bl import_veneer_000218
    mov r0, r7
    nop {0}
    bl import_veneer_0003a8
    ldr r1, .Lloc_001ae0
    mov r3, #1
    ldr r2, [r1, r0, lsl #2]
    str r8, [sp]
    ldr r0, [sp, #20]
    mov r1, #0
    bl import_veneer_0001b0
    mov r0, r7
    nop {0}
    bl import_veneer_0003b0
    cmp r0, #1
    nop {0}
    bhi .Lloc_001870
    ldr r0, [sp, #20]
    mov r3, #16
    mov r2, #44
    mov r1, #0
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    b .Lloc_001894

@ File offset 0x1870.
.Lloc_001870:
    str r9, [sp, #8]
    str r8, [sp, #16]
    str r9, [sp, #12]
    stm sp, {r0, sl}
    ldr r0, [sp, #20]
    mov r3, #14
    mov r2, #44
    mov r1, #0
    bl import_veneer_000198

@ File offset 0x1894.
.Lloc_001894:
    mov r1, #4
    mov r0, r7
    bl import_veneer_0003b8
    mov fp, r0
    mov r0, r7
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    beq .Lloc_0018d8
    ldr r0, [sp, #20]
    mov r3, #16
    mov r2, #46
    mov r1, #0
    bl import_veneer_0001d0
    nop {0}
    nop {0}
    b .Lloc_001900

@ File offset 0x18d8.
.Lloc_0018d8:
    str fp, [sp]
    ldr r0, [sp, #20]
    mov r3, #14
    mov r2, #46
    mov r1, #0
    str r9, [sp, #8]
    str sl, [sp, #4]
    str r8, [sp, #16]
    str r9, [sp, #12]
    bl import_veneer_000198

@ File offset 0x1900.
.Lloc_001900:
    mov r1, #0
    mov r0, r7
    bl import_veneer_0003c8
    str r9, [sp, #8]
    str r8, [sp, #16]
    str r9, [sp, #12]
    stm sp, {r0, sl}
    ldr r0, [sp, #20]
    mov r3, #14
    mov r2, #48
    mov r1, #0
    bl import_veneer_000198
    ldr r0, [r4, #148]
    cmp r0, r5
    beq .Lloc_0019fc
    uxth r0, r0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    bne .Lloc_0019fc
    mov r3, #0
    ldr r0, [sp, #20]
    mov r2, r3
    mov r1, r3
    bl import_veneer_0001a8
    mov r3, #1
    str r8, [sp]
    ldr r0, [sp, #20]
    mov r2, r3
    mov r1, #0
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    b .Lloc_0019fc

@ File offset 0x1988.
.Lloc_001988:
    ldr r0, [sp, #20]
    mov r3, #1
    mov r2, r5
    mov r1, #0
    bl import_veneer_0003d0
    ldr r0, [sp, #20]
    mov r3, #1
    mov r2, #14
    mov r1, #0
    bl import_veneer_0001c8
    ldr r0, [r4, #148]
    cmp r0, r5
    beq .Lloc_0019fc
    uxth r0, r0
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0019fc
    mov r3, #0
    ldr r0, [sp, #20]
    mov r2, #1
    mov r1, r3
    bl import_veneer_0001a8
    mov r2, #0
    str r8, [sp]
    ldr r0, [sp, #20]
    mov r3, #1
    mov r1, r2
    bl import_veneer_0001b0

@ File offset 0x19fc.
.Lloc_0019fc:
    cmn r6, #1
    beq .Lloc_001aac
    ldr r0, [r4, #132]
    mov r2, #11
    mov r1, r5
    bl import_veneer_0003d8
    cmp r0, #4
    cmpne r0, #2
    cmpne r0, #5
    beq .Lloc_001aac
    mov r0, r4
    bl import_veneer_000180
    str r9, [sp, #8]
    str r8, [sp, #16]
    str r9, [sp, #12]
    mov r3, #14
    mov r2, #18
    mov r1, #0
    stm sp, {r6, sl}
    bl import_veneer_000198
    ldr r0, [sp, #20]
    mov r3, #1
    mov r2, #16
    mov r1, #0
    bl import_veneer_0001a0
    ldr r0, [sp, #20]
    mov r3, #1
    mov r2, #18
    mov r1, #0
    bl import_veneer_0001a0

@ File offset 0x1a74.
.Lloc_001a74:
    mov r3, #0
    ldr r0, [sp, #20]
    mov r2, #4
    mov r1, r3
    bl import_veneer_0001a8
    str r8, [sp]
    ldr r0, [sp, #20]
    mov r3, #1
    mov r2, #5
    mov r1, #0
    bl import_veneer_0001b0
    str r5, [r4, #148]
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1aac.
.Lloc_001aac:
    mov r3, #0
    ldr r0, [sp, #20]
    mov r2, #16
    mov r1, r3
    bl import_veneer_0001a0
    mov r3, #0
    ldr r0, [sp, #20]
    mov r2, #18
    mov r1, r3
    bl import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_001a74

@ File offset 0x1ae0.
.Lloc_001ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae4.
.type sub_001ae4, %function
sub_001ae4:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, .Lloc_001bc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001b30
    ldr r0, .Lloc_001bc4
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_001b30
    ldr r0, .Lloc_001bc8
    ldr r1, .Lloc_001bcc
    ldr r2, [r0]
    str r2, [r1, #24]
    ldr r0, [r0]
    str r0, [r1, #60]
    sub r0, r1, #8
    bl import_veneer_000308

@ File offset 0x1b30.
.Lloc_001b30:
    ldr r7, .Lloc_001bd0
    ldr r8, .Lloc_001bcc
    ldr r0, [r4, #136]
    add sl, r7, #16
    mov r9, #4
    mov r1, #0
    bl import_veneer_000188
    mov fp, r0
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r4, #0
    str r0, [sp]

@ File offset 0x1b68.
.Lloc_001b68:
    ldr r1, [r7, r4, lsl #2]
    mov r0, fp
    bl import_veneer_000200
    mov r1, r0
    add r0, r4, r4, lsl #3
    mov r3, sp
    add r2, r8, r0, lsl #2
    add r5, r6, r0, lsl #2
    vldmia r2, {s0-s7}
    vstmia r5, {s0-s7}
    ldr r0, [r2, #32]
    str r0, [r5, #32]
    str r1, [r5, #4]
    ldr r2, [sl, r4, lsl #2]
    mov r0, fp
    bl import_veneer_000310
    add r4, r4, #1
    cmp r4, r9
    str r0, [r5, #8]
    bcc .Lloc_001b68
    mov r0, sp
    bl import_veneer_000218
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1bc4.
.Lloc_001bc4:
    .fill 0x4, 1, 0x00

@ Import _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
@ File offset 0x1bc8.
.Lloc_001bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x1bcc.
.Lloc_001bcc:
    .fill 0x4, 1, 0x00

@ File offset 0x1bd0.
.Lloc_001bd0:
    .fill 0x4, 1, 0x00

@ File offset 0x1bd4.
.type sub_001bd4, %function
sub_001bd4:
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r0
    mov r0, #1
    str r0, [sp]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r2, #3
    mov r1, #0
    bl import_veneer_0001b0
    mov r0, #2
    mov r1, #78
    strd r0, [sp]
    ldr r0, [r4, #136]
    mov r3, #74
    mov r2, #76
    mov r1, #0
    bl import_veneer_000318
    mov r1, #0
    mov r0, r4
    bl import_veneer_000288
    add sp, sp, #8
    mov r0, r4
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000280

@ File offset 0x1c3c.
.type sub_001c3c, %function
sub_001c3c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x1c40.
.type sub_001c40, %function
sub_001c40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    sub sp, sp, #8
    mov r3, #12
    mov r2, #90
    mov r1, #0
    bl import_veneer_0001d0
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_000188
    mov r5, r0
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r1, #96
    str r0, [sp]
    mov r0, r5
    bl import_veneer_000200
    mov r1, r0
    mov r3, sp
    mov r2, #4
    mov r0, r5
    bl import_veneer_000208
    mov r1, r0
    ldr r0, [r4, #136]
    mov r2, #47
    bl import_veneer_000210
    mov r0, sp
    bl import_veneer_000218
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_000188
    mov r6, r0
    ldr r0, [r4, #136]
    mov r1, #0
    bl import_veneer_0001f8
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #4]
    ldr r0, [r4, #132]
    ldr r1, [r0, #4]
    mov r0, #144
    bl import_veneer_000320
    mov r5, r0
    mov r1, r0
    mov r0, r4
    bl sub_001ae4
    mov r0, #4
    str r0, [sp]
    ldr r1, [r4, #132]
    mov r3, r5
    mov r2, r6
    mov r0, r4
    bl import_veneer_000328
    ldr r0, [r5, #8]
    str r0, [r4, #160]
    ldr r0, [r5, #44]
    str r0, [r4, #164]
    mov r0, r5
    bl import_veneer_000330
    mov r0, r4
    bl import_veneer_0002c0
    mov r5, r0
    mov r3, #0
    mov r2, #16
    mov r1, #2
    bl import_veneer_000338
    mov r3, #0
    mov r2, #32
    mov r1, #3
    mov r0, r5
    bl import_veneer_000338
    ldr r2, .Lliteral_001dac
    mov r1, #2
    mov r0, r5
    bl import_veneer_000340
    ldr r2, .Lliteral_001db0
    mov r1, #3
    mov r0, r5
    bl import_veneer_000340
    add r0, sp, #4
    bl import_veneer_000218
    bl import_veneer_000348
    bl import_veneer_000350
    mov r1, #1
    bl import_veneer_000358
    str r0, [r4, #140]
    add sp, sp, #8
    pop {r4, r5, r6, pc}

@ File offset 0x1dac.
.Lliteral_001dac:
    .word 0x00050006

@ File offset 0x1db0.
.Lliteral_001db0:
    .word 0x00050007

@ File offset 0x1db4.
.type sub_001db4, %function
sub_001db4:
    ldr r0, [r0, #136]
    mov r2, #3
    mov r1, #0
    b import_veneer_000290

@ File offset 0x1dc4.
.type sub_001dc4, %function
sub_001dc4:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    add r0, r0, #144
    mov r5, #1
    stm r0, {r1, r2, r5}
    mov r6, #0
    strb r6, [r4, #156]
    add r3, sp, #4
    mov r7, #2
    mov r0, #3
    str r5, [sp, #16]
    str r5, [sp]
    stm r3, {r0, r6, r7}
    mov r3, #14
    ldr r0, [r4, #136]
    mov r2, #92
    mov r1, r6
    bl import_veneer_000198
    add r3, sp, #4
    mov r0, #8
    stm r3, {r0, r6}
    mov r3, #19
    str r5, [sp, #16]
    str r6, [sp, #12]
    ldrd r0, [r4, #148]
    mov r2, #94
    mul r0, r0, r1
    mov r1, #0
    str r0, [sp]
    ldr r0, [r4, #136]
    bl import_veneer_000198
    str r5, [sp]
    ldr r0, [r4, #136]
    mov r3, #1
    mov r2, #2
    mov r1, #0
    bl import_veneer_0001b0
    mov r0, #74
    str r0, [sp, #4]
    str r7, [sp]
    ldr r0, [r4, #136]
    mov r3, #78
    mov r2, #76
    mov r1, #0
    bl import_veneer_000318
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1e84.
.type sub_001e84, %function
sub_001e84:
#ifdef CRO_USE_CPP
    cpp_body field_bag_get_word_98, 8
#else
    ldr r0, [r0, #152]
    bx lr
#endif

@ File offset 0x1e8c.
.type sub_001e8c, %function
sub_001e8c:
    push {r4, r5, r6, lr}
    mov r4, r0
    bl import_veneer_000220
    ldrb r0, [r4, #157]
    cmp r0, #0
    beq .Lloc_001ee0
    ldr r0, [r4, #140]
    mov r1, #6
    bl import_veneer_0002d8
    cmp r0, #0
    bne .Lloc_001ee0
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl sub_0013ec
    mov r5, #0
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #1
    bl import_veneer_0002c8
    strb r5, [r4, #169]

@ File offset 0x1ee0.
.Lloc_001ee0:
    ldrb r0, [r4, #158]
    cmp r0, #0
    beq .Lloc_001f30
    ldr r0, [r4, #140]
    mov r1, #9
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    bne .Lloc_001f30
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl sub_0013ec
    mov r5, #0
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #1
    nop {0}
    bl import_veneer_0002c8
    strb r5, [r4, #169]

@ File offset 0x1f30.
.Lloc_001f30:
    pop {r4, r5, r6, pc}

@ File offset 0x1f34.
.type sub_001f34, %function
sub_001f34:
#ifdef CRO_USE_CPP
    cpp_body field_bag_get_word_94, 8
#else
    ldr r0, [r0, #148]
    bx lr
#endif

@ File offset 0x1f3c.
.type sub_001f3c, %function
sub_001f3c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    mov r2, #2
    mov r1, #0
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_001f78
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_000288
    mov r1, #1
    mov r0, r4
    bl import_veneer_000280
    mov r0, #1

@ File offset 0x1f78.
.Lloc_001f78:
    pop {r4, pc}

@ File offset 0x1f7c.
.type sub_001f7c, %function
sub_001f7c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_get_byte_9c_at_001f7c, 8
#else
    ldrb r0, [r0, #156]
    bx lr
#endif

@ File offset 0x1f84.
.type sub_001f84, %function
sub_001f84:
    add ip, r0, #144
    mov r3, #1
    stm ip, {r1, r2, r3}
    strb r3, [r0, #156]
    bx lr

@ File offset 0x1f98.
.type sub_001f98, %function
sub_001f98:
    push {r4, r5, r6, lr}
    mov r6, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000228
    ldr r2, .Lloc_002014
    mov r1, #0
    add r3, r0, #128
    str r2, [r0]
    str r1, [r0, #140]
    str r1, [r0, #144]
    str r1, [r0, #148]
    add r2, r2, #104
    str r1, [r0, #152]
    stm r3, {r2, r5, r6}
    mov r4, r0
    strb r1, [r0, #156]
    strb r1, [r0, #157]
    strb r1, [r0, #158]
    strb r1, [r0, #168]
    strb r1, [r0, #169]
    bl sub_001c40
    mov r1, #0
    mov r0, r4
    bl import_veneer_000288
    mov r1, #0
    mov r0, r4
    bl import_veneer_000280
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2014.
.Lloc_002014:
    .fill 0x4, 1, 0x00

@ File offset 0x2018.
.type sub_002018, %function
sub_002018:
#ifdef CRO_USE_CPP
    cpp_body field_bag_release_result_at_002018, 0x10
#else
    push {r4, lr}
    bl import_veneer_000238
    pop {r4, lr}
    b import_veneer_000240
#endif

@ File offset 0x2028.
.type sub_002028, %function
sub_002028:
#ifdef CRO_USE_CPP
    cpp_body field_bag_forward_at_002028, 0x4
#else
    b import_veneer_000238
#endif

@ File offset 0x202c.
.type sub_00202c, %function
sub_00202c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_call_sequence_value_at_00202c, 0x2c
    .set .Lloc_002054, sub_00202c + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    bl import_veneer_0003e0
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_002054
    ldr r0, [r4, #76]
    bl import_veneer_0003e8
    mov r0, #0

@ File offset 0x2054.
.Lloc_002054:
    pop {r4, pc}
#endif

@ File offset 0x2058.
.type sub_002058, %function
sub_002058:
#ifdef CRO_USE_CPP
    cpp_body field_bag_forward_loaded_at_002058, 0x8
#else
    ldr r0, [r0, #76]
    b import_veneer_0003f0
#endif

@ File offset 0x2060.
.type sub_002060, %function
sub_002060:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #132
    ldr r1, [r0, #36]
    mov r0, #312
    bl import_veneer_0001e8
    cmp r0, #0
    blne import_veneer_0003f8
    str r0, [r6, #76]
    ldr r1, .Lloc_002150
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_000400
    mov r7, #0
    mov r9, #1
    strb r7, [r0, #84]
    mov r5, r0
    mov r4, r7
    mov sl, #32
    mov r8, #4
    mov fp, #16
    strb r9, [r0, #85]

@ File offset 0x20bc.
.Lloc_0020bc:
    add r0, sp, #8
    strb r7, [sp]
    str sl, [sp, #4]
    stm r0, {r8, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r8, [sp, #16]
    str r8, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_000408
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0020bc
    str r7, [sp, #40]
    mov r0, #8
    strb r9, [sp, #32]
    str r7, [sp, #68]
    str r7, [sp, #100]
    str r7, [sp, #44]
    str r7, [sp, #72]
    strb r9, [sp, #88]
    str r7, [sp, #96]
    strb r0, [sp, #60]
    bl import_veneer_000348
    nop {0}
    nop {0}
    bl import_veneer_000410
    str r0, [sp]
    ldr r0, [r6, #76]
    mov r3, #0
    add r2, r6, #40
    add r1, sp, #32
    bl import_veneer_000418
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2150.
.Lloc_002150:
    .fill 0x4, 1, 0x00

@ File offset 0x2154.
.type sub_002154, %function
sub_002154:
#ifdef CRO_USE_CPP
    cpp_body field_bag_set_word_20, 8
#else
    str r1, [r0, #32]
    bx lr
#endif

@ File offset 0x215c.
.type sub_00215c, %function
sub_00215c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_00217c
    cmp r0, #1
    bne .Lloc_002200
    b .Lloc_0021b8

@ File offset 0x217c.
.Lloc_00217c:
    ldr r0, [r4, #80]
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    bne .Lloc_002200
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0021a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x21a8.
.Lloc_0021a8:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]
    b .Lloc_002200

@ File offset 0x21b8.
.Lloc_0021b8:
    ldr r0, [r4, #76]
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_002200
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_0021e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x21e4.
.Lloc_0021e4:
    add r0, r4, #40
    bl import_veneer_000430
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_000438
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2200.
.Lloc_002200:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x2208.
.type sub_002208, %function
sub_002208:
#ifdef CRO_USE_CPP
    cpp_body field_bag_call_and_return_at_002208_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r5, r2
    mov r1, r2
    bl import_veneer_000440
    ldr r0, [r4, #76]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000448
#endif

@ File offset 0x2230.
.type sub_002230, %function
sub_002230:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    cmp r0, #0
    beq .Lloc_002254
    cmp r0, #1
    bne .Lloc_002378
    b .Lloc_0022e4

@ File offset 0x2254.
.Lloc_002254:
    ldr r0, [r4, #32]
    cmp r0, #0
    bne .Lloc_002274
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000450

@ File offset 0x2274.
.Lloc_002274:
    mov r0, #5
    bl import_veneer_000458
    mov r6, r0
    mov r0, #5
    bl import_veneer_000458
    mov r5, r0
    mov r0, #0
    mov r3, r0
    str r0, [sp]
    str r0, [sp, #4]
    mov r2, #4096
    mvn r1, #1
    mov r0, r5
    bl import_veneer_000460
    str r0, [r4, #36]
    mov r1, #4194304
    str r1, [sp]
    mov r3, #524288
    mov r2, r5
    mov r1, r6
    add r0, r4, #40
    bl import_veneer_000468
    mov r0, r4
    nop {0}
    bl sub_002060
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x22e4.
.Lloc_0022e4:
    ldr r0, [r4, #76]
    bl import_veneer_0003e8
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000470
    cmp r0, #0
    nop {0}
    beq .Lloc_002378
    ldr r1, [r4, #36]
    mov r0, #24
    bl import_veneer_0001e8
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne import_veneer_000478
    str r0, [r4, #80]
    ldr r1, [r0, #4]
    mov r6, r0
    mov r0, #408
    bl import_veneer_0001e8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_002344
    bl import_veneer_000480
    mov r5, r0

@ File offset 0x2344.
.Lloc_002344:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000488
    str r6, [r5, #20]
    str r5, [r4, #84]
    ldr r1, [r4, #32]
    ldr r3, [r4, #76]
    mov r0, r5
    add r2, r4, #40
    bl import_veneer_000490
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2378.
.Lloc_002378:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2384.
.type sub_002384, %function
sub_002384:
    push {r4, lr}
    bl import_veneer_000498
    ldr r1, .Lloc_0023bc
    mov r4, #0
    str r1, [r0]
    str r4, [r0, #32]
    str r4, [r0, #36]!
    add r0, r0, #4
    bl import_veneer_0004a0
    sub r0, r0, #40
    str r4, [r0, #76]
    str r4, [r0, #80]
    str r4, [r0, #84]
    pop {r4, pc}

@ File offset 0x23bc.
.Lloc_0023bc:
    .fill 0x4, 1, 0x00

@ File offset 0x23c0.
.type sub_0023c0, %function
sub_0023c0:
    ldr r1, .Lloc_002400
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_0004a8
    sub r4, r0, #40
    ldr r0, .Lloc_002404
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_0023f4
    bl import_veneer_0004b0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x23f4.
.Lloc_0023f4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000240

@ File offset 0x2400.
.Lloc_002400:
    .fill 0x4, 1, 0x00

@ File offset 0x2404.
.Lloc_002404:
    .fill 0x4, 1, 0x00

@ File offset 0x2408.
.type sub_002408, %function
sub_002408:
    ldr r1, .Lloc_002444
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_0004a8
    sub r4, r0, #40
    ldr r0, .Lloc_002448
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_00243c
    bl import_veneer_0004b0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x243c.
.Lloc_00243c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2444.
.Lloc_002444:
    .fill 0x4, 1, 0x00

@ File offset 0x2448.
.Lloc_002448:
    .fill 0x4, 1, 0x00

@ File offset 0x244c.
.type sub_00244c, %function
sub_00244c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2450.
.type sub_002450, %function
sub_002450:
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

@ File offset 0x2480.
.type sub_002480, %function
sub_002480:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2484.
.type sub_002484, %function
sub_002484:
#ifdef CRO_USE_CPP
    cpp_body field_bag_empty_callback_at_0004d8, 4
#else
    bx lr
#endif

@ File offset 0x2488.
.type sub_002488, %function
sub_002488:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0024bc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0024b0
    bl import_veneer_0004b0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x24b0.
.Lloc_0024b0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000240

@ File offset 0x24bc.
.Lloc_0024bc:
    .fill 0x4, 1, 0x00

@ File offset 0x24c0.
.type sub_0024c0, %function
sub_0024c0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0024f0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0024e8
    bl import_veneer_0004b0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x24e8.
.Lloc_0024e8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x24f0.
.Lloc_0024f0:
    .fill 0x4, 1, 0x00

@ File offset 0x24f4.
.type sub_0024f4, %function
sub_0024f4:
#ifdef CRO_USE_CPP
    cpp_body field_bag_return_1_at_0004c0, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x24fc.
.type sub_0024fc, %function
sub_0024fc:
    push {r4, lr}
    sub r4, r0, #128
    mov r2, #0
    mov r0, r1
    mov r1, #48
    strb r2, [r4, #156]
    bl import_veneer_000250
    cmp r0, #0
    movne r1, #1
    movne r0, #0
    moveq r0, #1
    strbne r1, [r4, #156]
    pop {r4, pc}

@ File offset 0x2530.
.type sub_002530, %function
sub_002530:
    push {r4, lr}
    sub r4, r0, #128
    mov r2, #0
    mov r0, r1
    strb r2, [r4, #156]
    bl import_veneer_000258
    cmp r0, #0
    movne r1, #1
    movne r0, #0
    moveq r0, #1
    strbne r1, [r4, #156]
    pop {r4, pc}

@ File offset 0x2560.
.type sub_002560, %function
sub_002560:
    push {r4, r5, r6, lr}
    sub r4, r0, #128
    ldrb r0, [r0, #41]
    mov r6, r1
    mov r5, r2
    cmp r0, #0
    movne r0, #1
    bne .Lloc_002650
    mov r0, r4
    bl import_veneer_0002c0
    bl import_veneer_0002e0
    cmp r0, #1
    bne .Lloc_002648
    mov r0, r6
    bl import_veneer_0002e8
    cmp r0, #0
    beq .Lloc_002648
    mov r0, r4
    bl import_veneer_0002c0
    bl import_veneer_0002f0
    cmp r0, #0
    bne .Lloc_0025f0
    ldr r0, [r4, #136]
    ldr r2, [r4, #160]
    mov r1, #0
    bl import_veneer_0002f8
    cmp r0, #0
    beq .Lloc_0025f0
    ldrb r0, [r4, #168]
    mov r1, #1
    cmp r0, #0
    moveq r2, #1
    movne r2, #0
    mov r0, r4
    bl sub_001514
    b .Lloc_002648

@ File offset 0x25f0.
.Lloc_0025f0:
    mov r0, r4
    bl import_veneer_0002c0
    nop {0}
    nop {0}
    bl import_veneer_0002f0
    cmp r0, #1
    nop {0}
    bne .Lloc_002648
    ldr r0, [r4, #136]
    ldr r2, [r4, #164]
    mov r1, #0
    bl import_veneer_0002f8
    cmp r0, #0
    nop {0}
    beq .Lloc_002648
    ldrb r0, [r4, #168]
    mvn r1, #0
    cmp r0, #0
    moveq r2, #1
    movne r2, #0
    mov r0, r4
    bl sub_001514

@ File offset 0x2648.
.Lloc_002648:
    mov r0, #0
    strb r5, [r4, #168]

@ File offset 0x2650.
.Lloc_002650:
    pop {r4, r5, r6, pc}

@ File offset 0x2654.
.type sub_002654, %function
sub_002654:
    cmp r1, #2
    sub r0, r0, #128
    moveq r1, #1
    beq .Lloc_002670
    cmp r1, #3
    moveq r1, #2
    bne .Lloc_002674

@ File offset 0x2670.
.Lloc_002670:
    strb r1, [r0, #156]

@ File offset 0x2674.
.Lloc_002674:
    mov r0, #0
    bx lr

@ File offset 0x267c.
.type sub_00267c, %function
sub_00267c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_initialize_scenegraph_at_00267c, 0x2c0
    .set .Lloc_0026e0, sub_00267c + 0x64
    .set .Lloc_002710, sub_00267c + 0x94
    .set .Lloc_002738, sub_00267c + 0xbc
    .set .Lloc_00278c, sub_00267c + 0x110
    .set .Lloc_0027bc, sub_00267c + 0x140
    .set .Lloc_0027e4, sub_00267c + 0x168
    .set .Lloc_002838, sub_00267c + 0x1bc
    .set .Lloc_002868, sub_00267c + 0x1ec
    .set .Lloc_002898, sub_00267c + 0x21c
    .set .Lliteral_0028a0, sub_00267c + 0x224
    .set .Lliteral_0028a4, sub_00267c + 0x228
    .set .Lloc_0028a8, sub_00267c + 0x22c
    .set .Lloc_0028ac, sub_00267c + 0x230
    .set .Lloc_0028b0, sub_00267c + 0x234
    .set .Lloc_0028b4, sub_00267c + 0x238
    .set .Ldata_0028b8, sub_00267c + 0x23c
    .set .Lloc_0028c8, sub_00267c + 0x24c
    .set .Lloc_0028cc, sub_00267c + 0x250
    .set .Lloc_0028d0, sub_00267c + 0x254
    .set .Lloc_0028d4, sub_00267c + 0x258
    .set .Ldata_0028d8, sub_00267c + 0x25c
    .set .Lloc_0028f4, sub_00267c + 0x278
    .set .Lloc_0028f8, sub_00267c + 0x27c
    .set .Lloc_0028fc, sub_00267c + 0x280
    .set .Lloc_002900, sub_00267c + 0x284
    .set .Ldata_002904, sub_00267c + 0x288
    .set .Lloc_002938, sub_00267c + 0x2bc
#else
    ldr r0, .Lloc_0028a8
    vldr s0, .Lliteral_0028a0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0028ac
    ldr r4, .Lliteral_0028a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002738
    ldr r0, .Lloc_0028ac
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_002738
    ldr r0, .Lloc_0028b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002710
    ldr r0, .Lloc_0028b0
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_002710
    ldr r1, .Lloc_0028b4
    add r0, pc, #472  @ .Ldata_0028b8
    str r4, [r1]

@ File offset 0x26e0.
.Lloc_0026e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0028a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0026e0
    ldr r0, .Lloc_0028b0
    bl import_veneer_000308

@ File offset 0x2710.
.Lloc_002710:
    ldr r0, .Lloc_0028b4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_0028c8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0028ac
    bl import_veneer_000308

@ File offset 0x2738.
.Lloc_002738:
    ldr r0, .Lloc_0028cc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027e4
    ldr r0, .Lloc_0028cc
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0027e4
    ldr r0, .Lloc_0028d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027bc
    ldr r0, .Lloc_0028d0
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0027bc
    ldr r1, .Lloc_0028d4
    add r0, pc, #332  @ .Ldata_0028d8
    str r4, [r1]

@ File offset 0x278c.
.Lloc_00278c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0028a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00278c
    ldr r0, .Lloc_0028d0
    bl import_veneer_000308

@ File offset 0x27bc.
.Lloc_0027bc:
    ldr r0, .Lloc_0028d4
    ldr r1, .Lloc_0028c8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_0028f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0028cc
    bl import_veneer_000308

@ File offset 0x27e4.
.Lloc_0027e4:
    ldr r0, .Lloc_0028f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002898
    ldr r0, .Lloc_0028f8
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002898
    ldr r0, .Lloc_0028fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002868
    ldr r0, .Lloc_0028fc
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002868
    ldr r1, .Lloc_002900
    add r0, pc, #204  @ .Ldata_002904
    str r4, [r1]

@ File offset 0x2838.
.Lloc_002838:
    ldr r2, [r1]
    ldr r3, .Lliteral_0028a4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002838
    ldr r0, .Lloc_0028fc
    bl import_veneer_000308

@ File offset 0x2868.
.Lloc_002868:
    ldr r0, .Lloc_002900
    ldr r1, .Lloc_0028f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002938
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0028f8
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x2898.
.Lloc_002898:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x28a0.
.Lliteral_0028a0:
    .word 0x3f32b8c3

@ File offset 0x28a4.
.Lliteral_0028a4:
    .word 0x01000193

@ File offset 0x28a8.
.Lloc_0028a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x28ac.
.Lloc_0028ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x28b0.
.Lloc_0028b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x28b4.
.Lloc_0028b4:
    .fill 0x4, 1, 0x00

@ File offset 0x28b8.
.Ldata_0028b8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x28c8.
.Lloc_0028c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x28cc.
.Lloc_0028cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x28d0.
.Lloc_0028d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x28d4.
.Lloc_0028d4:
    .fill 0x4, 1, 0x00

@ File offset 0x28d8.
.Ldata_0028d8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x28f4.
.Lloc_0028f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x28f8.
.Lloc_0028f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x28fc.
.Lloc_0028fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2900.
.Lloc_002900:
    .fill 0x4, 1, 0x00

@ File offset 0x2904.
.Ldata_002904:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2938.
.Lloc_002938:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x293c.
.type sub_00293c, %function
sub_00293c:
#ifdef CRO_USE_CPP
    cpp_body field_bag_initialize_scenegraph_at_00293c, 0x2c0
    .set .Lloc_0029a0, sub_00293c + 0x64
    .set .Lloc_0029d0, sub_00293c + 0x94
    .set .Lloc_0029f8, sub_00293c + 0xbc
    .set .Lloc_002a4c, sub_00293c + 0x110
    .set .Lloc_002a7c, sub_00293c + 0x140
    .set .Lloc_002aa4, sub_00293c + 0x168
    .set .Lloc_002af8, sub_00293c + 0x1bc
    .set .Lloc_002b28, sub_00293c + 0x1ec
    .set .Lloc_002b58, sub_00293c + 0x21c
    .set .Lliteral_002b60, sub_00293c + 0x224
    .set .Lliteral_002b64, sub_00293c + 0x228
    .set .Lloc_002b68, sub_00293c + 0x22c
    .set .Lloc_002b6c, sub_00293c + 0x230
    .set .Lloc_002b70, sub_00293c + 0x234
    .set .Lloc_002b74, sub_00293c + 0x238
    .set .Ldata_002b78, sub_00293c + 0x23c
    .set .Lloc_002b88, sub_00293c + 0x24c
    .set .Lloc_002b8c, sub_00293c + 0x250
    .set .Lloc_002b90, sub_00293c + 0x254
    .set .Lloc_002b94, sub_00293c + 0x258
    .set .Ldata_002b98, sub_00293c + 0x25c
    .set .Lloc_002bb4, sub_00293c + 0x278
    .set .Lloc_002bb8, sub_00293c + 0x27c
    .set .Lloc_002bbc, sub_00293c + 0x280
    .set .Lloc_002bc0, sub_00293c + 0x284
    .set .Ldata_002bc4, sub_00293c + 0x288
    .set .Lloc_002bf8, sub_00293c + 0x2bc
#else
    ldr r0, .Lloc_002b68
    vldr s0, .Lliteral_002b60
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002b6c
    ldr r4, .Lliteral_002b64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029f8
    ldr r0, .Lloc_002b6c
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_0029f8
    ldr r0, .Lloc_002b70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029d0
    ldr r0, .Lloc_002b70
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_0029d0
    ldr r1, .Lloc_002b74
    add r0, pc, #472  @ .Ldata_002b78
    str r4, [r1]

@ File offset 0x29a0.
.Lloc_0029a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0029a0
    ldr r0, .Lloc_002b70
    bl import_veneer_000308

@ File offset 0x29d0.
.Lloc_0029d0:
    ldr r0, .Lloc_002b74
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002b88
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b6c
    bl import_veneer_000308

@ File offset 0x29f8.
.Lloc_0029f8:
    ldr r0, .Lloc_002b8c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002aa4
    ldr r0, .Lloc_002b8c
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002aa4
    ldr r0, .Lloc_002b90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a7c
    ldr r0, .Lloc_002b90
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002a7c
    ldr r1, .Lloc_002b94
    add r0, pc, #332  @ .Ldata_002b98
    str r4, [r1]

@ File offset 0x2a4c.
.Lloc_002a4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a4c
    ldr r0, .Lloc_002b90
    bl import_veneer_000308

@ File offset 0x2a7c.
.Lloc_002a7c:
    ldr r0, .Lloc_002b94
    ldr r1, .Lloc_002b88
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002bb4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002b8c
    bl import_veneer_000308

@ File offset 0x2aa4.
.Lloc_002aa4:
    ldr r0, .Lloc_002bb8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b58
    ldr r0, .Lloc_002bb8
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002b58
    ldr r0, .Lloc_002bbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b28
    ldr r0, .Lloc_002bbc
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002b28
    ldr r1, .Lloc_002bc0
    add r0, pc, #204  @ .Ldata_002bc4
    str r4, [r1]

@ File offset 0x2af8.
.Lloc_002af8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002b64
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002af8
    ldr r0, .Lloc_002bbc
    bl import_veneer_000308

@ File offset 0x2b28.
.Lloc_002b28:
    ldr r0, .Lloc_002bc0
    ldr r1, .Lloc_002bb4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002bf8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002bb8
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x2b58.
.Lloc_002b58:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2b60.
.Lliteral_002b60:
    .word 0x3f32b8c3

@ File offset 0x2b64.
.Lliteral_002b64:
    .word 0x01000193

@ File offset 0x2b68.
.Lloc_002b68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2b6c.
.Lloc_002b6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2b70.
.Lloc_002b70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2b74.
.Lloc_002b74:
    .fill 0x4, 1, 0x00

@ File offset 0x2b78.
.Ldata_002b78:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2b88.
.Lloc_002b88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2b8c.
.Lloc_002b8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2b90.
.Lloc_002b90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2b94.
.Lloc_002b94:
    .fill 0x4, 1, 0x00

@ File offset 0x2b98.
.Ldata_002b98:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2bb4.
.Lloc_002bb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2bb8.
.Lloc_002bb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2bbc.
.Lloc_002bbc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2bc0.
.Lloc_002bc0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bc4.
.Ldata_002bc4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2bf8.
.Lloc_002bf8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2bfc.
.type sub_002bfc, %function
sub_002bfc:
#ifdef CRO_USE_CPP
    cpp_body field_bag_initialize_scenegraph_at_002bfc, 0x2c0
    .set .Lloc_002c60, sub_002bfc + 0x64
    .set .Lloc_002c90, sub_002bfc + 0x94
    .set .Lloc_002cb8, sub_002bfc + 0xbc
    .set .Lloc_002d0c, sub_002bfc + 0x110
    .set .Lloc_002d3c, sub_002bfc + 0x140
    .set .Lloc_002d64, sub_002bfc + 0x168
    .set .Lloc_002db8, sub_002bfc + 0x1bc
    .set .Lloc_002de8, sub_002bfc + 0x1ec
    .set .Lloc_002e18, sub_002bfc + 0x21c
    .set .Lliteral_002e20, sub_002bfc + 0x224
    .set .Lliteral_002e24, sub_002bfc + 0x228
    .set .Lloc_002e28, sub_002bfc + 0x22c
    .set .Lloc_002e2c, sub_002bfc + 0x230
    .set .Lloc_002e30, sub_002bfc + 0x234
    .set .Lloc_002e34, sub_002bfc + 0x238
    .set .Ldata_002e38, sub_002bfc + 0x23c
    .set .Lloc_002e48, sub_002bfc + 0x24c
    .set .Lloc_002e4c, sub_002bfc + 0x250
    .set .Lloc_002e50, sub_002bfc + 0x254
    .set .Lloc_002e54, sub_002bfc + 0x258
    .set .Ldata_002e58, sub_002bfc + 0x25c
    .set .Lloc_002e74, sub_002bfc + 0x278
    .set .Lloc_002e78, sub_002bfc + 0x27c
    .set .Lloc_002e7c, sub_002bfc + 0x280
    .set .Lloc_002e80, sub_002bfc + 0x284
    .set .Ldata_002e84, sub_002bfc + 0x288
    .set .Lloc_002eb8, sub_002bfc + 0x2bc
#else
    ldr r0, .Lloc_002e28
    vldr s0, .Lliteral_002e20
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002e2c
    ldr r4, .Lliteral_002e24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cb8
    ldr r0, .Lloc_002e2c
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_002cb8
    ldr r0, .Lloc_002e30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c90
    ldr r0, .Lloc_002e30
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_002c90
    ldr r1, .Lloc_002e34
    add r0, pc, #472  @ .Ldata_002e38
    str r4, [r1]

@ File offset 0x2c60.
.Lloc_002c60:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c60
    ldr r0, .Lloc_002e30
    bl import_veneer_000308

@ File offset 0x2c90.
.Lloc_002c90:
    ldr r0, .Lloc_002e34
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002e48
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e2c
    bl import_veneer_000308

@ File offset 0x2cb8.
.Lloc_002cb8:
    ldr r0, .Lloc_002e4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d64
    ldr r0, .Lloc_002e4c
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002d64
    ldr r0, .Lloc_002e50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d3c
    ldr r0, .Lloc_002e50
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002d3c
    ldr r1, .Lloc_002e54
    add r0, pc, #332  @ .Ldata_002e58
    str r4, [r1]

@ File offset 0x2d0c.
.Lloc_002d0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d0c
    ldr r0, .Lloc_002e50
    bl import_veneer_000308

@ File offset 0x2d3c.
.Lloc_002d3c:
    ldr r0, .Lloc_002e54
    ldr r1, .Lloc_002e48
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002e74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002e4c
    bl import_veneer_000308

@ File offset 0x2d64.
.Lloc_002d64:
    ldr r0, .Lloc_002e78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e18
    ldr r0, .Lloc_002e78
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002e18
    ldr r0, .Lloc_002e7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002de8
    ldr r0, .Lloc_002e7c
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002de8
    ldr r1, .Lloc_002e80
    add r0, pc, #204  @ .Ldata_002e84
    str r4, [r1]

@ File offset 0x2db8.
.Lloc_002db8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002e24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002db8
    ldr r0, .Lloc_002e7c
    bl import_veneer_000308

@ File offset 0x2de8.
.Lloc_002de8:
    ldr r0, .Lloc_002e80
    ldr r1, .Lloc_002e74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_002eb8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002e78
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x2e18.
.Lloc_002e18:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2e20.
.Lliteral_002e20:
    .word 0x3f32b8c3

@ File offset 0x2e24.
.Lliteral_002e24:
    .word 0x01000193

@ File offset 0x2e28.
.Lloc_002e28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2e2c.
.Lloc_002e2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2e30.
.Lloc_002e30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2e34.
.Lloc_002e34:
    .fill 0x4, 1, 0x00

@ File offset 0x2e38.
.Ldata_002e38:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2e48.
.Lloc_002e48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2e4c.
.Lloc_002e4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2e50.
.Lloc_002e50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2e54.
.Lloc_002e54:
    .fill 0x4, 1, 0x00

@ File offset 0x2e58.
.Ldata_002e58:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2e74.
.Lloc_002e74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2e78.
.Lloc_002e78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2e7c.
.Lloc_002e7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2e80.
.Lloc_002e80:
    .fill 0x4, 1, 0x00

@ File offset 0x2e84.
.Ldata_002e84:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2eb8.
.Lloc_002eb8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2ebc.
.type sub_002ebc, %function
sub_002ebc:
    ldr r0, .Lloc_0030e8
    vldr s0, .Lliteral_0030e0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #4]
    ldr r0, .Lloc_0030ec
    ldr r4, .Lliteral_0030e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f78
    ldr r0, .Lloc_0030ec
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_002f78
    ldr r0, .Lloc_0030f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f50
    ldr r0, .Lloc_0030f0
    bl import_veneer_000300
    cmp r0, #0
    beq .Lloc_002f50
    ldr r1, .Lloc_0030f4
    add r0, pc, #472  @ .Ldata_0030f8
    str r4, [r1]

@ File offset 0x2f20.
.Lloc_002f20:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f20
    ldr r0, .Lloc_0030f0
    bl import_veneer_000308

@ File offset 0x2f50.
.Lloc_002f50:
    ldr r0, .Lloc_0030f4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_003108
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0030ec
    bl import_veneer_000308

@ File offset 0x2f78.
.Lloc_002f78:
    ldr r0, .Lloc_00310c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003024
    ldr r0, .Lloc_00310c
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_003024
    ldr r0, .Lloc_003110
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ffc
    ldr r0, .Lloc_003110
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_002ffc
    ldr r1, .Lloc_003114
    add r0, pc, #332  @ .Ldata_003118
    str r4, [r1]

@ File offset 0x2fcc.
.Lloc_002fcc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002fcc
    ldr r0, .Lloc_003110
    bl import_veneer_000308

@ File offset 0x2ffc.
.Lloc_002ffc:
    ldr r0, .Lloc_003114
    ldr r1, .Lloc_003108
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_003134
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00310c
    bl import_veneer_000308

@ File offset 0x3024.
.Lloc_003024:
    ldr r0, .Lloc_003138
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030d8
    ldr r0, .Lloc_003138
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0030d8
    ldr r0, .Lloc_00313c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0030a8
    ldr r0, .Lloc_00313c
    bl import_veneer_000300
    cmp r0, #0
    nop {0}
    beq .Lloc_0030a8
    ldr r1, .Lloc_003140
    add r0, pc, #204  @ .Ldata_003144
    str r4, [r1]

@ File offset 0x3078.
.Lloc_003078:
    ldr r2, [r1]
    ldr r3, .Lliteral_0030e4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003078
    ldr r0, .Lloc_00313c
    bl import_veneer_000308

@ File offset 0x30a8.
.Lloc_0030a8:
    ldr r0, .Lloc_003140
    ldr r1, .Lloc_003134
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004b8
    ldr r0, .Lloc_003178
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003138
    pop {r4, lr}
    b import_veneer_000308

@ File offset 0x30d8.
.Lloc_0030d8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x30e0.
.Lliteral_0030e0:
    .word 0x3f32b8c3

@ File offset 0x30e4.
.Lliteral_0030e4:
    .word 0x01000193

@ File offset 0x30e8.
.Lloc_0030e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x30ec.
.Lloc_0030ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x30f0.
.Lloc_0030f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x30f4.
.Lloc_0030f4:
    .fill 0x4, 1, 0x00

@ File offset 0x30f8.
.Ldata_0030f8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3108.
.Lloc_003108:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x310c.
.Lloc_00310c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3110.
.Lloc_003110:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3114.
.Lloc_003114:
    .fill 0x4, 1, 0x00

@ File offset 0x3118.
.Ldata_003118:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3134.
.Lloc_003134:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3138.
.Lloc_003138:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x313c.
.Lloc_00313c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3140.
.Lloc_003140:
    .fill 0x4, 1, 0x00

@ File offset 0x3144.
.Ldata_003144:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3178.
.Lloc_003178:
    .fill 0x4, 1, 0x00

@ File offset 0x317c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x322c.
.Lloc_00322c:
    .fill 0x4, 1, 0x00

@ File offset 0x3230.
.Lloc_003230:
    .fill 0x4, 1, 0x00

@ File offset 0x3234.
.Lloc_003234:
    .fill 0x4, 1, 0x00

@ File offset 0x3238.
text_end:
    .fill 0xdc8, 1, 0x00

@ File offset 0x4000.
rodata_start:
    .word 0x0000000d, 0x0000000e, 0x0000000f, 0x00000006
    .word 0x00000007, 0x00000009, 0x0000000a, 0x0000000b
    .word 0x0000000c, 0x00000008, 0x00000000, 0x00000000
    .word 0xffffffff, 0x00000000, 0x0000000f, 0x00000010
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00
    .word 0x000000b4, 0x000000be, 0x000000c7, 0x000000d0
    .word 0x000000d9, 0x000000e2, 0x00000088, 0x00000089
    .word 0x0000008a, 0x0000008b, 0x0000008c, 0x0000008d
    .word 0x000000b2, 0x000000c0, 0x000000c9, 0x000000d2
    .word 0x000000db, 0x000000e4, 0x000000b0, 0x000000bb
    .word 0x000000c4, 0x000000cd, 0x000000d6, 0x000000df
    .word 0x000000b2, 0x000000c0, 0x000000c9, 0x000000d2
    .word 0x000000db, 0x000000e4, 0x0000007d, 0x00000080
    .word 0x00000060, 0x0000004a, 0x00000028, 0x00000028
    .word 0x00000003, 0x00000127

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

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

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7061334e, 0x69753270, 0x49553531, 0x75706e49
    .word 0x73694c74, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x67616233, 0x61423231, 0x666e4967, 0x6569466f
    .word 0x0045646c, 0x7061334e, 0x61623370, 0x42333167
    .word 0x764c6761, 0x69577075, 0x776f646e, 0x334e0045
    .word 0x33707061, 0x31676162, 0x67614233, 0x656c6153
    .word 0x646e6957, 0x0045776f, 0x7061334e, 0x61623370
    .word 0x61423767, 0x6f725067, 0x4e004563, 0x6c666734
    .word 0x72703432, 0x3131636f, 0x65736142, 0x636f7250
    .word 0x45737365, 0xffffff00, 0x00000000, 0x00000000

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
    .fill 0x10, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000
    .fill 0x3c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x14, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc60, 1, 0x00

@ File offset 0x5000.
code_range_end:
module_name:
    .asciz "FieldBag"

@ File offset 0x5009.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x500c.
segments:
    .word 0x000180, 0x30b8, 0  @ segment 0
    .word 0x004000, 0x3a4, 1  @ segment 1
    .word 0x007f70, 0xe4, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x5048.
segments_end:
named_exports:
    .word 0x005060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x5050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x5060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x5073.
export_strings_end:
    .byte 0x00

@ File offset 0x5074.
import_modules:
    .word 0x005e34, 0x005e24, 0, 0x005e24, 2  @ Bag

@ File offset 0x5088.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003901, 2, 0, 0, 0, 0x0
    cro_patch 0x00003941, 2, 0, 0, 0, 0x0
    cro_patch 0x00003a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00310c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003138 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003110 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00313c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002041, 2, 0, 0, 0, 0x0
    cro_patch 0x00002601, 2, 0, 0, 0, 0x0
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002441, 2, 0, 0, 0, 0x0
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002481, 2, 0, 0, 0, 0x0
    cro_patch 0x00002d01, 2, 1, 0, 0, 0x0
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002541, 2, 0, 0, 0, 0x0
    cro_patch 0x00002dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002501, 2, 0, 0, 0, 0x0
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00002241, 2, 0, 0, 0, 0x0
    cro_patch 0x00002801, 2, 0, 0, 0, 0x0
    cro_patch 0x00003081, 2, 1, 0, 0, 0x0
    cro_patch 0x00002341, 2, 0, 0, 0, 0x0
    cro_patch 0x00002901, 2, 0, 0, 0, 0x0
    cro_patch 0x00003181, 2, 1, 0, 0, 0x0
    cro_patch 0x00002381, 2, 0, 0, 0, 0x0
    cro_patch 0x00002941, 2, 0, 0, 0, 0x0
    cro_patch 0x000031c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001bc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003108 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003134 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003178 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000037c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002081, 2, 0, 0, 0, 0x0
    cro_patch 0x00002641, 2, 0, 0, 0, 0x0
    cro_patch 0x00002ec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002881, 2, 0, 0, 0, 0x0
    cro_patch 0x00003101, 2, 1, 0, 0, 0x0
    cro_patch 0x00002281, 2, 0, 0, 0, 0x0
    cro_patch 0x00002841, 2, 0, 0, 0, 0x0
    cro_patch 0x000030c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00001041, 2, 0, 0, 0, 0x0
    cro_patch 0x00001241, 2, 1, 0, 0, 0x0
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001401, 2, 1, 0, 0, 0x8
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001341, 2, 1, 0, 0, 0x8
    cro_patch 0x00000f41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001141, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0028b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0030f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003114 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002900 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002bc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003140 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x59f4.
import_patches_end:
named_imports:
    .word 0x005e38, 0x005088  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x005e48, 0x005094  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x005e69, 0x0050a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x005e7d, 0x0050ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x005e91, 0x0050b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x005ea4, 0x0050dc  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x005eab, 0x0050e8  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x005eb2, 0x0050f4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x005f14, 0x005124  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x005f88, 0x005154  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00600b, 0x005184  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x006051, 0x0051b4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0060a6, 0x0051e4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x006104, 0x005214  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x00612f, 0x005220  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x00615b, 0x00522c  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00619d, 0x005238  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0061ca, 0x00525c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x00622f, 0x005268  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x006267, 0x00528c  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x0062a2, 0x0052b0  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0062de, 0x0052d4  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x006321, 0x0052f8  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x006341, 0x00531c  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0063b4, 0x005340  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0063d7, 0x005364  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0063f2, 0x005370  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x006485, 0x00537c  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x0064a2, 0x005388  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x0064e3, 0x005394  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x0064f9, 0x0053b8  @ _ZN3app4tool13ButtonManager14ANIMATION_NULLE (VA 0x005982c0)
    .word 0x006526, 0x0053c4  @ _ZN3app4tool13ButtonManager14SetInputEnableEb (VA 0x002ec060 ARM)
    .word 0x006554, 0x0053d0  @ _ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE (VA 0x002ec0e0 ARM)
    .word 0x006597, 0x0053dc  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x0065c9, 0x0053e8  @ _ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE (VA 0x002faa9c ARM)
    .word 0x00662f, 0x0053f4  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x0066b9, 0x005400  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x0066fa, 0x00540c  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x006725, 0x005418  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x006751, 0x005424  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x006777, 0x005430  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x0067ba, 0x00543c  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x0067d5, 0x005448  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x0067eb, 0x005454  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x006801, 0x005460  @ _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
    .word 0x006824, 0x00546c  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x006848, 0x005478  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x00686e, 0x005484  @ _ZN3app4util7G2DUtil11AppendChildEjjjjj (VA 0x0030f6ac ARM)
    .word 0x006896, 0x005490  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x0068bc, 0x00549c  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x0068e5, 0x0054a8  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x006920, 0x0054b4  @ _ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb (VA 0x00350c08 ARM)
    .word 0x00694c, 0x0054c0  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x006976, 0x0054cc  @ _ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310988 ARM)
    .word 0x0069cf, 0x0054d8  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0069fb, 0x0054e4  @ _ZN3app4util7G2DUtil19SetRegisterItemNameEjjj (VA 0x003c1464 ARM)
    .word 0x006a29, 0x0054f0  @ _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
    .word 0x006a56, 0x0054fc  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE (VA 0x00310f80 ARM)
    .word 0x006ab5, 0x005508  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x006ae4, 0x005514  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE (VA 0x00311100 ARM)
    .word 0x006b25, 0x005520  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x006b64, 0x00552c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x006bb5, 0x005538  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x006bea, 0x005544  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x006c54, 0x005550  @ _ZN3app4util7G2DUtil9BindAnimeEjjb (VA 0x003117d8 ARM)
    .word 0x006c77, 0x00555c  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x006c9a, 0x005568  @ _ZN3pml8wazadata11IsAlwaysHitE6WazaNo (VA 0x0031e1e8 ARM)
    .word 0x006cc0, 0x005574  @ _ZN3pml8wazadata13GetDamageTypeE6WazaNo (VA 0x0031e200 ARM)
    .word 0x006ce8, 0x005580  @ _ZN3pml8wazadata7GetTypeE6WazaNo (VA 0x0031e524 ARM)
    .word 0x006d09, 0x00558c  @ _ZN3pml8wazadata8GetMaxPPE6WazaNoh (VA 0x0031e5bc ARM)
    .word 0x006d2c, 0x005598  @ _ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE (VA 0x0031e5fc ARM)
    .word 0x006d5b, 0x0055a4  @ _ZN3pml8wazadata8GetPowerE6WazaNo (VA 0x0031e694 ARM)
    .word 0x006d7d, 0x0055b0  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x006dd0, 0x0055bc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x006e30, 0x0055ec  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x006ea2, 0x00561c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x006f23, 0x00564c  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x006f43, 0x005658  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x006f8c, 0x005664  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x006fb5, 0x005670  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x006fff, 0x00567c  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x007035, 0x005688  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00705e, 0x005694  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x007080, 0x0056a0  @ _ZN4item14ITEM_GetWazaNoEt (VA 0x0036cf60 ARM)
    .word 0x00709b, 0x0056ac  @ _ZN4item21ITEM_CheckWazaMachineEt (VA 0x0036d274 ARM)
    .word 0x0070bd, 0x0056b8  @ _ZN4item21ITEM_GetWazaMashineNoEt (VA 0x0036d328 ARM)
    .word 0x0070df, 0x0056c4  @ _ZN5print11ItemMessage14GetInfoMessageEjPN4gfl23str6StrBufE (VA 0x003be5b8 ARM)
    .word 0x00711b, 0x0056d0  @ _ZN5print11ItemMessageC1EPN4gfl24heap11CtrHeapBaseEPv (VA 0x003be618 ARM)
    .word 0x007151, 0x0056dc  @ _ZN5print7WordSet23RegisterFieldPocketNameEjt (VA 0x003c1d9c ARM)
    .word 0x00717f, 0x0056e8  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x007195, 0x0056f4  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x0071b4, 0x005700  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x0071ec, 0x00570c  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00720c, 0x005718  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00723f, 0x005724  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x007275, 0x005730  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0072ad, 0x00573c  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0072eb, 0x005748  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x007304, 0x005754  @ _ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE (VA 0x0040cd0c ARM)
    .word 0x007347, 0x005760  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x007368, 0x00576c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x007396, 0x005790  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0073b7, 0x00579c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0073d6, 0x0057c0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0073f5, 0x0057e4  @ _ZNK3app4tool13ButtonManager14GetUpdateStateEv (VA 0x0048d8ec ARM)
    .word 0x007424, 0x0057f0  @ _ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv (VA 0x0048d9e8 ARM)
    .word 0x007457, 0x0057fc  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x007488, 0x005808  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x0074b7, 0x005814  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x0074de, 0x005820  @ _ZNK3app4util7G2DUtil15IsPaneTouchHoldEjPN2nw3lyt4PaneE (VA 0x0048ef28 ARM)
    .word 0x007516, 0x00582c  @ _ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE (VA 0x00492e84 ARM)
    .word 0x007549, 0x005838  @ _ZNK4gfl22ui10TouchPanel13IsTouchRepeatEv (VA 0x00497f80 ARM)
    .word 0x007573, 0x005844  @ _ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv (VA 0x00497fb0 ARM)
    .word 0x00759e, 0x005850  @ _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
    .word 0x0075c2, 0x00585c  @ _ZNK4gfl22ui12VectorDevice8IsRepeatEj (VA 0x00498730 ARM)
    .word 0x0075e8, 0x005868  @ _ZNK4gfl22ui12VectorDevice9IsTriggerEj (VA 0x00498754 ARM)
    .word 0x00760f, 0x005874  @ _ZNK4gfl22ui13DeviceManager11GetCrossKeyEh (VA 0x00498930 ARM)
    .word 0x00763a, 0x005880  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00766d, 0x00588c  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x007691, 0x005898  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x0076b7, 0x0058a4  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x007703, 0x0058b0  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00774f, 0x0058bc  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00779c, 0x0058c8  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x0077cc, 0x0058d4  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x0077fd, 0x0058e0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00781d, 0x0058ec  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x007832, 0x005910  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00784a, 0x00591c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x007870, 0x005934  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x007899, 0x00594c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0078c3, 0x005964  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x007907, 0x005994  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00795a, 0x0059c4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x5e24.
named_imports_end:
anonymous_imports:
    .word 0x117580, 0x0053a0  @ Bag anonymous export (segment 0+0x11758)
    .word 0x139180, 0x0053ac  @ Bag anonymous export (segment 0+0x13918)

@ File offset 0x5e34.
anonymous_imports_end:
import_strings:
    .asciz "Bag"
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
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool13ButtonManager14ANIMATION_NULLE"
    .asciz "_ZN3app4tool13ButtonManager14SetInputEnableEb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonBindKeyEjjNS1_11BindKeyModeE"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool20AppCommonGrpIconData32ReplacePaneTextureByWazaTypeIconE12PokeType_tagPN2nw3lyt7PictureE"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10GetWordSetEv"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil11AppendChildEjjjjj"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil15StartAnimeFrameEjjfbb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil17SetRegisterNumberEjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterItemNameEjjj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterWazaNameEjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEjjjjjjN5print14NumberDispTypeENS2_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9BindAnimeEjjb"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3pml8wazadata11IsAlwaysHitE6WazaNo"
    .asciz "_ZN3pml8wazadata13GetDamageTypeE6WazaNo"
    .asciz "_ZN3pml8wazadata7GetTypeE6WazaNo"
    .asciz "_ZN3pml8wazadata8GetMaxPPE6WazaNoh"
    .asciz "_ZN3pml8wazadata8GetParamE6WazaNoNS0_7ParamIDE"
    .asciz "_ZN3pml8wazadata8GetPowerE6WazaNo"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4item14ITEM_GetWazaNoEt"
    .asciz "_ZN4item21ITEM_CheckWazaMachineEt"
    .asciz "_ZN4item21ITEM_GetWazaMashineNoEt"
    .asciz "_ZN5print11ItemMessage14GetInfoMessageEjPN4gfl23str6StrBufE"
    .asciz "_ZN5print11ItemMessageC1EPN4gfl24heap11CtrHeapBaseEPv"
    .asciz "_ZN5print7WordSet23RegisterFieldPocketNameEjt"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7itemman12ITEM_MANAGER8GetParamEiN4item9ITEM_DATA11ITEM_PRM_IDE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool13ButtonManager14GetUpdateStateEv"
    .asciz "_ZNK3app4tool13ButtonManager18GetHoldingButtonIdEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil15IsPaneTouchHoldEjPN2nw3lyt4PaneE"
    .asciz "_ZNK3pml8pokepara9CoreParam8GetPowerENS0_7PowerIDE"
    .asciz "_ZNK4gfl22ui10TouchPanel13IsTouchRepeatEv"
    .asciz "_ZNK4gfl22ui10TouchPanel14IsTouchTriggerEv"
    .asciz "_ZNK4gfl22ui12VectorDevice6IsHoldEj"
    .asciz "_ZNK4gfl22ui12VectorDevice8IsRepeatEj"
    .asciz "_ZNK4gfl22ui12VectorDevice9IsTriggerEj"
    .asciz "_ZNK4gfl22ui13DeviceManager11GetCrossKeyEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x79b6.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x79b8.
internal_patches:
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0xc
    cro_patch ((.Lloc_0008d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ae0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000b98 - text_start) << 4), 2, 1, 0, 0, 0x78
    cro_patch ((.Lloc_000e50 - text_start) << 4), 2, 1, 0, 0, 0xa8
    cro_patch ((.Lloc_000f80 - text_start) << 4), 2, 1, 0, 0, 0x48
    cro_patch ((.Lloc_001bd0 - text_start) << 4), 2, 1, 0, 0, 0xc0
    cro_patch ((.Lloc_001bc4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_001bcc - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_0030e8 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0028a8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_002b68 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002e28 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0xa4
    cro_patch ((.Lloc_003230 - text_start) << 4), 2, 0, 0, 0, 0x24fc
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x27bc
    cro_patch ((.Lloc_00322c - text_start) << 4), 2, 0, 0, 0, 0x2a7c
    cro_patch ((.Lloc_003234 - text_start) << 4), 2, 0, 0, 0, 0x2d3c
    cro_patch ((.Lloc_000c4c - text_start) << 4), 2, 0, 0, 0, 0xb00
    cro_patch ((.Lloc_000c50 - text_start) << 4), 2, 0, 0, 0, 0xae4
    cro_patch ((.Lloc_000c54 - text_start) << 4), 2, 0, 0, 0, 0xb08
    cro_patch ((.Lloc_000c58 - text_start) << 4), 2, 0, 0, 0, 0xb4c
    cro_patch ((.Lloc_000c5c - text_start) << 4), 2, 0, 0, 0, 0xc28
    cro_patch ((.Lloc_000c60 - text_start) << 4), 2, 0, 0, 0, 0xc74
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x3024
    cro_patch 0x00030140, 2, 0, 0, 0, 0x302c
    cro_patch 0x00030180, 2, 0, 0, 0, 0x3034
    cro_patch 0x000301c0, 2, 0, 0, 0, 0x3040
    cro_patch 0x00030200, 2, 0, 0, 0, 0x3050
    cro_patch 0x00002b01, 2, 0, 0, 0, 0x340
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x348
    cro_patch 0x00003381, 2, 0, 0, 0, 0x348
    cro_patch 0x00002b41, 2, 0, 0, 0, 0x350
    cro_patch 0x00003401, 2, 0, 0, 0, 0x350
    cro_patch 0x00002bc1, 2, 0, 0, 0, 0x358
    cro_patch 0x00003481, 2, 0, 0, 0, 0x358
    cro_patch 0x00002b81, 2, 0, 0, 0, 0x35c
    cro_patch 0x00003441, 2, 0, 0, 0, 0x35c
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x360
    cro_patch 0x00002681, 2, 0, 0, 0, 0x360
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x360
    cro_patch 0x00002141, 2, 0, 0, 0, 0x364
    cro_patch 0x00002701, 2, 0, 0, 0, 0x364
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x364
    cro_patch 0x00002101, 2, 0, 0, 0, 0x368
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x368
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x368
    cro_patch 0x00002301, 2, 0, 0, 0, 0x36c
    cro_patch 0x000028c1, 2, 0, 0, 0, 0x36c
    cro_patch 0x00003141, 2, 0, 0, 0, 0x36c
    cro_patch 0x00002181, 2, 0, 0, 0, 0x370
    cro_patch 0x00002741, 2, 0, 0, 0, 0x370
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x370
    cro_patch 0x00002201, 2, 0, 0, 0, 0x4ec
    cro_patch 0x000021c1, 2, 0, 0, 0, 0x754
    cro_patch 0x00002001, 2, 0, 0, 0, 0x7b0
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x804
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x880
    cro_patch 0x00002981, 2, 0, 0, 0, 0x8b8
    cro_patch 0x000027c1, 2, 0, 0, 0, 0xa1c
    cro_patch 0x00002781, 2, 0, 0, 0, 0xaa4
    cro_patch 0x000025c1, 2, 0, 0, 0, 0xe04
    cro_patch 0x00002581, 2, 0, 0, 0, 0xe14
    cro_patch 0x00003281, 2, 0, 0, 0, 0xe20
    cro_patch 0x00003241, 2, 0, 0, 0, 0x1154
    cro_patch 0x00003201, 2, 0, 0, 0, 0x1248
    cro_patch 0x00003041, 2, 0, 0, 0, 0x1abc
    cro_patch 0x00003001, 2, 0, 0, 0, 0x1d0c
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x1e98
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x1ea8
    cro_patch 0x00003641, 2, 0, 0, 0, 0x1eac
    cro_patch 0x00003681, 2, 0, 0, 0, 0x1ed8
    cro_patch 0x00003701, 2, 0, 0, 0, 0x1fdc
    cro_patch 0x000036c1, 2, 0, 0, 0, 0x2088
    cro_patch 0x00003601, 2, 0, 0, 0, 0x20b0
    cro_patch 0x000035c1, 2, 0, 0, 0, 0x2240
    cro_patch 0x00003581, 2, 0, 0, 0, 0x2288
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x22cc
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x22cc
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x22cc
    cro_patch ((.Lloc_002150 - text_start) << 4), 2, 0, 0, 0, 0x22d0
    cro_patch 0x00003981, 2, 0, 0, 0, 0x2300
    cro_patch 0x000039c1, 2, 0, 0, 0, 0x2304
    cro_patch 0x000038c1, 2, 0, 0, 0, 0x2308
    cro_patch 0x00003881, 2, 0, 0, 0, 0x2340
    cro_patch 0x00003741, 2, 0, 0, 0, 0x2374
    cro_patch 0x00002c01, 2, 0, 0, 0, 0x237c
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x23b0
    cro_patch 0x000034c1, 2, 0, 0, 0, 0xe18
    cro_patch 0x00003341, 2, 0, 0, 0, 0x23e0
    cro_patch 0x000033c1, 2, 0, 0, 0, 0x24d4
    cro_patch 0x000010c1, 2, 1, 0, 0, 0xe0
    cro_patch 0x000012c1, 2, 1, 0, 0, 0xe0
    cro_patch 0x00001e41, 2, 1, 0, 0, 0xe8
    cro_patch 0x00002401, 2, 1, 0, 0, 0xf4
    cro_patch 0x00002a41, 2, 1, 0, 0, 0xf4
    cro_patch 0x00002c81, 2, 1, 0, 0, 0x114
    cro_patch 0x00003301, 2, 1, 0, 0, 0x114
    cro_patch 0x00003541, 2, 1, 0, 0, 0x134
    cro_patch 0x00003841, 2, 1, 0, 0, 0x140
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x148
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x163
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x17c
    cro_patch 0x00001181, 2, 1, 0, 0, 0x196
    cro_patch 0x00001381, 2, 1, 0, 0, 0x1b0
    cro_patch 0x00001441, 2, 1, 0, 0, 0x1c3
    cro_patch ((.Lloc_00092c - text_start) << 4), 2, 1, 0, 0, 0x1e8
    cro_patch ((.Lloc_000980 - text_start) << 4), 2, 1, 0, 0, 0x1e8
    cro_patch ((.Lloc_0009c8 - text_start) << 4), 2, 1, 0, 0, 0x1e8
    cro_patch ((.Lloc_000f7c - text_start) << 4), 2, 1, 0, 0, 0x244
    cro_patch ((.Lloc_002014 - text_start) << 4), 2, 1, 0, 0, 0x2cc
    cro_patch ((.Lloc_0023bc - text_start) << 4), 2, 1, 0, 0, 0x358
    cro_patch ((.Lloc_002400 - text_start) << 4), 2, 1, 0, 0, 0x358
    cro_patch ((.Lloc_002444 - text_start) << 4), 2, 1, 0, 0, 0x358
    cro_patch ((.Lloc_002404 - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((.Lloc_002448 - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((.Lloc_0024bc - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((.Lloc_0024f0 - text_start) << 4), 2, 1, 0, 0, 0x388
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x30a8
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x30b8
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x3a4
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x3a4

@ File offset 0x7f70.
data:
internal_patches_end:
data_start:
    .fill 0x20, 1, 0x00
    .word 0x00000243, 0x00000245, 0x00000245, 0x00000000
    .word 0x00000247, 0x00000246, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000249, 0x0000024b, 0x0000024b, 0x00000000
    .word 0x0000024d, 0x0000024c, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000002e, 0x0000002f, 0x00000030, 0x00000033
    .word 0x00000032, 0x00000031, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000016, 0x00000017, 0x00000018, 0x0000001b
    .word 0x0000001a, 0x00000019, 0x00000000, 0x00000000
    .fill 0x38, 1, 0x00

@ File offset 0x8054.
data_end:
    .fill 0xfac, 1, 0xcc

cro_end:
