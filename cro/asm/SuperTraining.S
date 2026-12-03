#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x252eeeb2, 0xcf2d9a74, 0xe3ee1fb4, 0x79cdf05e
    .word 0xcd082ac8, 0x661a1a13, 0x6d1d701d, 0xa9390e32
    .word 0x35c8ca4d, 0xefdec65f, 0xdeb45c71, 0x6024131e
    .word 0x846b4a8a, 0x04d06671, 0x8b04d056, 0xed3cc59a
    .word 0x51d09488, 0xb264369f, 0xd5526ba2, 0x0cdf3d46
    .word 0x57f3962b, 0x2c6951e4, 0x1e82a39f, 0x0c6e16e4
    .word 0x8d7ff339, 0xbdb33119, 0x51e767f7, 0x0995d60d
    .word 0xf13af2fb, 0x334965f7, 0x91d2a4d0, 0x1844ddcb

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
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0082a4, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00a21c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00a21c, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util19KeyRepeatController9SetMaxPosEjj (VA 0x0030c2fc ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj (VA 0x00459980 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import StatusUpper anonymous export (segment 0+0x284)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZNK8Savedata6MyItem7GetItemEt (VA 0x004a7fd4 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEv (VA 0x003235b8 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import StatusUpper anonymous export (segment 0+0x298)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import StatusUpper anonymous export (segment 0+0x250)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZNK3pml8pokepara9CoreParam14GetTalentPowerENS0_7PowerIDE (VA 0x00492614 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import StatusUpper anonymous export (segment 0+0x318)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import StatusUpper anonymous export (segment 0+0x38c)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import StatusUpper anonymous export (segment 0+0x6dc)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ File offset 0x4b0.
.type sub_0004b0, %function
sub_0004b0:
#ifdef CRO_USE_CPP
    cpp_body super_training_indirect_dispatch_value_at_0004b0, 0x20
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

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
#ifdef CRO_USE_CPP
    cpp_body super_training_indirect_dispatch_value_at_0004d0, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x4e0.
.type sub_0004e0, %function
sub_0004e0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000540
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000520
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x520.
.Lloc_000520:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_00053c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x53c.
.Lloc_00053c:
    mov r5, #1

@ File offset 0x540.
.Lloc_000540:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x548.
.type sub_000548, %function
sub_000548:
#ifdef CRO_USE_CPP
    cpp_body super_training_indirect_dispatch_value_at_000548, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x55c.
.type sub_00055c, %function
sub_00055c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000584
    cmp r0, #1
    bne .Lloc_000614
    b .Lloc_0005fc

@ File offset 0x584.
.Lloc_000584:
    mov r0, #5
    bl import_veneer_000180
    mov r1, r0
    mov r0, #72
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne sub_002a90
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_002cb8
    ldr r1, [r6, #8]
    mov r0, #100
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_003028
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_002f48
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_000614

@ File offset 0x5fc.
.Lloc_0005fc:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x614.
.Lloc_000614:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x620.
.type sub_000620, %function
sub_000620:
#ifdef CRO_USE_CPP
    cpp_body super_training_write_fields_return_at_000620, 0x2c
    .set .Lloc_000648, sub_000620 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r2, .Lloc_000648
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x648.
.Lloc_000648:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x64c.
.type sub_00064c, %function
sub_00064c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000680
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000674
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x674.
.Lloc_000674:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x680.
.Lloc_000680:
    .fill 0x4, 1, 0x00

@ File offset 0x684.
.type sub_000684, %function
sub_000684:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0006b4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0006ac
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x6ac.
.Lloc_0006ac:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6b4.
.Lloc_0006b4:
    .fill 0x4, 1, 0x00

@ File offset 0x6b8.
.type sub_0006b8, %function
sub_0006b8:
    push {r3, r4, r5, lr}
    mov r4, r0
    mov r0, #0
    mov r5, r1
    str r0, [sp]
    mov r1, r2
    ldr r0, [r4, #188]
    ldr r2, [r4, #176]
    mov r3, #0
    bl import_veneer_0001a8
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_000708
    mov r0, r4
    bl import_veneer_0001b8
    mov r1, #0
    b .Lloc_000740

@ File offset 0x708.
.Lloc_000708:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_000748
    mov r0, r4
    bl import_veneer_0001b8
    ldr r1, [r4, #176]
    add r1, r4, r1, lsl #2
    ldr r1, [r1, #220]
    ldr r1, [r1, #28]
    and r1, r1, #255

@ File offset 0x740.
.Lloc_000740:
    bl import_veneer_0001c0
    b .Lloc_000778

@ File offset 0x748.
.Lloc_000748:
    ldrb r0, [r4, #184]
    cmp r0, #0
    bne .Lloc_0007b0
    ldr r0, [r4, #188]
    mov r1, #4
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000780
    mvn r1, #0
    mov r0, r4
    bl sub_002974

@ File offset 0x778.
.Lloc_000778:
    mov r0, #0
    pop {r3, r4, r5, pc}

@ File offset 0x780.
.Lloc_000780:
    ldr r0, [r4, #188]
    mov r1, #8
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0007b0
    mov r1, #1
    mov r0, r4
    bl sub_002974
    nop {0}
    nop {0}
    b .Lloc_000778

@ File offset 0x7b0.
.Lloc_0007b0:
    mov r0, #1
    pop {r3, r4, r5, pc}

@ File offset 0x7b8.
.type sub_0007b8, %function
sub_0007b8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001d0
    mov r1, #0
    bl import_veneer_0001d8
    mov r7, r0
    ldr r0, [r4, #176]
    str r5, [r4, #176]
    cmp r0, r5
    movne r6, #1
    moveq r6, #0
    cmp r5, #7
    bcc .Lloc_000804
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x804.
.Lloc_000804:
    ldr r0, [r4, #176]
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #220]
    ldr r0, [r5, #4]
    bl import_veneer_0001d0
    ldr r1, [r5, #32]
    nop {0}
    bl import_veneer_0001e8
    cmp r0, #0
    ldrbne r0, [r5, #64]
    cmpne r0, #0
    beq .Lloc_000854
    ldrd r0, [r4, #172]
    add r1, r4, r1, lsl #2
    ldr r0, [r0, #8]
    ldr r1, [r1, #220]
    ldr r2, [r1, #8]
    mov r1, r7
    bl import_veneer_0001f0
    mov r0, r6

@ File offset 0x854.
.Lloc_000854:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x858.
.type sub_000858, %function
sub_000858:
    push {r4, r5, r6, r7, r8, lr}
    movs r6, r1
    mov r4, r0
    mov r5, r2
    bne .Lloc_000880
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x880.
.Lloc_000880:
    cmp r5, #0
    bne .Lloc_00089c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x89c.
.Lloc_00089c:
    mov r0, r6
    str r6, [r4, #24]
    bl import_veneer_0001d0
    mov r7, r0
    mov r1, #0
    bl import_veneer_0001d8
    mov r6, r0
    mov r1, #67
    bl import_veneer_0001f8
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_0008e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x8e0.
.Lloc_0008e0:
    mov r1, #65
    mov r0, r6
    bl import_veneer_0001f8
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_00090c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x90c.
.Lloc_00090c:
    mov r1, #63
    mov r0, r6
    bl import_veneer_0001f8
    cmp r0, #0
    str r0, [r4, #12]
    bne .Lloc_000938
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x938.
.Lloc_000938:
    mov r1, #61
    mov r0, r6
    bl import_veneer_0001f8
    cmp r0, #0
    str r0, [r4, #16]
    bne .Lloc_000964
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x964.
.Lloc_000964:
    ldr r0, [r5, #64]
    ldr r1, [r4, #16]
    ldrb r0, [r0]
    cmp r0, #0
    beq .Lloc_0009a8
    mov r2, #2
    mov r0, r7
    bl import_veneer_000200
    ldr r0, [r5, #48]
    ldr r2, .Lliteral_0009f8
    mov r1, #36
    bl import_veneer_000208
    mov r2, r0
    ldr r1, [r4, #4]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000210

@ File offset 0x9a8.
.Lloc_0009a8:
    ldr r2, .Lloc_0009fc
    mov r0, r7
    bl import_veneer_000218
    ldr r2, .Lloc_0009fc
    ldr r1, [r4, #8]
    mov r0, r7
    bl import_veneer_000218
    ldr r2, .Lloc_0009fc
    ldr r1, [r4, #12]
    mov r0, r7
    bl import_veneer_000218
    ldr r0, [r5, #48]
    mov r2, #796
    mov r1, #36
    bl import_veneer_000208
    mov r2, r0
    ldr r1, [r4, #4]
    mov r0, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000210

@ File offset 0x9f8.
.Lliteral_0009f8:
    .word 0x0000031b

@ File offset 0x9fc.
.Lloc_0009fc:
    .fill 0x4, 1, 0x00

@ File offset 0xa00.
.type sub_000a00, %function
sub_000a00:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_000a00, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xa04.
.type sub_000a04, %function
sub_000a04:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0xa08.
.type sub_000a08, %function
sub_000a08:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_arguments_at_000a08, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001e0
#endif

@ File offset 0xa1c.
.type sub_000a1c, %function
sub_000a1c:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_arguments_at_000a1c, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001e0
#endif

@ File offset 0xa30.
.type sub_000a30, %function
sub_000a30:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_and_return_value_at_000a30, 0x20
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    push {r4, lr}
    bl import_veneer_0001e0
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xa50.
.type sub_000a50, %function
sub_000a50:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_arguments_at_000a50, 0x14
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001e0
#endif

@ File offset 0xa64.
.type sub_000a64, %function
sub_000a64:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_and_return_value_at_000a64, 0x20
#else
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    push {r4, lr}
    bl import_veneer_0001e0
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xa84.
.type sub_000a84, %function
sub_000a84:
    mov r2, #0
    push {r4, lr}

@ File offset 0xa8c.
.Lloc_000a8c:
    add r3, r0, r2, lsl #2
    ldr r3, [r3, #220]
    ldr r3, [r3, #28]
    and r3, r3, #255
    cmp r3, r1
    bne .Lloc_000ac0
    add r0, r0, r2, lsl #2
    ldr r0, [r0, #220]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    mov r0, #1
    pop {r4, pc}

@ File offset 0xac0.
.Lloc_000ac0:
    add r2, r2, #1
    cmp r2, #7
    bcc .Lloc_000a8c
    mov r0, #0
    pop {r4, pc}

@ File offset 0xad4.
.type sub_000ad4, %function
sub_000ad4:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_sequence_at_000ad4_uint32, 0x48
    .set .Lloc_000b0c, sub_000ad4 + 0x38
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0001d0
    ldr r1, [r4, #68]
    mov r5, r0
    bl import_veneer_0001e8
    ldr r1, [r4, #68]
    cmp r0, #0
    beq .Lloc_000b0c
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000220

@ File offset 0xb0c.
.Lloc_000b0c:
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #1
    b import_veneer_000220
#endif

@ File offset 0xb1c.
.type sub_000b1c, %function
sub_000b1c:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_sequence_at_000b1c_uint32, 0x44
    .set .Lloc_000b5c, sub_000b1c + 0x40
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0001d0
    ldr r1, [r4, #72]
    mov r6, r0
    mov r2, r5
    bl import_veneer_000220
    cmp r5, #0
    bne .Lloc_000b5c
    ldr r1, [r4, #68]
    mov r0, r6
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000220

@ File offset 0xb5c.
.Lloc_000b5c:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0xb60.
.type sub_000b60, %function
sub_000b60:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r3
    mov r6, r1
    ldr r0, [sp, #32]
    mov r7, r2
    cmp r0, #0
    bne .Lloc_000b94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xb94.
.Lloc_000b94:
    cmp r6, #0
    bne .Lloc_000bb0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xbb0.
.Lloc_000bb0:
    cmp r7, #0
    bne .Lloc_000bcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xbcc.
.Lloc_000bcc:
    str r6, [r4, #4]
    ldm r5, {r1, r2, r3, r6, r7, r8, r9, ip}
    add sl, r4, #24
    stm sl, {r1, r2, r3, r6, r7, r8, r9, ip}
    add r1, r5, #32
    ldm r1, {r1, r2}
    str r1, [r4, #56]
    str r2, [r4, #60]
    ldr r0, [r4, #4]
    bl import_veneer_0001d0
    mov r9, r0
    ldr r0, [r4, #4]
    mov r1, #0
    bl import_veneer_000228
    mov r8, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_000230
    ldr r6, [r5, #8]
    mov r7, r0
    mov r3, r0
    mov r2, #33
    mov r1, r6
    mov r0, r8
    bl import_veneer_000238
    cmp r0, #0
    str r0, [r4, #68]
    bne .Lloc_000c50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xc50.
.Lloc_000c50:
    mov r3, r7
    mov r2, #31
    mov r1, r6
    mov r0, r8
    bl import_veneer_000238
    cmp r0, #0
    str r0, [r4, #72]
    bne .Lloc_000c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xc84.
.Lloc_000c84:
    mov r3, r7
    mov r2, #27
    mov r1, r6
    mov r0, r8
    bl import_veneer_000238
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000cb8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xcb8.
.Lloc_000cb8:
    mov r3, r7
    mov r2, #19
    mov r1, r6
    mov r0, r8
    bl import_veneer_000240
    movs r4, r0
    nop {0}
    bne .Lloc_000cec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xcec.
.Lloc_000cec:
    ldr r2, [r5]
    mov r1, r4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000200

@ File offset 0xd00.
.type sub_000d00, %function
sub_000d00:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_and_return_at_000d00_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0001d0
    ldr r1, [r4, #68]
    pop {r4, lr}
    b import_veneer_0001e8
#endif

@ File offset 0xd1c.
.type sub_000d1c, %function
sub_000d1c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #28]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_000d58
    ldr r0, [r4, #4]
    bl import_veneer_0001d0
    ldr r1, [r4, #68]
    mov r2, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000220

@ File offset 0xd58.
.Lloc_000d58:
    pop {r4, r5, r6, pc}

@ File offset 0xd5c.
.type sub_000d5c, %function
sub_000d5c:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_and_return_at_000d5c_uint32, 0x1c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0001d0
    ldr r1, [r4, #72]
    pop {r4, lr}
    b import_veneer_0001e8
#endif

@ File offset 0xd78.
.type sub_000d78, %function
sub_000d78:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_000d78, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xd7c.
.type sub_000d7c, %function
sub_000d7c:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0xd80.
.type sub_000d80, %function
sub_000d80:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0xd88.
.type sub_000d88, %function
sub_000d88:
    and r1, r1, #255
    push {r4, lr}
    strb r1, [r0, #166]
    mov r1, #1
    strb r1, [r0, #164]
    mov r1, #0
    bl import_veneer_000248
    mov r0, #0
    pop {r4, pc}

@ File offset 0xdac.
.type sub_000dac, %function
sub_000dac:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r5, r3
    mov r6, r1
    ldr r0, [sp, #32]
    mov r7, r2
    cmp r0, #0
    bne .Lloc_000de0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xde0.
.Lloc_000de0:
    cmp r6, #0
    bne .Lloc_000dfc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xdfc.
.Lloc_000dfc:
    cmp r7, #0
    bne .Lloc_000e18
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xe18.
.Lloc_000e18:
    str r6, [r4, #4]
    ldm r5, {r1, r2, r3, r6, r7, r8, r9, ip}
    add sl, r4, #24
    stm sl, {r1, r2, r3, r6, r7, r8, r9, ip}
    add r1, r5, #32
    ldm r1, {r1, r2}
    str r1, [r4, #56]
    str r2, [r4, #60]
    ldr r0, [r4, #4]
    bl import_veneer_0001d0
    mov r9, r0
    ldr r0, [r4, #4]
    mov r1, #0
    bl import_veneer_000228
    mov r8, r0
    mov r1, #0
    mov r0, r9
    bl import_veneer_000230
    ldr r6, [r5, #8]
    mov r7, r0
    mov r3, r0
    mov r2, #48
    mov r1, r6
    mov r0, r8
    bl import_veneer_000238
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000e9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xe9c.
.Lloc_000e9c:
    mov r3, r7
    mov r2, #38
    mov r1, r6
    mov r0, r8
    bl import_veneer_000240
    movs r4, r0
    nop {0}
    bne .Lloc_000ed0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xed0.
.Lloc_000ed0:
    ldr r2, [r5]
    mov r1, r4
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000200

@ File offset 0xee4.
.type sub_000ee4, %function
sub_000ee4:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_000ee4, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xee8.
.type sub_000ee8, %function
sub_000ee8:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0xeec.
.type sub_000eec, %function
sub_000eec:
    mov r2, #0

@ File offset 0xef0.
.Lloc_000ef0:
    add r3, r0, r2, lsl #2
    ldr r3, [r3, #220]
    ldr r3, [r3, #28]
    and r3, r3, #255
    cmp r3, r1
    bne .Lloc_000f1c
    add r0, r0, r2, lsl #2
    ldr r0, [r0, #220]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    bx r1

@ File offset 0xf1c.
.Lloc_000f1c:
    add r2, r2, #1
    cmp r2, #7
    bcc .Lloc_000ef0
    mov r0, #0
    bx lr

@ File offset 0xf30.
.type sub_000f30, %function
sub_000f30:
    ldr r1, .Lloc_000fa0
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r6, r0
    ldrd r0, [r1]
    mov r5, #6
    mov r4, #0
    strd r0, [sp]
    mov r7, sp

@ File offset 0xf54.
.Lloc_000f54:
    mov r3, #1
    ldrb r1, [r7, r4]
    mov r2, #0
    mov r0, r6
    bl import_veneer_000250
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_000f54
    mov r0, #1
    mov r2, #0
    strb r0, [r6, #184]
    ldr r0, [r6, #188]
    mov r1, r2
    bl import_veneer_000258
    add sp, sp, #12
    mov r0, r6
    pop {r4, r5, r6, r7, lr}
    mov r1, #7
    b .Lloc_0028bc

@ File offset 0xfa0.
.Lloc_000fa0:
    .fill 0x4, 1, 0x00

@ File offset 0xfa4.
.type sub_000fa4, %function
sub_000fa4:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #200]
    sub sp, sp, #20
    mov r5, r1
    cmp r0, #0
    bne .Lloc_000fd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0xfd4.
.Lloc_000fd4:
    str r5, [r4, #212]
    ldr r0, [r4, #216]
    bl import_veneer_0001d0
    mov r3, #3
    mov r1, #0
    add ip, sp, #8
    str r3, [sp]
    mov r2, #1
    str r1, [sp, #4]
    stm ip, {r1, r2}
    mov r3, r5
    ldr r1, [r4, #200]
    bl import_veneer_000260
    add sp, sp, #20
    pop {r4, r5, pc}

@ File offset 0x1010.
.type sub_001010, %function
sub_001010:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001d0
    ldr r1, [r4, #168]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_000268
    mov r0, r4
    bl import_veneer_000270
    cmp r0, #0
    beq .Lloc_001064
    ldr r0, [r4, #172]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    b import_veneer_000278

@ File offset 0x1064.
.Lloc_001064:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x106c.
.type sub_00106c, %function
sub_00106c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #164]
    cmp r0, #0
    beq .Lloc_0010bc
    cmp r0, #1
    bne .Lloc_0010bc
    mov r0, r4
    bl import_veneer_000280
    cmp r0, #0
    bne .Lloc_0010bc
    ldrb r0, [r4, #166]
    mov r1, #2
    strb r0, [r4, #165]
    strb r1, [r4, #164]
    mov r0, r4
    mov r1, #0
    bl import_veneer_000248
    mov r0, #9
    strb r0, [r4, #166]

@ File offset 0x10bc.
.Lloc_0010bc:
    mov r1, #7
    mov r0, #0

@ File offset 0x10c4.
.Lloc_0010c4:
    add r0, r0, #1
    cmp r0, r1
    bcc .Lloc_0010c4
    mov r0, r4
    bl import_veneer_000288
    ldr r0, [r4, #172]
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0x10e4.
.type sub_0010e4, %function
sub_0010e4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #676
    mov r4, r1
    mov sl, #1
    mov r3, #49
    ldr r1, [r1, #48]
    add r5, sp, #8
    stm sp, {r3, sl}
    mov r2, #95
    stm r5, {r1, r2}
    mov r3, #36
    mov r2, #0
    mov r1, r4
    bl import_veneer_000298
    ldr r2, .Lloc_0016dc
    mov r5, r0
    mov r8, #0
    add r1, r2, #108
    str r1, [r0, #160]
    ldr r1, .Lloc_0016e0
    str r2, [r0], #192
    cmp r4, #0
    stm r0, {r1, r8}
    mov r1, #9
    str r8, [r0, #8]
    str r8, [r0, #12]
    str r8, [r0, #16]
    str r8, [r0, #20]
    str r8, [r0, #24]
    strb r8, [r5, #164]
    strb r1, [r5, #166]
    strb r1, [r5, #165]
    str r8, [r5, #168]
    str r8, [r5, #172]
    str r8, [r5, #188]
    strb r8, [r5, #184]
    str r8, [r5, #176]
    str r8, [r5, #220]
    str r8, [r5, #224]
    str r8, [r5, #228]
    str r8, [r5, #232]
    str r8, [r5, #236]
    str r8, [r5, #240]
    str r8, [r5, #244]
    bne .Lloc_0011ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x11ac.
.Lloc_0011ac:
    mov r0, r5
    str r4, [r5, #168]
    bl import_veneer_0001d0
    str r0, [sp, #648]
    ldr r0, [r5, #168]
    ldr r6, [r0, #8]
    mov r0, #32
    ldr r1, [r6, #8]
    bl import_veneer_000188
    movs r4, r0
    nop {0}
    beq .Lloc_001200
    mov r0, r5
    bl import_veneer_0001d0
    mov r2, r0
    str r8, [sp]
    str r8, [sp, #4]
    ldr r1, [r5, #168]
    ldr r3, .Lliteral_0016e4
    mov r0, r4
    bl import_veneer_0002a0

@ File offset 0x1200.
.Lloc_001200:
    str r0, [r5, #172]
    ldr r0, [r0, #8]
    bl import_veneer_0002a8
    ldr r0, [sp, #648]
    mov r1, #0
    bl import_veneer_000230
    mov r7, r0
    ldr r0, [sp, #648]
    mov r1, #0
    bl import_veneer_0001d8
    movs r4, r0
    nop {0}
    bne .Lloc_001248
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1248.
.Lloc_001248:
    ldr r0, .Lloc_0016e8
    ldr r1, [r0, #16]
    ldr r2, [r0, #24]
    ldr r3, [r0, #32]
    ldr ip, [r0, #40]
    str r1, [sp, #292]
    str r2, [sp, #300]
    str r3, [sp, #308]
    str ip, [sp, #316]
    ldr r1, [r0, #48]
    ldr r2, [r0, #56]
    ldr r3, [r0, #64]
    ldr r0, [r0, #72]
    str r1, [sp, #324]
    mov r1, #54
    str r0, [sp, #348]
    mov r0, r4
    str r2, [sp, #332]
    str r3, [sp, #340]
    bl import_veneer_0002b0
    str r0, [sp, #288]
    mov r1, #56
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #296]
    mov r1, #55
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #304]
    mov r1, #57
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #312]
    mov r1, #58
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #320]
    mov r1, #59
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #328]
    mov r1, #60
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #336]
    mov r1, #69
    mov r0, r4
    bl import_veneer_0002b0
    str r0, [sp, #344]
    ldr r1, .Lloc_0016ec
    mov r2, #288
    add r0, sp, #352
    bl import_veneer_0002b8
    ldr r0, [sp, #288]
    mov r3, r7
    mov r2, #9
    mov r1, r0
    str r0, [sp, #356]
    mov r0, r4
    bl import_veneer_0002c0
    str r0, [sp, #360]
    ldr r0, [sp, #296]
    mov r3, r7
    mov r2, #21
    mov r1, r0
    str r0, [sp, #392]
    mov r0, r4
    bl import_veneer_0002c0
    str r0, [sp, #396]
    ldr r0, [sp, #304]
    mov r3, r7
    mov r2, #21
    mov r1, r0
    str r0, [sp, #428]
    mov r0, r4
    bl import_veneer_0002c0
    str r0, [sp, #432]
    ldr r0, [sp, #312]
    mov r3, r7
    mov r2, #21
    mov r1, r0
    str r0, [sp, #464]
    mov r0, r4
    bl import_veneer_0002c0
    str r0, [sp, #468]
    ldr r0, [sp, #320]
    mov r3, r7
    mov r2, #21
    mov r1, r0
    str r0, [sp, #500]
    mov r0, r4
    bl import_veneer_0002c0
    str r0, [sp, #504]
    ldr r0, [sp, #328]
    mov r3, r7
    mov r2, #21
    mov r1, r0
    str r0, [sp, #536]
    mov r0, r4
    bl import_veneer_0002c0
    str r0, [sp, #540]
    ldr r0, [sp, #336]
    mov r3, r7
    mov r2, #21
    mov r1, r0
    str r0, [sp, #572]
    mov r0, r4
    bl import_veneer_0002c0
    str r0, [sp, #576]
    ldr r0, [sp, #344]
    mov r3, r7
    mov r2, #37
    mov r1, r0
    str r0, [sp, #608]
    mov r0, r4
    bl import_veneer_0002c0
    mov r1, #8
    str r0, [sp, #612]
    str r1, [sp]
    add r3, sp, #352
    mov r2, r4
    mov r1, r6
    mov r0, r5
    bl import_veneer_0002c8
    add r1, r5, #160
    mov r0, r5
    bl import_veneer_0002d0
    mov r0, r5
    nop {0}
    bl import_veneer_0001b8
    mov r9, r0
    mov r7, #8
    mov r4, #0
    add fp, sp, #288

@ File offset 0x1460.
.Lloc_001460:
    add r0, fp, r4, lsl #3
    mov r1, r4
    ldr r2, [r0, #4]
    mov r0, r9
    bl import_veneer_0002d8
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_001460
    ldr r1, .Lloc_0016f0
    mov r2, #280
    add r0, sp, #8
    bl import_veneer_0002b8
    add fp, sp, #388
    ldm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #12
    stm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #424
    ldr r0, [sp, #420]
    str r0, [sp, #44]
    ldm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #52
    stm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #460
    ldr r0, [sp, #456]
    str r0, [sp, #84]
    ldm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #92
    stm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #496
    ldr r0, [sp, #492]
    str r0, [sp, #124]
    ldm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #132
    stm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #532
    ldr r0, [sp, #528]
    str r0, [sp, #164]
    ldm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #172
    stm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #568
    ldr r0, [sp, #564]
    str r0, [sp, #204]
    ldm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #212
    stm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #604
    ldr r0, [sp, #600]
    str r0, [sp, #244]
    ldm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    add fp, sp, #252
    stm fp, {r0, r1, r2, r3, r4, r7, r9, ip}
    mov r4, #0
    add r9, sp, #8
    ldr r0, [sp, #636]
    ldr fp, .Lloc_0016f4
    str r0, [sp, #284]
    ldr r0, .Lloc_0016f8
    str r0, [sp, #668]

@ File offset 0x154c.
.Lloc_00154c:
    add r0, r4, r4, lsl #2
    ldr r1, [r6, #8]
    add r7, r9, r0, lsl #3
    ldr r0, [r7, #4]
    cmp r0, #7
    beq .Lloc_00167c
    mov r0, #76
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0015cc
    str r8, [r0, #12]
    str r8, [r0, #8]
    str r8, [r0, #4]
    str r8, [r0, #16]
    str r8, [r0, #20]
    strb sl, [r0, #65]
    strb sl, [r0, #64]
    str r8, [r0, #24]
    str r8, [r0, #28]
    str r8, [r0, #32]
    str r8, [r0, #36]
    str r8, [r0, #40]
    str r8, [r0, #44]
    str r8, [r0, #48]
    str r8, [r0, #52]
    str r8, [r0, #56]
    str r8, [r0, #60]
    ldr r1, [sp, #668]
    str r1, [r0]
    str r8, [r0, #68]
    str r8, [r0, #72]

@ File offset 0x15cc.
.Lloc_0015cc:
    add r1, r5, r4, lsl #2
    mov r3, r7
    str r0, [r1, #220]
    ldr r0, [r6, #8]
    str r0, [sp]
    add r0, r5, r4, lsl #2
    ldr r2, [r5, #168]
    ldr r0, [r0, #220]
    ldr r1, [r0]
    ldr ip, [r1, #8]
    mov r1, r5
    blx ip
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_00154c
    mov r0, #7
    str r0, [r5, #180]
    ldr r1, [r6, #8]
    mov r0, #28
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_001638
    ldr r1, [r5, #180]
    mov r2, #0
    sub r1, r1, #1
    bl import_veneer_0002e0

@ File offset 0x1638.
.Lloc_001638:
    str r0, [r5, #188]
    ldr r0, [sp, #648]
    mov r3, #1
    mov r2, #48
    mov r1, #0
    str sl, [sp]
    bl import_veneer_0002e8
    ldr r2, [r5, #168]
    mov r1, r5
    add r0, r5, #192
    bl sub_000858
    mov r1, #0
    mov r0, r5
    bl sub_0007b8
    add sp, sp, #676
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x167c.
.Lloc_00167c:
    mov r0, #68
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0015cc
    str r8, [r0, #12]
    str r8, [r0, #8]
    str r8, [r0, #4]
    str r8, [r0, #16]
    str r8, [r0, #20]
    strb sl, [r0, #65]
    strb sl, [r0, #64]
    str r8, [r0, #24]
    str r8, [r0, #28]
    str r8, [r0, #32]
    str r8, [r0, #36]
    str r8, [r0, #40]
    str r8, [r0, #44]
    str r8, [r0, #48]
    str r8, [r0, #52]
    str r8, [r0, #56]
    str r8, [r0, #60]
    str fp, [r0]
    b .Lloc_0015cc

@ File offset 0x16dc.
.Lloc_0016dc:
    .fill 0x4, 1, 0x00

@ File offset 0x16e0.
.Lloc_0016e0:
    .fill 0x4, 1, 0x00

@ File offset 0x16e4.
.Lliteral_0016e4:
    .word 0x000003e9

@ File offset 0x16e8.
.Lloc_0016e8:
    .fill 0x4, 1, 0x00

@ File offset 0x16ec.
.Lloc_0016ec:
    .fill 0x4, 1, 0x00

@ File offset 0x16f0.
.Lloc_0016f0:
    .fill 0x4, 1, 0x00

@ File offset 0x16f4.
.Lloc_0016f4:
    .fill 0x4, 1, 0x00

@ File offset 0x16f8.
.Lloc_0016f8:
    .fill 0x4, 1, 0x00

@ File offset 0x16fc.
.type sub_0016fc, %function
sub_0016fc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r1, .Lloc_0017a0
    mov r7, #7
    mov r8, r4
    str r1, [r0], #160
    add r2, r1, #108
    str r2, [r0]

@ File offset 0x1720.
.Lloc_001720:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #220]
    cmp r0, #0
    beq .Lloc_001740
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #220]

@ File offset 0x1740.
.Lloc_001740:
    add r4, r4, #1
    cmp r7, r4
    bhi .Lloc_001720
    ldr r0, [r5, #172]
    bl import_veneer_0002f0
    ldr r0, [r5, #172]
    cmp r0, #0
    beq .Lloc_001770
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #172]

@ File offset 0x1770.
.Lloc_001770:
    ldr r0, [r5, #188]
    cmp r0, #0
    beq .Lloc_00178c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #188]

@ File offset 0x178c.
.Lloc_00178c:
    mov r0, r5
    bl import_veneer_0002f8
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x17a0.
.Lloc_0017a0:
    .fill 0x4, 1, 0x00

@ File offset 0x17a4.
.type sub_0017a4, %function
sub_0017a4:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, .Lloc_001840
    mov r7, #7
    mov r8, r4
    add r1, r0, #108
    str r0, [r5]
    str r1, [r5, #160]

@ File offset 0x17c8.
.Lloc_0017c8:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #220]
    cmp r0, #0
    beq .Lloc_0017e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #220]

@ File offset 0x17e8.
.Lloc_0017e8:
    add r4, r4, #1
    cmp r7, r4
    bhi .Lloc_0017c8
    ldr r0, [r5, #172]
    bl import_veneer_0002f0
    ldr r0, [r5, #172]
    cmp r0, #0
    beq .Lloc_001818
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #172]

@ File offset 0x1818.
.Lloc_001818:
    ldr r0, [r5, #188]
    cmp r0, #0
    beq .Lloc_001834
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #188]

@ File offset 0x1834.
.Lloc_001834:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0002f8

@ File offset 0x1840.
.Lloc_001840:
    .fill 0x4, 1, 0x00

@ File offset 0x1844.
.type sub_001844, %function
sub_001844:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x1848.
.type sub_001848, %function
sub_001848:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x184c.
.type sub_00184c, %function
sub_00184c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r7, r0
    ldr r0, [r0, #44]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_001878
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1878.
.Lloc_001878:
    ldr r5, [r4, #8]
    cmp r5, #0
    bne .Lloc_001898
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1898.
.Lloc_001898:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_0018b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x18b8.
.Lloc_0018b8:
    ldr r8, [r7, #4]
    ldr sl, [r5, #4]
    cmp r8, #0
    beq .Lloc_0018dc
    cmp r8, #1
    beq .Lloc_001ad0
    cmp r8, #2
    beq .Lloc_001ab4
    b .Lloc_001ad0

@ File offset 0x18dc.
.Lloc_0018dc:
    nop {0}
    bl import_veneer_000300
    nop {0}
    nop {0}
    bl import_veneer_000308
    mov r1, #0
    nop {0}
    bl import_veneer_000310
    mov r2, #0
    mov r1, #128
    bl import_veneer_0001b0
    cmp r0, #0
    ldrne r0, [r5, #8]
    blne import_veneer_000318
    ldrb r4, [sl, #165]
    cmp r4, #9
    beq .Lloc_001ad0
    cmp r4, #0
    beq .Lloc_001964
    cmp r4, #7
    beq .Lloc_001988
    mov r1, r4
    mov r0, sl
    bl sub_000eec
    cmp r0, #0
    nop {0}
    beq .Lloc_0019a0
    mov r1, r4
    mov r0, sl
    bl sub_000a84
    cmp r0, #0
    nop {0}
    beq .Lloc_0019b4
    b .Lloc_0019c8

@ File offset 0x1964.
.Lloc_001964:
    ldr r0, [r7, #44]
    mov r1, #0
    ldr r0, [r0, #64]
    strb r1, [r0, #8]
    ldr r0, [r7]
    ldr r2, [r0, #36]
    mov r0, r7
    blx r2
    b .Lloc_001ad0

@ File offset 0x1988.
.Lloc_001988:
    mov r1, #1
    mov r0, r7
    bl sub_002794
    nop {0}
    nop {0}
    b .Lloc_0019ac

@ File offset 0x19a0.
.Lloc_0019a0:
    mov r1, #10
    mov r0, r7
    bl sub_0025d4

@ File offset 0x19ac.
.Lloc_0019ac:
    mov r8, r0
    b .Lloc_001ad0

@ File offset 0x19b4.
.Lloc_0019b4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x19c8.
.Lloc_0019c8:
    mov r1, r4
    mov r0, sl
    bl sub_002590
    cmp r0, #0
    nop {0}
    beq .Lloc_001a14
    mov r0, sl
    ldr r0, [r0, #212]
    cmp r0, #0
    nop {0}
    bne .Lloc_001a14
    mov r2, #0
    mov r1, r4
    mov r0, sl
    bl sub_002548
    mov r1, #11
    mov r0, r7
    bl sub_0025d4
    mov r8, r0

@ File offset 0x1a14.
.Lloc_001a14:
    ldr fp, .Lloc_001adc
    mov r5, #0
    mov r9, r5
    mov r6, #6
    mov r4, r5

@ File offset 0x1a28.
.Lloc_001a28:
    mov r0, sl
    ldrb r1, [fp, r4]
    bl sub_002590
    cmp r0, #0
    movne r9, #1
    addne r5, r5, #1
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_001a28
    mov r1, r9
    mov r0, sl
    bl sub_0024c8
    nop {0}
    nop {0}
    bl import_veneer_000300
    ldr r0, [r0, #36]
    ldr r1, .Lliteral_001ae0
    ldr r0, [r0, #4]
    add r0, r0, #8
    bl import_veneer_000320
    ldr r0, [r0]
    lsl r0, r0, #12
    rsb r1, r5, r0, lsr #22
    lsr r2, r0, #22
    mov r0, sl
    bl sub_00240c
    cmp r8, #0
    nop {0}
    bne .Lloc_001ad0
    mov r1, r8
    mov r0, r7
    bl sub_002794
    mov r8, r0
    nop {0}
    b .Lloc_001ad0

@ File offset 0x1ab4.
.Lloc_001ab4:
    ldrb r0, [r7, #40]
    cmp r0, #1
    bne .Lloc_001ad0
    mov r1, #0
    mov r0, r7
    bl sub_002794
    mov r8, r0

@ File offset 0x1ad0.
.Lloc_001ad0:
    str r8, [r7, #4]
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    b import_veneer_000328

@ File offset 0x1adc.
.Lloc_001adc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ae0.
.Lliteral_001ae0:
    .word 0x0000031b

@ File offset 0x1ae4.
.type sub_001ae4, %function
sub_001ae4:
#ifdef CRO_USE_CPP
    cpp_body super_training_set_byte_28, 8
#else
    strb r1, [r0, #40]
    bx lr
#endif

@ File offset 0x1aec.
.type sub_001aec, %function
sub_001aec:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    ldr r0, [r0, #44]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_001b18
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1b18.
.Lloc_001b18:
    ldr r5, [r4, #8]
    cmp r5, #0
    bne .Lloc_001b38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1b38.
.Lloc_001b38:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_001b58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1b58.
.Lloc_001b58:
    ldr r0, [r6, #44]
    ldr r8, [r5, #4]
    ldr r9, .Lloc_001c08
    mov r7, #6
    ldr r6, [r0, #64]
    mov r4, #0

@ File offset 0x1b70.
.Lloc_001b70:
    ldrb r0, [r9, r4]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_001bc0

@ File offset 0x1b80.
.Lloc_001b80:
    .fill 0x4, 1, 0x00

@ File offset 0x1b84.
.Lloc_001b84:
    .fill 0x4, 1, 0x00

@ File offset 0x1b88.
.Lloc_001b88:
    .fill 0x4, 1, 0x00

@ File offset 0x1b8c.
.Lloc_001b8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b90.
.Lloc_001b90:
    .fill 0x4, 1, 0x00

@ File offset 0x1b94.
.Lloc_001b94:
    .fill 0x4, 1, 0x00

@ File offset 0x1b98.
.type sub_001b98, %function
sub_001b98:
    mov r5, #1
    b .Lloc_001bc4

@ File offset 0x1ba0.
.type sub_001ba0, %function
sub_001ba0:
    mov r5, #2
    b .Lloc_001bc4

@ File offset 0x1ba8.
.type sub_001ba8, %function
sub_001ba8:
    mov r5, #0
    b .Lloc_001bc4

@ File offset 0x1bb0.
.type sub_001bb0, %function
sub_001bb0:
    mov r5, #3
    b .Lloc_001bc4

@ File offset 0x1bb8.
.type sub_001bb8, %function
sub_001bb8:
    mov r5, #4
    b .Lloc_001bc4

@ File offset 0x1bc0.
.type sub_001bc0, %function
sub_001bc0:
    mov r5, #5

@ File offset 0x1bc4.
.Lloc_001bc4:
    cmp r5, #6
    bcc .Lloc_001be0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1be0.
.Lloc_001be0:
    ldrb r1, [r9, r4]
    mov r0, r8
    bl sub_002590
    add r1, r6, r5
    add r4, r4, #1
    cmp r4, r7
    strb r0, [r1, #9]
    bcc .Lloc_001b70
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1c08.
.Lloc_001c08:
    .fill 0x4, 1, 0x00

@ File offset 0x1c0c.
.type sub_001c0c, %function
sub_001c0c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r7, r0
    ldr r0, [r0, #44]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_001c38
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1c38.
.Lloc_001c38:
    ldr r4, [r5, #8]
    cmp r4, #0
    bne .Lloc_001c58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1c58.
.Lloc_001c58:
    mov r0, r4
    bl sub_001f40
    ldr r6, [r5, #4]
    cmp r6, #0
    bne .Lloc_001c80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1c80.
.Lloc_001c80:
    mov r0, r6
    bl sub_003164
    ldr r0, [r7, #44]
    ldr r5, [r0, #64]
    ldr sl, [r5, #4]
    cmp sl, #0
    bne .Lloc_001cb0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1cb0.
.Lloc_001cb0:
    ldr r8, [r4, #8]
    mov r1, #1
    mov r0, r8
    bl import_veneer_000330
    mov r1, sl
    mov r0, r8
    bl import_veneer_000338
    mov r1, r8
    mov r0, r6
    bl sub_00315c
    mov r0, sl
    nop {0}
    bl import_veneer_000340
    ldr r9, [r4, #4]
    mov fp, r0
    cmp r9, #0
    bne .Lloc_001d08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1d08.
.Lloc_001d08:
    mov r0, r9
    bl sub_0023f4
    mov r1, r9
    mov r0, r6
    bl sub_003154
    ldr r8, .Lloc_001ef4
    mov r6, #6
    mov r4, #0

@ File offset 0x1d28.
.Lloc_001d28:
    ldrb r0, [r8, r4]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]
    b sub_001d78

@ File offset 0x1d38.
.Lloc_001d38:
    .fill 0x4, 1, 0x00

@ File offset 0x1d3c.
.Lloc_001d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d40.
.Lloc_001d40:
    .fill 0x4, 1, 0x00

@ File offset 0x1d44.
.Lloc_001d44:
    .fill 0x4, 1, 0x00

@ File offset 0x1d48.
.Lloc_001d48:
    .fill 0x4, 1, 0x00

@ File offset 0x1d4c.
.Lloc_001d4c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d50.
.type sub_001d50, %function
sub_001d50:
    mov r1, #1
    b .Lloc_001d7c

@ File offset 0x1d58.
.type sub_001d58, %function
sub_001d58:
    mov r1, #2
    b .Lloc_001d7c

@ File offset 0x1d60.
.type sub_001d60, %function
sub_001d60:
    mov r1, #0
    b .Lloc_001d7c

@ File offset 0x1d68.
.type sub_001d68, %function
sub_001d68:
    mov r1, #3
    b .Lloc_001d7c

@ File offset 0x1d70.
.type sub_001d70, %function
sub_001d70:
    mov r1, #4
    b .Lloc_001d7c

@ File offset 0x1d78.
.type sub_001d78, %function
sub_001d78:
    mov r1, #5

@ File offset 0x1d7c.
.Lloc_001d7c:
    mov r0, sl
    bl import_veneer_000348
    ldrb r1, [r8, r4]
    cmp r0, #31
    mov r2, #0
    mov r0, r9
    bcc .Lloc_001da8
    bl sub_0023a8
    nop {0}
    nop {0}
    b .Lloc_001db0

@ File offset 0x1da8.
.Lloc_001da8:
    nop {0}
    bl sub_002548

@ File offset 0x1db0.
.Lloc_001db0:
    add r4, r4, #1
    cmp r6, r4
    bhi .Lloc_001d28
    bl import_veneer_000300
    ldr r0, [r0, #36]
    ldrb r1, [r5]
    ldr r0, [r0, #4]
    cmp r1, #0
    add r0, r0, #8
    beq .Lloc_001df8
    ldr r1, .Lliteral_001ef8
    bl import_veneer_000320
    mov r4, r0
    ldr r0, [r0]
    lsl r0, r0, #12
    lsrs r0, r0, #22
    bne .Lloc_001ea4
    b .Lloc_001e90

@ File offset 0x1df8.
.Lloc_001df8:
    mov r1, #796
    bl import_veneer_000320
    mov r4, r0
    ldr r0, [r0]
    lsl r0, r0, #12
    lsrs r0, r0, #22
    bne .Lloc_001e28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1e28.
.Lloc_001e28:
    mov r1, #1
    mov r0, r9
    bl sub_0022c0
    ldr r0, [r4]
    lsl r0, r0, #12
    lsr r1, r0, #22
    mov r0, r9
    bl sub_000fa4
    mov r5, #6
    mov r4, #0

@ File offset 0x1e50.
.Lloc_001e50:
    mov r2, #1
    ldrb r1, [r8, r4]
    mov r0, r9
    bl sub_0023a8
    ldrb r1, [r8, r4]
    mov r2, #1
    mov r0, r9
    bl sub_002548
    add r4, r4, #1
    cmp r4, r5
    bcc .Lloc_001e50
    mov r0, r9
    bl sub_000f30
    nop {0}
    nop {0}
    b .Lloc_001ed4

@ File offset 0x1e90.
.Lloc_001e90:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1ea4.
.Lloc_001ea4:
    mov r1, #1
    mov r0, r9
    bl sub_0022c0
    ldr r0, [r4]
    lsl r0, r0, #12
    lsr r1, r0, #22
    mov r2, r1
    mov r0, r9
    bl sub_00240c
    mov r1, #0
    mov r0, r9
    bl sub_0024c8

@ File offset 0x1ed4.
.Lloc_001ed4:
    mov r1, fp
    mov r0, sl
    bl import_veneer_000350
    mov r1, #0
    mov r0, r7
    bl sub_002794
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x1ef4.
.Lloc_001ef4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ef8.
.Lliteral_001ef8:
    .word 0x0000031b

@ File offset 0x1efc.
.Lloc_001efc:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000358
    ldr r1, .Lloc_001f28
    add r2, r1, #80
    str r1, [r0]
    mov r1, #5
    str r2, [r0, #36]
    strb r1, [r0, #40]
    str r4, [r0, #44]
    pop {r4, pc}

@ File offset 0x1f28.
.Lloc_001f28:
    .fill 0x4, 1, 0x00

@ File offset 0x1f2c.
.type sub_001f2c, %function
sub_001f2c:
#ifdef CRO_USE_CPP
    cpp_body super_training_release_result_at_001f2c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000360
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x1f3c.
.type sub_001f3c, %function
sub_001f3c:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_001f3c, 0x4
#else
    b import_veneer_000360
#endif

@ File offset 0x1f40.
.type sub_001f40, %function
sub_001f40:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_and_return_at_001f40_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000368
    ldr r0, [r4, #8]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000368
#endif

@ File offset 0x1f64.
.type sub_001f64, %function
sub_001f64:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_001f98
    cmp r0, #1
    movne r0, #1
    bne .Lloc_001fbc
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    b .Lloc_001fac

@ File offset 0x1f98.
.Lloc_001f98:
    ldr r0, [r4, #8]
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq .Lloc_001fb8

@ File offset 0x1fac.
.Lloc_001fac:
    ldr r0, [r4, #24]
    add r0, r0, #1
    str r0, [r4, #24]

@ File offset 0x1fb8.
.Lloc_001fb8:
    mov r0, #0

@ File offset 0x1fbc.
.Lloc_001fbc:
    pop {r4, pc}

@ File offset 0x1fc0.
.type sub_001fc0, %function
sub_001fc0:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #32
    movs r7, r2
    mov r4, r0
    mov r6, r1
    bne .Lloc_001fec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x1fec.
.Lloc_001fec:
    ldr r5, [r6, #8]
    str r7, [r4, #12]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_002048
    cmp r0, #1
    beq .Lloc_00207c
    cmp r0, #2
    beq .Lloc_002094
    cmp r0, #3
    movne r0, #1
    bne .Lloc_002040
    ldr r0, [r4, #8]
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_00203c

@ File offset 0x2030.
.Lloc_002030:
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x203c.
.Lloc_00203c:
    mov r0, #0

@ File offset 0x2040.
.Lloc_002040:
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2048.
.Lloc_002048:
    ldr r1, [r5, #8]
    mov r0, #24
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_000380
    mov r2, #255
    mov r1, r5
    str r0, [r4, #16]
    bl import_veneer_000388
    nop {0}
    nop {0}
    b .Lloc_002030

@ File offset 0x207c.
.Lloc_00207c:
    ldr r0, [r4, #16]
    bl import_veneer_000390
    cmp r0, #0
    nop {0}
    beq .Lloc_00203c
    b .Lloc_002030

@ File offset 0x2094.
.Lloc_002094:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_0020bc
    ldr r1, [r5, #8]
    mov r0, #248
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_0010e4
    str r0, [r4, #4]

@ File offset 0x20bc.
.Lloc_0020bc:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_002030
    ldr r7, [r6, #48]
    ldr r8, [r6, #40]
    str r5, [sp]
    ldr r0, [r6, #44]
    mov r1, #74
    str r0, [sp, #4]
    ldr r0, [r4, #16]
    str r0, [sp, #8]
    mov r0, r7
    bl import_veneer_000398
    add r1, r7, #52
    strd r0, [sp, #12]
    mov r1, #1
    mov r0, r8
    bl import_veneer_0003a0
    mov r1, #0
    str r0, [sp, #20]
    strb r1, [sp, #24]
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000188
    cmp r0, #0
    movne r1, sp
    blne import_veneer_0003a8
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_002030
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    b .Lloc_002030

@ File offset 0x2154.
.type sub_002154, %function
sub_002154:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #4]
    mov r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_002190
    ldr r0, [r5, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002194

@ File offset 0x2190.
.Lloc_002190:
    mov r4, #0

@ File offset 0x2194.
.Lloc_002194:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x219c.
.type sub_00219c, %function
sub_00219c:
#ifdef CRO_USE_CPP
    cpp_body super_training_write_fields_return_at_00219c, 0x2c
    .set .Lloc_0021c4, sub_00219c + 0x28
#else
    ldr r1, .Lloc_0021c4
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    bx lr

@ File offset 0x21c4.
.Lloc_0021c4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x21c8.
.type sub_0021c8, %function
sub_0021c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_002244
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0021fc
    ldr r0, [r1]
    ldr r2, [r0, #24]
    mov r0, r1
    blx r2
    str r5, [r4, #8]

@ File offset 0x21fc.
.Lloc_0021fc:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002218
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2218.
.Lloc_002218:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002238
    bl import_veneer_0003b0
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str r5, [r4, #16]

@ File offset 0x2238.
.Lloc_002238:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x2244.
.Lloc_002244:
    .fill 0x4, 1, 0x00

@ File offset 0x2248.
.type sub_002248, %function
sub_002248:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, .Lloc_0022bc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002278
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x2278.
.Lloc_002278:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_002294
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2294.
.Lloc_002294:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0022b4
    bl import_veneer_0003b0
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str r5, [r4, #16]

@ File offset 0x22b4.
.Lloc_0022b4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x22bc.
.Lloc_0022bc:
    .fill 0x4, 1, 0x00

@ File offset 0x22c0.
.type sub_0022c0, %function
sub_0022c0:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #20
    ldr r0, [r0, #200]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_0022f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x22f0.
.Lloc_0022f0:
    ldr r0, [r4, #204]
    cmp r0, #0
    bne .Lloc_002310
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2310.
.Lloc_002310:
    ldr r0, [r4, #208]
    cmp r0, #0
    bne .Lloc_002330
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2330.
.Lloc_002330:
    ldr r0, [r4, #196]
    cmp r0, #0
    bne .Lloc_002350
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2350.
.Lloc_002350:
    ldr r0, [r4, #200]
    str r0, [sp]
    ldr r0, [r4, #204]
    str r0, [sp, #4]
    ldr r0, [r4, #208]
    str r0, [sp, #8]
    ldr r0, [r4, #196]
    str r0, [sp, #12]
    ldr r0, [r4, #216]
    bl import_veneer_0001d0
    mov r6, r0
    mov r4, #0
    mov r7, sp

@ File offset 0x2384.
.Lloc_002384:
    mov r2, r5
    ldr r1, [r7, r4, lsl #2]
    mov r0, r6
    bl import_veneer_000220
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_002384
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x23a8.
.type sub_0023a8, %function
sub_0023a8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    mov r7, r2
    mov r4, #0

@ File offset 0x23bc.
.Lloc_0023bc:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #220]
    ldr r1, [r0, #28]
    and r1, r1, #255
    cmp r1, r6
    bne .Lloc_0023e4
    ldr r1, [r0]
    ldr r2, [r1, #24]
    mov r1, r7
    blx r2

@ File offset 0x23e4.
.Lloc_0023e4:
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_0023bc
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x23f4.
.type sub_0023f4, %function
sub_0023f4:
    mov r1, #0
    strb r1, [r0, #164]
    mov r1, #9
    strb r1, [r0, #165]
    mov r1, #1
    b import_veneer_000248

@ File offset 0x240c.
.type sub_00240c, %function
sub_00240c:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r6, r2
    ldr r0, [r0, #200]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_002440
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2440.
.Lloc_002440:
    str r5, [r4, #212]
    ldr r0, [r4, #216]
    bl import_veneer_0001d0
    mov r7, #0
    mov r9, #3
    add r1, sp, #8
    mov r8, #1
    str r7, [sp, #4]
    str r9, [sp]
    stm r1, {r7, r8}
    mov r3, r5
    ldr r1, [r4, #200]
    mov r2, r8
    bl import_veneer_000260
    ldr r0, [r4, #204]
    cmp r0, #0
    bne .Lloc_002498
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2498.
.Lloc_002498:
    ldr r0, [r4, #216]
    bl import_veneer_0001d0
    add r1, sp, #8
    str r7, [sp, #4]
    str r9, [sp]
    stm r1, {r7, r8}
    mov r3, r6
    ldr r1, [r4, #204]
    mov r2, #1
    bl import_veneer_000260
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x24c8.
.type sub_0024c8, %function
sub_0024c8:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    mov r1, #7
    mov r0, #0

@ File offset 0x24dc.
.Lloc_0024dc:
    add r2, r4, r0, lsl #2
    ldr r2, [r2, #220]
    ldr r2, [r2, #28]
    and r2, r2, #255
    cmp r2, #7
    beq .Lloc_002504
    add r0, r0, #1
    cmp r1, r0
    bhi .Lloc_0024dc
    pop {r4, r5, r6, pc}

@ File offset 0x2504.
.Lloc_002504:
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #220]
    ldr r0, [r5, #4]
    bl import_veneer_0001d0
    ldr r1, [r5, #32]
    mov r2, r6
    bl import_veneer_000220
    cmp r6, #0
    movne r0, #7
    moveq r0, #6
    mov r1, r0
    str r0, [r4, #180]
    ldr r0, [r4, #188]
    pop {r4, r5, r6, lr}
    sub r1, r1, #1
    mov r2, #0
    b import_veneer_000258

@ File offset 0x2548.
.type sub_002548, %function
sub_002548:
    mov r3, r1
    mov r1, #0

@ File offset 0x2550.
.Lloc_002550:
    add ip, r0, r1, lsl #2
    ldr ip, [ip, #220]
    ldr ip, [ip, #28]
    and ip, ip, #255
    cmp ip, r3
    bne .Lloc_002580
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #220]
    ldr r1, [r0]
    ldr r3, [r1, #20]
    mov r1, r2
    bx r3

@ File offset 0x2580.
.Lloc_002580:
    add r1, r1, #1
    cmp r1, #7
    bcc .Lloc_002550
    bx lr

@ File offset 0x2590.
.type sub_002590, %function
sub_002590:
    mov r2, #0

@ File offset 0x2594.
.Lloc_002594:
    add r3, r0, r2, lsl #2
    ldr r3, [r3, #220]
    ldr r3, [r3, #28]
    and r3, r3, #255
    cmp r3, r1
    bne .Lloc_0025c0
    add r0, r0, r2, lsl #2
    ldr r0, [r0, #220]
    ldr r1, [r0]
    ldr r1, [r1, #16]
    bx r1

@ File offset 0x25c0.
.Lloc_0025c0:
    add r2, r2, #1
    cmp r2, #7
    bcc .Lloc_002594
    mov r0, #0
    bx lr

@ File offset 0x25d4.
.type sub_0025d4, %function
sub_0025d4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r8, r1
    mov r5, r0
    mov r1, #2
    bl sub_002794
    str r0, [sp, #8]
    ldr r0, [r5, #44]
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_002614
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2614.
.Lloc_002614:
    ldr r6, [r4, #8]
    cmp r6, #0
    bne .Lloc_002634
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2634.
.Lloc_002634:
    ldr r7, [r4, #4]
    cmp r7, #0
    bne .Lloc_002654
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2654.
.Lloc_002654:
    ldr r4, [r6, #12]
    add r0, r5, #36
    mov r2, #1
    mov r1, #0
    str r0, [r4, #144]
    mov r0, r4
    bl import_veneer_0003c8
    cmp r8, #11
    mov sl, #0
    mov r9, #1
    beq .Lloc_0026a8
    mov r3, #0
    mov r2, r8
    mov r1, #95
    mov r0, r4
    str r9, [sp, #4]
    str sl, [sp]
    bl import_veneer_0003d0
    nop {0}
    nop {0}
    b .Lloc_002768

@ File offset 0x26a8.
.Lloc_0026a8:
    ldr r0, [r6, #4]
    bl import_veneer_0001d0
    movs r6, r0
    nop {0}
    bne .Lloc_0026d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x26d0.
.Lloc_0026d0:
    mov r1, #0
    mov r0, r6
    bl import_veneer_0003d8
    mov fp, r0
    mov r1, #1
    mov r0, r6
    bl import_veneer_0003d8
    str r0, [sp, #4]
    mov r0, r6
    bl import_veneer_0003e0
    mov r6, r0
    ldr r0, [r5, #44]
    mov r1, #36
    ldr r0, [r0, #48]
    bl import_veneer_000398
    mov r2, r0
    ldr r3, .Lliteral_002790
    mov r1, #0
    mov r0, r6
    str sl, [sp]
    bl import_veneer_0003e8
    ldr r0, [r5, #44]
    mov r1, #95
    ldr r0, [r0, #48]
    bl import_veneer_000398
    mov r2, fp
    mov r1, r8
    bl import_veneer_0003f0
    ldr r1, [sp, #4]
    mov r2, fp
    mov r0, r6
    bl import_veneer_0003f8
    mov r3, #0
    ldr r1, [sp, #4]
    mov r2, r3
    mov r0, r4
    str r9, [sp]
    bl import_veneer_000400

@ File offset 0x2768.
.Lloc_002768:
    ldr r0, [r4, #148]
    strb r9, [r4, #166]
    add r0, r0, #140
    bl import_veneer_000408
    mov r1, r4
    mov r0, r7
    bl sub_003188
    ldr r0, [sp, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2790.
.Lliteral_002790:
    .word 0x0000031b

@ File offset 0x2794.
.type sub_002794, %function
sub_002794:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0, #44]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_0027c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x27c4.
.Lloc_0027c4:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_0027e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x27e4.
.Lloc_0027e4:
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_002804
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2804.
.Lloc_002804:
    ldr r5, [r6, #12]
    ldr r6, [r6, #4]
    cmp r5, #0
    bne .Lloc_002828
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2828.
.Lloc_002828:
    mov r1, #0
    mov r0, #5
    str r1, [r5, #144]
    strb r0, [r4, #40]
    mov r0, r5
    bl import_veneer_000410
    movs r5, r7
    nop {0}
    beq .Lloc_002878
    cmp r5, #1
    beq .Lloc_00288c
    cmp r5, #2
    beq .Lloc_002870
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2870.
.Lloc_002870:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2878.
.Lloc_002878:
    mov r0, r6
    bl sub_0023f4
    nop {0}
    nop {0}
    b .Lloc_002870

@ File offset 0x288c.
.Lloc_00288c:
    ldr r0, [r4, #44]
    mov r1, #1
    ldr r0, [r0, #64]
    strb r1, [r0, #8]
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_002870

@ File offset 0x28b4.
.type sub_0028b4, %function
sub_0028b4:
    and r1, r1, #255
    mov r0, r0

@ File offset 0x28bc.
.Lloc_0028bc:
    push {r4, r5, r6, lr}
    mov r5, #0

@ File offset 0x28c4.
.Lloc_0028c4:
    add r2, r0, r5, lsl #2
    ldr r2, [r2, #220]
    ldr r2, [r2, #28]
    and r2, r2, #255
    cmp r2, r1
    bne .Lloc_002964
    mov r4, r0
    bl import_veneer_0001d0
    mov r1, #0
    nop {0}
    bl import_veneer_0001d8
    cmp r5, #7
    mov r6, r0
    str r5, [r4, #176]
    bcc .Lloc_002914
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2914.
.Lloc_002914:
    ldr r0, [r4, #176]
    add r0, r4, r0, lsl #2
    ldr r5, [r0, #220]
    ldr r0, [r5, #4]
    bl import_veneer_0001d0
    ldr r1, [r5, #32]
    nop {0}
    bl import_veneer_0001e8
    cmp r0, #0
    ldrbne r0, [r5, #64]
    cmpne r0, #0
    beq .Lloc_002970
    ldrd r0, [r4, #172]
    add r1, r4, r1, lsl #2
    ldr r0, [r0, #8]
    ldr r1, [r1, #220]
    ldr r2, [r1, #8]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_0001f0

@ File offset 0x2964.
.Lloc_002964:
    add r5, r5, #1
    cmp r5, #7
    bcc .Lloc_0028c4

@ File offset 0x2970.
.Lloc_002970:
    pop {r4, r5, r6, pc}

@ File offset 0x2974.
.type sub_002974, %function
sub_002974:
    cmp r1, #0
    bxeq lr
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    mov r8, r1
    mov r9, #7
    mov r7, #0
    ldr r0, [r0, #176]
    add r5, r0, r8

@ File offset 0x2998.
.Lloc_002998:
    cmp r8, #0
    ble .Lloc_0029ac
    cmp r9, r5
    movle r5, #0
    b .Lloc_0029b4

@ File offset 0x29ac.
.Lloc_0029ac:
    cmplt r5, #0
    sublt r5, r9, #1

@ File offset 0x29b4.
.Lloc_0029b4:
    mov r0, r4
    bl import_veneer_0001d0
    mov r1, #0
    nop {0}
    bl import_veneer_0001d8
    mov fp, r0
    ldr r0, [r4, #176]
    str r5, [r4, #176]
    cmp r0, r5
    movne sl, #1
    moveq sl, #0
    cmp r5, #7
    bcc .Lloc_0029fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x29fc.
.Lloc_0029fc:
    ldr r1, [r4, #176]
    add r0, r4, r1, lsl #2
    ldr r6, [r0, #220]
    ldr r0, [r6, #4]
    bl import_veneer_0001d0
    ldr r1, [r6, #32]
    nop {0}
    bl import_veneer_0001e8
    cmp r0, #0
    ldrbne r0, [r6, #64]
    cmpne r0, #0
    beq .Lloc_002a70
    add r0, r4, #172
    ldm r0, {r0, r2}
    ldr r0, [r0, #8]
    add r1, r4, r2, lsl #2
    ldr r1, [r1, #220]
    ldr r2, [r1, #8]
    mov r1, fp
    bl import_veneer_0001f0
    cmp sl, #0
    nop {0}
    beq .Lloc_002a70
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    ldr r0, .Lliteral_002a8c
    b import_veneer_000418

@ File offset 0x2a70.
.Lloc_002a70:
    cmp r8, #0
    sublt r5, r5, #1
    addge r5, r5, #1
    add r7, r7, #1
    cmp r7, r9
    blt .Lloc_002998
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x2a8c.
.Lliteral_002a8c:
    .word 0x00050005

@ File offset 0x2a90.
.type sub_002a90, %function
sub_002a90:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r2, #10485760
    mov r1, #4194304
    bl import_veneer_0003b8
    ldr r1, .Lloc_002ae8
    cmp r5, #0
    mov r4, r0
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #60]
    bne .Lloc_002adc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2adc.
.Lloc_002adc:
    mov r0, r4
    str r5, [r4, #64]
    pop {r4, r5, r6, pc}

@ File offset 0x2ae8.
.Lloc_002ae8:
    .fill 0x4, 1, 0x00

@ File offset 0x2aec.
.type sub_002aec, %function
sub_002aec:
#ifdef CRO_USE_CPP
    cpp_body super_training_release_result_at_002aec, 0x10
#else
    push {r4, lr}
    bl import_veneer_0003c0
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x2afc.
.type sub_002afc, %function
sub_002afc:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_002afc, 0x4
#else
    b import_veneer_0003c0
#endif

@ File offset 0x2b00.
.type sub_002b00, %function
sub_002b00:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002b5c
    movs r5, r1
    mov r6, r2
    str r0, [r4]
    bne .Lloc_002b30
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2b30.
.Lloc_002b30:
    cmp r6, #0
    bne .Lloc_002b4c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2b4c.
.Lloc_002b4c:
    add r0, r4, #4
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2b5c.
.Lloc_002b5c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b60.
.type sub_002b60, %function
sub_002b60:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_002b60, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x2b64.
.type sub_002b64, %function
sub_002b64:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x2b68.
.type sub_002b68, %function
sub_002b68:
#ifdef CRO_USE_CPP
    cpp_body super_training_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x2b70.
.type sub_002b70, %function
sub_002b70:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2b78.
.type sub_002b78, %function
sub_002b78:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2b80.
.type sub_002b80, %function
sub_002b80:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2b88.
.type sub_002b88, %function
sub_002b88:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_5_at_002b88, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0x2b90.
.type sub_002b90, %function
sub_002b90:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_002bc0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002d14

@ File offset 0x2bc0.
.Lloc_002bc0:
    pop {r4, pc}

@ File offset 0x2bc4.
.type sub_002bc4, %function
sub_002bc4:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_002bec
    ldr r1, .Lloc_002bf0
    str r1, [r0]

@ File offset 0x2bec.
.Lloc_002bec:
    pop {r4, pc}

@ File offset 0x2bf0.
.Lloc_002bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bf4.
.type sub_002bf4, %function
sub_002bf4:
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
    bl import_veneer_000188
    cmp r0, #0
    mov r8, #1
    mov r7, #0
    mov r6, #4
    beq .Lloc_002c9c
    ldr r1, .Lloc_002cb4
    mov r3, #3
    mov r2, #28
    bl import_veneer_000420
    strb r8, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov sl, #16
    strb r7, [r0, #84]

@ File offset 0x2c5c.
.Lloc_002c5c:
    add r0, sp, #8
    strb r7, [sp]
    str r9, [sp, #4]
    stm r0, {r6, sl}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r5, r0, lsl #2
    mov r2, #25
    str r6, [sp, #16]
    str r6, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_0002b8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_002c5c
    mov r0, r5

@ File offset 0x2c9c.
.Lloc_002c9c:
    strb r6, [r0]
    strb r8, [r0, #28]
    strb r7, [r0, #56]
    strb r7, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2cb4.
.Lloc_002cb4:
    .fill 0x4, 1, 0x00

@ File offset 0x2cb8.
.type sub_002cb8, %function
sub_002cb8:
#ifdef CRO_USE_CPP
    cpp_body super_training_write_fields_return_at_002cb8, 0x14
    .set .Lloc_002cc8, sub_002cb8 + 0x10
#else
    ldr r2, .Lloc_002cc8
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x2cc8.
.Lloc_002cc8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2ccc.
.type sub_002ccc, %function
sub_002ccc:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_002ccc, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x2cd0.
.type sub_002cd0, %function
sub_002cd0:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x2cd4.
.type sub_002cd4, %function
sub_002cd4:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    bne .Lloc_002d10
    mov r0, #48
    ldr r1, [r1, #8]
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_002d10
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_001efc

@ File offset 0x2d10.
.Lloc_002d10:
    pop {r4, pc}

@ File offset 0x2d14.
.Lloc_002d14:
    ldr r2, .Lloc_002d24
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x2d24.
.Lloc_002d24:
    .fill 0x4, 1, 0x00

@ File offset 0x2d28.
.type sub_002d28, %function
sub_002d28:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_minus_1_at_002d28, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x2d30.
.type sub_002d30, %function
sub_002d30:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x2d34.
.type sub_002d34, %function
sub_002d34:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_002d54
    bl sub_002154
    cmp r0, #0
    movne r4, #0

@ File offset 0x2d54.
.Lloc_002d54:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2d5c.
.type sub_002d5c, %function
sub_002d5c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #2
    bl import_veneer_0003a0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #95
    mov r0, r3
    bl import_veneer_000428
    ldr r0, [r4, #12]
    mov r1, #4
    bl import_veneer_0003a0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #36
    mov r0, r3
    bl import_veneer_000428
    ldr r0, [r4, #12]
    mov r1, #3
    bl import_veneer_0003a0
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #74
    mov r0, r3
    bl import_veneer_000428
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2dd4.
.type sub_002dd4, %function
sub_002dd4:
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
    add r2, r6, #11
    mov r1, r3
    bl import_veneer_000430
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #80
    mov r1, #1
    bl import_veneer_000430
    mov r0, #10
    bl import_veneer_000438
    mov r7, #0
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #95
    mov r1, #2
    mov r0, ip
    bl import_veneer_000430
    mov r0, #10
    bl import_veneer_000438
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #36
    mov r1, #4
    mov r0, ip
    bl import_veneer_000430
    mov r0, #10
    bl import_veneer_000438
    add r1, sp, #4
    str r7, [sp]
    stm r1, {r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #74
    mov r1, #3
    mov r0, ip
    bl import_veneer_000430
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    add r1, r5, #1000
    bl import_veneer_000430
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2ed8.
.type sub_002ed8, %function
sub_002ed8:
    push {r4, lr}
    ldr r1, [r0, #80]
    ldr r2, [r0, #36]
    ldr r0, [r0, #88]
    mov r4, #1
    bl sub_001fc0
    cmp r0, #0
    moveq r4, #0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2f00.
.type sub_002f00, %function
sub_002f00:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_002f20
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000440

@ File offset 0x2f20.
.Lloc_002f20:
    ldr r0, [r4, #88]
    bl sub_001f64
    cmp r0, #0
    nop {0}
    beq .Lloc_002f40
    ldr r0, [r4, #96]
    add r0, r0, #1
    str r0, [r4, #96]

@ File offset 0x2f40.
.Lloc_002f40:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2f48.
.type sub_002f48, %function
sub_002f48:
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r1
    mov r4, r0
    mov r7, r2
    bne .Lloc_002f70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2f70.
.Lloc_002f70:
    str r5, [r4, #80]
    ldr r5, [r5, #8]
    cmp r5, #0
    bne .Lloc_002f94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x2f94.
.Lloc_002f94:
    ldr r1, [r5, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r5
    blne sub_0031f8
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #28
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_00219c
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_002ff0
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_002b00

@ File offset 0x2ff0.
.Lloc_002ff0:
    str r0, [r4, #92]
    ldr r6, [r4, #80]
    movs r5, r0
    bne .Lloc_003014
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001e0

@ File offset 0x3014.
.Lloc_003014:
    mov r1, r7
    mov r0, r4
    str r5, [r6, #68]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000448

@ File offset 0x3028.
.type sub_003028, %function
sub_003028:
#ifdef CRO_USE_CPP
    cpp_body super_training_write_fields_return_at_003028, 0x30
    .set .Lloc_003054, sub_003028 + 0x2c
#else
    push {r4, lr}
    bl import_veneer_000450
    ldr r1, .Lloc_003054
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    pop {r4, pc}

@ File offset 0x3054.
.Lloc_003054:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3058.
.type sub_003058, %function
sub_003058:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_0030d8
    ldr r1, [r0, #84]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_00308c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #84]

@ File offset 0x308c.
.Lloc_00308c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0030a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x30a8.
.Lloc_0030a8:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_0030c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x30c4.
.Lloc_0030c4:
    mov r0, r4
    bl import_veneer_000458
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x30d8.
.Lloc_0030d8:
    .fill 0x4, 1, 0x00

@ File offset 0x30dc.
.type sub_0030dc, %function
sub_0030dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_003150
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00310c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x310c.
.Lloc_00310c:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003128
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x3128.
.Lloc_003128:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_003144
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x3144.
.Lloc_003144:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000458

@ File offset 0x3150.
.Lloc_003150:
    .fill 0x4, 1, 0x00

@ File offset 0x3154.
.type sub_003154, %function
sub_003154:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_loaded_at_003154, 0x8
#else
    ldr r0, [r0, #16]
    b import_veneer_000460
#endif

@ File offset 0x315c.
.type sub_00315c, %function
sub_00315c:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_loaded_at_00315c, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_000460
#endif

@ File offset 0x3164.
.type sub_003164, %function
sub_003164:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_sequence_value_at_003164, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000468
    ldr r0, [r4, #8]
    bl import_veneer_000468
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0x3188.
.type sub_003188, %function
sub_003188:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_and_return_at_003188_uint32, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #16]
    mov r4, r1
    bl import_veneer_000460
    mov r0, r4
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000368
#endif

@ File offset 0x31a8.
.type sub_0031a8, %function
sub_0031a8:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_000470
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000470

@ File offset 0x31d4.
.type sub_0031d4, %function
sub_0031d4:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000478
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_000478

@ File offset 0x31f8.
.type sub_0031f8, %function
sub_0031f8:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_003284
    mov r4, r0
    mov r0, #0
    str r0, [r4, #4]
    str r1, [r4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    ldr r6, .Lloc_003288
    cmp r0, #0
    beq .Lloc_003244
    mov r1, r5
    bl import_veneer_000480
    str r6, [r0]

@ File offset 0x3244.
.Lloc_003244:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_00326c
    mov r1, r5
    bl import_veneer_000480
    str r6, [r0]

@ File offset 0x326c.
.Lloc_00326c:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x3284.
.Lloc_003284:
    .fill 0x4, 1, 0x00

@ File offset 0x3288.
.Lloc_003288:
    .fill 0x4, 1, 0x00

@ File offset 0x328c.
.type sub_00328c, %function
sub_00328c:
    ldr r1, .Lloc_003304
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_000468
    ldr r0, [r4, #8]
    bl import_veneer_000468
    add r1, r4, #4
    add r3, r4, #12
    ldm r1, {r1, r2}
    mov r5, #0
    stm r3, {r1, r2}
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0032dc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x32dc.
.Lloc_0032dc:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0032f8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x32f8.
.Lloc_0032f8:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x3304.
.Lloc_003304:
    .fill 0x4, 1, 0x00

@ File offset 0x3308.
.type sub_003308, %function
sub_003308:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_003378
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_000468
    ldr r0, [r4, #8]
    bl import_veneer_000468
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    mov r5, #0
    str r0, [r4, #16]
    cmp r0, #0
    str r1, [r4, #12]
    beq .Lloc_003354
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x3354.
.Lloc_003354:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_003370
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x3370.
.Lloc_003370:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3378.
.Lloc_003378:
    .fill 0x4, 1, 0x00

@ File offset 0x337c.
.type sub_00337c, %function
sub_00337c:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3384.
.type sub_003384, %function
sub_003384:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x338c.
.type sub_00338c, %function
sub_00338c:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3394.
.type sub_003394, %function
sub_003394:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x3398.
.type sub_003398, %function
sub_003398:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x339c.
.type sub_00339c, %function
sub_00339c:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x33a0.
.type sub_0033a0, %function
sub_0033a0:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x33a4.
.type sub_0033a4, %function
sub_0033a4:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x33a8.
.type sub_0033a8, %function
sub_0033a8:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x33ac.
.type sub_0033ac, %function
sub_0033ac:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x33b0.
.type sub_0033b0, %function
sub_0033b0:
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

@ File offset 0x33e0.
.type sub_0033e0, %function
sub_0033e0:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x33e4.
.type sub_0033e4, %function
sub_0033e4:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x33e8.
.type sub_0033e8, %function
sub_0033e8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00341c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003410
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3410.
.Lloc_003410:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x341c.
.Lloc_00341c:
    .fill 0x4, 1, 0x00

@ File offset 0x3420.
.type sub_003420, %function
sub_003420:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_003450
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003448
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3448.
.Lloc_003448:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3450.
.Lloc_003450:
    .fill 0x4, 1, 0x00

@ File offset 0x3454.
.type sub_003454, %function
sub_003454:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x345c.
.type sub_00345c, %function
sub_00345c:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x3460.
.type sub_003460, %function
sub_003460:
#ifdef CRO_USE_CPP
    cpp_body super_training_release_result_at_003460, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002f8
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x3470.
.type sub_003470, %function
sub_003470:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_at_003470, 0x4
#else
    b import_veneer_0002f8
#endif

@ File offset 0x3474.
.type sub_003474, %function
sub_003474:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x3478.
.type sub_003478, %function
sub_003478:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x347c.
.type sub_00347c, %function
sub_00347c:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x3480.
.type sub_003480, %function
sub_003480:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x3484.
.type sub_003484, %function
sub_003484:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x3488.
.type sub_003488, %function
sub_003488:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x348c.
.type sub_00348c, %function
sub_00348c:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x3490.
.type sub_003490, %function
sub_003490:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3498.
.type sub_003498, %function
sub_003498:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x349c.
.type sub_00349c, %function
sub_00349c:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x34a0.
.type sub_0034a0, %function
sub_0034a0:
#ifdef CRO_USE_CPP
    cpp_body super_training_empty_callback_at_000a04, 4
#else
    bx lr
#endif

@ File offset 0x34a4.
.type sub_0034a4, %function
sub_0034a4:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34ac.
.type sub_0034ac, %function
sub_0034ac:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x34d0.
.type sub_0034d0, %function
sub_0034d0:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34d8.
.type sub_0034d8, %function
sub_0034d8:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x34e0.
.type sub_0034e0, %function
sub_0034e0:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34e8.
.type sub_0034e8, %function
sub_0034e8:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x34f0.
.type sub_0034f0, %function
sub_0034f0:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34f8.
.type sub_0034f8, %function
sub_0034f8:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3500.
.type sub_003500, %function
sub_003500:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3508.
.type sub_003508, %function
sub_003508:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
    bl import_veneer_000488
    cmp r0, #0
    bne .Lloc_003530
    ldr r0, [r5, #172]
    bl import_veneer_000490
    cmp r0, #0
    bne .Lloc_003534

@ File offset 0x3530.
.Lloc_003530:
    mov r4, #1

@ File offset 0x3534.
.Lloc_003534:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x353c.
.type sub_00353c, %function
sub_00353c:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_1_at_002b78, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3544.
.type sub_003544, %function
sub_003544:
#ifdef CRO_USE_CPP
    cpp_body super_training_return_0_at_002b80, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x354c.
.type sub_00354c, %function
sub_00354c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r6, #0
    mov r1, r2
    str r6, [sp]
    ldr r2, [r0, #16]
    sub r4, r0, #160
    ldr r0, [r0, #28]
    mov r3, r6
    bl import_veneer_0001a8
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_0001b0
    cmp r0, #0
    beq .Lloc_0035a0
    mov r0, r4
    bl import_veneer_0001b8
    mov r1, #0
    bl import_veneer_0001c0
    b .Lloc_00361c

@ File offset 0x35a0.
.Lloc_0035a0:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_0001b0
    cmp r0, #0
    nop {0}
    beq .Lloc_0035ec
    mov r0, r4
    bl import_veneer_0001b8
    mov r2, r0
    ldr r0, [r4, #176]
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #220]
    ldr r0, [r0, #28]
    and r1, r0, #255
    mov r0, r2
    bl import_veneer_0001c0
    mov r0, r6
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x35ec.
.Lloc_0035ec:
    ldrb r0, [r4, #184]
    cmp r0, #0
    bne .Lloc_003650
    ldr r0, [r4, #188]
    mov r1, #4
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003624
    mvn r1, #0
    mov r0, r4
    bl sub_002974

@ File offset 0x361c.
.Lloc_00361c:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3624.
.Lloc_003624:
    ldr r0, [r4, #188]
    mov r1, #8
    bl import_veneer_0001c8
    cmp r0, #0
    nop {0}
    beq .Lloc_003650
    mov r1, #1
    mov r0, r4
    bl sub_002974
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3650.
.Lloc_003650:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x3658.
.type sub_003658, %function
sub_003658:
    sub r0, r0, #160
    and r1, r1, #255
    b .Lloc_0028bc

@ File offset 0x3664.
.type sub_003664, %function
sub_003664:
#ifdef CRO_USE_CPP
    cpp_body super_training_set_byte_4, 8
#else
    strb r1, [r0, #4]
    bx lr
#endif

@ File offset 0x366c.
.type sub_00366c, %function
sub_00366c:
#ifdef CRO_USE_CPP
    cpp_body super_training_call_and_return_at_00366c_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_000360
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x3680.
.type sub_003680, %function
sub_003680:
#ifdef CRO_USE_CPP
    cpp_body super_training_forward_adjusted_at_003680, 0x8
#else
    sub r0, r0, #36
    b import_veneer_000360
#endif

@ File offset 0x3688.
.type sub_003688, %function
sub_003688:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_003688, 0x2c0
    .set .Lloc_0036ec, sub_003688 + 0x64
    .set .Lloc_00371c, sub_003688 + 0x94
    .set .Lloc_003744, sub_003688 + 0xbc
    .set .Lloc_003798, sub_003688 + 0x110
    .set .Lloc_0037c8, sub_003688 + 0x140
    .set .Lloc_0037f0, sub_003688 + 0x168
    .set .Lloc_003844, sub_003688 + 0x1bc
    .set .Lloc_003874, sub_003688 + 0x1ec
    .set .Lloc_0038a4, sub_003688 + 0x21c
    .set .Lliteral_0038ac, sub_003688 + 0x224
    .set .Lliteral_0038b0, sub_003688 + 0x228
    .set .Lloc_0038b4, sub_003688 + 0x22c
    .set .Lloc_0038b8, sub_003688 + 0x230
    .set .Lloc_0038bc, sub_003688 + 0x234
    .set .Lloc_0038c0, sub_003688 + 0x238
    .set .Ldata_0038c4, sub_003688 + 0x23c
    .set .Lloc_0038d4, sub_003688 + 0x24c
    .set .Lloc_0038d8, sub_003688 + 0x250
    .set .Lloc_0038dc, sub_003688 + 0x254
    .set .Lloc_0038e0, sub_003688 + 0x258
    .set .Ldata_0038e4, sub_003688 + 0x25c
    .set .Lloc_003900, sub_003688 + 0x278
    .set .Lloc_003904, sub_003688 + 0x27c
    .set .Lloc_003908, sub_003688 + 0x280
    .set .Lloc_00390c, sub_003688 + 0x284
    .set .Ldata_003910, sub_003688 + 0x288
    .set .Lloc_003944, sub_003688 + 0x2bc
#else
    ldr r0, .Lloc_0038b4
    vldr s0, .Lliteral_0038ac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0038b8
    ldr r4, .Lliteral_0038b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003744
    ldr r0, .Lloc_0038b8
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_003744
    ldr r0, .Lloc_0038bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00371c
    ldr r0, .Lloc_0038bc
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_00371c
    ldr r1, .Lloc_0038c0
    add r0, pc, #472  @ .Ldata_0038c4
    str r4, [r1]

@ File offset 0x36ec.
.Lloc_0036ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0036ec
    ldr r0, .Lloc_0038bc
    bl import_veneer_0004a0

@ File offset 0x371c.
.Lloc_00371c:
    ldr r0, .Lloc_0038c0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_0038d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0038b8
    bl import_veneer_0004a0

@ File offset 0x3744.
.Lloc_003744:
    ldr r0, .Lloc_0038d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037f0
    ldr r0, .Lloc_0038d8
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0037f0
    ldr r0, .Lloc_0038dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037c8
    ldr r0, .Lloc_0038dc
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0037c8
    ldr r1, .Lloc_0038e0
    add r0, pc, #332  @ .Ldata_0038e4
    str r4, [r1]

@ File offset 0x3798.
.Lloc_003798:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003798
    ldr r0, .Lloc_0038dc
    bl import_veneer_0004a0

@ File offset 0x37c8.
.Lloc_0037c8:
    ldr r0, .Lloc_0038e0
    ldr r1, .Lloc_0038d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003900
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0038d8
    bl import_veneer_0004a0

@ File offset 0x37f0.
.Lloc_0037f0:
    ldr r0, .Lloc_003904
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0038a4
    ldr r0, .Lloc_003904
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0038a4
    ldr r0, .Lloc_003908
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003874
    ldr r0, .Lloc_003908
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003874
    ldr r1, .Lloc_00390c
    add r0, pc, #204  @ .Ldata_003910
    str r4, [r1]

@ File offset 0x3844.
.Lloc_003844:
    ldr r2, [r1]
    ldr r3, .Lliteral_0038b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003844
    ldr r0, .Lloc_003908
    bl import_veneer_0004a0

@ File offset 0x3874.
.Lloc_003874:
    ldr r0, .Lloc_00390c
    ldr r1, .Lloc_003900
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003944
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003904
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x38a4.
.Lloc_0038a4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x38ac.
.Lliteral_0038ac:
    .word 0x3f32b8c3

@ File offset 0x38b0.
.Lliteral_0038b0:
    .word 0x01000193

@ File offset 0x38b4.
.Lloc_0038b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x38b8.
.Lloc_0038b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x38bc.
.Lloc_0038bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x38c0.
.Lloc_0038c0:
    .fill 0x4, 1, 0x00

@ File offset 0x38c4.
.Ldata_0038c4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x38d4.
.Lloc_0038d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x38d8.
.Lloc_0038d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x38dc.
.Lloc_0038dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x38e0.
.Lloc_0038e0:
    .fill 0x4, 1, 0x00

@ File offset 0x38e4.
.Ldata_0038e4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3900.
.Lloc_003900:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3904.
.Lloc_003904:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3908.
.Lloc_003908:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x390c.
.Lloc_00390c:
    .fill 0x4, 1, 0x00

@ File offset 0x3910.
.Ldata_003910:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3944.
.Lloc_003944:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3948.
.type sub_003948, %function
sub_003948:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_003948, 0x2c0
    .set .Lloc_0039ac, sub_003948 + 0x64
    .set .Lloc_0039dc, sub_003948 + 0x94
    .set .Lloc_003a04, sub_003948 + 0xbc
    .set .Lloc_003a58, sub_003948 + 0x110
    .set .Lloc_003a88, sub_003948 + 0x140
    .set .Lloc_003ab0, sub_003948 + 0x168
    .set .Lloc_003b04, sub_003948 + 0x1bc
    .set .Lloc_003b34, sub_003948 + 0x1ec
    .set .Lloc_003b64, sub_003948 + 0x21c
    .set .Lliteral_003b6c, sub_003948 + 0x224
    .set .Lliteral_003b70, sub_003948 + 0x228
    .set .Lloc_003b74, sub_003948 + 0x22c
    .set .Lloc_003b78, sub_003948 + 0x230
    .set .Lloc_003b7c, sub_003948 + 0x234
    .set .Lloc_003b80, sub_003948 + 0x238
    .set .Ldata_003b84, sub_003948 + 0x23c
    .set .Lloc_003b94, sub_003948 + 0x24c
    .set .Lloc_003b98, sub_003948 + 0x250
    .set .Lloc_003b9c, sub_003948 + 0x254
    .set .Lloc_003ba0, sub_003948 + 0x258
    .set .Ldata_003ba4, sub_003948 + 0x25c
    .set .Lloc_003bc0, sub_003948 + 0x278
    .set .Lloc_003bc4, sub_003948 + 0x27c
    .set .Lloc_003bc8, sub_003948 + 0x280
    .set .Lloc_003bcc, sub_003948 + 0x284
    .set .Ldata_003bd0, sub_003948 + 0x288
    .set .Lloc_003c04, sub_003948 + 0x2bc
#else
    ldr r0, .Lloc_003b74
    vldr s0, .Lliteral_003b6c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003b78
    ldr r4, .Lliteral_003b70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a04
    ldr r0, .Lloc_003b78
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_003a04
    ldr r0, .Lloc_003b7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039dc
    ldr r0, .Lloc_003b7c
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_0039dc
    ldr r1, .Lloc_003b80
    add r0, pc, #472  @ .Ldata_003b84
    str r4, [r1]

@ File offset 0x39ac.
.Lloc_0039ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039ac
    ldr r0, .Lloc_003b7c
    bl import_veneer_0004a0

@ File offset 0x39dc.
.Lloc_0039dc:
    ldr r0, .Lloc_003b80
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003b94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003b78
    bl import_veneer_0004a0

@ File offset 0x3a04.
.Lloc_003a04:
    ldr r0, .Lloc_003b98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ab0
    ldr r0, .Lloc_003b98
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003ab0
    ldr r0, .Lloc_003b9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a88
    ldr r0, .Lloc_003b9c
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003a88
    ldr r1, .Lloc_003ba0
    add r0, pc, #332  @ .Ldata_003ba4
    str r4, [r1]

@ File offset 0x3a58.
.Lloc_003a58:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a58
    ldr r0, .Lloc_003b9c
    bl import_veneer_0004a0

@ File offset 0x3a88.
.Lloc_003a88:
    ldr r0, .Lloc_003ba0
    ldr r1, .Lloc_003b94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003bc0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003b98
    bl import_veneer_0004a0

@ File offset 0x3ab0.
.Lloc_003ab0:
    ldr r0, .Lloc_003bc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b64
    ldr r0, .Lloc_003bc4
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003b64
    ldr r0, .Lloc_003bc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003b34
    ldr r0, .Lloc_003bc8
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003b34
    ldr r1, .Lloc_003bcc
    add r0, pc, #204  @ .Ldata_003bd0
    str r4, [r1]

@ File offset 0x3b04.
.Lloc_003b04:
    ldr r2, [r1]
    ldr r3, .Lliteral_003b70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003b04
    ldr r0, .Lloc_003bc8
    bl import_veneer_0004a0

@ File offset 0x3b34.
.Lloc_003b34:
    ldr r0, .Lloc_003bcc
    ldr r1, .Lloc_003bc0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003c04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003bc4
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x3b64.
.Lloc_003b64:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3b6c.
.Lliteral_003b6c:
    .word 0x3f32b8c3

@ File offset 0x3b70.
.Lliteral_003b70:
    .word 0x01000193

@ File offset 0x3b74.
.Lloc_003b74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3b78.
.Lloc_003b78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3b7c.
.Lloc_003b7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3b80.
.Lloc_003b80:
    .fill 0x4, 1, 0x00

@ File offset 0x3b84.
.Ldata_003b84:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3b94.
.Lloc_003b94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3b98.
.Lloc_003b98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3b9c.
.Lloc_003b9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3ba0.
.Lloc_003ba0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ba4.
.Ldata_003ba4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3bc0.
.Lloc_003bc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3bc4.
.Lloc_003bc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3bc8.
.Lloc_003bc8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3bcc.
.Lloc_003bcc:
    .fill 0x4, 1, 0x00

@ File offset 0x3bd0.
.Ldata_003bd0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3c04.
.Lloc_003c04:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3c08.
.type sub_003c08, %function
sub_003c08:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_003c08, 0x2c0
    .set .Lloc_003c6c, sub_003c08 + 0x64
    .set .Lloc_003c9c, sub_003c08 + 0x94
    .set .Lloc_003cc4, sub_003c08 + 0xbc
    .set .Lloc_003d18, sub_003c08 + 0x110
    .set .Lloc_003d48, sub_003c08 + 0x140
    .set .Lloc_003d70, sub_003c08 + 0x168
    .set .Lloc_003dc4, sub_003c08 + 0x1bc
    .set .Lloc_003df4, sub_003c08 + 0x1ec
    .set .Lloc_003e24, sub_003c08 + 0x21c
    .set .Lliteral_003e2c, sub_003c08 + 0x224
    .set .Lliteral_003e30, sub_003c08 + 0x228
    .set .Lloc_003e34, sub_003c08 + 0x22c
    .set .Lloc_003e38, sub_003c08 + 0x230
    .set .Lloc_003e3c, sub_003c08 + 0x234
    .set .Lloc_003e40, sub_003c08 + 0x238
    .set .Ldata_003e44, sub_003c08 + 0x23c
    .set .Lloc_003e54, sub_003c08 + 0x24c
    .set .Lloc_003e58, sub_003c08 + 0x250
    .set .Lloc_003e5c, sub_003c08 + 0x254
    .set .Lloc_003e60, sub_003c08 + 0x258
    .set .Ldata_003e64, sub_003c08 + 0x25c
    .set .Lloc_003e80, sub_003c08 + 0x278
    .set .Lloc_003e84, sub_003c08 + 0x27c
    .set .Lloc_003e88, sub_003c08 + 0x280
    .set .Lloc_003e8c, sub_003c08 + 0x284
    .set .Ldata_003e90, sub_003c08 + 0x288
    .set .Lloc_003ec4, sub_003c08 + 0x2bc
#else
    ldr r0, .Lloc_003e34
    vldr s0, .Lliteral_003e2c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003e38
    ldr r4, .Lliteral_003e30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cc4
    ldr r0, .Lloc_003e38
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_003cc4
    ldr r0, .Lloc_003e3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c9c
    ldr r0, .Lloc_003e3c
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_003c9c
    ldr r1, .Lloc_003e40
    add r0, pc, #472  @ .Ldata_003e44
    str r4, [r1]

@ File offset 0x3c6c.
.Lloc_003c6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e30
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c6c
    ldr r0, .Lloc_003e3c
    bl import_veneer_0004a0

@ File offset 0x3c9c.
.Lloc_003c9c:
    ldr r0, .Lloc_003e40
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003e54
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003e38
    bl import_veneer_0004a0

@ File offset 0x3cc4.
.Lloc_003cc4:
    ldr r0, .Lloc_003e58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d70
    ldr r0, .Lloc_003e58
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003d70
    ldr r0, .Lloc_003e5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d48
    ldr r0, .Lloc_003e5c
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003d48
    ldr r1, .Lloc_003e60
    add r0, pc, #332  @ .Ldata_003e64
    str r4, [r1]

@ File offset 0x3d18.
.Lloc_003d18:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e30
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d18
    ldr r0, .Lloc_003e5c
    bl import_veneer_0004a0

@ File offset 0x3d48.
.Lloc_003d48:
    ldr r0, .Lloc_003e60
    ldr r1, .Lloc_003e54
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003e80
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003e58
    bl import_veneer_0004a0

@ File offset 0x3d70.
.Lloc_003d70:
    ldr r0, .Lloc_003e84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003e24
    ldr r0, .Lloc_003e84
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003e24
    ldr r0, .Lloc_003e88
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003df4
    ldr r0, .Lloc_003e88
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_003df4
    ldr r1, .Lloc_003e8c
    add r0, pc, #204  @ .Ldata_003e90
    str r4, [r1]

@ File offset 0x3dc4.
.Lloc_003dc4:
    ldr r2, [r1]
    ldr r3, .Lliteral_003e30
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003dc4
    ldr r0, .Lloc_003e88
    bl import_veneer_0004a0

@ File offset 0x3df4.
.Lloc_003df4:
    ldr r0, .Lloc_003e8c
    ldr r1, .Lloc_003e80
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_003ec4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003e84
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x3e24.
.Lloc_003e24:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3e2c.
.Lliteral_003e2c:
    .word 0x3f32b8c3

@ File offset 0x3e30.
.Lliteral_003e30:
    .word 0x01000193

@ File offset 0x3e34.
.Lloc_003e34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3e38.
.Lloc_003e38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3e3c.
.Lloc_003e3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3e40.
.Lloc_003e40:
    .fill 0x4, 1, 0x00

@ File offset 0x3e44.
.Ldata_003e44:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3e54.
.Lloc_003e54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3e58.
.Lloc_003e58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3e5c.
.Lloc_003e5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3e60.
.Lloc_003e60:
    .fill 0x4, 1, 0x00

@ File offset 0x3e64.
.Ldata_003e64:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3e80.
.Lloc_003e80:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3e84.
.Lloc_003e84:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3e88.
.Lloc_003e88:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3e8c.
.Lloc_003e8c:
    .fill 0x4, 1, 0x00

@ File offset 0x3e90.
.Ldata_003e90:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3ec4.
.Lloc_003ec4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3ec8.
.type sub_003ec8, %function
sub_003ec8:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_003ec8, 0x2c0
    .set .Lloc_003f2c, sub_003ec8 + 0x64
    .set .Lloc_003f5c, sub_003ec8 + 0x94
    .set .Lloc_003f84, sub_003ec8 + 0xbc
    .set .Lloc_003fd8, sub_003ec8 + 0x110
    .set .Lloc_004008, sub_003ec8 + 0x140
    .set .Lloc_004030, sub_003ec8 + 0x168
    .set .Lloc_004084, sub_003ec8 + 0x1bc
    .set .Lloc_0040b4, sub_003ec8 + 0x1ec
    .set .Lloc_0040e4, sub_003ec8 + 0x21c
    .set .Lliteral_0040ec, sub_003ec8 + 0x224
    .set .Lliteral_0040f0, sub_003ec8 + 0x228
    .set .Lloc_0040f4, sub_003ec8 + 0x22c
    .set .Lloc_0040f8, sub_003ec8 + 0x230
    .set .Lloc_0040fc, sub_003ec8 + 0x234
    .set .Lloc_004100, sub_003ec8 + 0x238
    .set .Ldata_004104, sub_003ec8 + 0x23c
    .set .Lloc_004114, sub_003ec8 + 0x24c
    .set .Lloc_004118, sub_003ec8 + 0x250
    .set .Lloc_00411c, sub_003ec8 + 0x254
    .set .Lloc_004120, sub_003ec8 + 0x258
    .set .Ldata_004124, sub_003ec8 + 0x25c
    .set .Lloc_004140, sub_003ec8 + 0x278
    .set .Lloc_004144, sub_003ec8 + 0x27c
    .set .Lloc_004148, sub_003ec8 + 0x280
    .set .Lloc_00414c, sub_003ec8 + 0x284
    .set .Ldata_004150, sub_003ec8 + 0x288
    .set .Lloc_004184, sub_003ec8 + 0x2bc
#else
    ldr r0, .Lloc_0040f4
    vldr s0, .Lliteral_0040ec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0040f8
    ldr r4, .Lliteral_0040f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f84
    ldr r0, .Lloc_0040f8
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_003f84
    ldr r0, .Lloc_0040fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f5c
    ldr r0, .Lloc_0040fc
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_003f5c
    ldr r1, .Lloc_004100
    add r0, pc, #472  @ .Ldata_004104
    str r4, [r1]

@ File offset 0x3f2c.
.Lloc_003f2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0040f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f2c
    ldr r0, .Lloc_0040fc
    bl import_veneer_0004a0

@ File offset 0x3f5c.
.Lloc_003f5c:
    ldr r0, .Lloc_004100
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004114
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0040f8
    bl import_veneer_0004a0

@ File offset 0x3f84.
.Lloc_003f84:
    ldr r0, .Lloc_004118
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004030
    ldr r0, .Lloc_004118
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004030
    ldr r0, .Lloc_00411c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004008
    ldr r0, .Lloc_00411c
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004008
    ldr r1, .Lloc_004120
    add r0, pc, #332  @ .Ldata_004124
    str r4, [r1]

@ File offset 0x3fd8.
.Lloc_003fd8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0040f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003fd8
    ldr r0, .Lloc_00411c
    bl import_veneer_0004a0

@ File offset 0x4008.
.Lloc_004008:
    ldr r0, .Lloc_004120
    ldr r1, .Lloc_004114
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004140
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004118
    bl import_veneer_0004a0

@ File offset 0x4030.
.Lloc_004030:
    ldr r0, .Lloc_004144
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040e4
    ldr r0, .Lloc_004144
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0040e4
    ldr r0, .Lloc_004148
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0040b4
    ldr r0, .Lloc_004148
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0040b4
    ldr r1, .Lloc_00414c
    add r0, pc, #204  @ .Ldata_004150
    str r4, [r1]

@ File offset 0x4084.
.Lloc_004084:
    ldr r2, [r1]
    ldr r3, .Lliteral_0040f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004084
    ldr r0, .Lloc_004148
    bl import_veneer_0004a0

@ File offset 0x40b4.
.Lloc_0040b4:
    ldr r0, .Lloc_00414c
    ldr r1, .Lloc_004140
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004184
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004144
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x40e4.
.Lloc_0040e4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x40ec.
.Lliteral_0040ec:
    .word 0x3f32b8c3

@ File offset 0x40f0.
.Lliteral_0040f0:
    .word 0x01000193

@ File offset 0x40f4.
.Lloc_0040f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x40f8.
.Lloc_0040f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x40fc.
.Lloc_0040fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4100.
.Lloc_004100:
    .fill 0x4, 1, 0x00

@ File offset 0x4104.
.Ldata_004104:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4114.
.Lloc_004114:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4118.
.Lloc_004118:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x411c.
.Lloc_00411c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4120.
.Lloc_004120:
    .fill 0x4, 1, 0x00

@ File offset 0x4124.
.Ldata_004124:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4140.
.Lloc_004140:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4144.
.Lloc_004144:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4148.
.Lloc_004148:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x414c.
.Lloc_00414c:
    .fill 0x4, 1, 0x00

@ File offset 0x4150.
.Ldata_004150:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4184.
.Lloc_004184:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4188.
.type sub_004188, %function
sub_004188:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_004188, 0x2c0
    .set .Lloc_0041ec, sub_004188 + 0x64
    .set .Lloc_00421c, sub_004188 + 0x94
    .set .Lloc_004244, sub_004188 + 0xbc
    .set .Lloc_004298, sub_004188 + 0x110
    .set .Lloc_0042c8, sub_004188 + 0x140
    .set .Lloc_0042f0, sub_004188 + 0x168
    .set .Lloc_004344, sub_004188 + 0x1bc
    .set .Lloc_004374, sub_004188 + 0x1ec
    .set .Lloc_0043a4, sub_004188 + 0x21c
    .set .Lliteral_0043ac, sub_004188 + 0x224
    .set .Lliteral_0043b0, sub_004188 + 0x228
    .set .Lloc_0043b4, sub_004188 + 0x22c
    .set .Lloc_0043b8, sub_004188 + 0x230
    .set .Lloc_0043bc, sub_004188 + 0x234
    .set .Lloc_0043c0, sub_004188 + 0x238
    .set .Ldata_0043c4, sub_004188 + 0x23c
    .set .Lloc_0043d4, sub_004188 + 0x24c
    .set .Lloc_0043d8, sub_004188 + 0x250
    .set .Lloc_0043dc, sub_004188 + 0x254
    .set .Lloc_0043e0, sub_004188 + 0x258
    .set .Ldata_0043e4, sub_004188 + 0x25c
    .set .Lloc_004400, sub_004188 + 0x278
    .set .Lloc_004404, sub_004188 + 0x27c
    .set .Lloc_004408, sub_004188 + 0x280
    .set .Lloc_00440c, sub_004188 + 0x284
    .set .Ldata_004410, sub_004188 + 0x288
    .set .Lloc_004444, sub_004188 + 0x2bc
#else
    ldr r0, .Lloc_0043b4
    vldr s0, .Lliteral_0043ac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0043b8
    ldr r4, .Lliteral_0043b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004244
    ldr r0, .Lloc_0043b8
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_004244
    ldr r0, .Lloc_0043bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00421c
    ldr r0, .Lloc_0043bc
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_00421c
    ldr r1, .Lloc_0043c0
    add r0, pc, #472  @ .Ldata_0043c4
    str r4, [r1]

@ File offset 0x41ec.
.Lloc_0041ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_0043b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041ec
    ldr r0, .Lloc_0043bc
    bl import_veneer_0004a0

@ File offset 0x421c.
.Lloc_00421c:
    ldr r0, .Lloc_0043c0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_0043d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0043b8
    bl import_veneer_0004a0

@ File offset 0x4244.
.Lloc_004244:
    ldr r0, .Lloc_0043d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042f0
    ldr r0, .Lloc_0043d8
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0042f0
    ldr r0, .Lloc_0043dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042c8
    ldr r0, .Lloc_0043dc
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0042c8
    ldr r1, .Lloc_0043e0
    add r0, pc, #332  @ .Ldata_0043e4
    str r4, [r1]

@ File offset 0x4298.
.Lloc_004298:
    ldr r2, [r1]
    ldr r3, .Lliteral_0043b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004298
    ldr r0, .Lloc_0043dc
    bl import_veneer_0004a0

@ File offset 0x42c8.
.Lloc_0042c8:
    ldr r0, .Lloc_0043e0
    ldr r1, .Lloc_0043d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004400
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0043d8
    bl import_veneer_0004a0

@ File offset 0x42f0.
.Lloc_0042f0:
    ldr r0, .Lloc_004404
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043a4
    ldr r0, .Lloc_004404
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0043a4
    ldr r0, .Lloc_004408
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004374
    ldr r0, .Lloc_004408
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004374
    ldr r1, .Lloc_00440c
    add r0, pc, #204  @ .Ldata_004410
    str r4, [r1]

@ File offset 0x4344.
.Lloc_004344:
    ldr r2, [r1]
    ldr r3, .Lliteral_0043b0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004344
    ldr r0, .Lloc_004408
    bl import_veneer_0004a0

@ File offset 0x4374.
.Lloc_004374:
    ldr r0, .Lloc_00440c
    ldr r1, .Lloc_004400
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004444
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004404
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x43a4.
.Lloc_0043a4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x43ac.
.Lliteral_0043ac:
    .word 0x3f32b8c3

@ File offset 0x43b0.
.Lliteral_0043b0:
    .word 0x01000193

@ File offset 0x43b4.
.Lloc_0043b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x43b8.
.Lloc_0043b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x43bc.
.Lloc_0043bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x43c0.
.Lloc_0043c0:
    .fill 0x4, 1, 0x00

@ File offset 0x43c4.
.Ldata_0043c4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x43d4.
.Lloc_0043d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x43d8.
.Lloc_0043d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x43dc.
.Lloc_0043dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x43e0.
.Lloc_0043e0:
    .fill 0x4, 1, 0x00

@ File offset 0x43e4.
.Ldata_0043e4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4400.
.Lloc_004400:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4404.
.Lloc_004404:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4408.
.Lloc_004408:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x440c.
.Lloc_00440c:
    .fill 0x4, 1, 0x00

@ File offset 0x4410.
.Ldata_004410:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4444.
.Lloc_004444:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4448.
.type sub_004448, %function
sub_004448:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_004448, 0x2c0
    .set .Lloc_0044ac, sub_004448 + 0x64
    .set .Lloc_0044dc, sub_004448 + 0x94
    .set .Lloc_004504, sub_004448 + 0xbc
    .set .Lloc_004558, sub_004448 + 0x110
    .set .Lloc_004588, sub_004448 + 0x140
    .set .Lloc_0045b0, sub_004448 + 0x168
    .set .Lloc_004604, sub_004448 + 0x1bc
    .set .Lloc_004634, sub_004448 + 0x1ec
    .set .Lloc_004664, sub_004448 + 0x21c
    .set .Lliteral_00466c, sub_004448 + 0x224
    .set .Lliteral_004670, sub_004448 + 0x228
    .set .Lloc_004674, sub_004448 + 0x22c
    .set .Lloc_004678, sub_004448 + 0x230
    .set .Lloc_00467c, sub_004448 + 0x234
    .set .Lloc_004680, sub_004448 + 0x238
    .set .Ldata_004684, sub_004448 + 0x23c
    .set .Lloc_004694, sub_004448 + 0x24c
    .set .Lloc_004698, sub_004448 + 0x250
    .set .Lloc_00469c, sub_004448 + 0x254
    .set .Lloc_0046a0, sub_004448 + 0x258
    .set .Ldata_0046a4, sub_004448 + 0x25c
    .set .Lloc_0046c0, sub_004448 + 0x278
    .set .Lloc_0046c4, sub_004448 + 0x27c
    .set .Lloc_0046c8, sub_004448 + 0x280
    .set .Lloc_0046cc, sub_004448 + 0x284
    .set .Ldata_0046d0, sub_004448 + 0x288
    .set .Lloc_004704, sub_004448 + 0x2bc
#else
    ldr r0, .Lloc_004674
    vldr s0, .Lliteral_00466c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004678
    ldr r4, .Lliteral_004670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004504
    ldr r0, .Lloc_004678
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_004504
    ldr r0, .Lloc_00467c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044dc
    ldr r0, .Lloc_00467c
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_0044dc
    ldr r1, .Lloc_004680
    add r0, pc, #472  @ .Ldata_004684
    str r4, [r1]

@ File offset 0x44ac.
.Lloc_0044ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_004670
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044ac
    ldr r0, .Lloc_00467c
    bl import_veneer_0004a0

@ File offset 0x44dc.
.Lloc_0044dc:
    ldr r0, .Lloc_004680
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004694
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004678
    bl import_veneer_0004a0

@ File offset 0x4504.
.Lloc_004504:
    ldr r0, .Lloc_004698
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045b0
    ldr r0, .Lloc_004698
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0045b0
    ldr r0, .Lloc_00469c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004588
    ldr r0, .Lloc_00469c
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004588
    ldr r1, .Lloc_0046a0
    add r0, pc, #332  @ .Ldata_0046a4
    str r4, [r1]

@ File offset 0x4558.
.Lloc_004558:
    ldr r2, [r1]
    ldr r3, .Lliteral_004670
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004558
    ldr r0, .Lloc_00469c
    bl import_veneer_0004a0

@ File offset 0x4588.
.Lloc_004588:
    ldr r0, .Lloc_0046a0
    ldr r1, .Lloc_004694
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_0046c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004698
    bl import_veneer_0004a0

@ File offset 0x45b0.
.Lloc_0045b0:
    ldr r0, .Lloc_0046c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004664
    ldr r0, .Lloc_0046c4
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004664
    ldr r0, .Lloc_0046c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004634
    ldr r0, .Lloc_0046c8
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004634
    ldr r1, .Lloc_0046cc
    add r0, pc, #204  @ .Ldata_0046d0
    str r4, [r1]

@ File offset 0x4604.
.Lloc_004604:
    ldr r2, [r1]
    ldr r3, .Lliteral_004670
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004604
    ldr r0, .Lloc_0046c8
    bl import_veneer_0004a0

@ File offset 0x4634.
.Lloc_004634:
    ldr r0, .Lloc_0046cc
    ldr r1, .Lloc_0046c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004704
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0046c4
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x4664.
.Lloc_004664:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x466c.
.Lliteral_00466c:
    .word 0x3f32b8c3

@ File offset 0x4670.
.Lliteral_004670:
    .word 0x01000193

@ File offset 0x4674.
.Lloc_004674:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4678.
.Lloc_004678:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x467c.
.Lloc_00467c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4680.
.Lloc_004680:
    .fill 0x4, 1, 0x00

@ File offset 0x4684.
.Ldata_004684:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4694.
.Lloc_004694:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4698.
.Lloc_004698:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x469c.
.Lloc_00469c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x46a0.
.Lloc_0046a0:
    .fill 0x4, 1, 0x00

@ File offset 0x46a4.
.Ldata_0046a4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x46c0.
.Lloc_0046c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x46c4.
.Lloc_0046c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x46c8.
.Lloc_0046c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x46cc.
.Lloc_0046cc:
    .fill 0x4, 1, 0x00

@ File offset 0x46d0.
.Ldata_0046d0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4704.
.Lloc_004704:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4708.
.type sub_004708, %function
sub_004708:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_004708, 0x2c0
    .set .Lloc_00476c, sub_004708 + 0x64
    .set .Lloc_00479c, sub_004708 + 0x94
    .set .Lloc_0047c4, sub_004708 + 0xbc
    .set .Lloc_004818, sub_004708 + 0x110
    .set .Lloc_004848, sub_004708 + 0x140
    .set .Lloc_004870, sub_004708 + 0x168
    .set .Lloc_0048c4, sub_004708 + 0x1bc
    .set .Lloc_0048f4, sub_004708 + 0x1ec
    .set .Lloc_004924, sub_004708 + 0x21c
    .set .Lliteral_00492c, sub_004708 + 0x224
    .set .Lliteral_004930, sub_004708 + 0x228
    .set .Lloc_004934, sub_004708 + 0x22c
    .set .Lloc_004938, sub_004708 + 0x230
    .set .Lloc_00493c, sub_004708 + 0x234
    .set .Lloc_004940, sub_004708 + 0x238
    .set .Ldata_004944, sub_004708 + 0x23c
    .set .Lloc_004954, sub_004708 + 0x24c
    .set .Lloc_004958, sub_004708 + 0x250
    .set .Lloc_00495c, sub_004708 + 0x254
    .set .Lloc_004960, sub_004708 + 0x258
    .set .Ldata_004964, sub_004708 + 0x25c
    .set .Lloc_004980, sub_004708 + 0x278
    .set .Lloc_004984, sub_004708 + 0x27c
    .set .Lloc_004988, sub_004708 + 0x280
    .set .Lloc_00498c, sub_004708 + 0x284
    .set .Ldata_004990, sub_004708 + 0x288
    .set .Lloc_0049c4, sub_004708 + 0x2bc
#else
    ldr r0, .Lloc_004934
    vldr s0, .Lliteral_00492c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004938
    ldr r4, .Lliteral_004930
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047c4
    ldr r0, .Lloc_004938
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_0047c4
    ldr r0, .Lloc_00493c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00479c
    ldr r0, .Lloc_00493c
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_00479c
    ldr r1, .Lloc_004940
    add r0, pc, #472  @ .Ldata_004944
    str r4, [r1]

@ File offset 0x476c.
.Lloc_00476c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004930
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00476c
    ldr r0, .Lloc_00493c
    bl import_veneer_0004a0

@ File offset 0x479c.
.Lloc_00479c:
    ldr r0, .Lloc_004940
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004954
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004938
    bl import_veneer_0004a0

@ File offset 0x47c4.
.Lloc_0047c4:
    ldr r0, .Lloc_004958
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004870
    ldr r0, .Lloc_004958
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004870
    ldr r0, .Lloc_00495c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004848
    ldr r0, .Lloc_00495c
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004848
    ldr r1, .Lloc_004960
    add r0, pc, #332  @ .Ldata_004964
    str r4, [r1]

@ File offset 0x4818.
.Lloc_004818:
    ldr r2, [r1]
    ldr r3, .Lliteral_004930
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004818
    ldr r0, .Lloc_00495c
    bl import_veneer_0004a0

@ File offset 0x4848.
.Lloc_004848:
    ldr r0, .Lloc_004960
    ldr r1, .Lloc_004954
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004980
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004958
    bl import_veneer_0004a0

@ File offset 0x4870.
.Lloc_004870:
    ldr r0, .Lloc_004984
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004924
    ldr r0, .Lloc_004984
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004924
    ldr r0, .Lloc_004988
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048f4
    ldr r0, .Lloc_004988
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0048f4
    ldr r1, .Lloc_00498c
    add r0, pc, #204  @ .Ldata_004990
    str r4, [r1]

@ File offset 0x48c4.
.Lloc_0048c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004930
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0048c4
    ldr r0, .Lloc_004988
    bl import_veneer_0004a0

@ File offset 0x48f4.
.Lloc_0048f4:
    ldr r0, .Lloc_00498c
    ldr r1, .Lloc_004980
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_0049c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004984
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x4924.
.Lloc_004924:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x492c.
.Lliteral_00492c:
    .word 0x3f32b8c3

@ File offset 0x4930.
.Lliteral_004930:
    .word 0x01000193

@ File offset 0x4934.
.Lloc_004934:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4938.
.Lloc_004938:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x493c.
.Lloc_00493c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4940.
.Lloc_004940:
    .fill 0x4, 1, 0x00

@ File offset 0x4944.
.Ldata_004944:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4954.
.Lloc_004954:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4958.
.Lloc_004958:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x495c.
.Lloc_00495c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4960.
.Lloc_004960:
    .fill 0x4, 1, 0x00

@ File offset 0x4964.
.Ldata_004964:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4980.
.Lloc_004980:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4984.
.Lloc_004984:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4988.
.Lloc_004988:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x498c.
.Lloc_00498c:
    .fill 0x4, 1, 0x00

@ File offset 0x4990.
.Ldata_004990:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x49c4.
.Lloc_0049c4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x49c8.
.type sub_0049c8, %function
sub_0049c8:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_0049c8, 0x2c0
    .set .Lloc_004a2c, sub_0049c8 + 0x64
    .set .Lloc_004a5c, sub_0049c8 + 0x94
    .set .Lloc_004a84, sub_0049c8 + 0xbc
    .set .Lloc_004ad8, sub_0049c8 + 0x110
    .set .Lloc_004b08, sub_0049c8 + 0x140
    .set .Lloc_004b30, sub_0049c8 + 0x168
    .set .Lloc_004b84, sub_0049c8 + 0x1bc
    .set .Lloc_004bb4, sub_0049c8 + 0x1ec
    .set .Lloc_004be4, sub_0049c8 + 0x21c
    .set .Lliteral_004bec, sub_0049c8 + 0x224
    .set .Lliteral_004bf0, sub_0049c8 + 0x228
    .set .Lloc_004bf4, sub_0049c8 + 0x22c
    .set .Lloc_004bf8, sub_0049c8 + 0x230
    .set .Lloc_004bfc, sub_0049c8 + 0x234
    .set .Lloc_004c00, sub_0049c8 + 0x238
    .set .Ldata_004c04, sub_0049c8 + 0x23c
    .set .Lloc_004c14, sub_0049c8 + 0x24c
    .set .Lloc_004c18, sub_0049c8 + 0x250
    .set .Lloc_004c1c, sub_0049c8 + 0x254
    .set .Lloc_004c20, sub_0049c8 + 0x258
    .set .Ldata_004c24, sub_0049c8 + 0x25c
    .set .Lloc_004c40, sub_0049c8 + 0x278
    .set .Lloc_004c44, sub_0049c8 + 0x27c
    .set .Lloc_004c48, sub_0049c8 + 0x280
    .set .Lloc_004c4c, sub_0049c8 + 0x284
    .set .Ldata_004c50, sub_0049c8 + 0x288
    .set .Lloc_004c84, sub_0049c8 + 0x2bc
#else
    ldr r0, .Lloc_004bf4
    vldr s0, .Lliteral_004bec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004bf8
    ldr r4, .Lliteral_004bf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a84
    ldr r0, .Lloc_004bf8
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_004a84
    ldr r0, .Lloc_004bfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a5c
    ldr r0, .Lloc_004bfc
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_004a5c
    ldr r1, .Lloc_004c00
    add r0, pc, #472  @ .Ldata_004c04
    str r4, [r1]

@ File offset 0x4a2c.
.Lloc_004a2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004bf0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a2c
    ldr r0, .Lloc_004bfc
    bl import_veneer_0004a0

@ File offset 0x4a5c.
.Lloc_004a5c:
    ldr r0, .Lloc_004c00
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004c14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004bf8
    bl import_veneer_0004a0

@ File offset 0x4a84.
.Lloc_004a84:
    ldr r0, .Lloc_004c18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b30
    ldr r0, .Lloc_004c18
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004b30
    ldr r0, .Lloc_004c1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b08
    ldr r0, .Lloc_004c1c
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004b08
    ldr r1, .Lloc_004c20
    add r0, pc, #332  @ .Ldata_004c24
    str r4, [r1]

@ File offset 0x4ad8.
.Lloc_004ad8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004bf0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ad8
    ldr r0, .Lloc_004c1c
    bl import_veneer_0004a0

@ File offset 0x4b08.
.Lloc_004b08:
    ldr r0, .Lloc_004c20
    ldr r1, .Lloc_004c14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004c40
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004c18
    bl import_veneer_0004a0

@ File offset 0x4b30.
.Lloc_004b30:
    ldr r0, .Lloc_004c44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004be4
    ldr r0, .Lloc_004c44
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004be4
    ldr r0, .Lloc_004c48
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004bb4
    ldr r0, .Lloc_004c48
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004bb4
    ldr r1, .Lloc_004c4c
    add r0, pc, #204  @ .Ldata_004c50
    str r4, [r1]

@ File offset 0x4b84.
.Lloc_004b84:
    ldr r2, [r1]
    ldr r3, .Lliteral_004bf0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004b84
    ldr r0, .Lloc_004c48
    bl import_veneer_0004a0

@ File offset 0x4bb4.
.Lloc_004bb4:
    ldr r0, .Lloc_004c4c
    ldr r1, .Lloc_004c40
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004c84
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004c44
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x4be4.
.Lloc_004be4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4bec.
.Lliteral_004bec:
    .word 0x3f32b8c3

@ File offset 0x4bf0.
.Lliteral_004bf0:
    .word 0x01000193

@ File offset 0x4bf4.
.Lloc_004bf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4bf8.
.Lloc_004bf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4bfc.
.Lloc_004bfc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4c00.
.Lloc_004c00:
    .fill 0x4, 1, 0x00

@ File offset 0x4c04.
.Ldata_004c04:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4c14.
.Lloc_004c14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4c18.
.Lloc_004c18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4c1c.
.Lloc_004c1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4c20.
.Lloc_004c20:
    .fill 0x4, 1, 0x00

@ File offset 0x4c24.
.Ldata_004c24:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4c40.
.Lloc_004c40:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4c44.
.Lloc_004c44:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4c48.
.Lloc_004c48:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4c4c.
.Lloc_004c4c:
    .fill 0x4, 1, 0x00

@ File offset 0x4c50.
.Ldata_004c50:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4c84.
.Lloc_004c84:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4c88.
.type sub_004c88, %function
sub_004c88:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_004c88, 0x2c0
    .set .Lloc_004cec, sub_004c88 + 0x64
    .set .Lloc_004d1c, sub_004c88 + 0x94
    .set .Lloc_004d44, sub_004c88 + 0xbc
    .set .Lloc_004d98, sub_004c88 + 0x110
    .set .Lloc_004dc8, sub_004c88 + 0x140
    .set .Lloc_004df0, sub_004c88 + 0x168
    .set .Lloc_004e44, sub_004c88 + 0x1bc
    .set .Lloc_004e74, sub_004c88 + 0x1ec
    .set .Lloc_004ea4, sub_004c88 + 0x21c
    .set .Lliteral_004eac, sub_004c88 + 0x224
    .set .Lliteral_004eb0, sub_004c88 + 0x228
    .set .Lloc_004eb4, sub_004c88 + 0x22c
    .set .Lloc_004eb8, sub_004c88 + 0x230
    .set .Lloc_004ebc, sub_004c88 + 0x234
    .set .Lloc_004ec0, sub_004c88 + 0x238
    .set .Ldata_004ec4, sub_004c88 + 0x23c
    .set .Lloc_004ed4, sub_004c88 + 0x24c
    .set .Lloc_004ed8, sub_004c88 + 0x250
    .set .Lloc_004edc, sub_004c88 + 0x254
    .set .Lloc_004ee0, sub_004c88 + 0x258
    .set .Ldata_004ee4, sub_004c88 + 0x25c
    .set .Lloc_004f00, sub_004c88 + 0x278
    .set .Lloc_004f04, sub_004c88 + 0x27c
    .set .Lloc_004f08, sub_004c88 + 0x280
    .set .Lloc_004f0c, sub_004c88 + 0x284
    .set .Ldata_004f10, sub_004c88 + 0x288
    .set .Lloc_004f44, sub_004c88 + 0x2bc
#else
    ldr r0, .Lloc_004eb4
    vldr s0, .Lliteral_004eac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004eb8
    ldr r4, .Lliteral_004eb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d44
    ldr r0, .Lloc_004eb8
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_004d44
    ldr r0, .Lloc_004ebc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d1c
    ldr r0, .Lloc_004ebc
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_004d1c
    ldr r1, .Lloc_004ec0
    add r0, pc, #472  @ .Ldata_004ec4
    str r4, [r1]

@ File offset 0x4cec.
.Lloc_004cec:
    ldr r2, [r1]
    ldr r3, .Lliteral_004eb0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004cec
    ldr r0, .Lloc_004ebc
    bl import_veneer_0004a0

@ File offset 0x4d1c.
.Lloc_004d1c:
    ldr r0, .Lloc_004ec0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004ed4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004eb8
    bl import_veneer_0004a0

@ File offset 0x4d44.
.Lloc_004d44:
    ldr r0, .Lloc_004ed8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004df0
    ldr r0, .Lloc_004ed8
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004df0
    ldr r0, .Lloc_004edc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dc8
    ldr r0, .Lloc_004edc
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004dc8
    ldr r1, .Lloc_004ee0
    add r0, pc, #332  @ .Ldata_004ee4
    str r4, [r1]

@ File offset 0x4d98.
.Lloc_004d98:
    ldr r2, [r1]
    ldr r3, .Lliteral_004eb0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d98
    ldr r0, .Lloc_004edc
    bl import_veneer_0004a0

@ File offset 0x4dc8.
.Lloc_004dc8:
    ldr r0, .Lloc_004ee0
    ldr r1, .Lloc_004ed4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004f00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ed8
    bl import_veneer_0004a0

@ File offset 0x4df0.
.Lloc_004df0:
    ldr r0, .Lloc_004f04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ea4
    ldr r0, .Lloc_004f04
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004ea4
    ldr r0, .Lloc_004f08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e74
    ldr r0, .Lloc_004f08
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_004e74
    ldr r1, .Lloc_004f0c
    add r0, pc, #204  @ .Ldata_004f10
    str r4, [r1]

@ File offset 0x4e44.
.Lloc_004e44:
    ldr r2, [r1]
    ldr r3, .Lliteral_004eb0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e44
    ldr r0, .Lloc_004f08
    bl import_veneer_0004a0

@ File offset 0x4e74.
.Lloc_004e74:
    ldr r0, .Lloc_004f0c
    ldr r1, .Lloc_004f00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_004f44
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004f04
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x4ea4.
.Lloc_004ea4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4eac.
.Lliteral_004eac:
    .word 0x3f32b8c3

@ File offset 0x4eb0.
.Lliteral_004eb0:
    .word 0x01000193

@ File offset 0x4eb4.
.Lloc_004eb4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4eb8.
.Lloc_004eb8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4ebc.
.Lloc_004ebc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4ec0.
.Lloc_004ec0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ec4.
.Ldata_004ec4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4ed4.
.Lloc_004ed4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4ed8.
.Lloc_004ed8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4edc.
.Lloc_004edc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4ee0.
.Lloc_004ee0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ee4.
.Ldata_004ee4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4f00.
.Lloc_004f00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4f04.
.Lloc_004f04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4f08.
.Lloc_004f08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4f0c.
.Lloc_004f0c:
    .fill 0x4, 1, 0x00

@ File offset 0x4f10.
.Ldata_004f10:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4f44.
.Lloc_004f44:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4f48.
.type sub_004f48, %function
sub_004f48:
#ifdef CRO_USE_CPP
    cpp_body super_training_initialize_scenegraph_at_004f48, 0x2c0
    .set .Lloc_004fac, sub_004f48 + 0x64
    .set .Lloc_004fdc, sub_004f48 + 0x94
    .set .Lloc_005004, sub_004f48 + 0xbc
    .set .Lloc_005058, sub_004f48 + 0x110
    .set .Lloc_005088, sub_004f48 + 0x140
    .set .Lloc_0050b0, sub_004f48 + 0x168
    .set .Lloc_005104, sub_004f48 + 0x1bc
    .set .Lloc_005134, sub_004f48 + 0x1ec
    .set .Lloc_005164, sub_004f48 + 0x21c
    .set .Lliteral_00516c, sub_004f48 + 0x224
    .set .Lliteral_005170, sub_004f48 + 0x228
    .set .Lloc_005174, sub_004f48 + 0x22c
    .set .Lloc_005178, sub_004f48 + 0x230
    .set .Lloc_00517c, sub_004f48 + 0x234
    .set .Lloc_005180, sub_004f48 + 0x238
    .set .Ldata_005184, sub_004f48 + 0x23c
    .set .Lloc_005194, sub_004f48 + 0x24c
    .set .Lloc_005198, sub_004f48 + 0x250
    .set .Lloc_00519c, sub_004f48 + 0x254
    .set .Lloc_0051a0, sub_004f48 + 0x258
    .set .Ldata_0051a4, sub_004f48 + 0x25c
    .set .Lloc_0051c0, sub_004f48 + 0x278
    .set .Lloc_0051c4, sub_004f48 + 0x27c
    .set .Lloc_0051c8, sub_004f48 + 0x280
    .set .Lloc_0051cc, sub_004f48 + 0x284
    .set .Ldata_0051d0, sub_004f48 + 0x288
    .set .Lloc_005204, sub_004f48 + 0x2bc
#else
    ldr r0, .Lloc_005174
    vldr s0, .Lliteral_00516c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005178
    ldr r4, .Lliteral_005170
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005004
    ldr r0, .Lloc_005178
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_005004
    ldr r0, .Lloc_00517c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fdc
    ldr r0, .Lloc_00517c
    bl import_veneer_000498
    cmp r0, #0
    beq .Lloc_004fdc
    ldr r1, .Lloc_005180
    add r0, pc, #472  @ .Ldata_005184
    str r4, [r1]

@ File offset 0x4fac.
.Lloc_004fac:
    ldr r2, [r1]
    ldr r3, .Lliteral_005170
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fac
    ldr r0, .Lloc_00517c
    bl import_veneer_0004a0

@ File offset 0x4fdc.
.Lloc_004fdc:
    ldr r0, .Lloc_005180
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_005194
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005178
    bl import_veneer_0004a0

@ File offset 0x5004.
.Lloc_005004:
    ldr r0, .Lloc_005198
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050b0
    ldr r0, .Lloc_005198
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_0050b0
    ldr r0, .Lloc_00519c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005088
    ldr r0, .Lloc_00519c
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_005088
    ldr r1, .Lloc_0051a0
    add r0, pc, #332  @ .Ldata_0051a4
    str r4, [r1]

@ File offset 0x5058.
.Lloc_005058:
    ldr r2, [r1]
    ldr r3, .Lliteral_005170
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005058
    ldr r0, .Lloc_00519c
    bl import_veneer_0004a0

@ File offset 0x5088.
.Lloc_005088:
    ldr r0, .Lloc_0051a0
    ldr r1, .Lloc_005194
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_0051c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005198
    bl import_veneer_0004a0

@ File offset 0x50b0.
.Lloc_0050b0:
    ldr r0, .Lloc_0051c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005164
    ldr r0, .Lloc_0051c4
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_005164
    ldr r0, .Lloc_0051c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005134
    ldr r0, .Lloc_0051c8
    bl import_veneer_000498
    cmp r0, #0
    nop {0}
    beq .Lloc_005134
    ldr r1, .Lloc_0051cc
    add r0, pc, #204  @ .Ldata_0051d0
    str r4, [r1]

@ File offset 0x5104.
.Lloc_005104:
    ldr r2, [r1]
    ldr r3, .Lliteral_005170
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005104
    ldr r0, .Lloc_0051c8
    bl import_veneer_0004a0

@ File offset 0x5134.
.Lloc_005134:
    ldr r0, .Lloc_0051cc
    ldr r1, .Lloc_0051c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004a8
    ldr r0, .Lloc_005204
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0051c4
    pop {r4, lr}
    b import_veneer_0004a0

@ File offset 0x5164.
.Lloc_005164:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x516c.
.Lliteral_00516c:
    .word 0x3f32b8c3

@ File offset 0x5170.
.Lliteral_005170:
    .word 0x01000193

@ File offset 0x5174.
.Lloc_005174:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5178.
.Lloc_005178:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x517c.
.Lloc_00517c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5180.
.Lloc_005180:
    .fill 0x4, 1, 0x00

@ File offset 0x5184.
.Ldata_005184:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5194.
.Lloc_005194:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5198.
.Lloc_005198:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x519c.
.Lloc_00519c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x51a0.
.Lloc_0051a0:
    .fill 0x4, 1, 0x00

@ File offset 0x51a4.
.Ldata_0051a4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x51c0.
.Lloc_0051c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x51c4.
.Lloc_0051c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x51c8.
.Lloc_0051c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x51cc.
.Lloc_0051cc:
    .fill 0x4, 1, 0x00

@ File offset 0x51d0.
.Ldata_0051d0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5204.
.Lloc_005204:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5208.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x52b8.
.Lloc_0052b8:
    .fill 0x4, 1, 0x00

@ File offset 0x52bc.
.Lloc_0052bc:
    .fill 0x4, 1, 0x00

@ File offset 0x52c0.
.Lloc_0052c0:
    .fill 0x4, 1, 0x00

@ File offset 0x52c4.
.Lloc_0052c4:
    .fill 0x4, 1, 0x00

@ File offset 0x52c8.
.Lloc_0052c8:
    .fill 0x4, 1, 0x00

@ File offset 0x52cc.
.Lloc_0052cc:
    .fill 0x4, 1, 0x00

@ File offset 0x52d0.
.Lloc_0052d0:
    .fill 0x4, 1, 0x00

@ File offset 0x52d4.
.Lloc_0052d4:
    .fill 0x4, 1, 0x00

@ File offset 0x52d8.
.Lloc_0052d8:
    .fill 0x4, 1, 0x00

@ File offset 0x52dc.
text_end:
    .fill 0xd24, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0x04010302, 0xffff0605, 0x04030201, 0x02010605
    .word 0x06050403, 0x00000000, 0x00050007, 0x00000000
    .word 0x00050006, 0x00000000, 0x00050006, 0x00000000
    .word 0x00050006, 0x00000000, 0x00050006, 0x00000000
    .word 0x00050006, 0x00000000, 0x00050006, 0x00000000
    .word 0x00050006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x0000000c, 0x0000000d, 0x0000000e, 0x00000011
    .word 0x00000010, 0x0000000f, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000b
    .word 0x0000000a, 0x00000009, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000017
    .word 0x00000016, 0x00000015, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000018, 0x00000019, 0x0000001a, 0x0000001d
    .word 0x0000001c, 0x0000001b, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000001e, 0x0000001f, 0x00000020, 0x00000023
    .word 0x00000022, 0x00000021, 0x00000006, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000024, 0x00000025, 0x00000026, 0x00000029
    .word 0x00000028, 0x00000027, 0x00000007, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000002a, 0x0000002b, 0x0000002c, 0x0000002f
    .word 0x0000002e, 0x0000002d, 0x00000003, 0x00000000
    .fill 0x20, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0x00000007, 0x00000000, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0x00000008, 0x00000000, 0x00000000, 0x00000000
    .fill 0x18, 1, 0x00
    .word 0x00000009, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1a, 1, 0x00
    .byte 0xff, 0xff

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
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
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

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

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x53333170, 0x72657075, 0x69617254
    .word 0x676e696e, 0x75533731, 0x54726570, 0x6e696172
    .word 0x50676e69, 0x45636f72, 0x41334e00, 0x33317070
    .word 0x65707553, 0x61725472, 0x6e696e69, 0x69563467
    .word 0x37317765, 0x65776f4c, 0x65744972, 0x73694c6d
    .word 0x65695674, 0x49343177, 0x496d6574, 0x4f6f666e
    .word 0x63656a62, 0x4e004574, 0x70704133, 0x75533331
    .word 0x54726570, 0x6e696172, 0x34676e69, 0x77656956
    .word 0x6f4c3731, 0x49726577, 0x4c6d6574, 0x56747369
    .word 0x31776569, 0x6c655334, 0x49746365, 0x426d6574
    .word 0x45657361, 0x41334e00, 0x33317070, 0x65707553
    .word 0x61725472, 0x6e696e69, 0x69563467, 0x37317765
    .word 0x65776f4c, 0x65744972, 0x73694c6d, 0x65695674
    .word 0x53353177, 0x63656c65, 0x65684374, 0x74496b63
    .word 0x00456d65, 0x7041334e, 0x53333170, 0x72657075
    .word 0x69617254, 0x676e696e, 0x65695634, 0x4c373177
    .word 0x7265776f, 0x6d657449, 0x7473694c, 0x77656956
    .word 0x65533831, 0x7463656c, 0x69617254, 0x676e696e
    .word 0x6d657449, 0x334e0045, 0x31707041, 0x70755333
    .word 0x72547265, 0x696e6961, 0x5634676e, 0x31776569
    .word 0x776f4c37, 0x74497265, 0x694c6d65, 0x69567473
    .word 0x00457765, 0x7041334e, 0x53333170, 0x72657075
    .word 0x69617254, 0x676e696e, 0x61724635, 0x3831656d
    .word 0x65707553, 0x61725472, 0x6e696e69, 0x61724667
    .word 0x0045656d, 0x7041334e, 0x53333170, 0x72657075
    .word 0x69617254, 0x676e696e, 0x73795336, 0x316d6574
    .word 0x65695631, 0x6a624f77, 0x73746365, 0x334e0045
    .word 0x31707041, 0x70755333, 0x72547265, 0x696e6961
    .word 0x5336676e, 0x65747379, 0x5337316d, 0x72657075
    .word 0x69617254, 0x676e696e, 0x6b726f57, 0x334e0045
    .word 0x31707041, 0x70755333, 0x72547265, 0x696e6961
    .word 0x5336676e, 0x65747379, 0x5638316d, 0x53776569
    .word 0x65747379, 0x6363416d, 0x6f737365, 0x4e004572
    .word 0x70704133, 0x75533331, 0x54726570, 0x6e696172
    .word 0x36676e69, 0x74737953, 0x30326d65, 0x65707553
    .word 0x61725472, 0x6e696e69, 0x69754267, 0x7265646c
    .word 0x334e0045, 0x31707041, 0x70755333, 0x72547265
    .word 0x696e6961, 0x5336676e, 0x65747379, 0x5335326d
    .word 0x72657075, 0x69617254, 0x676e696e, 0x6d617246
    .word 0x63614665, 0x79726f74, 0x334e0045, 0x31707041
    .word 0x70755333, 0x72547265, 0x696e6961, 0x5336676e
    .word 0x65747379, 0x5336326d, 0x72657075, 0x69617254
    .word 0x676e696e, 0x6d617246, 0x69775365, 0x65686374
    .word 0x4e004572, 0x70704133, 0x75533331, 0x54726570
    .word 0x6e696172, 0x36676e69, 0x74737953, 0x30336d65
    .word 0x65707553, 0x61725472, 0x6e696e69, 0x70704167
    .word 0x6163696c, 0x6e6f6974, 0x74737953, 0x00456d65
    .word 0x7041334e, 0x53333170, 0x72657075, 0x69617254
    .word 0x676e696e, 0x73795336, 0x386d6574, 0x77656956
    .word 0x7473694c, 0x334e0045, 0x34707041, 0x6c6f6f54
    .word 0x654d3531, 0x67617373, 0x6e654d65, 0x65695675
    .word 0x49333177, 0x6e657645, 0x6e614874, 0x72656c64
    .word 0x334e0045, 0x32707061, 0x35316975, 0x6e494955
    .word 0x4c747570, 0x65747369, 0x4572656e, 0x67344e00
    .word 0x34326c66, 0x636f7270, 0x61423131, 0x72506573
    .word 0x7365636f, 0x4e004573, 0x74654e39, 0x4c707041
    .word 0x55326269, 0x4e353149, 0x70417465, 0x706d4570
    .word 0x69567974, 0x00457765, 0x654e394e, 0x70704174
    .word 0x3662694c, 0x74737953, 0x34326d65, 0x70704149
    .word 0x6163696c, 0x6e6f6974, 0x6d617246, 0x63614665
    .word 0x79726f74, 0x394e0045, 0x4174654e, 0x694c7070
    .word 0x79533662, 0x6d657473, 0x41493532, 0x696c7070
    .word 0x69746163, 0x72466e6f, 0x53656d61, 0x63746977
    .word 0x45726568, 0x4e394e00, 0x70417465, 0x62694c70
    .word 0x73795336, 0x326d6574, 0x70414935, 0x63696c70
    .word 0x6f697461, 0x7379536e, 0x426d6574, 0x646c6975
    .word 0x00457265, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x6c, 1, 0x00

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
    .fill 0x10, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x24, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0xb4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x5c, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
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
    .fill 0x528, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "SuperTraining"

@ File offset 0x700e.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x7010.
segments:
    .word 0x000180, 0x515c, 0  @ segment 0
    .word 0x006000, 0xadc, 1  @ segment 1
    .word 0x00adbc, 0x68, 2  @ segment 2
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
import_modules:
    .word 0x0082d4, 0x0082a4, 0, 0x0082a4, 6  @ StatusUpper

@ File offset 0x708c.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a781, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004678 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bf8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004eb8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005178 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004118 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004698 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004958 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ed8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005198 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003904 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004144 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004404 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00467c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00493c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bfc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ebc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00517c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00411c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00469c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00495c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004edc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00519c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003908 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bc8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e88 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004148 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004408 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004988 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008501, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a841, 2, 1, 0, 0, 0x0
    cro_patch 0x00008541, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a881, 2, 1, 0, 0, 0x0
    cro_patch 0x00008601, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a941, 2, 1, 0, 0, 0x0
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ac01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad01, 2, 1, 0, 0, 0x0
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000ab81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004114 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004954 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ed4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003900 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004140 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004400 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003944 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ec4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004184 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004444 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004704 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0049c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00008e81, 2, 1, 0, 0, 0x0
    cro_patch 0x00009041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00009fc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00009ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a081, 2, 1, 0, 0, 0x0
    cro_patch 0x00009f41, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a0c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00009f81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00008701, 2, 0, 0, 0, 0x0
    cro_patch 0x0000aa41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000ac81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008901, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002981, 2, 1, 0, 0, 0x0
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x0
    cro_patch 0x00003141, 2, 1, 0, 0, 0x0
    cro_patch 0x000034c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00003781, 2, 1, 0, 0, 0x0
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00003041, 2, 0, 0, 0, 0x8
    cro_patch 0x00003181, 2, 0, 0, 0, 0x8
    cro_patch 0x00003501, 2, 0, 0, 0, 0x8
    cro_patch 0x00003581, 2, 0, 0, 0, 0x8
    cro_patch 0x00003601, 2, 0, 0, 0, 0x8
    cro_patch 0x00003681, 2, 0, 0, 0, 0x8
    cro_patch 0x000037c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003841, 2, 0, 0, 0, 0x8
    cro_patch 0x000038c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00002901, 2, 0, 0, 0, 0x8
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b81, 2, 0, 0, 0, 0x8
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003201, 2, 0, 0, 0, 0x8
    cro_patch 0x000032c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003381, 2, 0, 0, 0, 0x8
    cro_patch 0x00003441, 2, 0, 0, 0, 0x8
    cro_patch 0x00003701, 2, 1, 0, 0, 0x8
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e41, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0038c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004680 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004940 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ec0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005180 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ee0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00390c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003bcc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00414c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00440c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00498c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004c4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004f0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0051cc - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7e3c.
import_patches_end:
named_imports:
    .word 0x0082e0, 0x00708c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0082f0, 0x007098  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x008311, 0x0070a4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x008325, 0x0070b0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x008339, 0x0070bc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00834c, 0x0070e0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x008353, 0x0070ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0083b5, 0x007164  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008429, 0x0071dc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0084ac, 0x007254  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0084f2, 0x0072cc  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x008547, 0x007344  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0085a5, 0x0073bc  @ _ZN3app2ui11UIResponder15SetButtonEnableEjbb (VA 0x002e6a70 ARM)
    .word 0x0085d2, 0x0073c8  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0085fd, 0x0073d4  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x008629, 0x0073e0  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x00866b, 0x0073ec  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x008698, 0x007404  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0086fd, 0x007410  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x008735, 0x007428  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008770, 0x007440  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x0087ac, 0x007458  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0087ef, 0x007470  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x008812, 0x00747c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x008832, 0x007494  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x008852, 0x0074a0  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0088c5, 0x0074b8  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0088e8, 0x0074d0  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x00890e, 0x0074dc  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x008937, 0x0074e8  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x008963, 0x0074f4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00897e, 0x00750c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0089b3, 0x007518  @ _ZN3app4tool10MenuCursor10StartAnimeEv (VA 0x002e96b0 ARM)
    .word 0x0089da, 0x007524  @ _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
    .word 0x008a19, 0x007530  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x008a49, 0x00753c  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008a7b, 0x007548  @ _ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002e7f38 ARM)
    .word 0x008abe, 0x007554  @ _ZN3App4Tool15MessageMenuView13SetYNListModeEbj (VA 0x002ce0f8 ARM)
    .word 0x008aee, 0x007560  @ _ZN3app4tool18AppToolBaseGrpFont7IsReadyEv (VA 0x002f6744 ARM)
    .word 0x008b19, 0x00756c  @ _ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x002f6418 ARM)
    .word 0x008b7f, 0x007578  @ _ZN3app4tool20AppCommonGrpIconDataC1Ev (VA 0x002fab8c ARM)
    .word 0x008ba6, 0x007584  @ _ZN3app4tool20AppCommonGrpIconDataD1Ev (VA 0x002f6860 ARM)
    .word 0x008bcd, 0x0075d8  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x008c15, 0x0075e4  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x008c6c, 0x0075f0  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x008c99, 0x0075fc  @ _ZN3app4util19KeyRepeatController9SetMaxPosEjj (VA 0x0030c2fc ARM)
    .word 0x008cc8, 0x007608  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x008cef, 0x007614  @ _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
    .word 0x008d12, 0x007620  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x008d38, 0x00762c  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x008d5e, 0x007638  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x008d94, 0x007644  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x008dc0, 0x007650  @ _ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE (VA 0x00310ee8 ARM)
    .word 0x008e2f, 0x00765c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x008e6e, 0x007668  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x008eaf, 0x007674  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x008f00, 0x007680  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x008f6a, 0x00768c  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x008fbd, 0x007698  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00901d, 0x007710  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00908f, 0x007788  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x009110, 0x007800  @ _ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEv (VA 0x003235b8 ARM)
    .word 0x00915e, 0x00780c  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x00918c, 0x007818  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x0091d5, 0x007824  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0091fe, 0x007830  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x009227, 0x00783c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x009249, 0x007848  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x009278, 0x007854  @ _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
    .word 0x0092b9, 0x007860  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x0092eb, 0x00786c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009301, 0x007878  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009339, 0x007884  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x009377, 0x007890  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009390, 0x00789c  @ _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
    .word 0x0093d2, 0x0078a8  @ _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
    .word 0x0093fe, 0x0078b4  @ _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
    .word 0x00942b, 0x0078c0  @ _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj (VA 0x00459980 ARM)
    .word 0x009489, 0x0078cc  @ _ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb (VA 0x00459acc ARM)
    .word 0x0094c0, 0x0078d8  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x0094f4, 0x0078e4  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x009524, 0x0078f0  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x00956d, 0x0078fc  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x00959e, 0x007908  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x0095d0, 0x007914  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x009614, 0x007920  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x00963e, 0x00792c  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x0096a1, 0x007938  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x0096dc, 0x007944  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x00970b, 0x007950  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x009739, 0x00795c  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x00976b, 0x007968  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x0097b6, 0x007974  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x00980a, 0x00798c  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x00983f, 0x007998  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x009874, 0x0079a4  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x0098aa, 0x0079b0  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x0098e0, 0x0079bc  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x009916, 0x0079c8  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x00994c, 0x0079d4  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x00997c, 0x0079e0  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x0099ac, 0x0079ec  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x009a50, 0x007a04  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x009a91, 0x007a10  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x009b24, 0x007a1c  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x009b55, 0x007a28  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x009b90, 0x007a34  @ _ZN9NetAppLib7Message14MessageUtility7GetDataEj (VA 0x00461300 ARM)
    .word 0x009bc0, 0x007a40  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x009bf3, 0x007a4c  @ _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
    .word 0x009c1e, 0x007a58  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009c4c, 0x007a7c  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x009c6d, 0x007a88  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x009c91, 0x007a94  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009cb0, 0x007aac  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009ccf, 0x007ac4  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x009cf6, 0x007ad0  @ _ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE (VA 0x0048ee48 ARM)
    .word 0x009d2c, 0x007adc  @ _ZNK3pml8pokepara9CoreParam11EndFastModeEb (VA 0x004920c4 ARM)
    .word 0x009d57, 0x007ae8  @ _ZNK3pml8pokepara9CoreParam13StartFastModeEv (VA 0x0049255c ARM)
    .word 0x009d84, 0x007af4  @ _ZNK3pml8pokepara9CoreParam14GetTalentPowerENS0_7PowerIDE (VA 0x00492614 ARM)
    .word 0x009dbe, 0x007b00  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x009de6, 0x007b0c  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x009e19, 0x007b18  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x009e3d, 0x007b24  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x009e63, 0x007b30  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x009eaf, 0x007b3c  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x009efc, 0x007b48  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x009f40, 0x007b54  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x009f70, 0x007b60  @ _ZNK8Savedata6MyItem7GetItemEt (VA 0x004a7fd4 ARM)
    .word 0x009f8f, 0x007b6c  @ _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
    .word 0x009fc1, 0x007b78  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x009fe1, 0x007b84  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x009ff9, 0x007b90  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00a022, 0x007b9c  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00a04f, 0x007ba8  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00a07e, 0x007bb4  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00a0ae, 0x007bcc  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00a0d4, 0x007c50  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00a0fd, 0x007cbc  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00a127, 0x007cd4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00a16b, 0x007d4c  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00a1be, 0x007dc4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x82a4.
named_imports_end:
anonymous_imports:
    .word 0x002500, 0x007590  @ StatusUpper anonymous export (segment 0+0x250)
    .word 0x002840, 0x00759c  @ StatusUpper anonymous export (segment 0+0x284)
    .word 0x002980, 0x0075a8  @ StatusUpper anonymous export (segment 0+0x298)
    .word 0x003180, 0x0075b4  @ StatusUpper anonymous export (segment 0+0x318)
    .word 0x0038c0, 0x0075c0  @ StatusUpper anonymous export (segment 0+0x38c)
    .word 0x006dc0, 0x0075cc  @ StatusUpper anonymous export (segment 0+0x6dc)

@ File offset 0x82d4.
anonymous_imports_end:
import_strings:
    .asciz "StatusUpper"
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
    .asciz "_ZN3app2ui6UIView16RemoveAllSubViewEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView22SetInputEnabledAllViewEb"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool10MenuCursor10StartAnimeEv"
    .asciz "_ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15MessageMenuView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool15MessageMenuView13SetYNListModeEbj"
    .asciz "_ZN3app4tool18AppToolBaseGrpFont7IsReadyEv"
    .asciz "_ZN3app4tool20AppCommonGrpIconData10InitializeEPNS_4util4HeapEN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataC1Ev"
    .asciz "_ZN3app4tool20AppCommonGrpIconDataD1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatController9SetMaxPosEjj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util7G2DUtil10GetWordSetEv"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneNumberEPN2nw3lyt7TextBoxEjjjjN5print14NumberDispTypeENS6_14NumberCodeTypeE"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEv"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj"
    .asciz "_ZN9NetAppLib2UI17NetAppMessageMenu11ShowMessageEjjbbb"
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
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj"
    .asciz "_ZN9NetAppLib6System22NetApplicationViewBaseD2Ev"
    .asciz "_ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv"
    .asciz "_ZN9NetAppLib7Message14MessageUtility7GetDataEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZNK3app2ui11UIResponder14IsInputEnabledEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3app4util7G2DUtil14GetPaneVisibleEPN2nw3lyt4PaneE"
    .asciz "_ZNK3pml8pokepara9CoreParam11EndFastModeEb"
    .asciz "_ZNK3pml8pokepara9CoreParam13StartFastModeEv"
    .asciz "_ZNK3pml8pokepara9CoreParam14GetTalentPowerENS0_7PowerIDE"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
    .asciz "_ZNK8Savedata6MyItem7GetItemEt"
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

@ File offset 0xa21a.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xa21c.
internal_patches:
    cro_patch ((.Lloc_0009fc - text_start) << 4), 2, 1, 0, 0, 0x28c
    cro_patch ((.Lloc_000fa0 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0016e8 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0016ec - text_start) << 4), 2, 1, 0, 0, 0x54
    cro_patch ((.Lloc_0016f0 - text_start) << 4), 2, 1, 0, 0, 0x174
    cro_patch ((.Lloc_001adc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001c08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ef4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0038b4 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003b74 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_003e34 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0040f4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0043b4 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_004674 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_004934 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004bf4 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_004eb4 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_005174 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_0052b8 - text_start) << 4), 2, 0, 0, 0, 0x3508
    cro_patch ((.Lloc_0052d4 - text_start) << 4), 2, 0, 0, 0, 0x37c8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x3a88
    cro_patch ((.Lloc_0052c0 - text_start) << 4), 2, 0, 0, 0, 0x3d48
    cro_patch ((.Lloc_0052c8 - text_start) << 4), 2, 0, 0, 0, 0x4008
    cro_patch ((.Lloc_0052cc - text_start) << 4), 2, 0, 0, 0, 0x42c8
    cro_patch ((.Lloc_0052c4 - text_start) << 4), 2, 0, 0, 0, 0x4588
    cro_patch ((.Lloc_0052bc - text_start) << 4), 2, 0, 0, 0, 0x4848
    cro_patch ((.Lloc_0052d8 - text_start) << 4), 2, 0, 0, 0, 0x4b08
    cro_patch ((.Lloc_0052d0 - text_start) << 4), 2, 0, 0, 0, 0x4dc8
    cro_patch ((.Lloc_001b80 - text_start) << 4), 2, 0, 0, 0, 0x1a40
    cro_patch ((.Lloc_001b84 - text_start) << 4), 2, 0, 0, 0, 0x1a28
    cro_patch ((.Lloc_001b88 - text_start) << 4), 2, 0, 0, 0, 0x1a18
    cro_patch ((.Lloc_001b8c - text_start) << 4), 2, 0, 0, 0, 0x1a20
    cro_patch ((.Lloc_001b90 - text_start) << 4), 2, 0, 0, 0, 0x1a30
    cro_patch ((.Lloc_001b94 - text_start) << 4), 2, 0, 0, 0, 0x1a38
    cro_patch ((.Lloc_001d38 - text_start) << 4), 2, 0, 0, 0, 0x1bf8
    cro_patch ((.Lloc_001d3c - text_start) << 4), 2, 0, 0, 0, 0x1be0
    cro_patch ((.Lloc_001d40 - text_start) << 4), 2, 0, 0, 0, 0x1bd0
    cro_patch ((.Lloc_001d44 - text_start) << 4), 2, 0, 0, 0, 0x1bd8
    cro_patch ((.Lloc_001d48 - text_start) << 4), 2, 0, 0, 0, 0x1be8
    cro_patch ((.Lloc_001d4c - text_start) << 4), 2, 0, 0, 0, 0x1bf0
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x50b0
    cro_patch 0x00050a00, 2, 0, 0, 0, 0x50b8
    cro_patch 0x00050a40, 2, 0, 0, 0, 0x50c0
    cro_patch 0x00050a80, 2, 0, 0, 0, 0x50cc
    cro_patch 0x00050ac0, 2, 0, 0, 0, 0x50dc
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x330
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x350
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x360
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x3c8
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x3dc
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x4cc
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x504
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x538
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x880
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x884
    cro_patch 0x00008341, 2, 0, 0, 0, 0x888
    cro_patch 0x00008401, 2, 0, 0, 0, 0x89c
    cro_patch 0x00008381, 2, 0, 0, 0, 0x8b0
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x8d0
    cro_patch 0x00008441, 2, 0, 0, 0, 0x8e4
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x954
    cro_patch 0x00008181, 2, 0, 0, 0, 0x99c
    cro_patch 0x00008081, 2, 0, 0, 0, 0x9e0
    cro_patch 0x00008101, 2, 0, 0, 0, 0xb80
    cro_patch 0x00008141, 2, 0, 0, 0, 0xb9c
    cro_patch 0x000081c1, 2, 0, 0, 0, 0xbdc
    cro_patch 0x00008041, 2, 0, 0, 0, 0xbf8
    cro_patch 0x00008001, 2, 0, 0, 0, 0xbfc
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0xc08
    cro_patch 0x00008301, 2, 0, 0, 0, 0xc2c
    cro_patch 0x000082c1, 2, 0, 0, 0, 0xd64
    cro_patch 0x00008281, 2, 0, 0, 0, 0xd68
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x2734
    cro_patch 0x00008881, 2, 0, 0, 0, 0xe90
    cro_patch 0x00008841, 2, 0, 0, 0, 0xeec
    cro_patch 0x00008681, 2, 0, 0, 0, 0x157c
    cro_patch 0x00008641, 2, 0, 0, 0, 0x1624
    cro_patch 0x00009101, 2, 0, 0, 0, 0x16c4
    cro_patch 0x00009141, 2, 0, 0, 0, 0x16c8
    cro_patch 0x00009181, 2, 0, 0, 0, 0x16cc
    cro_patch 0x00009241, 2, 0, 0, 0, 0x1964
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x196c
    cro_patch 0x00009081, 2, 0, 0, 0, 0x1a8c
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x1dac
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x1dbc
    cro_patch 0x00009481, 2, 0, 0, 0, 0x2048
    cro_patch 0x00009441, 2, 0, 0, 0, 0x20c8
    cro_patch 0x00009581, 2, 0, 0, 0, 0x296c
    cro_patch 0x00009541, 2, 0, 0, 0, 0x297c
    cro_patch 0x00009681, 2, 0, 0, 0, 0x29e0
    cro_patch 0x00009641, 2, 0, 0, 0, 0x29e4
    cro_patch 0x00009881, 2, 0, 0, 0, 0x29e8
    cro_patch 0x00009941, 2, 0, 0, 0, 0x29f0
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x29f8
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x2a00
    cro_patch 0x00009901, 2, 0, 0, 0, 0x2a08
    cro_patch 0x00009781, 2, 0, 0, 0, 0x2a10
    cro_patch 0x00009741, 2, 0, 0, 0, 0x2a44
    cro_patch 0x00009801, 2, 0, 0, 0, 0x2a74
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x2b4c
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x2b50
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x2b54
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x2ba8
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x2bb0
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x2bb4
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x3054
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x2bdc
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x2c54
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x2d58
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x2d80
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x3028
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x2ed8
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x2f5c
    cro_patch 0x0000a541, 2, 0, 0, 0, 0x310c
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x3188
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x31fc
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x3204
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x320c
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x3214
    cro_patch 0x00008741, 2, 0, 0, 0, 0x3218
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x3218
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x321c
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x321c
    cro_patch 0x00008781, 2, 0, 0, 0, 0x3220
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x3220
    cro_patch 0x00008981, 2, 0, 0, 0, 0x3224
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x3224
    cro_patch 0x00008801, 2, 0, 0, 0, 0x3228
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x3228
    cro_patch 0x00008581, 2, 0, 0, 0, 0x322c
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x322c
    cro_patch ((.Lloc_002cb4 - text_start) << 4), 2, 0, 0, 0, 0x3230
    cro_patch 0x0000a701, 2, 0, 0, 0, 0x3260
    cro_patch 0x0000a741, 2, 0, 0, 0, 0x3264
    cro_patch 0x0000a641, 2, 0, 0, 0, 0x3268
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x32a0
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x32d4
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x32dc
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x32e0
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x32f0
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x32f4
    cro_patch 0x00009201, 2, 0, 0, 0, 0x32f8
    cro_patch 0x00009001, 2, 0, 0, 0, 0x32fc
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x3300
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x3304
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x3308
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x330c
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x3310
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x3318
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x331c
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x3320
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x3324
    cro_patch 0x00009981, 2, 0, 0, 0, 0x332c
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x3350
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0x3358
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x3360
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x3368
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x3370
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x3378
    cro_patch 0x00009841, 2, 0, 0, 0, 0x3380
    cro_patch 0x00008941, 2, 0, 0, 0, 0x3388
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x33bc
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x33c4
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x33cc
    cro_patch 0x00008c41, 2, 0, 0, 0, 0xc00
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x34d8
    cro_patch 0x00009381, 2, 0, 0, 0, 0x34e4
    cro_patch 0x00009341, 2, 0, 0, 0, 0x34ec
    cro_patch 0x00009301, 2, 0, 0, 0, 0x3500
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x290
    cro_patch 0x00007ec1, 2, 1, 0, 0, 0x29c
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x2a4
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x2a4
    cro_patch 0x00007fc1, 2, 1, 0, 0, 0x2ac
    cro_patch 0x00008241, 2, 1, 0, 0, 0x2b8
    cro_patch 0x000084c1, 2, 1, 0, 0, 0x2c4
    cro_patch 0x00008b81, 2, 1, 0, 0, 0x2c4
    cro_patch 0x00008dc1, 2, 1, 0, 0, 0x2e4
    cro_patch 0x000092c1, 2, 1, 0, 0, 0x2e4
    cro_patch 0x00009401, 2, 1, 0, 0, 0x304
    cro_patch 0x00009501, 2, 1, 0, 0, 0x30c
    cro_patch 0x00009601, 2, 1, 0, 0, 0x318
    cro_patch 0x00009701, 2, 1, 0, 0, 0x320
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x32c
    cro_patch 0x00009d41, 2, 1, 0, 0, 0x338
    cro_patch 0x00009e01, 2, 1, 0, 0, 0x344
    cro_patch 0x0000a4c1, 2, 1, 0, 0, 0x350
    cro_patch 0x00002dc1, 2, 1, 0, 0, 0x360
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x358
    cro_patch 0x0000a5c1, 2, 1, 0, 0, 0x368
    cro_patch 0x0000a801, 2, 1, 0, 0, 0x370
    cro_patch 0x00003341, 2, 1, 0, 0, 0x37c
    cro_patch 0x00003401, 2, 1, 0, 0, 0x384
    cro_patch 0x00003281, 2, 1, 0, 0, 0x38c
    cro_patch 0x00002941, 2, 1, 0, 0, 0x394
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x3bd
    cro_patch 0x00002a81, 2, 1, 0, 0, 0x3fb
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x439
    cro_patch 0x00002bc1, 2, 1, 0, 0, 0x478
    cro_patch 0x00002c81, 2, 1, 0, 0, 0x4ba
    cro_patch 0x00002e81, 2, 1, 0, 0, 0x4e8
    cro_patch 0x00003081, 2, 1, 0, 0, 0x518
    cro_patch 0x00003101, 2, 1, 0, 0, 0x542
    cro_patch 0x000031c1, 2, 1, 0, 0, 0x572
    cro_patch 0x00003241, 2, 1, 0, 0, 0x5a3
    cro_patch 0x00003301, 2, 1, 0, 0, 0x5d6
    cro_patch 0x000033c1, 2, 1, 0, 0, 0x60e
    cro_patch 0x00003481, 2, 1, 0, 0, 0x647
    cro_patch 0x00003541, 2, 1, 0, 0, 0x684
    cro_patch 0x00003641, 2, 1, 0, 0, 0x6d6
    cro_patch 0x000035c1, 2, 1, 0, 0, 0x6aa
    cro_patch 0x000036c1, 2, 1, 0, 0, 0x6f1
    cro_patch 0x00003741, 2, 1, 0, 0, 0x70b
    cro_patch 0x00003801, 2, 1, 0, 0, 0x72c
    cro_patch 0x00003881, 2, 1, 0, 0, 0x75a
    cro_patch 0x00003901, 2, 1, 0, 0, 0x789
    cro_patch ((.Lloc_000648 - text_start) << 4), 2, 1, 0, 0, 0x7c0
    cro_patch ((.Lloc_0016e0 - text_start) << 4), 2, 1, 0, 0, 0x7f0
    cro_patch ((.Lloc_0016f8 - text_start) << 4), 2, 1, 0, 0, 0x800
    cro_patch ((.Lloc_0016f4 - text_start) << 4), 2, 1, 0, 0, 0x828
    cro_patch ((.Lloc_0016dc - text_start) << 4), 2, 1, 0, 0, 0x850
    cro_patch ((.Lloc_0017a0 - text_start) << 4), 2, 1, 0, 0, 0x850
    cro_patch ((.Lloc_001840 - text_start) << 4), 2, 1, 0, 0, 0x850
    cro_patch ((.Lloc_001f28 - text_start) << 4), 2, 1, 0, 0, 0x8e0
    cro_patch ((.Lloc_0021c4 - text_start) << 4), 2, 1, 0, 0, 0x944
    cro_patch ((.Lloc_002244 - text_start) << 4), 2, 1, 0, 0, 0x944
    cro_patch ((.Lloc_0022bc - text_start) << 4), 2, 1, 0, 0, 0x944
    cro_patch ((.Lloc_002ae8 - text_start) << 4), 2, 1, 0, 0, 0x954
    cro_patch ((.Lloc_002b5c - text_start) << 4), 2, 1, 0, 0, 0x964
    cro_patch ((.Lloc_002cc8 - text_start) << 4), 2, 1, 0, 0, 0x974
    cro_patch ((.Lloc_002d24 - text_start) << 4), 2, 1, 0, 0, 0x9cc
    cro_patch ((.Lloc_002bf0 - text_start) << 4), 2, 1, 0, 0, 0x9d8
    cro_patch ((.Lloc_003054 - text_start) << 4), 2, 1, 0, 0, 0x9e4
    cro_patch ((.Lloc_0030d8 - text_start) << 4), 2, 1, 0, 0, 0x9e4
    cro_patch ((.Lloc_003150 - text_start) << 4), 2, 1, 0, 0, 0x9e4
    cro_patch ((.Lloc_003284 - text_start) << 4), 2, 1, 0, 0, 0xa50
    cro_patch ((.Lloc_003304 - text_start) << 4), 2, 1, 0, 0, 0xa50
    cro_patch ((.Lloc_003378 - text_start) << 4), 2, 1, 0, 0, 0xa50
    cro_patch ((.Lloc_000680 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_00341c - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_003450 - text_start) << 4), 2, 1, 0, 0, 0xa60
    cro_patch ((.Lloc_003288 - text_start) << 4), 2, 1, 0, 0, 0xa84
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5134
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x515c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xadc

@ File offset 0xadbc.
data:
internal_patches_end:
data_start:
    .fill 0x68, 1, 0x00

@ File offset 0xae24.
data_end:
    .fill 0x1dc, 1, 0xcc

cro_end:
