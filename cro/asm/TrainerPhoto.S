#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x2c765685, 0xca867e26, 0x85e09d0e, 0x660885f5
    .word 0xa30e8dd0, 0xfcf83589, 0xede08e8d, 0xf1748a11
    .word 0xdfc51eb6, 0x6f9cd94c, 0xf03db005, 0x8c5e82d9
    .word 0xd30a7331, 0xcdab2d08, 0xf280537f, 0xbe48116c
    .word 0xa2c91832, 0xf50b25cf, 0x083358dd, 0x50cbaf1f
    .word 0x180284d2, 0xcc615557, 0x1c70ffce, 0xc8aa4659
    .word 0x2e3a7238, 0xaa178a5e, 0x00dc5079, 0x4e940982
    .word 0xa7698f89, 0x3ca210bd, 0x1e349d83, 0xcad55f93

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
    .word 0x0084b0, 0x0  @ indexed_imports
    .word 0x0084b0, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00ad68, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00ad68, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZNK6applib5frame7Manager25GetBaseProcessInitializedEv (VA 0x004a31a8 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app4tool16CharaSimpleModel6UpdateEv (VA 0x002f2434 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4tool27AppToolTrainerIconRendering17GetIconObjectDataEj (VA 0x002fcf34 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA18ConvToMyStatusIconEPN8Savedata8MyStatus9ICON_DATAE (VA 0x002fcdf4 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN8Savedata8MyStatus7SetIconERKNS0_9ICON_DATAE (VA 0x00443ccc ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4tool16CharaSimpleModel9TerminateEv (VA 0x002f2c4c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4tool16CharaSimpleModel8IsDeleteEv (VA 0x002f2b4c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4tool16CharaSimpleModelD1Ev (VA 0x002f2de8 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4tool27AppToolTrainerIconRendering20GetUseSystemHeapSizeEjb (VA 0x002fd28c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4tool27AppToolTrainerIconRendering20GetUseDeviceHeapSizeEjb (VA 0x002fd218 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool16CharaSimpleModelC1Ev (VA 0x002f2c74 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool27AppToolTrainerIconRendering16GetHeroTrainerIdEj (VA 0x002fcde8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool27AppToolTrainerIconRendering25ConvTrainerIdToModelResIDEj (VA 0x002fd580 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN6System7DressUp25GetDressUpArcIdListBattleEv (VA 0x003ed67c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4tool27AppToolTrainerIconRendering20GetTrainerModelArcIdEv (VA 0x002fd210 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4tool16CharaSimpleModel5SetupERNS1_11SETUP_PARAMEPN4gfl22fs16AsyncFileManagerEjPi (VA 0x002f2224 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4tool16CharaSimpleModel9StartLoadEiRKN7poke_3d5model12DressUpParamE (VA 0x002f2bd8 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4tool27AppToolTrainerIconRendering37ConvTrainerIdToModelWaitMotionAnimeIdEj (VA 0x002fd954 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3app4tool16CharaSimpleModel14SetMotionAnimeEijb (VA 0x002f210c ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool16CharaSimpleModel12PlayEyeAnimeEv (VA 0x002f2044 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4tool16CharaSimpleModel10SetVisibleEb (VA 0x002f1ef8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4tool16CharaSimpleModel7IsReadyEv (VA 0x002f2b10 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11HideMessageEv (VA 0x00311708 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util13GetPaneHelper12GetPartsPaneEj (VA 0x00306eb8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app4tool19ModelViewerSequence10UpdateFuncEv (VA 0x002f9d70 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN3app4tool16CharaSimpleModel12SetStopAnimeEb (VA 0x002f209c ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZNK7poke_3d5model10BaseCamera7GetFovyEb (VA 0x004a41cc ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZNK7poke_3d5model10BaseCamera11GetPositionEb (VA 0x004a35e4 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app4tool16CharaSimpleModel16GetMotionAnimeIdEv (VA 0x004a55a8 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN3app4tool16CharaSimpleModel22GetNowMotionAnimeFrameEv (VA 0x002f2178 ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN3app4tool16CharaSimpleModel6GetEyeEv (VA 0x004a4364 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb (VA 0x002fcff8 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN3app4tool19ModelViewerSequence9NoticeCmdENS1_5CmdIdERKNS1_8CMD_DATAE (VA 0x002fa504 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN3app4tool19ModelViewerSequence8InitFuncEv (VA 0x002fa4b4 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN3app4tool19ModelViewerSequence8ContinueERKNS1_11START_PARAME (VA 0x002fa018 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN3app4tool16CharaSimpleModel12GetBaseModelEv (VA 0x002f203c ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4tool19ModelViewerSequence5StartERKNS1_11START_PARAME (VA 0x002fa278 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator30SetFinishMode_UserInputOrTimerEh (VA 0x002d23c8 ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZN3app4tool19ModelViewerSequenceC1Ev (VA 0x002fa82c ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3app4tool19ModelViewerSequenceD1Ev (VA 0x002fa968 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN3app4tool19ModelViewerSequence7EndFuncEv (VA 0x002fa4a4 ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN3app4tool27AppToolTrainerIconRendering14IsLoadedObjectEj (VA 0x002fcd94 ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ File offset 0x660.
.type sub_000660, %function
sub_000660:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x668.
.type sub_000668, %function
sub_000668:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_return_1_at_000668, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x670.
.type sub_000670, %function
sub_000670:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_return_1_at_000668, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x678.
.type sub_000678, %function
sub_000678:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x67c.
.type sub_00067c, %function
sub_00067c:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x680.
.type sub_000680, %function
sub_000680:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x684.
.type sub_000684, %function
sub_000684:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x688.
.type sub_000688, %function
sub_000688:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x68c.
.type sub_00068c, %function
sub_00068c:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x690.
.type sub_000690, %function
sub_000690:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x694.
.type sub_000694, %function
sub_000694:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x698.
.type sub_000698, %function
sub_000698:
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

@ File offset 0x6c8.
.type sub_0006c8, %function
sub_0006c8:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_0006ec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x6ec.
.Lloc_0006ec:
    str r4, [r5, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x6f4.
.type sub_0006f4, %function
sub_0006f4:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r5, [r4, #4]
    ldr r7, [r0, #4]!
    cmp r5, #0
    ldr r6, [r0, #8]
    beq .Lloc_000720
    cmp r5, #1
    beq .Lloc_00074c
    b .Lloc_000768

@ File offset 0x720.
.Lloc_000720:
    ldr r0, [r4, #52]
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000768
    bl import_veneer_000190
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000198
    mov r5, #1

@ File offset 0x74c.
.Lloc_00074c:
    nop {0}
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_0001a0
    cmp r0, #0
    movne r5, #2

@ File offset 0x768.
.Lloc_000768:
    ldr r0, [r4, #52]
    bl import_veneer_0001a8
    cmp r0, #0
    nop {0}
    bne .Lloc_0008e4
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_00084c
    ldrb r2, [r4, #72]
    mov r0, #0
    mov r1, #1
    cmp r2, #0
    mov r8, #3
    str r0, [r4, #76]
    beq .Lloc_0007b8
    cmp r2, #1
    beq .Lloc_0007dc
    cmp r2, #2
    beq .Lloc_000800
    b .Lloc_0008dc

@ File offset 0x7b8.
.Lloc_0007b8:
    ldrb r2, [r4, #124]
    cmp r2, #2
    strbeq r1, [r4, #109]
    beq .Lloc_000844
    cmp r2, #1
    ldreq r1, [r4, #32]
    strbeq r0, [r1]
    beq .Lloc_000830
    b .Lloc_00081c

@ File offset 0x7dc.
.Lloc_0007dc:
    ldrb r1, [r4, #260]
    cmp r1, #1
    strbeq r0, [r4, #72]
    beq .Lloc_00086c
    cmp r1, #2
    moveq r0, #2
    strbeq r0, [r4, #72]
    beq .Lloc_0008a4
    b .Lloc_00081c

@ File offset 0x800.
.Lloc_000800:
    ldrb r2, [r4, #392]
    cmp r2, #1
    strbeq r0, [r4, #109]
    beq .Lloc_000844
    cmp r2, #2
    strbeq r8, [r4, #72]
    beq .Lloc_0008dc

@ File offset 0x81c.
.Lloc_00081c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x830.
.Lloc_000830:
    strb r8, [r4, #72]
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_00084c
    b .Lloc_0008e4

@ File offset 0x844.
.Lloc_000844:
    strb r1, [r4, #72]
    b .Lloc_000888

@ File offset 0x84c.
.Lloc_00084c:
    ldrb r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_00086c
    cmp r0, #1
    beq .Lloc_000888
    cmp r0, #2
    beq .Lloc_0008a4
    b .Lloc_0008dc

@ File offset 0x86c.
.Lloc_00086c:
    and r1, r0, #255
    mov r0, r4
    bl sub_002be8
    cmp r0, #0
    str r0, [r4, #76]
    beq .Lloc_0008bc
    b .Lloc_0008e4

@ File offset 0x888.
.Lloc_000888:
    ldrb r1, [r4, #72]
    mov r0, r4
    bl sub_002be8
    cmp r0, #0
    str r0, [r4, #76]
    beq .Lloc_0008bc
    b .Lloc_0008e4

@ File offset 0x8a4.
.Lloc_0008a4:
    and r1, r0, #255
    mov r0, r4
    bl sub_002be8
    cmp r0, #0
    str r0, [r4, #76]
    bne .Lloc_0008e4

@ File offset 0x8bc.
.Lloc_0008bc:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180
    ldr r0, [r4, #76]
    cmp r0, #0
    bne .Lloc_0008e4

@ File offset 0x8dc.
.Lloc_0008dc:
    cmp r5, #2
    beq .Lloc_0008f8

@ File offset 0x8e4.
.Lloc_0008e4:
    cmp r5, #3
    beq .Lloc_0008f8
    cmp r5, #4
    beq .Lloc_000910
    b .Lloc_000930

@ File offset 0x8f8.
.Lloc_0008f8:
    nop {0}
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_0001b0
    mov r5, #4

@ File offset 0x910.
.Lloc_000910:
    nop {0}
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_0001a0
    cmp r0, #0
    movne r0, #1
    bne .Lloc_00096c

@ File offset 0x930.
.Lloc_000930:
    ldr r0, [r4, #68]
    bl import_veneer_0001b8
    ldr r0, [r4, #60]
    nop {0}
    bl import_veneer_0001c0
    mov r0, r7
    nop {0}
    bl import_veneer_0001c8
    mov r0, r6
    nop {0}
    bl import_veneer_0001c8
    str r5, [r4, #4]
    ldr r0, [r4, #56]
    bl import_veneer_0001d0
    mov r0, #0

@ File offset 0x96c.
.Lloc_00096c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x970.
.type sub_000970, %function
sub_000970:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_prepare_renderer_for_draw, 0x8
#else
    ldr r0, [r0, #56]
    b import_veneer_0001d8
#endif

@ File offset 0x978.
.type sub_000978, %function
sub_000978:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #36
    mov r4, r0
    ldr r6, [r0, #4]
    cmp r6, #0
    beq .Lloc_0009c0
    cmp r6, #1
    mov r9, #0
    beq .Lloc_0009e0
    cmp r6, #2
    beq .Lloc_000a6c
    cmp r6, #3
    beq .Lloc_000ad8
    cmp r6, #4
    beq .Lloc_000aec
    cmp r6, #5
    beq .Lloc_000b00
    b .Lloc_000aac

@ File offset 0x9c0.
.Lloc_0009c0:
    nop {0}
    bl import_veneer_000190
    mov r1, #4
    nop {0}
    bl import_veneer_0001e0
    mov r6, #1
    nop {0}
    b .Lloc_000b60

@ File offset 0x9e0.
.Lloc_0009e0:
    ldrb r0, [r4, #392]
    cmp r0, #2
    bne .Lloc_000a44
    bl import_veneer_0001e8
    ldr r0, [r0, #36]
    mov r1, #0
    ldr r0, [r0, #4]
    add r6, r0, #3744
    ldr r0, [r4, #68]
    bl import_veneer_0001f0
    movs r5, r0
    nop {0}
    beq .Lloc_000a4c
    mov r0, sp
    bl import_veneer_0001f8
    mov r1, sp
    mov r0, r5
    bl import_veneer_000200
    mov r1, sp
    mov r0, r6
    strb r9, [sp, #19]
    bl import_veneer_000208
    mov r0, sp
    nop {0}
    bl import_veneer_000210

@ File offset 0xa44.
.Lloc_000a44:
    mov r6, #2
    b .Lloc_000b60

@ File offset 0xa4c.
.Lloc_000a4c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180
    nop {0}
    nop {0}
    b .Lloc_000a44

@ File offset 0xa6c.
.Lloc_000a6c:
    ldr r0, [r4, #60]
    mov r8, #3
    mov r5, #0
    add r7, r0, #3072
    add r7, r7, #396

@ File offset 0xa80.
.Lloc_000a80:
    add r0, r7, r5
    ldrb r1, [r0, #8]
    cmp r1, #3
    beq .Lloc_000a9c
    ldr r0, [r7, #4]
    mov r2, #0
    bl import_veneer_000218

@ File offset 0xa9c.
.Lloc_000a9c:
    add r5, r5, #1
    cmp r5, r8
    bcc .Lloc_000a80
    add r6, r6, #1

@ File offset 0xaac.
.Lloc_000aac:
    cmp r6, #6
    beq .Lloc_000b14
    cmp r6, #7
    beq .Lloc_000b28
    cmp r6, #8
    beq .Lloc_000b3c
    cmp r6, #9
    beq .Lloc_000b50
    cmp r6, #10
    beq .Lloc_000b70
    b .Lloc_000b60

@ File offset 0xad8.
.Lloc_000ad8:
    ldr r0, [r4, #52]
    bl import_veneer_000220
    cmp r0, #0
    moveq r6, #4
    b .Lloc_000b60

@ File offset 0xaec.
.Lloc_000aec:
    ldr r0, [r4, #80]
    bl sub_001710
    cmp r0, #0
    nop {0}
    beq .Lloc_000b60

@ File offset 0xb00.
.Lloc_000b00:
    ldr r0, [r4, #60]
    bl import_veneer_000228
    mov r6, #6
    nop {0}
    b .Lloc_000b60

@ File offset 0xb14.
.Lloc_000b14:
    ldr r0, [r4, #60]
    bl import_veneer_000230
    cmp r0, #0
    movne r6, #7
    b .Lloc_000b60

@ File offset 0xb28.
.Lloc_000b28:
    ldr r0, [r4, #68]
    bl import_veneer_000238
    mov r6, #8
    nop {0}
    b .Lloc_000b60

@ File offset 0xb3c.
.Lloc_000b3c:
    ldr r0, [r4, #68]
    bl import_veneer_000240
    cmp r0, #0
    movne r6, #9
    b .Lloc_000b60

@ File offset 0xb50.
.Lloc_000b50:
    ldr r0, [r4, #56]
    bl import_veneer_000248
    cmp r0, #0
    movne r6, #10

@ File offset 0xb60.
.Lloc_000b60:
    str r6, [r4, #4]
    add sp, sp, #36
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xb70.
.Lloc_000b70:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_000b8c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #80]

@ File offset 0xb8c.
.Lloc_000b8c:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_000ba8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #52]

@ File offset 0xba8.
.Lloc_000ba8:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_000bc4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #84]

@ File offset 0xbc4.
.Lloc_000bc4:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_000be4
    bl import_veneer_000250
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r9, [r4, #60]

@ File offset 0xbe4.
.Lloc_000be4:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_000c00
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #88]

@ File offset 0xc00.
.Lloc_000c00:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_000c1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #92]

@ File offset 0xc1c.
.Lloc_000c1c:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_000c38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #96]

@ File offset 0xc38.
.Lloc_000c38:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_000c54
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #100]

@ File offset 0xc54.
.Lloc_000c54:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_000c74
    bl import_veneer_000260
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r9, [r4, #104]

@ File offset 0xc74.
.Lloc_000c74:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000c94
    bl import_veneer_000268
    nop {0}
    nop {0}
    bl import_veneer_000258
    str r9, [r4, #68]

@ File offset 0xc94.
.Lloc_000c94:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_000cb0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #56]

@ File offset 0xcb0.
.Lloc_000cb0:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_000ccc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #64]

@ File offset 0xccc.
.Lloc_000ccc:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_000ce8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4, #48]

@ File offset 0xce8.
.Lloc_000ce8:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000cfc
    bl import_veneer_000270
    str r9, [r4, #44]

@ File offset 0xcfc.
.Lloc_000cfc:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_000d10
    bl import_veneer_000270
    str r9, [r4, #40]

@ File offset 0xd10.
.Lloc_000d10:
    add sp, sp, #36
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xd1c.
.type sub_000d1c, %function
sub_000d1c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r6, r2
    mov r1, r6
    ldr r2, [r0, #4]!
    ldr r5, [r0, #8]
    mov r0, r2
    bl import_veneer_000278
    mov r1, r6
    mov r0, r5
    bl import_veneer_000278
    ldr r0, [r4, #52]
    mov r1, r6
    bl import_veneer_000280
    ldr r0, [r4, #68]
    mov r1, r6
    bl import_veneer_000288
    ldr r0, [r4, #56]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000290

@ File offset 0xd74.
.type sub_000d74, %function
sub_000d74:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #148
    ldr r6, .Lloc_0014b4
    ldr r0, [r6, #12]
    tst r0, #1
    bne .Lloc_000dbc
    add r0, r6, #12
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_000dbc
    mov r1, #0
    mov r0, #1
    bl import_veneer_0002a0
    add r0, r0, #983040
    str r0, [r6, #16]
    add r0, r6, #12
    bl import_veneer_0002a8

@ File offset 0xdbc.
.Lloc_000dbc:
    ldr r0, [r6, #8]
    tst r0, #1
    bne .Lloc_000df8
    ldr r0, .Lloc_0014b8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_000df8
    mov r1, #0
    mov r0, #1
    bl import_veneer_0002b0
    add r0, r0, #7929856
    str r0, [r6, #20]
    ldr r0, .Lloc_0014b8
    bl import_veneer_0002a8

@ File offset 0xdf8.
.Lloc_000df8:
    ldr r0, [r6, #4]
    tst r0, #1
    bne .Lloc_000e2c
    ldr r0, .Lloc_0014bc
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_000e2c
    ldr r0, [r6, #16]
    sub r0, r0, #1024
    str r0, [r6, #24]
    ldr r0, .Lloc_0014bc
    bl import_veneer_0002a8

@ File offset 0xe2c.
.Lloc_000e2c:
    ldr r0, [r6]
    tst r0, #1
    bne .Lloc_000e60
    ldr r0, .Lloc_0014b4
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_000e60
    ldr r0, [r6, #20]
    sub r0, r0, #1024
    str r0, [r6, #28]
    ldr r0, .Lloc_0014b4
    bl import_veneer_0002a8

@ File offset 0xe60.
.Lloc_000e60:
    ldr r7, [r4, #4]
    mov r9, #0
    mov r5, #1
    cmp r7, #0
    beq .Lloc_000f0c
    cmp r7, #1
    beq .Lloc_00132c
    cmp r7, #2
    beq .Lloc_001380
    cmp r7, #3
    movne r0, #1
    bne .Lloc_000f04
    ldr r0, [r4, #68]
    mov r5, #1
    bl import_veneer_0002b8
    cmp r0, #0
    ldr r0, [r4, #80]
    moveq r5, #0
    bl sub_0017ac
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_000efc
    ldr r0, [r4, #60]
    mov r8, #3
    mov r5, #0
    add r6, r0, #3072
    add r6, r6, #396

@ File offset 0xecc.
.Lloc_000ecc:
    add r0, r6, r5
    ldrb r1, [r0, #8]
    cmp r1, #3
    beq .Lloc_000eec
    ldr r2, [r4, #96]
    ldr r0, [r6, #4]
    mov r3, #0
    bl import_veneer_0002c0

@ File offset 0xeec.
.Lloc_000eec:
    add r5, r5, #1
    cmp r5, r8
    bcc .Lloc_000ecc

@ File offset 0xef8.
.Lloc_000ef8:
    add r7, r7, #1

@ File offset 0xefc.
.Lloc_000efc:
    mov r0, #0
    str r7, [r4, #4]

@ File offset 0xf04.
.Lloc_000f04:
    add sp, sp, #148
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xf0c.
.Lloc_000f0c:
    mov r0, #5
    bl import_veneer_0002c8
    str r9, [sp]
    str r9, [sp, #4]
    ldr r2, [r6, #16]
    mov r3, #0
    mvn r1, #1
    bl import_veneer_0002d0
    str r0, [r4, #40]
    mov r0, #5
    bl import_veneer_0002c8
    str r9, [sp]
    str r9, [sp, #4]
    ldr r2, [r6, #20]
    mov r3, #0
    mvn r1, #1
    bl import_veneer_0002d0
    mov r1, r0
    str r0, [r4, #44]
    mov r0, #36
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    blne import_veneer_0002e0
    str r0, [r4, #48]
    ldr r1, [r6, #28]
    str r1, [sp]
    add r1, r4, #40
    ldr r3, [r6, #24]
    ldm r1, {r1, r2}
    bl import_veneer_0002e8
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #44
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_000fb0
    ldr r1, [r4, #48]
    ldr r1, [r1, #8]
    bl import_veneer_0002f0

@ File offset 0xfb0.
.Lloc_000fb0:
    str r0, [r4, #64]
    ldr r1, .Lloc_0014c0
    add r0, sp, #8
    mov r3, #3
    mov r2, #28
    bl import_veneer_0002f8
    mov r6, r0
    mov r0, #1
    strb r9, [r6, #84]
    mov r5, #0
    mov sl, #32
    mov r8, #4
    mov fp, #16
    strb r0, [r6, #85]

@ File offset 0xfe8.
.Lloc_000fe8:
    add r0, sp, #108
    strb r9, [sp, #100]
    str sl, [sp, #104]
    stm r0, {r8, fp}
    rsb r0, r5, r5, lsl #3
    add r1, sp, #100
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r8, [sp, #116]
    str r8, [sp, #120]
    strb r9, [sp, #124]
    bl import_veneer_000300
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_000fe8
    mov sl, #1
    mov r0, #9
    mov r1, #2
    strb sl, [sp, #36]
    strb r0, [sp, #8]
    strb r1, [sp, #64]
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    blne import_veneer_000308
    str r0, [r4, #56]
    mov r0, r4
    bl import_veneer_000310
    nop {0}
    nop {0}
    bl import_veneer_000318
    str r0, [sp]
    ldr r0, [r4, #56]
    ldr r2, [r4, #48]
    ldr r3, [r4, #64]
    add r1, sp, #8
    bl import_veneer_000320
    ldr r0, [r4, #48]
    mov r3, #0
    add r2, r4, #96
    add r1, r4, #88
    bl import_veneer_000328
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    ldr r0, .Lliteral_0014c4
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    blne import_veneer_000330
    str r0, [r4, #60]
    nop {0}
    bl import_veneer_0001e8
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #3744
    mov r0, r5
    bl import_veneer_000338
    nop {0}
    nop {0}
    bl import_veneer_000340
    str r0, [r4, #36]
    nop {0}
    bl import_veneer_000348
    mov r8, r0
    mov r2, #3
    add r1, sp, #48
    mov r0, #0
    mov r3, r2
    str r9, [sp, #48]
    str r9, [sp, #52]

@ File offset 0x110c.
.Lloc_00110c:
    add ip, r1, r0
    add r6, r1, r0, lsl #2
    add r0, r0, #1
    strb r3, [ip, #8]
    cmp r0, r2
    str r9, [r6, #12]
    bcc .Lloc_00110c
    strb r9, [sp, #56]
    ldr r0, [r4, #56]
    str r0, [sp, #52]
    ldr r0, [r4, #48]
    ldr r0, [r0, #8]
    str r0, [sp, #48]
    bl import_veneer_000350
    mov r6, r0
    nop {0}
    bl import_veneer_000358
    mov r9, r0
    mov r0, r4
    bl import_veneer_000310
    nop {0}
    nop {0}
    bl import_veneer_000318
    mov r2, r0
    str r6, [sp]
    ldr r0, [r4, #60]
    mov r3, r9
    add r1, sp, #48
    bl import_veneer_000360
    mov r1, r5
    add r0, sp, #104
    bl import_veneer_000368
    add fp, sp, #104
    ldm fp, {r0, r1, r2, r3, r5, r6, r9, ip}
    add fp, sp, #8
    stm fp, {r0, r1, r2, r3, r5, r6, r9, ip}
    add r2, sp, #8
    ldrd r0, [sp, #136]
    strd r0, [sp, #40]
    ldr r0, [r4, #60]
    mov r1, r8
    bl import_veneer_000370
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_000378
    ldr ip, [r4, #60]
    mov r1, r0
    mov r3, #1
    mov r2, #0
    mov r0, ip
    bl import_veneer_000380
    ldr r0, [r4, #60]
    nop {0}
    bl import_veneer_000388
    ldr r0, [r4, #60]
    mov r1, #0
    bl import_veneer_000390
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001218
    ldr r1, [r4, #48]
    ldr r1, [r1, #8]
    bl import_veneer_000398

@ File offset 0x1218.
.Lloc_001218:
    str r0, [r4, #52]
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001260
    ldr r1, [r4, #48]
    mov r2, #255
    mov r3, #128
    str r2, [sp, #8]
    str r3, [sp, #4]
    str sl, [sp]
    ldr r3, [r1, #8]
    mov r2, #0
    mov r1, #160
    bl import_veneer_0003a0

@ File offset 0x1260.
.Lloc_001260:
    str r0, [r4, #84]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0002d8
    movs r5, r0
    nop {0}
    beq .Lloc_0012b0
    mov r0, #10
    bl import_veneer_0003a8
    ldr r2, [r4, #48]
    str sl, [sp]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #8]
    mov r2, #30
    bl import_veneer_0003b0

@ File offset 0x12b0.
.Lloc_0012b0:
    cmp r0, #0
    str r0, [r4, #100]
    bne .Lloc_0012d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x12d0.
.Lloc_0012d0:
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001300
    ldr r1, [r4, #48]
    mov r2, #64
    ldr r3, [r1, #8]
    mov r1, #8
    bl import_veneer_0003b8

@ File offset 0x1300.
.Lloc_001300:
    cmp r0, #0
    str r0, [r4, #104]
    bne .Lloc_000ef8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180
    nop {0}
    nop {0}
    b .Lloc_000ef8

@ File offset 0x132c.
.Lloc_00132c:
    ldr r0, [r4, #56]
    mov r5, #1
    bl import_veneer_0001d0
    ldr r0, [r4, #56]
    nop {0}
    bl import_veneer_0003c0
    cmp r0, #0
    ldr r0, [r4, #60]
    moveq r5, #0
    bl import_veneer_0003c8
    cmp r0, #0
    ldr r0, [r4, #84]
    moveq r5, #0
    bl import_veneer_0003d0
    ldr r0, [r4, #84]
    nop {0}
    bl import_veneer_0003d8
    cmp r0, #0
    cmpne r5, #0
    movne r7, #2
    b .Lloc_000efc

@ File offset 0x1380.
.Lloc_001380:
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #228
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0013f8
    add r0, r0, #36
    bl import_veneer_0003e0
    add r0, r0, #32
    nop {0}
    bl import_veneer_0003e8
    sub r0, r0, #68
    strb r5, [r0, #200]
    str r9, [r0]
    str r9, [r0, #8]
    str r9, [r0, #12]
    str r9, [r0, #16]
    str r9, [r0, #20]
    str r9, [r0, #28]
    str r9, [r0, #32]
    str r9, [r0, #64]
    str r9, [r0, #204]
    str r9, [r0, #24]
    str r9, [r0, #4]
    str r9, [r0, #212]
    str r9, [r0, #220]
    strb r9, [r0, #216]
    strb r9, [r0, #208]
    strb r9, [r0, #224]

@ File offset 0x13f8.
.Lloc_0013f8:
    str r0, [r4, #68]
    mov r0, r4
    bl import_veneer_000310
    nop {0}
    nop {0}
    bl import_veneer_000318
    stm sp, {r5, r9}
    mov r3, r0
    ldr r0, [r4, #68]
    ldr r1, [r4, #56]
    ldr r2, [r4, #48]
    bl import_veneer_0003f0
    ldr r0, [r4, #48]
    mvn r2, #0
    mov r1, #2
    bl import_veneer_0003f8
    mov r2, r0
    mov r3, #0
    str r0, [r4, #92]
    ldr r0, [r4, #56]
    mov r1, r3
    bl import_veneer_000400
    str r9, [sp, #4]
    str r9, [sp, #8]
    str r9, [sp, #12]
    str r9, [sp, #16]
    ldr r0, [r4, #48]
    str r0, [sp]
    ldr r0, [r4, #84]
    ldr r0, [r0, #16]
    str r0, [sp, #4]
    ldr r0, [r4, #100]
    str r0, [sp, #12]
    ldr r0, [r4, #104]
    str r0, [sp, #16]
    ldr r0, [r4, #56]
    str r0, [sp, #8]
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_0002d8
    cmp r0, #0
    movne r1, sp
    blne sub_001a20
    mov r7, #3
    str r0, [r4, #80]
    b .Lloc_000efc

@ File offset 0x14b4.
.Lloc_0014b4:
    .fill 0x4, 1, 0x00

@ File offset 0x14b8.
.Lloc_0014b8:
    .fill 0x4, 1, 0x00

@ File offset 0x14bc.
.Lloc_0014bc:
    .fill 0x4, 1, 0x00

@ File offset 0x14c0.
.Lloc_0014c0:
    .fill 0x4, 1, 0x00

@ File offset 0x14c4.
.Lliteral_0014c4:
    .word 0x00000db4

@ File offset 0x14c8.
.type sub_0014c8, %function
sub_0014c8:
    push {r4, r5, r6, lr}
    bl import_veneer_000408
    ldr r1, .Lloc_001668
    vldr s0, .Lliteral_00166c
    add r3, r0, #148
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #112]
    str r1, [r0, #116]
    str r1, [r0, #120]
    strb r1, [r0, #124]
    vstr s0, [r0, #168]
    vstr s0, [r0, #172]
    vstr s0, [r0, #176]
    vstr s0, [r0, #180]
    vstr s0, [r0, #184]
    vstr s0, [r0, #188]
    vstr s0, [r0, #192]
    vstr s0, [r0, #208]
    vstr s0, [r0, #212]
    vstr s0, [r0, #216]
    vstr s0, [r0, #220]
    vstr s0, [r0, #224]
    vstr s0, [r0, #228]
    vstr s0, [r0, #204]
    vstr s0, [r3, #88]
    vstr s0, [r3, #92]
    vstr s0, [r3, #96]
    str r1, [r3, #48]
    str r1, [r3, #52]
    str r1, [r3, #4]
    str r1, [r3]
    vstr s0, [r3, #12]
    vstr s0, [r3, #16]
    vstr s0, [r3, #100]
    vstr s0, [r3, #8]
    add ip, r0, #128
    mov r2, #1
    strb r1, [r3, #84]
    strb r2, [r3, #104]
    str r1, [ip]
    str r1, [ip, #12]
    str r1, [ip, #16]
    str r1, [ip, #4]
    strb r1, [ip, #128]
    str r1, [ip, #8]!
    add ip, ip, #124
    add r3, ip, #4
    vstr s0, [ip, #24]
    vstr s0, [ip, #28]
    vstr s0, [ip, #32]
    vstr s0, [ip, #36]
    vstr s0, [ip, #40]
    vstr s0, [ip, #44]
    vstr s0, [ip, #48]
    vstr s0, [ip, #64]
    vstr s0, [ip, #68]
    vstr s0, [ip, #72]
    vstr s0, [ip, #76]
    vstr s0, [ip, #80]
    vstr s0, [ip, #84]
    vstr s0, [ip, #60]
    vstr s0, [r3, #88]
    vstr s0, [r3, #92]
    vstr s0, [r3, #96]
    str r1, [r3, #48]
    str r1, [r3, #52]
    str r1, [r3, #4]
    str r1, [r3]
    vstr s0, [r3, #12]
    vstr s0, [r3, #16]
    vstr s0, [r3, #100]
    vstr s0, [r3, #8]
    strb r1, [r3, #84]
    strb r2, [r3, #104]
    strb r1, [ip]
    str r1, [r0, #388]
    str r1, [r0, #372]
    str r1, [r0, #376]
    str r1, [r0, #384]
    str r1, [r0, #380]
    strb r1, [r0, #392]
    strb r1, [r0, #72]
    str r1, [r0, #36]
    str r1, [r0, #76]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #56]
    str r1, [r0, #32]
    str r1, [r0, #52]
    str r1, [r0, #68]
    str r1, [r0, #60]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #100]
    str r1, [r0, #104]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    strb r2, [r0, #108]
    strb r2, [r0, #109]
    str r1, [r0, #64]
    pop {r4, r5, r6, pc}

@ File offset 0x1668.
.Lloc_001668:
    .fill 0x4, 1, 0x00

@ File offset 0x166c.
.Lliteral_00166c:
    .fill 0x4, 1, 0x00

@ File offset 0x1670.
.type sub_001670, %function
sub_001670:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0016a4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_001698
    bl import_veneer_000410
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1698.
.Lloc_001698:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x16a4.
.Lloc_0016a4:
    .fill 0x4, 1, 0x00

@ File offset 0x16a8.
.type sub_0016a8, %function
sub_0016a8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0016d8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0016d0
    bl import_veneer_000410
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x16d0.
.Lloc_0016d0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x16d8.
.Lloc_0016d8:
    .fill 0x4, 1, 0x00

@ File offset 0x16dc.
.type sub_0016dc, %function
sub_0016dc:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_sequence_at_0016dc_uint32, 0x34
    .set .Lloc_001708, sub_0016dc + 0x2c
    .set .Lloc_00170c, sub_0016dc + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    bl sub_003bfc
    cmp r0, #0
    bne .Lloc_001708
    ldr r0, [r4, #4]
    mov r1, #1
    bl sub_002b48
    cmp r0, #0
    beq .Lloc_00170c

@ File offset 0x1708.
.Lloc_001708:
    mov r0, #1

@ File offset 0x170c.
.Lloc_00170c:
    pop {r4, pc}
#endif

@ File offset 0x1710.
.type sub_001710, %function
sub_001710:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_0017a8
    ldr r0, [r4, #16]
    mov r5, #1
    cmp r0, #0
    beq .Lloc_001744
    bl import_veneer_000418
    cmp r0, #0
    moveq r5, #0

@ File offset 0x1744.
.Lloc_001744:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_00175c
    bl sub_001dd4
    cmp r0, #0
    moveq r5, #0

@ File offset 0x175c.
.Lloc_00175c:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001774
    bl sub_002354
    cmp r0, #0
    moveq r5, #0

@ File offset 0x1774.
.Lloc_001774:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001790
    bl sub_003c6c
    cmp r0, #0
    nop {0}
    beq .Lloc_0017a4

@ File offset 0x1790.
.Lloc_001790:
    cmp r5, #0
    beq .Lloc_0017a4
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0x17a4.
.Lloc_0017a4:
    mov r0, #0

@ File offset 0x17a8.
.Lloc_0017a8:
    pop {r4, r5, r6, pc}

@ File offset 0x17ac.
.type sub_0017ac, %function
sub_0017ac:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #24
    mov r8, #0
    ldr r0, [r0, #40]
    cmp r0, #0
    beq .Lloc_0018ac
    cmp r0, #1
    movne r0, #1
    bne .Lloc_0018a4
    ldr r0, [r4, #4]
    mov r5, #1
    bl sub_002364
    cmp r0, #0
    ldr r0, [r4, #8]
    moveq r5, #0
    bl sub_003c7c
    cmp r0, #0
    ldr r0, [r4, #12]
    moveq r5, #0
    bl sub_001de4
    cmp r0, #0
    ldr r0, [r4, #16]
    moveq r5, #0
    bl import_veneer_0001c8
    ldr r0, [r4, #16]
    bl import_veneer_000420
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_0018a0
    ldr r1, .Lloc_001a18
    mov r6, #2
    ldrd r0, [r1]
    strd r0, [sp, #8]
    ldr r0, [r4, #12]
    bl import_veneer_000428
    mov r1, #0
    bl import_veneer_000430
    ldr sl, .Lliteral_001a1c
    mov r7, r0
    mov r5, #0
    add r9, sp, #8

@ File offset 0x1854.
.Lloc_001854:
    ldr r0, [r4, #32]
    ldr r1, [r9, r5, lsl #2]
    mov r2, r7
    bl import_veneer_000438
    cmp r5, #0
    nop {0}
    beq .Lloc_0019f4
    str r8, [sp]
    ldr r0, [r4, #16]
    mov r3, #0
    mov r2, #1
    mov r1, r7
    bl import_veneer_000440
    add r5, r5, #1
    cmp r5, r6
    bcc .Lloc_001854

@ File offset 0x1894.
.Lloc_001894:
    ldr r0, [r4, #40]
    add r0, r0, #1
    str r0, [r4, #40]

@ File offset 0x18a0.
.Lloc_0018a0:
    mov r0, #0

@ File offset 0x18a4.
.Lloc_0018a4:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x18ac.
.Lloc_0018ac:
    str r8, [sp, #8]
    str r8, [sp, #12]
    str r8, [sp, #16]
    str r8, [sp, #20]
    ldr r0, [r4, #32]
    str r0, [sp, #16]
    ldr r0, [r4, #20]
    str r0, [sp, #4]
    ldr r0, [r4, #24]
    str r0, [sp, #12]
    ldr r0, [r4, #28]
    str r0, [sp, #8]
    ldr r0, [r4, #36]
    str r0, [sp, #20]
    ldr r0, [r4, #20]
    ldr r1, [r0, #8]
    mov r0, #192
    bl import_veneer_0002d8
    cmp r0, #0
    addne r1, sp, #4
    blne sub_002120
    str r0, [r4, #12]
    ldr r0, [r4, #20]
    ldr r1, [r0, #8]
    mov r0, #348
    bl import_veneer_0002d8
    cmp r0, #0
    nop {0}
    beq .Lloc_001938
    mov r1, #1
    str r1, [sp]
    ldr r1, [r4, #20]
    ldr r2, [r4, #28]
    mov r3, #0
    bl import_veneer_000448

@ File offset 0x1938.
.Lloc_001938:
    str r0, [r4, #16]
    str r8, [sp, #4]
    str r8, [sp, #8]
    str r8, [sp, #12]
    str r8, [sp, #16]
    ldr r0, [r4, #32]
    str r0, [sp, #12]
    ldr r0, [r4, #20]
    str r0, [sp]
    ldr r0, [r4, #24]
    str r0, [sp, #8]
    ldr r0, [r4, #28]
    str r0, [sp, #4]
    ldr r0, [r4, #36]
    str r0, [sp, #16]
    ldr r0, [r4, #20]
    ldr r1, [r0, #8]
    mov r0, #168
    bl import_veneer_0002d8
    cmp r0, #0
    movne r1, sp
    blne sub_00248c
    str r0, [r4, #4]
    str r8, [sp, #4]
    str r8, [sp, #8]
    str r8, [sp, #12]
    str r8, [sp, #16]
    ldr r0, [r4, #32]
    str r0, [sp, #12]
    ldr r0, [r4, #20]
    str r0, [sp]
    ldr r0, [r4, #24]
    str r0, [sp, #8]
    ldr r0, [r4, #28]
    str r0, [sp, #4]
    ldr r0, [r4, #36]
    str r0, [sp, #16]
    ldr r0, [r4, #20]
    ldr r1, [r0, #8]
    mov r0, #160
    bl import_veneer_0002d8
    cmp r0, #0
    movne r1, sp
    blne sub_003da8
    str r0, [r4, #8]
    nop {0}
    b .Lloc_001894

@ File offset 0x19f4.
.Lloc_0019f4:
    mov r3, #0
    str sl, [sp]
    ldr r0, [r4, #16]
    mov r2, r3
    mov r1, r7
    bl import_veneer_000440
    mov r5, #1
    nop {0}
    b .Lloc_001854

@ File offset 0x1a18.
.Lloc_001a18:
    .fill 0x4, 1, 0x00

@ File offset 0x1a1c.
.Lliteral_001a1c:
    .word 0x0005000f

@ File offset 0x1a20.
.type sub_001a20, %function
sub_001a20:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_001ad8
    mov r5, r1
    str r0, [r4]
    mov r0, #0
    str r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #28]
    str r0, [r4, #32]
    str r0, [r4, #36]
    str r0, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    str r0, [r4, #40]
    str r0, [r4, #44]
    ldr r0, [r1]
    cmp r0, #0
    bne .Lloc_001a84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1a84.
.Lloc_001a84:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_001aa4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1aa4.
.Lloc_001aa4:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_001ac4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1ac4.
.Lloc_001ac4:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #20
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1ad8.
.Lloc_001ad8:
    .fill 0x4, 1, 0x00

@ File offset 0x1adc.
.type sub_001adc, %function
sub_001adc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_001b6c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001b0c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1b0c.
.Lloc_001b0c:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001b28
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1b28.
.Lloc_001b28:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001b44
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1b44.
.Lloc_001b44:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001b60
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1b60.
.Lloc_001b60:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000258

@ File offset 0x1b6c.
.Lloc_001b6c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b70.
.type sub_001b70, %function
sub_001b70:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, .Lloc_001bfc
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_001ba0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #16]

@ File offset 0x1ba0.
.Lloc_001ba0:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_001bbc
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #8]

@ File offset 0x1bbc.
.Lloc_001bbc:
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_001bd8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #4]

@ File offset 0x1bd8.
.Lloc_001bd8:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_001bf4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #12]

@ File offset 0x1bf4.
.Lloc_001bf4:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1bfc.
.Lloc_001bfc:
    .fill 0x4, 1, 0x00

@ File offset 0x1c00.
.type sub_001c00, %function
sub_001c00:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #136]
    mov r6, r2
    mov r7, r3
    cmp r0, #0
    bne .Lloc_001cac
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000450
    cmp r0, #0
    beq .Lloc_001c50
    mov r0, r4
    bl import_veneer_000458
    mov r1, #0
    bl import_veneer_000460
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1c50.
.Lloc_001c50:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000450
    cmp r0, #0
    nop {0}
    beq .Lloc_001c88
    mov r0, r4
    bl import_veneer_000458
    mov r1, #1
    nop {0}
    bl import_veneer_000460
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1c88.
.Lloc_001c88:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_001cac
    ldr r1, [r0]
    mov r3, r7
    mov r2, r6
    ldr ip, [r1]
    mov r1, r5
    blx ip

@ File offset 0x1cac.
.Lloc_001cac:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1cb4.
.type sub_001cb4, %function
sub_001cb4:
    push {r3, r4, r5, lr}
    mov r4, r0
    bl import_veneer_000428
    ldrb r1, [r4, #169]
    cmp r1, #1
    bne .Lloc_001ce4
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #18
    mov r1, #0
    bl import_veneer_000468

@ File offset 0x1ce4.
.Lloc_001ce4:
    ldrb r0, [r4, #136]
    cmp r0, #0
    bne .Lloc_001cfc
    mov r1, #1
    mov r0, r4
    bl import_veneer_000470

@ File offset 0x1cfc.
.Lloc_001cfc:
    mov r0, #0
    strb r0, [r4, #169]
    strb r0, [r4, #168]
    ldr r0, [r4, #184]
    pop {r3, r4, r5, lr}
    b import_veneer_000478

@ File offset 0x1d14.
.type sub_001d14, %function
sub_001d14:
    ldrb r2, [r0, #136]
    cmp r2, #0
    movne r0, #1
    bxne lr
    push {r4, lr}
    strb r1, [r0, #137]
    mov r1, #1
    strb r1, [r0, #136]
    mov r1, #0
    bl import_veneer_000470
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1d44.
.type sub_001d44, %function
sub_001d44:
    cmp r1, #1
    moveq r1, #1
    strbeq r1, [r0, #168]
    bx lr

@ File offset 0x1d54.
.type sub_001d54, %function
sub_001d54:
    push {r4, r5, lr}
    mov r5, r0
    and r0, r1, #255
    cmp r0, #2
    sub sp, sp, #12
    mov r4, r1
    bne .Lloc_001d90
    mov r0, r5
    bl import_veneer_000428
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #144]
    mov r2, r4
    bl import_veneer_000480

@ File offset 0x1d90.
.Lloc_001d90:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1d98.
.type sub_001d98, %function
sub_001d98:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #136]
    cmp r0, #1
    bne .Lloc_001dc0
    mov r0, r4
    bl import_veneer_000488
    cmp r0, #0
    moveq r0, #2
    strbeq r0, [r4, #136]

@ File offset 0x1dc0.
.Lloc_001dc0:
    ldr r0, [r4, #184]
    bl import_veneer_000490
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000498

@ File offset 0x1dd4.
.type sub_001dd4, %function
sub_001dd4:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_and_return_value_at_001dd4, 0x10
#else
    push {r4, lr}
    bl import_veneer_0004a0
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x1de4.
.type sub_001de4, %function
sub_001de4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #180
    ldr r0, [r0, #160]
    cmp r0, #0
    ldrne r0, [r4, #160]
    bne .Lloc_002104
    ldr r0, .Lloc_002114
    add r1, r4, #148
    mov r8, #0
    add r2, r0, #76
    vldmia r1, {s0-s2}
    mov r1, #8
    mov r3, #8
    vldmia r2, {s3-s4}
    add r2, sp, #60
    vstr s0, [sp, #56]
    vstmia r2, {s3-s4}
    add r2, sp, #36
    vldr s6, [r0, #100]
    add r0, r0, #84
    vldmia r0, {s3-s5}
    mov r0, #1
    vstr s6, [sp, #52]
    vstr s0, [sp, #48]
    vstr s2, [sp, #20]
    vstmia r2, {s3-s5}
    add r2, sp, #56
    str r1, [sp, #32]
    add r1, sp, #36
    str r8, [sp, #24]
    str r8, [sp, #28]
    strd r0, [sp, #4]
    str r0, [sp, #12]
    vstr s1, [sp, #16]
    str r2, [sp]
    ldr r1, [r4, #140]
    mov r2, #0
    mov r0, r4
    bl import_veneer_0004a8
    add r1, r4, #128
    mov r0, r4
    bl import_veneer_0004b0
    mov r1, #0
    mov r0, r4
    bl import_veneer_0004b8
    mov r5, r0
    mov r0, r4
    bl import_veneer_000428
    mov r1, #0
    bl import_veneer_0004c0
    mov r7, r0
    mov r2, r0
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0004c8
    mov r1, #102
    add r0, sp, #8
    bl import_veneer_0004d0
    mov r2, r7
    mov r1, r5
    add r0, sp, #56
    bl import_veneer_0004c8
    mov r1, #105
    add r0, sp, #56
    bl import_veneer_0004d0
    ldr r1, .Lloc_002114
    mov r2, #72
    add r0, sp, #104
    bl import_veneer_000300
    add r0, sp, #8
    bl import_veneer_0004d8
    str r0, [sp, #108]
    mov r1, #1
    add r0, sp, #8
    bl import_veneer_0004e0
    str r0, [sp, #112]
    add r0, sp, #56
    bl import_veneer_0004d8
    str r0, [sp, #144]
    mov r1, #1
    add r0, sp, #56
    bl import_veneer_0004e0
    mov r1, #2
    str r0, [sp, #148]
    str r1, [sp]
    ldr r1, [r4, #140]
    add r3, sp, #104
    mov r2, r5
    mov r0, r4
    bl import_veneer_0004e8
    mov r0, r4
    bl import_veneer_000458
    ldr r2, .Lliteral_002118
    mov r6, r0
    mov r1, #0
    bl import_veneer_0004f0
    ldr r2, .Lliteral_00211c
    mov r1, #1
    mov r0, r6
    bl import_veneer_0004f0
    add r0, sp, #56
    bl import_veneer_0004f8
    add r0, sp, #8
    bl import_veneer_0004f8
    ldr r0, [r4, #140]
    ldr r1, [r0, #8]
    mov r0, #84
    bl import_veneer_0002d8
    cmp r0, #0
    blne import_veneer_000500
    str r0, [r4, #184]
    mvn r0, #0
    add r1, sp, #8
    str r8, [sp]
    str r8, [sp, #4]
    stm r1, {r0, r8}
    add r1, sp, #28
    lsr r6, r0, #16
    str r0, [sp, #16]
    str r0, [sp, #20]
    str r0, [sp, #24]
    stm r1, {r0, r6}
    mov r2, r7
    str r6, [sp, #36]
    mov r1, r5
    add r0, sp, #64
    str r6, [sp, #40]
    str r6, [sp, #44]
    str r6, [sp, #48]
    str r6, [sp, #52]
    str r6, [sp, #56]
    bl import_veneer_0004c8
    mov r1, #106
    add r0, sp, #64
    bl import_veneer_0004d0
    mov r9, #26
    str r9, [sp, #16]
    str r8, [sp, #8]
    mov r8, #64
    mov ip, #51
    add r9, r4, #132
    add lr, sp, #20
    str r6, [sp, #56]
    str r8, [sp, #52]
    mov fp, #23
    mov r0, #24
    mov r1, #25
    str r9, [sp, #12]
    str ip, [sp, #36]
    stm lr, {r0, r1, fp}
    add r1, sp, #40
    mov r2, #58
    mov r3, #55
    mov sl, #57
    stm r1, {r2, r3, sl}
    mov r1, #78
    ldr r0, [r4, #140]
    stm sp, {r0, r4}
    add r0, sp, #64
    bl import_veneer_000508
    ldr r3, [r4, #184]
    mov r2, r0
    mov r1, sp
    mov r0, r3
    bl import_veneer_000510
    add r0, sp, #64
    bl import_veneer_0004d8
    str r0, [r4, #172]
    add r0, sp, #64
    bl import_veneer_0004f8
    mov r2, r7
    mov r1, r5
    mov r0, sp
    bl import_veneer_0004c8
    mov r1, #104
    mov r0, sp
    bl import_veneer_0004d0
    mov r1, #70
    mov r0, sp
    bl import_veneer_000518
    str r0, [r4, #180]
    mov r0, sp
    bl import_veneer_0004f8
    mov r2, r7
    mov r1, r5
    mov r0, sp
    bl import_veneer_0004c8
    mov r1, #105
    mov r0, sp
    bl import_veneer_0004d0
    mov r1, #11
    mov r0, sp
    bl import_veneer_000518
    str r0, [r4, #176]
    mov r0, sp
    bl import_veneer_0004f8
    ldr r0, [r4, #160]
    add r0, r0, #1
    str r0, [r4, #160]

@ File offset 0x2104.
.Lloc_002104:
    cmp r0, #1
    add sp, sp, #180
    movne r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2114.
.Lloc_002114:
    .fill 0x4, 1, 0x00

@ File offset 0x2118.
.Lliteral_002118:
    .word 0x00050007

@ File offset 0x211c.
.Lliteral_00211c:
    .word 0x00050006

@ File offset 0x2120.
.type sub_002120, %function
sub_002120:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000520
    ldr r1, .Lloc_002230
    mov r4, r0
    add r3, r1, #104
    str r1, [r0]
    str r3, [r0, #128]!
    add r2, r3, #36
    str r2, [r0, #4]!
    mov r1, #0
    str r1, [r0, #8]!
    mov r2, #3
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    strb r1, [r4, #136]
    strb r2, [r4, #137]
    str r1, [r4, #188]
    str r1, [r4, #184]
    str r1, [r4, #172]
    str r1, [r4, #176]
    str r1, [r4, #180]
    strb r1, [r4, #168]
    strb r1, [r4, #169]
    str r1, [r4, #160]
    str r1, [r4, #164]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_0021bc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x21bc.
.Lloc_0021bc:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_0021dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x21dc.
.Lloc_0021dc:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_0021fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x21fc.
.Lloc_0021fc:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_00221c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x221c.
.Lloc_00221c:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #140
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2230.
.Lloc_002230:
    .fill 0x4, 1, 0x00

@ File offset 0x2234.
.type sub_002234, %function
sub_002234:
    ldr r2, .Lloc_0022a4
    push {r4, lr}
    ldr r1, [r0, #184]
    add r3, r2, #104
    str r2, [r0]
    add r2, r0, #128
    add ip, r3, #36
    stm r2, {r3, ip}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_002278
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0x2278.
.Lloc_002278:
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    nop {0}
    bl import_veneer_000530
    mov r0, r4
    nop {0}
    bl import_veneer_000538
    pop {r4, lr}
    nop {0}
    b import_veneer_000258

@ File offset 0x22a4.
.Lloc_0022a4:
    .fill 0x4, 1, 0x00

@ File offset 0x22a8.
.type sub_0022a8, %function
sub_0022a8:
    ldr r2, .Lloc_002308
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #184]
    add ip, r4, #128
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_0022e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0x22e8.
.Lloc_0022e8:
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    nop {0}
    bl import_veneer_000530
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000538

@ File offset 0x2308.
.Lloc_002308:
    .fill 0x4, 1, 0x00

@ File offset 0x230c.
.type sub_00230c, %function
sub_00230c:
    push {r4, r5, lr}
    mov r5, r0
    ands r0, r1, #255
    cmpne r0, #1
    sub sp, sp, #12
    mov r4, r1
    bne .Lloc_002348
    mov r0, r5
    bl import_veneer_000428
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r5, #152]
    mov r2, r4
    bl import_veneer_000480

@ File offset 0x2348.
.Lloc_002348:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x2350.
.type sub_002350, %function
sub_002350:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_upp_root_view_update, 0x4
#else
    b import_veneer_000498
#endif

@ File offset 0x2354.
.type sub_002354, %function
sub_002354:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_and_return_value_at_002354, 0x10
#else
    push {r4, lr}
    bl import_veneer_0004a0
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x2364.
.type sub_002364, %function
sub_002364:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    sub sp, sp, #68
    cmp r0, #0
    ldrne r0, [r4, #132]
    bne .Lloc_002478
    add r1, r4, #156
    vldr s2, [r4, #164]
    mov r2, #0
    vldmia r1, {s0-s1}
    mov r3, #8
    ldr r1, .Lloc_002488
    mov r0, r4
    add r5, r1, #12
    vldmia r5, {s3-s4}
    add r5, sp, #60
    vstr s0, [sp, #56]
    vstmia r5, {s3-s4}
    add r5, sp, #36
    vldr s6, [r1, #36]
    add r1, r1, #20
    vldmia r1, {s3-s5}
    mov r1, #1
    vstr s6, [sp, #52]
    vstr s0, [sp, #48]
    vstr s2, [sp, #20]
    vstmia r5, {s3-s5}
    add r5, sp, #4
    str r2, [sp, #24]
    strd r2, [sp, #28]
    add r2, sp, #36
    stm r5, {r1, r2}
    add r3, sp, #56
    str r1, [sp, #12]
    vstr s1, [sp, #16]
    str r3, [sp]
    ldr r1, [r0, #148]
    mov r3, #8
    mov r2, #0
    bl import_veneer_0004a8
    mov r1, #0
    mov r0, r4
    bl import_veneer_0004b8
    mov r5, r0
    mov r1, #115
    bl import_veneer_000540
    cmp r0, #0
    str r0, [r4, #140]
    bne .Lloc_002440
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x2440.
.Lloc_002440:
    mov r1, #127
    mov r0, r5
    bl import_veneer_000548
    cmp r0, #0
    str r0, [r4, #144]
    bne .Lloc_00246c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x246c.
.Lloc_00246c:
    ldr r0, [r4, #132]
    add r0, r0, #1
    str r0, [r4, #132]

@ File offset 0x2478.
.Lloc_002478:
    cmp r0, #1
    add sp, sp, #68
    movne r0, #0
    pop {r4, r5, pc}

@ File offset 0x2488.
.Lloc_002488:
    .fill 0x4, 1, 0x00

@ File offset 0x248c.
.type sub_00248c, %function
sub_00248c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000520
    ldr r1, .Lloc_002570
    mov r4, r0
    str r1, [r0], #148
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    strb r1, [r4, #128]
    str r1, [r4, #132]
    str r1, [r4, #136]
    str r1, [r4, #140]
    str r1, [r4, #144]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_0024fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x24fc.
.Lloc_0024fc:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_00251c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x251c.
.Lloc_00251c:
    ldr r0, [r5, #12]
    cmp r0, #0
    bne .Lloc_00253c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x253c.
.Lloc_00253c:
    ldr r0, [r5, #16]
    cmp r0, #0
    bne .Lloc_00255c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x255c.
.Lloc_00255c:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #148
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x2570.
.Lloc_002570:
    .fill 0x4, 1, 0x00

@ File offset 0x2574.
.type sub_002574, %function
sub_002574:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_sequence_at_002574_uint32, 0x34
    .set .Lloc_0025a4, sub_002574 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0025a4
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    bl import_veneer_000530
    mov r0, r4
    bl import_veneer_000538
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x25a4.
.Lloc_0025a4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x25a8.
.type sub_0025a8, %function
sub_0025a8:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_sequence_at_0025a8_uint32, 0x30
    .set .Lloc_0025d4, sub_0025a8 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0025d4
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    bl import_veneer_000530
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000538

@ File offset 0x25d4.
.Lloc_0025d4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x25d8.
.type sub_0025d8, %function
sub_0025d8:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_0025fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x25fc.
.Lloc_0025fc:
    mov r0, #0
    str r4, [r5, #28]
    strb r0, [r4, #132]
    pop {r4, r5, r6, pc}

@ File offset 0x260c.
.type sub_00260c, %function
sub_00260c:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #132
    ldr r0, [r0, #28]
    ldr r5, [r4, #4]
    ldr r6, [r0, #12]
    add r0, r4, #32
    ldr r7, [r6, #12]
    bl import_veneer_000550
    cmp r5, #0
    beq .Lloc_00264c
    cmp r5, #1
    beq .Lloc_00283c
    cmp r5, #2
    beq .Lloc_002868
    b .Lloc_002854

@ File offset 0x264c.
.Lloc_00264c:
    ldrb r0, [r7, #136]
    cmp r0, #2
    bne .Lloc_002854
    ldrb r0, [r7, #137]
    cmp r0, #0
    ldreq r1, [r4, #28]
    moveq r0, #1
    beq .Lloc_002864
    cmp r0, #1
    bne .Lloc_002854
    mov r0, r6
    bl sub_002b70
    ldr r0, [r4, #28]
    mov r1, #1
    ldr r0, [r0]
    bl import_veneer_000558
    ldr r3, [r6, #4]
    mvn ip, #0
    mov r2, #0
    strh ip, [sp, #20]
    strh ip, [sp, #24]
    add r0, sp, #20
    mov r1, r2
    strh ip, [sp, #22]
    strh ip, [sp, #26]
    strh ip, [sp, #28]

@ File offset 0x26b4.
.Lloc_0026b4:
    add r5, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add r7, r0, r2, lsl #1
    strh ip, [r5, #10]
    cmp r1, #14
    add r2, r2, #1
    strh ip, [r7, #10]
    bcc .Lloc_0026b4
    mov r2, #0
    vldr s0, .Lliteral_002874
    strb r2, [r0, #38]
    strb r2, [r0, #39]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #72]
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #88]
    vstr s0, [r0, #92]
    str r2, [r0, #44]
    str r2, [r0, #48]
    vstr s0, [r0, #68]
    strb r2, [r0, #52]
    strb r2, [r0, #40]
    str r2, [r0, #-4]
    str r2, [r0, #-20]
    str r2, [r0, #-16]
    str r2, [r0, #-12]
    str r2, [r0, #-8]
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    str r0, [sp, #16]
    ldr r0, [r3, #144]
    str r0, [sp]
    ldr r0, [r3, #140]
    str r0, [sp, #4]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    add r1, r0, #68
    vldmia r1, {s0-s7}
    add r1, sp, #20
    vstmia r1, {s0-s7}
    ldrd r0, [r0, #100]
    strd r0, [sp, #52]
    ldr r0, [r4, #28]
    mov r1, #1
    ldr r0, [r0, #16]
    bl import_veneer_000560
    vstr s0, [sp, #88]
    ldr r0, [r4, #28]
    mov r2, #1
    ldr r1, [r0, #16]
    add r0, sp, #116
    bl import_veneer_000568
    ldr r0, [sp, #116]
    str r0, [sp, #76]
    ldr r0, [sp, #120]
    str r0, [sp, #80]
    ldr r0, [sp, #124]
    str r0, [sp, #84]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r1, [r0, #40]
    str r1, [sp, #92]
    ldr r1, [r0, #44]
    str r1, [sp, #96]
    ldr r0, [r0, #48]
    str r0, [sp, #100]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r1, [r0, #52]
    str r1, [sp, #104]
    ldr r1, [r0, #56]
    str r1, [sp, #108]
    ldr r0, [r0, #60]
    str r0, [sp, #112]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_000570
    str r0, [sp, #64]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_000578
    str r0, [sp, #68]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_000580
    strb r0, [sp, #72]
    ldr r0, [r4, #28]
    mov r3, #1
    mov r2, sp
    mov r1, #0
    ldr r0, [r0, #4]
    bl import_veneer_000588
    mov r5, #1

@ File offset 0x283c.
.Lloc_00283c:
    mov r0, r6
    bl sub_0016dc
    cmp r0, #0
    ldreq r1, [r4, #28]
    moveq r0, #2
    beq .Lloc_002864

@ File offset 0x2854.
.Lloc_002854:
    str r5, [r4, #4]
    add sp, sp, #132
    mov r0, #0
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2864.
.Lloc_002864:
    strb r0, [r1, #132]

@ File offset 0x2868.
.Lloc_002868:
    add sp, sp, #132
    mov r0, #2
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2874.
.Lliteral_002874:
    .fill 0x4, 1, 0x00

@ File offset 0x2878.
.type sub_002878, %function
sub_002878:
    sub r0, r0, #24
    mov r0, r0

@ File offset 0x2880.
.type sub_002880, %function
sub_002880:
    push {r4, r5, r6, lr}
    movs r4, r2
    mov r5, r0
    vpush {d8-d9}
    sub sp, sp, #16
    mov r6, r1
    vldr s17, .Lliteral_0029d0
    vldr s19, .Lliteral_0029d4
    vldr s16, .Lliteral_0029d8
    beq .Lloc_0029c4
    mov r0, #0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r1, #2
    mov r0, r2
    bl import_veneer_000590
    cmp r0, #0
    vldr s18, .Lliteral_0029dc
    movne r1, #4
    vstrne s18, [sp]
    bne .Lloc_0029b8
    mov r1, #1
    mov r0, r4
    bl import_veneer_000590
    cmp r0, #0
    movne r1, #4
    vstrne s17, [sp]
    bne .Lloc_0029b8
    mov r1, #8
    mov r0, r4
    bl import_veneer_000590
    cmp r0, #0
    mov r1, #4
    vstrne s17, [sp, #4]
    bne .Lloc_0029b8
    mov r0, r4
    bl import_veneer_000590
    cmp r0, #0
    movne r1, #4
    vstrne s18, [sp, #4]
    bne .Lloc_0029b8
    mov r2, #0
    mov r1, #256
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    beq .Lloc_002950
    mov r1, #3
    vldr s0, .Lliteral_0029e0
    vstr s0, [sp, #4]
    b .Lloc_0029b8

@ File offset 0x2950.
.Lloc_002950:
    mov r2, #0
    mov r1, #512
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    vstrne s16, [sp, #4]
    movne r1, #3
    bne .Lloc_0029b8
    mov r2, #0
    mov r1, #64
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    movne r1, #5
    vstrne s19, [sp]
    bne .Lloc_0029b8
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    nop {0}
    beq .Lloc_0029c4
    mov r1, #5
    vldr s0, .Lliteral_0029e4
    vstr s0, [sp]

@ File offset 0x29b8.
.Lloc_0029b8:
    mov r2, sp
    add r0, r5, #32
    bl import_veneer_0005a0

@ File offset 0x29c4.
.Lloc_0029c4:
    add sp, sp, #16
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0x29d0.
.Lliteral_0029d0:
    .word 0x40000000

@ File offset 0x29d4.
.Lliteral_0029d4:
    .word 0x3b5a740e

@ File offset 0x29d8.
.Lliteral_0029d8:
    .word 0x3dd67750

@ File offset 0x29dc.
.Lliteral_0029dc:
    .word 0xc0000000

@ File offset 0x29e0.
.Lliteral_0029e0:
    .word 0xbdd67750

@ File offset 0x29e4.
.Lliteral_0029e4:
    .word 0xbb5a740e

@ File offset 0x29e8.
.type sub_0029e8, %function
sub_0029e8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    movs r5, r1
    mov r4, r0
    mov r6, r2
    bne .Lloc_002a10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x2a10.
.Lloc_002a10:
    mov r0, r4
    bl import_veneer_000428
    ldr r1, [r4, #172]
    mov r7, r0
    mov r2, #1
    bl import_veneer_0005d8
    ldrb r0, [r4, #169]
    mov r8, #1
    cmp r0, #0
    bne .Lloc_002a50
    mov r3, #1
    mov r2, #17
    mov r1, #0
    mov r0, r7
    str r8, [sp]
    bl import_veneer_000468

@ File offset 0x2a50.
.Lloc_002a50:
    mov r0, #0
    strb r8, [r4, #169]
    strb r0, [r4, #168]
    ldr r0, [r4, #184]
    and r1, r6, #255
    bl import_veneer_0005e0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000470
    ldr r0, [r4, #184]
    add sp, sp, #4
    mov r1, r5
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r3, #0
    mov r2, r3
    b import_veneer_0005e8

@ File offset 0x2a90.
.type sub_002a90, %function
sub_002a90:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_000428
    cmp r4, #0
    mov r6, r0
    bne .Lloc_002ac0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x2ac0.
.Lloc_002ac0:
    ldr r1, [r5, #176]
    mov r2, r4
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_0005f0

@ File offset 0x2ad4.
.type sub_002ad4, %function
sub_002ad4:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r0
    bl import_veneer_000428
    cmp r4, #0
    mov r6, r0
    bne .Lloc_002b04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x2b04.
.Lloc_002b04:
    ldr r1, [r5, #180]
    mov r2, r4
    mov r0, r6
    pop {r4, r5, r6, lr}
    b import_veneer_0005f0

@ File offset 0x2b18.
.type sub_002b18, %function
sub_002b18:
    cmp r1, #0
    strb r1, [r0, #136]
    beq .Lloc_002b34
    cmp r1, #1
    bne .Lloc_002b44
    mov r1, #0
    b import_veneer_000470

@ File offset 0x2b34.
.Lloc_002b34:
    mov r1, #3
    strb r1, [r0, #137]
    mov r1, #1
    b import_veneer_000470

@ File offset 0x2b44.
.Lloc_002b44:
    bx lr

@ File offset 0x2b48.
.type sub_002b48, %function
sub_002b48:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_check_animation_end, 0x28
    .set .Lloc_002b6c, sub_002b48 + 0x24
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_000428
    ldr r1, .Lloc_002b6c
    ldr r2, [r1, r4, lsl #2]
    mov r1, #0
    bl import_veneer_0005f8
    eor r0, r0, #1
    pop {r4, pc}

@ File offset 0x2b6c.
.Lloc_002b6c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2b70.
.type sub_002b70, %function
sub_002b70:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    bl sub_003bbc
    ldr r0, [r4, #4]
    pop {r4, lr}
    mov r1, #1
    mov r0, r0

@ File offset 0x2b90.
.type sub_002b90, %function
sub_002b90:
    push {r3, r4, r5, lr}
    mov r4, r1
    bl import_veneer_000428
    cmp r4, #0
    mov r5, r0
    bne .Lloc_002bbc
    mov r3, #0
    ldr r0, .Lliteral_002be0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000600

@ File offset 0x2bbc.
.Lloc_002bbc:
    mov r0, #1
    str r0, [sp]
    ldr r0, .Lloc_002be4
    mov r3, #1
    mov r1, #0
    ldr r2, [r0, r4, lsl #2]
    mov r0, r5
    bl import_veneer_000468
    pop {r3, r4, r5, pc}

@ File offset 0x2be0.
.Lliteral_002be0:
    .word 0x00050065

@ File offset 0x2be4.
.Lloc_002be4:
    .fill 0x4, 1, 0x00

@ File offset 0x2be8.
.type sub_002be8, %function
sub_002be8:
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #0
    mov r4, r0
    mov r7, #0
    beq .Lloc_002c50
    cmp r1, #1
    beq .Lloc_002ccc
    cmp r1, #2
    movne r0, #0
    bne .Lloc_002cc8
    ldr r6, [r4, #52]
    mov r0, #36
    ldr r1, [r6, #4]
    bl import_veneer_0002d8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_002c34
    bl sub_003b88
    mov r5, r0

@ File offset 0x2c34.
.Lloc_002c34:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000608
    cmp r5, #0
    str r6, [r5, #20]
    bne .Lloc_002e6c
    b .Lloc_002e58

@ File offset 0x2c50.
.Lloc_002c50:
    ldr r6, [r4, #52]
    mov r0, #288
    ldr r1, [r6, #4]
    bl import_veneer_0002d8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_002c74
    bl sub_0037c4
    mov r5, r0

@ File offset 0x2c74.
.Lloc_002c74:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000608
    cmp r5, #0
    str r6, [r5, #20]
    bne .Lloc_002ca0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x2ca0.
.Lloc_002ca0:
    ldr r0, [r4, #60]
    ldr r1, [r4, #80]
    ldr r2, [r4, #96]
    add r3, r4, #112
    stm r3, {r0, r1, r2}
    add r1, r4, #112
    ldrsb r2, [r4, #108]
    mov r0, r5
    bl sub_0032ec
    mov r0, r5

@ File offset 0x2cc8.
.Lloc_002cc8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2ccc.
.Lloc_002ccc:
    ldr r6, [r4, #52]
    mov r0, #288
    ldr r1, [r6, #4]
    bl import_veneer_0002d8
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_002cf0
    bl sub_00326c
    mov r5, r0

@ File offset 0x2cf0.
.Lloc_002cf0:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000608
    cmp r5, #0
    str r6, [r5, #20]
    bne .Lloc_002d1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x2d1c.
.Lloc_002d1c:
    strb r7, [r4, #256]
    ldr r0, [r4, #60]
    mov r3, r4
    add r1, r4, #148
    str r0, [r4, #128]
    ldr r0, [r4, #96]
    str r0, [r4, #144]
    ldr r0, [r4, #80]
    str r0, [r4, #140]
    ldr r2, [r4, #264]
    add r0, r4, #264
    str r2, [r4, #148]
    ldr r2, [r4, #268]
    str r2, [r4, #152]
    ldr r2, [r4, #272]
    str r2, [r4, #156]
    ldr r2, [r4, #276]
    str r2, [r4, #160]
    ldr r2, [r4, #280]
    str r2, [r4, #164]
    ldr ip, [r4, #284]
    str ip, [r4, #168]
    ldr ip, [r4, #288]
    str ip, [r4, #172]
    ldr ip, [r0, #28]
    str ip, [r3, #176]
    ldr ip, [r0, #32]
    str ip, [r3, #180]
    ldr ip, [r0, #36]
    str ip, [r3, #184]
    ldr ip, [r0, #40]
    str ip, [r3, #188]
    ldr ip, [r0, #44]
    str ip, [r3, #192]
    ldr r2, [r0, #48]
    str r2, [r1, #48]
    ldr r2, [r0, #52]
    str r2, [r1, #52]
    ldr r6, [r0, #56]
    str r6, [r3, #204]
    ldr r6, [r0, #60]
    str r6, [r3, #208]
    ldr r6, [r0, #64]
    str r6, [r3, #212]
    ldr r6, [r0, #68]
    str r6, [r3, #216]
    ldr r6, [r0, #72]
    str r6, [r3, #220]
    ldr ip, [r0, #76]
    str ip, [r3, #224]
    ldr ip, [r0, #80]
    str ip, [r3, #228]
    ldrb r2, [r0, #84]
    strb r2, [r1, #84]
    ldr r2, [r0, #88]
    str r2, [r4, #236]
    ldr r2, [r0, #92]
    str r2, [r4, #240]
    ldr r2, [r0, #96]
    str r2, [r4, #244]
    ldr r2, [r0, #100]
    str r2, [r1, #100]
    ldrb r0, [r0, #104]
    strb r0, [r1, #104]
    ldr r0, [r4, #68]
    add r1, r4, #128
    str r0, [r4, #132]
    ldr r0, [r4, #36]
    str r0, [r4, #136]
    ldrb r0, [r4, #109]
    cmp r0, #1
    movne r0, #1
    moveq r0, #0
    strb r0, [r4, #256]
    mov r0, r5
    bl sub_0025d8
    nop {0}
    nop {0}
    b .Lloc_002e94

@ File offset 0x2e58.
.Lloc_002e58:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x2e6c.
.Lloc_002e6c:
    ldr r0, [r4, #60]
    ldr r1, [r4, #68]
    ldr r2, [r4, #36]
    ldr r3, [r4, #96]
    ldr ip, [r4, #80]
    add r6, r4, #372
    stm r6, {r0, r1, r2, r3, ip}
    add r1, r4, #372
    mov r0, r5
    bl sub_003844

@ File offset 0x2e94.
.Lloc_002e94:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2e9c.
.type sub_002e9c, %function
sub_002e9c:
    ldr ip, [r0, #28]
    ldr r2, [r0, #148]
    add r1, ip, #136
    str r2, [ip, #136]
    ldr r2, [r0, #152]
    str r2, [ip, #140]
    ldr r2, [r0, #156]
    str r2, [ip, #144]
    ldr r2, [r0, #160]
    str r2, [ip, #148]
    ldr r2, [r0, #164]
    str r2, [ip, #152]
    ldr r3, [r0, #168]
    str r3, [ip, #156]
    ldr r3, [r0, #172]
    str r3, [ip, #160]
    ldr r3, [r0, #176]
    str r3, [ip, #164]
    ldr r3, [r0, #180]
    str r3, [ip, #168]
    ldr r3, [r0, #184]
    str r3, [ip, #172]
    ldr r3, [r0, #188]
    str r3, [ip, #176]
    ldr r3, [r0, #192]
    str r3, [ip, #180]
    ldr r2, [r0, #196]
    str r2, [r1, #48]
    ldr r2, [r0, #200]
    str r2, [r1, #52]
    vldr s0, [r0, #204]
    vstr s0, [ip, #192]
    vldr s0, [r0, #208]
    vstr s0, [ip, #196]
    vldr s0, [r0, #212]
    vstr s0, [ip, #200]
    vldr s0, [r0, #216]
    vstr s0, [ip, #204]
    vldr s0, [r0, #220]
    vstr s0, [ip, #208]
    ldr r3, [r0, #224]
    str r3, [ip, #212]
    ldr r3, [r0, #228]
    str r3, [ip, #216]
    ldrb r2, [r0, #232]
    strb r2, [r1, #84]
    ldr r2, [r0, #236]
    str r2, [ip, #224]
    ldr r2, [r0, #240]
    str r2, [ip, #228]
    ldr r2, [r0, #244]
    str r2, [ip, #232]
    ldr r2, [r0, #248]
    str r2, [r1, #100]
    ldrb r0, [r0, #252]
    strb r0, [r1, #104]
    mov r0, #2
    bx lr

@ File offset 0x2f84.
.type sub_002f84, %function
sub_002f84:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x2f88.
.type sub_002f88, %function
sub_002f88:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #108
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_002fb8
    cmp r5, #1
    beq .Lloc_002fcc
    cmp r5, #2
    beq .Lloc_003120
    b .Lloc_003234

@ File offset 0x2fb8.
.Lloc_002fb8:
    add r0, r4, #32
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_003234

@ File offset 0x2fcc.
.Lloc_002fcc:
    ldr r0, [r4, #28]
    ldrb r1, [r0, #128]
    cmp r1, #0
    beq .Lloc_002ff4
    add r1, r0, #20
    add r0, r4, #32
    bl import_veneer_0005b0
    nop {0}
    nop {0}
    b .Lloc_003120

@ File offset 0x2ff4.
.Lloc_002ff4:
    vldr s16, .Lliteral_003248
    mov r5, #0
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    vstr s16, [sp, #32]
    vstr s16, [sp, #36]
    vstr s16, [sp, #40]
    vstr s16, [sp, #44]
    vstr s16, [sp, #60]
    vstr s16, [sp, #64]
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    vstr s16, [sp, #76]
    vstr s16, [sp, #80]
    vstr s16, [sp, #56]
    vstr s16, [sp, #88]
    vstr s16, [sp, #92]
    vstr s16, [sp, #96]
    str r5, [sp, #48]
    str r5, [sp, #52]
    str r5, [sp, #4]
    str r5, [sp]
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #100]
    vstr s16, [sp, #8]
    mov r6, #1
    strb r5, [sp, #84]
    strb r6, [sp, #104]
    ldr r0, [r4, #28]
    ldr r0, [r0, #16]
    str r0, [sp, #52]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_0005b8
    vldr s0, .Lliteral_00324c
    str r0, [sp, #48]
    vstr s0, [sp, #56]
    vldr s0, .Lliteral_003250
    vldr s1, .Lliteral_003254
    vstr s16, [sp, #72]
    add r0, sp, #76
    vldr s2, .Lliteral_00325c
    vldr s3, .Lliteral_003260
    vstmia r0, {s0-s1}
    ldr r0, [r4, #28]
    vldr s1, .Lliteral_003258
    ldr r0, [r0]
    ldr r1, [r0, #52]
    str r1, [sp, #60]
    ldr r1, [r0, #56]
    str r1, [sp, #64]
    ldr r0, [r0, #60]
    mov r1, sp
    str r0, [sp, #68]
    vstr s1, [sp, #8]
    mov r0, #2
    str r0, [sp, #4]
    str r5, [sp]
    vstr s16, [sp, #36]
    vstr s0, [sp, #40]
    vldr s0, .Lliteral_003264
    vstr s16, [sp, #44]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    vldr s0, .Lliteral_003268
    add r0, sp, #12
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstmia r0, {s2-s3}
    add r0, r4, #32
    strb r5, [sp, #104]
    strb r6, [sp, #84]
    bl import_veneer_0005c0

@ File offset 0x3120.
.Lloc_003120:
    ldr r0, [r4, #28]
    ldr r5, [r0, #12]
    ldr r6, [r5, #12]
    mov r0, r6
    bl import_veneer_0005c8
    mov r1, #0
    mov r0, r6
    bl sub_002b18
    add r0, r4, #24
    str r0, [r6, #188]
    mov r0, r6
    bl import_veneer_000428
    mov r1, #0
    nop {0}
    bl import_veneer_000430
    mov r7, r0
    ldr r0, [r5, #32]
    mov r2, r7
    mov r1, #3
    bl import_veneer_000438
    mov r1, r7
    mov r0, r6
    bl sub_002ad4
    mov r0, r6
    nop {0}
    bl import_veneer_000428
    mov r1, #0
    nop {0}
    bl import_veneer_000430
    mov r7, r0
    ldr r0, [r5, #32]
    mov r2, r7
    mov r1, #1
    bl import_veneer_000438
    mov r1, r7
    mov r0, r6
    bl sub_002a90
    ldr r6, [r5, #8]
    mov r1, #0
    mov r0, r6
    strb r1, [r0, #128]
    ldr r5, [r5, #4]
    mov r1, #0
    mov r0, r5
    strb r1, [r0, #128]
    mov r0, r5
    nop {0}
    bl import_veneer_0005c8
    mov r1, r6
    mov r0, r5
    bl import_veneer_0005d0
    mov r0, r5
    nop {0}
    bl import_veneer_000428
    ldr r1, [r5, #140]
    mov r2, #0
    bl import_veneer_0005d8
    ldr r0, [r4, #28]
    mov r1, #1
    ldr r0, [r0]
    bl import_veneer_000390
    ldr r0, [r4, #28]
    mov r1, #0
    ldr r0, [r0]
    bl import_veneer_000558
    add sp, sp, #108
    mov r0, #2
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3234.
.Lloc_003234:
    str r5, [r4, #4]
    add sp, sp, #108
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x3248.
.Lliteral_003248:
    .fill 0x4, 1, 0x00

@ File offset 0x324c.
.Lliteral_00324c:
    .word 0x3db2b8c3

@ File offset 0x3250.
.Lliteral_003250:
    .word 0x43020000

@ File offset 0x3254.
.Lliteral_003254:
    .word 0x447a0000

@ File offset 0x3258.
.Lliteral_003258:
    .word 0x42c80000

@ File offset 0x325c.
.Lliteral_00325c:
    .word 0x40a00000

@ File offset 0x3260.
.Lliteral_003260:
    .word 0x40000000

@ File offset 0x3264.
.Lliteral_003264:
    .word 0x41c80000

@ File offset 0x3268.
.Lliteral_003268:
    .word 0x42480000

@ File offset 0x326c.
.type sub_00326c, %function
sub_00326c:
    push {r4, lr}
    ldr r1, .Lloc_00329c
    mov r4, #0
    str r4, [r0, #4]
    strb r4, [r0, #8]
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #8
    bl import_veneer_000610
    sub r0, r0, #32
    str r4, [r0, #28]
    pop {r4, pc}

@ File offset 0x329c.
.Lloc_00329c:
    .fill 0x4, 1, 0x00

@ File offset 0x32a0.
.type sub_0032a0, %function
sub_0032a0:
    ldr r1, .Lloc_0032c4
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #8
    bl import_veneer_000618
    pop {r4, lr}
    sub r0, r0, #32
    b import_veneer_000258

@ File offset 0x32c4.
.Lloc_0032c4:
    .fill 0x4, 1, 0x00

@ File offset 0x32c8.
.type sub_0032c8, %function
sub_0032c8:
    ldr r1, .Lloc_0032e8
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #8
    bl import_veneer_000618
    sub r0, r0, #32
    pop {r4, pc}

@ File offset 0x32e8.
.Lloc_0032e8:
    .fill 0x4, 1, 0x00

@ File offset 0x32ec.
.type sub_0032ec, %function
sub_0032ec:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_003310
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x3310.
.Lloc_003310:
    mov r0, #0
    str r4, [r5, #28]
    strb r0, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x3320.
.type sub_003320, %function
sub_003320:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_and_return_at_003320_uint32, 0x64
    .set .Lloc_00335c, sub_003320 + 0x3c
    .set .Lloc_003364, sub_003320 + 0x44
    .set .Lloc_003374, sub_003320 + 0x54
#else
    push {r4, lr}
    mov r4, r0
    add r0, r0, #32
    bl import_veneer_000550
    ldr r0, [r4, #28]
    ldr r1, [r0, #4]
    ldr r1, [r1, #12]
    ldrb r2, [r1, #136]
    cmp r2, #2
    bne .Lloc_00335c
    ldrb r1, [r1, #137]
    cmp r1, #0
    beq .Lloc_003364
    cmp r1, #1
    beq .Lloc_003374

@ File offset 0x335c.
.Lloc_00335c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3364.
.Lloc_003364:
    mov r1, #1
    strb r1, [r0, #12]
    mov r0, #2
    pop {r4, pc}

@ File offset 0x3374.
.Lloc_003374:
    mov r1, #2
    strb r1, [r0, #12]
    mov r0, r1
    pop {r4, pc}
#endif

@ File offset 0x3384.
.type sub_003384, %function
sub_003384:
    push {r4, r5, r6, lr}
    movs r5, r2
    mov r4, r0
    vpush {d8}
    sub sp, sp, #16
    vldr s17, .Lliteral_0034c8
    vldr s16, .Lliteral_0034cc
    mov r6, r1
    beq .Lloc_003408
    mov r0, #0
    mov r2, r0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r1, #512
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    vstrne s16, [sp, #4]
    movne r1, #3
    bne .Lloc_0033fc
    mov r2, #0
    mov r1, #256
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    vldrne s0, .Lliteral_0034d0
    movne r1, #3
    beq .Lloc_003414

@ File offset 0x33f8.
.Lloc_0033f8:
    vstr s0, [sp, #4]

@ File offset 0x33fc.
.Lloc_0033fc:
    mov r2, sp
    add r0, r4, #32
    bl import_veneer_0005a0

@ File offset 0x3408.
.Lloc_003408:
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3414.
.Lloc_003414:
    mov r1, #8
    mov r0, r5
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_00344c
    ldr r0, [r4, #144]
    cmp r0, #0
    movne r1, #4
    vstrne s17, [sp, #4]
    bne .Lloc_0033fc
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x344c.
.Lloc_00344c:
    mov r1, #4
    mov r0, r5
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_003484
    ldr r0, [r4, #144]
    cmp r0, #0
    vldrne s0, .Lliteral_0034d4
    movne r1, #4
    bne .Lloc_0033f8
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3484.
.Lloc_003484:
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl import_veneer_000450
    cmp r0, #0
    nop {0}
    beq .Lloc_003408
    mov r3, #0
    ldr r0, .Lliteral_0034d8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000600
    ldr r0, [r4, #144]
    cmp r0, #0
    movne r1, #2
    moveq r1, #1
    b .Lloc_0033fc

@ File offset 0x34c8.
.Lliteral_0034c8:
    .word 0x40400000

@ File offset 0x34cc.
.Lliteral_0034cc:
    .word 0x3dd67750

@ File offset 0x34d0.
.Lliteral_0034d0:
    .word 0xbdd67750

@ File offset 0x34d4.
.Lliteral_0034d4:
    .word 0xc0400000

@ File offset 0x34d8.
.Lliteral_0034d8:
    .word 0x00050006

@ File offset 0x34dc.
.type sub_0034dc, %function
sub_0034dc:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_and_return_value_at_0034dc, 0x18
#else
    add r0, r0, #32
    push {r4, lr}
    bl import_veneer_000620
    cmp r0, #0
    movne r0, #2
    pop {r4, pc}
#endif

@ File offset 0x34f4.
.type sub_0034f4, %function
sub_0034f4:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x34f8.
.type sub_0034f8, %function
sub_0034f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #112
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_003528
    cmp r5, #1
    beq .Lloc_00353c
    cmp r5, #2
    beq .Lloc_003690
    b .Lloc_003784

@ File offset 0x3528.
.Lloc_003528:
    add r0, r4, #32
    bl import_veneer_0005a8
    cmp r0, #0
    nop {0}
    beq .Lloc_003784

@ File offset 0x353c.
.Lloc_00353c:
    mov r5, #0
    vldr s16, .Lliteral_003798
    mov r6, #1
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    vstr s16, [sp, #32]
    vstr s16, [sp, #36]
    vstr s16, [sp, #40]
    vstr s16, [sp, #44]
    vstr s16, [sp, #60]
    vstr s16, [sp, #64]
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    vstr s16, [sp, #76]
    vstr s16, [sp, #80]
    vstr s16, [sp, #56]
    vstr s16, [sp, #88]
    vstr s16, [sp, #92]
    vstr s16, [sp, #96]
    str r5, [sp, #48]
    str r5, [sp, #52]
    str r5, [sp, #4]
    str r5, [sp]
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #100]
    vstr s16, [sp, #8]
    strb r5, [sp, #84]
    strb r6, [sp, #104]
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    str r0, [sp, #52]
    ldr r0, [r4, #28]
    ldr r0, [r0]
    bl import_veneer_0005b8
    vldr s0, .Lliteral_00379c
    str r0, [sp, #48]
    vstr s0, [sp, #56]
    vldr s0, .Lliteral_0037a0
    vldr s1, .Lliteral_0037a4
    vstr s16, [sp, #72]
    add r0, sp, #76
    vldr s2, .Lliteral_0037a8
    vldr s3, .Lliteral_0037ac
    vldr s4, .Lliteral_0037b0
    vstmia r0, {s0-s1}
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r1, [r0, #52]
    str r1, [sp, #60]
    ldr r1, [r0, #56]
    str r1, [sp, #64]
    ldr r0, [r0, #60]
    str r0, [sp, #68]
    vstr s2, [sp, #8]
    add r0, sp, #12
    stm sp, {r5, r6}
    vldr s2, .Lliteral_0037b4
    vstmia r0, {s3-s4}
    ldr r0, [r4, #28]
    ldr r0, [r0]
    ldr r1, [r0, #40]
    str r1, [sp, #36]
    ldr r1, [r0, #44]
    str r1, [sp, #40]
    ldr r0, [r0, #48]
    mov r1, sp
    str r0, [sp, #44]
    mov r0, #2
    vstr s2, [sp, #40]
    strb r0, [sp, #84]
    vstr s16, [sp, #88]
    add r0, sp, #92
    vstmia r0, {s0-s1}
    add r0, sp, #28
    vldr s0, .Lliteral_0037b8
    vldr s1, .Lliteral_0037bc
    vstmia r0, {s0-s1}
    add r0, sp, #20
    vldr s1, .Lliteral_0037c0
    vstmia r0, {s0-s1}
    add r0, r4, #32
    strb r5, [sp, #104]
    bl import_veneer_0005c0

@ File offset 0x3690.
.Lloc_003690:
    ldr r0, [r4, #28]
    mov r1, #1
    ldr r0, [r0]
    bl import_veneer_000390
    ldr r0, [r4, #28]
    mov r1, #0
    ldr r0, [r0]
    bl import_veneer_000558
    ldr r0, [r4, #28]
    ldr r5, [r0, #4]
    ldr r6, [r5, #12]
    mov r0, r6
    bl import_veneer_0005c8
    mov r1, #0
    mov r0, r6
    bl sub_002b18
    add r0, r4, #24
    str r0, [r6, #188]
    mov r0, r6
    bl import_veneer_000428
    mov r1, #0
    nop {0}
    bl import_veneer_000430
    mov r4, r0
    ldr r0, [r5, #32]
    mov r2, r4
    mov r1, #2
    bl import_veneer_000438
    mov r1, r4
    mov r0, r6
    bl sub_002ad4
    mov r0, r6
    nop {0}
    bl import_veneer_000428
    mov r1, #0
    nop {0}
    bl import_veneer_000430
    mov r4, r0
    ldr r0, [r5, #32]
    mov r2, r4
    mov r1, #0
    bl import_veneer_000438
    mov r1, r4
    mov r0, r6
    bl sub_002a90
    ldr r4, [r5, #4]
    mov r0, r4
    bl import_veneer_0005c8
    mov r1, #0
    mov r0, r4
    strb r1, [r0, #128]
    mov r0, r4
    nop {0}
    bl import_veneer_000428
    ldr r1, [r4, #140]
    mov r2, #0
    bl import_veneer_0005d8
    add sp, sp, #112
    mov r0, #2
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3784.
.Lloc_003784:
    str r5, [r4, #4]
    add sp, sp, #112
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3798.
.Lliteral_003798:
    .fill 0x4, 1, 0x00

@ File offset 0x379c.
.Lliteral_00379c:
    .word 0x3e32b8c3

@ File offset 0x37a0.
.Lliteral_0037a0:
    .word 0x42a00000

@ File offset 0x37a4.
.Lliteral_0037a4:
    .word 0x447a0000

@ File offset 0x37a8.
.Lliteral_0037a8:
    .word 0x43fa0000

@ File offset 0x37ac.
.Lliteral_0037ac:
    .word 0x41200000

@ File offset 0x37b0.
.Lliteral_0037b0:
    .word 0x40400000

@ File offset 0x37b4.
.Lliteral_0037b4:
    .word 0x43020000

@ File offset 0x37b8.
.Lliteral_0037b8:
    .word 0x42480000

@ File offset 0x37bc.
.Lliteral_0037bc:
    .word 0x430c0000

@ File offset 0x37c0.
.Lliteral_0037c0:
    .word 0x43960000

@ File offset 0x37c4.
.type sub_0037c4, %function
sub_0037c4:
    push {r4, lr}
    ldr r1, .Lloc_0037f4
    mov r4, #0
    str r4, [r0, #4]
    strb r4, [r0, #8]
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #8
    bl import_veneer_000610
    sub r0, r0, #32
    str r4, [r0, #28]
    pop {r4, pc}

@ File offset 0x37f4.
.Lloc_0037f4:
    .fill 0x4, 1, 0x00

@ File offset 0x37f8.
.type sub_0037f8, %function
sub_0037f8:
    ldr r1, .Lloc_00381c
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #8
    bl import_veneer_000618
    pop {r4, lr}
    sub r0, r0, #32
    b import_veneer_000258

@ File offset 0x381c.
.Lloc_00381c:
    .fill 0x4, 1, 0x00

@ File offset 0x3820.
.type sub_003820, %function
sub_003820:
    ldr r1, .Lloc_003840
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #8
    bl import_veneer_000618
    sub r0, r0, #32
    pop {r4, pc}

@ File offset 0x3840.
.Lloc_003840:
    .fill 0x4, 1, 0x00

@ File offset 0x3844.
.type sub_003844, %function
sub_003844:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_003868
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x3868.
.Lloc_003868:
    mov r0, #0
    str r4, [r5, #32]
    strb r0, [r4, #20]
    pop {r4, r5, r6, pc}

@ File offset 0x3878.
.type sub_003878, %function
sub_003878:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #16]
    ldr r0, [r0, #16]
    bl import_veneer_000628
    mov r0, #1
    cmp r5, #0
    strb r0, [r4, #28]
    ldreq r1, [r4, #32]
    moveq r0, #2
    beq .Lloc_0038d4
    cmp r5, #1
    ldreq r1, [r4, #32]
    beq .Lloc_0038d4
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000180

@ File offset 0x38d4.
.Lloc_0038d4:
    strb r0, [r1, #20]
    pop {r4, r5, r6, pc}

@ File offset 0x38dc.
.type sub_0038dc, %function
sub_0038dc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #32]
    ldr r4, [r5, #4]
    ldr r6, [r0, #16]
    cmp r4, #0
    add r7, r6, #12
    ldr r0, [r6, #4]
    ldm r7, {r7, r8}
    beq .Lloc_003940
    cmp r4, #1
    beq .Lloc_003954
    cmp r4, #2
    beq .Lloc_003990
    cmp r4, #3
    beq .Lloc_00399c
    cmp r4, #4
    beq .Lloc_0039c0
    cmp r4, #5
    beq .Lloc_0039dc
    cmp r4, #6
    beq .Lloc_003a24
    cmp r4, #7
    beq .Lloc_003a44
    b .Lloc_003a30

@ File offset 0x3940.
.Lloc_003940:
    mov r1, #0
    bl sub_002b48
    cmp r0, #0
    nop {0}
    bne .Lloc_003a30

@ File offset 0x3954.
.Lloc_003954:
    mov r0, r7
    bl import_veneer_000428
    mov r1, #0
    nop {0}
    bl import_veneer_000430
    mov r4, r0
    ldr r0, [r6, #32]
    mov r2, r4
    mov r1, #4
    bl import_veneer_000438
    mov r2, #15
    mov r1, r4
    mov r0, r7
    bl sub_0029e8
    mov r4, #2

@ File offset 0x3990.
.Lloc_003990:
    ldrb r0, [r7, #168]
    cmp r0, #1
    bne .Lloc_003a30

@ File offset 0x399c.
.Lloc_00399c:
    mov r0, #0
    mov r1, r0
    strb r0, [r5, #28]
    mov r0, r8
    bl import_veneer_000630
    add r1, r5, #24
    mov r0, r8
    bl import_veneer_000638
    mov r4, #4

@ File offset 0x39c0.
.Lloc_0039c0:
    ldrb r0, [r5, #28]
    cmp r0, #1
    bne .Lloc_003a30
    ldr r0, [r5, #32]
    ldrb r0, [r0, #20]
    cmp r0, #1
    beq .Lloc_003a44

@ File offset 0x39dc.
.Lloc_0039dc:
    mov r0, r7
    bl import_veneer_000428
    mov r1, #0
    nop {0}
    bl import_veneer_000430
    mov r4, r0
    ldr r0, [r6, #32]
    mov r2, r4
    mov r1, #7
    bl import_veneer_000438
    mov r2, #15
    mov r1, r4
    mov r0, r7
    bl sub_0029e8
    mov r0, #133
    nop {0}
    bl import_veneer_000640
    mov r4, #6

@ File offset 0x3a24.
.Lloc_003a24:
    ldrb r0, [r7, #168]
    cmp r0, #1
    beq .Lloc_003a44

@ File offset 0x3a30.
.Lloc_003a30:
    mov r0, r8
    bl import_veneer_0001c8
    mov r0, #0
    str r4, [r5, #4]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3a44.
.Lloc_003a44:
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3a4c.
.type sub_003a4c, %function
sub_003a4c:
    push {r4, r5, r6, lr}
    ldr r0, [r0, #32]
    ldr r0, [r0, #16]
    ldr r5, [r0, #12]!
    ldr r4, [r0, #4]
    mov r0, r4
    bl import_veneer_000648
    mov r1, #0
    mov r0, r4
    bl import_veneer_000638
    mov r0, r5
    bl sub_001cb4
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x3a84.
.type sub_003a84, %function
sub_003a84:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_shoot_confirm_frame_draw_view_tree, 0x10
#else
    ldr r0, [r0, #32]
    ldr r0, [r0, #16]
    ldr r0, [r0, #16]
    b import_veneer_000278
#endif

@ File offset 0x3a94.
.type sub_003a94, %function
sub_003a94:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_003abc
    cmp r5, #1
    beq .Lloc_003b2c
    cmp r5, #2
    beq .Lloc_003b74
    b .Lloc_003b7c

@ File offset 0x3abc.
.Lloc_003abc:
    ldr r0, [r4, #32]
    mov r1, #0
    ldr r0, [r0]
    bl import_veneer_000390
    ldr r0, [r4, #32]
    ldr r0, [r0, #16]
    ldr r6, [r0, #4]!
    ldr r5, [r0, #8]
    mov r0, r5
    bl import_veneer_0005c8
    mov r1, #2
    mov r0, r5
    bl sub_002b18
    mov r0, #0
    mov r1, r0
    str r0, [r5, #188]
    mov r0, r6
    strb r1, [r0, #128]
    mov r0, r6
    nop {0}
    bl import_veneer_0005c8
    mov r0, r6
    nop {0}
    bl import_veneer_000428
    ldr r1, [r6, #140]
    mov r2, #0
    bl import_veneer_0005d8
    mov r5, #1

@ File offset 0x3b2c.
.Lloc_003b2c:
    ldr r0, [r4, #32]
    mov r1, #0
    ldr r0, [r0, #4]
    bl import_veneer_000650
    cmp r0, #0
    nop {0}
    beq .Lloc_003b7c
    ldr r0, [r4, #32]
    ldr r0, [r0, #16]
    ldr r4, [r0, #4]
    mov r0, r4
    bl import_veneer_000428
    ldr r1, [r4, #140]
    mov r2, #1
    bl import_veneer_0005d8
    mov r1, #0
    mov r0, r4
    bl sub_002b90

@ File offset 0x3b74.
.Lloc_003b74:
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x3b7c.
.Lloc_003b7c:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x3b88.
.type sub_003b88, %function
sub_003b88:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_write_fields_return_at_003b88, 0x2c
    .set .Lloc_003bb0, sub_003b88 + 0x28
#else
    ldr r2, .Lloc_003bb0
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #32]
    add r3, r2, #40
    str r2, [r0]
    str r3, [r0, #24]
    strb r1, [r0, #28]
    bx lr

@ File offset 0x3bb0.
.Lloc_003bb0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3bb4.
.type sub_003bb4, %function
sub_003bb4:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_forward_at_003bb4, 0x4
#else
    b import_veneer_000258
#endif

@ File offset 0x3bb8.
.type sub_003bb8, %function
sub_003bb8:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x3bbc.
.type sub_003bbc, %function
sub_003bbc:
    push {r3, lr}
    bl import_veneer_000428
    mov r1, #1
    mov r3, r1
    mov r2, #0
    str r1, [sp]
    mov r1, r2
    bl import_veneer_000468
    add sp, sp, #4
    mov r3, #0
    ldr r0, .Lliteral_003bf8
    pop {lr}
    mvn r2, #0
    mov r1, r3
    b import_veneer_000600

@ File offset 0x3bf8.
.Lliteral_003bf8:
    .word 0x00050047

@ File offset 0x3bfc.
.type sub_003bfc, %function
sub_003bfc:
    push {r4, lr}
    bl import_veneer_000428
    mov r2, #0
    mov r1, r2
    bl import_veneer_0005f8
    cmp r0, #0
    movne r0, #0
    moveq r0, #1
    pop {r4, pc}

@ File offset 0x3c20.
.type sub_003c20, %function
sub_003c20:
    push {r4, r5, lr}
    mov r5, r0
    ands r0, r1, #255
    cmpne r0, #1
    sub sp, sp, #12
    mov r4, r1
    bne .Lloc_003c60
    mov r0, r5
    bl import_veneer_000428
    mov r2, #1
    mov r1, #128
    stm sp, {r1, r2}
    ldr r1, [r5, #144]
    mov r3, #0
    mov r2, r4
    bl import_veneer_000480

@ File offset 0x3c60.
.Lloc_003c60:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x3c68.
.type sub_003c68, %function
sub_003c68:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_upp_shoot_frame_view_update, 0x4
#else
    b import_veneer_000498
#endif

@ File offset 0x3c6c.
.type sub_003c6c, %function
sub_003c6c:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_and_return_value_at_003c6c, 0x10
#else
    push {r4, lr}
    bl import_veneer_0004a0
    eor r0, r0, #1
    pop {r4, pc}
#endif

@ File offset 0x3c7c.
.type sub_003c7c, %function
sub_003c7c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    sub sp, sp, #72
    cmp r0, #0
    bne .Lloc_003ca8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x3ca8.
.Lloc_003ca8:
    ldr r0, [r4, #152]
    cmp r0, #0
    bne .Lloc_003cc8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x3cc8.
.Lloc_003cc8:
    ldr r0, [r4, #156]
    cmp r0, #0
    bne .Lloc_003ce8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x3ce8.
.Lloc_003ce8:
    ldr r0, [r4, #132]
    cmp r0, #0
    bne .Lloc_003d94
    ldr r2, .Lloc_003da4
    add r1, r4, #148
    vldr s2, [r4, #156]
    add r3, r2, #16
    vldmia r1, {s0-s1}
    add r1, r2, #4
    add ip, sp, #4
    vldmia r1, {s3-s4}
    add r1, sp, #60
    vstr s0, [sp, #56]
    mov r0, r4
    vstmia r1, {s3-s4}
    mov r1, #0
    vldr s5, [r2, #12]
    vldr s6, [r2, #28]
    mov r2, #8
    vldmia r3, {s3-s4}
    add r3, sp, #40
    vstr s5, [sp, #36]
    vstr s6, [sp, #52]
    vstr s0, [sp, #48]
    vstr s2, [sp, #20]
    vstmia r3, {s3-s4}
    add r3, sp, #56
    str r1, [sp, #24]
    str r1, [sp, #28]
    str r2, [sp, #32]
    mov r1, #1
    add r2, sp, #36
    stm ip, {r1, r2}
    mov r2, #0
    str r1, [sp, #12]
    vstr s1, [sp, #16]
    str r3, [sp]
    ldr r1, [r0, #140]
    mov r3, #16
    bl import_veneer_0004a8
    ldr r0, [r4, #132]
    add r0, r0, #1
    str r0, [r4, #132]

@ File offset 0x3d94.
.Lloc_003d94:
    cmp r0, #1
    add sp, sp, #72
    movne r0, #0
    pop {r4, pc}

@ File offset 0x3da4.
.Lloc_003da4:
    .fill 0x4, 1, 0x00

@ File offset 0x3da8.
.type sub_003da8, %function
sub_003da8:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_000520
    ldr r1, .Lloc_003e24
    mov r4, r0
    str r1, [r0], #140
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    strb r1, [r4, #128]
    str r1, [r4, #132]
    str r1, [r4, #136]
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_003e10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x3e10.
.Lloc_003e10:
    ldm r5, {r0, r1, r2, r3, ip}
    add r6, r4, #140
    stm r6, {r0, r1, r2, r3, ip}
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x3e24.
.Lloc_003e24:
    .fill 0x4, 1, 0x00

@ File offset 0x3e28.
.type sub_003e28, %function
sub_003e28:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_sequence_at_003e28_uint32, 0x34
    .set .Lloc_003e58, sub_003e28 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_003e58
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    bl import_veneer_000530
    mov r0, r4
    bl import_veneer_000538
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x3e58.
.Lloc_003e58:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3e5c.
.type sub_003e5c, %function
sub_003e5c:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_call_sequence_at_003e5c_uint32, 0x30
    .set .Lloc_003e88, sub_003e5c + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_003e88
    str r0, [r4]
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    bl import_veneer_000530
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000538

@ File offset 0x3e88.
.Lloc_003e88:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3e8c.
.type sub_003e8c, %function
sub_003e8c:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x3e90.
.type sub_003e90, %function
sub_003e90:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_empty_callback_at_000678, 4
#else
    bx lr
#endif

@ File offset 0x3e94.
.type sub_003e94, %function
sub_003e94:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_003ec8
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003ebc
    bl import_veneer_000410
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3ebc.
.Lloc_003ebc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000258

@ File offset 0x3ec8.
.Lloc_003ec8:
    .fill 0x4, 1, 0x00

@ File offset 0x3ecc.
.type sub_003ecc, %function
sub_003ecc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_003efc
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003ef4
    bl import_veneer_000410
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3ef4.
.Lloc_003ef4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3efc.
.Lloc_003efc:
    .fill 0x4, 1, 0x00

@ File offset 0x3f00.
.type sub_003f00, %function
sub_003f00:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_return_0_at_003f00, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3f08.
.type sub_003f08, %function
sub_003f08:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_return_1_at_000668, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3f10.
.type sub_003f10, %function
sub_003f10:
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #128
    mov r6, r3
    ldrb r0, [r0, #8]
    mov r5, r1
    mov r7, r2
    cmp r0, #0
    beq .Lloc_003f38

@ File offset 0x3f30.
.Lloc_003f30:
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3f38.
.Lloc_003f38:
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000450
    cmp r0, #0
    nop {0}
    beq .Lloc_003f70
    mov r0, r4
    bl import_veneer_000458
    mov r1, #0
    nop {0}
    bl import_veneer_000460
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3f70.
.Lloc_003f70:
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000450
    cmp r0, #0
    nop {0}
    beq .Lloc_003fa8
    mov r0, r4
    bl import_veneer_000458
    mov r1, #1
    nop {0}
    bl import_veneer_000460
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3fa8.
.Lloc_003fa8:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_003f30
    ldr r1, [r0]
    mov r3, r6
    mov r2, r7
    ldr ip, [r1]
    mov r1, r5
    blx ip
    b .Lloc_003f30

@ File offset 0x3fd0.
.type sub_003fd0, %function
sub_003fd0:
    sub r0, r0, #128
    push {r4, lr}
    ldrb r2, [r0, #136]
    cmp r2, #0
    strbeq r1, [r0, #137]
    moveq r1, #1
    movne r0, #1
    strbeq r1, [r0, #136]
    bne .Lloc_004000
    mov r1, #0
    bl import_veneer_000470
    mov r0, #0

@ File offset 0x4000.
.Lloc_004000:
    pop {r4, pc}

@ File offset 0x4004.
.type sub_004004, %function
sub_004004:
    cmp r1, #1
    sub r0, r0, #132
    moveq r1, #1
    strbeq r1, [r0, #168]
    bx lr

@ File offset 0x4018.
.type sub_004018, %function
sub_004018:
    ldr r2, .Lloc_004084
    push {r4, lr}
    sub r4, r0, #132
    ldr r0, [r0, #52]
    add ip, r4, #128
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_004058
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0x4058.
.Lloc_004058:
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    nop {0}
    bl import_veneer_000530
    mov r0, r4
    nop {0}
    bl import_veneer_000538
    pop {r4, lr}
    nop {0}
    b import_veneer_000258

@ File offset 0x4084.
.Lloc_004084:
    .fill 0x4, 1, 0x00

@ File offset 0x4088.
.type sub_004088, %function
sub_004088:
    ldr r2, .Lloc_0040e8
    push {r4, lr}
    sub r4, r0, #132
    ldr r0, [r0, #52]
    add ip, r4, #128
    add r1, r2, #104
    add r3, r2, #140
    str r2, [r4]
    stm ip, {r1, r3}
    cmp r0, #0
    beq .Lloc_0040c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #184]

@ File offset 0x40c8.
.Lloc_0040c8:
    mov r0, r4
    bl import_veneer_000528
    mov r0, r4
    nop {0}
    bl import_veneer_000530
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000538

@ File offset 0x40e8.
.Lloc_0040e8:
    .fill 0x4, 1, 0x00

@ File offset 0x40ec.
.type sub_0040ec, %function
sub_0040ec:
    push {r4, r5, r6, lr}
    movs r5, r2
    sub r4, r0, #24
    vpush {d8}
    sub sp, sp, #16
    vldr s17, .Lliteral_004230
    vldr s16, .Lliteral_004234
    mov r6, r1
    beq .Lloc_004170
    mov r0, #0
    mov r2, r0
    str r0, [sp]
    str r0, [sp, #4]
    str r0, [sp, #8]
    mov r1, #512
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    vstrne s16, [sp, #4]
    movne r1, #3
    bne .Lloc_004164
    mov r2, #0
    mov r1, #256
    mov r0, r6
    bl import_veneer_000598
    cmp r0, #0
    vldrne s0, .Lliteral_004238
    movne r1, #3
    beq .Lloc_00417c

@ File offset 0x4160.
.Lloc_004160:
    vstr s0, [sp, #4]

@ File offset 0x4164.
.Lloc_004164:
    mov r2, sp
    add r0, r4, #32
    bl import_veneer_0005a0

@ File offset 0x4170.
.Lloc_004170:
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x417c.
.Lloc_00417c:
    mov r1, #8
    mov r0, r5
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0041b4
    ldr r0, [r4, #144]
    cmp r0, #0
    movne r1, #4
    vstrne s17, [sp, #4]
    bne .Lloc_004164
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x41b4.
.Lloc_0041b4:
    mov r1, #4
    mov r0, r5
    bl import_veneer_000590
    cmp r0, #0
    nop {0}
    beq .Lloc_0041ec
    ldr r0, [r4, #144]
    cmp r0, #0
    vldrne s0, .Lliteral_00423c
    movne r1, #4
    bne .Lloc_004160
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x41ec.
.Lloc_0041ec:
    mov r2, #0
    mov r1, #128
    mov r0, r6
    bl import_veneer_000450
    cmp r0, #0
    nop {0}
    beq .Lloc_004170
    mov r3, #0
    ldr r0, .Lliteral_004240
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000600
    ldr r0, [r4, #144]
    cmp r0, #0
    movne r1, #2
    moveq r1, #1
    b .Lloc_004164

@ File offset 0x4230.
.Lliteral_004230:
    .word 0x40400000

@ File offset 0x4234.
.Lliteral_004234:
    .word 0x3dd67750

@ File offset 0x4238.
.Lliteral_004238:
    .word 0xbdd67750

@ File offset 0x423c.
.Lliteral_00423c:
    .word 0xc0400000

@ File offset 0x4240.
.Lliteral_004240:
    .word 0x00050006

@ File offset 0x4244.
.type sub_004244, %function
sub_004244:
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #8]
    mov r5, r1
    mov r1, #0
    ldr r0, [r0, #16]
    ldr r0, [r0, #16]
    bl import_veneer_000628
    mov r0, #1
    cmp r5, #0
    strb r0, [r4, #28]
    ldreq r1, [r4, #32]
    moveq r0, #2
    beq .Lloc_0042a0
    cmp r5, #1
    ldreq r1, [r4, #32]
    beq .Lloc_0042a0
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000180

@ File offset 0x42a0.
.Lloc_0042a0:
    strb r0, [r1, #20]
    pop {r4, r5, r6, pc}

@ File offset 0x42a8.
.type sub_0042a8, %function
sub_0042a8:
    ldr r0, .Lloc_0044d4
    vldr s0, .Lliteral_0044cc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #32]
    ldr r0, .Lloc_0044d8
    ldr r4, .Lliteral_0044d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004364
    ldr r0, .Lloc_0044d8
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_004364
    ldr r0, .Lloc_0044dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00433c
    ldr r0, .Lloc_0044dc
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_00433c
    ldr r1, .Lloc_0044e0
    add r0, pc, #472  @ .Ldata_0044e4
    str r4, [r1]

@ File offset 0x430c.
.Lloc_00430c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0044d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00430c
    ldr r0, .Lloc_0044dc
    bl import_veneer_0002a8

@ File offset 0x433c.
.Lloc_00433c:
    ldr r0, .Lloc_0044e0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0044f4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0044d8
    bl import_veneer_0002a8

@ File offset 0x4364.
.Lloc_004364:
    ldr r0, .Lloc_0044f8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004410
    ldr r0, .Lloc_0044f8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004410
    ldr r0, .Lloc_0044fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0043e8
    ldr r0, .Lloc_0044fc
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0043e8
    ldr r1, .Lloc_004500
    add r0, pc, #332  @ .Ldata_004504
    str r4, [r1]

@ File offset 0x43b8.
.Lloc_0043b8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0044d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0043b8
    ldr r0, .Lloc_0044fc
    bl import_veneer_0002a8

@ File offset 0x43e8.
.Lloc_0043e8:
    ldr r0, .Lloc_004500
    ldr r1, .Lloc_0044f4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004520
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0044f8
    bl import_veneer_0002a8

@ File offset 0x4410.
.Lloc_004410:
    ldr r0, .Lloc_004524
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044c4
    ldr r0, .Lloc_004524
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0044c4
    ldr r0, .Lloc_004528
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004494
    ldr r0, .Lloc_004528
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004494
    ldr r1, .Lloc_00452c
    add r0, pc, #204  @ .Ldata_004530
    str r4, [r1]

@ File offset 0x4464.
.Lloc_004464:
    ldr r2, [r1]
    ldr r3, .Lliteral_0044d0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004464
    ldr r0, .Lloc_004528
    bl import_veneer_0002a8

@ File offset 0x4494.
.Lloc_004494:
    ldr r0, .Lloc_00452c
    ldr r1, .Lloc_004520
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004564
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004524
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x44c4.
.Lloc_0044c4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x44cc.
.Lliteral_0044cc:
    .word 0x3f32b8c3

@ File offset 0x44d0.
.Lliteral_0044d0:
    .word 0x01000193

@ File offset 0x44d4.
.Lloc_0044d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x44d8.
.Lloc_0044d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x44dc.
.Lloc_0044dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x44e0.
.Lloc_0044e0:
    .fill 0x4, 1, 0x00

@ File offset 0x44e4.
.Ldata_0044e4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x44f4.
.Lloc_0044f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x44f8.
.Lloc_0044f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x44fc.
.Lloc_0044fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4500.
.Lloc_004500:
    .fill 0x4, 1, 0x00

@ File offset 0x4504.
.Ldata_004504:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4520.
.Lloc_004520:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4524.
.Lloc_004524:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4528.
.Lloc_004528:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x452c.
.Lloc_00452c:
    .fill 0x4, 1, 0x00

@ File offset 0x4530.
.Ldata_004530:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4564.
.Lloc_004564:
    .fill 0x4, 1, 0x00

@ File offset 0x4568.
.type sub_004568, %function
sub_004568:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_initialize_scenegraph_at_004568, 0x2c0
    .set .Lloc_0045cc, sub_004568 + 0x64
    .set .Lloc_0045fc, sub_004568 + 0x94
    .set .Lloc_004624, sub_004568 + 0xbc
    .set .Lloc_004678, sub_004568 + 0x110
    .set .Lloc_0046a8, sub_004568 + 0x140
    .set .Lloc_0046d0, sub_004568 + 0x168
    .set .Lloc_004724, sub_004568 + 0x1bc
    .set .Lloc_004754, sub_004568 + 0x1ec
    .set .Lloc_004784, sub_004568 + 0x21c
    .set .Lliteral_00478c, sub_004568 + 0x224
    .set .Lliteral_004790, sub_004568 + 0x228
    .set .Lloc_004794, sub_004568 + 0x22c
    .set .Lloc_004798, sub_004568 + 0x230
    .set .Lloc_00479c, sub_004568 + 0x234
    .set .Lloc_0047a0, sub_004568 + 0x238
    .set .Ldata_0047a4, sub_004568 + 0x23c
    .set .Lloc_0047b4, sub_004568 + 0x24c
    .set .Lloc_0047b8, sub_004568 + 0x250
    .set .Lloc_0047bc, sub_004568 + 0x254
    .set .Lloc_0047c0, sub_004568 + 0x258
    .set .Ldata_0047c4, sub_004568 + 0x25c
    .set .Lloc_0047e0, sub_004568 + 0x278
    .set .Lloc_0047e4, sub_004568 + 0x27c
    .set .Lloc_0047e8, sub_004568 + 0x280
    .set .Lloc_0047ec, sub_004568 + 0x284
    .set .Ldata_0047f0, sub_004568 + 0x288
    .set .Lloc_004824, sub_004568 + 0x2bc
#else
    ldr r0, .Lloc_004794
    vldr s0, .Lliteral_00478c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004798
    ldr r4, .Lliteral_004790
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004624
    ldr r0, .Lloc_004798
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_004624
    ldr r0, .Lloc_00479c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045fc
    ldr r0, .Lloc_00479c
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0045fc
    ldr r1, .Lloc_0047a0
    add r0, pc, #472  @ .Ldata_0047a4
    str r4, [r1]

@ File offset 0x45cc.
.Lloc_0045cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004790
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0045cc
    ldr r0, .Lloc_00479c
    bl import_veneer_0002a8

@ File offset 0x45fc.
.Lloc_0045fc:
    ldr r0, .Lloc_0047a0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0047b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004798
    bl import_veneer_0002a8

@ File offset 0x4624.
.Lloc_004624:
    ldr r0, .Lloc_0047b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046d0
    ldr r0, .Lloc_0047b8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0046d0
    ldr r0, .Lloc_0047bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0046a8
    ldr r0, .Lloc_0047bc
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0046a8
    ldr r1, .Lloc_0047c0
    add r0, pc, #332  @ .Ldata_0047c4
    str r4, [r1]

@ File offset 0x4678.
.Lloc_004678:
    ldr r2, [r1]
    ldr r3, .Lliteral_004790
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004678
    ldr r0, .Lloc_0047bc
    bl import_veneer_0002a8

@ File offset 0x46a8.
.Lloc_0046a8:
    ldr r0, .Lloc_0047c0
    ldr r1, .Lloc_0047b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0047e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0047b8
    bl import_veneer_0002a8

@ File offset 0x46d0.
.Lloc_0046d0:
    ldr r0, .Lloc_0047e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004784
    ldr r0, .Lloc_0047e4
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004784
    ldr r0, .Lloc_0047e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004754
    ldr r0, .Lloc_0047e8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004754
    ldr r1, .Lloc_0047ec
    add r0, pc, #204  @ .Ldata_0047f0
    str r4, [r1]

@ File offset 0x4724.
.Lloc_004724:
    ldr r2, [r1]
    ldr r3, .Lliteral_004790
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004724
    ldr r0, .Lloc_0047e8
    bl import_veneer_0002a8

@ File offset 0x4754.
.Lloc_004754:
    ldr r0, .Lloc_0047ec
    ldr r1, .Lloc_0047e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004824
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0047e4
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x4784.
.Lloc_004784:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x478c.
.Lliteral_00478c:
    .word 0x3f32b8c3

@ File offset 0x4790.
.Lliteral_004790:
    .word 0x01000193

@ File offset 0x4794.
.Lloc_004794:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4798.
.Lloc_004798:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x479c.
.Lloc_00479c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x47a0.
.Lloc_0047a0:
    .fill 0x4, 1, 0x00

@ File offset 0x47a4.
.Ldata_0047a4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x47b4.
.Lloc_0047b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x47b8.
.Lloc_0047b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x47bc.
.Lloc_0047bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x47c0.
.Lloc_0047c0:
    .fill 0x4, 1, 0x00

@ File offset 0x47c4.
.Ldata_0047c4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x47e0.
.Lloc_0047e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x47e4.
.Lloc_0047e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x47e8.
.Lloc_0047e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x47ec.
.Lloc_0047ec:
    .fill 0x4, 1, 0x00

@ File offset 0x47f0.
.Ldata_0047f0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4824.
.Lloc_004824:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4828.
.type sub_004828, %function
sub_004828:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_initialize_scenegraph_at_004828, 0x2c0
    .set .Lloc_00488c, sub_004828 + 0x64
    .set .Lloc_0048bc, sub_004828 + 0x94
    .set .Lloc_0048e4, sub_004828 + 0xbc
    .set .Lloc_004938, sub_004828 + 0x110
    .set .Lloc_004968, sub_004828 + 0x140
    .set .Lloc_004990, sub_004828 + 0x168
    .set .Lloc_0049e4, sub_004828 + 0x1bc
    .set .Lloc_004a14, sub_004828 + 0x1ec
    .set .Lloc_004a44, sub_004828 + 0x21c
    .set .Lliteral_004a4c, sub_004828 + 0x224
    .set .Lliteral_004a50, sub_004828 + 0x228
    .set .Lloc_004a54, sub_004828 + 0x22c
    .set .Lloc_004a58, sub_004828 + 0x230
    .set .Lloc_004a5c, sub_004828 + 0x234
    .set .Lloc_004a60, sub_004828 + 0x238
    .set .Ldata_004a64, sub_004828 + 0x23c
    .set .Lloc_004a74, sub_004828 + 0x24c
    .set .Lloc_004a78, sub_004828 + 0x250
    .set .Lloc_004a7c, sub_004828 + 0x254
    .set .Lloc_004a80, sub_004828 + 0x258
    .set .Ldata_004a84, sub_004828 + 0x25c
    .set .Lloc_004aa0, sub_004828 + 0x278
    .set .Lloc_004aa4, sub_004828 + 0x27c
    .set .Lloc_004aa8, sub_004828 + 0x280
    .set .Lloc_004aac, sub_004828 + 0x284
    .set .Ldata_004ab0, sub_004828 + 0x288
    .set .Lloc_004ae4, sub_004828 + 0x2bc
#else
    ldr r0, .Lloc_004a54
    vldr s0, .Lliteral_004a4c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004a58
    ldr r4, .Lliteral_004a50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048e4
    ldr r0, .Lloc_004a58
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0048e4
    ldr r0, .Lloc_004a5c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048bc
    ldr r0, .Lloc_004a5c
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0048bc
    ldr r1, .Lloc_004a60
    add r0, pc, #472  @ .Ldata_004a64
    str r4, [r1]

@ File offset 0x488c.
.Lloc_00488c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00488c
    ldr r0, .Lloc_004a5c
    bl import_veneer_0002a8

@ File offset 0x48bc.
.Lloc_0048bc:
    ldr r0, .Lloc_004a60
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004a74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a58
    bl import_veneer_0002a8

@ File offset 0x48e4.
.Lloc_0048e4:
    ldr r0, .Lloc_004a78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004990
    ldr r0, .Lloc_004a78
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004990
    ldr r0, .Lloc_004a7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004968
    ldr r0, .Lloc_004a7c
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004968
    ldr r1, .Lloc_004a80
    add r0, pc, #332  @ .Ldata_004a84
    str r4, [r1]

@ File offset 0x4938.
.Lloc_004938:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004938
    ldr r0, .Lloc_004a7c
    bl import_veneer_0002a8

@ File offset 0x4968.
.Lloc_004968:
    ldr r0, .Lloc_004a80
    ldr r1, .Lloc_004a74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004aa0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a78
    bl import_veneer_0002a8

@ File offset 0x4990.
.Lloc_004990:
    ldr r0, .Lloc_004aa4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a44
    ldr r0, .Lloc_004aa4
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004a44
    ldr r0, .Lloc_004aa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a14
    ldr r0, .Lloc_004aa8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004a14
    ldr r1, .Lloc_004aac
    add r0, pc, #204  @ .Ldata_004ab0
    str r4, [r1]

@ File offset 0x49e4.
.Lloc_0049e4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a50
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0049e4
    ldr r0, .Lloc_004aa8
    bl import_veneer_0002a8

@ File offset 0x4a14.
.Lloc_004a14:
    ldr r0, .Lloc_004aac
    ldr r1, .Lloc_004aa0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004ae4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004aa4
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x4a44.
.Lloc_004a44:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4a4c.
.Lliteral_004a4c:
    .word 0x3f32b8c3

@ File offset 0x4a50.
.Lliteral_004a50:
    .word 0x01000193

@ File offset 0x4a54.
.Lloc_004a54:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4a58.
.Lloc_004a58:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4a5c.
.Lloc_004a5c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4a60.
.Lloc_004a60:
    .fill 0x4, 1, 0x00

@ File offset 0x4a64.
.Ldata_004a64:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4a74.
.Lloc_004a74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4a78.
.Lloc_004a78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4a7c.
.Lloc_004a7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4a80.
.Lloc_004a80:
    .fill 0x4, 1, 0x00

@ File offset 0x4a84.
.Ldata_004a84:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4aa0.
.Lloc_004aa0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4aa4.
.Lloc_004aa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4aa8.
.Lloc_004aa8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4aac.
.Lloc_004aac:
    .fill 0x4, 1, 0x00

@ File offset 0x4ab0.
.Ldata_004ab0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ae4.
.Lloc_004ae4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4ae8.
.type sub_004ae8, %function
sub_004ae8:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_initialize_scenegraph_at_004ae8, 0x2c0
    .set .Lloc_004b4c, sub_004ae8 + 0x64
    .set .Lloc_004b7c, sub_004ae8 + 0x94
    .set .Lloc_004ba4, sub_004ae8 + 0xbc
    .set .Lloc_004bf8, sub_004ae8 + 0x110
    .set .Lloc_004c28, sub_004ae8 + 0x140
    .set .Lloc_004c50, sub_004ae8 + 0x168
    .set .Lloc_004ca4, sub_004ae8 + 0x1bc
    .set .Lloc_004cd4, sub_004ae8 + 0x1ec
    .set .Lloc_004d04, sub_004ae8 + 0x21c
    .set .Lliteral_004d0c, sub_004ae8 + 0x224
    .set .Lliteral_004d10, sub_004ae8 + 0x228
    .set .Lloc_004d14, sub_004ae8 + 0x22c
    .set .Lloc_004d18, sub_004ae8 + 0x230
    .set .Lloc_004d1c, sub_004ae8 + 0x234
    .set .Lloc_004d20, sub_004ae8 + 0x238
    .set .Ldata_004d24, sub_004ae8 + 0x23c
    .set .Lloc_004d34, sub_004ae8 + 0x24c
    .set .Lloc_004d38, sub_004ae8 + 0x250
    .set .Lloc_004d3c, sub_004ae8 + 0x254
    .set .Lloc_004d40, sub_004ae8 + 0x258
    .set .Ldata_004d44, sub_004ae8 + 0x25c
    .set .Lloc_004d60, sub_004ae8 + 0x278
    .set .Lloc_004d64, sub_004ae8 + 0x27c
    .set .Lloc_004d68, sub_004ae8 + 0x280
    .set .Lloc_004d6c, sub_004ae8 + 0x284
    .set .Ldata_004d70, sub_004ae8 + 0x288
    .set .Lloc_004da4, sub_004ae8 + 0x2bc
#else
    ldr r0, .Lloc_004d14
    vldr s0, .Lliteral_004d0c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004d18
    ldr r4, .Lliteral_004d10
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ba4
    ldr r0, .Lloc_004d18
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_004ba4
    ldr r0, .Lloc_004d1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b7c
    ldr r0, .Lloc_004d1c
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_004b7c
    ldr r1, .Lloc_004d20
    add r0, pc, #472  @ .Ldata_004d24
    str r4, [r1]

@ File offset 0x4b4c.
.Lloc_004b4c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004b4c
    ldr r0, .Lloc_004d1c
    bl import_veneer_0002a8

@ File offset 0x4b7c.
.Lloc_004b7c:
    ldr r0, .Lloc_004d20
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004d34
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d18
    bl import_veneer_0002a8

@ File offset 0x4ba4.
.Lloc_004ba4:
    ldr r0, .Lloc_004d38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c50
    ldr r0, .Lloc_004d38
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004c50
    ldr r0, .Lloc_004d3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c28
    ldr r0, .Lloc_004d3c
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004c28
    ldr r1, .Lloc_004d40
    add r0, pc, #332  @ .Ldata_004d44
    str r4, [r1]

@ File offset 0x4bf8.
.Lloc_004bf8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004bf8
    ldr r0, .Lloc_004d3c
    bl import_veneer_0002a8

@ File offset 0x4c28.
.Lloc_004c28:
    ldr r0, .Lloc_004d40
    ldr r1, .Lloc_004d34
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004d60
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004d38
    bl import_veneer_0002a8

@ File offset 0x4c50.
.Lloc_004c50:
    ldr r0, .Lloc_004d64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d04
    ldr r0, .Lloc_004d64
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004d04
    ldr r0, .Lloc_004d68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cd4
    ldr r0, .Lloc_004d68
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004cd4
    ldr r1, .Lloc_004d6c
    add r0, pc, #204  @ .Ldata_004d70
    str r4, [r1]

@ File offset 0x4ca4.
.Lloc_004ca4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004d10
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ca4
    ldr r0, .Lloc_004d68
    bl import_veneer_0002a8

@ File offset 0x4cd4.
.Lloc_004cd4:
    ldr r0, .Lloc_004d6c
    ldr r1, .Lloc_004d60
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004da4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004d64
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x4d04.
.Lloc_004d04:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4d0c.
.Lliteral_004d0c:
    .word 0x3f32b8c3

@ File offset 0x4d10.
.Lliteral_004d10:
    .word 0x01000193

@ File offset 0x4d14.
.Lloc_004d14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4d18.
.Lloc_004d18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4d1c.
.Lloc_004d1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4d20.
.Lloc_004d20:
    .fill 0x4, 1, 0x00

@ File offset 0x4d24.
.Ldata_004d24:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4d34.
.Lloc_004d34:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4d38.
.Lloc_004d38:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4d3c.
.Lloc_004d3c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4d40.
.Lloc_004d40:
    .fill 0x4, 1, 0x00

@ File offset 0x4d44.
.Ldata_004d44:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4d60.
.Lloc_004d60:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4d64.
.Lloc_004d64:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4d68.
.Lloc_004d68:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4d6c.
.Lloc_004d6c:
    .fill 0x4, 1, 0x00

@ File offset 0x4d70.
.Ldata_004d70:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4da4.
.Lloc_004da4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4da8.
.type sub_004da8, %function
sub_004da8:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_initialize_scenegraph_at_004da8, 0x2c0
    .set .Lloc_004e0c, sub_004da8 + 0x64
    .set .Lloc_004e3c, sub_004da8 + 0x94
    .set .Lloc_004e64, sub_004da8 + 0xbc
    .set .Lloc_004eb8, sub_004da8 + 0x110
    .set .Lloc_004ee8, sub_004da8 + 0x140
    .set .Lloc_004f10, sub_004da8 + 0x168
    .set .Lloc_004f64, sub_004da8 + 0x1bc
    .set .Lloc_004f94, sub_004da8 + 0x1ec
    .set .Lloc_004fc4, sub_004da8 + 0x21c
    .set .Lliteral_004fcc, sub_004da8 + 0x224
    .set .Lliteral_004fd0, sub_004da8 + 0x228
    .set .Lloc_004fd4, sub_004da8 + 0x22c
    .set .Lloc_004fd8, sub_004da8 + 0x230
    .set .Lloc_004fdc, sub_004da8 + 0x234
    .set .Lloc_004fe0, sub_004da8 + 0x238
    .set .Ldata_004fe4, sub_004da8 + 0x23c
    .set .Lloc_004ff4, sub_004da8 + 0x24c
    .set .Lloc_004ff8, sub_004da8 + 0x250
    .set .Lloc_004ffc, sub_004da8 + 0x254
    .set .Lloc_005000, sub_004da8 + 0x258
    .set .Ldata_005004, sub_004da8 + 0x25c
    .set .Lloc_005020, sub_004da8 + 0x278
    .set .Lloc_005024, sub_004da8 + 0x27c
    .set .Lloc_005028, sub_004da8 + 0x280
    .set .Lloc_00502c, sub_004da8 + 0x284
    .set .Ldata_005030, sub_004da8 + 0x288
    .set .Lloc_005064, sub_004da8 + 0x2bc
#else
    ldr r0, .Lloc_004fd4
    vldr s0, .Lliteral_004fcc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004fd8
    ldr r4, .Lliteral_004fd0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e64
    ldr r0, .Lloc_004fd8
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_004e64
    ldr r0, .Lloc_004fdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e3c
    ldr r0, .Lloc_004fdc
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_004e3c
    ldr r1, .Lloc_004fe0
    add r0, pc, #472  @ .Ldata_004fe4
    str r4, [r1]

@ File offset 0x4e0c.
.Lloc_004e0c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004fd0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004e0c
    ldr r0, .Lloc_004fdc
    bl import_veneer_0002a8

@ File offset 0x4e3c.
.Lloc_004e3c:
    ldr r0, .Lloc_004fe0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_004ff4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004fd8
    bl import_veneer_0002a8

@ File offset 0x4e64.
.Lloc_004e64:
    ldr r0, .Lloc_004ff8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f10
    ldr r0, .Lloc_004ff8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004f10
    ldr r0, .Lloc_004ffc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ee8
    ldr r0, .Lloc_004ffc
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004ee8
    ldr r1, .Lloc_005000
    add r0, pc, #332  @ .Ldata_005004
    str r4, [r1]

@ File offset 0x4eb8.
.Lloc_004eb8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004fd0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004eb8
    ldr r0, .Lloc_004ffc
    bl import_veneer_0002a8

@ File offset 0x4ee8.
.Lloc_004ee8:
    ldr r0, .Lloc_005000
    ldr r1, .Lloc_004ff4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_005020
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004ff8
    bl import_veneer_0002a8

@ File offset 0x4f10.
.Lloc_004f10:
    ldr r0, .Lloc_005024
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fc4
    ldr r0, .Lloc_005024
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004fc4
    ldr r0, .Lloc_005028
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f94
    ldr r0, .Lloc_005028
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_004f94
    ldr r1, .Lloc_00502c
    add r0, pc, #204  @ .Ldata_005030
    str r4, [r1]

@ File offset 0x4f64.
.Lloc_004f64:
    ldr r2, [r1]
    ldr r3, .Lliteral_004fd0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f64
    ldr r0, .Lloc_005028
    bl import_veneer_0002a8

@ File offset 0x4f94.
.Lloc_004f94:
    ldr r0, .Lloc_00502c
    ldr r1, .Lloc_005020
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_005064
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005024
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x4fc4.
.Lloc_004fc4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4fcc.
.Lliteral_004fcc:
    .word 0x3f32b8c3

@ File offset 0x4fd0.
.Lliteral_004fd0:
    .word 0x01000193

@ File offset 0x4fd4.
.Lloc_004fd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4fd8.
.Lloc_004fd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4fdc.
.Lloc_004fdc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4fe0.
.Lloc_004fe0:
    .fill 0x4, 1, 0x00

@ File offset 0x4fe4.
.Ldata_004fe4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4ff4.
.Lloc_004ff4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4ff8.
.Lloc_004ff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4ffc.
.Lloc_004ffc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5000.
.Lloc_005000:
    .fill 0x4, 1, 0x00

@ File offset 0x5004.
.Ldata_005004:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5020.
.Lloc_005020:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5024.
.Lloc_005024:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5028.
.Lloc_005028:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x502c.
.Lloc_00502c:
    .fill 0x4, 1, 0x00

@ File offset 0x5030.
.Ldata_005030:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5064.
.Lloc_005064:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5068.
.type sub_005068, %function
sub_005068:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_initialize_scenegraph_at_005068, 0x2c0
    .set .Lloc_0050cc, sub_005068 + 0x64
    .set .Lloc_0050fc, sub_005068 + 0x94
    .set .Lloc_005124, sub_005068 + 0xbc
    .set .Lloc_005178, sub_005068 + 0x110
    .set .Lloc_0051a8, sub_005068 + 0x140
    .set .Lloc_0051d0, sub_005068 + 0x168
    .set .Lloc_005224, sub_005068 + 0x1bc
    .set .Lloc_005254, sub_005068 + 0x1ec
    .set .Lloc_005284, sub_005068 + 0x21c
    .set .Lliteral_00528c, sub_005068 + 0x224
    .set .Lliteral_005290, sub_005068 + 0x228
    .set .Lloc_005294, sub_005068 + 0x22c
    .set .Lloc_005298, sub_005068 + 0x230
    .set .Lloc_00529c, sub_005068 + 0x234
    .set .Lloc_0052a0, sub_005068 + 0x238
    .set .Ldata_0052a4, sub_005068 + 0x23c
    .set .Lloc_0052b4, sub_005068 + 0x24c
    .set .Lloc_0052b8, sub_005068 + 0x250
    .set .Lloc_0052bc, sub_005068 + 0x254
    .set .Lloc_0052c0, sub_005068 + 0x258
    .set .Ldata_0052c4, sub_005068 + 0x25c
    .set .Lloc_0052e0, sub_005068 + 0x278
    .set .Lloc_0052e4, sub_005068 + 0x27c
    .set .Lloc_0052e8, sub_005068 + 0x280
    .set .Lloc_0052ec, sub_005068 + 0x284
    .set .Ldata_0052f0, sub_005068 + 0x288
    .set .Lloc_005324, sub_005068 + 0x2bc
#else
    ldr r0, .Lloc_005294
    vldr s0, .Lliteral_00528c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005298
    ldr r4, .Lliteral_005290
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005124
    ldr r0, .Lloc_005298
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_005124
    ldr r0, .Lloc_00529c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050fc
    ldr r0, .Lloc_00529c
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0050fc
    ldr r1, .Lloc_0052a0
    add r0, pc, #472  @ .Ldata_0052a4
    str r4, [r1]

@ File offset 0x50cc.
.Lloc_0050cc:
    ldr r2, [r1]
    ldr r3, .Lliteral_005290
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0050cc
    ldr r0, .Lloc_00529c
    bl import_veneer_0002a8

@ File offset 0x50fc.
.Lloc_0050fc:
    ldr r0, .Lloc_0052a0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0052b4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005298
    bl import_veneer_0002a8

@ File offset 0x5124.
.Lloc_005124:
    ldr r0, .Lloc_0052b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051d0
    ldr r0, .Lloc_0052b8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0051d0
    ldr r0, .Lloc_0052bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051a8
    ldr r0, .Lloc_0052bc
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0051a8
    ldr r1, .Lloc_0052c0
    add r0, pc, #332  @ .Ldata_0052c4
    str r4, [r1]

@ File offset 0x5178.
.Lloc_005178:
    ldr r2, [r1]
    ldr r3, .Lliteral_005290
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005178
    ldr r0, .Lloc_0052bc
    bl import_veneer_0002a8

@ File offset 0x51a8.
.Lloc_0051a8:
    ldr r0, .Lloc_0052c0
    ldr r1, .Lloc_0052b4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0052e0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0052b8
    bl import_veneer_0002a8

@ File offset 0x51d0.
.Lloc_0051d0:
    ldr r0, .Lloc_0052e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005284
    ldr r0, .Lloc_0052e4
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005284
    ldr r0, .Lloc_0052e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005254
    ldr r0, .Lloc_0052e8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005254
    ldr r1, .Lloc_0052ec
    add r0, pc, #204  @ .Ldata_0052f0
    str r4, [r1]

@ File offset 0x5224.
.Lloc_005224:
    ldr r2, [r1]
    ldr r3, .Lliteral_005290
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005224
    ldr r0, .Lloc_0052e8
    bl import_veneer_0002a8

@ File offset 0x5254.
.Lloc_005254:
    ldr r0, .Lloc_0052ec
    ldr r1, .Lloc_0052e0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_005324
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0052e4
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x5284.
.Lloc_005284:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x528c.
.Lliteral_00528c:
    .word 0x3f32b8c3

@ File offset 0x5290.
.Lliteral_005290:
    .word 0x01000193

@ File offset 0x5294.
.Lloc_005294:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5298.
.Lloc_005298:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x529c.
.Lloc_00529c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x52a0.
.Lloc_0052a0:
    .fill 0x4, 1, 0x00

@ File offset 0x52a4.
.Ldata_0052a4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x52b4.
.Lloc_0052b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x52b8.
.Lloc_0052b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x52bc.
.Lloc_0052bc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x52c0.
.Lloc_0052c0:
    .fill 0x4, 1, 0x00

@ File offset 0x52c4.
.Ldata_0052c4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x52e0.
.Lloc_0052e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x52e4.
.Lloc_0052e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x52e8.
.Lloc_0052e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x52ec.
.Lloc_0052ec:
    .fill 0x4, 1, 0x00

@ File offset 0x52f0.
.Ldata_0052f0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5324.
.Lloc_005324:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5328.
.type sub_005328, %function
sub_005328:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_initialize_scenegraph_at_005328, 0x2c0
    .set .Lloc_00538c, sub_005328 + 0x64
    .set .Lloc_0053bc, sub_005328 + 0x94
    .set .Lloc_0053e4, sub_005328 + 0xbc
    .set .Lloc_005438, sub_005328 + 0x110
    .set .Lloc_005468, sub_005328 + 0x140
    .set .Lloc_005490, sub_005328 + 0x168
    .set .Lloc_0054e4, sub_005328 + 0x1bc
    .set .Lloc_005514, sub_005328 + 0x1ec
    .set .Lloc_005544, sub_005328 + 0x21c
    .set .Lliteral_00554c, sub_005328 + 0x224
    .set .Lliteral_005550, sub_005328 + 0x228
    .set .Lloc_005554, sub_005328 + 0x22c
    .set .Lloc_005558, sub_005328 + 0x230
    .set .Lloc_00555c, sub_005328 + 0x234
    .set .Lloc_005560, sub_005328 + 0x238
    .set .Ldata_005564, sub_005328 + 0x23c
    .set .Lloc_005574, sub_005328 + 0x24c
    .set .Lloc_005578, sub_005328 + 0x250
    .set .Lloc_00557c, sub_005328 + 0x254
    .set .Lloc_005580, sub_005328 + 0x258
    .set .Ldata_005584, sub_005328 + 0x25c
    .set .Lloc_0055a0, sub_005328 + 0x278
    .set .Lloc_0055a4, sub_005328 + 0x27c
    .set .Lloc_0055a8, sub_005328 + 0x280
    .set .Lloc_0055ac, sub_005328 + 0x284
    .set .Ldata_0055b0, sub_005328 + 0x288
    .set .Lloc_0055e4, sub_005328 + 0x2bc
#else
    ldr r0, .Lloc_005554
    vldr s0, .Lliteral_00554c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005558
    ldr r4, .Lliteral_005550
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0053e4
    ldr r0, .Lloc_005558
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0053e4
    ldr r0, .Lloc_00555c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0053bc
    ldr r0, .Lloc_00555c
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0053bc
    ldr r1, .Lloc_005560
    add r0, pc, #472  @ .Ldata_005564
    str r4, [r1]

@ File offset 0x538c.
.Lloc_00538c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005550
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00538c
    ldr r0, .Lloc_00555c
    bl import_veneer_0002a8

@ File offset 0x53bc.
.Lloc_0053bc:
    ldr r0, .Lloc_005560
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_005574
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005558
    bl import_veneer_0002a8

@ File offset 0x53e4.
.Lloc_0053e4:
    ldr r0, .Lloc_005578
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005490
    ldr r0, .Lloc_005578
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005490
    ldr r0, .Lloc_00557c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005468
    ldr r0, .Lloc_00557c
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005468
    ldr r1, .Lloc_005580
    add r0, pc, #332  @ .Ldata_005584
    str r4, [r1]

@ File offset 0x5438.
.Lloc_005438:
    ldr r2, [r1]
    ldr r3, .Lliteral_005550
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005438
    ldr r0, .Lloc_00557c
    bl import_veneer_0002a8

@ File offset 0x5468.
.Lloc_005468:
    ldr r0, .Lloc_005580
    ldr r1, .Lloc_005574
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0055a0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005578
    bl import_veneer_0002a8

@ File offset 0x5490.
.Lloc_005490:
    ldr r0, .Lloc_0055a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005544
    ldr r0, .Lloc_0055a4
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005544
    ldr r0, .Lloc_0055a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005514
    ldr r0, .Lloc_0055a8
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005514
    ldr r1, .Lloc_0055ac
    add r0, pc, #204  @ .Ldata_0055b0
    str r4, [r1]

@ File offset 0x54e4.
.Lloc_0054e4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005550
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0054e4
    ldr r0, .Lloc_0055a8
    bl import_veneer_0002a8

@ File offset 0x5514.
.Lloc_005514:
    ldr r0, .Lloc_0055ac
    ldr r1, .Lloc_0055a0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0055e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0055a4
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x5544.
.Lloc_005544:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x554c.
.Lliteral_00554c:
    .word 0x3f32b8c3

@ File offset 0x5550.
.Lliteral_005550:
    .word 0x01000193

@ File offset 0x5554.
.Lloc_005554:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5558.
.Lloc_005558:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x555c.
.Lloc_00555c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5560.
.Lloc_005560:
    .fill 0x4, 1, 0x00

@ File offset 0x5564.
.Ldata_005564:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5574.
.Lloc_005574:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5578.
.Lloc_005578:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x557c.
.Lloc_00557c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5580.
.Lloc_005580:
    .fill 0x4, 1, 0x00

@ File offset 0x5584.
.Ldata_005584:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x55a0.
.Lloc_0055a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x55a4.
.Lloc_0055a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x55a8.
.Lloc_0055a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x55ac.
.Lloc_0055ac:
    .fill 0x4, 1, 0x00

@ File offset 0x55b0.
.Ldata_0055b0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x55e4.
.Lloc_0055e4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x55e8.
.type sub_0055e8, %function
sub_0055e8:
#ifdef CRO_USE_CPP
    cpp_body trainer_photo_initialize_scenegraph_at_0055e8, 0x2c0
    .set .Lloc_00564c, sub_0055e8 + 0x64
    .set .Lloc_00567c, sub_0055e8 + 0x94
    .set .Lloc_0056a4, sub_0055e8 + 0xbc
    .set .Lloc_0056f8, sub_0055e8 + 0x110
    .set .Lloc_005728, sub_0055e8 + 0x140
    .set .Lloc_005750, sub_0055e8 + 0x168
    .set .Lloc_0057a4, sub_0055e8 + 0x1bc
    .set .Lloc_0057d4, sub_0055e8 + 0x1ec
    .set .Lloc_005804, sub_0055e8 + 0x21c
    .set .Lliteral_00580c, sub_0055e8 + 0x224
    .set .Lliteral_005810, sub_0055e8 + 0x228
    .set .Lloc_005814, sub_0055e8 + 0x22c
    .set .Lloc_005818, sub_0055e8 + 0x230
    .set .Lloc_00581c, sub_0055e8 + 0x234
    .set .Lloc_005820, sub_0055e8 + 0x238
    .set .Ldata_005824, sub_0055e8 + 0x23c
    .set .Lloc_005834, sub_0055e8 + 0x24c
    .set .Lloc_005838, sub_0055e8 + 0x250
    .set .Lloc_00583c, sub_0055e8 + 0x254
    .set .Lloc_005840, sub_0055e8 + 0x258
    .set .Ldata_005844, sub_0055e8 + 0x25c
    .set .Lloc_005860, sub_0055e8 + 0x278
    .set .Lloc_005864, sub_0055e8 + 0x27c
    .set .Lloc_005868, sub_0055e8 + 0x280
    .set .Lloc_00586c, sub_0055e8 + 0x284
    .set .Ldata_005870, sub_0055e8 + 0x288
    .set .Lloc_0058a4, sub_0055e8 + 0x2bc
#else
    ldr r0, .Lloc_005814
    vldr s0, .Lliteral_00580c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005818
    ldr r4, .Lliteral_005810
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056a4
    ldr r0, .Lloc_005818
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0056a4
    ldr r0, .Lloc_00581c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00567c
    ldr r0, .Lloc_00581c
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_00567c
    ldr r1, .Lloc_005820
    add r0, pc, #472  @ .Ldata_005824
    str r4, [r1]

@ File offset 0x564c.
.Lloc_00564c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005810
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00564c
    ldr r0, .Lloc_00581c
    bl import_veneer_0002a8

@ File offset 0x567c.
.Lloc_00567c:
    ldr r0, .Lloc_005820
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_005834
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005818
    bl import_veneer_0002a8

@ File offset 0x56a4.
.Lloc_0056a4:
    ldr r0, .Lloc_005838
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005750
    ldr r0, .Lloc_005838
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005750
    ldr r0, .Lloc_00583c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005728
    ldr r0, .Lloc_00583c
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005728
    ldr r1, .Lloc_005840
    add r0, pc, #332  @ .Ldata_005844
    str r4, [r1]

@ File offset 0x56f8.
.Lloc_0056f8:
    ldr r2, [r1]
    ldr r3, .Lliteral_005810
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0056f8
    ldr r0, .Lloc_00583c
    bl import_veneer_0002a8

@ File offset 0x5728.
.Lloc_005728:
    ldr r0, .Lloc_005840
    ldr r1, .Lloc_005834
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_005860
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005838
    bl import_veneer_0002a8

@ File offset 0x5750.
.Lloc_005750:
    ldr r0, .Lloc_005864
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005804
    ldr r0, .Lloc_005864
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_005804
    ldr r0, .Lloc_005868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0057d4
    ldr r0, .Lloc_005868
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0057d4
    ldr r1, .Lloc_00586c
    add r0, pc, #204  @ .Ldata_005870
    str r4, [r1]

@ File offset 0x57a4.
.Lloc_0057a4:
    ldr r2, [r1]
    ldr r3, .Lliteral_005810
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0057a4
    ldr r0, .Lloc_005868
    bl import_veneer_0002a8

@ File offset 0x57d4.
.Lloc_0057d4:
    ldr r0, .Lloc_00586c
    ldr r1, .Lloc_005860
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000658
    ldr r0, .Lloc_0058a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005864
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x5804.
.Lloc_005804:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x580c.
.Lliteral_00580c:
    .word 0x3f32b8c3

@ File offset 0x5810.
.Lliteral_005810:
    .word 0x01000193

@ File offset 0x5814.
.Lloc_005814:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5818.
.Lloc_005818:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x581c.
.Lloc_00581c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x5820.
.Lloc_005820:
    .fill 0x4, 1, 0x00

@ File offset 0x5824.
.Ldata_005824:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5834.
.Lloc_005834:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5838.
.Lloc_005838:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x583c.
.Lloc_00583c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5840.
.Lloc_005840:
    .fill 0x4, 1, 0x00

@ File offset 0x5844.
.Ldata_005844:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5860.
.Lloc_005860:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5864.
.Lloc_005864:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5868.
.Lloc_005868:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x586c.
.Lloc_00586c:
    .fill 0x4, 1, 0x00

@ File offset 0x5870.
.Ldata_005870:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x58a4.
.Lloc_0058a4:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x58a8.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x5958.
.Lloc_005958:
    .fill 0x4, 1, 0x00

@ File offset 0x595c.
.Lloc_00595c:
    .fill 0x4, 1, 0x00

@ File offset 0x5960.
.Lloc_005960:
    .fill 0x4, 1, 0x00

@ File offset 0x5964.
.Lloc_005964:
    .fill 0x4, 1, 0x00

@ File offset 0x5968.
.Lloc_005968:
    .fill 0x4, 1, 0x00

@ File offset 0x596c.
.Lloc_00596c:
    .fill 0x4, 1, 0x00

@ File offset 0x5970.
.Lloc_005970:
    .fill 0x4, 1, 0x00

@ File offset 0x5974.
text_end:
    .fill 0x68c, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0x00000005, 0x00000006, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000005, 0x00000004
    .word 0x00000003, 0x00000001, 0x00000000, 0x00000000
    .word 0x0000000b, 0x0000000c, 0x0000000d, 0x00000010
    .word 0x0000000f, 0x0000000e, 0x00000000, 0x00000010
    .fill 0x8, 1, 0x00
    .word 0x00000034, 0x0000001e, 0x00000000, 0x00010101
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000010, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000035, 0x00000002, 0x00000000, 0x00010001
    .fill 0x4, 1, 0x00
    .word 0x00000010, 0x00000000, 0x00000000, 0x00000032
    .word 0x00000001, 0x00000000, 0x00010001

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00008002, 0x00000000
    .word 0x00008402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001800

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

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
    .word 0x72656e65, 0x334e0045, 0x34707061, 0x6c6f6f74
    .word 0x654d3831, 0x6957756e, 0x776f646e, 0x7473694c
    .word 0x72656e65, 0x334e0045, 0x35707061, 0x746f6870
    .word 0x5436316f, 0x6e696172, 0x68507265, 0x506f746f
    .word 0x45636f72, 0x61334e00, 0x70357070, 0x6f746f68
    .word 0x72543232, 0x656e6961, 0x6f685072, 0x49556f74
    .word 0x77656956, 0x6c6f6f50, 0x334e0045, 0x35707061
    .word 0x746f6870, 0x5433326f, 0x6e696172, 0x68507265
    .word 0x4c6f746f, 0x6f52776f, 0x6956746f, 0x00457765
    .word 0x7061334e, 0x68703570, 0x326f746f, 0x61725433
    .word 0x72656e69, 0x746f6850, 0x7070556f, 0x746f6f52
    .word 0x77656956, 0x334e0045, 0x35707061, 0x746f6870
    .word 0x5437326f, 0x6e696172, 0x68507265, 0x4d6f746f
    .word 0x6c65646f, 0x6f6f6853, 0x61724674, 0x0045656d
    .word 0x7061334e, 0x68703570, 0x326f746f, 0x61725438
    .word 0x72656e69, 0x746f6850, 0x646f4d6f, 0x69566c65
    .word 0x72657765, 0x6d617246, 0x4e004565, 0x70706133
    .word 0x6f687035, 0x39326f74, 0x69617254, 0x5072656e
    .word 0x6f746f68, 0x6f6f6853, 0x6e6f4374, 0x6d726966
    .word 0x6d617246, 0x4e004565, 0x70706133, 0x6f687035
    .word 0x39326f74, 0x69617254, 0x5072656e, 0x6f746f68
    .word 0x53707055, 0x746f6f68, 0x6d617246, 0x65695665
    .word 0x4e004577, 0x70706133, 0x6f687035, 0x36336f74
    .word 0x69617254, 0x5072656e, 0x6f746f68, 0x52776f4c
    .word 0x56746f6f, 0x49776569, 0x7475706e, 0x656c6544
    .word 0x65746167, 0x344e0045, 0x326c6667, 0x6f727034
    .word 0x42313163, 0x50657361, 0x65636f72, 0x00457373
    .word 0x7061364e, 0x62696c70, 0x61726635, 0x4339656d
    .word 0x536c6c65, 0x72657075, 0xffff0045, 0x00000000
    .fill 0x24, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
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
    .fill 0x14, 1, 0x00
    .word 0xffffff7c, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x2c, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x24, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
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

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x9f4, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "TrainerPhoto"

@ File offset 0x700d.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x7010.
segments:
    .word 0x000180, 0x57f4, 0  @ segment 0
    .word 0x006000, 0x610, 1  @ segment 1
    .word 0x00b5f0, 0x80, 2  @ segment 2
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
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00006001, 2, 0, 0, 0, 0x0
    cro_patch 0x000060c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005818 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ff8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005578 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005838 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00479c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00529c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00555c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00581c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00557c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00583c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004528 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005868 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000041c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00005b41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004001, 2, 0, 0, 0, 0x0
    cro_patch 0x00004a01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005981, 2, 1, 0, 0, 0x0
    cro_patch 0x00004041, 2, 0, 0, 0, 0x0
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x0
    cro_patch 0x000059c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004101, 2, 0, 0, 0, 0x0
    cro_patch 0x00004b01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005a81, 2, 1, 0, 0, 0x0
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00005a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000043c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00005d41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00005e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00004501, 2, 0, 0, 0, 0x0
    cro_patch 0x00004f01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005e81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ff4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005574 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005020 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005860 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003e01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00004201, 2, 0, 0, 0, 0x0
    cro_patch 0x00004c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005b81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00004441, 2, 0, 0, 0, 0x0
    cro_patch 0x00004e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00005dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004401, 2, 0, 0, 0, 0x0
    cro_patch 0x00004e01, 2, 0, 0, 0, 0x0
    cro_patch 0x00005d81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00001141, 2, 0, 0, 0, 0x0
    cro_patch 0x00001801, 2, 1, 0, 0, 0x0
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00000b81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000dc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001841, 2, 0, 0, 0, 0x8
    cro_patch 0x000018c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001941, 2, 1, 0, 0, 0x8
    cro_patch 0x00000d01, 2, 0, 0, 0, 0x8
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001781, 2, 1, 0, 0, 0x8
    cro_patch 0x00000e41, 2, 0, 0, 0, 0x8
    cro_patch 0x00001181, 2, 0, 0, 0, 0x8
    cro_patch 0x00001381, 2, 0, 0, 0, 0x8
    cro_patch 0x00001581, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0044e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004fe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005820 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004500 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005840 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00452c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0047ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004aac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004d6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00502c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00586c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7ee8.
import_patches_end:
named_imports:
    .word 0x0084b0, 0x007078  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0084c0, 0x007084  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0084e1, 0x007090  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0084f5, 0x00709c  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x008509, 0x0070a8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00851c, 0x0070cc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x008523, 0x0070d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x008585, 0x007138  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0085f9, 0x007198  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x00867c, 0x0071f8  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0086c2, 0x007258  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x008717, 0x0072b8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x008775, 0x007318  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0087a1, 0x007324  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x0087e3, 0x007330  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x008810, 0x007354  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x008875, 0x007360  @ _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
    .word 0x0088a5, 0x00736c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0088dd, 0x007390  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008918, 0x0073b4  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008954, 0x0073d8  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x008997, 0x0073fc  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0089ba, 0x007408  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0089da, 0x00742c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0089fa, 0x007438  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x008a6d, 0x00745c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008a90, 0x007480  @ _ZN3app2ui6UIView16RemoveAllSubViewEv (VA 0x002e7614 ARM)
    .word 0x008ab6, 0x00748c  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x008adf, 0x007498  @ _ZN3app2ui6UIView22SetInputEnabledAllViewEb (VA 0x002e79f4 ARM)
    .word 0x008b0b, 0x0074a4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x008b26, 0x0074b0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x008bb9, 0x0074bc  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x008bd6, 0x0074c8  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008c0b, 0x0074d4  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x008c4c, 0x0074e0  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x008c62, 0x0074ec  @ _ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE (VA 0x002ea004 ARM)
    .word 0x008ca3, 0x0074f8  @ _ZN3app4tool10MenuWindow12IsModuleFreeEv (VA 0x002ea018 ARM)
    .word 0x008ccc, 0x007504  @ _ZN3app4tool10MenuWindow14StartYesNoMenuEj (VA 0x002ea2c8 ARM)
    .word 0x008cf7, 0x007510  @ _ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj (VA 0x002ea750 ARM)
    .word 0x008d30, 0x00751c  @ _ZN3app4tool10MenuWindow7EndMenuEb (VA 0x002ea7d4 ARM)
    .word 0x008d53, 0x007528  @ _ZN3app4tool10MenuWindow8IsCreateEv (VA 0x002ea930 ARM)
    .word 0x008d77, 0x007534  @ _ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002eace0 ARM)
    .word 0x008de0, 0x007540  @ _ZN3app4tool13ButtonManager16StartSelectedActEj (VA 0x002ec3ac ARM)
    .word 0x008e10, 0x00754c  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008e42, 0x007558  @ _ZN3app4tool16CharaSimpleModel10SetVisibleEb (VA 0x002f1ef8 ARM)
    .word 0x008e6f, 0x007564  @ _ZN3app4tool16CharaSimpleModel12GetBaseModelEv (VA 0x002f203c ARM)
    .word 0x008e9e, 0x007570  @ _ZN3app4tool16CharaSimpleModel12PlayEyeAnimeEv (VA 0x002f2044 ARM)
    .word 0x008ecd, 0x00757c  @ _ZN3app4tool16CharaSimpleModel12SetStopAnimeEb (VA 0x002f209c ARM)
    .word 0x008efc, 0x007588  @ _ZN3app4tool16CharaSimpleModel14SetMotionAnimeEijb (VA 0x002f210c ARM)
    .word 0x008f2f, 0x007594  @ _ZN3app4tool16CharaSimpleModel16GetMotionAnimeIdEv (VA 0x004a55a8 ARM)
    .word 0x008f62, 0x0075a0  @ _ZN3app4tool16CharaSimpleModel22GetNowMotionAnimeFrameEv (VA 0x002f2178 ARM)
    .word 0x008f9b, 0x0075ac  @ _ZN3app4tool16CharaSimpleModel5SetupERNS1_11SETUP_PARAMEPN4gfl22fs16AsyncFileManagerEjPi (VA 0x002f2224 ARM)
    .word 0x008ff4, 0x0075b8  @ _ZN3app4tool16CharaSimpleModel6GetEyeEv (VA 0x004a4364 ARM)
    .word 0x00901c, 0x0075c4  @ _ZN3app4tool16CharaSimpleModel6UpdateEv (VA 0x002f2434 ARM)
    .word 0x009044, 0x0075d0  @ _ZN3app4tool16CharaSimpleModel7IsReadyEv (VA 0x002f2b10 ARM)
    .word 0x00906d, 0x0075dc  @ _ZN3app4tool16CharaSimpleModel8IsDeleteEv (VA 0x002f2b4c ARM)
    .word 0x009097, 0x0075e8  @ _ZN3app4tool16CharaSimpleModel9StartLoadEiRKN7poke_3d5model12DressUpParamE (VA 0x002f2bd8 ARM)
    .word 0x0090e2, 0x0075f4  @ _ZN3app4tool16CharaSimpleModel9TerminateEv (VA 0x002f2c4c ARM)
    .word 0x00910d, 0x007600  @ _ZN3app4tool16CharaSimpleModelC1Ev (VA 0x002f2c74 ARM)
    .word 0x009130, 0x00760c  @ _ZN3app4tool16CharaSimpleModelD1Ev (VA 0x002f2de8 ARM)
    .word 0x009153, 0x007618  @ _ZN3app4tool19ModelViewerSequence10UpdateFuncEv (VA 0x002f9d70 ARM)
    .word 0x009183, 0x007624  @ _ZN3app4tool19ModelViewerSequence5StartERKNS1_11START_PARAME (VA 0x002fa278 ARM)
    .word 0x0091c0, 0x007630  @ _ZN3app4tool19ModelViewerSequence7EndFuncEv (VA 0x002fa4a4 ARM)
    .word 0x0091ec, 0x00763c  @ _ZN3app4tool19ModelViewerSequence8ContinueERKNS1_11START_PARAME (VA 0x002fa018 ARM)
    .word 0x00922c, 0x007648  @ _ZN3app4tool19ModelViewerSequence8InitFuncEv (VA 0x002fa4b4 ARM)
    .word 0x009259, 0x007654  @ _ZN3app4tool19ModelViewerSequence9NoticeCmdENS1_5CmdIdERKNS1_8CMD_DATAE (VA 0x002fa504 ARM)
    .word 0x0092a1, 0x007660  @ _ZN3app4tool19ModelViewerSequenceC1Ev (VA 0x002fa82c ARM)
    .word 0x0092c7, 0x00766c  @ _ZN3app4tool19ModelViewerSequenceD1Ev (VA 0x002fa968 ARM)
    .word 0x0092ed, 0x007678  @ _ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002fca98 ARM)
    .word 0x00938d, 0x007684  @ _ZN3app4tool27AppToolTrainerIconRendering14IsLoadedObjectEj (VA 0x002fcd94 ARM)
    .word 0x0093c9, 0x007690  @ _ZN3app4tool27AppToolTrainerIconRendering16GetHeroTrainerIdEj (VA 0x002fcde8 ARM)
    .word 0x009407, 0x00769c  @ _ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA18ConvToMyStatusIconEPN8Savedata8MyStatus9ICON_DATAE (VA 0x002fcdf4 ARM)
    .word 0x009477, 0x0076a8  @ _ZN3app4tool27AppToolTrainerIconRendering17GetIconObjectDataEj (VA 0x002fcf34 ARM)
    .word 0x0094b6, 0x0076b4  @ _ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb (VA 0x002fcff8 ARM)
    .word 0x00950f, 0x0076c0  @ _ZN3app4tool27AppToolTrainerIconRendering20GetTrainerModelArcIdEv (VA 0x002fd210 ARM)
    .word 0x009551, 0x0076cc  @ _ZN3app4tool27AppToolTrainerIconRendering20GetUseDeviceHeapSizeEjb (VA 0x002fd218 ARM)
    .word 0x009594, 0x0076d8  @ _ZN3app4tool27AppToolTrainerIconRendering20GetUseSystemHeapSizeEjb (VA 0x002fd28c ARM)
    .word 0x0095d7, 0x0076e4  @ _ZN3app4tool27AppToolTrainerIconRendering25ConvTrainerIdToModelResIDEj (VA 0x002fd580 ARM)
    .word 0x00961e, 0x0076f0  @ _ZN3app4tool27AppToolTrainerIconRendering37ConvTrainerIdToModelWaitMotionAnimeIdEj (VA 0x002fd954 ARM)
    .word 0x009671, 0x0076fc  @ _ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x002fd984 ARM)
    .word 0x0096ba, 0x007708  @ _ZN3app4tool27AppToolTrainerIconRendering6UpdateEv (VA 0x002fd9e0 ARM)
    .word 0x0096ed, 0x007714  @ _ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv (VA 0x002fe024 ARM)
    .word 0x009721, 0x007720  @ _ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv (VA 0x002fe580 ARM)
    .word 0x009756, 0x00772c  @ _ZN3app4tool27AppToolTrainerIconRendering9TerminateEv (VA 0x002fe700 ARM)
    .word 0x00978c, 0x007738  @ _ZN3app4tool27AppToolTrainerIconRenderingD1Ev (VA 0x002fe824 ARM)
    .word 0x0097ba, 0x007744  @ _ZN3App4Tool30CommonMessageWindowManipulator11HideMessageEv (VA 0x00311708 ARM)
    .word 0x0097f6, 0x007750  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x009847, 0x00775c  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x009884, 0x007768  @ _ZN3App4Tool30CommonMessageWindowManipulator30SetFinishMode_UserInputOrTimerEh (VA 0x002d23c8 ARM)
    .word 0x0098d3, 0x007774  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
    .word 0x00992b, 0x007780  @ _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
    .word 0x00995c, 0x00778c  @ _ZN3app4util13GetPaneHelper12GetPartsPaneEj (VA 0x00306eb8 ARM)
    .word 0x009988, 0x007798  @ _ZN3app4util13GetPaneHelper14GetTextBoxPaneEj (VA 0x00306f20 ARM)
    .word 0x0099b6, 0x0077a4  @ _ZN3app4util13GetPaneHelper15GetBoundingPaneEj (VA 0x0049967c ARM)
    .word 0x0099e5, 0x0077b0  @ _ZN3app4util13GetPaneHelper4PeekEv (VA 0x00306fac ARM)
    .word 0x009a08, 0x0077bc  @ _ZN3app4util13GetPaneHelper4PushEj (VA 0x00306fc4 ARM)
    .word 0x009a2b, 0x0077c8  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x009a71, 0x0077d4  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x009a91, 0x0077e0  @ _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
    .word 0x009b16, 0x0077ec  @ _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
    .word 0x009b61, 0x0077f8  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x009beb, 0x007804  @ _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
    .word 0x009ca2, 0x007810  @ _ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj (VA 0x00309290 ARM)
    .word 0x009cfc, 0x00781c  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x009d3d, 0x007828  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x009d68, 0x007834  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x009d94, 0x007840  @ _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
    .word 0x009df9, 0x00784c  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x009e1f, 0x007858  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x009e4d, 0x007864  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x009e7c, 0x007870  @ _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
    .word 0x009ee8, 0x00787c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x009f2b, 0x007888  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x009f41, 0x007894  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x009f65, 0x0078a0  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x009f8b, 0x0078ac  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x009fb1, 0x0078b8  @ _ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb (VA 0x0030fd40 ARM)
    .word 0x009fe7, 0x0078c4  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x00a013, 0x0078d0  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE (VA 0x00311070 ARM)
    .word 0x00a064, 0x0078dc  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00a0ce, 0x0078e8  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00a121, 0x0078f4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00a181, 0x007954  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00a1f3, 0x0079b4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x00a274, 0x007a14  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x00a2a2, 0x007a20  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x00a2e1, 0x007a2c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00a32a, 0x007a38  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x00a372, 0x007a44  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x00a3a9, 0x007a50  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x00a3e2, 0x007a5c  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x00a40e, 0x007a68  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x00a44e, 0x007a74  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00a477, 0x007a80  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x00a4c1, 0x007a8c  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x00a4f7, 0x007a98  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00a520, 0x007aa4  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00a542, 0x007ab0  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00a571, 0x007abc  @ _ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE (VA 0x003c23c8 ARM)
    .word 0x00a5a2, 0x007ac8  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x00a5b8, 0x007ad4  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x00a5ce, 0x007ae0  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x00a5ed, 0x007aec  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x00a625, 0x007af8  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x00a645, 0x007b04  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00a678, 0x007b10  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x00a6ae, 0x007b1c  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x00a6e5, 0x007b28  @ _ZN6System20DressUpParamSaveDataC1Ev (VA 0x003e6a1c ARM)
    .word 0x00a70a, 0x007b34  @ _ZN6System20DressUpParamSaveDataD1Ev (VA 0x003e6a9c ARM)
    .word 0x00a72f, 0x007b40  @ _ZN6System7DressUp25GetDressUpArcIdListBattleEv (VA 0x003ed67c ARM)
    .word 0x00a75f, 0x007b4c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x00a797, 0x007b58  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x00a7be, 0x007b64  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00a7fc, 0x007b70  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00a815, 0x007b7c  @ _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
    .word 0x00a83e, 0x007b88  @ _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
    .word 0x00a871, 0x007b94  @ _ZN8Savedata8MyStatus7SetIconERKNS0_9ICON_DATAE (VA 0x00443ccc ARM)
    .word 0x00a8a1, 0x007ba0  @ _ZN8Savedata9IncRecordENS_6Record9RECORD_IDE (VA 0x00445928 ARM)
    .word 0x00a8ce, 0x007bac  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00a8fc, 0x007bdc  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00a91d, 0x007be8  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x00a941, 0x007bf4  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00a960, 0x007c24  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00a97f, 0x007c48  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00a9b0, 0x007c54  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x00a9df, 0x007c60  @ _ZNK4gfl22ui12VectorDevice6IsHoldEj (VA 0x00498704 ARM)
    .word 0x00aa03, 0x007c6c  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x00aa33, 0x007c78  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00aa66, 0x007c84  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x00aa8c, 0x007c90  @ _ZNK4gfl23lyt5LytWk7GetPaneEj (VA 0x004996f0 ARM)
    .word 0x00aaaa, 0x007c9c  @ _ZNK6applib5frame7Manager25GetBaseProcessInitializedEv (VA 0x004a31a8 ARM)
    .word 0x00aae1, 0x007ca8  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00ab12, 0x007cb4  @ _ZNK7poke_3d5model10BaseCamera11GetPositionEb (VA 0x004a35e4 ARM)
    .word 0x00ab40, 0x007cc0  @ _ZNK7poke_3d5model10BaseCamera7GetFovyEb (VA 0x004a41cc ARM)
    .word 0x00ab69, 0x007ccc  @ _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
    .word 0x00ab8e, 0x007cd8  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x00abae, 0x007ce4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00abce, 0x007cf0  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00abe3, 0x007d14  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00abfb, 0x007d20  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00ac21, 0x007d74  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00ac4a, 0x007d98  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00ac74, 0x007dc8  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00acb8, 0x007e28  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00ad0b, 0x007e88  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x84b0.
named_imports_end:
import_strings:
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
    .asciz "_ZN3app2ui11UIResponder16GetButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj"
    .asciz "_ZN3app2ui11UIResponder20ReleaseButtonManagerEv"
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
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool10MenuWindow11SetListenerEPNS0_18MenuWindowListenerE"
    .asciz "_ZN3app4tool10MenuWindow12IsModuleFreeEv"
    .asciz "_ZN3app4tool10MenuWindow14StartYesNoMenuEj"
    .asciz "_ZN3app4tool10MenuWindow7AddItemERKN4gfl23str6StrBufEbbj"
    .asciz "_ZN3app4tool10MenuWindow7EndMenuEb"
    .asciz "_ZN3app4tool10MenuWindow8IsCreateEv"
    .asciz "_ZN3app4tool10MenuWindowC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEPvNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool13ButtonManager16StartSelectedActEj"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool16CharaSimpleModel10SetVisibleEb"
    .asciz "_ZN3app4tool16CharaSimpleModel12GetBaseModelEv"
    .asciz "_ZN3app4tool16CharaSimpleModel12PlayEyeAnimeEv"
    .asciz "_ZN3app4tool16CharaSimpleModel12SetStopAnimeEb"
    .asciz "_ZN3app4tool16CharaSimpleModel14SetMotionAnimeEijb"
    .asciz "_ZN3app4tool16CharaSimpleModel16GetMotionAnimeIdEv"
    .asciz "_ZN3app4tool16CharaSimpleModel22GetNowMotionAnimeFrameEv"
    .asciz "_ZN3app4tool16CharaSimpleModel5SetupERNS1_11SETUP_PARAMEPN4gfl22fs16AsyncFileManagerEjPi"
    .asciz "_ZN3app4tool16CharaSimpleModel6GetEyeEv"
    .asciz "_ZN3app4tool16CharaSimpleModel6UpdateEv"
    .asciz "_ZN3app4tool16CharaSimpleModel7IsReadyEv"
    .asciz "_ZN3app4tool16CharaSimpleModel8IsDeleteEv"
    .asciz "_ZN3app4tool16CharaSimpleModel9StartLoadEiRKN7poke_3d5model12DressUpParamE"
    .asciz "_ZN3app4tool16CharaSimpleModel9TerminateEv"
    .asciz "_ZN3app4tool16CharaSimpleModelC1Ev"
    .asciz "_ZN3app4tool16CharaSimpleModelD1Ev"
    .asciz "_ZN3app4tool19ModelViewerSequence10UpdateFuncEv"
    .asciz "_ZN3app4tool19ModelViewerSequence5StartERKNS1_11START_PARAME"
    .asciz "_ZN3app4tool19ModelViewerSequence7EndFuncEv"
    .asciz "_ZN3app4tool19ModelViewerSequence8ContinueERKNS1_11START_PARAME"
    .asciz "_ZN3app4tool19ModelViewerSequence8InitFuncEv"
    .asciz "_ZN3app4tool19ModelViewerSequence9NoticeCmdENS1_5CmdIdERKNS1_8CMD_DATAE"
    .asciz "_ZN3app4tool19ModelViewerSequenceC1Ev"
    .asciz "_ZN3app4tool19ModelViewerSequenceD1Ev"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering10InitializeEPNS_4util19AppRenderingManagerEPNS2_4HeapEPN4gfl22fs16AsyncFileManagerEjNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering14IsLoadedObjectEj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16GetHeroTrainerIdEj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering16ICON_OBJECT_DATA18ConvToMyStatusIconEPN8Savedata8MyStatus9ICON_DATAE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering17GetIconObjectDataEj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering17SetIconObjectDataEjRKNS1_16ICON_OBJECT_DATAEb"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering20GetTrainerModelArcIdEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering20GetUseDeviceHeapSizeEjb"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering20GetUseSystemHeapSizeEjb"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering25ConvTrainerIdToModelResIDEj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering37ConvTrainerIdToModelWaitMotionAnimeIdEj"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering6UpdateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering7IsReadyEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering8IsDeleteEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRendering9TerminateEv"
    .asciz "_ZN3app4tool27AppToolTrainerIconRenderingD1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11HideMessageEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator30SetFinishMode_UserInputOrTimerEh"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN3app4util13GetPaneHelper12GetPartsPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper14GetTextBoxPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper15GetBoundingPaneEj"
    .asciz "_ZN3app4util13GetPaneHelper4PeekEv"
    .asciz "_ZN3app4util13GetPaneHelper4PushEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj"
    .asciz "_ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE"
    .asciz "_ZN3app4util19AppRenderingManager20CreateDefaultDrawEnvEPNS0_4HeapENS1_10PresetType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util23AppUtilFileControlState5IsEndEv"
    .asciz "_ZN3app4util23AppUtilFileControlState6UpdateEv"
    .asciz "_ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEPN2nw3lyt4PaneEb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEPN4gfl23str6StrBufE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EjjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System20DressUpParamSaveDataC1Ev"
    .asciz "_ZN6System20DressUpParamSaveDataD1Ev"
    .asciz "_ZN6System7DressUp25GetDressUpArcIdListBattleEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model17CharaModelFactoryC1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerC1Ev"
    .asciz "_ZN8Savedata8MyStatus7SetIconERKNS0_9ICON_DATAE"
    .asciz "_ZN8Savedata9IncRecordENS_6Record9RECORD_IDE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22ui12VectorDevice6IsHoldEj"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEj"
    .asciz "_ZNK6applib5frame7Manager25GetBaseProcessInitializedEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model10BaseCamera11GetPositionEb"
    .asciz "_ZNK7poke_3d5model10BaseCamera7GetFovyEb"
    .asciz "_ZNK8Savedata8MyStatus10GetDressupEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xad67.
import_strings_end:
    .byte 0x00

@ File offset 0xad68.
internal_patches:
    cro_patch ((.Lloc_001a18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002114 - text_start) << 4), 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002488 - text_start) << 4), 2, 1, 0, 0, 0x70
    cro_patch ((.Lloc_002b6c - text_start) << 4), 2, 1, 0, 0, 0x70
    cro_patch ((.Lloc_002be4 - text_start) << 4), 2, 1, 0, 0, 0x70
    cro_patch ((.Lloc_003da4 - text_start) << 4), 2, 1, 0, 0, 0x98
    cro_patch ((.Lloc_0014b4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_0014b8 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_0014bc - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0044d4 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004794 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_004a54 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_004d14 - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_004fd4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_005294 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_005554 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_005814 - text_start) << 4), 2, 2, 0, 0, 0x3c
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x40
    cro_patch ((.Lloc_005960 - text_start) << 4), 2, 0, 0, 0, 0x4128
    cro_patch ((.Lloc_005964 - text_start) << 4), 2, 0, 0, 0, 0x43e8
    cro_patch ((.Lloc_005968 - text_start) << 4), 2, 0, 0, 0, 0x46a8
    cro_patch ((.Lloc_00596c - text_start) << 4), 2, 0, 0, 0, 0x4968
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x4c28
    cro_patch ((.Lloc_005958 - text_start) << 4), 2, 0, 0, 0, 0x4ee8
    cro_patch ((.Lloc_00595c - text_start) << 4), 2, 0, 0, 0, 0x51a8
    cro_patch ((.Lloc_005970 - text_start) << 4), 2, 0, 0, 0, 0x5468
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5750
    cro_patch 0x00057400, 2, 0, 0, 0, 0x5758
    cro_patch 0x00057440, 2, 0, 0, 0, 0x5760
    cro_patch 0x00057480, 2, 0, 0, 0, 0x576c
    cro_patch 0x000574c0, 2, 0, 0, 0, 0x577c
    cro_patch 0x00004681, 2, 0, 0, 0, 0x4e0
    cro_patch 0x000046c1, 2, 0, 0, 0, 0x4e8
    cro_patch 0x00004741, 2, 0, 0, 0, 0x4f0
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x4f8
    cro_patch 0x00004781, 2, 0, 0, 0, 0x4fc
    cro_patch 0x00004241, 2, 0, 0, 0, 0x500
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x500
    cro_patch 0x00005bc1, 2, 0, 0, 0, 0x500
    cro_patch 0x000042c1, 2, 0, 0, 0, 0x504
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0x504
    cro_patch 0x00005c41, 2, 0, 0, 0, 0x504
    cro_patch 0x00004281, 2, 0, 0, 0, 0x508
    cro_patch 0x00004c81, 2, 0, 0, 0, 0x508
    cro_patch 0x00005c01, 2, 0, 0, 0, 0x508
    cro_patch 0x00004481, 2, 0, 0, 0, 0x50c
    cro_patch 0x00004e81, 2, 0, 0, 0, 0x50c
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x50c
    cro_patch 0x00004301, 2, 0, 0, 0, 0x510
    cro_patch 0x00004d01, 2, 0, 0, 0, 0x510
    cro_patch 0x00005c81, 2, 0, 0, 0, 0x510
    cro_patch 0x00004081, 2, 0, 0, 0, 0x514
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x514
    cro_patch 0x00005a01, 2, 0, 0, 0, 0x514
    cro_patch ((.Lloc_0014c0 - text_start) << 4), 2, 0, 0, 0, 0x518
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0x574
    cro_patch 0x00003d01, 2, 0, 0, 0, 0x7f0
    cro_patch 0x00003d81, 2, 0, 0, 0, 0x7f8
    cro_patch 0x00003d41, 2, 0, 0, 0, 0xb9c
    cro_patch 0x00003c81, 2, 0, 0, 0, 0xbf4
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x14f0
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x1528
    cro_patch 0x00003f41, 2, 0, 0, 0, 0x195c
    cro_patch 0x00003f01, 2, 0, 0, 0, 0x19f0
    cro_patch 0x00004581, 2, 0, 0, 0, 0x1a80
    cro_patch 0x00004541, 2, 0, 0, 0, 0x1b94
    cro_patch 0x000045c1, 2, 0, 0, 0, 0x1bc4
    cro_patch 0x00004381, 2, 0, 0, 0, 0x1bd4
    cro_patch 0x00004341, 2, 0, 0, 0, 0x1c18
    cro_patch 0x00004181, 2, 0, 0, 0, 0x20b4
    cro_patch 0x00004141, 2, 0, 0, 0, 0x2128
    cro_patch 0x00004d81, 2, 0, 0, 0, 0x218c
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x21d0
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x23f4
    cro_patch 0x00004b41, 2, 0, 0, 0, 0x2428
    cro_patch 0x00005081, 2, 0, 0, 0, 0x248c
    cro_patch 0x00005181, 2, 0, 0, 0, 0x2700
    cro_patch 0x00005101, 2, 0, 0, 0, 0x2d1c
    cro_patch 0x000050c1, 2, 0, 0, 0, 0x2e04
    cro_patch 0x00005041, 2, 0, 0, 0, 0x2e08
    cro_patch 0x00005001, 2, 0, 0, 0, 0x3120
    cro_patch 0x00004fc1, 2, 0, 0, 0, 0x3148
    cro_patch 0x000053c1, 2, 0, 0, 0, 0x31a0
    cro_patch 0x000054c1, 2, 0, 0, 0, 0x3204
    cro_patch 0x00005441, 2, 0, 0, 0, 0x335c
    cro_patch 0x00005401, 2, 0, 0, 0, 0x3374
    cro_patch 0x00005381, 2, 0, 0, 0, 0x3378
    cro_patch 0x00005341, 2, 0, 0, 0, 0x3678
    cro_patch 0x00005301, 2, 0, 0, 0, 0x36a0
    cro_patch 0x00005801, 2, 0, 0, 0, 0x36f8
    cro_patch 0x00005701, 2, 0, 0, 0, 0x375c
    cro_patch 0x00005781, 2, 0, 0, 0, 0x38cc
    cro_patch 0x00005741, 2, 0, 0, 0, 0x3904
    cro_patch 0x000056c1, 2, 0, 0, 0, 0x3914
    cro_patch 0x00005681, 2, 0, 0, 0, 0x3a34
    cro_patch 0x00005641, 2, 0, 0, 0, 0x3a38
    cro_patch 0x00005d01, 2, 0, 0, 0, 0x3aa0
    cro_patch 0x00005cc1, 2, 0, 0, 0, 0x3ae8
    cro_patch 0x00005b01, 2, 0, 0, 0, 0x3ca8
    cro_patch 0x00005ac1, 2, 0, 0, 0, 0x3cdc
    cro_patch 0x00006041, 2, 0, 0, 0, 0x3d0c
    cro_patch 0x00006081, 2, 0, 0, 0, 0x3d10
    cro_patch 0x00005f81, 2, 0, 0, 0, 0x3d14
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x3d4c
    cro_patch 0x00005141, 2, 0, 0, 0, 0x3d80
    cro_patch 0x00005481, 2, 0, 0, 0, 0x3d80
    cro_patch 0x000057c1, 2, 0, 0, 0, 0x3d80
    cro_patch 0x00003dc1, 2, 0, 0, 0, 0x3d88
    cro_patch 0x00004801, 2, 0, 0, 0, 0x3d90
    cro_patch 0x00004701, 2, 0, 0, 0, 0x3e50
    cro_patch 0x00004941, 2, 0, 0, 0, 0x3e84
    cro_patch 0x00004901, 2, 0, 0, 0, 0x3e98
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x3f08
    cro_patch 0x00005241, 2, 0, 0, 0, 0x26f8
    cro_patch 0x00005581, 2, 0, 0, 0, 0x3f6c
    cro_patch 0x000058c1, 2, 0, 0, 0, 0x40c4
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0xc0
    cro_patch 0x00001701, 2, 1, 0, 0, 0xc8
    cro_patch 0x00001041, 2, 1, 0, 0, 0xb8
    cro_patch 0x00003bc1, 2, 1, 0, 0, 0xd0
    cro_patch 0x00003ec1, 2, 1, 0, 0, 0xdc
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0xe4
    cro_patch 0x00004641, 2, 1, 0, 0, 0xe4
    cro_patch 0x00004881, 2, 1, 0, 0, 0xe4
    cro_patch 0x000049c1, 2, 1, 0, 0, 0x10c
    cro_patch 0x00004f81, 2, 1, 0, 0, 0x118
    cro_patch 0x00005201, 2, 1, 0, 0, 0x118
    cro_patch 0x000052c1, 2, 1, 0, 0, 0x138
    cro_patch 0x00005541, 2, 1, 0, 0, 0x138
    cro_patch 0x00005601, 2, 1, 0, 0, 0x158
    cro_patch 0x00005881, 2, 1, 0, 0, 0x158
    cro_patch 0x00005941, 2, 1, 0, 0, 0x178
    cro_patch 0x00001301, 2, 1, 0, 0, 0x184
    cro_patch 0x00001501, 2, 1, 0, 0, 0x184
    cro_patch 0x00005f01, 2, 1, 0, 0, 0x18c
    cro_patch 0x00001281, 2, 1, 0, 0, 0x194
    cro_patch 0x00001481, 2, 1, 0, 0, 0x194
    cro_patch 0x00001681, 2, 1, 0, 0, 0x194
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x1d7
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x1f2
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x19c
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x212
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x231
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x256
    cro_patch 0x00001101, 2, 1, 0, 0, 0x27c
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x2a2
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x2cc
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x2f7
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x323
    cro_patch 0x00001881, 2, 1, 0, 0, 0x34f
    cro_patch 0x00001901, 2, 1, 0, 0, 0x382
    cro_patch 0x00001981, 2, 1, 0, 0, 0x39c
    cro_patch ((.Lloc_001668 - text_start) << 4), 2, 1, 0, 0, 0x3c0
    cro_patch ((.Lloc_001ad8 - text_start) << 4), 2, 1, 0, 0, 0x3f0
    cro_patch ((.Lloc_001b6c - text_start) << 4), 2, 1, 0, 0, 0x3f0
    cro_patch ((.Lloc_001bfc - text_start) << 4), 2, 1, 0, 0, 0x3f0
    cro_patch ((.Lloc_002230 - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_0022a4 - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_002308 - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_004084 - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_0040e8 - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_002570 - text_start) << 4), 2, 1, 0, 0, 0x4a0
    cro_patch ((.Lloc_0025a4 - text_start) << 4), 2, 1, 0, 0, 0x4a0
    cro_patch ((.Lloc_0025d4 - text_start) << 4), 2, 1, 0, 0, 0x4a0
    cro_patch ((.Lloc_00329c - text_start) << 4), 2, 1, 0, 0, 0x4fc
    cro_patch ((.Lloc_0032c4 - text_start) << 4), 2, 1, 0, 0, 0x4fc
    cro_patch ((.Lloc_0032e8 - text_start) << 4), 2, 1, 0, 0, 0x4fc
    cro_patch ((.Lloc_0037f4 - text_start) << 4), 2, 1, 0, 0, 0x530
    cro_patch ((.Lloc_00381c - text_start) << 4), 2, 1, 0, 0, 0x530
    cro_patch ((.Lloc_003840 - text_start) << 4), 2, 1, 0, 0, 0x530
    cro_patch ((.Lloc_003bb0 - text_start) << 4), 2, 1, 0, 0, 0x564
    cro_patch ((.Lloc_003e24 - text_start) << 4), 2, 1, 0, 0, 0x598
    cro_patch ((.Lloc_003e58 - text_start) << 4), 2, 1, 0, 0, 0x598
    cro_patch ((.Lloc_003e88 - text_start) << 4), 2, 1, 0, 0, 0x598
    cro_patch ((.Lloc_0016a4 - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_0016d8 - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_003ec8 - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((.Lloc_003efc - text_start) << 4), 2, 1, 0, 0, 0x5f4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x57d4
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x57f4
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x610
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x610

@ File offset 0xb5f0.
data:
internal_patches_end:
data_start:
    .fill 0x80, 1, 0x00

@ File offset 0xb670.
data_end:
    .fill 0x990, 1, 0xcc

cro_end:
