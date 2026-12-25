#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x1e92aded, 0x09f639d3, 0x6a0f2f2d, 0xa24e8353
    .word 0xaf0e40e9, 0x696a2bb6, 0x5454f85b, 0x45023d5f
    .word 0x7b8f502a, 0xfa72dc6a, 0x07b9eb08, 0xb08a20bd
    .word 0x45f2efdc, 0xd57cf124, 0xdb7b0ffa, 0x9769c462
    .word 0x250c0c01, 0x2b7ad88e, 0x8f213d61, 0x3b33e95e
    .word 0x0dc7d53f, 0x87a1f07b, 0x73b671fb, 0x3c81573c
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
    .word 0x007060, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x007074, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0086b0, 0x0  @ indexed_imports
    .word 0x0086b0, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00a810, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00a810, 0x0  @ unknown_130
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

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3App4Tool15PokeIconTexPool14CreatePokeDataEPNS0_15PokeIconTexDataEPN4gfl24heap11CtrHeapBaseERKN8PokeTool11SimpleParamEb (VA 0x002cf158 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3App4Tool15PokeIconTexData18ReplectPaneTextureEPN2nw3lyt7PictureEjj (VA 0x002cee80 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo (VA 0x003c1d3c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3App4Tool15PokeIconTexPool7EndFuncEv (VA 0x002cf304 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3App4Tool15PokeIconTexPool8InitFuncEv (VA 0x002cf3f8 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3App4Tool15PokeIconTexPoolC1EPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerE (VA 0x002cf644 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3App4Tool15PokeIconTexDataC1EPN4gfl24heap11CtrHeapBaseE (VA 0x002cefbc ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool19CommonMessageObject6UpdateEv (VA 0x002f8d9c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj (VA 0x00459980 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool19CommonMessageObjectC1Ev (VA 0x002f8fdc ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002f8e34 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj (VA 0x002f8c54 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4tool27AppToolTrainerIconRendering27OutputDefaultIconObjectDataEjPNS1_16ICON_OBJECT_DATAE (VA 0x002fd5ac ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4tool19CommonMessageObject7EndFuncEv (VA 0x002f8df4 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK3app4tool17ScrollPaneManager14GetScrollValueEv (VA 0x0048e354 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util9ScrollBar4DrawEf (VA 0x00311fa0 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4tool17ScrollPaneManagerC1ERKNS1_11DescriptionE (VA 0x002f603c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4tool17ScrollPaneManager20SetVisibleMenuCursorEb (VA 0x002f5cac ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZNK3app4tool17ScrollPaneManager12GetScrollMaxEv (VA 0x0048e250 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN3app4util9ScrollBarC1EPKNS1_11SETUP_PARAME (VA 0x003120f4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4util9ScrollBar10SetRequestENS1_7REQUESTE (VA 0x00311ecc ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4util9ScrollBar11ChangeParamEj (VA 0x00311f6c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util9ScrollBar13SetDrawEnableEb (VA 0x00305674 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4util9ScrollBarD1Ev (VA 0x0031222c ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ File offset 0x4e8.
.type sub_0004e8, %function
sub_0004e8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_indirect_dispatch_value_at_0004e8, 0x20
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

@ File offset 0x508.
.type sub_000508, %function
sub_000508:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_indirect_dispatch_value_at_000508, 0x10
#else
    ldr r0, [r0, #40]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x518.
.type sub_000518, %function
sub_000518:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, #0
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    bne .Lloc_000578
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000558
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x558.
.Lloc_000558:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_000574
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x574.
.Lloc_000574:
    mov r5, #1

@ File offset 0x578.
.Lloc_000578:
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x580.
.type sub_000580, %function
sub_000580:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_indirect_dispatch_value_at_000580, 0x14
#else
    ldr r0, [r0, #40]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x594.
.type sub_000594, %function
sub_000594:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0005bc
    cmp r0, #1
    bne .Lloc_00064c
    b .Lloc_000634

@ File offset 0x5bc.
.Lloc_0005bc:
    mov r0, #5
    bl import_veneer_000180
    mov r1, r0
    mov r0, #76
    bl import_veneer_000188
    cmp r0, #0
    ldrne r1, [r4, #32]
    blne sub_0028d0
    str r0, [r4, #36]
    ldr r6, [r0, #8]
    mov r1, r0
    mov r0, sp
    bl sub_002aa4
    ldr r1, [r6, #8]
    mov r0, #100
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_003084
    str r0, [r4, #40]
    ldr r1, [r4, #36]
    mov r2, sp
    bl sub_002f9c
    mov r0, #1
    str r0, [r4, #4]
    mov r0, sp
    mov r0, r0
    nop {0}
    nop {0}
    b .Lloc_00064c

@ File offset 0x634.
.Lloc_000634:
    ldr r0, [r4, #40]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x64c.
.Lloc_00064c:
    add sp, sp, #8
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x658.
.type sub_000658, %function
sub_000658:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_game_process, 0x2c
    .set .Lloc_000680, sub_000658 + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000190
    ldr r2, .Lloc_000680
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x680.
.Lloc_000680:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x684.
.type sub_000684, %function
sub_000684:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0006b8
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
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x6b8.
.Lloc_0006b8:
    .fill 0x4, 1, 0x00

@ File offset 0x6bc.
.type sub_0006bc, %function
sub_0006bc:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0006ec
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0006e4
    bl import_veneer_000198
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x6e4.
.Lloc_0006e4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x6ec.
.Lloc_0006ec:
    .fill 0x4, 1, 0x00

@ File offset 0x6f0.
.type sub_0006f0, %function
sub_0006f0:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #160]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x728.
.type sub_000728, %function
sub_000728:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #64
    mov r5, r1
    ldr r1, [r1, #48]
    mov r8, #1
    add r4, sp, #8
    mov r2, #7
    str r8, [sp]
    str r8, [sp, #4]
    stm r4, {r1, r2}
    mov r3, #3
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001b8
    ldr r2, .Lloc_000818
    mov r1, #0
    str r1, [r0, #160]
    cmp r5, #0
    mov r4, r0
    str r2, [r0]
    bne .Lloc_000790
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x790.
.Lloc_000790:
    mov r0, r4
    str r5, [r4, #160]
    bl import_veneer_0001a8
    mov r7, r0
    mov r1, #0
    bl import_veneer_0001c8
    mov r6, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001d0
    movs r5, r0
    nop {0}
    bne .Lloc_0007d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x7d8.
.Lloc_0007d8:
    mov r2, r6
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_0001d8
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, r7
    str r8, [sp]
    bl import_veneer_0001e0
    add r0, sp, #16
    nop {0}
    bl import_veneer_0001e8
    add sp, sp, #64
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x818.
.Lloc_000818:
    .fill 0x4, 1, 0x00

@ File offset 0x81c.
.type sub_00081c, %function
sub_00081c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_release_result_at_00081c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001f0
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x82c.
.type sub_00082c, %function
sub_00082c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_forward_at_00082c, 0x4
#else
    b import_veneer_0001f0
#endif

@ File offset 0x830.
.type sub_000830, %function
sub_000830:
    push {r4, r5, r6, lr}
    mov r6, r1
    mov r5, r2
    mov r4, r0
    bl import_veneer_0001a8
    add r1, r4, r5, lsl #2
    mov r2, r0
    ldr r3, [r1, #160]
    mov r1, r6
    pop {r4, r5, r6, lr}
    mov r0, r3
    mov r0, r0
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    ldrh r1, [r1]
    mov r6, r2
    mov r7, #0
    cmp r1, #0
    mov r0, #1
    beq .Lloc_000910
    str r0, [r4, #16]
    strb r0, [r4, #12]
    ldm r5, {r0, r1, r2}
    add r3, r4, #24
    stm r3, {r0, r1, r2}
    ldr r0, [r4, #44]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    add r1, r4, #36
    str r7, [sp]
    ldm r1, {r1, ip}
    mov r2, r0
    add r3, r4, #24
    mov r0, ip
    bl import_veneer_0001f8
    mov r3, #0
    ldr r0, [r4, #36]
    ldr r1, [r4, #8]
    mov r2, r3
    bl import_veneer_000200
    ldr r0, [r4, #8]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldrh r2, [r5]
    mov r1, #0
    mov r0, r6
    bl import_veneer_000208
    ldr r1, [r4, #4]
    mov r0, r6
    pop {r3, r4, r5, r6, r7, lr}
    mov r2, #0
    b import_veneer_000210

@ File offset 0x910.
.Lloc_000910:
    ldr r0, [r4, #8]
    ldr r2, .Lloc_000948
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    ldr r1, [r4, #4]
    mov r0, r6
    bl import_veneer_000218
    ldr r0, [r4, #8]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    strb r7, [r4, #12]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x948.
.Lloc_000948:
    .fill 0x4, 1, 0x00

@ File offset 0x94c.
.type sub_00094c, %function
sub_00094c:
    push {r4, lr}
    ldr r2, .Lloc_00098c
    ldr r1, [r0, #36]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_000980
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #36]

@ File offset 0x980.
.Lloc_000980:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x98c.
.Lloc_00098c:
    .fill 0x4, 1, 0x00

@ File offset 0x990.
.type sub_000990, %function
sub_000990:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, .Lloc_0009c8
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0009c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #36]

@ File offset 0x9c0.
.Lloc_0009c0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x9c8.
.Lloc_0009c8:
    .fill 0x4, 1, 0x00

@ File offset 0x9cc.
.type sub_0009cc, %function
sub_0009cc:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xa04.
.type sub_000a04, %function
sub_000a04:
    mov r1, #0
    mov r3, #2
    mov ip, r1
    push {r4, r5}

@ File offset 0xa14.
.Lloc_000a14:
    add r2, r0, r1, lsl #2
    add r1, r1, #1
    ldr r2, [r2, #160]
    ldrb r4, [r2, #12]
    cmp r4, #1
    strbeq ip, [r2, #12]
    cmp r1, r3
    bcc .Lloc_000a14
    pop {r4, r5}
    b import_veneer_000220

@ File offset 0xa3c.
.type sub_000a3c, %function
sub_000a3c:
    push {r4, lr}
    ldr r0, [r0, #176]
    mov r4, #1
    bl import_veneer_000228
    cmp r0, #0
    moveq r4, #0
    mov r0, r4
    pop {r4, pc}

@ File offset 0xa5c.
.type sub_000a5c, %function
sub_000a5c:
    push {r4, lr}
    ldr r0, [r0, #176]
    mov r4, #1
    bl import_veneer_000230
    cmp r0, #0
    moveq r4, #0
    mov r0, r4
    pop {r4, pc}

@ File offset 0xa7c.
.type sub_000a7c, %function
sub_000a7c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r1
    mov r2, #7
    mov r7, #1
    mov fp, #0
    mov r3, #6
    vpush {d8}
    sub sp, sp, #116
    ldr r1, [r1, #48]
    add r5, sp, #8
    stm r5, {r1, r2}
    mov r2, fp
    mov r1, r4
    stm sp, {r7, fp}
    bl import_veneer_0001b8
    ldr r1, .Lloc_000cf0
    cmp r4, #0
    mov r6, r0
    str r1, [r0]
    str fp, [r0, #172]
    str fp, [r0, #168]
    str fp, [r0, #176]
    str fp, [r0, #160]
    str fp, [r0, #164]
    bne .Lloc_000af4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xaf4.
.Lloc_000af4:
    str r4, [r6, #172]
    ldr r0, [r4, #8]
    ldr r8, [r0, #8]
    mov r0, r6
    bl import_veneer_0001a8
    mov r5, r0
    mov r1, #0
    bl import_veneer_0001c8
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001d0
    movs sl, r0
    nop {0}
    bne .Lloc_000b44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xb44.
.Lloc_000b44:
    mov r2, r4
    mov r1, sl
    add r0, sp, #56
    bl import_veneer_0001d8
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, r5
    str r7, [sp]
    bl import_veneer_0001e0
    mov r1, r8
    mov r0, #24
    bl import_veneer_000188
    movs r4, r0
    nop {0}
    beq .Lloc_000ba4
    bl import_veneer_000238
    nop {0}
    nop {0}
    bl import_veneer_000240
    mov r2, r0
    mov r1, r8
    mov r0, r4
    bl import_veneer_000248

@ File offset 0xba4.
.Lloc_000ba4:
    str r0, [r6, #176]
    ldr r0, .Lloc_000cf4
    mov r7, #2
    mov r5, #0
    str r0, [sp, #32]

@ File offset 0xbb8.
.Lloc_000bb8:
    mov r1, r8
    mov r0, #48
    bl import_veneer_000188
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_000cb4
    vldr s0, [sp, #32]
    vldr s16, [r6, #176]
    mov r4, r0
    vstr s0, [r0]
    strh fp, [r0, #24]!
    and r1, r5, #255
    strb fp, [r0, #2]
    strb fp, [r0, #3]
    strb fp, [r0, #4]
    strb fp, [r0, #5]
    str fp, [r0, #8]
    strb fp, [r4, #12]
    str fp, [r4, #4]
    str fp, [r4, #8]
    ldr r0, .Lloc_000cf8
    str fp, [r4, #16]
    str fp, [r4, #36]
    str r5, [r4, #20]
    str fp, [r4, #40]
    ldm r0, {r2, r3, ip}
    ldr r0, [r0, #12]
    str r0, [sp, #52]
    add r0, sp, #40
    add r9, r0, r1, lsl #3
    add r1, sp, #40
    mov r0, sl
    stm r1, {r2, r3, ip}
    ldr r1, [r9]
    bl import_veneer_000250
    cmp r0, #0
    str r0, [r4, #8]
    bne .Lloc_000c64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xc64.
.Lloc_000c64:
    ldr r1, [r9, #4]
    mov r0, sl
    bl import_veneer_000258
    cmp r0, #0
    str r0, [r4, #4]
    bne .Lloc_000c90
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0xc90.
.Lloc_000c90:
    mov r1, r8
    mov r0, #72
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r8
    blne import_veneer_000260
    str r0, [r4, #36]
    vstr s16, [r4, #40]
    str r8, [r4, #44]

@ File offset 0xcb4.
.Lloc_000cb4:
    add r0, r6, r5, lsl #2
    add r5, r5, #1
    cmp r5, r7
    str r4, [r0, #160]
    bcc .Lloc_000bb8
    mov r1, #53
    mov r0, sl
    bl import_veneer_000258
    str r0, [r6, #168]
    add r0, sp, #56
    bl import_veneer_0001e8
    add sp, sp, #116
    mov r0, r6
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xcf0.
.Lloc_000cf0:
    .fill 0x4, 1, 0x00

@ File offset 0xcf4.
.Lloc_000cf4:
    .fill 0x4, 1, 0x00

@ File offset 0xcf8.
.Lloc_000cf8:
    .fill 0x4, 1, 0x00

@ File offset 0xcfc.
.type sub_000cfc, %function
sub_000cfc:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r5, r0
    ldr r1, .Lloc_000d70
    mov r7, r4
    str r1, [r0]

@ File offset 0xd14.
.Lloc_000d14:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #160]
    cmp r0, #0
    beq .Lloc_000d34
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #160]

@ File offset 0xd34.
.Lloc_000d34:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_000d14
    ldr r0, [r5, #176]
    cmp r0, #0
    beq .Lloc_000d5c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #176]

@ File offset 0xd5c.
.Lloc_000d5c:
    mov r0, r5
    bl import_veneer_0001f0
    pop {r4, r5, r6, r7, r8, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0xd70.
.Lloc_000d70:
    .fill 0x4, 1, 0x00

@ File offset 0xd74.
.type sub_000d74, %function
sub_000d74:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, .Lloc_000de0
    mov r7, r4
    str r0, [r6]

@ File offset 0xd8c.
.Lloc_000d8c:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #160]
    cmp r0, #0
    beq .Lloc_000dac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #160]

@ File offset 0xdac.
.Lloc_000dac:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_000d8c
    ldr r0, [r6, #176]
    cmp r0, #0
    beq .Lloc_000dd4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #176]

@ File offset 0xdd4.
.Lloc_000dd4:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_0001f0

@ File offset 0xde0.
.Lloc_000de0:
    .fill 0x4, 1, 0x00

@ File offset 0xde4.
.type sub_000de4, %function
sub_000de4:
    sub r0, r0, #160
    mov r0, r0

@ File offset 0xdec.
.type sub_000dec, %function
sub_000dec:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r0, #0
    mov r5, r1
    str r0, [sp]
    mov r1, r2
    ldr r0, [r4, #200]
    ldr r2, [r4, #180]
    mov r3, #0
    bl import_veneer_000268
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000270
    cmp r0, #0
    beq .Lloc_000e40
    mov r0, r4
    bl import_veneer_000278
    mov r1, #2
    bl import_veneer_000280
    b .Lloc_000f94

@ File offset 0xe40.
.Lloc_000e40:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000270
    cmp r0, #0
    nop {0}
    beq .Lloc_000e80
    mov r0, r4
    bl import_veneer_000278
    ldr r1, [r4, #180]
    add r1, r4, r1, lsl #3
    ldrb r1, [r1, #188]
    bl import_veneer_000280
    nop {0}
    nop {0}
    b .Lloc_000f9c

@ File offset 0xe80.
.Lloc_000e80:
    ldr r0, [r4, #200]
    mov r1, #4
    bl import_veneer_000288
    ldr r5, .Lliteral_000fa4
    cmp r0, #0
    beq .Lloc_000f0c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_000290
    ldr r0, [r4, #180]
    sub r5, r0, #1
    cmp r5, #0
    movlt r5, #1
    blt .Lloc_000ec8
    cmp r5, #2
    movge r5, #0

@ File offset 0xec8.
.Lloc_000ec8:
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d0
    cmp r5, #2
    mov r6, r0
    str r5, [r4, #180]
    bcc .Lloc_000f78

@ File offset 0xeec.
.Lloc_000eec:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    nop {0}
    nop {0}
    b .Lloc_000f78

@ File offset 0xf0c.
.Lloc_000f0c:
    ldr r0, [r4, #200]
    mov r1, #8
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_000f9c
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl import_veneer_000290
    ldr r0, [r4, #180]
    add r5, r0, #1
    cmp r5, #0
    movlt r5, #1
    blt .Lloc_000f54
    cmp r5, #2
    movge r5, #0

@ File offset 0xf54.
.Lloc_000f54:
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d0
    cmp r5, #2
    mov r6, r0
    str r5, [r4, #180]
    bcs .Lloc_000eec

@ File offset 0xf78.
.Lloc_000f78:
    ldr r1, [r4, #180]
    ldr r0, [r4, #208]
    add r1, r4, r1, lsl #3
    ldr r0, [r0, #8]
    ldr r2, [r1, #184]
    mov r1, r6
    bl import_veneer_000298

@ File offset 0xf94.
.Lloc_000f94:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xf9c.
.Lloc_000f9c:
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xfa4.
.Lliteral_000fa4:
    .word 0x00050005

@ File offset 0xfa8.
.type sub_000fa8, %function
sub_000fa8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_call_and_return_value_at_000fa8, 0x18
#else
    push {r4, lr}
    strb r1, [r0, #168]
    mov r1, #1
    bl sub_002ee8
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xfc0.
.type sub_000fc0, %function
sub_000fc0:
    push {r4, r5, r6, lr}
    and r1, r1, #255
    mov r5, #0

@ File offset 0xfcc.
.Lloc_000fcc:
    add r2, r0, r5, lsl #3
    ldrb r2, [r2, #188]
    cmp r2, r1
    bne .Lloc_001034
    mov r4, r0
    bl import_veneer_0001a8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d0
    cmp r5, #2
    mov r6, r0
    str r5, [r4, #180]
    bcc .Lloc_001014
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1014.
.Lloc_001014:
    ldr r1, [r4, #180]
    ldr r0, [r4, #208]
    add r1, r4, r1, lsl #3
    ldr r0, [r0, #8]
    ldr r2, [r1, #184]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000298

@ File offset 0x1034.
.Lloc_001034:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_000fcc
    pop {r4, r5, r6, pc}

@ File offset 0x1044.
.type sub_001044, %function
sub_001044:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    ldr r1, [r4, #164]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    mov r0, r4
    bl import_veneer_0002a0
    cmp r0, #0
    beq .Lloc_001098
    ldr r0, [r4, #208]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    b import_veneer_0002a8

@ File offset 0x1098.
.Lloc_001098:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x10a0.
.type sub_0010a0, %function
sub_0010a0:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #169]
    cmp r0, #0
    beq .Lloc_0010d8
    cmp r0, #1
    bne .Lloc_0010d8
    mov r0, r4
    bl import_veneer_0002b0
    cmp r0, #0
    bne .Lloc_0010d8
    mov r1, #2
    mov r0, r4
    bl sub_002ee8

@ File offset 0x10d8.
.Lloc_0010d8:
    ldr r0, [r4, #204]
    bl import_veneer_0002b8
    mov r0, r4
    nop {0}
    bl import_veneer_000220
    ldr r0, [r4, #208]
    pop {r4, lr}
    b import_veneer_0002c0

@ File offset 0x10f8.
.type sub_0010f8, %function
sub_0010f8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #164
    mov r4, r1
    mov r9, #1
    mov r3, #20
    ldr r1, [r1, #48]
    add r5, sp, #8
    stm sp, {r3, r9}
    mov r2, #7
    stm r5, {r1, r2}
    mov r3, #5
    mov r2, #0
    mov r1, r4
    bl import_veneer_0001b8
    ldr r1, .Lloc_001528
    mov r3, #0
    add r2, r1, #108
    str r1, [r0]
    mvn r1, #0
    str r2, [r0, #160]
    strh r1, [r0, #232]!
    mov r2, r3
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    strh r1, [r0, #8]

@ File offset 0x1160.
.Lloc_001160:
    add ip, r3, #1
    add r5, r0, r3, lsl #1
    add r3, r0, ip, lsl #1
    strh r1, [r5, #10]
    add r2, r2, #2
    strh r1, [r3, #10]
    cmp r2, #14
    add r3, ip, #1
    bcc .Lloc_001160
    mov r8, #0
    vldr s0, .Lliteral_00152c
    strb r8, [r0, #38]
    strb r8, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r8, [r0, #44]
    str r8, [r0, #48]
    vstr s0, [r0, #68]
    strb r8, [r0, #52]
    strb r8, [r0, #40]
    sub r0, r0, #20
    sub r5, r0, #212
    str r8, [r0, #16]
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    str r8, [r0, #12]
    str r8, [r5, #164]
    str r8, [r5, #208]
    str r8, [r5, #204]
    str r8, [r5, #200]
    str r8, [r5, #172]
    str r8, [r5, #180]
    mov r0, #4
    str r8, [r5, #176]
    strb r0, [r5, #168]
    cmp r4, #0
    strb r8, [r5, #169]
    bne .Lloc_00122c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x122c.
.Lloc_00122c:
    str r4, [r5, #164]
    ldr r0, [r4, #8]
    ldr r0, [r0, #8]
    str r0, [sp, #156]
    mov r0, r5
    bl import_veneer_0001a8
    mov r1, #0
    str r0, [sp, #16]
    bl import_veneer_0001d0
    movs r7, r0
    nop {0}
    bne .Lloc_001270
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1270.
.Lloc_001270:
    ldr r0, [sp, #16]
    mov r1, #0
    bl import_veneer_0001c8
    str r0, [sp, #12]
    ldr r1, [sp, #156]
    mov r0, #32
    bl import_veneer_000188
    movs r4, r0
    nop {0}
    beq .Lloc_0012bc
    mov r0, r5
    bl import_veneer_0001a8
    mov r2, r0
    str r8, [sp]
    str r8, [sp, #4]
    ldr r1, [r5, #164]
    ldr r3, .Lliteral_001530
    mov r0, r4
    bl import_veneer_0002c8

@ File offset 0x12bc.
.Lloc_0012bc:
    str r0, [r5, #208]
    ldr r1, [sp, #156]
    mov r0, #28
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0012e4
    mov r2, #0
    mov r1, #1
    bl import_veneer_0002d0

@ File offset 0x12e4.
.Lloc_0012e4:
    ldr sl, .Lloc_001534
    str r0, [r5, #200]
    ldr r0, [sl, #4]
    ldr r1, [sl, #12]
    ldr r2, [sl, #20]
    str r0, [sp, #28]
    str r1, [sp, #36]
    mov r1, #30
    mov r0, r7
    str r2, [sp, #44]
    bl import_veneer_0002d8
    str r0, [sp, #24]
    mov r1, #29
    mov r0, r7
    bl import_veneer_0002d8
    str r0, [sp, #32]
    mov r1, #33
    mov r0, r7
    bl import_veneer_0002d8
    str r0, [sp, #40]
    mov r2, #108
    add r1, sl, #24
    add r0, sp, #48
    bl import_veneer_0002e0
    ldr r0, [sp, #24]
    mov r2, #96
    str r0, [sp, #52]
    mov r1, r0
    ldr r3, [sp, #12]
    mov r0, r7
    bl import_veneer_0002e8
    str r0, [sp, #56]
    ldr r0, [sp, #32]
    ldr r3, [sp, #12]
    mov r2, #96
    mov r1, r0
    str r0, [sp, #88]
    mov r0, r7
    bl import_veneer_0002e8
    str r0, [sp, #92]
    ldr r0, [sp, #40]
    ldr r3, [sp, #12]
    mov r2, #84
    mov r1, r0
    str r0, [sp, #124]
    mov r0, r7
    bl import_veneer_0002e8
    str r0, [sp, #128]
    ldr r0, [r5, #164]
    mov r1, #3
    str r1, [sp]
    add r3, sp, #48
    ldr r1, [r0, #8]
    mov r2, r7
    mov r0, r5
    bl import_veneer_0002f0
    add r1, r5, #160
    mov r0, r5
    bl import_veneer_0002f8
    mov r0, r5
    nop {0}
    bl import_veneer_000278
    mov r6, #3
    mov r4, #0
    add fp, sp, #24
    str r0, [sp, #4]

@ File offset 0x13ec.
.Lloc_0013ec:
    add r0, fp, r4, lsl #3
    mov r1, r4
    ldr r2, [r0, #4]
    ldr r0, [sp, #4]
    bl import_veneer_000300
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0013ec
    ldr fp, [sl, #136]!
    ldr r1, [sp, #32]
    ldr r6, [sl, #8]
    ldr r3, [sp, #12]
    mov r2, #102
    mov r0, r7
    bl import_veneer_000308
    mov r4, r0
    ldr r1, [sp, #24]
    ldr r3, [sp, #12]
    mov r2, #102
    mov r0, r7
    bl import_veneer_000308
    add r1, r5, #192
    mov r2, #94
    stm r1, {r0, r6}
    add r0, r5, #184
    stm r0, {r4, fp}
    mov r0, r7
    ldr r1, [sp, #32]
    ldr r3, [sp, #12]
    bl import_veneer_000310
    mov r1, r0
    ldr r0, [sp, #16]
    mov r2, #4
    bl import_veneer_000318
    ldr r1, [sp, #24]
    ldr r3, [sp, #12]
    mov r2, #94
    mov r0, r7
    bl import_veneer_000310
    mov r1, r0
    ldr r0, [sp, #16]
    mov r2, #5
    bl import_veneer_000318
    ldr r1, [sp, #156]
    mov r0, #44
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_000320
    str r0, [r5, #204]
    ldr r2, [sp, #12]
    mov r1, r7
    add r0, sp, #24
    bl import_veneer_0001d8
    mov r1, #34
    add r0, sp, #24
    bl import_veneer_000328
    str r8, [sp, #76]
    ldr r0, [sp, #16]
    add r3, sp, #92
    str r8, [sp, #104]
    str r8, [sp, #80]
    str r0, [sp, #72]
    mov r1, #18
    mov r2, #19
    str r8, [sp, #84]
    str r8, [sp, #88]
    str r8, [sp, #100]
    add r0, sp, #24
    stm r3, {r1, r2}
    bl import_veneer_000330
    str r0, [sp, #104]
    mov r1, #108
    add r0, sp, #24
    str r8, [sp, #100]
    bl import_veneer_000338
    str r0, [sp, #80]
    str r9, [sp, #88]
    b .Lloc_001538

@ File offset 0x1528.
.Lloc_001528:
    .fill 0x4, 1, 0x00

@ File offset 0x152c.
.Lliteral_00152c:
    .fill 0x4, 1, 0x00

@ File offset 0x1530.
.Lliteral_001530:
    .word 0x000003e9

@ File offset 0x1534.
.Lloc_001534:
    .fill 0x4, 1, 0x00

@ File offset 0x1538.
.Lloc_001538:
    ldr r0, [r5, #204]
    ldr r2, [sp, #156]
    add r1, sp, #72
    bl import_veneer_000340
    str r8, [sp]
    ldr r0, [r5, #164]
    mov r2, #3
    mov r1, #7
    ldr r0, [r0, #48]
    bl import_veneer_000348
    str r0, [sp]
    ldr r0, [r5, #204]
    mov r2, #1
    mov r1, sp
    bl import_veneer_000350
    add r0, sp, #24
    nop {0}
    bl import_veneer_0001e8
    add r1, r5, #212
    mov r0, #1
    bl import_veneer_000358
    mov r1, #37
    mov r0, r7
    bl import_veneer_000250
    str r0, [r5, #212]
    mov r1, #27
    mov r0, r7
    bl import_veneer_000258
    str r0, [r5, #172]
    ldr r0, [r5, #164]
    bl sub_002e48
    str r0, [r5, #176]
    add sp, sp, #164
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x15c4.
.type sub_0015c4, %function
sub_0015c4:
    ldr r2, .Lloc_001650
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, r2, #108
    str r1, [r0, #160]
    str r2, [r0]
    ldr r0, [r0, #208]
    bl import_veneer_000360
    ldr r0, [r4, #204]
    bl import_veneer_000368
    ldr r0, [r4, #204]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001604
    bl import_veneer_0001a0
    str r5, [r4, #204]

@ File offset 0x1604.
.Lloc_001604:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_001620
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #200]

@ File offset 0x1620.
.Lloc_001620:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_00163c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #208]

@ File offset 0x163c.
.Lloc_00163c:
    mov r0, r4
    bl import_veneer_0001f0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x1650.
.Lloc_001650:
    .fill 0x4, 1, 0x00

@ File offset 0x1654.
.type sub_001654, %function
sub_001654:
    ldr r1, .Lloc_0016d8
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r1, #108
    str r0, [r4, #160]
    str r1, [r4]
    ldr r0, [r4, #208]
    bl import_veneer_000360
    ldr r0, [r4, #204]
    bl import_veneer_000368
    ldr r0, [r4, #204]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001694
    bl import_veneer_0001a0
    str r5, [r4, #204]

@ File offset 0x1694.
.Lloc_001694:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_0016b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #200]

@ File offset 0x16b0.
.Lloc_0016b0:
    ldr r0, [r4, #208]
    cmp r0, #0
    beq .Lloc_0016cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #208]

@ File offset 0x16cc.
.Lloc_0016cc:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001f0

@ File offset 0x16d8.
.Lloc_0016d8:
    .fill 0x4, 1, 0x00

@ File offset 0x16dc.
.type sub_0016dc, %function
sub_0016dc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_lower_npc_trainer_list_view_handle_selection_trigger, 0x3c
    .set .Lloc_001714, sub_0016dc + 0x38
#else
    push {r4, lr}
    mov r4, r0
    mov r0, r1
    mov r2, #0
    mov r1, #32
    bl import_veneer_000270
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_001714
    mov r0, r4
    bl import_veneer_000278
    mov r1, #0
    bl import_veneer_000280
    mov r0, #0

@ File offset 0x1714.
.Lloc_001714:
    pop {r4, pc}
#endif

@ File offset 0x1718.
.type sub_001718, %function
sub_001718:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #172]
    mov r6, r2
    mov r5, r1
    ldr r0, [r0, #64]
    ldr r0, [r0, #2600]
    cmp r0, r6
    bhi .Lloc_001754
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x1754.
.Lloc_001754:
    mov r0, r4
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    add r2, r6, r6, lsl #2
    add r2, r2, r6, lsl #3
    ldr r1, [r1, #64]
    add r6, r1, r2, lsl #2
    ldr r1, [r4, #192]
    mov r2, #4
    add r2, r2, r5, lsl #7
    ldr r1, [r1, r2]
    mov r2, r6
    bl import_veneer_000218
    ldr r1, [r4, #192]
    ldrb r0, [r6, #26]
    mov r2, #24
    add r2, r2, r5, lsl #7
    mov r3, #8
    str r0, [r1, r2]
    ldr r0, [r4, #172]!
    mov r1, #124
    ldr r2, [r4, #20]
    add r1, r1, r5, lsl #7
    add r3, r3, r5, lsl #7
    ldr r0, [r0, #72]
    ldr r1, [r2, r1]
    pop {r4, r5, r6, lr}
    add r2, r2, r3
    mov r3, #0
    b import_veneer_000370

@ File offset 0x17cc.
.type sub_0017cc, %function
sub_0017cc:
    ands r1, r1, #255
    push {r4, lr}
    strb r1, [r0, #168]
    moveq r1, #1
    strbeq r1, [r0, #200]
    movne r0, #1
    bne .Lloc_0017f4
    mov r1, #0
    bl import_veneer_000378
    mov r0, #0

@ File offset 0x17f4.
.Lloc_0017f4:
    pop {r4, pc}

@ File offset 0x17f8.
.type sub_0017f8, %function
sub_0017f8:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #176]
    sub sp, sp, #12
    mov r5, r1
    bl import_veneer_000380
    vmov s0, r0
    ldr r0, [r4, #180]
    vcvt.f32.s32 s0, s0
    bl import_veneer_000388
    mov r0, r4
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    mov r3, #0
    mov r2, #128
    ldr r1, [r1, #44]
    strd r2, [sp]
    mov r2, r5
    bl import_veneer_0001b0
    mov r0, r4
    bl import_veneer_0002a0
    cmp r0, #0
    beq .Lloc_001868
    ldr r0, [r4, #196]
    add sp, sp, #12
    mov r1, r5
    pop {r4, r5, lr}
    b import_veneer_0002a8

@ File offset 0x1868.
.Lloc_001868:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1870.
.type sub_001870, %function
sub_001870:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #156
    ldr r0, [r0, #192]
    cmp r0, #0
    beq .Lloc_001894
    bl import_veneer_000390
    mov r0, #0
    str r0, [r4, #192]

@ File offset 0x1894.
.Lloc_001894:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0018c4
    bl import_veneer_000398
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0018c4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #176]

@ File offset 0x18c4.
.Lloc_0018c4:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_0018dc
    bl import_veneer_000390
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0x18dc.
.Lloc_0018dc:
    ldr r0, [r4, #172]
    ldr r0, [r0, #8]
    ldr r0, [r0, #8]
    str r0, [sp, #16]
    mov r0, r4
    bl import_veneer_0001a8
    mov r5, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003a0
    str r0, [sp, #4]
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001c8
    str r0, [sp, #20]
    ldr r1, [sp, #16]
    mov r2, #1
    mov r0, #384
    bl import_veneer_0003a8
    str r0, [r4, #184]
    ldr r1, [sp, #16]
    mov r0, #1536
    bl import_veneer_0003b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001954
    ldr r1, .Lloc_001c78
    mov r3, #12
    mov r2, #128
    bl import_veneer_0003b8

@ File offset 0x1954.
.Lloc_001954:
    ldr r8, .Lloc_001c7c
    mov r5, #0
    mov r9, #12
    mov sl, #4
    mov fp, #8
    str r0, [r4, #192]

@ File offset 0x196c.
.Lloc_00196c:
    add r7, r5, r5, lsl #2
    ldr r0, [sp, #4]
    ldr r1, [r8, r7, lsl #2]
    bl import_veneer_0002d8
    movs r6, r0
    nop {0}
    bne .Lloc_00199c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x199c.
.Lloc_00199c:
    add r0, r8, r7, lsl #2
    ldr r2, [r4, #184]
    ldr r7, [r0, #12]
    mov r1, #24
    mov ip, #16
    add r1, r1, r5, lsl #5
    add lr, ip, r5, lsl #5
    mov ip, #20
    str r7, [r2, r1]
    add r7, ip, r5, lsl #5
    ldr ip, [r4, #184]
    ldr r2, [r0, #4]
    mov r1, #28
    add r1, r1, r5, lsl #5
    str r2, [ip, lr]
    ldr ip, [r4, #184]
    ldr r2, [r0, #8]
    str r2, [ip, r7]
    ldr r2, [r4, #184]
    ldr r0, [r0, #16]
    str r0, [r2, r1]
    ldr r0, [r4, #184]
    mov r2, #69
    mov r1, r6
    str r6, [r0, r5, lsl #5]
    ldr r0, [sp, #4]
    ldr r3, [sp, #20]
    bl import_veneer_000308
    ldr r1, [r4, #184]
    add r7, sl, r5, lsl #5
    mov r2, #60
    str r0, [r1, r7]
    ldr r0, [sp, #4]
    ldr r3, [sp, #20]
    mov r1, r6
    bl import_veneer_000308
    ldr r1, [r4, #184]
    add r2, fp, r5, lsl #5
    str r0, [r1, r2]
    ldr r0, [sp, #4]
    ldr r3, [sp, #20]
    mov r2, #62
    mov r1, r6
    bl import_veneer_000308
    ldr r1, [r4, #184]
    add r2, r9, r5, lsl #5
    str r0, [r1, r2]
    ldr r0, [r4, #184]
    ldr r1, [r4, #192]
    mov r2, #67
    ldr r0, [r0, r7]
    str r0, [r1, r5, lsl #7]
    ldr r0, [sp, #4]
    ldr r3, [sp, #20]
    mov r1, r6
    bl import_veneer_000310
    ldr r1, [r4, #192]
    add r2, sl, r5, lsl #7
    add r6, fp, r5, lsl #7
    str r0, [r1, r2]
    ldr r0, [r4, #192]
    add r1, r0, r6
    mov r0, #1
    bl import_veneer_000358
    ldr r0, [r4, #192]
    ldr r1, [r0, r5, lsl #7]
    str r1, [r0, r6]
    ldr r0, [r4, #172]
    bl sub_002e48
    ldr r2, [r4, #192]
    mov r1, #124
    add r1, r1, r5, lsl #7
    add r5, r5, #1
    cmp r5, #12
    str r0, [r2, r1]
    bcc .Lloc_00196c
    ldr r1, [r4, #172]
    mov r0, #0
    add r2, sp, #36
    mov r5, #104
    ldr r1, [r1, #8]
    str r0, [sp, #32]
    mov r6, #100
    str r1, [sp, #24]
    ldr r1, [sp, #4]
    mov r3, #67
    mvn r7, #101
    str r1, [sp, #28]
    ldr r1, [r4, #184]
    mvn ip, #137
    mov r8, #110
    stm r2, {r1, r9}
    ldr r1, [r4, #172]
    ldr r2, [r1, #64]
    mov r1, #3
    ldr r2, [r2, #2600]
    strh r5, [sp, #60]
    mvn r5, #179
    str r2, [sp, #44]
    mov r2, #120
    str r1, [sp, #48]
    strh r6, [sp, #62]
    str r3, [sp, #56]
    strh r2, [sp, #66]
    mov r6, #138
    add r3, sp, #72
    str r7, [sp, #52]
    strh r5, [sp, #68]
    mvn r7, #159
    strh ip, [sp, #64]
    strh r6, [sp, #70]
    stm r3, {r7, r8}
    mov r2, #2
    strh r1, [sp, #80]
    strh r2, [sp, #82]
    strb r0, [sp, #84]
    ldr r1, [r4, #196]
    add r3, r4, #160
    mov r2, #1
    ldr r1, [r1, #8]
    strh r0, [sp, #100]
    str r3, [sp, #96]
    str r1, [sp, #88]
    strb r0, [sp, #102]
    ldr r1, [sp, #16]
    mov r0, #344
    strb r2, [sp, #92]
    bl import_veneer_000188
    cmp r0, #0
    addne r1, sp, #24
    blne import_veneer_0003c0
    mov r1, r0
    str r0, [r4, #176]
    mov r0, r4
    bl import_veneer_0003c8
    ldr r0, [r4, #176]
    mov r1, #0
    cmp r0, #0
    blne import_veneer_0003d0
    ldr r0, .Lloc_001c80
    add r8, sp, #108
    add r1, r0, #288
    ldm r1, {r1, r2, r3, r5, r6, r7, ip}
    stm r8, {r1, r2, r3, r5, r6, r7, ip}
    add r1, r0, #316
    ldr r0, [r0, #332]
    ldm r1, {r1, r2, r3, ip}
    str r0, [sp, #152]
    add r0, sp, #136
    stm r0, {r1, r2, r3, ip}
    ldr r0, [sp, #16]
    str r0, [sp, #104]
    ldr r0, [r4, #176]
    bl import_veneer_0003d8
    str r0, [sp, #112]
    ldr r0, [sp, #4]
    str r0, [sp, #116]
    ldr r0, [sp, #20]
    ldr r1, [sp, #16]
    ldr r0, [r0]
    str r0, [sp, #120]
    mov r0, #36
    bl import_veneer_000188
    cmp r0, #0
    addne r1, sp, #104
    blne import_veneer_0003e0
    mov r1, #0
    str r0, [r4, #180]
    bl import_veneer_0003e8
    ldr r1, [sp, #112]
    ldr r0, [r4, #180]
    bl import_veneer_0003f0
    ldr r0, [sp, #112]
    cmp r0, #0
    ldr r0, [r4, #180]
    moveq r1, #0
    movne r1, #1
    bl import_veneer_0003f8
    add r0, sp, #120
    nop {0}
    bl import_veneer_000400
    add sp, sp, #156
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1c78.
.Lloc_001c78:
    .fill 0x4, 1, 0x00

@ File offset 0x1c7c.
.Lloc_001c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1c80.
.Lloc_001c80:
    .fill 0x4, 1, 0x00

@ File offset 0x1c84.
.type sub_001c84, %function
sub_001c84:
    mov r1, #3
    str r2, [r0, #204]
    strb r1, [r0, #168]
    mov r1, #1
    strb r1, [r0, #200]
    mov r1, #0
    b import_veneer_000378

@ File offset 0x1ca0.
.type sub_001ca0, %function
sub_001ca0:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #200]
    cmp r0, #0
    beq .Lloc_001ce0
    cmp r0, #1
    bne .Lloc_001ce0
    mov r0, r4
    bl import_veneer_0002b0
    cmp r0, #0
    bne .Lloc_001ce0
    mov r1, #2
    strb r1, [r4, #200]
    mov r0, r4
    mov r1, #0
    bl import_veneer_000378

@ File offset 0x1ce0.
.Lloc_001ce0:
    ldr r0, [r4, #188]
    bl import_veneer_0002b8
    mov r0, r4
    nop {0}
    bl import_veneer_000220
    ldr r0, [r4, #196]
    pop {r4, lr}
    b import_veneer_0002c0

@ File offset 0x1d00.
.type sub_001d00, %function
sub_001d00:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #208]
    mov r1, r2
    cmp r0, #0
    beq .Lloc_001d24
    ldr r3, [r0]
    ldr r3, [r3]
    blx r3

@ File offset 0x1d24.
.Lloc_001d24:
    ldr r0, [r4, #176]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0003d0

@ File offset 0x1d34.
.type sub_001d34, %function
sub_001d34:
    mvn r1, #0
    push {r4}
    strh r1, [r0, #28]!
    mov r3, #0
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    mov r2, r3
    strh r1, [r0, #8]

@ File offset 0x1d58.
.Lloc_001d58:
    add ip, r0, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r4, r0, r3, lsl #1
    strh r1, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r1, [r4, #10]
    bcc .Lloc_001d58
    mov r1, #0
    vldr s0, .Lliteral_001de8
    strb r1, [r0, #38]
    strb r1, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r1, [r0, #44]
    str r1, [r0, #48]
    vstr s0, [r0, #68]
    strb r1, [r0, #52]
    strb r1, [r0, #40]
    sub r0, r0, #20
    str r1, [r0, #16]
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    pop {r4}
    sub r0, r0, #8
    bx lr

@ File offset 0x1de8.
.Lliteral_001de8:
    .fill 0x4, 1, 0x00

@ File offset 0x1dec.
.type sub_001dec, %function
sub_001dec:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #108
    mov r5, r1
    mov sl, #1
    mov r3, #82
    ldr r1, [r1, #48]
    add r4, sp, #8
    stm sp, {r3, sl}
    mov r2, #7
    stm r4, {r1, r2}
    mov r3, #4
    mov r2, #0
    mov r1, r5
    bl import_veneer_0001b8
    ldr r3, .Lloc_002078
    mov r9, #0
    cmp r5, #0
    add r1, r3, #164
    str r1, [r0, #164]
    add r2, r3, #116
    str r2, [r0, #160]
    str r3, [r0]
    str r9, [r0, #172]
    str r9, [r0, #176]
    str r9, [r0, #180]
    str r9, [r0, #184]
    str r9, [r0, #196]
    str r9, [r0, #192]
    str r9, [r0, #188]
    str r9, [r0, #208]
    mov r1, #2
    str r9, [r0, #204]
    strb r1, [r0, #168]
    mov r4, r0
    strb r9, [r0, #200]
    bne .Lloc_001e90
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x1e90.
.Lloc_001e90:
    str r5, [r4, #172]
    ldr r0, [r5, #8]
    ldr r6, [r0, #8]
    mov r0, #32
    mov r1, r6
    bl import_veneer_000188
    movs r5, r0
    nop {0}
    beq .Lloc_001ed8
    mov r0, r4
    bl import_veneer_0001a8
    mov r2, r0
    str r9, [sp]
    str r9, [sp, #4]
    ldr r1, [r4, #172]
    ldr r3, .Lliteral_00207c
    mov r0, r5
    bl import_veneer_0002c8

@ File offset 0x1ed8.
.Lloc_001ed8:
    str r0, [r4, #196]
    mov r0, r4
    bl import_veneer_0001a8
    mov r7, r0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0003a0
    mov r8, r0
    mov r1, #0
    mov r0, r7
    bl import_veneer_0001c8
    ldr fp, .Lloc_002080
    str r0, [sp, #8]
    mov r1, #8
    mov r0, r8
    ldr r5, [fp, #4]
    bl import_veneer_0002d8
    add r1, fp, #256
    vldr s0, [fp, #248]
    mov r2, #84
    vldmia r1, {s1-s6}
    add r1, sp, #20
    vstr s0, [sp, #12]
    vstmia r1, {s1-s6}
    ldr r1, [fp, #280]
    str r0, [sp, #16]
    ldr r3, [sp, #8]
    str r1, [sp, #44]
    mov r1, r0
    mov r0, r8
    bl import_veneer_0002e8
    str r0, [sp, #20]
    ldr r0, [r4, #172]
    str sl, [sp]
    add r3, sp, #12
    mov r2, r8
    ldr r1, [r0, #8]
    mov r0, r4
    bl import_veneer_0002f0
    add r1, r4, #164
    mov r0, r4
    bl import_veneer_0002f8
    mov r0, r4
    nop {0}
    bl import_veneer_000278
    mov r1, #0
    mov r2, r5
    bl import_veneer_000300
    mov r1, r6
    mov r0, #44
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne import_veneer_000320
    str r0, [r4, #188]
    ldr r2, [sp, #8]
    mov r1, r8
    add r0, sp, #48
    bl import_veneer_0001d8
    mov r1, #7
    add r0, sp, #48
    bl import_veneer_000328
    add r1, sp, #12
    str r9, [sp, #44]
    str r9, [sp, #20]
    str r9, [sp, #24]
    str r9, [sp, #28]
    str r9, [sp, #40]
    stm r1, {r7, r9}
    add r1, sp, #32
    add r0, sp, #48
    stm r1, {r9, sl}
    bl import_veneer_000330
    str r0, [sp, #44]
    mov r1, #108
    add r0, sp, #48
    str r9, [sp, #40]
    bl import_veneer_000338
    str r0, [sp, #20]
    str sl, [sp, #28]
    ldr r0, [r4, #188]
    mov r2, r6
    add r1, sp, #12
    bl import_veneer_000340
    str r9, [sp]
    ldr r0, [r4, #172]
    mov r2, #2
    mov r1, #7
    ldr r0, [r0, #48]
    bl import_veneer_000348
    str r0, [sp]
    ldr r0, [r4, #188]
    mov r2, #1
    mov r1, sp
    bl import_veneer_000350
    add r0, sp, #48
    nop {0}
    bl import_veneer_0001e8
    mov r0, r4
    nop {0}
    bl sub_001870
    add sp, sp, #108
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2078.
.Lloc_002078:
    .fill 0x4, 1, 0x00

@ File offset 0x207c.
.Lliteral_00207c:
    .word 0x000003e9

@ File offset 0x2080.
.Lloc_002080:
    .fill 0x4, 1, 0x00

@ File offset 0x2084.
.type sub_002084, %function
sub_002084:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_release_result_at_002084, 0x10
#else
    push {r4, lr}
    bl sub_002094
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x2094.
.type sub_002094, %function
sub_002094:
    ldr r1, .Lloc_002178
    push {r4, r5, r6, lr}
    mov r4, r0
    add r3, r4, #160
    add r0, r1, #116
    add r2, r1, #164
    str r1, [r4]
    stm r3, {r0, r2}
    ldr r0, [r4, #196]
    bl import_veneer_000360
    ldr r0, [r4, #188]
    bl import_veneer_000368
    ldr r0, [r4, #188]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0020dc
    bl import_veneer_0001a0
    str r5, [r4, #188]

@ File offset 0x20dc.
.Lloc_0020dc:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_0020f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #196]

@ File offset 0x20f8.
.Lloc_0020f8:
    ldr r0, [r4, #180]
    cmp r0, #0
    beq .Lloc_002118
    bl import_veneer_000408
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str r5, [r4, #180]

@ File offset 0x2118.
.Lloc_002118:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_00212c
    bl import_veneer_000390
    str r5, [r4, #192]

@ File offset 0x212c.
.Lloc_00212c:
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002158
    bl import_veneer_000398
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_002158
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #176]

@ File offset 0x2158.
.Lloc_002158:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_00216c
    bl import_veneer_000390
    str r5, [r4, #184]

@ File offset 0x216c.
.Lloc_00216c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001f0

@ File offset 0x2178.
.Lloc_002178:
    .fill 0x4, 1, 0x00

@ File offset 0x217c.
.type sub_00217c, %function
sub_00217c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x2180.
.type sub_002180, %function
sub_002180:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x2184.
.type sub_002184, %function
sub_002184:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_0021b0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x21b0.
.Lloc_0021b0:
    ldr r6, [r5, #8]
    cmp r6, #0
    bne .Lloc_0021d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x21d0.
.Lloc_0021d0:
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_0021f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x21f0.
.Lloc_0021f0:
    ldr r5, [r4, #4]
    cmp r5, #0
    bne .Lloc_00220c
    mov r1, #1
    mov r0, r4
    bl sub_002d28
    mov r5, r0

@ File offset 0x220c.
.Lloc_00220c:
    cmp r5, #1
    beq .Lloc_002220
    cmp r5, #2
    beq .Lloc_002280
    b .Lloc_0022f0

@ File offset 0x2220.
.Lloc_002220:
    ldr r6, [r6, #16]
    mov r0, r6
    bl sub_002d14
    cmp r0, #0
    nop {0}
    beq .Lloc_002250
    mov r0, r6
    bl sub_002d14
    cmp r0, #3
    nop {0}
    beq .Lloc_002268
    b .Lloc_0022f0

@ File offset 0x2250.
.Lloc_002250:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    b .Lloc_0022f0

@ File offset 0x2268.
.Lloc_002268:
    mov r1, #2
    mov r0, r4
    bl sub_002d28
    mov r5, r0
    nop {0}
    b .Lloc_0022f0

@ File offset 0x2280.
.Lloc_002280:
    ldr r6, [r6, #12]
    mov r0, r6
    bl sub_002d00
    cmp r0, #2
    nop {0}
    beq .Lloc_0022c4
    mov r0, r6
    bl sub_002d00
    cmp r0, #0
    nop {0}
    beq .Lloc_0022c4
    mov r0, r6
    bl sub_002d00
    cmp r0, #1
    nop {0}
    beq .Lloc_0022dc
    b .Lloc_0022f0

@ File offset 0x22c4.
.Lloc_0022c4:
    mov r1, #1
    mov r0, r4
    bl sub_002d28
    mov r5, r0
    nop {0}
    b .Lloc_0022f0

@ File offset 0x22dc.
.Lloc_0022dc:
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2

@ File offset 0x22f0.
.Lloc_0022f0:
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x22f8.
.type sub_0022f8, %function
sub_0022f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #40]
    mov r5, r1
    cmp r0, r5
    beq .Lloc_0023b0
    ldr r0, [r4, #44]
    ldr r1, [r0, #64]
    ldr r1, [r1, #2600]
    cmp r1, r5
    bls .Lloc_0023b0
    str r5, [r4, #40]
    ldr r6, [r0, #68]
    cmp r6, #0
    bne .Lloc_002348
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2348.
.Lloc_002348:
    ldr r6, [r6, #8]
    cmp r6, #0
    bne .Lloc_002368
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2368.
.Lloc_002368:
    ldr r0, [r4, #44]
    add r1, r5, r5, lsl #2
    add r1, r1, r5, lsl #3
    ldr r5, [r6, #4]
    ldr r0, [r0, #64]
    add r4, r0, r1, lsl #2
    mov r1, r4
    mov r0, r5
    bl sub_002ca8
    mov r2, #0
    add r1, r4, #28
    mov r0, r5
    bl sub_000830
    add r1, r4, #40
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #1
    b sub_000830

@ File offset 0x23b0.
.Lloc_0023b0:
    pop {r4, r5, r6, pc}

@ File offset 0x23b4.
.type sub_0023b4, %function
sub_0023b4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x23bc.
.type sub_0023bc, %function
sub_0023bc:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    ldr r0, [r0, #44]
    ldr r5, [r0, #68]
    cmp r5, #0
    bne .Lloc_0023e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x23e8.
.Lloc_0023e8:
    ldr r4, [r5, #8]
    cmp r4, #0
    bne .Lloc_002408
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2408.
.Lloc_002408:
    mov r0, r4
    bl sub_0025a0
    ldr r7, [r5, #4]
    cmp r7, #0
    bne .Lloc_002430
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2430.
.Lloc_002430:
    mov r0, r7
    bl sub_0031b8
    ldr r5, [r4, #4]
    cmp r5, #0
    bne .Lloc_002458
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2458.
.Lloc_002458:
    mov r1, r5
    mov r0, r7
    bl sub_0031b0
    ldr r5, [r4, #8]
    cmp r5, #0
    bne .Lloc_002484
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2484.
.Lloc_002484:
    ldr r4, [r4, #16]
    cmp r4, #0
    bne .Lloc_0024a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x24a4.
.Lloc_0024a4:
    mov r0, r4
    bl sub_002c98
    mov r1, r5
    mov r0, r7
    bl sub_002c90
    mov r1, r4
    mov r0, r7
    bl sub_002c90
    ldr r0, [r6]
    mov r1, #0
    ldr r2, [r0, #68]
    mov r0, r6
    blx r2
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x24e0.
.type sub_0024e0, %function
sub_0024e0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #44]
    mov r6, r1
    ldr r4, [r0, #68]
    cmp r4, #0
    bne .Lloc_002510
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2510.
.Lloc_002510:
    ldr r4, [r4, #8]
    cmp r4, #0
    bne .Lloc_002530
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2530.
.Lloc_002530:
    ldr r0, [r5, #44]
    ldr r1, [r4, #16]
    cmp r6, #0
    ldr r0, [r0, #64]
    ldreq r1, [r1, #204]
    mvnne r1, #0
    str r1, [r0, #2604]
    mov r1, r6
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000410

@ File offset 0x255c.
.Lloc_00255c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000418
    ldr r1, .Lloc_002588
    add r3, r0, #40
    add r2, r1, #80
    str r1, [r0]
    mvn r1, #0
    str r2, [r0, #36]
    stm r3, {r1, r4}
    pop {r4, pc}

@ File offset 0x2588.
.Lloc_002588:
    .fill 0x4, 1, 0x00

@ File offset 0x258c.
.type sub_00258c, %function
sub_00258c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_release_result_at_00258c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000420
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x259c.
.type sub_00259c, %function
sub_00259c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_forward_at_00259c, 0x4
#else
    b import_veneer_000420
#endif

@ File offset 0x25a0.
.type sub_0025a0, %function
sub_0025a0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_set_view_inputs_enabled, 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r1, #0
    bl import_veneer_000428
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000428
    ldr r0, [r4, #12]
    mov r1, #0
    bl import_veneer_000428
    ldr r0, [r4, #16]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000428
#endif

@ File offset 0x25dc.
.type sub_0025dc, %function
sub_0025dc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_002614
    ldr r0, [r4, #4]
    bl sub_000a3c
    cmp r0, #0
    beq .Lloc_002610
    ldr r0, [r4, #24]
    add r0, r0, #1
    str r0, [r4, #24]

@ File offset 0x2610.
.Lloc_002610:
    mov r0, #0

@ File offset 0x2614.
.Lloc_002614:
    pop {r4, pc}

@ File offset 0x2618.
.type sub_002618, %function
sub_002618:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r5, [r1, #8]
    mov r6, r1
    cmp r0, #0
    beq .Lloc_002664
    cmp r0, #1
    movne r0, #1
    bne .Lloc_002660
    ldr r0, [r4, #4]
    bl sub_000a5c
    cmp r0, #0
    beq .Lloc_00265c

@ File offset 0x2650.
.Lloc_002650:
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]

@ File offset 0x265c.
.Lloc_00265c:
    mov r0, #0

@ File offset 0x2660.
.Lloc_002660:
    pop {r4, r5, r6, pc}

@ File offset 0x2664.
.Lloc_002664:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_00268c
    ldr r1, [r5, #8]
    mov r0, #180
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_000a7c
    str r0, [r4, #4]

@ File offset 0x268c.
.Lloc_00268c:
    ldr r0, [r4, #8]
    cmp r0, #0
    bne .Lloc_0026b4
    ldr r1, [r5, #8]
    mov r0, #164
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_000728
    str r0, [r4, #8]

@ File offset 0x26b4.
.Lloc_0026b4:
    ldr r0, [r4, #12]
    cmp r0, #0
    bne .Lloc_0026dc
    ldr r1, [r5, #8]
    mov r0, #328
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_0010f8
    str r0, [r4, #12]

@ File offset 0x26dc.
.Lloc_0026dc:
    ldr r0, [r4, #16]
    cmp r0, #0
    bne .Lloc_002650
    ldr r1, [r5, #8]
    mov r0, #212
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r6
    blne sub_001dec
    str r0, [r4, #16]
    nop {0}
    b .Lloc_002650

@ File offset 0x270c.
.type sub_00270c, %function
sub_00270c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #4]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #8]
    movne r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #12]
    movne r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    ldr r0, [r5, #16]
    movne r4, #1
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2780.
.type sub_002780, %function
sub_002780:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_write_fields_return_at_002780, 0x2c
    .set .Lloc_0027a8, sub_002780 + 0x28
#else
    ldr r1, .Lloc_0027a8
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    bx lr

@ File offset 0x27a8.
.Lloc_0027a8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x27ac.
.type sub_0027ac, %function
sub_0027ac:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_00283c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0027dc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x27dc.
.Lloc_0027dc:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0027f8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x27f8.
.Lloc_0027f8:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_002814
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x2814.
.Lloc_002814:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_002830
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x2830.
.Lloc_002830:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x283c.
.Lloc_00283c:
    .fill 0x4, 1, 0x00

@ File offset 0x2840.
.type sub_002840, %function
sub_002840:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, .Lloc_0028cc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002870
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x2870.
.Lloc_002870:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00288c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x288c.
.Lloc_00288c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_0028a8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x28a8.
.Lloc_0028a8:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_0028c4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x28c4.
.Lloc_0028c4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x28cc.
.Lloc_0028cc:
    .fill 0x4, 1, 0x00

@ File offset 0x28d0.
.type sub_0028d0, %function
sub_0028d0:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r2, #15728640
    mov r1, #4194304
    bl import_veneer_000430
    ldr r1, .Lloc_00292c
    cmp r5, #0
    mov r4, r0
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #64]
    str r1, [r0, #68]
    str r1, [r0, #72]
    str r1, [r0, #60]
    bne .Lloc_002920
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2920.
.Lloc_002920:
    mov r0, r4
    str r5, [r4, #64]
    pop {r4, r5, r6, pc}

@ File offset 0x292c.
.Lloc_00292c:
    .fill 0x4, 1, 0x00

@ File offset 0x2930.
.type sub_002930, %function
sub_002930:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_release_result_at_002930, 0x10
#else
    push {r4, lr}
    bl import_veneer_000438
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x2940.
.type sub_002940, %function
sub_002940:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_forward_at_002940, 0x4
#else
    b import_veneer_000438
#endif

@ File offset 0x2944.
.type sub_002944, %function
sub_002944:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_d_at_002944, 8
#else
    mov r0, #13
    bx lr
#endif

@ File offset 0x294c.
.type sub_00294c, %function
sub_00294c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x2954.
.type sub_002954, %function
sub_002954:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x295c.
.type sub_00295c, %function
sub_00295c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_0_at_00295c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2964.
.type sub_002964, %function
sub_002964:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_2_at_002964, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x296c.
.type sub_00296c, %function
sub_00296c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_00299c
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_002b68

@ File offset 0x299c.
.Lloc_00299c:
    pop {r4, pc}

@ File offset 0x29a0.
.type sub_0029a0, %function
sub_0029a0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x29a8.
.type sub_0029a8, %function
sub_0029a8:
    push {r4, lr}
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #4
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_0029d0
    ldr r1, .Lloc_0029d4
    str r1, [r0]

@ File offset 0x29d0.
.Lloc_0029d0:
    pop {r4, pc}

@ File offset 0x29d4.
.Lloc_0029d4:
    .fill 0x4, 1, 0x00

@ File offset 0x29d8.
.type sub_0029d8, %function
sub_0029d8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x29e0.
.type sub_0029e0, %function
sub_0029e0:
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
    mov r7, #1
    mov r6, #0
    beq .Lloc_002a88
    ldr r1, .Lloc_002aa0
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003b8
    strb r7, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r8, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x2a48.
.Lloc_002a48:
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
    bl import_veneer_0002e0
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_002a48
    mov r0, r5

@ File offset 0x2a88.
.Lloc_002a88:
    strb r7, [r0]
    strb r7, [r0, #28]
    strb r6, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2aa0.
.Lloc_002aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x2aa4.
.type sub_002aa4, %function
sub_002aa4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_write_fields_return_at_002aa4, 0x14
    .set .Lloc_002ab4, sub_002aa4 + 0x10
#else
    ldr r2, .Lloc_002ab4
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x2ab4.
.Lloc_002ab4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2ab8.
.type sub_002ab8, %function
sub_002ab8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_forward_at_002ab8, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x2abc.
.type sub_002abc, %function
sub_002abc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x2ac0.
.type sub_002ac0, %function
sub_002ac0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_002b1c
    movs r5, r1
    mov r6, r2
    str r0, [r4]
    bne .Lloc_002af0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2af0.
.Lloc_002af0:
    cmp r6, #0
    bne .Lloc_002b0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2b0c.
.Lloc_002b0c:
    add r0, r4, #4
    stm r0, {r5, r6}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2b1c.
.Lloc_002b1c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b20.
.type sub_002b20, %function
sub_002b20:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_forward_at_002b20, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x2b24.
.type sub_002b24, %function
sub_002b24:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x2b28.
.type sub_002b28, %function
sub_002b28:
    cmp r1, #0
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    bne .Lloc_002b64
    mov r0, #48
    ldr r1, [r1, #8]
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_002b64
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_00255c

@ File offset 0x2b64.
.Lloc_002b64:
    pop {r4, pc}

@ File offset 0x2b68.
.Lloc_002b68:
    ldr r2, .Lloc_002b78
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x2b78.
.Lloc_002b78:
    .fill 0x4, 1, 0x00

@ File offset 0x2b7c.
.type sub_002b7c, %function
sub_002b7c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_minus_1_at_002b7c, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x2b84.
.type sub_002b84, %function
sub_002b84:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x2b88.
.type sub_002b88, %function
sub_002b88:
    push {r4, lr}
    ldr r0, [r0, #88]
    mov r4, #1
    cmp r0, #0
    beq .Lloc_002ba8
    bl sub_00270c
    cmp r0, #0
    movne r4, #0

@ File offset 0x2ba8.
.Lloc_002ba8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2bb0.
.type sub_002bb0, %function
sub_002bb0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r1, #1
    bl import_veneer_000440
    ldr r3, [r4, #32]
    mov r2, r0
    mov r1, #7
    mov r0, r3
    bl import_veneer_000448
    ldr r1, [r4, #32]!
    ldr r0, [r4, #48]
    str r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x2be8.
.type sub_002be8, %function
sub_002be8:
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
    mov r2, #256
    mov r1, r3
    bl import_veneer_000450
    mov r0, #10
    bl import_veneer_000458
    mov r1, #0
    stm sp, {r1, r5, r6}
    mov r2, r0
    ldr ip, [r4, #12]
    mov r3, #7
    mov r1, #1
    mov r0, ip
    bl import_veneer_000450
    add r0, sp, #4
    str r5, [sp]
    stm r0, {r5, r6}
    mov r3, #0
    ldr r0, [r4, #12]
    mov r2, #76
    add r1, r5, #1000
    bl import_veneer_000450
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x2c6c.
.type sub_002c6c, %function
sub_002c6c:
    push {r4, lr}
    ldr r1, [r0, #80]
    ldr r0, [r0, #88]
    mov r4, #1
    bl sub_002618
    cmp r0, #0
    moveq r4, #0
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2c90.
.type sub_002c90, %function
sub_002c90:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_add_subview_to_second_view, 0x8
#else
    ldr r0, [r0, #16]
    b import_veneer_0003c8
#endif

@ File offset 0x2c98.
.type sub_002c98, %function
sub_002c98:
    mov r1, #0
    strb r1, [r0, #200]
    mov r1, #1
    b import_veneer_000378

@ File offset 0x2ca8.
.type sub_002ca8, %function
sub_002ca8:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001a8
    mov r7, r0
    mov r1, #0
    bl import_veneer_000488
    mov r6, r0
    mov r1, r5
    bl import_veneer_000490
    mov r0, #0
    mov r3, r0
    mov r1, r0
    str r0, [sp]
    mov r2, r6
    mov r0, r7
    bl import_veneer_000498
    ldr r1, [r4, #168]
    mov r0, r7
    pop {r3, r4, r5, r6, r7, lr}
    mov r2, #1
    b import_veneer_000210

@ File offset 0x2d00.
.type sub_002d00, %function
sub_002d00:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_field_access_at_002d00_uint32, 0x14
#else
    ldrb r1, [r0, #169]
    cmp r1, #2
    ldrbeq r0, [r0, #168]
    movne r0, #4
    bx lr
#endif

@ File offset 0x2d14.
.type sub_002d14, %function
sub_002d14:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_field_access_at_002d14_uint32, 0x14
#else
    ldrb r1, [r0, #200]
    cmp r1, #2
    ldrbeq r0, [r0, #168]
    movne r0, #2
    bx lr
#endif

@ File offset 0x2d28.
.type sub_002d28, %function
sub_002d28:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldr r0, [r0, #44]
    ldr r6, [r0, #68]
    cmp r6, #0
    bne .Lloc_002d58
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2d58.
.Lloc_002d58:
    ldr r4, [r6, #8]
    cmp r4, #0
    bne .Lloc_002d78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2d78.
.Lloc_002d78:
    ldr r8, [r6, #4]
    cmp r8, #0
    bne .Lloc_002d98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2d98.
.Lloc_002d98:
    cmp r7, #1
    mov r6, r7
    ldr r7, [r4, #16]
    beq .Lloc_002db4
    cmp r6, #2
    beq .Lloc_002dd8
    b .Lloc_002e40

@ File offset 0x2db4.
.Lloc_002db4:
    ldr r0, [r4, #12]
    bl import_veneer_000398
    add r0, r5, #36
    str r0, [r7, #208]
    mov r0, r7
    bl sub_002c98
    nop {0}
    nop {0}
    b .Lloc_002e40

@ File offset 0x2dd8.
.Lloc_002dd8:
    ldr r1, [r5, #44]
    ldr r0, [r7, #204]
    ldr r4, [r4, #12]
    ldr r1, [r1, #64]
    ldr r2, [r1, #2600]
    cmp r2, r0
    bhi .Lloc_002e20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    ldr r0, [r5]
    mov r1, #1
    ldr r2, [r0, #36]
    mov r0, r5
    blx r2
    b .Lloc_002e40

@ File offset 0x2e20.
.Lloc_002e20:
    add r2, r0, r0, lsl #2
    add r0, r2, r0, lsl #3
    add r1, r1, r0, lsl #2
    mov r0, r4
    bl sub_002e80
    mov r1, r4
    mov r0, r8
    bl sub_002c90

@ File offset 0x2e40.
.Lloc_002e40:
    mov r0, r6
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2e48.
.type sub_002e48, %function
sub_002e48:
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #60]
    cmp r0, #13
    addcc r2, r0, #1
    strcc r2, [r1, #60]
    bcc .Lloc_002e7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0
    mov r0, #0

@ File offset 0x2e7c.
.Lloc_002e7c:
    pop {r4, pc}

@ File offset 0x2e80.
.type sub_002e80, %function
sub_002e80:
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    bne .Lloc_002ea4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2ea4.
.Lloc_002ea4:
    mov r0, r4
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    mov r2, r5
    bl import_veneer_000218
    ldrb r0, [r5, #26]
    mov r3, #0
    add r2, r4, #212
    str r0, [r4, #228]
    ldr r0, [r4, #164]
    ldr r1, [r4, #176]
    ldr r0, [r0, #72]
    bl import_veneer_000370
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    mov r0, r0

@ File offset 0x2ee8.
.type sub_002ee8, %function
sub_002ee8:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r4, r0
    strb r1, [r0, #169]
    beq .Lloc_002f14
    cmp r1, #1
    cmpne r1, #2
    bne .Lloc_002f50
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000378

@ File offset 0x2f14.
.Lloc_002f14:
    mov r5, #0
    bl import_veneer_0001a8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d0
    str r5, [r4, #180]
    ldr r2, [r4, #208]
    mov r1, r0
    ldr r0, [r2, #8]
    ldr r2, [r4, #184]
    bl import_veneer_000298
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000378

@ File offset 0x2f50.
.Lloc_002f50:
    pop {r4, r5, r6, pc}

@ File offset 0x2f54.
.type sub_002f54, %function
sub_002f54:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    cmp r0, #0
    beq .Lloc_002f74
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000460

@ File offset 0x2f74.
.Lloc_002f74:
    ldr r0, [r4, #88]
    bl sub_0025dc
    cmp r0, #0
    nop {0}
    beq .Lloc_002f94
    ldr r0, [r4, #96]
    add r0, r0, #1
    str r0, [r4, #96]

@ File offset 0x2f94.
.Lloc_002f94:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x2f9c.
.type sub_002f9c, %function
sub_002f9c:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r2
    str r1, [r0, #80]
    ldr r5, [r1, #8]
    cmp r5, #0
    bne .Lloc_002fcc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x2fcc.
.Lloc_002fcc:
    ldr r1, [r5, #8]
    mov r0, #20
    bl import_veneer_000188
    cmp r0, #0
    movne r1, r5
    blne sub_00322c
    str r0, [r4, #84]
    ldr r1, [r5, #8]
    mov r0, #28
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    blne sub_002780
    str r0, [r4, #88]
    ldr r1, [r5, #8]
    mov r0, #12
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_003028
    add r1, r4, #84
    ldm r1, {r1, r2}
    bl sub_002ac0

@ File offset 0x3028.
.Lloc_003028:
    str r0, [r4, #92]
    ldr r6, [r4, #80]
    movs r5, r0
    bne .Lloc_00304c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x304c.
.Lloc_00304c:
    mov r1, r7
    mov r0, r4
    str r5, [r6, #68]
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000468

@ File offset 0x3060.
.type sub_003060, %function
sub_003060:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_call_and_return_value_at_003060, 0x24
    .set .Lloc_003080, sub_003060 + 0x20
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000470
    cmp r0, #0
    bne .Lloc_003080
    ldr r2, [r4, #40]!
    ldr r1, [r4, #40]
    str r2, [r1, #72]

@ File offset 0x3080.
.Lloc_003080:
    pop {r4, pc}
#endif

@ File offset 0x3084.
.type sub_003084, %function
sub_003084:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_write_fields_return_at_003084, 0x30
    .set .Lloc_0030b0, sub_003084 + 0x2c
#else
    push {r4, lr}
    bl import_veneer_000478
    ldr r1, .Lloc_0030b0
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    pop {r4, pc}

@ File offset 0x30b0.
.Lloc_0030b0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x30b4.
.type sub_0030b4, %function
sub_0030b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, .Lloc_003134
    ldr r1, [r0, #92]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0030e8
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #92]

@ File offset 0x30e8.
.Lloc_0030e8:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003104
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3104.
.Lloc_003104:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_003120
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x3120.
.Lloc_003120:
    mov r0, r4
    bl import_veneer_000480
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x3134.
.Lloc_003134:
    .fill 0x4, 1, 0x00

@ File offset 0x3138.
.type sub_003138, %function
sub_003138:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #92]
    ldr r1, .Lloc_0031ac
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003168
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x3168.
.Lloc_003168:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_003184
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x3184.
.Lloc_003184:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_0031a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x31a0.
.Lloc_0031a0:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000480

@ File offset 0x31ac.
.Lloc_0031ac:
    .fill 0x4, 1, 0x00

@ File offset 0x31b0.
.type sub_0031b0, %function
sub_0031b0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_add_subview_to_first_view, 0x8
#else
    ldr r0, [r0, #12]
    b import_veneer_0003c8
#endif

@ File offset 0x31b8.
.type sub_0031b8, %function
sub_0031b8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_reset_both_subview_roots, 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0004a0
    ldr r0, [r4, #8]
    bl import_veneer_0004a0
    ldrd r0, [r4, #4]
    strd r0, [r4, #12]
    pop {r4, pc}
#endif

@ File offset 0x31dc.
.type sub_0031dc, %function
sub_0031dc:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    bl import_veneer_0004a8
    ldr r0, [r4, #8]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_0004a8

@ File offset 0x3208.
.type sub_003208, %function
sub_003208:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0004b0
    ldr r0, [r4, #8]
    pop {r4, lr}
    b import_veneer_0004b0

@ File offset 0x322c.
.type sub_00322c, %function
sub_00322c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_0032b8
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
    ldr r6, .Lloc_0032bc
    cmp r0, #0
    beq .Lloc_003278
    mov r1, r5
    bl import_veneer_0004b8
    str r6, [r0]

@ File offset 0x3278.
.Lloc_003278:
    str r0, [r4, #4]
    ldr r1, [r5, #8]
    mov r0, #160
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_0032a0
    mov r1, r5
    bl import_veneer_0004b8
    str r6, [r0]

@ File offset 0x32a0.
.Lloc_0032a0:
    ldr r1, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #16]
    mov r0, r4
    str r1, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x32b8.
.Lloc_0032b8:
    .fill 0x4, 1, 0x00

@ File offset 0x32bc.
.Lloc_0032bc:
    .fill 0x4, 1, 0x00

@ File offset 0x32c0.
.type sub_0032c0, %function
sub_0032c0:
    ldr r1, .Lloc_003338
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    bl import_veneer_0004a0
    ldr r0, [r4, #8]
    bl import_veneer_0004a0
    add r1, r4, #4
    add r3, r4, #12
    ldm r1, {r1, r2}
    mov r5, #0
    stm r3, {r1, r2}
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_003310
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x3310.
.Lloc_003310:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_00332c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x332c.
.Lloc_00332c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x3338.
.Lloc_003338:
    .fill 0x4, 1, 0x00

@ File offset 0x333c.
.type sub_00333c, %function
sub_00333c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0033ac
    str r0, [r4]
    ldr r0, [r4, #4]
    bl import_veneer_0004a0
    ldr r0, [r4, #8]
    bl import_veneer_0004a0
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    mov r5, #0
    str r0, [r4, #16]
    cmp r0, #0
    str r1, [r4, #12]
    beq .Lloc_003388
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x3388.
.Lloc_003388:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0033a4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x33a4.
.Lloc_0033a4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x33ac.
.Lloc_0033ac:
    .fill 0x4, 1, 0x00

@ File offset 0x33b0.
.type sub_0033b0, %function
sub_0033b0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x33b8.
.type sub_0033b8, %function
sub_0033b8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x33c0.
.type sub_0033c0, %function
sub_0033c0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x33c8.
.type sub_0033c8, %function
sub_0033c8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33cc.
.type sub_0033cc, %function
sub_0033cc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33d0.
.type sub_0033d0, %function
sub_0033d0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33d4.
.type sub_0033d4, %function
sub_0033d4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33d8.
.type sub_0033d8, %function
sub_0033d8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33dc.
.type sub_0033dc, %function
sub_0033dc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33e0.
.type sub_0033e0, %function
sub_0033e0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33e4.
.type sub_0033e4, %function
sub_0033e4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33e8.
.type sub_0033e8, %function
sub_0033e8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_0_at_00295c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x33f0.
.type sub_0033f0, %function
sub_0033f0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x33f4.
.type sub_0033f4, %function
sub_0033f4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x33fc.
.type sub_0033fc, %function
sub_0033fc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x3400.
.type sub_003400, %function
sub_003400:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3408.
.type sub_003408, %function
sub_003408:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x340c.
.type sub_00340c, %function
sub_00340c:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x3410.
.type sub_003410, %function
sub_003410:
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

@ File offset 0x3440.
.type sub_003440, %function
sub_003440:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x3444.
.type sub_003444, %function
sub_003444:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x3448.
.type sub_003448, %function
sub_003448:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00347c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003470
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3470.
.Lloc_003470:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x347c.
.Lloc_00347c:
    .fill 0x4, 1, 0x00

@ File offset 0x3480.
.type sub_003480, %function
sub_003480:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0034b0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0034a8
    bl import_veneer_000198
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x34a8.
.Lloc_0034a8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x34b0.
.Lloc_0034b0:
    .fill 0x4, 1, 0x00

@ File offset 0x34b4.
.type sub_0034b4, %function
sub_0034b4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_0_at_00295c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x34bc.
.type sub_0034bc, %function
sub_0034bc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34c0.
.type sub_0034c0, %function
sub_0034c0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_release_result_at_0034c0, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001f0
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x34d0.
.type sub_0034d0, %function
sub_0034d0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_forward_at_0034d0, 0x4
#else
    b import_veneer_0001f0
#endif

@ File offset 0x34d4.
.type sub_0034d4, %function
sub_0034d4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34d8.
.type sub_0034d8, %function
sub_0034d8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34dc.
.type sub_0034dc, %function
sub_0034dc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34e0.
.type sub_0034e0, %function
sub_0034e0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34e4.
.type sub_0034e4, %function
sub_0034e4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34e8.
.type sub_0034e8, %function
sub_0034e8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34ec.
.type sub_0034ec, %function
sub_0034ec:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34f0.
.type sub_0034f0, %function
sub_0034f0:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x34f8.
.type sub_0034f8, %function
sub_0034f8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x34fc.
.type sub_0034fc, %function
sub_0034fc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x3500.
.type sub_003500, %function
sub_003500:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_empty_callback_at_00217c, 4
#else
    bx lr
#endif

@ File offset 0x3504.
.type sub_003504, %function
sub_003504:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_0_at_00295c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x350c.
.type sub_00350c, %function
sub_00350c:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x3530.
.type sub_003530, %function
sub_003530:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_0_at_00295c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3538.
.type sub_003538, %function
sub_003538:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3540.
.type sub_003540, %function
sub_003540:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3548.
.type sub_003548, %function
sub_003548:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_0_at_00295c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3550.
.type sub_003550, %function
sub_003550:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_0_at_00295c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3558.
.type sub_003558, %function
sub_003558:
    push {r4, lr}
    mov r4, #0
    bl import_veneer_0004c0
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3574.
.type sub_003574, %function
sub_003574:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #176]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_0035b8
    mov r0, r5
    bl import_veneer_0004c0
    cmp r0, #0
    bne .Lloc_0035b8
    ldr r0, [r5, #196]
    bl import_veneer_0004c8
    cmp r0, #0
    bne .Lloc_0035bc

@ File offset 0x35b8.
.Lloc_0035b8:
    mov r4, #1

@ File offset 0x35bc.
.Lloc_0035bc:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x35c4.
.type sub_0035c4, %function
sub_0035c4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x35cc.
.type sub_0035cc, %function
sub_0035cc:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_return_1_at_002954, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x35d4.
.type sub_0035d4, %function
sub_0035d4:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_call_and_return_value_at_0035d4, 0x1c
#else
    sub r0, r0, #160
    push {r4, lr}
    strb r1, [r0, #168]
    mov r1, #1
    bl sub_002ee8
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0x35f0.
.type sub_0035f0, %function
sub_0035f0:
    push {r4, r5, r6, lr}
    sub r4, r0, #160
    and r0, r1, #255
    mov r5, #0

@ File offset 0x3600.
.Lloc_003600:
    add r1, r4, r5, lsl #3
    ldrb r1, [r1, #188]
    cmp r1, r0
    bne .Lloc_003668
    mov r0, r4
    bl import_veneer_0001a8
    mov r1, #0
    nop {0}
    bl import_veneer_0001d0
    cmp r5, #2
    mov r6, r0
    str r5, [r4, #180]
    bcc .Lloc_003648
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x3648.
.Lloc_003648:
    ldr r1, [r4, #180]
    ldr r0, [r4, #208]
    add r1, r4, r1, lsl #3
    ldr r0, [r0, #8]
    ldr r2, [r1, #184]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000298

@ File offset 0x3668.
.Lloc_003668:
    add r5, r5, #1
    cmp r5, #2
    bcc .Lloc_003600
    pop {r4, r5, r6, pc}

@ File offset 0x3678.
.type sub_003678, %function
sub_003678:
    push {r4, r5, r6, lr}
    sub r4, r0, #160
    ldr r0, [r0, #12]
    mov r6, r2
    mov r5, r1
    ldr r0, [r0, #64]
    ldr r0, [r0, #2600]
    cmp r0, r6
    bhi .Lloc_0036b4
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001c0

@ File offset 0x36b4.
.Lloc_0036b4:
    mov r0, r4
    bl import_veneer_0001a8
    ldr r1, [r4, #172]
    add r2, r6, r6, lsl #2
    add r2, r2, r6, lsl #3
    ldr r1, [r1, #64]
    add r6, r1, r2, lsl #2
    ldr r1, [r4, #192]
    mov r2, #4
    add r2, r2, r5, lsl #7
    ldr r1, [r1, r2]
    mov r2, r6
    bl import_veneer_000218
    ldr r1, [r4, #192]
    ldrb r0, [r6, #26]
    mov r2, #24
    add r2, r2, r5, lsl #7
    mov r3, #8
    str r0, [r1, r2]
    ldr r0, [r4, #172]!
    mov r1, #124
    ldr r2, [r4, #20]
    add r1, r1, r5, lsl #7
    add r3, r3, r5, lsl #7
    ldr r0, [r0, #72]
    ldr r1, [r2, r1]
    pop {r4, r5, r6, lr}
    add r2, r2, r3
    mov r3, #0
    b import_veneer_000370

@ File offset 0x372c.
.type sub_00372c, %function
sub_00372c:
    sub r0, r0, #160
    mov r1, #3
    str r2, [r0, #204]
    strb r1, [r0, #168]
    mov r1, #1
    strb r1, [r0, #200]
    mov r1, #0
    b import_veneer_000378

@ File offset 0x374c.
.type sub_00374c, %function
sub_00374c:
    push {r4, lr}
    sub r4, r0, #160
    ldr r0, [r0, #48]
    mov r1, r2
    cmp r0, #0
    beq .Lloc_003770
    ldr r2, [r0]
    ldr r2, [r2]
    blx r2

@ File offset 0x3770.
.Lloc_003770:
    ldr r0, [r4, #176]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_0003d0

@ File offset 0x3780.
.type sub_003780, %function
sub_003780:
    push {r4, lr}
    sub r4, r0, #164
    mov r0, r1
    mov r2, #0
    mov r1, #32
    bl import_veneer_000270
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0037b8
    mov r0, r4
    bl import_veneer_000278
    mov r1, #0
    bl import_veneer_000280
    mov r0, #0

@ File offset 0x37b8.
.Lloc_0037b8:
    pop {r4, pc}

@ File offset 0x37bc.
.type sub_0037bc, %function
sub_0037bc:
    sub r0, r0, #164
    ands r1, r1, #255
    push {r4, lr}
    strb r1, [r0, #168]
    moveq r1, #1
    strbeq r1, [r0, #200]
    movne r0, #1
    bne .Lloc_0037e8
    mov r1, #0
    bl import_veneer_000378
    mov r0, #0

@ File offset 0x37e8.
.Lloc_0037e8:
    pop {r4, pc}

@ File offset 0x37ec.
.type sub_0037ec, %function
sub_0037ec:
    push {r4, r5, r6, lr}
    sub r5, r0, #36
    ldr r0, [r0, #4]
    mov r4, r1
    cmp r0, r4
    beq .Lloc_0038a4
    ldr r0, [r5, #44]
    ldr r1, [r0, #64]
    ldr r1, [r1, #2600]
    cmp r1, r4
    bls .Lloc_0038a4
    str r4, [r5, #40]
    ldr r6, [r0, #68]
    cmp r6, #0
    bne .Lloc_00383c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x383c.
.Lloc_00383c:
    ldr r6, [r6, #8]
    cmp r6, #0
    bne .Lloc_00385c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001c0

@ File offset 0x385c.
.Lloc_00385c:
    ldr r0, [r5, #44]
    add r1, r4, r4, lsl #2
    add r1, r1, r4, lsl #3
    ldr r5, [r6, #4]
    ldr r0, [r0, #64]
    add r4, r0, r1, lsl #2
    mov r1, r4
    mov r0, r5
    bl sub_002ca8
    mov r2, #0
    add r1, r4, #28
    mov r0, r5
    bl sub_000830
    add r1, r4, #40
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #1
    b sub_000830

@ File offset 0x38a4.
.Lloc_0038a4:
    pop {r4, r5, r6, pc}

@ File offset 0x38a8.
.type sub_0038a8, %function
sub_0038a8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_0038a8, 0x2c0
    .set .Lloc_00390c, sub_0038a8 + 0x64
    .set .Lloc_00393c, sub_0038a8 + 0x94
    .set .Lloc_003964, sub_0038a8 + 0xbc
    .set .Lloc_0039b8, sub_0038a8 + 0x110
    .set .Lloc_0039e8, sub_0038a8 + 0x140
    .set .Lloc_003a10, sub_0038a8 + 0x168
    .set .Lloc_003a64, sub_0038a8 + 0x1bc
    .set .Lloc_003a94, sub_0038a8 + 0x1ec
    .set .Lloc_003ac4, sub_0038a8 + 0x21c
    .set .Lliteral_003acc, sub_0038a8 + 0x224
    .set .Lliteral_003ad0, sub_0038a8 + 0x228
    .set .Lloc_003ad4, sub_0038a8 + 0x22c
    .set .Lloc_003ad8, sub_0038a8 + 0x230
    .set .Lloc_003adc, sub_0038a8 + 0x234
    .set .Lloc_003ae0, sub_0038a8 + 0x238
    .set .Ldata_003ae4, sub_0038a8 + 0x23c
    .set .Lloc_003af4, sub_0038a8 + 0x24c
    .set .Lloc_003af8, sub_0038a8 + 0x250
    .set .Lloc_003afc, sub_0038a8 + 0x254
    .set .Lloc_003b00, sub_0038a8 + 0x258
    .set .Ldata_003b04, sub_0038a8 + 0x25c
    .set .Lloc_003b20, sub_0038a8 + 0x278
    .set .Lloc_003b24, sub_0038a8 + 0x27c
    .set .Lloc_003b28, sub_0038a8 + 0x280
    .set .Lloc_003b2c, sub_0038a8 + 0x284
    .set .Ldata_003b30, sub_0038a8 + 0x288
    .set .Lloc_003b64, sub_0038a8 + 0x2bc
#else
    ldr r0, .Lloc_003ad4
    vldr s0, .Lliteral_003acc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003ad8
    ldr r4, .Lliteral_003ad0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003964
    ldr r0, .Lloc_003ad8
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003964
    ldr r0, .Lloc_003adc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00393c
    ldr r0, .Lloc_003adc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_00393c
    ldr r1, .Lloc_003ae0
    add r0, pc, #472  @ .Ldata_003ae4
    str r4, [r1]

@ File offset 0x390c.
.Lloc_00390c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00390c
    ldr r0, .Lloc_003adc
    bl import_veneer_0004d8

@ File offset 0x393c.
.Lloc_00393c:
    ldr r0, .Lloc_003ae0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003af4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003ad8
    bl import_veneer_0004d8

@ File offset 0x3964.
.Lloc_003964:
    ldr r0, .Lloc_003af8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a10
    ldr r0, .Lloc_003af8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003a10
    ldr r0, .Lloc_003afc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039e8
    ldr r0, .Lloc_003afc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0039e8
    ldr r1, .Lloc_003b00
    add r0, pc, #332  @ .Ldata_003b04
    str r4, [r1]

@ File offset 0x39b8.
.Lloc_0039b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039b8
    ldr r0, .Lloc_003afc
    bl import_veneer_0004d8

@ File offset 0x39e8.
.Lloc_0039e8:
    ldr r0, .Lloc_003b00
    ldr r1, .Lloc_003af4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003b20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003af8
    bl import_veneer_0004d8

@ File offset 0x3a10.
.Lloc_003a10:
    ldr r0, .Lloc_003b24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ac4
    ldr r0, .Lloc_003b24
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ac4
    ldr r0, .Lloc_003b28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a94
    ldr r0, .Lloc_003b28
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003a94
    ldr r1, .Lloc_003b2c
    add r0, pc, #204  @ .Ldata_003b30
    str r4, [r1]

@ File offset 0x3a64.
.Lloc_003a64:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a64
    ldr r0, .Lloc_003b28
    bl import_veneer_0004d8

@ File offset 0x3a94.
.Lloc_003a94:
    ldr r0, .Lloc_003b2c
    ldr r1, .Lloc_003b20
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003b64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003b24
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x3ac4.
.Lloc_003ac4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3acc.
.Lliteral_003acc:
    .word 0x3f32b8c3

@ File offset 0x3ad0.
.Lliteral_003ad0:
    .word 0x01000193

@ File offset 0x3ad4.
.Lloc_003ad4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3ad8.
.Lloc_003ad8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3adc.
.Lloc_003adc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3ae0.
.Lloc_003ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x3ae4.
.Ldata_003ae4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3af4.
.Lloc_003af4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3af8.
.Lloc_003af8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3afc.
.Lloc_003afc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3b00.
.Lloc_003b00:
    .fill 0x4, 1, 0x00

@ File offset 0x3b04.
.Ldata_003b04:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3b20.
.Lloc_003b20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3b24.
.Lloc_003b24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3b28.
.Lloc_003b28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3b2c.
.Lloc_003b2c:
    .fill 0x4, 1, 0x00

@ File offset 0x3b30.
.Ldata_003b30:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3b64.
.Lloc_003b64:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3b68.
.type sub_003b68, %function
sub_003b68:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_003b68, 0x2c0
    .set .Lloc_003bcc, sub_003b68 + 0x64
    .set .Lloc_003bfc, sub_003b68 + 0x94
    .set .Lloc_003c24, sub_003b68 + 0xbc
    .set .Lloc_003c78, sub_003b68 + 0x110
    .set .Lloc_003ca8, sub_003b68 + 0x140
    .set .Lloc_003cd0, sub_003b68 + 0x168
    .set .Lloc_003d24, sub_003b68 + 0x1bc
    .set .Lloc_003d54, sub_003b68 + 0x1ec
    .set .Lloc_003d84, sub_003b68 + 0x21c
    .set .Lliteral_003d8c, sub_003b68 + 0x224
    .set .Lliteral_003d90, sub_003b68 + 0x228
    .set .Lloc_003d94, sub_003b68 + 0x22c
    .set .Lloc_003d98, sub_003b68 + 0x230
    .set .Lloc_003d9c, sub_003b68 + 0x234
    .set .Lloc_003da0, sub_003b68 + 0x238
    .set .Ldata_003da4, sub_003b68 + 0x23c
    .set .Lloc_003db4, sub_003b68 + 0x24c
    .set .Lloc_003db8, sub_003b68 + 0x250
    .set .Lloc_003dbc, sub_003b68 + 0x254
    .set .Lloc_003dc0, sub_003b68 + 0x258
    .set .Ldata_003dc4, sub_003b68 + 0x25c
    .set .Lloc_003de0, sub_003b68 + 0x278
    .set .Lloc_003de4, sub_003b68 + 0x27c
    .set .Lloc_003de8, sub_003b68 + 0x280
    .set .Lloc_003dec, sub_003b68 + 0x284
    .set .Ldata_003df0, sub_003b68 + 0x288
    .set .Lloc_003e24, sub_003b68 + 0x2bc
#else
    ldr r0, .Lloc_003d94
    vldr s0, .Lliteral_003d8c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003d98
    ldr r4, .Lliteral_003d90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c24
    ldr r0, .Lloc_003d98
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003c24
    ldr r0, .Lloc_003d9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003bfc
    ldr r0, .Lloc_003d9c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003bfc
    ldr r1, .Lloc_003da0
    add r0, pc, #472  @ .Ldata_003da4
    str r4, [r1]

@ File offset 0x3bcc.
.Lloc_003bcc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d90
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bcc
    ldr r0, .Lloc_003d9c
    bl import_veneer_0004d8

@ File offset 0x3bfc.
.Lloc_003bfc:
    ldr r0, .Lloc_003da0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003db4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d98
    bl import_veneer_0004d8

@ File offset 0x3c24.
.Lloc_003c24:
    ldr r0, .Lloc_003db8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cd0
    ldr r0, .Lloc_003db8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003cd0
    ldr r0, .Lloc_003dbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ca8
    ldr r0, .Lloc_003dbc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003ca8
    ldr r1, .Lloc_003dc0
    add r0, pc, #332  @ .Ldata_003dc4
    str r4, [r1]

@ File offset 0x3c78.
.Lloc_003c78:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d90
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c78
    ldr r0, .Lloc_003dbc
    bl import_veneer_0004d8

@ File offset 0x3ca8.
.Lloc_003ca8:
    ldr r0, .Lloc_003dc0
    ldr r1, .Lloc_003db4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003de0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003db8
    bl import_veneer_0004d8

@ File offset 0x3cd0.
.Lloc_003cd0:
    ldr r0, .Lloc_003de4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d84
    ldr r0, .Lloc_003de4
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d84
    ldr r0, .Lloc_003de8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d54
    ldr r0, .Lloc_003de8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003d54
    ldr r1, .Lloc_003dec
    add r0, pc, #204  @ .Ldata_003df0
    str r4, [r1]

@ File offset 0x3d24.
.Lloc_003d24:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d90
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d24
    ldr r0, .Lloc_003de8
    bl import_veneer_0004d8

@ File offset 0x3d54.
.Lloc_003d54:
    ldr r0, .Lloc_003dec
    ldr r1, .Lloc_003de0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_003e24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003de4
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x3d84.
.Lloc_003d84:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3d8c.
.Lliteral_003d8c:
    .word 0x3f32b8c3

@ File offset 0x3d90.
.Lliteral_003d90:
    .word 0x01000193

@ File offset 0x3d94.
.Lloc_003d94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3d98.
.Lloc_003d98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3d9c.
.Lloc_003d9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3da0.
.Lloc_003da0:
    .fill 0x4, 1, 0x00

@ File offset 0x3da4.
.Ldata_003da4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3db4.
.Lloc_003db4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3db8.
.Lloc_003db8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3dbc.
.Lloc_003dbc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3dc0.
.Lloc_003dc0:
    .fill 0x4, 1, 0x00

@ File offset 0x3dc4.
.Ldata_003dc4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3de0.
.Lloc_003de0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3de4.
.Lloc_003de4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3de8.
.Lloc_003de8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3dec.
.Lloc_003dec:
    .fill 0x4, 1, 0x00

@ File offset 0x3df0.
.Ldata_003df0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3e24.
.Lloc_003e24:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3e28.
.type sub_003e28, %function
sub_003e28:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_003e28, 0x2c0
    .set .Lloc_003e8c, sub_003e28 + 0x64
    .set .Lloc_003ebc, sub_003e28 + 0x94
    .set .Lloc_003ee4, sub_003e28 + 0xbc
    .set .Lloc_003f38, sub_003e28 + 0x110
    .set .Lloc_003f68, sub_003e28 + 0x140
    .set .Lloc_003f90, sub_003e28 + 0x168
    .set .Lloc_003fe4, sub_003e28 + 0x1bc
    .set .Lloc_004014, sub_003e28 + 0x1ec
    .set .Lloc_004044, sub_003e28 + 0x21c
    .set .Lliteral_00404c, sub_003e28 + 0x224
    .set .Lliteral_004050, sub_003e28 + 0x228
    .set .Lloc_004054, sub_003e28 + 0x22c
    .set .Lloc_004058, sub_003e28 + 0x230
    .set .Lloc_00405c, sub_003e28 + 0x234
    .set .Lloc_004060, sub_003e28 + 0x238
    .set .Ldata_004064, sub_003e28 + 0x23c
    .set .Lloc_004074, sub_003e28 + 0x24c
    .set .Lloc_004078, sub_003e28 + 0x250
    .set .Lloc_00407c, sub_003e28 + 0x254
    .set .Lloc_004080, sub_003e28 + 0x258
    .set .Ldata_004084, sub_003e28 + 0x25c
    .set .Lloc_0040a0, sub_003e28 + 0x278
    .set .Lloc_0040a4, sub_003e28 + 0x27c
    .set .Lloc_0040a8, sub_003e28 + 0x280
    .set .Lloc_0040ac, sub_003e28 + 0x284
    .set .Ldata_0040b0, sub_003e28 + 0x288
    .set .Lloc_0040e4, sub_003e28 + 0x2bc
#else
    ldr r0, .Lloc_004054
    vldr s0, .Lliteral_00404c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004058
    ldr r4, .Lliteral_004050
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ee4
    ldr r0, .Lloc_004058
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003ee4
    ldr r0, .Lloc_00405c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ebc
    ldr r0, .Lloc_00405c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_003ebc
    ldr r1, .Lloc_004060
    add r0, pc, #472  @ .Ldata_004064
    str r4, [r1]

@ File offset 0x3e8c.
.Lloc_003e8c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004050
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e8c
    ldr r0, .Lloc_00405c
    bl import_veneer_0004d8

@ File offset 0x3ebc.
.Lloc_003ebc:
    ldr r0, .Lloc_004060
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004074
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004058
    bl import_veneer_0004d8

@ File offset 0x3ee4.
.Lloc_003ee4:
    ldr r0, .Lloc_004078
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f90
    ldr r0, .Lloc_004078
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f90
    ldr r0, .Lloc_00407c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f68
    ldr r0, .Lloc_00407c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_003f68
    ldr r1, .Lloc_004080
    add r0, pc, #332  @ .Ldata_004084
    str r4, [r1]

@ File offset 0x3f38.
.Lloc_003f38:
    ldr r2, [r1]
    ldr r3, .Lliteral_004050
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f38
    ldr r0, .Lloc_00407c
    bl import_veneer_0004d8

@ File offset 0x3f68.
.Lloc_003f68:
    ldr r0, .Lloc_004080
    ldr r1, .Lloc_004074
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0040a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004078
    bl import_veneer_0004d8

@ File offset 0x3f90.
.Lloc_003f90:
    ldr r0, .Lloc_0040a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004044
    ldr r0, .Lloc_0040a4
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004044
    ldr r0, .Lloc_0040a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004014
    ldr r0, .Lloc_0040a8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004014
    ldr r1, .Lloc_0040ac
    add r0, pc, #204  @ .Ldata_0040b0
    str r4, [r1]

@ File offset 0x3fe4.
.Lloc_003fe4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004050
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003fe4
    ldr r0, .Lloc_0040a8
    bl import_veneer_0004d8

@ File offset 0x4014.
.Lloc_004014:
    ldr r0, .Lloc_0040ac
    ldr r1, .Lloc_0040a0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0040e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0040a4
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4044.
.Lloc_004044:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x404c.
.Lliteral_00404c:
    .word 0x3f32b8c3

@ File offset 0x4050.
.Lliteral_004050:
    .word 0x01000193

@ File offset 0x4054.
.Lloc_004054:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4058.
.Lloc_004058:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x405c.
.Lloc_00405c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4060.
.Lloc_004060:
    .fill 0x4, 1, 0x00

@ File offset 0x4064.
.Ldata_004064:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4074.
.Lloc_004074:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4078.
.Lloc_004078:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x407c.
.Lloc_00407c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4080.
.Lloc_004080:
    .fill 0x4, 1, 0x00

@ File offset 0x4084.
.Ldata_004084:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x40a0.
.Lloc_0040a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x40a4.
.Lloc_0040a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x40a8.
.Lloc_0040a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x40ac.
.Lloc_0040ac:
    .fill 0x4, 1, 0x00

@ File offset 0x40b0.
.Ldata_0040b0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x40e4.
.Lloc_0040e4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x40e8.
.type sub_0040e8, %function
sub_0040e8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_0040e8, 0x2c0
    .set .Lloc_00414c, sub_0040e8 + 0x64
    .set .Lloc_00417c, sub_0040e8 + 0x94
    .set .Lloc_0041a4, sub_0040e8 + 0xbc
    .set .Lloc_0041f8, sub_0040e8 + 0x110
    .set .Lloc_004228, sub_0040e8 + 0x140
    .set .Lloc_004250, sub_0040e8 + 0x168
    .set .Lloc_0042a4, sub_0040e8 + 0x1bc
    .set .Lloc_0042d4, sub_0040e8 + 0x1ec
    .set .Lloc_004304, sub_0040e8 + 0x21c
    .set .Lliteral_00430c, sub_0040e8 + 0x224
    .set .Lliteral_004310, sub_0040e8 + 0x228
    .set .Lloc_004314, sub_0040e8 + 0x22c
    .set .Lloc_004318, sub_0040e8 + 0x230
    .set .Lloc_00431c, sub_0040e8 + 0x234
    .set .Lloc_004320, sub_0040e8 + 0x238
    .set .Ldata_004324, sub_0040e8 + 0x23c
    .set .Lloc_004334, sub_0040e8 + 0x24c
    .set .Lloc_004338, sub_0040e8 + 0x250
    .set .Lloc_00433c, sub_0040e8 + 0x254
    .set .Lloc_004340, sub_0040e8 + 0x258
    .set .Ldata_004344, sub_0040e8 + 0x25c
    .set .Lloc_004360, sub_0040e8 + 0x278
    .set .Lloc_004364, sub_0040e8 + 0x27c
    .set .Lloc_004368, sub_0040e8 + 0x280
    .set .Lloc_00436c, sub_0040e8 + 0x284
    .set .Ldata_004370, sub_0040e8 + 0x288
    .set .Lloc_0043a4, sub_0040e8 + 0x2bc
#else
    ldr r0, .Lloc_004314
    vldr s0, .Lliteral_00430c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004318
    ldr r4, .Lliteral_004310
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041a4
    ldr r0, .Lloc_004318
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0041a4
    ldr r0, .Lloc_00431c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00417c
    ldr r0, .Lloc_00431c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_00417c
    ldr r1, .Lloc_004320
    add r0, pc, #472  @ .Ldata_004324
    str r4, [r1]

@ File offset 0x414c.
.Lloc_00414c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004310
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00414c
    ldr r0, .Lloc_00431c
    bl import_veneer_0004d8

@ File offset 0x417c.
.Lloc_00417c:
    ldr r0, .Lloc_004320
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004334
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004318
    bl import_veneer_0004d8

@ File offset 0x41a4.
.Lloc_0041a4:
    ldr r0, .Lloc_004338
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004250
    ldr r0, .Lloc_004338
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004250
    ldr r0, .Lloc_00433c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004228
    ldr r0, .Lloc_00433c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004228
    ldr r1, .Lloc_004340
    add r0, pc, #332  @ .Ldata_004344
    str r4, [r1]

@ File offset 0x41f8.
.Lloc_0041f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004310
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041f8
    ldr r0, .Lloc_00433c
    bl import_veneer_0004d8

@ File offset 0x4228.
.Lloc_004228:
    ldr r0, .Lloc_004340
    ldr r1, .Lloc_004334
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004360
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004338
    bl import_veneer_0004d8

@ File offset 0x4250.
.Lloc_004250:
    ldr r0, .Lloc_004364
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004304
    ldr r0, .Lloc_004364
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004304
    ldr r0, .Lloc_004368
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042d4
    ldr r0, .Lloc_004368
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0042d4
    ldr r1, .Lloc_00436c
    add r0, pc, #204  @ .Ldata_004370
    str r4, [r1]

@ File offset 0x42a4.
.Lloc_0042a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004310
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042a4
    ldr r0, .Lloc_004368
    bl import_veneer_0004d8

@ File offset 0x42d4.
.Lloc_0042d4:
    ldr r0, .Lloc_00436c
    ldr r1, .Lloc_004360
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0043a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004364
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4304.
.Lloc_004304:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x430c.
.Lliteral_00430c:
    .word 0x3f32b8c3

@ File offset 0x4310.
.Lliteral_004310:
    .word 0x01000193

@ File offset 0x4314.
.Lloc_004314:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4318.
.Lloc_004318:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x431c.
.Lloc_00431c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4320.
.Lloc_004320:
    .fill 0x4, 1, 0x00

@ File offset 0x4324.
.Ldata_004324:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4334.
.Lloc_004334:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4338.
.Lloc_004338:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x433c.
.Lloc_00433c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4340.
.Lloc_004340:
    .fill 0x4, 1, 0x00

@ File offset 0x4344.
.Ldata_004344:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4360.
.Lloc_004360:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4364.
.Lloc_004364:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4368.
.Lloc_004368:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x436c.
.Lloc_00436c:
    .fill 0x4, 1, 0x00

@ File offset 0x4370.
.Ldata_004370:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x43a4.
.Lloc_0043a4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x43a8.
.type sub_0043a8, %function
sub_0043a8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_0043a8, 0x2c0
    .set .Lloc_00440c, sub_0043a8 + 0x64
    .set .Lloc_00443c, sub_0043a8 + 0x94
    .set .Lloc_004464, sub_0043a8 + 0xbc
    .set .Lloc_0044b8, sub_0043a8 + 0x110
    .set .Lloc_0044e8, sub_0043a8 + 0x140
    .set .Lloc_004510, sub_0043a8 + 0x168
    .set .Lloc_004564, sub_0043a8 + 0x1bc
    .set .Lloc_004594, sub_0043a8 + 0x1ec
    .set .Lloc_0045c4, sub_0043a8 + 0x21c
    .set .Lliteral_0045cc, sub_0043a8 + 0x224
    .set .Lliteral_0045d0, sub_0043a8 + 0x228
    .set .Lloc_0045d4, sub_0043a8 + 0x22c
    .set .Lloc_0045d8, sub_0043a8 + 0x230
    .set .Lloc_0045dc, sub_0043a8 + 0x234
    .set .Lloc_0045e0, sub_0043a8 + 0x238
    .set .Ldata_0045e4, sub_0043a8 + 0x23c
    .set .Lloc_0045f4, sub_0043a8 + 0x24c
    .set .Lloc_0045f8, sub_0043a8 + 0x250
    .set .Lloc_0045fc, sub_0043a8 + 0x254
    .set .Lloc_004600, sub_0043a8 + 0x258
    .set .Ldata_004604, sub_0043a8 + 0x25c
    .set .Lloc_004620, sub_0043a8 + 0x278
    .set .Lloc_004624, sub_0043a8 + 0x27c
    .set .Lloc_004628, sub_0043a8 + 0x280
    .set .Lloc_00462c, sub_0043a8 + 0x284
    .set .Ldata_004630, sub_0043a8 + 0x288
    .set .Lloc_004664, sub_0043a8 + 0x2bc
#else
    ldr r0, .Lloc_0045d4
    vldr s0, .Lliteral_0045cc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0045d8
    ldr r4, .Lliteral_0045d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004464
    ldr r0, .Lloc_0045d8
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004464
    ldr r0, .Lloc_0045dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00443c
    ldr r0, .Lloc_0045dc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_00443c
    ldr r1, .Lloc_0045e0
    add r0, pc, #472  @ .Ldata_0045e4
    str r4, [r1]

@ File offset 0x440c.
.Lloc_00440c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00440c
    ldr r0, .Lloc_0045dc
    bl import_veneer_0004d8

@ File offset 0x443c.
.Lloc_00443c:
    ldr r0, .Lloc_0045e0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0045f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045d8
    bl import_veneer_0004d8

@ File offset 0x4464.
.Lloc_004464:
    ldr r0, .Lloc_0045f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004510
    ldr r0, .Lloc_0045f8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004510
    ldr r0, .Lloc_0045fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044e8
    ldr r0, .Lloc_0045fc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0044e8
    ldr r1, .Lloc_004600
    add r0, pc, #332  @ .Ldata_004604
    str r4, [r1]

@ File offset 0x44b8.
.Lloc_0044b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044b8
    ldr r0, .Lloc_0045fc
    bl import_veneer_0004d8

@ File offset 0x44e8.
.Lloc_0044e8:
    ldr r0, .Lloc_004600
    ldr r1, .Lloc_0045f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004620
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045f8
    bl import_veneer_0004d8

@ File offset 0x4510.
.Lloc_004510:
    ldr r0, .Lloc_004624
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045c4
    ldr r0, .Lloc_004624
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0045c4
    ldr r0, .Lloc_004628
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004594
    ldr r0, .Lloc_004628
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004594
    ldr r1, .Lloc_00462c
    add r0, pc, #204  @ .Ldata_004630
    str r4, [r1]

@ File offset 0x4564.
.Lloc_004564:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004564
    ldr r0, .Lloc_004628
    bl import_veneer_0004d8

@ File offset 0x4594.
.Lloc_004594:
    ldr r0, .Lloc_00462c
    ldr r1, .Lloc_004620
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004664
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004624
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x45c4.
.Lloc_0045c4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x45cc.
.Lliteral_0045cc:
    .word 0x3f32b8c3

@ File offset 0x45d0.
.Lliteral_0045d0:
    .word 0x01000193

@ File offset 0x45d4.
.Lloc_0045d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x45d8.
.Lloc_0045d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x45dc.
.Lloc_0045dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x45e0.
.Lloc_0045e0:
    .fill 0x4, 1, 0x00

@ File offset 0x45e4.
.Ldata_0045e4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x45f4.
.Lloc_0045f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x45f8.
.Lloc_0045f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x45fc.
.Lloc_0045fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4600.
.Lloc_004600:
    .fill 0x4, 1, 0x00

@ File offset 0x4604.
.Ldata_004604:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4620.
.Lloc_004620:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4624.
.Lloc_004624:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4628.
.Lloc_004628:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x462c.
.Lloc_00462c:
    .fill 0x4, 1, 0x00

@ File offset 0x4630.
.Ldata_004630:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4664.
.Lloc_004664:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4668.
.type sub_004668, %function
sub_004668:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_004668, 0x2c0
    .set .Lloc_0046cc, sub_004668 + 0x64
    .set .Lloc_0046fc, sub_004668 + 0x94
    .set .Lloc_004724, sub_004668 + 0xbc
    .set .Lloc_004778, sub_004668 + 0x110
    .set .Lloc_0047a8, sub_004668 + 0x140
    .set .Lloc_0047d0, sub_004668 + 0x168
    .set .Lloc_004824, sub_004668 + 0x1bc
    .set .Lloc_004854, sub_004668 + 0x1ec
    .set .Lloc_004884, sub_004668 + 0x21c
    .set .Lliteral_00488c, sub_004668 + 0x224
    .set .Lliteral_004890, sub_004668 + 0x228
    .set .Lloc_004894, sub_004668 + 0x22c
    .set .Lloc_004898, sub_004668 + 0x230
    .set .Lloc_00489c, sub_004668 + 0x234
    .set .Lloc_0048a0, sub_004668 + 0x238
    .set .Ldata_0048a4, sub_004668 + 0x23c
    .set .Lloc_0048b4, sub_004668 + 0x24c
    .set .Lloc_0048b8, sub_004668 + 0x250
    .set .Lloc_0048bc, sub_004668 + 0x254
    .set .Lloc_0048c0, sub_004668 + 0x258
    .set .Ldata_0048c4, sub_004668 + 0x25c
    .set .Lloc_0048e0, sub_004668 + 0x278
    .set .Lloc_0048e4, sub_004668 + 0x27c
    .set .Lloc_0048e8, sub_004668 + 0x280
    .set .Lloc_0048ec, sub_004668 + 0x284
    .set .Ldata_0048f0, sub_004668 + 0x288
    .set .Lloc_004924, sub_004668 + 0x2bc
#else
    ldr r0, .Lloc_004894
    vldr s0, .Lliteral_00488c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004898
    ldr r4, .Lliteral_004890
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004724
    ldr r0, .Lloc_004898
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004724
    ldr r0, .Lloc_00489c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046fc
    ldr r0, .Lloc_00489c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0046fc
    ldr r1, .Lloc_0048a0
    add r0, pc, #472  @ .Ldata_0048a4
    str r4, [r1]

@ File offset 0x46cc.
.Lloc_0046cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004890
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046cc
    ldr r0, .Lloc_00489c
    bl import_veneer_0004d8

@ File offset 0x46fc.
.Lloc_0046fc:
    ldr r0, .Lloc_0048a0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0048b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004898
    bl import_veneer_0004d8

@ File offset 0x4724.
.Lloc_004724:
    ldr r0, .Lloc_0048b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047d0
    ldr r0, .Lloc_0048b8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0047d0
    ldr r0, .Lloc_0048bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047a8
    ldr r0, .Lloc_0048bc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0047a8
    ldr r1, .Lloc_0048c0
    add r0, pc, #332  @ .Ldata_0048c4
    str r4, [r1]

@ File offset 0x4778.
.Lloc_004778:
    ldr r2, [r1]
    ldr r3, .Lliteral_004890
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004778
    ldr r0, .Lloc_0048bc
    bl import_veneer_0004d8

@ File offset 0x47a8.
.Lloc_0047a8:
    ldr r0, .Lloc_0048c0
    ldr r1, .Lloc_0048b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0048e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0048b8
    bl import_veneer_0004d8

@ File offset 0x47d0.
.Lloc_0047d0:
    ldr r0, .Lloc_0048e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004884
    ldr r0, .Lloc_0048e4
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004884
    ldr r0, .Lloc_0048e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004854
    ldr r0, .Lloc_0048e8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004854
    ldr r1, .Lloc_0048ec
    add r0, pc, #204  @ .Ldata_0048f0
    str r4, [r1]

@ File offset 0x4824.
.Lloc_004824:
    ldr r2, [r1]
    ldr r3, .Lliteral_004890
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004824
    ldr r0, .Lloc_0048e8
    bl import_veneer_0004d8

@ File offset 0x4854.
.Lloc_004854:
    ldr r0, .Lloc_0048ec
    ldr r1, .Lloc_0048e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004924
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0048e4
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4884.
.Lloc_004884:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x488c.
.Lliteral_00488c:
    .word 0x3f32b8c3

@ File offset 0x4890.
.Lliteral_004890:
    .word 0x01000193

@ File offset 0x4894.
.Lloc_004894:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4898.
.Lloc_004898:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x489c.
.Lloc_00489c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x48a0.
.Lloc_0048a0:
    .fill 0x4, 1, 0x00

@ File offset 0x48a4.
.Ldata_0048a4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x48b4.
.Lloc_0048b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x48b8.
.Lloc_0048b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x48bc.
.Lloc_0048bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x48c0.
.Lloc_0048c0:
    .fill 0x4, 1, 0x00

@ File offset 0x48c4.
.Ldata_0048c4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x48e0.
.Lloc_0048e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x48e4.
.Lloc_0048e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x48e8.
.Lloc_0048e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x48ec.
.Lloc_0048ec:
    .fill 0x4, 1, 0x00

@ File offset 0x48f0.
.Ldata_0048f0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4924.
.Lloc_004924:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4928.
.type sub_004928, %function
sub_004928:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_004928, 0x2c0
    .set .Lloc_00498c, sub_004928 + 0x64
    .set .Lloc_0049bc, sub_004928 + 0x94
    .set .Lloc_0049e4, sub_004928 + 0xbc
    .set .Lloc_004a38, sub_004928 + 0x110
    .set .Lloc_004a68, sub_004928 + 0x140
    .set .Lloc_004a90, sub_004928 + 0x168
    .set .Lloc_004ae4, sub_004928 + 0x1bc
    .set .Lloc_004b14, sub_004928 + 0x1ec
    .set .Lloc_004b44, sub_004928 + 0x21c
    .set .Lliteral_004b4c, sub_004928 + 0x224
    .set .Lliteral_004b50, sub_004928 + 0x228
    .set .Lloc_004b54, sub_004928 + 0x22c
    .set .Lloc_004b58, sub_004928 + 0x230
    .set .Lloc_004b5c, sub_004928 + 0x234
    .set .Lloc_004b60, sub_004928 + 0x238
    .set .Ldata_004b64, sub_004928 + 0x23c
    .set .Lloc_004b74, sub_004928 + 0x24c
    .set .Lloc_004b78, sub_004928 + 0x250
    .set .Lloc_004b7c, sub_004928 + 0x254
    .set .Lloc_004b80, sub_004928 + 0x258
    .set .Ldata_004b84, sub_004928 + 0x25c
    .set .Lloc_004ba0, sub_004928 + 0x278
    .set .Lloc_004ba4, sub_004928 + 0x27c
    .set .Lloc_004ba8, sub_004928 + 0x280
    .set .Lloc_004bac, sub_004928 + 0x284
    .set .Ldata_004bb0, sub_004928 + 0x288
    .set .Lloc_004be4, sub_004928 + 0x2bc
#else
    ldr r0, .Lloc_004b54
    vldr s0, .Lliteral_004b4c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004b58
    ldr r4, .Lliteral_004b50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049e4
    ldr r0, .Lloc_004b58
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0049e4
    ldr r0, .Lloc_004b5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049bc
    ldr r0, .Lloc_004b5c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0049bc
    ldr r1, .Lloc_004b60
    add r0, pc, #472  @ .Ldata_004b64
    str r4, [r1]

@ File offset 0x498c.
.Lloc_00498c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00498c
    ldr r0, .Lloc_004b5c
    bl import_veneer_0004d8

@ File offset 0x49bc.
.Lloc_0049bc:
    ldr r0, .Lloc_004b60
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004b74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b58
    bl import_veneer_0004d8

@ File offset 0x49e4.
.Lloc_0049e4:
    ldr r0, .Lloc_004b78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a90
    ldr r0, .Lloc_004b78
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a90
    ldr r0, .Lloc_004b7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a68
    ldr r0, .Lloc_004b7c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004a68
    ldr r1, .Lloc_004b80
    add r0, pc, #332  @ .Ldata_004b84
    str r4, [r1]

@ File offset 0x4a38.
.Lloc_004a38:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a38
    ldr r0, .Lloc_004b7c
    bl import_veneer_0004d8

@ File offset 0x4a68.
.Lloc_004a68:
    ldr r0, .Lloc_004b80
    ldr r1, .Lloc_004b74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004ba0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b78
    bl import_veneer_0004d8

@ File offset 0x4a90.
.Lloc_004a90:
    ldr r0, .Lloc_004ba4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b44
    ldr r0, .Lloc_004ba4
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004b44
    ldr r0, .Lloc_004ba8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b14
    ldr r0, .Lloc_004ba8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004b14
    ldr r1, .Lloc_004bac
    add r0, pc, #204  @ .Ldata_004bb0
    str r4, [r1]

@ File offset 0x4ae4.
.Lloc_004ae4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ae4
    ldr r0, .Lloc_004ba8
    bl import_veneer_0004d8

@ File offset 0x4b14.
.Lloc_004b14:
    ldr r0, .Lloc_004bac
    ldr r1, .Lloc_004ba0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004be4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004ba4
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4b44.
.Lloc_004b44:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4b4c.
.Lliteral_004b4c:
    .word 0x3f32b8c3

@ File offset 0x4b50.
.Lliteral_004b50:
    .word 0x01000193

@ File offset 0x4b54.
.Lloc_004b54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4b58.
.Lloc_004b58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4b5c.
.Lloc_004b5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4b60.
.Lloc_004b60:
    .fill 0x4, 1, 0x00

@ File offset 0x4b64.
.Ldata_004b64:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b74.
.Lloc_004b74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b78.
.Lloc_004b78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b7c.
.Lloc_004b7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b80.
.Lloc_004b80:
    .fill 0x4, 1, 0x00

@ File offset 0x4b84.
.Ldata_004b84:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4ba0.
.Lloc_004ba0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4ba4.
.Lloc_004ba4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4ba8.
.Lloc_004ba8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4bac.
.Lloc_004bac:
    .fill 0x4, 1, 0x00

@ File offset 0x4bb0.
.Ldata_004bb0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4be4.
.Lloc_004be4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4be8.
.type sub_004be8, %function
sub_004be8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_004be8, 0x2c0
    .set .Lloc_004c4c, sub_004be8 + 0x64
    .set .Lloc_004c7c, sub_004be8 + 0x94
    .set .Lloc_004ca4, sub_004be8 + 0xbc
    .set .Lloc_004cf8, sub_004be8 + 0x110
    .set .Lloc_004d28, sub_004be8 + 0x140
    .set .Lloc_004d50, sub_004be8 + 0x168
    .set .Lloc_004da4, sub_004be8 + 0x1bc
    .set .Lloc_004dd4, sub_004be8 + 0x1ec
    .set .Lloc_004e04, sub_004be8 + 0x21c
    .set .Lliteral_004e0c, sub_004be8 + 0x224
    .set .Lliteral_004e10, sub_004be8 + 0x228
    .set .Lloc_004e14, sub_004be8 + 0x22c
    .set .Lloc_004e18, sub_004be8 + 0x230
    .set .Lloc_004e1c, sub_004be8 + 0x234
    .set .Lloc_004e20, sub_004be8 + 0x238
    .set .Ldata_004e24, sub_004be8 + 0x23c
    .set .Lloc_004e34, sub_004be8 + 0x24c
    .set .Lloc_004e38, sub_004be8 + 0x250
    .set .Lloc_004e3c, sub_004be8 + 0x254
    .set .Lloc_004e40, sub_004be8 + 0x258
    .set .Ldata_004e44, sub_004be8 + 0x25c
    .set .Lloc_004e60, sub_004be8 + 0x278
    .set .Lloc_004e64, sub_004be8 + 0x27c
    .set .Lloc_004e68, sub_004be8 + 0x280
    .set .Lloc_004e6c, sub_004be8 + 0x284
    .set .Ldata_004e70, sub_004be8 + 0x288
    .set .Lloc_004ea4, sub_004be8 + 0x2bc
#else
    ldr r0, .Lloc_004e14
    vldr s0, .Lliteral_004e0c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004e18
    ldr r4, .Lliteral_004e10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ca4
    ldr r0, .Lloc_004e18
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004ca4
    ldr r0, .Lloc_004e1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c7c
    ldr r0, .Lloc_004e1c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004c7c
    ldr r1, .Lloc_004e20
    add r0, pc, #472  @ .Ldata_004e24
    str r4, [r1]

@ File offset 0x4c4c.
.Lloc_004c4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c4c
    ldr r0, .Lloc_004e1c
    bl import_veneer_0004d8

@ File offset 0x4c7c.
.Lloc_004c7c:
    ldr r0, .Lloc_004e20
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004e34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e18
    bl import_veneer_0004d8

@ File offset 0x4ca4.
.Lloc_004ca4:
    ldr r0, .Lloc_004e38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d50
    ldr r0, .Lloc_004e38
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004d50
    ldr r0, .Lloc_004e3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d28
    ldr r0, .Lloc_004e3c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004d28
    ldr r1, .Lloc_004e40
    add r0, pc, #332  @ .Ldata_004e44
    str r4, [r1]

@ File offset 0x4cf8.
.Lloc_004cf8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004cf8
    ldr r0, .Lloc_004e3c
    bl import_veneer_0004d8

@ File offset 0x4d28.
.Lloc_004d28:
    ldr r0, .Lloc_004e40
    ldr r1, .Lloc_004e34
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004e60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e38
    bl import_veneer_0004d8

@ File offset 0x4d50.
.Lloc_004d50:
    ldr r0, .Lloc_004e64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e04
    ldr r0, .Lloc_004e64
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004e04
    ldr r0, .Lloc_004e68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dd4
    ldr r0, .Lloc_004e68
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004dd4
    ldr r1, .Lloc_004e6c
    add r0, pc, #204  @ .Ldata_004e70
    str r4, [r1]

@ File offset 0x4da4.
.Lloc_004da4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004da4
    ldr r0, .Lloc_004e68
    bl import_veneer_0004d8

@ File offset 0x4dd4.
.Lloc_004dd4:
    ldr r0, .Lloc_004e6c
    ldr r1, .Lloc_004e60
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_004ea4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e64
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x4e04.
.Lloc_004e04:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4e0c.
.Lliteral_004e0c:
    .word 0x3f32b8c3

@ File offset 0x4e10.
.Lliteral_004e10:
    .word 0x01000193

@ File offset 0x4e14.
.Lloc_004e14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4e18.
.Lloc_004e18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4e1c.
.Lloc_004e1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4e20.
.Lloc_004e20:
    .fill 0x4, 1, 0x00

@ File offset 0x4e24.
.Ldata_004e24:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4e34.
.Lloc_004e34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e38.
.Lloc_004e38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e3c.
.Lloc_004e3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e40.
.Lloc_004e40:
    .fill 0x4, 1, 0x00

@ File offset 0x4e44.
.Ldata_004e44:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e60.
.Lloc_004e60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e64.
.Lloc_004e64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e68.
.Lloc_004e68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e6c.
.Lloc_004e6c:
    .fill 0x4, 1, 0x00

@ File offset 0x4e70.
.Ldata_004e70:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ea4.
.Lloc_004ea4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4ea8.
.type sub_004ea8, %function
sub_004ea8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_004ea8, 0x2c0
    .set .Lloc_004f0c, sub_004ea8 + 0x64
    .set .Lloc_004f3c, sub_004ea8 + 0x94
    .set .Lloc_004f64, sub_004ea8 + 0xbc
    .set .Lloc_004fb8, sub_004ea8 + 0x110
    .set .Lloc_004fe8, sub_004ea8 + 0x140
    .set .Lloc_005010, sub_004ea8 + 0x168
    .set .Lloc_005064, sub_004ea8 + 0x1bc
    .set .Lloc_005094, sub_004ea8 + 0x1ec
    .set .Lloc_0050c4, sub_004ea8 + 0x21c
    .set .Lliteral_0050cc, sub_004ea8 + 0x224
    .set .Lliteral_0050d0, sub_004ea8 + 0x228
    .set .Lloc_0050d4, sub_004ea8 + 0x22c
    .set .Lloc_0050d8, sub_004ea8 + 0x230
    .set .Lloc_0050dc, sub_004ea8 + 0x234
    .set .Lloc_0050e0, sub_004ea8 + 0x238
    .set .Ldata_0050e4, sub_004ea8 + 0x23c
    .set .Lloc_0050f4, sub_004ea8 + 0x24c
    .set .Lloc_0050f8, sub_004ea8 + 0x250
    .set .Lloc_0050fc, sub_004ea8 + 0x254
    .set .Lloc_005100, sub_004ea8 + 0x258
    .set .Ldata_005104, sub_004ea8 + 0x25c
    .set .Lloc_005120, sub_004ea8 + 0x278
    .set .Lloc_005124, sub_004ea8 + 0x27c
    .set .Lloc_005128, sub_004ea8 + 0x280
    .set .Lloc_00512c, sub_004ea8 + 0x284
    .set .Ldata_005130, sub_004ea8 + 0x288
    .set .Lloc_005164, sub_004ea8 + 0x2bc
#else
    ldr r0, .Lloc_0050d4
    vldr s0, .Lliteral_0050cc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0050d8
    ldr r4, .Lliteral_0050d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f64
    ldr r0, .Lloc_0050d8
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004f64
    ldr r0, .Lloc_0050dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f3c
    ldr r0, .Lloc_0050dc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_004f3c
    ldr r1, .Lloc_0050e0
    add r0, pc, #472  @ .Ldata_0050e4
    str r4, [r1]

@ File offset 0x4f0c.
.Lloc_004f0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f0c
    ldr r0, .Lloc_0050dc
    bl import_veneer_0004d8

@ File offset 0x4f3c.
.Lloc_004f3c:
    ldr r0, .Lloc_0050e0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0050f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050d8
    bl import_veneer_0004d8

@ File offset 0x4f64.
.Lloc_004f64:
    ldr r0, .Lloc_0050f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005010
    ldr r0, .Lloc_0050f8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005010
    ldr r0, .Lloc_0050fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fe8
    ldr r0, .Lloc_0050fc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_004fe8
    ldr r1, .Lloc_005100
    add r0, pc, #332  @ .Ldata_005104
    str r4, [r1]

@ File offset 0x4fb8.
.Lloc_004fb8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fb8
    ldr r0, .Lloc_0050fc
    bl import_veneer_0004d8

@ File offset 0x4fe8.
.Lloc_004fe8:
    ldr r0, .Lloc_005100
    ldr r1, .Lloc_0050f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005120
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050f8
    bl import_veneer_0004d8

@ File offset 0x5010.
.Lloc_005010:
    ldr r0, .Lloc_005124
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050c4
    ldr r0, .Lloc_005124
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0050c4
    ldr r0, .Lloc_005128
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005094
    ldr r0, .Lloc_005128
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005094
    ldr r1, .Lloc_00512c
    add r0, pc, #204  @ .Ldata_005130
    str r4, [r1]

@ File offset 0x5064.
.Lloc_005064:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005064
    ldr r0, .Lloc_005128
    bl import_veneer_0004d8

@ File offset 0x5094.
.Lloc_005094:
    ldr r0, .Lloc_00512c
    ldr r1, .Lloc_005120
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005164
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005124
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x50c4.
.Lloc_0050c4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x50cc.
.Lliteral_0050cc:
    .word 0x3f32b8c3

@ File offset 0x50d0.
.Lliteral_0050d0:
    .word 0x01000193

@ File offset 0x50d4.
.Lloc_0050d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x50d8.
.Lloc_0050d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x50dc.
.Lloc_0050dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x50e0.
.Lloc_0050e0:
    .fill 0x4, 1, 0x00

@ File offset 0x50e4.
.Ldata_0050e4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x50f4.
.Lloc_0050f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x50fc.
.Lloc_0050fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5100.
.Lloc_005100:
    .fill 0x4, 1, 0x00

@ File offset 0x5104.
.Ldata_005104:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5120.
.Lloc_005120:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5124.
.Lloc_005124:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5128.
.Lloc_005128:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x512c.
.Lloc_00512c:
    .fill 0x4, 1, 0x00

@ File offset 0x5130.
.Ldata_005130:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5164.
.Lloc_005164:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5168.
.type sub_005168, %function
sub_005168:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_005168, 0x2c0
    .set .Lloc_0051cc, sub_005168 + 0x64
    .set .Lloc_0051fc, sub_005168 + 0x94
    .set .Lloc_005224, sub_005168 + 0xbc
    .set .Lloc_005278, sub_005168 + 0x110
    .set .Lloc_0052a8, sub_005168 + 0x140
    .set .Lloc_0052d0, sub_005168 + 0x168
    .set .Lloc_005324, sub_005168 + 0x1bc
    .set .Lloc_005354, sub_005168 + 0x1ec
    .set .Lloc_005384, sub_005168 + 0x21c
    .set .Lliteral_00538c, sub_005168 + 0x224
    .set .Lliteral_005390, sub_005168 + 0x228
    .set .Lloc_005394, sub_005168 + 0x22c
    .set .Lloc_005398, sub_005168 + 0x230
    .set .Lloc_00539c, sub_005168 + 0x234
    .set .Lloc_0053a0, sub_005168 + 0x238
    .set .Ldata_0053a4, sub_005168 + 0x23c
    .set .Lloc_0053b4, sub_005168 + 0x24c
    .set .Lloc_0053b8, sub_005168 + 0x250
    .set .Lloc_0053bc, sub_005168 + 0x254
    .set .Lloc_0053c0, sub_005168 + 0x258
    .set .Ldata_0053c4, sub_005168 + 0x25c
    .set .Lloc_0053e0, sub_005168 + 0x278
    .set .Lloc_0053e4, sub_005168 + 0x27c
    .set .Lloc_0053e8, sub_005168 + 0x280
    .set .Lloc_0053ec, sub_005168 + 0x284
    .set .Ldata_0053f0, sub_005168 + 0x288
    .set .Lloc_005424, sub_005168 + 0x2bc
#else
    ldr r0, .Lloc_005394
    vldr s0, .Lliteral_00538c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005398
    ldr r4, .Lliteral_005390
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005224
    ldr r0, .Lloc_005398
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005224
    ldr r0, .Lloc_00539c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051fc
    ldr r0, .Lloc_00539c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0051fc
    ldr r1, .Lloc_0053a0
    add r0, pc, #472  @ .Ldata_0053a4
    str r4, [r1]

@ File offset 0x51cc.
.Lloc_0051cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005390
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051cc
    ldr r0, .Lloc_00539c
    bl import_veneer_0004d8

@ File offset 0x51fc.
.Lloc_0051fc:
    ldr r0, .Lloc_0053a0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0053b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005398
    bl import_veneer_0004d8

@ File offset 0x5224.
.Lloc_005224:
    ldr r0, .Lloc_0053b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052d0
    ldr r0, .Lloc_0053b8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0052d0
    ldr r0, .Lloc_0053bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052a8
    ldr r0, .Lloc_0053bc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0052a8
    ldr r1, .Lloc_0053c0
    add r0, pc, #332  @ .Ldata_0053c4
    str r4, [r1]

@ File offset 0x5278.
.Lloc_005278:
    ldr r2, [r1]
    ldr r3, .Lliteral_005390
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005278
    ldr r0, .Lloc_0053bc
    bl import_veneer_0004d8

@ File offset 0x52a8.
.Lloc_0052a8:
    ldr r0, .Lloc_0053c0
    ldr r1, .Lloc_0053b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0053e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053b8
    bl import_veneer_0004d8

@ File offset 0x52d0.
.Lloc_0052d0:
    ldr r0, .Lloc_0053e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005384
    ldr r0, .Lloc_0053e4
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005384
    ldr r0, .Lloc_0053e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005354
    ldr r0, .Lloc_0053e8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005354
    ldr r1, .Lloc_0053ec
    add r0, pc, #204  @ .Ldata_0053f0
    str r4, [r1]

@ File offset 0x5324.
.Lloc_005324:
    ldr r2, [r1]
    ldr r3, .Lliteral_005390
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005324
    ldr r0, .Lloc_0053e8
    bl import_veneer_0004d8

@ File offset 0x5354.
.Lloc_005354:
    ldr r0, .Lloc_0053ec
    ldr r1, .Lloc_0053e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005424
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0053e4
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5384.
.Lloc_005384:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x538c.
.Lliteral_00538c:
    .word 0x3f32b8c3

@ File offset 0x5390.
.Lliteral_005390:
    .word 0x01000193

@ File offset 0x5394.
.Lloc_005394:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5398.
.Lloc_005398:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x539c.
.Lloc_00539c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x53a0.
.Lloc_0053a0:
    .fill 0x4, 1, 0x00

@ File offset 0x53a4.
.Ldata_0053a4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x53b4.
.Lloc_0053b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x53b8.
.Lloc_0053b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x53bc.
.Lloc_0053bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x53c0.
.Lloc_0053c0:
    .fill 0x4, 1, 0x00

@ File offset 0x53c4.
.Ldata_0053c4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x53e0.
.Lloc_0053e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x53e4.
.Lloc_0053e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x53e8.
.Lloc_0053e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x53ec.
.Lloc_0053ec:
    .fill 0x4, 1, 0x00

@ File offset 0x53f0.
.Ldata_0053f0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5424.
.Lloc_005424:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5428.
.type sub_005428, %function
sub_005428:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_005428, 0x2c0
    .set .Lloc_00548c, sub_005428 + 0x64
    .set .Lloc_0054bc, sub_005428 + 0x94
    .set .Lloc_0054e4, sub_005428 + 0xbc
    .set .Lloc_005538, sub_005428 + 0x110
    .set .Lloc_005568, sub_005428 + 0x140
    .set .Lloc_005590, sub_005428 + 0x168
    .set .Lloc_0055e4, sub_005428 + 0x1bc
    .set .Lloc_005614, sub_005428 + 0x1ec
    .set .Lloc_005644, sub_005428 + 0x21c
    .set .Lliteral_00564c, sub_005428 + 0x224
    .set .Lliteral_005650, sub_005428 + 0x228
    .set .Lloc_005654, sub_005428 + 0x22c
    .set .Lloc_005658, sub_005428 + 0x230
    .set .Lloc_00565c, sub_005428 + 0x234
    .set .Lloc_005660, sub_005428 + 0x238
    .set .Ldata_005664, sub_005428 + 0x23c
    .set .Lloc_005674, sub_005428 + 0x24c
    .set .Lloc_005678, sub_005428 + 0x250
    .set .Lloc_00567c, sub_005428 + 0x254
    .set .Lloc_005680, sub_005428 + 0x258
    .set .Ldata_005684, sub_005428 + 0x25c
    .set .Lloc_0056a0, sub_005428 + 0x278
    .set .Lloc_0056a4, sub_005428 + 0x27c
    .set .Lloc_0056a8, sub_005428 + 0x280
    .set .Lloc_0056ac, sub_005428 + 0x284
    .set .Ldata_0056b0, sub_005428 + 0x288
    .set .Lloc_0056e4, sub_005428 + 0x2bc
#else
    ldr r0, .Lloc_005654
    vldr s0, .Lliteral_00564c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005658
    ldr r4, .Lliteral_005650
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054e4
    ldr r0, .Lloc_005658
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0054e4
    ldr r0, .Lloc_00565c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054bc
    ldr r0, .Lloc_00565c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0054bc
    ldr r1, .Lloc_005660
    add r0, pc, #472  @ .Ldata_005664
    str r4, [r1]

@ File offset 0x548c.
.Lloc_00548c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005650
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00548c
    ldr r0, .Lloc_00565c
    bl import_veneer_0004d8

@ File offset 0x54bc.
.Lloc_0054bc:
    ldr r0, .Lloc_005660
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005674
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005658
    bl import_veneer_0004d8

@ File offset 0x54e4.
.Lloc_0054e4:
    ldr r0, .Lloc_005678
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005590
    ldr r0, .Lloc_005678
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005590
    ldr r0, .Lloc_00567c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005568
    ldr r0, .Lloc_00567c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005568
    ldr r1, .Lloc_005680
    add r0, pc, #332  @ .Ldata_005684
    str r4, [r1]

@ File offset 0x5538.
.Lloc_005538:
    ldr r2, [r1]
    ldr r3, .Lliteral_005650
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005538
    ldr r0, .Lloc_00567c
    bl import_veneer_0004d8

@ File offset 0x5568.
.Lloc_005568:
    ldr r0, .Lloc_005680
    ldr r1, .Lloc_005674
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0056a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005678
    bl import_veneer_0004d8

@ File offset 0x5590.
.Lloc_005590:
    ldr r0, .Lloc_0056a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005644
    ldr r0, .Lloc_0056a4
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005644
    ldr r0, .Lloc_0056a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005614
    ldr r0, .Lloc_0056a8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005614
    ldr r1, .Lloc_0056ac
    add r0, pc, #204  @ .Ldata_0056b0
    str r4, [r1]

@ File offset 0x55e4.
.Lloc_0055e4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005650
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0055e4
    ldr r0, .Lloc_0056a8
    bl import_veneer_0004d8

@ File offset 0x5614.
.Lloc_005614:
    ldr r0, .Lloc_0056ac
    ldr r1, .Lloc_0056a0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0056e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0056a4
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5644.
.Lloc_005644:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x564c.
.Lliteral_00564c:
    .word 0x3f32b8c3

@ File offset 0x5650.
.Lliteral_005650:
    .word 0x01000193

@ File offset 0x5654.
.Lloc_005654:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5658.
.Lloc_005658:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x565c.
.Lloc_00565c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5660.
.Lloc_005660:
    .fill 0x4, 1, 0x00

@ File offset 0x5664.
.Ldata_005664:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5674.
.Lloc_005674:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5678.
.Lloc_005678:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x567c.
.Lloc_00567c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5680.
.Lloc_005680:
    .fill 0x4, 1, 0x00

@ File offset 0x5684.
.Ldata_005684:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x56a0.
.Lloc_0056a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x56a4.
.Lloc_0056a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x56a8.
.Lloc_0056a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x56ac.
.Lloc_0056ac:
    .fill 0x4, 1, 0x00

@ File offset 0x56b0.
.Ldata_0056b0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x56e4.
.Lloc_0056e4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x56e8.
.type sub_0056e8, %function
sub_0056e8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_0056e8, 0x2c0
    .set .Lloc_00574c, sub_0056e8 + 0x64
    .set .Lloc_00577c, sub_0056e8 + 0x94
    .set .Lloc_0057a4, sub_0056e8 + 0xbc
    .set .Lloc_0057f8, sub_0056e8 + 0x110
    .set .Lloc_005828, sub_0056e8 + 0x140
    .set .Lloc_005850, sub_0056e8 + 0x168
    .set .Lloc_0058a4, sub_0056e8 + 0x1bc
    .set .Lloc_0058d4, sub_0056e8 + 0x1ec
    .set .Lloc_005904, sub_0056e8 + 0x21c
    .set .Lliteral_00590c, sub_0056e8 + 0x224
    .set .Lliteral_005910, sub_0056e8 + 0x228
    .set .Lloc_005914, sub_0056e8 + 0x22c
    .set .Lloc_005918, sub_0056e8 + 0x230
    .set .Lloc_00591c, sub_0056e8 + 0x234
    .set .Lloc_005920, sub_0056e8 + 0x238
    .set .Ldata_005924, sub_0056e8 + 0x23c
    .set .Lloc_005934, sub_0056e8 + 0x24c
    .set .Lloc_005938, sub_0056e8 + 0x250
    .set .Lloc_00593c, sub_0056e8 + 0x254
    .set .Lloc_005940, sub_0056e8 + 0x258
    .set .Ldata_005944, sub_0056e8 + 0x25c
    .set .Lloc_005960, sub_0056e8 + 0x278
    .set .Lloc_005964, sub_0056e8 + 0x27c
    .set .Lloc_005968, sub_0056e8 + 0x280
    .set .Lloc_00596c, sub_0056e8 + 0x284
    .set .Ldata_005970, sub_0056e8 + 0x288
    .set .Lloc_0059a4, sub_0056e8 + 0x2bc
#else
    ldr r0, .Lloc_005914
    vldr s0, .Lliteral_00590c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005918
    ldr r4, .Lliteral_005910
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057a4
    ldr r0, .Lloc_005918
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_0057a4
    ldr r0, .Lloc_00591c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00577c
    ldr r0, .Lloc_00591c
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_00577c
    ldr r1, .Lloc_005920
    add r0, pc, #472  @ .Ldata_005924
    str r4, [r1]

@ File offset 0x574c.
.Lloc_00574c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005910
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00574c
    ldr r0, .Lloc_00591c
    bl import_veneer_0004d8

@ File offset 0x577c.
.Lloc_00577c:
    ldr r0, .Lloc_005920
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005934
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005918
    bl import_veneer_0004d8

@ File offset 0x57a4.
.Lloc_0057a4:
    ldr r0, .Lloc_005938
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005850
    ldr r0, .Lloc_005938
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005850
    ldr r0, .Lloc_00593c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005828
    ldr r0, .Lloc_00593c
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005828
    ldr r1, .Lloc_005940
    add r0, pc, #332  @ .Ldata_005944
    str r4, [r1]

@ File offset 0x57f8.
.Lloc_0057f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005910
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0057f8
    ldr r0, .Lloc_00593c
    bl import_veneer_0004d8

@ File offset 0x5828.
.Lloc_005828:
    ldr r0, .Lloc_005940
    ldr r1, .Lloc_005934
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005960
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005938
    bl import_veneer_0004d8

@ File offset 0x5850.
.Lloc_005850:
    ldr r0, .Lloc_005964
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005904
    ldr r0, .Lloc_005964
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005904
    ldr r0, .Lloc_005968
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0058d4
    ldr r0, .Lloc_005968
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_0058d4
    ldr r1, .Lloc_00596c
    add r0, pc, #204  @ .Ldata_005970
    str r4, [r1]

@ File offset 0x58a4.
.Lloc_0058a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005910
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0058a4
    ldr r0, .Lloc_005968
    bl import_veneer_0004d8

@ File offset 0x58d4.
.Lloc_0058d4:
    ldr r0, .Lloc_00596c
    ldr r1, .Lloc_005960
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_0059a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005964
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5904.
.Lloc_005904:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x590c.
.Lliteral_00590c:
    .word 0x3f32b8c3

@ File offset 0x5910.
.Lliteral_005910:
    .word 0x01000193

@ File offset 0x5914.
.Lloc_005914:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5918.
.Lloc_005918:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x591c.
.Lloc_00591c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5920.
.Lloc_005920:
    .fill 0x4, 1, 0x00

@ File offset 0x5924.
.Ldata_005924:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5934.
.Lloc_005934:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5938.
.Lloc_005938:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x593c.
.Lloc_00593c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5940.
.Lloc_005940:
    .fill 0x4, 1, 0x00

@ File offset 0x5944.
.Ldata_005944:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5960.
.Lloc_005960:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5964.
.Lloc_005964:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5968.
.Lloc_005968:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x596c.
.Lloc_00596c:
    .fill 0x4, 1, 0x00

@ File offset 0x5970.
.Ldata_005970:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x59a4.
.Lloc_0059a4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x59a8.
.type sub_0059a8, %function
sub_0059a8:
#ifdef CRO_USE_CPP
    cpp_body battle_tree_initialize_scenegraph_at_0059a8, 0x2c0
    .set .Lloc_005a0c, sub_0059a8 + 0x64
    .set .Lloc_005a3c, sub_0059a8 + 0x94
    .set .Lloc_005a64, sub_0059a8 + 0xbc
    .set .Lloc_005ab8, sub_0059a8 + 0x110
    .set .Lloc_005ae8, sub_0059a8 + 0x140
    .set .Lloc_005b10, sub_0059a8 + 0x168
    .set .Lloc_005b64, sub_0059a8 + 0x1bc
    .set .Lloc_005b94, sub_0059a8 + 0x1ec
    .set .Lloc_005bc4, sub_0059a8 + 0x21c
    .set .Lliteral_005bcc, sub_0059a8 + 0x224
    .set .Lliteral_005bd0, sub_0059a8 + 0x228
    .set .Lloc_005bd4, sub_0059a8 + 0x22c
    .set .Lloc_005bd8, sub_0059a8 + 0x230
    .set .Lloc_005bdc, sub_0059a8 + 0x234
    .set .Lloc_005be0, sub_0059a8 + 0x238
    .set .Ldata_005be4, sub_0059a8 + 0x23c
    .set .Lloc_005bf4, sub_0059a8 + 0x24c
    .set .Lloc_005bf8, sub_0059a8 + 0x250
    .set .Lloc_005bfc, sub_0059a8 + 0x254
    .set .Lloc_005c00, sub_0059a8 + 0x258
    .set .Ldata_005c04, sub_0059a8 + 0x25c
    .set .Lloc_005c20, sub_0059a8 + 0x278
    .set .Lloc_005c24, sub_0059a8 + 0x27c
    .set .Lloc_005c28, sub_0059a8 + 0x280
    .set .Lloc_005c2c, sub_0059a8 + 0x284
    .set .Ldata_005c30, sub_0059a8 + 0x288
    .set .Lloc_005c64, sub_0059a8 + 0x2bc
#else
    ldr r0, .Lloc_005bd4
    vldr s0, .Lliteral_005bcc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005bd8
    ldr r4, .Lliteral_005bd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a64
    ldr r0, .Lloc_005bd8
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005a64
    ldr r0, .Lloc_005bdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005a3c
    ldr r0, .Lloc_005bdc
    bl import_veneer_0004d0
    cmp r0, #0
    beq .Lloc_005a3c
    ldr r1, .Lloc_005be0
    add r0, pc, #472  @ .Ldata_005be4
    str r4, [r1]

@ File offset 0x5a0c.
.Lloc_005a0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005a0c
    ldr r0, .Lloc_005bdc
    bl import_veneer_0004d8

@ File offset 0x5a3c.
.Lloc_005a3c:
    ldr r0, .Lloc_005be0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005bf4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005bd8
    bl import_veneer_0004d8

@ File offset 0x5a64.
.Lloc_005a64:
    ldr r0, .Lloc_005bf8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b10
    ldr r0, .Lloc_005bf8
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005b10
    ldr r0, .Lloc_005bfc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005ae8
    ldr r0, .Lloc_005bfc
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005ae8
    ldr r1, .Lloc_005c00
    add r0, pc, #332  @ .Ldata_005c04
    str r4, [r1]

@ File offset 0x5ab8.
.Lloc_005ab8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005ab8
    ldr r0, .Lloc_005bfc
    bl import_veneer_0004d8

@ File offset 0x5ae8.
.Lloc_005ae8:
    ldr r0, .Lloc_005c00
    ldr r1, .Lloc_005bf4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005c20
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005bf8
    bl import_veneer_0004d8

@ File offset 0x5b10.
.Lloc_005b10:
    ldr r0, .Lloc_005c24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005bc4
    ldr r0, .Lloc_005c24
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005bc4
    ldr r0, .Lloc_005c28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005b94
    ldr r0, .Lloc_005c28
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_005b94
    ldr r1, .Lloc_005c2c
    add r0, pc, #204  @ .Ldata_005c30
    str r4, [r1]

@ File offset 0x5b64.
.Lloc_005b64:
    ldr r2, [r1]
    ldr r3, .Lliteral_005bd0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005b64
    ldr r0, .Lloc_005c28
    bl import_veneer_0004d8

@ File offset 0x5b94.
.Lloc_005b94:
    ldr r0, .Lloc_005c2c
    ldr r1, .Lloc_005c20
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0004e0
    ldr r0, .Lloc_005c64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005c24
    pop {r4, lr}
    b import_veneer_0004d8

@ File offset 0x5bc4.
.Lloc_005bc4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5bcc.
.Lliteral_005bcc:
    .word 0x3f32b8c3

@ File offset 0x5bd0.
.Lliteral_005bd0:
    .word 0x01000193

@ File offset 0x5bd4.
.Lloc_005bd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5bd8.
.Lloc_005bd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5bdc.
.Lloc_005bdc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5be0.
.Lloc_005be0:
    .fill 0x4, 1, 0x00

@ File offset 0x5be4.
.Ldata_005be4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5bf4.
.Lloc_005bf4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5bf8.
.Lloc_005bf8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5bfc.
.Lloc_005bfc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5c00.
.Lloc_005c00:
    .fill 0x4, 1, 0x00

@ File offset 0x5c04.
.Ldata_005c04:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5c20.
.Lloc_005c20:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5c24.
.Lloc_005c24:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5c28.
.Lloc_005c28:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5c2c.
.Lloc_005c2c:
    .fill 0x4, 1, 0x00

@ File offset 0x5c30.
.Ldata_005c30:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5c64.
.Lloc_005c64:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5c68.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x5d18.
.Lloc_005d18:
    .fill 0x4, 1, 0x00

@ File offset 0x5d1c.
.Lloc_005d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d20.
.Lloc_005d20:
    .fill 0x4, 1, 0x00

@ File offset 0x5d24.
.Lloc_005d24:
    .fill 0x4, 1, 0x00

@ File offset 0x5d28.
.Lloc_005d28:
    .fill 0x4, 1, 0x00

@ File offset 0x5d2c.
.Lloc_005d2c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d30.
.Lloc_005d30:
    .fill 0x4, 1, 0x00

@ File offset 0x5d34.
.Lloc_005d34:
    .fill 0x4, 1, 0x00

@ File offset 0x5d38.
.Lloc_005d38:
    .fill 0x4, 1, 0x00

@ File offset 0x5d3c.
.Lloc_005d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x5d40.
.Lloc_005d40:
    .fill 0x4, 1, 0x00

@ File offset 0x5d44.
.Lloc_005d44:
    .fill 0x4, 1, 0x00

@ File offset 0x5d48.
text_end:
    .fill 0x2b8, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00050007, 0x00000012, 0x0000003a, 0x0000003b
    .word 0x0000003c, 0x0000003f, 0x00000011, 0x00000034
    .word 0x00000035, 0x00000036, 0x00000039, 0x00000010
    .word 0x0000002e, 0x0000002f, 0x00000030, 0x00000033
    .word 0x0000000f, 0x00000028, 0x00000029, 0x0000002a
    .word 0x0000002d, 0x0000000e, 0x00000022, 0x00000023
    .word 0x00000024, 0x00000027, 0x0000000d, 0x0000001c
    .word 0x0000001d, 0x0000001e, 0x00000021, 0x0000000c
    .word 0x00000016, 0x00000017, 0x00000018, 0x0000001b
    .word 0x0000000b, 0x00000010, 0x00000011, 0x00000012
    .word 0x00000015, 0x0000000a, 0x0000000a, 0x0000000b
    .word 0x0000000c, 0x0000000f, 0x00000013, 0x00000040
    .word 0x00000041, 0x00000042, 0x00000045, 0x00000014
    .word 0x00000046, 0x00000047, 0x00000048, 0x0000004b
    .word 0x00000015, 0x0000004c, 0x0000004d, 0x0000004e
    .word 0x00000051, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000002, 0x00000003, 0x00000004, 0x00000007
    .word 0x00000006, 0x00000005, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x00000009, 0x00000076, 0x00000074, 0x00000075
    .fill 0x14, 1, 0x00
    .word 0x00050006, 0x00000000, 0x00050006, 0x00000000
    .word 0x00050007, 0x00000000, 0x00000000, 0x00000000
    .word 0x00000006, 0x00000007, 0x00000008, 0x0000000b
    .word 0x0000000a, 0x00000009, 0x00000001, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000002, 0x00000000, 0x00000000
    .word 0x0000000c, 0x0000000d, 0x0000000e, 0x00000011
    .word 0x00000010, 0x0000000f, 0x00000000, 0x00000001
    .fill 0x8, 1, 0x00
    .word 0x0000002f, 0x00000031, 0x0000002d, 0x00000033
    .word 0xffff0000

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a000

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a000, 0x00000000
    .word 0x0000a400

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002400

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x7041334e, 0x42303170, 0x6c747461, 0x65725465
    .word 0x42343165, 0x6c747461, 0x65725465, 0x6f725065
    .word 0x4e004563, 0x70704133, 0x61423031, 0x656c7474
    .word 0x65657254, 0x65695634, 0x4c313177, 0x7265776f
    .word 0x69564742, 0x00457765, 0x7041334e, 0x42303170
    .word 0x6c747461, 0x65725465, 0x69563465, 0x31317765
    .word 0x65707055, 0x56474272, 0x31776569, 0x6b6f5034
    .word 0x666e4965, 0x6a624f6f, 0x45746365, 0x41334e00
    .word 0x30317070, 0x74746142, 0x7254656c, 0x56346565
    .word 0x31776569, 0x70705531, 0x47427265, 0x77656956
    .word 0x334e0045, 0x31707041, 0x74614230, 0x54656c74
    .word 0x34656572, 0x77656956, 0x6f4c3232, 0x53726577
    .word 0x63656c65, 0x6e6f4374, 0x6d726966, 0x77656956
    .word 0x334e0045, 0x31707041, 0x74614230, 0x54656c74
    .word 0x34656572, 0x77656956, 0x6f4c3332, 0x4e726577
    .word 0x72544350, 0x656e6961, 0x73694c72, 0x65695674
    .word 0x4e004577, 0x70704133, 0x61423031, 0x656c7474
    .word 0x65657254, 0x65695634, 0x4c323377, 0x7265776f
    .word 0x5443504e, 0x6e696172, 0x694c7265, 0x69567473
    .word 0x445f7765, 0x67656c65, 0x45657461, 0x41334e00
    .word 0x30317070, 0x74746142, 0x7254656c, 0x46356565
    .word 0x656d6172, 0x61423531, 0x656c7474, 0x65657254
    .word 0x6d617246, 0x4e004565, 0x70704133, 0x61423031
    .word 0x656c7474, 0x65657254, 0x73795336, 0x316d6574
    .word 0x65695631, 0x6a624f77, 0x73746365, 0x334e0045
    .word 0x31707041, 0x74614230, 0x54656c74, 0x36656572
    .word 0x74737953, 0x34316d65, 0x74746142, 0x7254656c
    .word 0x6f576565, 0x00456b72, 0x7041334e, 0x42303170
    .word 0x6c747461, 0x65725465, 0x79533665, 0x6d657473
    .word 0x61423731, 0x656c7474, 0x65657254, 0x6c697542
    .word 0x45726564, 0x41334e00, 0x30317070, 0x74746142
    .word 0x7254656c, 0x53366565, 0x65747379, 0x5638316d
    .word 0x53776569, 0x65747379, 0x6363416d, 0x6f737365
    .word 0x4e004572, 0x70704133, 0x61423031, 0x656c7474
    .word 0x65657254, 0x73795336, 0x326d6574, 0x74614232
    .word 0x54656c74, 0x46656572, 0x656d6172, 0x74636146
    .word 0x4579726f, 0x41334e00, 0x30317070, 0x74746142
    .word 0x7254656c, 0x53366565, 0x65747379, 0x4233326d
    .word 0x6c747461, 0x65725465, 0x61724665, 0x7753656d
    .word 0x68637469, 0x00457265, 0x7041334e, 0x42303170
    .word 0x6c747461, 0x65725465, 0x79533665, 0x6d657473
    .word 0x61423732, 0x656c7474, 0x65657254, 0x6c707041
    .word 0x74616369, 0x536e6f69, 0x65747379, 0x4e00456d
    .word 0x70704133, 0x61423031, 0x656c7474, 0x65657254
    .word 0x73795336, 0x386d6574, 0x77656956, 0x7473694c
    .word 0x334e0045, 0x32707061, 0x35316975, 0x6e494955
    .word 0x4c747570, 0x65747369, 0x4572656e, 0x61334e00
    .word 0x74347070, 0x316c6f6f, 0x72635337, 0x506c6c6f
    .word 0x4d656e61, 0x67616e61, 0x4c387265, 0x65747369
    .word 0x4572656e, 0x67344e00, 0x34326c66, 0x636f7270
    .word 0x61423131, 0x72506573, 0x7365636f, 0x4e004573
    .word 0x74654e39, 0x4c707041, 0x55326269, 0x4e353149
    .word 0x70417465, 0x706d4570, 0x69567974, 0x00457765
    .word 0x654e394e, 0x70704174, 0x3662694c, 0x74737953
    .word 0x34326d65, 0x70704149, 0x6163696c, 0x6e6f6974
    .word 0x6d617246, 0x63614665, 0x79726f74, 0x394e0045
    .word 0x4174654e, 0x694c7070, 0x79533662, 0x6d657473
    .word 0x41493532, 0x696c7070, 0x69746163, 0x72466e6f
    .word 0x53656d61, 0x63746977, 0x45726568, 0x4e394e00
    .word 0x70417465, 0x62694c70, 0x73795336, 0x326d6574
    .word 0x70414935, 0x63696c70, 0x6f697461, 0x7379536e
    .word 0x426d6574, 0x646c6975, 0x00457265, 0x00000000
    .fill 0x24, 1, 0x00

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
    .fill 0xc, 1, 0x00

@ Import _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .fill 0x18, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x20, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x34, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0xac, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x8, 1, 0x00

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
    .fill 0x4b0, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "BattleTree"

@ File offset 0x700b.
module_name_end:
    .byte 0x00

@ File offset 0x700c.
segments:
    .word 0x000180, 0x5bc8, 0  @ segment 0
    .word 0x006000, 0xb54, 1  @ segment 1
    .word 0x00b584, 0x74, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x7048.
segments_end:
named_exports:
    .word 0x007060, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x7050.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x7060.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x7073.
export_strings_end:
    .byte 0x00

@ File offset 0x7074.
import_patches:
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000af01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003ad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004058 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004318 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004898 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005398 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005658 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005918 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003af8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003db8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004078 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005678 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005938 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bf8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00405c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00431c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00489c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00539c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00565c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00591c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bdc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003afc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00407c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00433c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00567c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00593c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bfc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007541, 2, 0, 0, 0, 0x0
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008241, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007381, 2, 0, 0, 0, 0x0
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008081, 2, 0, 0, 0, 0x0
    cro_patch 0x00008981, 2, 0, 0, 0, 0x0
    cro_patch 0x0000afc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x0
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b001, 2, 1, 0, 0, 0x0
    cro_patch 0x00007481, 2, 0, 0, 0, 0x0
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008181, 2, 0, 0, 0, 0x0
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b0c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007441, 2, 0, 0, 0, 0x0
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008141, 2, 0, 0, 0, 0x0
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007741, 2, 0, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008441, 2, 0, 0, 0, 0x0
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b381, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007841, 2, 0, 0, 0, 0x0
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008541, 2, 0, 0, 0, 0x0
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b481, 2, 1, 0, 0, 0x0
    cro_patch 0x00007881, 2, 0, 0, 0, 0x0
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008581, 2, 0, 0, 0, 0x0
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b4c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003af4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003db4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004074 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005934 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005bf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004360 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004620 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005120 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005960 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c20 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004664 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004be4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ea4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005164 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005424 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0059a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000072c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007281, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000096c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00009741, 2, 1, 0, 0, 0x0
    cro_patch 0x00009701, 2, 1, 0, 0, 0x0
    cro_patch 0x00009681, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a741, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000a641, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a801, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a6c1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000a701, 2, 1, 0, 0, 0x0
    cro_patch 0x0000a7c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00007581, 2, 0, 0, 0, 0x0
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008281, 2, 0, 0, 0, 0x0
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b1c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b401, 2, 1, 0, 0, 0x0
    cro_patch 0x00007781, 2, 0, 0, 0, 0x0
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008481, 2, 0, 0, 0, 0x0
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x0
    cro_patch 0x0000b3c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002001, 2, 1, 0, 0, 0x0
    cro_patch 0x00002841, 2, 1, 0, 0, 0x0
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x0
    cro_patch 0x00002dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002201, 2, 0, 0, 0, 0x0
    cro_patch 0x00002341, 2, 0, 0, 0, 0x0
    cro_patch 0x00002541, 2, 0, 0, 0, 0x0
    cro_patch 0x00003081, 2, 1, 0, 0, 0x0
    cro_patch 0x00002101, 2, 0, 0, 0, 0x8
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002941, 2, 0, 0, 0, 0x8
    cro_patch 0x00002b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x8
    cro_patch 0x000030c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00003141, 2, 0, 0, 0, 0x8
    cro_patch 0x000031c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002041, 2, 0, 0, 0, 0x8
    cro_patch 0x00002181, 2, 0, 0, 0, 0x8
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00003001, 2, 1, 0, 0, 0x8
    cro_patch 0x00002241, 2, 0, 0, 0, 0x8
    cro_patch 0x00002441, 2, 0, 0, 0, 0x8
    cro_patch 0x00002741, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_003ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004060 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005660 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005920 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005be0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004080 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004340 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005680 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005940 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00436c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00462c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00512c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0056ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00596c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005c2c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x81f0.
import_patches_end:
named_imports:
    .word 0x0086b0, 0x007074  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0086c0, 0x007080  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0086e1, 0x00708c  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0086f5, 0x007098  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x008709, 0x0070a4  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00871c, 0x0070c8  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x008723, 0x0070d4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00872a, 0x0070e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00878c, 0x00717c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008800, 0x007218  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x008883, 0x0072b4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0088c9, 0x007350  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00891e, 0x0073ec  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00897c, 0x007488  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0089a7, 0x007494  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0089d3, 0x0074a0  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x008a15, 0x0074ac  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x008a42, 0x0074e8  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x008aa7, 0x0074f4  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x008adf, 0x007530  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008b1a, 0x00756c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008b56, 0x0075a8  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x008b99, 0x0075e4  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x008bbc, 0x0075f0  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x008bdc, 0x00762c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x008bfc, 0x007638  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x008c6f, 0x007674  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008c92, 0x0076b0  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x008cb8, 0x0076bc  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x008ce1, 0x0076c8  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x008d0d, 0x0076d4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x008d28, 0x0076f8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008d5d, 0x007704  @ _ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE (VA 0x002e95fc ARM)
    .word 0x008d9c, 0x007710  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x008dcc, 0x00771c  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008dfe, 0x007728  @ _ZN3App4Tool15PokeIconTexData18ReplectPaneTextureEPN2nw3lyt7PictureEjj (VA 0x002cee80 ARM)
    .word 0x008e45, 0x007734  @ _ZN3App4Tool15PokeIconTexDataC1EPN4gfl24heap11CtrHeapBaseE (VA 0x002cefbc ARM)
    .word 0x008e80, 0x007740  @ _ZN3App4Tool15PokeIconTexPool14CreatePokeDataEPNS0_15PokeIconTexDataEPN4gfl24heap11CtrHeapBaseERKN8PokeTool11SimpleParamEb (VA 0x002cf158 ARM)
    .word 0x008efb, 0x00774c  @ _ZN3App4Tool15PokeIconTexPool7EndFuncEv (VA 0x002cf304 ARM)
    .word 0x008f23, 0x007758  @ _ZN3App4Tool15PokeIconTexPool8InitFuncEv (VA 0x002cf3f8 ARM)
    .word 0x008f4c, 0x007764  @ _ZN3App4Tool15PokeIconTexPoolC1EPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerE (VA 0x002cf644 ARM)
    .word 0x008fa2, 0x007770  @ _ZN3app4tool17ScrollPaneManager20SetVisibleMenuCursorEb (VA 0x002f5cac ARM)
    .word 0x008fda, 0x00777c  @ _ZN3app4tool17ScrollPaneManagerC1ERKNS1_11DescriptionE (VA 0x002f603c ARM)
    .word 0x009011, 0x007788  @ _ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj (VA 0x002f8c54 ARM)
    .word 0x00905e, 0x007794  @ _ZN3app4tool19CommonMessageObject6UpdateEv (VA 0x002f8d9c ARM)
    .word 0x009089, 0x0077a0  @ _ZN3app4tool19CommonMessageObject7EndFuncEv (VA 0x002f8df4 ARM)
    .word 0x0090b5, 0x0077ac  @ _ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE (VA 0x002f8e34 ARM)
    .word 0x00910e, 0x0077b8  @ _ZN3app4tool19CommonMessageObjectC1Ev (VA 0x002f8fdc ARM)
    .word 0x009134, 0x0077c4  @ _ZN3app4tool27AppToolTrainerIconRendering27OutputDefaultIconObjectDataEjPNS1_16ICON_OBJECT_DATAE (VA 0x002fd5ac ARM)
    .word 0x009195, 0x0077d0  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x0091c3, 0x0077dc  @ _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
    .word 0x0091e6, 0x0077e8  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x009209, 0x0077f4  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x00924f, 0x007800  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x00926f, 0x00780c  @ _ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE (VA 0x0030c190 ARM)
    .word 0x0092c6, 0x007818  @ _ZN3app4util19KeyRepeatController8IsRepeatEj (VA 0x0030c1a4 ARM)
    .word 0x0092f3, 0x007824  @ _ZN3app4util19KeyRepeatControllerC1Ejj (VA 0x0030c308 ARM)
    .word 0x00931a, 0x007830  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x009340, 0x00783c  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x009366, 0x007848  @ _ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE (VA 0x003102a4 ARM)
    .word 0x0093c4, 0x007854  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0093f0, 0x007860  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x00942f, 0x00786c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw (VA 0x003bff34 ARM)
    .word 0x009470, 0x007878  @ _ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo (VA 0x003c1d3c ARM)
    .word 0x0094a5, 0x007884  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj (VA 0x00311340 ARM)
    .word 0x0094ea, 0x007890  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x009554, 0x00789c  @ _ZN3app4util9ScrollBar10SetRequestENS1_7REQUESTE (VA 0x00311ecc ARM)
    .word 0x009585, 0x0078a8  @ _ZN3app4util9ScrollBar11ChangeParamEj (VA 0x00311f6c ARM)
    .word 0x0095ab, 0x0078b4  @ _ZN3app4util9ScrollBar13SetDrawEnableEb (VA 0x00305674 ARM)
    .word 0x0095d3, 0x0078c0  @ _ZN3app4util9ScrollBar4DrawEf (VA 0x00311fa0 ARM)
    .word 0x0095f1, 0x0078cc  @ _ZN3app4util9ScrollBarC1EPKNS1_11SETUP_PARAME (VA 0x003120f4 ARM)
    .word 0x00961f, 0x0078d8  @ _ZN3app4util9ScrollBarD1Ev (VA 0x0031222c ARM)
    .word 0x00963a, 0x0078e4  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00968d, 0x0078f0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0096ed, 0x00798c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00975f, 0x007a28  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0097e0, 0x007ac4  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x009800, 0x007ad0  @ _ZN4gfl23str6StrBuf6SetStrEPKw (VA 0x00354400 ARM)
    .word 0x00981f, 0x007adc  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x009868, 0x007ae8  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x009891, 0x007af4  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x0098ba, 0x007b00  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0098dc, 0x007b0c  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00990b, 0x007b18  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009921, 0x007b24  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009959, 0x007b30  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x009997, 0x007b3c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0099b0, 0x007b48  @ _ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00459894 ARM)
    .word 0x0099f2, 0x007b54  @ _ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv (VA 0x002e9cc4 ARM)
    .word 0x009a1e, 0x007b60  @ _ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv (VA 0x004598f4 ARM)
    .word 0x009a4b, 0x007b6c  @ _ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj (VA 0x00459980 ARM)
    .word 0x009aa9, 0x007b78  @ _ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb (VA 0x0045dbd4 ARM)
    .word 0x009b28, 0x007b84  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x009b5c, 0x007b90  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x009b8c, 0x007b9c  @ _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEN4gfl23gfx12CtrDisplayNoE (VA 0x0045ebb0 ARM)
    .word 0x009bd5, 0x007ba8  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x009c06, 0x007bb4  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x009c38, 0x007bc0  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x009c7c, 0x007bcc  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x009ca6, 0x007bd8  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x009d09, 0x007be4  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x009d44, 0x007bf0  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x009d73, 0x007bfc  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x009da1, 0x007c08  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x009dd3, 0x007c14  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x009e1e, 0x007c20  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x009e72, 0x007c38  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x009ea7, 0x007c44  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x009edc, 0x007c50  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x009f12, 0x007c5c  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x009f48, 0x007c68  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x009f7e, 0x007c74  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x009fb4, 0x007c80  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x009fe4, 0x007c8c  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x00a014, 0x007c98  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x00a0b8, 0x007cd4  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x00a0f9, 0x007ce0  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x00a18c, 0x007cec  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x00a1bd, 0x007cf8  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x00a1f8, 0x007d04  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x00a22b, 0x007d10  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x00a24b, 0x007d1c  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x00a26c, 0x007d28  @ _ZNK3app2ui11UIResponder14IsInputEnabledEv (VA 0x0048d34c ARM)
    .word 0x00a297, 0x007d34  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00a2c5, 0x007d7c  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00a2e6, 0x007d88  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x00a30a, 0x007d94  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00a329, 0x007dc4  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00a348, 0x007e00  @ _ZNK3app4tool17ScrollPaneManager12GetScrollMaxEv (VA 0x0048e250 ARM)
    .word 0x00a379, 0x007e0c  @ _ZNK3app4tool17ScrollPaneManager14GetScrollValueEv (VA 0x0048e354 ARM)
    .word 0x00a3ac, 0x007e18  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00a3d3, 0x007e24  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00a406, 0x007e30  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x00a42a, 0x007e3c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00a450, 0x007e48  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj (VA 0x00499674 ARM)
    .word 0x00a476, 0x007e54  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x00a4c2, 0x007e60  @ _ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499f48 ARM)
    .word 0x00a50f, 0x007e6c  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x00a553, 0x007e78  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00a584, 0x007e84  @ _ZNK9NetAppLib2UI16NetAppMenuCursor10CanDestroyEv (VA 0x004aa58c ARM)
    .word 0x00a5b6, 0x007e90  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00a5d6, 0x007e9c  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00a5ee, 0x007ea8  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00a617, 0x007eb4  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00a644, 0x007ec0  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00a673, 0x007ecc  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00a6a3, 0x007f08  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00a6c9, 0x007f8c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00a6f2, 0x007ff8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00a71c, 0x00801c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00a760, 0x0080b8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00a7b3, 0x008154  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x86b0.
named_imports_end:
import_strings:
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
    .asciz "_ZN3app4tool10MenuCursor3PutEPN4gfl23lyt5LytWkEPN2nw3lyt4PaneE"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3App4Tool15PokeIconTexData18ReplectPaneTextureEPN2nw3lyt7PictureEjj"
    .asciz "_ZN3App4Tool15PokeIconTexDataC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3App4Tool15PokeIconTexPool14CreatePokeDataEPNS0_15PokeIconTexDataEPN4gfl24heap11CtrHeapBaseERKN8PokeTool11SimpleParamEb"
    .asciz "_ZN3App4Tool15PokeIconTexPool7EndFuncEv"
    .asciz "_ZN3App4Tool15PokeIconTexPool8InitFuncEv"
    .asciz "_ZN3App4Tool15PokeIconTexPoolC1EPN4gfl24heap11CtrHeapBaseEPNS2_2fs16AsyncFileManagerE"
    .asciz "_ZN3app4tool17ScrollPaneManager20SetVisibleMenuCursorEb"
    .asciz "_ZN3app4tool17ScrollPaneManagerC1ERKNS1_11DescriptionE"
    .asciz "_ZN3app4tool19CommonMessageObject19ShowMessageTextPaneEPPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4tool19CommonMessageObject6UpdateEv"
    .asciz "_ZN3app4tool19CommonMessageObject7EndFuncEv"
    .asciz "_ZN3app4tool19CommonMessageObject8InitFuncERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool19CommonMessageObjectC1Ev"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering27OutputDefaultIconObjectDataEjPNS1_16ICON_OBJECT_DATAE"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper4PeekEv"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util19KeyRepeatController10UpdateInfoEPN4gfl22ui12VectorDeviceEjjPNS3_6ButtonE"
    .asciz "_ZN3app4util19KeyRepeatController8IsRepeatEj"
    .asciz "_ZN3app4util19KeyRepeatControllerC1Ejj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil15SetRegisterWordEjRKN4gfl23str6StrBufEN5print7WordSet7GrammerENS8_4FormE"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPKw"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util9ScrollBar10SetRequestENS1_7REQUESTE"
    .asciz "_ZN3app4util9ScrollBar11ChangeParamEj"
    .asciz "_ZN3app4util9ScrollBar13SetDrawEnableEb"
    .asciz "_ZN3app4util9ScrollBar4DrawEf"
    .asciz "_ZN3app4util9ScrollBarC1EPKNS1_11SETUP_PARAME"
    .asciz "_ZN3app4util9ScrollBarD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str6StrBuf6SetStrEPKw"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor6UpdateEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursor7DestroyEv"
    .asciz "_ZN9NetAppLib2UI16NetAppMenuCursorC1EPNS_6System19ApplicationWorkBaseEPN3app4util7G2DUtilEijj"
    .asciz "_ZN9NetAppLib4Util24NetAppTrainerIconUtility17SetIconObjectDataEjRKN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATAEb"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtility9GetStringEjj"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder14IsInputEnabledEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4tool17ScrollPaneManager12GetScrollMaxEv"
    .asciz "_ZNK3app4tool17ScrollPaneManager14GetScrollValueEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk15GetBoundingPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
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

@ File offset 0xa80f.
import_strings_end:
    .byte 0x00

@ File offset 0xa810.
internal_patches:
    cro_patch ((.Lloc_000948 - text_start) << 4), 2, 1, 0, 0, 0x1f4
    cro_patch ((.Lloc_000cf8 - text_start) << 4), 2, 1, 0, 0, 0x1e4
    cro_patch ((.Lloc_001534 - text_start) << 4), 2, 1, 0, 0, 0x150
    cro_patch ((.Lloc_001c7c - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001c80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002080 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003ad4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003d94 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_004054 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_004314 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0045d4 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_004894 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_004b54 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_004e14 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_0050d4 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_005394 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_005654 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_005914 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_005bd4 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x3728
    cro_patch ((.Lloc_005d34 - text_start) << 4), 2, 0, 0, 0, 0x39e8
    cro_patch ((.Lloc_005d18 - text_start) << 4), 2, 0, 0, 0, 0x3ca8
    cro_patch ((.Lloc_005d20 - text_start) << 4), 2, 0, 0, 0, 0x3f68
    cro_patch ((.Lloc_005d28 - text_start) << 4), 2, 0, 0, 0, 0x4228
    cro_patch ((.Lloc_005d38 - text_start) << 4), 2, 0, 0, 0, 0x44e8
    cro_patch ((.Lloc_005d44 - text_start) << 4), 2, 0, 0, 0, 0x47a8
    cro_patch ((.Lloc_005d2c - text_start) << 4), 2, 0, 0, 0, 0x4a68
    cro_patch ((.Lloc_005d24 - text_start) << 4), 2, 0, 0, 0, 0x4d28
    cro_patch ((.Lloc_005d3c - text_start) << 4), 2, 0, 0, 0, 0x4fe8
    cro_patch ((.Lloc_005d1c - text_start) << 4), 2, 0, 0, 0, 0x52a8
    cro_patch ((.Lloc_005d30 - text_start) << 4), 2, 0, 0, 0, 0x5568
    cro_patch ((.Lloc_005d40 - text_start) << 4), 2, 0, 0, 0, 0x5828
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5b10
    cro_patch 0x0005b000, 2, 0, 0, 0, 0x5b18
    cro_patch 0x0005b040, 2, 0, 0, 0, 0x5b20
    cro_patch 0x0005b080, 2, 0, 0, 0, 0x5b2c
    cro_patch 0x0005b0c0, 2, 0, 0, 0, 0x5b3c
    cro_patch 0x00007141, 2, 0, 0, 0, 0x368
    cro_patch 0x00007181, 2, 0, 0, 0, 0x388
    cro_patch 0x00007201, 2, 0, 0, 0, 0x398
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x400
    cro_patch 0x00007101, 2, 0, 0, 0, 0x414
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x504
    cro_patch 0x00007081, 2, 0, 0, 0, 0x53c
    cro_patch 0x00007701, 2, 0, 0, 0, 0x570
    cro_patch 0x00007501, 2, 0, 0, 0, 0x69c
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x6ac
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x7cc
    cro_patch 0x00007981, 2, 0, 0, 0, 0x810
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x84c
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x884
    cro_patch 0x00007c01, 2, 0, 0, 0, 0xb7c
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0xbf4
    cro_patch 0x00008681, 2, 0, 0, 0, 0xc6c
    cro_patch 0x00008601, 2, 0, 0, 0, 0xe28
    cro_patch 0x00008641, 2, 0, 0, 0, 0xe40
    cro_patch 0x00008401, 2, 0, 0, 0, 0xec4
    cro_patch 0x000083c1, 2, 0, 0, 0, 0xf20
    cro_patch 0x00008201, 2, 0, 0, 0, 0x1444
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x14d4
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x155c
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x1598
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x164c
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x1678
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x1b04
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x1b20
    cro_patch 0x00009001, 2, 0, 0, 0, 0x1b80
    cro_patch ((.Lloc_001c78 - text_start) << 4), 2, 0, 0, 0, 0x1bb4
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x1f04
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x1f14
    cro_patch 0x00009901, 2, 0, 0, 0, 0x1ffc
    cro_patch 0x00009941, 2, 0, 0, 0, 0x2000
    cro_patch 0x00009981, 2, 0, 0, 0, 0x2004
    cro_patch 0x00009a41, 2, 0, 0, 0, 0x2178
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x2234
    cro_patch 0x00009881, 2, 0, 0, 0, 0x223c
    cro_patch 0x00009841, 2, 0, 0, 0, 0x2360
    cro_patch 0x00009641, 2, 0, 0, 0, 0x240c
    cro_patch 0x00009601, 2, 0, 0, 0, 0x241c
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x262c
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x26c0
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x27b0
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x27c0
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x27c4
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x27cc
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x27d4
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x27dc
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x27e4
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x27ec
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x2820
    cro_patch 0x00009dc1, 2, 0, 0, 0, 0x2828
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x2858
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x2860
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x2938
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x293c
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x29a0
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x29a4
    cro_patch 0x0000a441, 2, 0, 0, 0, 0x29a8
    cro_patch 0x0000a501, 2, 0, 0, 0, 0x29fc
    cro_patch 0x0000a901, 2, 0, 0, 0, 0x2a04
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x2a08
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x3088
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0x2a30
    cro_patch 0x0000a881, 2, 0, 0, 0, 0x2a68
    cro_patch 0x0000a941, 2, 0, 0, 0, 0x2aec
    cro_patch 0x0000a781, 2, 0, 0, 0, 0x2dd4
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x2ee0
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0x305c
    cro_patch 0x0000a601, 2, 0, 0, 0, 0x2f34
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0x2fb8
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x3140
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x31bc
    cro_patch 0x00008741, 2, 0, 0, 0, 0x3230
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x3230
    cro_patch 0x00008781, 2, 0, 0, 0, 0x3238
    cro_patch 0x00009401, 2, 0, 0, 0, 0x3238
    cro_patch 0x00008801, 2, 0, 0, 0, 0x3240
    cro_patch 0x00009481, 2, 0, 0, 0, 0x3240
    cro_patch 0x00009501, 2, 0, 0, 0, 0x3248
    cro_patch 0x00008841, 2, 0, 0, 0, 0x324c
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x324c
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x3250
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x3250
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x3250
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x3250
    cro_patch 0x0000b201, 2, 0, 0, 0, 0x3250
    cro_patch 0x00007641, 2, 0, 0, 0, 0x3254
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x3254
    cro_patch 0x00008341, 2, 0, 0, 0, 0x3254
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x3254
    cro_patch 0x0000b281, 2, 0, 0, 0, 0x3254
    cro_patch 0x00007601, 2, 0, 0, 0, 0x3258
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x3258
    cro_patch 0x00008301, 2, 0, 0, 0, 0x3258
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x3258
    cro_patch 0x0000b241, 2, 0, 0, 0, 0x3258
    cro_patch 0x00007801, 2, 0, 0, 0, 0x325c
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x325c
    cro_patch 0x00008501, 2, 0, 0, 0, 0x325c
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x325c
    cro_patch 0x0000b441, 2, 0, 0, 0, 0x325c
    cro_patch 0x00007681, 2, 0, 0, 0, 0x3260
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x3260
    cro_patch 0x00008381, 2, 0, 0, 0, 0x3260
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x3260
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0x3260
    cro_patch 0x00007401, 2, 0, 0, 0, 0x3264
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x3264
    cro_patch 0x00008101, 2, 0, 0, 0, 0x3264
    cro_patch 0x00008a01, 2, 0, 0, 0, 0x3264
    cro_patch 0x0000b041, 2, 0, 0, 0, 0x3264
    cro_patch 0x00009201, 2, 0, 0, 0, 0x3268
    cro_patch 0x00009301, 2, 0, 0, 0, 0x3270
    cro_patch 0x00009281, 2, 0, 0, 0, 0x3274
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x327c
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x3280
    cro_patch 0x00009141, 2, 0, 0, 0, 0x3288
    cro_patch 0x00009181, 2, 0, 0, 0, 0x328c
    cro_patch ((.Lloc_002aa0 - text_start) << 4), 2, 0, 0, 0, 0x3290
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0x32c0
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0x32c4
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x32c8
    cro_patch 0x0000ad81, 2, 0, 0, 0, 0x3300
    cro_patch 0x00009781, 2, 0, 0, 0, 0x3334
    cro_patch 0x0000b341, 2, 0, 0, 0, 0x333c
    cro_patch 0x0000b141, 2, 0, 0, 0, 0x3340
    cro_patch 0x0000b101, 2, 0, 0, 0, 0x3350
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x3354
    cro_patch 0x00009a01, 2, 0, 0, 0, 0x3358
    cro_patch 0x00009801, 2, 0, 0, 0, 0x335c
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x3360
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x3364
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0x3368
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0x336c
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x3370
    cro_patch 0x0000a981, 2, 0, 0, 0, 0x3378
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x337c
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x3380
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x3384
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x338c
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x33b0
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x33b8
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x33c0
    cro_patch 0x0000a181, 2, 0, 0, 0, 0x33c8
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0x33d0
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x33d8
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x33f4
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x3444
    cro_patch 0x00007241, 2, 0, 0, 0, 0x344c
    cro_patch 0x000088c1, 2, 0, 0, 0, 0xc64
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x3454
    cro_patch 0x00008881, 2, 0, 0, 0, 0x3470
    cro_patch 0x00009241, 2, 0, 0, 0, 0x34f8
    cro_patch 0x00009101, 2, 0, 0, 0, 0x35ac
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x35cc
    cro_patch 0x00009541, 2, 0, 0, 0, 0x3600
    cro_patch 0x00009441, 2, 0, 0, 0, 0x363c
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x366c
    cro_patch 0x00007041, 2, 1, 0, 0, 0x1f8
    cro_patch 0x00007341, 2, 1, 0, 0, 0x204
    cro_patch 0x00007941, 2, 1, 0, 0, 0x210
    cro_patch 0x00007a41, 2, 1, 0, 0, 0x218
    cro_patch 0x00008041, 2, 1, 0, 0, 0x224
    cro_patch 0x00008701, 2, 1, 0, 0, 0x224
    cro_patch 0x00008941, 2, 1, 0, 0, 0x244
    cro_patch 0x00009081, 2, 1, 0, 0, 0x244
    cro_patch 0x00009381, 2, 1, 0, 0, 0x244
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x26c
    cro_patch 0x000095c1, 2, 1, 0, 0, 0x274
    cro_patch 0x00009ac1, 2, 1, 0, 0, 0x274
    cro_patch 0x00009b81, 2, 1, 0, 0, 0x294
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x29c
    cro_patch 0x00009d81, 2, 1, 0, 0, 0x2a8
    cro_patch 0x0000a301, 2, 1, 0, 0, 0x2b4
    cro_patch 0x0000a401, 2, 1, 0, 0, 0x2bc
    cro_patch 0x0000a4c1, 2, 1, 0, 0, 0x2c8
    cro_patch 0x0000a581, 2, 1, 0, 0, 0x2d4
    cro_patch 0x0000ac41, 2, 1, 0, 0, 0x2e0
    cro_patch 0x000023c1, 2, 1, 0, 0, 0x2e8
    cro_patch 0x00002641, 2, 1, 0, 0, 0x2e8
    cro_patch 0x000025c1, 2, 1, 0, 0, 0x2f0
    cro_patch 0x0000ad41, 2, 1, 0, 0, 0x2f8
    cro_patch 0x0000af81, 2, 1, 0, 0, 0x300
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x30c
    cro_patch 0x00002d01, 2, 1, 0, 0, 0x314
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x31c
    cro_patch 0x00001fc1, 2, 1, 0, 0, 0x324
    cro_patch 0x00002081, 2, 1, 0, 0, 0x347
    cro_patch 0x00002141, 2, 1, 0, 0, 0x36c
    cro_patch 0x000021c1, 2, 1, 0, 0, 0x3a1
    cro_patch 0x00002281, 2, 1, 0, 0, 0x3c6
    cro_patch 0x00002481, 2, 1, 0, 0, 0x3f6
    cro_patch 0x00002701, 2, 1, 0, 0, 0x427
    cro_patch 0x00002781, 2, 1, 0, 0, 0x461
    cro_patch 0x00002981, 2, 1, 0, 0, 0x48b
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x4b2
    cro_patch 0x00002ac1, 2, 1, 0, 0, 0x4dc
    cro_patch 0x00002b81, 2, 1, 0, 0, 0x509
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x537
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x569
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x59c
    cro_patch 0x00002e41, 2, 1, 0, 0, 0x5d3
    cro_patch 0x00002ec1, 2, 1, 0, 0, 0x5f6
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x611
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x639
    cro_patch 0x00003041, 2, 1, 0, 0, 0x653
    cro_patch 0x00003101, 2, 1, 0, 0, 0x674
    cro_patch 0x00003181, 2, 1, 0, 0, 0x6a2
    cro_patch 0x00003201, 2, 1, 0, 0, 0x6d1
    cro_patch ((.Lloc_000680 - text_start) << 4), 2, 1, 0, 0, 0x708
    cro_patch ((.Lloc_000818 - text_start) << 4), 2, 1, 0, 0, 0x738
    cro_patch ((.Lloc_00098c - text_start) << 4), 2, 1, 0, 0, 0x798
    cro_patch ((.Lloc_0009c8 - text_start) << 4), 2, 1, 0, 0, 0x798
    cro_patch ((.Lloc_000cf4 - text_start) << 4), 2, 1, 0, 0, 0x798
    cro_patch ((.Lloc_000cf0 - text_start) << 4), 2, 1, 0, 0, 0x7a8
    cro_patch ((.Lloc_000d70 - text_start) << 4), 2, 1, 0, 0, 0x7a8
    cro_patch ((.Lloc_000de0 - text_start) << 4), 2, 1, 0, 0, 0x7a8
    cro_patch ((.Lloc_001528 - text_start) << 4), 2, 1, 0, 0, 0x808
    cro_patch ((.Lloc_001650 - text_start) << 4), 2, 1, 0, 0, 0x808
    cro_patch ((.Lloc_0016d8 - text_start) << 4), 2, 1, 0, 0, 0x808
    cro_patch ((.Lloc_002078 - text_start) << 4), 2, 1, 0, 0, 0x898
    cro_patch ((.Lloc_002178 - text_start) << 4), 2, 1, 0, 0, 0x898
    cro_patch ((.Lloc_002588 - text_start) << 4), 2, 1, 0, 0, 0x960
    cro_patch ((.Lloc_0027a8 - text_start) << 4), 2, 1, 0, 0, 0x9bc
    cro_patch ((.Lloc_00283c - text_start) << 4), 2, 1, 0, 0, 0x9bc
    cro_patch ((.Lloc_0028cc - text_start) << 4), 2, 1, 0, 0, 0x9bc
    cro_patch ((.Lloc_00292c - text_start) << 4), 2, 1, 0, 0, 0x9cc
    cro_patch ((.Lloc_002ab4 - text_start) << 4), 2, 1, 0, 0, 0x9dc
    cro_patch ((.Lloc_002b1c - text_start) << 4), 2, 1, 0, 0, 0xa34
    cro_patch ((.Lloc_002b78 - text_start) << 4), 2, 1, 0, 0, 0xa44
    cro_patch ((.Lloc_0029d4 - text_start) << 4), 2, 1, 0, 0, 0xa50
    cro_patch ((.Lloc_0030b0 - text_start) << 4), 2, 1, 0, 0, 0xa5c
    cro_patch ((.Lloc_003134 - text_start) << 4), 2, 1, 0, 0, 0xa5c
    cro_patch ((.Lloc_0031ac - text_start) << 4), 2, 1, 0, 0, 0xa5c
    cro_patch ((.Lloc_0032b8 - text_start) << 4), 2, 1, 0, 0, 0xac8
    cro_patch ((.Lloc_003338 - text_start) << 4), 2, 1, 0, 0, 0xac8
    cro_patch ((.Lloc_0033ac - text_start) << 4), 2, 1, 0, 0, 0xac8
    cro_patch ((.Lloc_0006b8 - text_start) << 4), 2, 1, 0, 0, 0xad8
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0xad8
    cro_patch ((.Lloc_00347c - text_start) << 4), 2, 1, 0, 0, 0xad8
    cro_patch ((.Lloc_0034b0 - text_start) << 4), 2, 1, 0, 0, 0xad8
    cro_patch ((.Lloc_0032bc - text_start) << 4), 2, 1, 0, 0, 0xafc
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5b94
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5bc8
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xb54
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xb54

@ File offset 0xb584.
data:
internal_patches_end:
data_start:
    .fill 0x74, 1, 0x00

@ File offset 0xb5f8.
data_end:
    .fill 0xa08, 1, 0xcc

cro_end:
