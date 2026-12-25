#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x1d0d9d8d, 0x3e3aa9ca, 0x27be15a6, 0x21ccfcb1
    .word 0xc1946d22, 0x86e4db7c, 0xcaea09cc, 0x9a82387c
    .word 0xf5bd4ea0, 0x1720c758, 0x608af0f5, 0x66892810
    .word 0x8c770dd5, 0x000be7af, 0x2c5938cf, 0x8030fb4e
    .word 0x33350f4f, 0x2ac80668, 0x6dfb50e4, 0x0f72ba33
    .word 0x7de478aa, 0x71fabeff, 0xbd6e9baf, 0xc91d208a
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
    .word 0x01005c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x010070, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x011610, 0x0  @ indexed_imports
    .word 0x011610, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x013e84, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x013e84, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import __hardfp_sinf (VA 0x004b6dfc ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import __hardfp_cosf (VA 0x004b5d90 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN2nn4math7SinFIdxEf (VA 0x002773c0 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi (VA 0x001089d0 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN8PokeTool9PokeModel24SetMegaGangarEffectStateEf (VA 0x0043567c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN7poke_3d5model9BaseModel11SetRotationERKN4gfl24math7Vector3ENS3_13EulerRotation13RotationOrderE (VA 0x0041712c ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN8PokeTool9PokeModel12IsFinishLoadEv (VA 0x00433e40 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZNK7poke_3d5model9BaseModel17GetAnimationFrameEjNS1_12AnimationBitE (VA 0x004a57bc ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK7poke_3d5model9BaseModel15IsAnimationLoopEjNS1_12AnimationBitE (VA 0x004a5680 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN8PokeTool9PokeModel14SetShaderColorERKN4gfl24math7Vector4Ei (VA 0x003295e0 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN8PokeTool9PokeModel6UpdateEv (VA 0x00435f1c ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN8PokeTool9PokeModel21GetEffectNodePositionENS_10MODEL_NODEEiPN4gfl24math7Vector3E (VA 0x004353cc ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK7poke_3d5model9BaseModel20GetAnimationEndFrameEjNS1_12AnimationBitE (VA 0x004a5874 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN7poke_3d5model12PokemonModel15UpdateAnimationEf (VA 0x0040fa34 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN8PokeTool9PokeModel16GetAnimationTypeEv (VA 0x004349a4 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN8PokeTool9PokeModel16CleanColorShaderEv (VA 0x00434850 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN8PokeTool9PokeModel20IsAvailableAnimationENS_11MODEL_ANIMEE (VA 0x00434e90 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEv (VA 0x003235b8 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN8PokeTool9PokeModel21ChangeAnimationDirectEib (VA 0x00434f28 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN8PokeTool9PokeModel23ChangeAnimationResourceEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeEi (VA 0x004354a0 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN8PokeTool9PokeModel6CreateEv (VA 0x004357f4 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN8PokeTool9PokeModel16SetupColorShaderEv (VA 0x00434c10 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN8PokeTool15PokeModelSystem11DeleteModelEPNS_9PokeModelE (VA 0x0042efbc ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN8PokeTool15PokeModelSystem17CreateModelSimpleEPKNS_11SimpleParamERKNS_9PokeModel11SetupOptionE (VA 0x0042f8b0 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN7poke_3d5model12DressUpModelC1Ev (VA 0x0040f3d8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN7poke_3d5model17CharaModelFactory18CreateDressUpModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_12DressUpModelEPNS0_27DressUpModelResourceManagerEj (VA 0x00411868 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN7poke_3d5model10CharaModelC1Ev (VA 0x0040e0d4 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN7poke_3d5model17CharaModelFactory11CreateModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_10CharaModelEj (VA 0x00411520 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc (VA 0x004a5504 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK7poke_3d5model9BaseModel16GetMaterialCountEv (VA 0x004a56c0 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN7poke_3d5model9BaseModel24SetMaterialColorConstantEiiRKN4gfl24math7Vector4E (VA 0x00417d1c ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK7poke_3d5model9BaseModel9IsCreatedEv (VA 0x004a5d00 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj (VA 0x004977ac ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN7poke_3d5model17CharaModelFactory10SetupModelEPN4gfl23gfx12IGLAllocatorEj (VA 0x004113f4 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414f8c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x00417340 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN7poke_3d5model9BaseModel8SetScaleERKN4gfl24math7Vector3E (VA 0x004185d4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN4gfl23str9StrComp_JEPKcS2_ (VA 0x00356834 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN4gfl215renderingengine10scenegraph8instance12DrawableNode20SetBillboardRotationERKNS_4math8Matrix34E (VA 0x00326894 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeEPNSA_7DagNodeE (VA 0x004183a4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN4gfl29animation15JointControllerD1Ev (VA 0x003601cc ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN4gfl29animation19AnimationControllerD1Ev (VA 0x003669fc ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev (VA 0x0032c7b0 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc (VA 0x0032c454 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev (VA 0x0032c7ec ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN4gfl29animation26DrawEnvAnimationController12GetLightSlotEjNS1_8SlotTypeE (VA 0x0036aa5c ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN4gfl29animation26DrawEnvAnimationController6UpdateEv (VA 0x0036aed4 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN4gfl29animation26DrawEnvAnimationControllerC1Ev (VA 0x0036bdd4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN4gfl29animation26DrawEnvAnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance11DrawEnvNodeE (VA 0x0036a85c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN4gfl29animation17AnimationSlotBase20SetAnimationResourceEPNS_15renderingengine10scenegraph8resource12ResourceNodeE (VA 0x00361acc ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN4gfl29animation26DrawEnvAnimationController8FinalizeEv (VA 0x0036bbe4 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN4gfl29animation26DrawEnvAnimationControllerD1Ev (VA 0x0036be9c ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN4gfl26Effect6Handle13GetEmitterSetEv (VA 0x0035de7c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN2nw3eft10EmitterSet9ForceCalcEi (VA 0x00288508 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN4gfl26Effect6System13EntryResourceEPN2nw3eft4HeapEPviPNS3_7EnvInfoE (VA 0x0035df78 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN4gfl26Effect6System11GetResourceEj (VA 0x0035df68 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN4gfl26Effect6System18CreateEmitterSetIDEPNS0_6HandleERKNS_4math7Vector3Eiihj (VA 0x0035dfb4 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN2nw3eft10EmitterSet4KillEv (VA 0x0029af30 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN4gfl26Effect6System13ClearResourceEPN2nw3eft4HeapEi (VA 0x0029ae08 ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN2nn3svc13GetSystemTickEv (VA 0x0010ef90 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x003116d0 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import __aeabi_idivmod (VA 0x002ff960 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZN2nn4math5ARMv616VEC3TransformAsmEPNS0_4VEC3EPKNS0_5MTX34EPKS2_ (VA 0x00109174 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import __aeabi_memclr (VA 0x00108a70 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN2nn4math10SinCosFIdxEPfS1_f (VA 0x00276d40 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN4gfl29animation19AnimationControllerC1Ev (VA 0x00366968 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN4gfl29animation15JointControllerC1Ev (VA 0x0036019c ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZNK4gfl22fs16AsyncFileManager16IsAllReqFinishedEv (VA 0x00496fd8 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN4gfl22fs17BinLinkerAccessorC1EPv (VA 0x00340f10 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev (VA 0x0032ce6c ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc (VA 0x0032cd5c ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData11GetDataSizeEj (VA 0x0032ccd4 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7GetDataEj (VA 0x0032cd88 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev (VA 0x0032ce98 ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN5Sound13ChangeSETempoEjfi (VA 0x003aa97c ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN5Sound14ChangeSEVolumeEjfji (VA 0x003abdbc ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN5Sound11ChangeSEPanEjfi (VA 0x003a9768 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN5Sound13ChangeSEPitchEjfi (VA 0x003aa8e8 ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import __hardfp_acosf (VA 0x004b5670 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import __hardfp_asinf (VA 0x004b579c ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import __hardfp_atan2f (VA 0x004b58d4 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN2nn4math7CosFIdxEf (VA 0x00277364 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ File offset 0x600.
.type sub_000600, %function
sub_000600:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x604.
.type sub_000604, %function
sub_000604:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x60c.
.type sub_00060c, %function
sub_00060c:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x610.
.type sub_000610, %function
sub_000610:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x614.
.type sub_000614, %function
sub_000614:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x618.
.type sub_000618, %function
sub_000618:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s16, s1
    vmov.f32 s0, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_007d60
    vmov.f32 s0, s16
    add r0, sp, #96
    bl sub_007cd0
    vmov.f32 s0, s17
    add r0, sp, #48
    bl sub_007c40
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_007bd8
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_007bd8
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x680.
.type sub_000680, %function
sub_000680:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s0, s1
    vmov.f32 s16, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_007cd0
    vmov.f32 s0, s16
    add r0, sp, #96
    bl sub_007d60
    vmov.f32 s0, s17
    add r0, sp, #48
    bl sub_007c40
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_007bd8
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_007bd8
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x6e8.
.type sub_0006e8, %function
sub_0006e8:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s16, s1
    vmov.f32 s0, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_007d60
    vmov.f32 s0, s17
    add r0, sp, #96
    bl sub_007c40
    vmov.f32 s0, s16
    add r0, sp, #48
    bl sub_007cd0
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_007bd8
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_007bd8
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x750.
.type sub_000750, %function
sub_000750:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s16, s1
    vmov.f32 s17, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_007c40
    vmov.f32 s0, s17
    add r0, sp, #96
    bl sub_007d60
    vmov.f32 s0, s16
    add r0, sp, #48
    bl sub_007cd0
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_007bd8
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_007bd8
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x7b4.
.type sub_0007b4, %function
sub_0007b4:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s0, s1
    vmov.f32 s16, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_007cd0
    vmov.f32 s0, s17
    add r0, sp, #96
    bl sub_007c40
    vmov.f32 s0, s16
    add r0, sp, #48
    bl sub_007d60
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_007bd8
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_007bd8
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x81c.
.type sub_00081c, %function
sub_00081c:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d13}
    vmov.f32 s16, s2
    vmov.f32 s19, s1
    vmov.f32 s18, s0
    bl import_veneer_000180
    vmov.f32 s17, s0
    vmov.f32 s0, s19
    bl import_veneer_000180
    vmov.f32 s20, s0
    vmov.f32 s0, s16
    bl import_veneer_000180
    vmov.f32 s25, s0
    vmov.f32 s0, s18
    bl import_veneer_000188
    vmov.f32 s18, s0
    vmov.f32 s0, s19
    bl import_veneer_000188
    vmov.f32 s19, s0
    vmov.f32 s0, s16
    bl import_veneer_000188
    vmov.f32 s1, s0
    vmul.f32 s2, s20, s25
    ldr r1, .Lloc_00090c
    mov r0, r4
    vldr s16, .Lliteral_000908
    mov r3, #3
    vmul.f32 s3, s20, s1
    vmul.f32 s26, s19, s1
    mov r2, #16
    vmul.f32 s21, s17, s2
    vmul.f32 s22, s18, s2
    vmul.f32 s23, s17, s3
    vmul.f32 s24, s18, s3
    vmla.f32 s21, s18, s1
    vmls.f32 s22, s17, s1
    vmls.f32 s23, s18, s25
    vmla.f32 s24, s17, s25
    vmul.f32 s25, s19, s25
    vmul.f32 s17, s17, s19
    vmul.f32 s18, s18, s19
    vneg.f32 s19, s20
    bl import_veneer_000190
    vstr s26, [r0]
    vstr s16, [r0, #12]
    vstr s25, [r0, #16]
    add r2, r0, #20
    vstmia r2, {s21-s22}
    add r2, r0, #4
    vstmia r2, {s23-s24}
    vstr s16, [r0, #28]
    add r0, r0, #32
    vstr s19, [r0]
    vstr s16, [r0, #12]
    add r0, r0, #4
    vstmia r0, {s17-s18}
    vpop {d8-d13}
    pop {r4, pc}

@ File offset 0x908.
.Lliteral_000908:
    .fill 0x4, 1, 0x00

@ File offset 0x90c.
.Lloc_00090c:
    .fill 0x4, 1, 0x00

@ File offset 0x910.
.type sub_000910, %function
sub_000910:
#ifdef CRO_USE_CPP
    cpp_body object_float_fields_at_000910_uint32, 0x18
    .set .Lliteral_000924, sub_000910 + 0x14
#else
    vldr s0, .Lliteral_000924
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    bx lr

@ File offset 0x924.
.Lliteral_000924:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x928.
.type sub_000928, %function
sub_000928:
    vldr s0, .Lliteral_000944
    vldr s1, .Lliteral_000948
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x944.
.Lliteral_000944:
    .fill 0x4, 1, 0x00

@ File offset 0x948.
.Lliteral_000948:
    .word 0x3f800000

@ File offset 0x94c.
.type sub_00094c, %function
sub_00094c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #1
    beq .Lloc_0009b8
    ldr r2, [r4, #16]
    ldr r1, [r4, #20]
    add r0, r2, #1
    cmp r1, r0
    str r0, [r4, #16]
    ble .Lloc_0009a8
    vmov s1, r0
    vldr s3, [r4, #8]
    vldr s0, [r4, #4]
    vmov s2, r1
    vsub.f32 s3, s3, s0
    vcvt.f32.s32 s4, s1
    vcvt.f32.s32 s1, s2
    vmul.f32 s3, s3, s4
    vdiv.f32 s2, s3, s1
    vadd.f32 s0, s2, s0
    vstr s0, [r4, #12]
    b .Lloc_0009b8

@ File offset 0x9a8.
.Lloc_0009a8:
    ldr r1, [r4, #8]
    mov r2, #1
    strb r2, [r4, #24]
    str r1, [r4, #12]

@ File offset 0x9b8.
.Lloc_0009b8:
    vldr s0, [r4, #12]
    vldr s1, .Lliteral_0009e0
    vmul.f32 s0, s0, s1
    bl import_veneer_000198
    vldr s2, [r4, #28]
    vldr s1, [r4, #32]
    add r0, r4, #36
    vmla.f32 s1, s0, s2
    vstr s1, [r4, #36]
    pop {r4, pc}

@ File offset 0x9e0.
.Lliteral_0009e0:
    .word 0x3f360b61

@ File offset 0x9e4.
.type sub_0009e4, %function
sub_0009e4:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_0009e4, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0x9e8.
.type sub_0009e8, %function
sub_0009e8:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x9ec.
.type sub_0009ec, %function
sub_0009ec:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r6, r0, #20
    mov r7, r1
    vpush {d8}
    mov r8, #0
    ldr r0, [r0, #28]
    cmp r0, r6
    str r0, [r4, #48]
    beq .Lloc_000a48

@ File offset 0xa14.
.Lloc_000a14:
    add r1, r0, #16
    strb r8, [r4, #13]
    ldm r1, {r1, r3}
    mov r2, r7
    blx r3
    ldrb r0, [r4, #13]
    cmp r0, #1
    beq .Lloc_000a54
    ldr r0, [r4, #48]
    ldr r0, [r0, #8]
    str r0, [r4, #48]

@ File offset 0xa40.
.Lloc_000a40:
    cmp r0, r6
    bne .Lloc_000a14

@ File offset 0xa48.
.Lloc_000a48:
    str r8, [r4, #48]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa54.
.Lloc_000a54:
    ldr r5, [r4, #48]
    vldr s16, [r5, #8]
    str r8, [r5, #20]
    ldrb r0, [r5, #24]
    cmp r0, #1
    ldreq r0, [r5, #16]
    bleq import_veneer_0001a8
    ldrd r0, [r5, #4]
    str r1, [r0, #8]
    ldrd r0, [r5, #4]
    str r0, [r1, #4]
    ldr r0, [r4, #52]
    str r0, [r5, #8]
    cmp r0, #0
    str r8, [r5, #4]
    strne r5, [r0, #4]
    str r5, [r4, #52]
    ldr r0, [r4, #56]
    sub r0, r0, #1
    str r0, [r4, #56]
    vstr s16, [r4, #48]
    vmov r0, s16
    b .Lloc_000a40

@ File offset 0xab0.
.type sub_000ab0, %function
sub_000ab0:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [sp, #16]
    str r2, [r4, #8]
    mov r5, #0
    str r3, [r4]
    strb r5, [r4, #12]
    strb r5, [r4, #13]
    str r5, [r4, #48]
    str r5, [r4, #52]
    add r1, r1, #3
    str r5, [r4, #56]
    bic r1, r1, #3
    strb r5, [r4, #60]
    str r1, [r4, #4]
    add r1, r1, #28
    str r5, [r4, #64]
    mul r1, r1, r3
    bl import_veneer_0001b0
    str r0, [r4, #16]
    ldr r0, [r4]
    mov r1, #0
    cmp r0, #0
    bls .Lloc_000b6c

@ File offset 0xb14.
.Lloc_000b14:
    ldr r2, [r4, #4]
    ldr r0, [r4, #16]
    add r2, r2, #28
    mla r0, r1, r2, r0
    add r2, r4, #20
    add r1, r1, #1
    add r3, r0, #8
    str r2, [r0, #4]
    str r4, [r0]
    stm r3, {r2, r5}
    str r5, [r0, #16]
    str r5, [r0, #20]
    strb r5, [r0, #24]
    ldr r2, [r4, #52]
    str r2, [r0, #8]
    cmp r2, #0
    str r5, [r0, #4]
    strne r0, [r2, #4]
    str r0, [r4, #52]
    ldr r0, [r4]
    cmp r0, r1
    bhi .Lloc_000b14

@ File offset 0xb6c.
.Lloc_000b6c:
    add r0, r4, #20
    add r1, r4, #28
    str r4, [r4, #20]
    str r0, [r4, #24]
    stm r1, {r0, r5}
    mov r0, r4
    str r5, [r4, #36]
    str r5, [r4, #40]
    strb r5, [r4, #44]
    str r5, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0xb98.
.type sub_000b98, %function
sub_000b98:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    add r1, r4, #20
    cmp r0, r1
    beq .Lloc_000bc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0xbc4.
.Lloc_000bc4:
    ldr r0, [r4, #16]
    bl import_veneer_0001a8
    mov r0, r4
    pop {r4, pc}

@ File offset 0xbd4.
.type sub_000bd4, %function
sub_000bd4:
#ifdef CRO_USE_CPP
    cpp_body object_apply_and_cache_poke_model_flag, 0x40
    .set .Lloc_000c10, sub_000bd4 + 0x3c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_000c10
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, r5
    blx r2
    strb r5, [r4, #79]

@ File offset 0xc10.
.Lloc_000c10:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0xc14.
.type sub_000c14, %function
sub_000c14:
    push {r4, r5, lr}
    sub sp, sp, #52
    vldr s0, .Lliteral_000d3c
    mov r4, r0
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    ldr r0, [r0]
    mov r1, sp
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    add r1, sp, #24
    ldr r2, [r0, #116]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    add r1, sp, #12
    ldr r2, [r0, #80]
    mov r0, r4
    blx r2
    add r0, sp, #24
    vldr s0, .Lliteral_000d40
    vldmia r0, {s1-s3}
    add r0, sp, #36
    vmul.f32 s1, s1, s0
    vmul.f32 s2, s2, s0
    vmul.f32 s0, s3, s0
    vstr s0, [sp, #44]
    vstmia r0, {s1-s2}
    ldr r0, [r4, #160]
    vldr s0, [sp, #4]
    bl import_veneer_0001c0
    ldr r1, [r4, #160]
    ldr r2, [sp]
    mov r5, #1
    add r0, r1, #6144
    add r0, r0, #788
    add r1, r1, #6912
    str r2, [r0]
    ldr r2, [sp, #4]
    str r2, [r0, #4]
    ldr r2, [sp, #8]
    str r2, [r0, #8]
    strb r5, [r1]
    ldr r0, [r4]
    ldr r1, [r0, #124]
    mov r0, r4
    blx r1
    ldr r3, [r4, #160]
    mov r2, r0
    add r1, sp, #36
    mov r0, r3
    bl import_veneer_0001c8
    ldr r1, [r4, #160]
    ldr r2, [sp, #12]
    add r0, r1, #6144
    add r0, r0, #772
    add r1, r1, #6912
    str r2, [r0]
    ldr r2, [sp, #16]
    str r2, [r0, #4]
    ldr r2, [sp, #20]
    str r2, [r0, #8]
    strb r5, [r1]
    add sp, sp, #52
    pop {r4, r5, pc}

@ File offset 0xd3c.
.Lliteral_000d3c:
    .fill 0x4, 1, 0x00

@ File offset 0xd40.
.Lliteral_000d40:
    .word 0x3c8efa36

@ File offset 0xd44.
.type sub_000d44, %function
sub_000d44:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    ldr r1, [r0, #220]
    mov r0, r4
    pop {r4, lr}
    bx r1

@ File offset 0xd74.
.type sub_000d74, %function
sub_000d74:
#ifdef CRO_USE_CPP
    cpp_body object_is_poke_model_load_complete, 0x8
#else
    ldr r0, [r0, #160]
    b import_veneer_0001d0
#endif

@ File offset 0xd7c.
.type sub_000d7c, %function
sub_000d7c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    ldr r0, [r0, #160]
    ldrsb r1, [r4, #79]
    ldr r2, [r0]
    ldr r2, [r2, #20]
    blx r2
    cmp r5, #1
    beq .Lloc_000e74
    ldr r0, [r4, #160]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001d8
    sub r5, r5, #1
    vmov s1, r5
    vcvt.f32.s32 s1, s1
    vadd.f32 s16, s0, s1
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_000dec
    ldr r0, [r4, #160]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001e0
    cmp r0, #0
    bne .Lloc_000e08

@ File offset 0xdec.
.Lloc_000dec:
    ldr r0, [r4, #160]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #0
    blx r3

@ File offset 0xe08.
.Lloc_000e08:
    ldrb r0, [r4, #177]
    cmp r0, #0
    beq .Lloc_000e74
    ldr r0, [r4, #160]
    mov r2, #31
    mov r1, #1
    bl import_veneer_0001d8
    vmov s1, r5
    vcvt.f32.s32 s1, s1
    vadd.f32 s16, s0, s1
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_000e58
    ldr r0, [r4, #160]
    mov r2, #31
    mov r1, #1
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    bne .Lloc_000e74

@ File offset 0xe58.
.Lloc_000e58:
    ldr r0, [r4, #160]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #1
    blx r3

@ File offset 0xe74.
.Lloc_000e74:
    ldr r0, [r4, #172]
    cmn r0, #1
    beq .Lloc_000ed8
    ldr r0, [r4, #160]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001e8
    cmp r0, #0
    nop {0}
    beq .Lloc_000ed8
    ldr r0, [r4]
    ldr r1, [r4, #172]
    mov r2, #0
    ldr r3, [r0, #240]
    mov r0, r4
    blx r3
    ldr r0, [r4, #160]
    mov r1, #1
    mov r2, #0
    ldr r3, [r0]
    ldr ip, [r3, #64]
    mov r3, #31
    blx ip
    mvn r0, #0
    str r0, [r4, #172]

@ File offset 0xed8.
.Lloc_000ed8:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xee0.
.type sub_000ee0, %function
sub_000ee0:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_000ee0_uint32, 0x64
    .set .Lloc_000f40, sub_000ee0 + 0x60
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_000f40
    ldr r0, [r4]
    ldr r1, [r0, #232]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_000f40
    str r5, [r4, #168]
    ldr r0, [r4, #152]
    ldr r1, [r4, #160]
    ldr r2, [r0]
    ldr r3, [r2, #8]
    mov r2, r5
    blx r3
    mov r0, #1
    strb r0, [r4, #164]

@ File offset 0xf40.
.Lloc_000f40:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0xf44.
.type sub_000f44, %function
sub_000f44:
#ifdef CRO_USE_CPP
    cpp_body object_set_shader_color_if_model_present, 0x14
    .set .Lloc_000f54, sub_000f44 + 0x10
#else
    ldr r0, [r0, #160]
    cmp r0, #0
    beq .Lloc_000f54
    b import_veneer_0001f0

@ File offset 0xf54.
.Lloc_000f54:
    bx lr
#endif

@ File offset 0xf58.
.type sub_000f58, %function
sub_000f58:
    push {r4, r5, lr}
    sub sp, sp, #52
    vldr s0, .Lliteral_00107c
    mov r4, r0
    vstr s0, [sp]
    vstr s0, [sp, #4]
    vstr s0, [sp, #8]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vstr s0, [sp, #32]
    ldr r0, [r0]
    mov r1, sp
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    add r1, sp, #24
    ldr r2, [r0, #116]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    add r1, sp, #12
    ldr r2, [r0, #80]
    mov r0, r4
    blx r2
    add r0, sp, #24
    vldr s0, .Lliteral_001080
    mov r5, #1
    vldmia r0, {s1-s3}
    add r0, sp, #36
    vmul.f32 s1, s1, s0
    vmul.f32 s2, s2, s0
    vmul.f32 s0, s3, s0
    vstr s0, [sp, #44]
    vstmia r0, {s1-s2}
    ldr r1, [r4, #160]
    ldr r2, [sp]
    add r0, r1, #6144
    add r0, r0, #788
    add r1, r1, #6912
    str r2, [r0]
    ldr r2, [sp, #4]
    str r2, [r0, #4]
    ldr r2, [sp, #8]
    str r2, [r0, #8]
    strb r5, [r1]
    ldr r0, [r4]
    ldr r1, [r0, #124]
    mov r0, r4
    blx r1
    ldr r3, [r4, #160]
    mov r2, r0
    add r1, sp, #36
    mov r0, r3
    bl import_veneer_0001c8
    ldr r1, [r4, #160]
    ldr r2, [sp, #12]
    add r0, r1, #6144
    add r0, r0, #772
    add r1, r1, #6912
    str r2, [r0]
    ldr r2, [sp, #16]
    str r2, [r0, #4]
    ldr r2, [sp, #20]
    str r2, [r0, #8]
    strb r5, [r1]
    ldr r0, [r4, #160]
    bl import_veneer_0001f8
    add sp, sp, #52
    pop {r4, r5, pc}

@ File offset 0x107c.
.Lliteral_00107c:
    .fill 0x4, 1, 0x00

@ File offset 0x1080.
.Lliteral_001080:
    .word 0x3c8efa36

@ File offset 0x1084.
.type sub_001084, %function
sub_001084:
    ldr r3, [r0]
    ldr r3, [r3, #240]
    bx r3

@ File offset 0x1090.
.type sub_001090, %function
sub_001090:
#ifdef CRO_USE_CPP
    cpp_body object_get_effect_node_position_if_model_present, 0x14
    .set .Lloc_0010a0, sub_001090 + 0x10
#else
    ldr r0, [r0, #160]
    cmp r0, #0
    beq .Lloc_0010a0
    b import_veneer_000200

@ File offset 0x10a0.
.Lloc_0010a0:
    bx lr
#endif

@ File offset 0x10a4.
.type sub_0010a4, %function
sub_0010a4:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_a4, 8
#else
    ldrsb r0, [r0, #164]
    bx lr
#endif

@ File offset 0x10ac.
.type sub_0010ac, %function
sub_0010ac:
    push {r4, r5, r6, lr}
    cmp r2, #0
    mov r4, r0
    vpush {d8}
    mov r5, r1
    vldr s16, .Lliteral_001160
    bne .Lloc_001148
    ldr r0, [r4, #160]
    mov r2, #31
    mov r1, #0
    bl import_veneer_000208
    add r0, r5, #1
    vmov s1, r0
    vcvt.f32.s32 s1, s1
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bhi .Lloc_001148
    ldr r1, [r4, #172]
    cmn r1, #1
    beq .Lloc_001134
    ldr r0, [r4]
    mov r2, #1
    ldr r3, [r0, #240]
    mov r0, r4
    blx r3
    ldr r0, [r4, #160]
    mov r1, #1
    mov r2, #0
    ldr r3, [r0]
    ldr ip, [r3, #64]
    mov r3, #31
    blx ip
    mvn r0, #0
    str r0, [r4, #172]

@ File offset 0x1134.
.Lloc_001134:
    ldr r0, [r4, #160]
    vmov.f32 s0, s16
    vpop {d8}
    pop {r4, r5, r6, lr}
    b import_veneer_000210

@ File offset 0x1148.
.Lloc_001148:
    ldr r0, [r4]
    mov r1, r5
    ldr r2, [r0, #188]
    mov r0, r4
    blx r2
    b .Lloc_001134

@ File offset 0x1160.
.Lliteral_001160:
    .word 0xbf800000

@ File offset 0x1164.
.type sub_001164, %function
sub_001164:
    ldr r0, [r0, #160]
    b import_veneer_000218

@ File offset 0x116c.
.type sub_00116c, %function
sub_00116c:
#ifdef CRO_USE_CPP
    cpp_body object_clean_model_color_shader_if_ready, 0x64
    .set .Lloc_0011cc, sub_00116c + 0x60
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0011cc
    ldr r0, [r4]
    ldr r1, [r0, #232]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0011cc
    ldr r0, [r4, #160]
    bl import_veneer_000220
    ldr r0, [r4, #152]
    ldr r1, [r4, #160]
    ldr r2, [r4, #168]
    ldr r3, [r0]
    ldr r3, [r3, #12]
    blx r3
    mov r0, #0
    strb r0, [r4, #164]

@ File offset 0x11cc.
.Lloc_0011cc:
    pop {r4, pc}
#endif

@ File offset 0x11d0.
.type sub_0011d0, %function
sub_0011d0:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_0011d0_uint32, 0x50
    .set .Lloc_00121c, sub_0011d0 + 0x4c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00121c
    ldr r0, [r4, #160]
    add r0, r0, #4096
    ldr r0, [r0, #668]
    cmp r0, #0
    beq .Lloc_00121c
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x121c.
.Lloc_00121c:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1220.
.type sub_001220, %function
sub_001220:
    push {r4, lr}
    ldr r0, [r0, #160]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001e8
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}

@ File offset 0x1240.
.type sub_001240, %function
sub_001240:
    ldr r0, [r0, #160]
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #0
    bx r3

@ File offset 0x1258.
.type sub_001258, %function
sub_001258:
    ldr r0, [r0, #160]
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    bx r3

@ File offset 0x1270.
.type sub_001270, %function
sub_001270:
    ldr r0, [r0, #160]
    ldr r3, [r0]
    ldr ip, [r3, #64]
    mov r3, #31
    bx ip

@ File offset 0x1284.
.type sub_001284, %function
sub_001284:
    ldr r0, [r0, #160]
    mov r2, #31
    mov r1, #0
    b import_veneer_000208

@ File offset 0x1294.
.type sub_001294, %function
sub_001294:
    ldr r0, [r0, #160]
    b import_veneer_000228

@ File offset 0x129c.
.type sub_00129c, %function
sub_00129c:
#ifdef CRO_USE_CPP
    cpp_body object_poke_model_traverse_scene_models_fast, 0x4
#else
    b import_veneer_000230
#endif

@ File offset 0x12a0.
.type sub_0012a0, %function
sub_0012a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0012ec
    mvn r1, #0
    str r1, [r4, #172]
    mov r0, #0
    strb r0, [r4, #176]
    ldr r0, [r4, #160]
    mov r2, r6
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000238

@ File offset 0x12ec.
.Lloc_0012ec:
    pop {r4, r5, r6, pc}

@ File offset 0x12f0.
.type sub_0012f0, %function
sub_0012f0:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r6, r1
    mov r5, r2
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_001368
    cmp r5, #2
    blt .Lloc_001334
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x1334.
.Lloc_001334:
    ldr r0, [r4, #160]
    mov r2, r5
    mov r1, r6
    bl import_veneer_000240
    cmp r6, #0
    add r0, r4, r5
    moveq r1, #0
    beq .Lloc_001364
    cmp r5, #0
    mvneq r1, #0
    streq r1, [r4, #172]
    mov r1, #1

@ File offset 0x1364.
.Lloc_001364:
    strb r1, [r0, #176]

@ File offset 0x1368.
.Lloc_001368:
    pop {r4, r5, r6, pc}

@ File offset 0x136c.
.type sub_00136c, %function
sub_00136c:
    add r0, r0, r1
    ldrsb r0, [r0, #176]
    bx lr

@ File offset 0x1378.
.type sub_001378, %function
sub_001378:
#ifdef CRO_USE_CPP
    cpp_body object_create_model_with_optional_color_shader, 0x64
    .set .Lloc_0013d8, sub_001378 + 0x60
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r3
    ldr r1, [r0, #164]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #136]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldr r0, [r4, #160]
    bl import_veneer_000248
    cmp r5, #0
    beq .Lloc_0013d8
    ldr r0, [r4, #160]
    pop {r4, r5, r6, lr}
    b import_veneer_000250

@ File offset 0x13d8.
.Lloc_0013d8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x13dc.
.type sub_0013dc, %function
sub_0013dc:
#ifdef CRO_USE_CPP
    cpp_body object_delete_model_and_clear_pointer, 0x48
    .set .Lloc_001420, sub_0013dc + 0x44
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_001420
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldrd r0, [r4, #156]
    bl import_veneer_000258
    mov r0, #0
    str r0, [r4, #160]

@ File offset 0x1420.
.Lloc_001420:
    pop {r4, pc}
#endif

@ File offset 0x1424.
.type sub_001424, %function
sub_001424:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r2]
    add r1, r2, #4
    mov r4, r2
    str r0, [r5, #156]
    ldm r1, {r1, r2}
    bl import_veneer_000260
    str r0, [r5, #160]
    ldr r0, [r4, #4]
    ldrb r0, [r0, #5]
    strb r0, [r5, #178]
    pop {r4, r5, r6, pc}

@ File offset 0x1458.
.type sub_001458, %function
sub_001458:
    push {r4, lr}
    mov r4, r1
    bl sub_007b40
    ldr r3, .Lloc_001490
    mov r1, #0
    mvn r2, #0
    str r3, [r0]
    strb r1, [r0, #164]
    str r2, [r0, #172]
    strb r1, [r0, #176]
    strb r1, [r0, #177]
    strb r1, [r0, #178]
    str r4, [r0, #152]
    pop {r4, pc}

@ File offset 0x1490.
.Lloc_001490:
    .fill 0x4, 1, 0x00

@ File offset 0x1494.
.type sub_001494, %function
sub_001494:
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x14a4.
.type sub_0014a4, %function
sub_0014a4:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl sub_002b48
    ldr r0, [r4, #736]
    cmp r0, #0
    beq .Lloc_0014d4
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0x14d4.
.Lloc_0014d4:
    pop {r4, r5, r6, pc}

@ File offset 0x14d8.
.type sub_0014d8, %function
sub_0014d8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldr r0, [r1]
    mov r5, r1
    mov r7, r3
    str r0, [r4, #680]
    ldr r0, [r1, #4]
    mov r6, r2
    mov r8, #0
    cmp r0, #0
    str r0, [r4, #684]
    beq .Lloc_001554
    ldr r0, .Lliteral_001688
    mov r1, r2
    bl import_veneer_000268
    cmp r0, #0
    blne import_veneer_000270
    add r1, r4, #676
    mov r3, r0
    ldm r1, {r1, r2}
    str r0, [r4, #696]
    str r0, [r4, #692]
    stm sp, {r1, r2}
    ldr ip, [r4, #672]
    mov r2, r6
    mov r1, r7
    mov r0, ip
    bl import_veneer_000278
    ldr r0, [r4, #692]
    b .Lloc_001598

@ File offset 0x1554.
.Lloc_001554:
    mov r1, r2
    mov r0, #276
    str r8, [r4, #692]
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    blne import_veneer_000280
    ldr r1, [r4, #680]
    str r0, [r4, #696]
    mov r3, r0
    str r1, [sp]
    ldr ip, [r4, #672]
    mov r2, r6
    mov r1, r7
    mov r0, ip
    bl import_veneer_000288
    ldr r0, [r4, #696]

@ File offset 0x1598.
.Lloc_001598:
    str r0, [r4, #164]
    ldr r0, [r5, #8]
    cmn r0, #1
    streq r8, [r4, #736]
    beq .Lloc_00164c
    add r5, r5, #12
    str r0, [r4, #700]
    add r2, r4, #704
    vldmia r5, {s0-s7}
    mov r1, r6
    mov r0, #276
    vstmia r2, {s0-s7}
    bl import_veneer_000268
    cmp r0, #0
    blne import_veneer_000280
    str r0, [r4, #736]
    ldr r1, [r4, #700]
    mov r3, r0
    mov r2, r6
    str r1, [sp]
    ldr ip, [r4, #672]
    mov r1, r7
    mov r0, ip
    bl import_veneer_000288
    ldr r0, [r4, #696]
    add r1, r4, #704
    bl import_veneer_000290
    ldr r2, [r4, #696]
    mov r1, r0
    ldr r0, [r2, #4]
    ldr r2, [r0, #316]
    cmp r2, #0
    beq .Lloc_001628
    mov r0, r2
    bl sub_007df0
    b .Lloc_001638

@ File offset 0x1628.
.Lloc_001628:
    ldr r0, [r0, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #6
    add r0, r0, r1, lsl #2

@ File offset 0x1638.
.Lloc_001638:
    ldr r1, [r4, #736]
    ldr r2, [r0]
    ldr r1, [r1, #4]
    ldr r2, [r2, #16]
    blx r2

@ File offset 0x164c.
.Lloc_00164c:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #136]
    mov r0, r4
    blx r2
    mvn r0, #0
    str r0, [r4, #740]
    strb r8, [r4, #688]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1688.
.Lliteral_001688:
    .word 0x00000ce8

@ File offset 0x168c.
.type sub_00168c, %function
sub_00168c:
    push {r4, lr}
    ldr r1, [r0, #680]
    mov r4, r0
    ldr r0, [r0, #672]
    bl import_veneer_000298
    cmp r0, #0
    beq .Lloc_0016e8
    ldr r1, [r4, #684]
    cmp r1, #0
    beq .Lloc_0016c4
    ldr r0, [r4, #676]
    bl import_veneer_0002a0
    cmp r0, #0
    beq .Lloc_0016e8

@ File offset 0x16c4.
.Lloc_0016c4:
    ldr r1, [r4, #700]
    cmn r1, #1
    beq .Lloc_0016e4
    ldr r0, [r4, #672]
    bl import_veneer_000298
    cmp r0, #0
    nop {0}
    beq .Lloc_0016e8

@ File offset 0x16e4.
.Lloc_0016e4:
    mov r0, #1

@ File offset 0x16e8.
.Lloc_0016e8:
    pop {r4, pc}

@ File offset 0x16ec.
.type sub_0016ec, %function
sub_0016ec:
    ldrb r1, [r0, #745]
    cmp r1, #0
    beq .Lloc_0016fc
    b .Lloc_001810

@ File offset 0x16fc.
.Lloc_0016fc:
    nop {0}
    mov r0, r0
    ldr r0, [r0, #680]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x1718.
.type sub_001718, %function
sub_001718:
#ifdef CRO_USE_CPP
    cpp_body object_apply_pending_animation_on_last_frame, 0x68
    .set .Lloc_00177c, sub_001718 + 0x64
#else
    push {r4, lr}
    mov r4, r0
    bl sub_003114
    ldr r0, [r4, #740]
    cmn r0, #1
    beq .Lloc_00177c
    ldr r0, [r4, #164]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001e8
    cmp r0, #0
    beq .Lloc_00177c
    ldr r0, [r4]
    ldr r1, [r4, #740]
    ldr r2, [r0, #260]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r2, #0
    mov r1, #1
    ldr r3, [r0, #244]
    mov r0, r4
    blx r3
    mvn r0, #0
    str r0, [r4, #740]

@ File offset 0x177c.
.Lloc_00177c:
    pop {r4, pc}
#endif

@ File offset 0x1780.
.type sub_001780, %function
sub_001780:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00180c
    ldr r0, [r4]
    ldr r1, [r0, #240]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_00180c
    ldr r1, [r4, #692]
    str r5, [r4, #664]
    ldr r0, [r4, #152]
    cmp r1, #0
    ldreq r1, [r4, #696]
    mov r2, r5
    ldr r3, [r0]
    ldrne r3, [r3, #24]
    ldreq r3, [r3, #16]
    blx r3
    ldr r1, [r4, #736]
    cmp r1, #0
    beq .Lloc_001804
    ldr r0, [r4, #152]
    ldr r2, [r4, #664]
    ldr r3, [r0]
    ldr r3, [r3, #16]
    blx r3

@ File offset 0x1804.
.Lloc_001804:
    mov r0, #1
    strb r0, [r4, #660]

@ File offset 0x180c.
.Lloc_00180c:
    pop {r4, r5, r6, pc}

@ File offset 0x1810.
.Lloc_001810:
    ldr r0, [r0, #680]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x1824.
.type sub_001824, %function
sub_001824:
    ldrb r1, [r0, #745]
    cmp r1, #0
    beq .Lloc_001834
    b .Lloc_0018c8

@ File offset 0x1834.
.Lloc_001834:
    nop {0}
    mov r0, r0
    ldr r0, [r0, #680]
    cmp r0, #1
    movne r0, #0
    bx lr

@ File offset 0x184c.
.type sub_00184c, %function
sub_00184c:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_00184c_uint32, 0x70
    .set .Lloc_0018b8, sub_00184c + 0x6c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0018b8
    str r5, [r4, #748]
    ldr r0, [r4, #164]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, r5
    blx ip
    ldr r0, [r4, #736]
    cmp r0, #0
    beq .Lloc_0018b8
    ldr r1, [r0]
    mov r3, #31
    mov r2, #0
    ldr ip, [r1, #44]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx ip

@ File offset 0x18b8.
.Lloc_0018b8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x18bc.
.type sub_0018bc, %function
sub_0018bc:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_294_at_0018bc, 12
#else
    add r0, r0, #512
    ldrsb r0, [r0, #148]
    bx lr
#endif

@ File offset 0x18c8.
.Lloc_0018c8:
    ldr r0, [r0, #680]
    cmp r0, #1
    movne r0, #0
    bx lr

@ File offset 0x18d8.
.type sub_0018d8, %function
sub_0018d8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00195c
    ldr r0, [r4]
    ldr r1, [r0, #240]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00195c
    ldr r0, [r4, #152]
    ldr r1, [r4, #692]
    ldr r2, [r4, #664]
    ldr r3, [r0]
    cmp r1, #0
    ldreq r1, [r4, #696]
    ldreq r3, [r3, #20]
    ldrne r3, [r3, #28]
    blx r3
    ldr r1, [r4, #736]
    cmp r1, #0
    beq .Lloc_001954
    ldr r0, [r4, #152]
    ldr r2, [r4, #664]
    ldr r3, [r0]
    ldr r3, [r3, #20]
    blx r3

@ File offset 0x1954.
.Lloc_001954:
    mov r0, #0
    strb r0, [r4, #660]

@ File offset 0x195c.
.Lloc_00195c:
    pop {r4, pc}

@ File offset 0x1960.
.type sub_001960, %function
sub_001960:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r7, r0
    mov sl, r1
    mov fp, r2
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r7
    blx r1
    cmp r0, #0
    beq .Lloc_001a70
    ldr r0, [r7, #696]
    bl import_veneer_0002a8
    subs r5, r0, #0
    mov r4, #0
    ble .Lloc_0019bc

@ File offset 0x199c.
.Lloc_00199c:
    ldr r0, [r7, #696]
    mov r3, fp
    mov r2, sl
    mov r1, r4
    bl import_veneer_0002b0
    add r4, r4, #1
    cmp r5, r4
    bgt .Lloc_00199c

@ File offset 0x19bc.
.Lloc_0019bc:
    ldr r0, [r7, #692]
    cmp r0, #0
    movne r9, #0
    beq .Lloc_001a70

@ File offset 0x19cc.
.Lloc_0019cc:
    and r0, r9, #255
    ldr r4, [r7, #692]
    add r0, r0, r0, lsl #3
    add r5, r0, r0, lsl #1
    add r0, r4, r5, lsl #3
    add r0, r0, #276
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001a64
    add r0, r4, r5, lsl #3
    adds r0, r0, #276
    beq .Lloc_001a64
    ldr r4, [r7, #692]
    add r0, r4, r5, lsl #3
    add r0, r0, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r4, r5, lsl #3
    addne r0, r0, #276
    bl import_veneer_0002a8
    subs r8, r0, #0
    mov r4, #0
    ble .Lloc_001a64

@ File offset 0x1a2c.
.Lloc_001a2c:
    ldr r6, [r7, #692]
    add r0, r6, r5, lsl #3
    add r0, r0, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r6, r5, lsl #3
    addne r0, r0, #276
    mov r3, fp
    mov r2, sl
    mov r1, r4
    bl import_veneer_0002b0
    add r4, r4, #1
    cmp r4, r8
    blt .Lloc_001a2c

@ File offset 0x1a64.
.Lloc_001a64:
    add r9, r9, #1
    cmp r9, #14
    blt .Lloc_0019cc

@ File offset 0x1a70.
.Lloc_001a70:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x1a74.
.type sub_001a74, %function
sub_001a74:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    bl sub_0036f4
    ldr r0, [r4, #736]
    cmp r0, #0
    beq .Lloc_001ab8
    ldr r1, [r0]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r3, [r1, #72]
    mov r1, r5
    vpop {d8}
    pop {r4, r5, r6, lr}
    bx r3

@ File offset 0x1ab8.
.Lloc_001ab8:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x1ac0.
.type sub_001ac0, %function
sub_001ac0:
    push {r4, lr}
    ldr r1, [r0, #684]
    ldrsh r4, [r1, #12]
    bl sub_0016ec
    cmp r0, #0
    beq .Lloc_001aec
    cmp r4, #0
    moveq r0, #2
    beq .Lloc_001ae8

@ File offset 0x1ae4.
.Lloc_001ae4:
    mvn r0, #0

@ File offset 0x1ae8.
.Lloc_001ae8:
    pop {r4, pc}

@ File offset 0x1aec.
.Lloc_001aec:
    cmp r4, #3
    beq .Lloc_001b20
    cmp r4, #4
    cmpne r4, #5
    beq .Lloc_001b20
    cmp r4, #9
    cmpne r4, #10
    beq .Lloc_001b18
    cmp r4, #11
    blt .Lloc_001b28
    bgt .Lloc_001b30

@ File offset 0x1b18.
.Lloc_001b18:
    mov r0, #3
    pop {r4, pc}

@ File offset 0x1b20.
.Lloc_001b20:
    mov r0, #5
    pop {r4, pc}

@ File offset 0x1b28.
.Lloc_001b28:
    cmp r4, #0
    beq .Lloc_001b90

@ File offset 0x1b30.
.Lloc_001b30:
    cmp r4, #1
    cmpne r4, #2
    beq .Lloc_001b90
    cmp r4, #18
    cmpne r4, #19
    cmpne r4, #20
    moveq r0, #9
    beq .Lloc_001ae8
    cmp r4, #6
    cmpne r4, #7
    cmpne r4, #8
    moveq r0, #4
    beq .Lloc_001ae8
    cmp r4, #15
    cmpne r4, #16
    cmpne r4, #17
    moveq r0, #7
    beq .Lloc_001ae8
    cmp r4, #12
    cmpne r4, #13
    cmpne r4, #14
    moveq r0, #8
    beq .Lloc_001ae8
    b .Lloc_001ae4

@ File offset 0x1b90.
.Lloc_001b90:
    mov r0, #6
    pop {r4, pc}

@ File offset 0x1b98.
.type sub_001b98, %function
sub_001b98:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_001b98_uint32, 0x30
    .set .Lloc_001bc4, sub_001b98 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    bl sub_003934
    ldr r0, [r4, #736]
    cmp r0, #0
    beq .Lloc_001bc4
    ldr r1, [r0]
    ldr r2, [r1, #28]
    pop {r4, lr}
    mov r1, #31
    bx r2

@ File offset 0x1bc4.
.Lloc_001bc4:
    pop {r4, pc}
#endif

@ File offset 0x1bc8.
.type sub_001bc8, %function
sub_001bc8:
    push {r4, lr}
    ldr r1, [r0, #684]
    ldrsh r4, [r1, #12]
    bl sub_0016ec
    cmp r0, #0
    beq .Lloc_001bf4
    cmp r4, #0
    moveq r0, #2
    beq .Lloc_001bf0

@ File offset 0x1bec.
.Lloc_001bec:
    mvn r0, #0

@ File offset 0x1bf0.
.Lloc_001bf0:
    pop {r4, pc}

@ File offset 0x1bf4.
.Lloc_001bf4:
    cmp r4, #3
    beq .Lloc_001c28
    cmp r4, #4
    cmpne r4, #5
    beq .Lloc_001c28
    cmp r4, #9
    cmpne r4, #10
    beq .Lloc_001c20
    cmp r4, #11
    blt .Lloc_001c30
    bgt .Lloc_001c38

@ File offset 0x1c20.
.Lloc_001c20:
    mov r0, #3
    pop {r4, pc}

@ File offset 0x1c28.
.Lloc_001c28:
    mov r0, #5
    pop {r4, pc}

@ File offset 0x1c30.
.Lloc_001c30:
    cmp r4, #0
    beq .Lloc_001c98

@ File offset 0x1c38.
.Lloc_001c38:
    cmp r4, #1
    cmpne r4, #2
    beq .Lloc_001c98
    cmp r4, #18
    cmpne r4, #19
    cmpne r4, #20
    moveq r0, #9
    beq .Lloc_001bf0
    cmp r4, #6
    cmpne r4, #7
    cmpne r4, #8
    moveq r0, #4
    beq .Lloc_001bf0
    cmp r4, #15
    cmpne r4, #16
    cmpne r4, #17
    moveq r0, #7
    beq .Lloc_001bf0
    cmp r4, #12
    cmpne r4, #13
    cmpne r4, #14
    moveq r0, #8
    beq .Lloc_001bf0
    b .Lloc_001bec

@ File offset 0x1c98.
.Lloc_001c98:
    mov r0, #6
    pop {r4, pc}

@ File offset 0x1ca0.
.type sub_001ca0, %function
sub_001ca0:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_001ca0_uint32, 0x4c
    .set .Lloc_001ce8, sub_001ca0 + 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_001ce8
    ldr r0, [r4, #164]
    mov r2, r6
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #56]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx ip

@ File offset 0x1ce8.
.Lloc_001ce8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x1cec.
.type sub_001cec, %function
sub_001cec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldrne r0, [r4, #692]
    cmpne r0, #0
    beq .Lloc_001d44
    ldrb r0, [r4, #745]
    mov r2, r6
    mov r1, r5
    cmp r0, #0
    mov r0, r4
    beq .Lloc_001d3c
    pop {r4, r5, r6, lr}
    b .Lloc_0022b8

@ File offset 0x1d3c.
.Lloc_001d3c:
    pop {r4, r5, r6, lr}
    b .Lloc_001d48

@ File offset 0x1d44.
.Lloc_001d44:
    pop {r4, r5, r6, pc}

@ File offset 0x1d48.
.Lloc_001d48:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #20
    mov r4, r0
    mov r5, r1
    mov r7, r2
    mov r0, sp
    bl import_veneer_0002c0
    mov r0, r4
    bl sub_007af8
    mov r1, r5
    mov r0, sp
    bl import_veneer_0002c8
    mov r0, r4
    bl sub_001824
    cmp r0, #0
    beq .Lloc_001d9c
    mov r1, #1
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0
    b .Lloc_001dac

@ File offset 0x1d9c.
.Lloc_001d9c:
    mov r1, #0
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0

@ File offset 0x1dac.
.Lloc_001dac:
    cmp r5, #0
    beq .Lloc_0022a8
    mov r0, r4
    bl sub_007878
    add r0, sp, #8
    nop {0}
    bl import_veneer_0002d8
    mov r1, r6
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    mov r1, r0
    str r0, [r4, #752]
    ldr r0, [r4, #692]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip
    add r0, sp, #8
    bl import_veneer_0002e8
    mov r5, #14
    mov r0, r4
    bl sub_001824
    cmp r0, #0
    nop {0}
    beq .Lloc_001e38
    mov r1, #14
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0
    nop {0}
    b .Lloc_001e4c

@ File offset 0x1e38.
.Lloc_001e38:
    mov r1, #13
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0
    mov r5, #13

@ File offset 0x1e4c.
.Lloc_001e4c:
    cmp r6, #0
    beq .Lloc_001efc
    mov r1, r5
    mov r0, sp
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_001efc
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r6
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #772]
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_001ef4
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_001ef4
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #772]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x1ef4.
.Lloc_001ef4:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x1efc.
.Lloc_001efc:
    mov r0, r4
    bl sub_001ac0
    cmn r0, #1
    mov r1, r0
    beq .Lloc_001fc0
    mov r0, sp
    bl import_veneer_0002d0
    movs r5, r0
    nop {0}
    beq .Lloc_001fc0
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #756]
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_001fb8
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_001fb8
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #756]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x1fb8.
.Lloc_001fb8:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x1fc0.
.Lloc_001fc0:
    ldr r1, [r4, #684]
    mov r0, r4
    ldrsh r5, [r1, #34]
    bl sub_0016ec
    cmp r0, #0
    nop {0}
    bne .Lloc_0020a4
    cmp r5, #11
    movls r1, #12
    bhi .Lloc_0020a4
    mov r0, sp
    bl import_veneer_0002d0
    movs r5, r0
    nop {0}
    beq .Lloc_0020a4
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #764]
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_00209c
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_00209c
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #764]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x209c.
.Lloc_00209c:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x20a4.
.Lloc_0020a4:
    ldr r1, [r4, #684]
    mov r0, r4
    ldrsh r5, [r1, #26]
    bl sub_0016ec
    cmp r0, #0
    nop {0}
    bne .Lloc_0021a8
    sub r0, r5, #177
    cmp r0, #35
    subhi r0, r5, #105
    cmphi r0, #35
    mov r1, #11
    bls .Lloc_0020ec
    sub r0, r5, #141
    cmp r0, #35
    subhi r0, r5, #213
    cmphi r0, #35
    bhi .Lloc_0021a8

@ File offset 0x20ec.
.Lloc_0020ec:
    mov r0, sp
    bl import_veneer_0002d0
    movs r5, r0
    nop {0}
    beq .Lloc_0021a8
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #768]
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_0021a0
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_0021a0
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #768]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x21a0.
.Lloc_0021a0:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x21a8.
.Lloc_0021a8:
    ldr r1, [r4, #684]
    mov r0, r4
    ldrsh r5, [r1, #28]
    bl sub_0016ec
    cmp r0, #0
    nop {0}
    bne .Lloc_0022a8
    cmp r5, #0
    moveq r1, #10
    beq .Lloc_0021e0
    sub r0, r5, #58
    cmp r0, #35
    movls r1, #15
    bhi .Lloc_0022a8

@ File offset 0x21e0.
.Lloc_0021e0:
    mov r0, sp
    bl import_veneer_0002d0
    movs r5, r0
    nop {0}
    beq .Lloc_0022a8
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #760]
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_0022a0
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_0022a0
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #760]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x22a0.
.Lloc_0022a0:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x22a8.
.Lloc_0022a8:
    mov r0, sp
    bl import_veneer_0002f8
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x22b8.
.Lloc_0022b8:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #20
    mov r4, r0
    mov r5, r1
    mov r7, r2
    mov r0, sp
    bl import_veneer_0002c0
    mov r0, r4
    bl sub_007af8
    mov r1, r5
    mov r0, sp
    bl import_veneer_0002c8
    mov r0, r4
    bl sub_001824
    cmp r0, #0
    beq .Lloc_00230c
    mov r1, #1
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0
    b .Lloc_00231c

@ File offset 0x230c.
.Lloc_00230c:
    mov r1, #0
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0

@ File offset 0x231c.
.Lloc_00231c:
    cmp r5, #0
    beq .Lloc_002888
    mov r0, r4
    bl sub_007878
    add r0, sp, #8
    nop {0}
    bl import_veneer_0002d8
    mov r1, r6
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    mov r1, r0
    str r0, [r4, #752]
    ldr r0, [r4, #692]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip
    add r0, sp, #8
    bl import_veneer_0002e8
    mov r5, #14
    mov r0, r4
    bl sub_001824
    cmp r0, #0
    nop {0}
    beq .Lloc_0023a8
    mov r1, #14
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0
    nop {0}
    b .Lloc_0023bc

@ File offset 0x23a8.
.Lloc_0023a8:
    mov r1, #13
    mov r0, sp
    bl import_veneer_0002d0
    mov r6, r0
    mov r5, #13

@ File offset 0x23bc.
.Lloc_0023bc:
    cmp r6, #0
    beq .Lloc_00246c
    mov r1, r5
    mov r0, sp
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00246c
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r6
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #772]
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_002464
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_002464
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #772]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x2464.
.Lloc_002464:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x246c.
.Lloc_00246c:
    mov r0, r4
    bl sub_001bc8
    cmn r0, #1
    mov r6, r0
    beq .Lloc_00254c
    mov r1, r0
    mov r0, sp
    bl import_veneer_0002d0
    movs r5, r0
    nop {0}
    beq .Lloc_00254c
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00254c
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #756]
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_002544
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_002544
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #756]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x2544.
.Lloc_002544:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x254c.
.Lloc_00254c:
    ldr r1, [r4, #684]
    mov r0, r4
    ldrsh r5, [r1, #34]
    bl sub_0016ec
    cmp r0, #0
    nop {0}
    bne .Lloc_00264c
    cmp r5, #11
    movls r6, #12
    bhi .Lloc_00264c
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002d0
    movs r5, r0
    nop {0}
    beq .Lloc_00264c
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00264c
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #764]
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_002644
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_002644
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #764]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x2644.
.Lloc_002644:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x264c.
.Lloc_00264c:
    ldr r1, [r4, #684]
    mov r0, r4
    ldrsh r5, [r1, #26]
    bl sub_0016ec
    cmp r0, #0
    nop {0}
    bne .Lloc_00276c
    sub r0, r5, #177
    cmp r0, #35
    subhi r0, r5, #105
    cmphi r0, #35
    mov r6, #11
    bls .Lloc_002694
    sub r0, r5, #141
    cmp r0, #35
    subhi r0, r5, #213
    cmphi r0, #35
    bhi .Lloc_00276c

@ File offset 0x2694.
.Lloc_002694:
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002d0
    movs r5, r0
    nop {0}
    beq .Lloc_00276c
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_00276c
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r5
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #768]
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_002764
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_002764
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #768]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x2764.
.Lloc_002764:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x276c.
.Lloc_00276c:
    ldr r1, [r4, #684]
    mov r0, r4
    ldrsh r5, [r1, #28]
    bl sub_0016ec
    cmp r0, #0
    nop {0}
    bne .Lloc_002888
    cmp r5, #0
    moveq r5, #10
    beq .Lloc_0027a4
    sub r0, r5, #58
    cmp r0, #35
    movls r5, #15
    bhi .Lloc_002888

@ File offset 0x27a4.
.Lloc_0027a4:
    mov r1, r5
    mov r0, sp
    bl import_veneer_0002d0
    movs r6, r0
    nop {0}
    beq .Lloc_002888
    mov r1, r5
    mov r0, sp
    bl import_veneer_0002f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002888
    add r0, sp, #8
    bl import_veneer_0002d8
    mov r1, r6
    add r0, sp, #8
    bl import_veneer_0002e0
    add r1, sp, #8
    mov r0, r7
    bl sub_007798
    str r0, [r4, #760]
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_002880
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_002880
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r1, [r4, #760]
    ldr r2, [r0]
    mov r3, #31
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip

@ File offset 0x2880.
.Lloc_002880:
    add r0, sp, #8
    bl import_veneer_0002e8

@ File offset 0x2888.
.Lloc_002888:
    mov r0, sp
    bl import_veneer_0002f8
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2898.
.type sub_002898, %function
sub_002898:
    push {r4, r5, r6, r7, lr}
    mov r5, r2
    mov r4, r0
    ldr r2, [r0, #680]
    mov r6, r1
    ldr r0, [r0, #672]
    sub sp, sp, #44
    mov r1, r5
    bl import_veneer_000300
    ldr r2, [r4, #684]
    cmp r2, #0
    beq .Lloc_0028d4
    ldr r0, [r4, #676]
    mov r1, r5
    bl import_veneer_000308

@ File offset 0x28d4.
.Lloc_0028d4:
    ldr r2, [r4, #700]
    cmn r2, #1
    beq .Lloc_0028ec
    ldr r0, [r4, #672]
    mov r1, r5
    bl import_veneer_000300

@ File offset 0x28ec.
.Lloc_0028ec:
    add r1, sp, #4
    mvn r7, #0
    mov r0, #0
    stm r1, {r0, r7}
    mov r3, r5
    ldr r0, [r4, #680]
    mov r2, r6
    mov r1, sp
    str r0, [sp]
    ldr r0, [r4, #684]
    str r0, [sp, #4]
    ldr r0, [r4, #700]
    str r0, [sp, #8]
    add r0, r4, #704
    vldmia r0, {s0-s7}
    add r0, sp, #12
    vstmia r0, {s0-s7}
    ldr r0, [r4]
    ldr ip, [r0, #256]
    mov r0, r4
    blx ip
    mov r0, #1
    str r7, [r4, #740]
    strb r0, [r4, #688]
    add sp, sp, #44
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2954.
.type sub_002954, %function
sub_002954:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_002a68
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #204]
    mov r0, r5
    blx r2
    ldr r0, [r5, #736]
    mov r7, #0
    cmp r0, #0
    beq .Lloc_0029c0
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r5, #736]
    cmp r0, #0
    beq .Lloc_0029c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #736]

@ File offset 0x29c0.
.Lloc_0029c0:
    ldr r0, [r5, #164]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r5, #164]
    cmp r0, #0
    beq .Lloc_0029ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #164]

@ File offset 0x29ec.
.Lloc_0029ec:
    mov r4, #0

@ File offset 0x29f0.
.Lloc_0029f0:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #752]
    cmp r0, #0
    beq .Lloc_002a10
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #752]

@ File offset 0x2a10.
.Lloc_002a10:
    add r4, r4, #1
    cmp r4, #6
    blt .Lloc_0029f0
    str r7, [r5, #692]
    str r7, [r5, #164]
    ldrb r0, [r5, #688]
    cmp r0, #0
    beq .Lloc_002a5c
    ldr r1, [r5, #700]
    cmn r1, #1
    ldrne r0, [r5, #672]
    blne import_veneer_000310
    ldr r1, [r5, #684]
    cmp r1, #0
    ldrne r0, [r5, #676]
    blne import_veneer_000318
    ldr r0, [r5, #672]
    ldr r1, [r5, #680]
    bl import_veneer_000310

@ File offset 0x2a5c.
.Lloc_002a5c:
    add r5, r5, #680
    mvn r0, #0
    stm r5, {r0, r7}

@ File offset 0x2a68.
.Lloc_002a68:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2a6c.
.type sub_002a6c, %function
sub_002a6c:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, [r1]
    mov r4, r0
    str r1, [r0, #680]
    ldr r0, [r5, #4]
    str r0, [r4, #684]
    ldr r0, [r4, #672]
    bl import_veneer_000320
    ldr r1, [r4, #684]
    cmp r1, #0
    ldrne r0, [r4, #676]
    blne import_veneer_000328
    ldr r1, [r5, #8]
    cmn r1, #1
    mvneq r0, #0
    streq r0, [r4, #700]
    beq .Lloc_002ad4
    add r5, r5, #12
    str r1, [r4, #700]
    add r0, r4, #704
    vldmia r5, {s0-s7}
    vstmia r0, {s0-s7}
    ldr r0, [r4, #672]
    pop {r4, r5, r6, lr}
    b import_veneer_000320

@ File offset 0x2ad4.
.Lloc_002ad4:
    pop {r4, r5, r6, pc}

@ File offset 0x2ad8.
.type sub_002ad8, %function
sub_002ad8:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    bl sub_007754
    mov r1, #0
    ldr r3, .Lloc_002b34
    mvn r2, #0
    str r1, [r0, #684]
    str r2, [r0, #680]
    str r3, [r0]
    str r1, [r0, #664]
    str r1, [r0, #124]
    str r1, [r0, #84]
    strb r1, [r0, #745]
    str r1, [r0, #752]
    str r1, [r0, #756]
    str r1, [r0, #760]
    str r1, [r0, #764]
    add r2, r0, #672
    str r1, [r0, #768]
    str r1, [r0, #772]
    stm r2, {r4, r5}
    pop {r4, r5, r6, pc}

@ File offset 0x2b34.
.Lloc_002b34:
    .fill 0x4, 1, 0x00

@ File offset 0x2b38.
.type sub_002b38, %function
sub_002b38:
#ifdef CRO_USE_CPP
    cpp_body object_release_result_at_002b38, 0x10
#else
    push {r4, lr}
    bl sub_00772c
    pop {r4, lr}
    b import_veneer_0001a0
#endif

@ File offset 0x2b48.
.type sub_002b48, %function
sub_002b48:
#ifdef CRO_USE_CPP
    cpp_body object_apply_and_cache_gfmdl_flag, 0x40
    .set .Lloc_002b84, sub_002b48 + 0x3c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_002b84
    ldr r0, [r4, #164]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, r5
    blx r2
    strb r5, [r4, #79]

@ File offset 0x2b84.
.Lloc_002b84:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2b88.
.type sub_002b88, %function
sub_002b88:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    vpush {d8-d11}
    sub sp, sp, #340
    add r1, sp, #208
    vldr s16, .Lliteral_002e90
    vstr s16, [sp, #208]
    vstr s16, [sp, #212]
    vstr s16, [sp, #216]
    vstr s16, [sp, #320]
    vstr s16, [sp, #324]
    vstr s16, [sp, #328]
    vstr s16, [sp, #148]
    vstr s16, [sp, #152]
    vstr s16, [sp, #156]
    ldr r0, [r0]
    ldr r2, [r0, #36]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    add r1, sp, #148
    ldr r2, [r0, #116]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    add r1, sp, #320
    ldr r2, [r0, #80]
    mov r0, r4
    blx r2
    add r0, sp, #148
    vldr s23, .Lliteral_002e94
    add r5, sp, #64
    vldmia r0, {s0-s2}
    vmul.f32 s20, s0, s23
    vmul.f32 s17, s1, s23
    vmul.f32 s22, s2, s23
    vmov.f32 s0, s17
    bl import_veneer_000188
    vmov.f32 s18, s0
    vmov.f32 s0, s17
    bl import_veneer_000180
    vmov.f32 s19, s0
    vneg.f32 s21, s0
    ldr r1, .Lloc_002e9c
    mov r0, r5
    vldr s17, .Lliteral_002e98
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vmov.f32 s0, s19
    vstr s18, [r0]
    vstr s16, [r0, #4]
    add r1, r0, #16
    add r5, sp, #160
    vstr s0, [r0, #8]
    vstr s16, [r0, #12]
    vmov.f32 s0, s20
    vstmia r1, {s16-s17}
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    vstr s21, [r0]
    vstr s16, [r0, #4]
    vstr s18, [r0, #8]
    vstr s16, [r0, #12]
    bl import_veneer_000188
    vmov.f32 s18, s0
    vmov.f32 s0, s20
    bl import_veneer_000180
    vneg.f32 s20, s0
    vmov.f32 s19, s0
    ldr r1, .Lloc_002e9c
    mov r0, r5
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s18, [r0, #20]
    vstr s20, [r0, #24]
    vmov.f32 s0, s19
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r5, sp, #272
    vstr s16, [r0]
    vstr s0, [r0, #4]
    vmov.f32 s0, s22
    vstr s18, [r0, #8]
    vstr s16, [r0, #12]
    bl import_veneer_000188
    vmov.f32 s18, s0
    vmov.f32 s0, s22
    bl import_veneer_000180
    vneg.f32 s20, s0
    vmov.f32 s19, s0
    ldr r1, .Lloc_002e9c
    mov r0, r5
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vmov.f32 s0, s19
    vstr s18, [r0]
    vstr s20, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s0, [r0, #16]
    vstr s18, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s16, [r0]
    add r5, sp, #16
    vstmia r1, {s16-s17}
    add r7, sp, #64
    vstr s16, [r0, #12]
    ldr r1, .Lloc_002e9c
    add r0, sp, #224
    add r6, sp, #160
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s16, [r0, #40]
    vstr s16, [r0, #44]
    mov r2, r6
    mov r1, r7
    bl import_veneer_000330
    ldr r1, .Lloc_002e9c
    add r7, sp, #224
    add r6, sp, #272
    mov r0, r5
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s16, [r0, #40]
    vstr s16, [r0, #44]
    mov r2, r6
    mov r1, r7
    bl import_veneer_000330
    vldr s0, [sp, #16]
    vldr s1, [sp, #36]
    vldr s2, [sp, #56]
    ldr r0, [r4, #164]
    vadd.f32 s3, s0, s1
    add r1, sp, #208
    vadd.f32 s3, s3, s2
    bl import_veneer_000338
    ldr r0, [r4, #164]
    ldr r0, [r0, #4]
    ldrb r0, [r0, #184]
    cmp r0, #0
    bne .Lloc_002e78
    ldr r0, [r4]
    ldr r1, [r0, #124]
    mov r0, r4
    blx r1
    add r1, sp, #148
    ldr r2, [r4, #164]
    vldmia r1, {s0-s2}
    mov r1, r0
    mov r0, r2
    vmul.f32 s0, s0, s23
    vmul.f32 s2, s2, s23
    vmul.f32 s1, s1, s23
    bl import_veneer_000340

@ File offset 0x2e78.
.Lloc_002e78:
    ldr r0, [r4, #164]
    add r1, sp, #320
    bl import_veneer_000348
    add sp, sp, #340
    vpop {d8-d11}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2e90.
.Lliteral_002e90:
    .fill 0x4, 1, 0x00

@ File offset 0x2e94.
.Lliteral_002e94:
    .word 0x3c8efa36

@ File offset 0x2e98.
.Lliteral_002e98:
    .word 0x3f800000

@ File offset 0x2e9c.
.Lloc_002e9c:
    .fill 0x4, 1, 0x00

@ File offset 0x2ea0.
.type sub_002ea0, %function
sub_002ea0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #16
    mov r4, r0
    mov r6, r1
    mov r7, r2
    mov r5, r3
    add r0, sp, #8
    bl import_veneer_000350
    mov r1, r6
    add r0, sp, #8
    bl import_veneer_000358
    ldr r8, .Lloc_003000
    ldr r9, .Lloc_003004
    add r6, sp, #8
    ldr r0, [r8]
    cmp r0, #0
    bne .Lloc_002f24
    ldr r0, [r9]
    cmp r0, #0
    beq .Lloc_002f04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x2f04.
.Lloc_002f04:
    cmp r5, #0
    bne .Lloc_002f20
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x2f20.
.Lloc_002f20:
    str r5, [r9]

@ File offset 0x2f24.
.Lloc_002f24:
    ldr r0, [r8]
    mov r1, r6
    add r0, r0, #1
    str r0, [r8]
    ldr r0, .Lloc_003008
    ldr r0, [r0]
    bl import_veneer_000360
    mov r6, r0
    ldr r0, [r8]
    mov sl, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    streq sl, [r9]
    bge .Lloc_002f74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x2f74.
.Lloc_002f74:
    mov r1, r7
    mov r0, #216
    str r6, [r4, #160]
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    blne import_veneer_000368
    str r0, [r4, #164]
    str sl, [sp]
    ldr r3, [r4, #160]
    mov r2, r7
    mov r1, r5
    bl import_veneer_000370
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #136]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldrb r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_002ff0
    ldr r2, [r4, #172]
    mov r3, #0
    mov r1, r5
    mov r0, r4
    bl sub_0075cc

@ File offset 0x2ff0.
.Lloc_002ff0:
    add r0, sp, #8
    bl import_veneer_000378
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x3000.
.Lloc_003000:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x3004.
.Lloc_003004:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x3008.
.Lloc_003008:
    .fill 0x4, 1, 0x00

@ File offset 0x300c.
.type sub_00300c, %function
sub_00300c:
#ifdef CRO_USE_CPP
    cpp_body object_get_word_a4_at_00300c, 8
#else
    ldr r0, [r0, #164]
    bx lr
#endif

@ File offset 0x3014.
.type sub_003014, %function
sub_003014:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r8, r1
    ldr r0, [r0, #164]
    ldr r0, [r0, #4]
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne sub_0075b0
    subs r7, r0, #0
    mov r4, #0
    bls .Lloc_0030b4

@ File offset 0x3048.
.Lloc_003048:
    ldr r0, [r6, #164]
    mov r1, r4
    ldr r0, [r0, #4]
    ldr r2, [r0, #316]
    cmp r2, #0
    beq .Lloc_003074
    mov r0, r2
    bl sub_007df0
    nop {0}
    nop {0}
    b .Lloc_003084

@ File offset 0x3074.
.Lloc_003074:
    ldr r0, [r0, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r4, lsl #6
    add r0, r0, r1, lsl #2

@ File offset 0x3084.
.Lloc_003084:
    mov r5, r0
    ldr r1, [r0, #264]
    mov r0, r8
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0030a8
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x30a8.
.Lloc_0030a8:
    add r4, r4, #1
    cmp r4, r7
    bcc .Lloc_003048

@ File offset 0x30b4.
.Lloc_0030b4:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x30bc.
.type sub_0030bc, %function
sub_0030bc:
#ifdef CRO_USE_CPP
    cpp_body object_get_indirect_word_4_via_a4, 12
#else
    ldr r0, [r0, #164]
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x30c8.
.type sub_0030c8, %function
sub_0030c8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    add r1, r4, #156
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_00310c
    ldrb r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_003104
    ldr r0, [r4, #148]
    add r1, r4, #172
    bl import_veneer_000388
    cmp r0, #0
    beq .Lloc_00310c

@ File offset 0x3104.
.Lloc_003104:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x310c.
.Lloc_00310c:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x3114.
.type sub_003114, %function
sub_003114:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    ldr r0, [r0, #152]
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
    cmp r0, #0
    beq .Lloc_003160
    ldr r0, [r4, #152]
    ldr r1, [r0]
    ldr r1, [r1, #36]
    blx r1
    ldr r1, [r4, #164]
    ldr r2, [r1, #4]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000390

@ File offset 0x3160.
.Lloc_003160:
    cmp r5, #1
    beq .Lloc_003238
    ldr r0, [r4, #164]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001d8
    sub r5, r5, #1
    vmov s1, r5
    vcvt.f32.s32 s1, s1
    vadd.f32 s16, s0, s1
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_0031b0
    ldr r0, [r4, #164]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    bne .Lloc_0031cc

@ File offset 0x31b0.
.Lloc_0031b0:
    ldr r0, [r4, #164]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #0
    blx r3

@ File offset 0x31cc.
.Lloc_0031cc:
    ldrb r0, [r4, #668]
    cmp r0, #0
    beq .Lloc_003238
    ldr r0, [r4, #164]
    mov r2, #31
    mov r1, #1
    bl import_veneer_0001d8
    vmov s1, r5
    vcvt.f32.s32 s1, s1
    vadd.f32 s16, s0, s1
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_00321c
    ldr r0, [r4, #164]
    mov r2, #31
    mov r1, #1
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    bne .Lloc_003238

@ File offset 0x321c.
.Lloc_00321c:
    ldr r0, [r4, #164]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, #1
    blx r3

@ File offset 0x3238.
.Lloc_003238:
    ldr r0, [r4, #164]
    mov r2, #31
    vpop {d8}
    mov r1, #0
    pop {r4, r5, r6, lr}
    b import_veneer_0001d8

@ File offset 0x3250.
.type sub_003250, %function
sub_003250:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0032b4
    ldr r0, [r4]
    ldr r1, [r0, #240]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_0032b4
    str r5, [r4, #664]
    ldr r0, [r4, #152]
    ldr r1, [r4, #164]
    mov r2, r5
    ldr r3, [r0]
    ldr r1, [r1, #4]
    ldr r3, [r3]
    blx r3
    mov r0, #1
    strb r0, [r4, #660]

@ File offset 0x32b4.
.Lloc_0032b4:
    pop {r4, r5, r6, pc}

@ File offset 0x32b8.
.type sub_0032b8, %function
sub_0032b8:
    ldr r1, [r0]
    ldr r2, [r1, #200]
    mov r1, #0
    bx r2

@ File offset 0x32c8.
.type sub_0032c8, %function
sub_0032c8:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_294_at_0032c8, 12
#else
    add r0, r0, #512
    ldrsb r0, [r0, #148]
    bx lr
#endif

@ File offset 0x32d4.
.type sub_0032d4, %function
sub_0032d4:
    cmp r1, #1
    moveq r2, #0
    strbeq r2, [r0, #668]
    ldr r0, [r0, #164]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #56]
    mov r2, r1
    mov r1, #0
    bx ip

@ File offset 0x32fc.
.type sub_0032fc, %function
sub_0032fc:
    ldr r2, [r0]
    ldr r2, [r2, #188]
    bx r2

@ File offset 0x3308.
.type sub_003308, %function
sub_003308:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    mov r8, r0
    mov sl, r2
    mov r9, r3
    vpush {d8}
    mov r4, #0
    ldr r0, [r1, #164]
    vldr s16, .Lliteral_003464
    ldr r0, [r0, #4]
    ldr r7, [r0, #192]
    cmp r7, #0
    ble .Lloc_0033e4

@ File offset 0x333c.
.Lloc_00333c:
    ldr r0, [r6, #164]
    ldr r1, [r0, #4]
    mov r0, #43
    mul r0, r4, r0
    ldr r1, [r1, #232]
    add r5, r1, r0, lsl #4
    ldr r0, [r5, #40]
    add r1, r0, #116
    mov r0, sl
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_0033d8
    cmp r5, #0
    beq .Lloc_0033e4
    add r0, r5, #460
    add r0, r0, r9, lsl #2
    ldrb r1, [r0, #25]
    ldrb r2, [r0, #26]
    ldrb r3, [r0, #27]
    ldrb r0, [r0, #28]
    vmov s0, r1
    vmov s2, r2
    vmov s1, r3
    vmov s3, r0
    vcvt.f32.u32 s6, s0
    vcvt.f32.u32 s5, s2
    vcvt.f32.u32 s4, s1
    vcvt.f32.u32 s0, s3
    vmul.f32 s2, s6, s16
    vmul.f32 s1, s5, s16
    vmul.f32 s3, s4, s16
    vmul.f32 s0, s0, s16
    vstr s2, [r8]
    vstr s1, [r8, #4]
    vstr s3, [r8, #8]
    vstr s0, [r8, #12]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x33d8.
.Lloc_0033d8:
    add r4, r4, #1
    cmp r4, r7
    blt .Lloc_00333c

@ File offset 0x33e4.
.Lloc_0033e4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8
    ldr r0, [r6, #164]
    ldr r0, [r0, #4]
    ldr r0, [r0, #232]
    add r0, r0, #460
    add r2, r0, r9, lsl #2
    ldrb r1, [r2, #25]
    ldrb r0, [r2, #26]
    ldrb r3, [r2, #27]
    ldrb r2, [r2, #28]
    vmov s0, r1
    vmov s1, r0
    vmov s3, r2
    vmov s2, r3
    add r0, r8, #4
    vcvt.f32.u32 s4, s0
    vcvt.f32.u32 s0, s1
    vcvt.f32.u32 s3, s3
    vcvt.f32.u32 s1, s2
    vmul.f32 s2, s4, s16
    vmul.f32 s0, s0, s16
    vmul.f32 s3, s3, s16
    vmul.f32 s1, s1, s16
    vstr s2, [r8]
    vstr s3, [r8, #12]
    vstmia r0, {s0-s1}
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3464.
.Lliteral_003464:
    .word 0x3b808081

@ File offset 0x3468.
.type sub_003468, %function
sub_003468:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_003468_uint32, 0x60
    .set .Lloc_0034c4, sub_003468 + 0x5c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0034c4
    ldr r0, [r4]
    ldr r1, [r0, #240]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0034c4
    ldr r0, [r4, #152]
    ldr r1, [r4, #164]
    ldr r2, [r4, #664]
    ldr r3, [r0]
    ldr r1, [r1, #4]
    ldr r3, [r3, #4]
    blx r3
    mov r0, #0
    strb r0, [r4, #660]

@ File offset 0x34c4.
.Lloc_0034c4:
    pop {r4, pc}
#endif

@ File offset 0x34c8.
.type sub_0034c8, %function
sub_0034c8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    cmp r1, #0
    mov r8, r2
    mov r4, r3
    vpush {d8}
    ldr r0, [r0, #164]
    vldr s16, .Lliteral_003640
    ldr r0, [r0, #4]
    ldr r9, [r0, #192]
    beq .Lloc_0035a0
    cmp r9, #0
    mov sl, r1
    mov r5, #0
    ble .Lloc_003598

@ File offset 0x3504.
.Lloc_003504:
    ldr r0, [r6, #164]
    mov r1, #43
    mul r1, r5, r1
    ldr r0, [r0, #4]
    ldr r0, [r0, #232]
    add r7, r0, r1, lsl #4
    ldr r0, [r7, #40]
    add r1, r0, #116
    mov r0, sl
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq .Lloc_00362c
    cmp r7, #0
    beq .Lloc_003598
    add r1, r4, #4
    vldr s2, [r4]
    vldr s3, [r4, #12]
    add r0, r7, #460
    vldmia r1, {s0-s1}
    vmul.f32 s2, s2, s16
    vmul.f32 s3, s3, s16
    add r0, r0, r8, lsl #2
    vmul.f32 s0, s0, s16
    vmul.f32 s4, s1, s16
    vcvt.u32.f32 s1, s2
    vcvt.u32.f32 s3, s3
    vcvt.u32.f32 s0, s0
    vcvt.u32.f32 s2, s4
    vmov r1, s1
    vmov ip, s3
    vmov r2, s0
    vmov r3, s2
    strb r1, [r0, #25]
    strb r2, [r0, #26]
    strb r3, [r0, #27]
    strb ip, [r0, #28]

@ File offset 0x3598.
.Lloc_003598:
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x35a0.
.Lloc_0035a0:
    cmp r9, #0
    mov r0, #0
    ble .Lloc_003598

@ File offset 0x35ac.
.Lloc_0035ac:
    add r3, r4, #4
    vldr s3, [r4]
    ldr r1, [r6, #164]
    mov r2, #43
    vldmia r3, {s0-s2}
    vmul.f32 s3, s3, s16
    ldr r1, [r1, #4]
    mul r2, r0, r2
    vmul.f32 s4, s0, s16
    vmul.f32 s5, s1, s16
    vmul.f32 s6, s2, s16
    ldr r1, [r1, #232]
    add r0, r0, #1
    cmp r9, r0
    vcvt.u32.f32 s0, s3
    add r1, r1, r2, lsl #4
    add r1, r1, #460
    add r1, r1, r8, lsl #2
    vcvt.u32.f32 s1, s4
    vcvt.u32.f32 s2, s5
    vcvt.u32.f32 s3, s6
    vmov r3, s0
    strb r3, [r1, #25]
    vmov ip, s1
    vmov r2, s2
    vmov r5, s3
    strb ip, [r1, #26]
    strb r2, [r1, #27]
    strb r5, [r1, #28]
    bgt .Lloc_0035ac
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x362c.
.Lloc_00362c:
    add r5, r5, #1
    cmp r5, r9
    blt .Lloc_003504
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3640.
.Lliteral_003640:
    .word 0x437f0000

@ File offset 0x3644.
.type sub_003644, %function
sub_003644:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_003698
    ldr r0, [r4, #164]
    mov r2, #31
    mov r1, #0
    bl import_veneer_0001e0
    cmp r0, #1
    moveq r0, #0
    beq .Lloc_003698
    ldr r0, [r4, #164]
    pop {r4, lr}
    mov r2, #31
    mov r1, #0
    b import_veneer_0001e8

@ File offset 0x3698.
.Lloc_003698:
    pop {r4, pc}

@ File offset 0x369c.
.type sub_00369c, %function
sub_00369c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0036ec
    ldr r0, [r4, #164]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #68]
    mov r1, r5
    vpop {d8}
    pop {r4, r5, r6, lr}
    bx r3

@ File offset 0x36ec.
.Lloc_0036ec:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x36f4.
.type sub_0036f4, %function
sub_0036f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003744
    ldr r0, [r4, #164]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, r5
    vpop {d8}
    pop {r4, r5, r6, lr}
    bx r3

@ File offset 0x3744.
.Lloc_003744:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x374c.
.type sub_00374c, %function
sub_00374c:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_00374c_uint32, 0x4c
    .set .Lloc_003794, sub_00374c + 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    mov r6, r2
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003794
    ldr r0, [r4, #164]
    mov r2, r6
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, r5
    pop {r4, r5, r6, lr}
    bx ip

@ File offset 0x3794.
.Lloc_003794:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x3798.
.type sub_003798, %function
sub_003798:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r4, r0
    mov r7, r1
    mov r8, r2
    ldr r6, [sp, #56]
    mov r5, r3
    add r0, sp, #8
    bl import_veneer_000350
    mov r1, r7
    add r0, sp, #8
    bl import_veneer_000358
    ldr sl, .Lloc_003924
    ldr r9, .Lloc_003928
    add r7, sp, #8
    ldr r0, [sl]
    cmp r0, #0
    bne .Lloc_003820
    ldr r0, [r9]
    cmp r0, #0
    beq .Lloc_003800
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x3800.
.Lloc_003800:
    cmp r5, #0
    bne .Lloc_00381c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x381c.
.Lloc_00381c:
    str r5, [r9]

@ File offset 0x3820.
.Lloc_003820:
    ldr r0, [sl]
    mov r1, r7
    add r0, r0, #1
    str r0, [sl]
    ldr r0, .Lloc_00392c
    ldr r0, [r0]
    bl import_veneer_000360
    mov r7, r0
    ldr r0, [sl]
    mov fp, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [sl]
    streq fp, [r9]
    bge .Lloc_003870
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x3870.
.Lloc_003870:
    mov r1, r8
    mov r0, #216
    str r7, [r4, #160]
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    blne import_veneer_000368
    cmp r6, #0
    str r0, [r4, #164]
    beq .Lloc_0038b8
    str r6, [sp]
    ldr r3, [r4, #160]
    mov r2, r8
    mov r1, r5
    bl import_veneer_000398
    nop {0}
    nop {0}
    b .Lloc_0038cc

@ File offset 0x38b8.
.Lloc_0038b8:
    str fp, [sp]
    ldr r3, [r4, #160]
    mov r2, r8
    mov r1, r5
    bl import_veneer_000370

@ File offset 0x38cc.
.Lloc_0038cc:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #136]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldrb r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_003914
    ldr r2, [r4, #172]
    mov r3, #0
    mov r1, r5
    mov r0, r4
    bl sub_0075cc

@ File offset 0x3914.
.Lloc_003914:
    add r0, sp, #8
    bl import_veneer_000378
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x3924.
.Lloc_003924:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x3928.
.Lloc_003928:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x392c.
.Lloc_00392c:
    .fill 0x4, 1, 0x00

@ File offset 0x3930.
.type sub_003930, %function
sub_003930:
#ifdef CRO_USE_CPP
    cpp_body object_character_and_gfmdl_traverse_scene_models_fast, 0x4
#else
    b import_veneer_000230
#endif

@ File offset 0x3934.
.type sub_003934, %function
sub_003934:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_value_at_003934, 0x14
#else
    ldr r0, [r0, #164]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    bx r2
#endif

@ File offset 0x3948.
.type sub_003948, %function
sub_003948:
    push {r4, r5}
    mov r4, r1
    ldr r1, [r0]
    mov r3, r2
    mov r2, r4
    ldr ip, [r1, #224]
    ldr r1, [r0, #156]
    pop {r4, r5}
    bx ip

@ File offset 0x396c.
.type sub_00396c, %function
sub_00396c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003a20
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldr r0, [r4, #176]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0039c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #176]

@ File offset 0x39c0.
.Lloc_0039c0:
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_0039d4
    bl import_veneer_0001a8
    str r5, [r4, #172]

@ File offset 0x39d4.
.Lloc_0039d4:
    ldr r0, [r4, #164]
    cmp r0, #0
    beq .Lloc_0039f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0x39f0.
.Lloc_0039f0:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_003a0c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x3a0c.
.Lloc_003a0c:
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_003a20
    bl import_veneer_0001a8
    str r5, [r4, #156]

@ File offset 0x3a20.
.Lloc_003a20:
    pop {r4, r5, r6, pc}

@ File offset 0x3a24.
.type sub_003a24, %function
sub_003a24:
    push {r4, r5, r6, lr}
    sub sp, sp, #64
    str r1, [r0, #148]
    mov r6, #0
    mov r5, r2
    mvn r3, #0
    mov r2, #255
    strb r2, [sp, #12]
    mov r4, r0
    mov r1, #16
    add r2, sp, #32
    str r3, [sp, #4]
    str r6, [sp]
    str r3, [sp, #8]
    mov r0, #4
    strb r1, [sp, #13]
    str r6, [sp, #16]
    str r6, [sp, #20]
    str r6, [sp, #24]
    str r6, [sp, #28]
    stm r2, {r0, r6}
    mov r0, #128
    str r6, [sp, #40]
    strb r6, [sp, #44]
    str r6, [sp, #48]
    str r6, [sp, #52]
    str r6, [sp, #56]
    ldr r1, [r5]
    str r1, [sp, #4]
    ldr r1, [r5, #4]
    str r0, [sp, #32]
    str r1, [sp, #8]
    ldr r0, [r5, #16]
    add r1, r4, #156
    str r0, [sp, #28]
    ldr r0, [r5, #20]
    str r0, [sp, #36]
    ldrb r0, [r5, #12]
    cmp r0, #0
    ldrne r0, [r5, #20]
    str r1, [sp, #16]
    mov r1, sp
    str r0, [sp, #40]
    ldr r0, [r4, #148]
    bl import_veneer_0003a0
    ldr r0, [r5, #8]
    cmn r0, #1
    strbeq r6, [r4, #168]
    beq .Lloc_003b08
    add r1, r4, #172
    str r1, [sp, #16]
    str r0, [sp, #8]
    ldr r0, [r4, #148]
    mov r1, sp
    bl import_veneer_0003a0
    mov r0, #1
    strb r0, [r4, #168]

@ File offset 0x3b08.
.Lloc_003b08:
    add sp, sp, #64
    pop {r4, r5, r6, pc}

@ File offset 0x3b10.
.type sub_003b10, %function
sub_003b10:
    ldr r1, .Lloc_003b38
    push {r4, lr}
    str r1, [r0], #560
    bl import_veneer_0003a8
    sub r0, r0, #380
    bl import_veneer_0003b0
    sub r0, r0, #180
    mov r0, r0
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x3b38.
.Lloc_003b38:
    .fill 0x4, 1, 0x00

@ File offset 0x3b3c.
.type sub_003b3c, %function
sub_003b3c:
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #32
    mov r4, r0
    mov r6, r1
    mov r5, r3
    mov r0, sp
    bl import_veneer_0003b8
    mov r1, r6
    mov r0, sp
    bl import_veneer_0003c0
    ldr r7, .Lloc_003c44
    ldr r8, .Lloc_003c48
    mov r6, sp
    ldr r0, [r7]
    cmp r0, #0
    bne .Lloc_003bbc
    ldr r0, [r8]
    cmp r0, #0
    beq .Lloc_003b9c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x3b9c.
.Lloc_003b9c:
    cmp r5, #0
    bne .Lloc_003bb8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x3bb8.
.Lloc_003bb8:
    str r5, [r8]

@ File offset 0x3bbc.
.Lloc_003bbc:
    ldr r0, [r7]
    mov r1, r6
    add r0, r0, #1
    str r0, [r7]
    ldr r0, .Lloc_003c4c
    ldr r0, [r0]
    bl import_veneer_000360
    mov r6, r0
    ldr r0, [r7]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    moveq r0, #0
    streq r0, [r8]
    bge .Lloc_003c0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x3c0c.
.Lloc_003c0c:
    mov r1, r6
    mov r0, r5
    str r6, [r4, #164]
    bl import_veneer_0003c8
    str r0, [r4, #160]
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    mov r0, sp
    bl import_veneer_0003d0
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x3c44.
.Lloc_003c44:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x3c48.
.Lloc_003c48:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x3c4c.
.Lloc_003c4c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c50.
.type sub_003c50, %function
sub_003c50:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #148]
    mov r5, r1
    cmp r0, #0
    ldrne r0, [r4, #168]
    cmpne r0, #0
    beq .Lloc_003cc8
    ldr r0, [r4]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003cc8
    mov r2, #0
    ldr r0, [r4, #168]
    mov r1, r2
    bl import_veneer_0003d8
    cmp r0, #0
    cmpne r5, #1
    beq .Lloc_003cbc
    sub r1, r5, #1
    vmov s1, r1
    vldr s0, [r0, #8]
    vcvt.f32.s32 s1, s1
    vadd.f32 s0, s0, s1
    vstr s0, [r0, #8]

@ File offset 0x3cbc.
.Lloc_003cbc:
    ldr r0, [r4, #168]
    pop {r4, r5, r6, lr}
    b import_veneer_0003e0

@ File offset 0x3cc8.
.Lloc_003cc8:
    pop {r4, r5, r6, pc}

@ File offset 0x3ccc.
.type sub_003ccc, %function
sub_003ccc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003d2c
    ldr r0, [r4]
    ldr r1, [r0, #228]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_003d2c
    str r5, [r4, #156]
    ldr r0, [r4, #152]
    ldr r1, [r4, #160]
    mov r2, r5
    ldr r3, [r0]
    ldr r3, [r3, #40]
    blx r3
    mov r0, #1
    strb r0, [r4, #148]

@ File offset 0x3d2c.
.Lloc_003d2c:
    pop {r4, r5, r6, pc}

@ File offset 0x3d30.
.type sub_003d30, %function
sub_003d30:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0]
    mov r6, r2
    mov r5, r3
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003dd4
    ldr r0, [r4, #168]
    cmp r0, #0
    bne .Lloc_003da4
    mov r1, r6
    mov r0, #488
    bl import_veneer_000268
    cmp r0, #0
    blne import_veneer_0003e8
    str r0, [r4, #168]
    ldrd r0, [r4, #152]
    ldr r2, [r0]
    ldr r2, [r2, #56]
    blx r2
    ldr r3, [r4, #168]
    mov r2, r0
    mov r1, r6
    mov r0, r3
    bl import_veneer_0003f0

@ File offset 0x3da4.
.Lloc_003da4:
    mov r2, #0
    ldr r0, [r4, #168]
    mov r1, r2
    bl import_veneer_0003d8
    movs r4, r0
    nop {0}
    beq .Lloc_003dd4
    mov r1, r7
    bl import_veneer_0003f8
    vldr s0, .Lliteral_003dd8
    strb r5, [r4, #20]
    vstr s0, [r4, #8]

@ File offset 0x3dd4.
.Lloc_003dd4:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3dd8.
.Lliteral_003dd8:
    .fill 0x4, 1, 0x00

@ File offset 0x3ddc.
.type sub_003ddc, %function
sub_003ddc:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_94_at_003ddc, 8
#else
    ldrsb r0, [r0, #148]
    bx lr
#endif

@ File offset 0x3de4.
.type sub_003de4, %function
sub_003de4:
    ldr r2, [r0]
    ldr r2, [r2, #188]
    bx r2

@ File offset 0x3df0.
.type sub_003df0, %function
sub_003df0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003e48
    ldr r0, [r4]
    ldr r1, [r0, #228]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003e48
    add r0, r4, #152
    ldr r1, [r4, #160]
    ldm r0, {r0, r2}
    ldr r3, [r0]
    ldr r3, [r3, #44]
    blx r3
    mov r0, #0
    strb r0, [r4, #148]

@ File offset 0x3e48.
.Lloc_003e48:
    pop {r4, pc}

@ File offset 0x3e4c.
.type sub_003e4c, %function
sub_003e4c:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_value_at_003e4c, 0x10
#else
    ldr r1, [r0]
    ldr r2, [r1, #204]
    mov r1, #1
    bx r2
#endif

@ File offset 0x3e5c.
.type sub_003e5c, %function
sub_003e5c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_003efc
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    ldr r0, [r4, #164]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_003eb0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0x3eb0.
.Lloc_003eb0:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_003ecc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x3ecc.
.Lloc_003ecc:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_003efc
    bl import_veneer_000400
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_003efc
    bl import_veneer_000408
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str r5, [r4, #168]

@ File offset 0x3efc.
.Lloc_003efc:
    pop {r4, r5, r6, pc}

@ File offset 0x3f00.
.type sub_003f00, %function
sub_003f00:
    push {r4, lr}
    mov r4, r1
    bl sub_007b40
    ldr r2, .Lloc_003f30
    mov r1, #0
    str r2, [r0]
    str r4, [r0, #152]
    strb r1, [r0, #148]
    str r1, [r0, #160]
    str r1, [r0, #164]
    str r1, [r0, #168]
    pop {r4, pc}

@ File offset 0x3f30.
.Lloc_003f30:
    .fill 0x4, 1, 0x00

@ File offset 0x3f34.
.type sub_003f34, %function
sub_003f34:
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x3f44.
.type sub_003f44, %function
sub_003f44:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_003f44, 0x4
#else
    b sub_007b3c
#endif

@ File offset 0x3f48.
.type sub_003f48, %function
sub_003f48:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #4]
    ldr r4, [r0, #4]

@ File offset 0x3f58.
.Lloc_003f58:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_003f7c
    ldr r1, [r0]
    ldr r2, [r1, #168]
    mov r1, r5
    blx r2
    ldr r4, [r4, #4]
    b .Lloc_003f58

@ File offset 0x3f7c.
.Lloc_003f7c:
    pop {r4, r5, r6, pc}

@ File offset 0x3f80.
.type sub_003f80, %function
sub_003f80:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r0, [r0, #4]
    ldr r4, [r0, #4]

@ File offset 0x3f90.
.Lloc_003f90:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_003fb4
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, r5
    blx r2
    ldr r4, [r4, #4]
    b .Lloc_003f90

@ File offset 0x3fb4.
.Lloc_003fb4:
    pop {r4, r5, r6, pc}

@ File offset 0x3fb8.
.type sub_003fb8, %function
sub_003fb8:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldr r0, [sp, #4]
    str r2, [r0, #136]
    ldr r7, [r4, #4]
    ldr r6, [r7, #4]

@ File offset 0x3fd0.
.Lloc_003fd0:
    ldr r0, [r6, #8]
    cmp r0, #0
    beq .Lloc_003fec
    ldr r0, [r0, #136]
    cmp r0, r2
    ldrle r6, [r6, #4]
    ble .Lloc_003fd0

@ File offset 0x3fec.
.Lloc_003fec:
    ldr r0, [r4, #16]
    ldr r2, [r4, #12]
    mov r5, #0
    cmp r6, #0
    mov r8, #1
    mov r3, #12
    mov r1, r5
    beq .Lloc_00408c
    cmp r2, #0
    ldrhi ip, [r4, #8]
    bls .Lloc_004040

@ File offset 0x4018.
.Lloc_004018:
    add r7, r3, r0, lsl #4
    ldrb r7, [ip, r7]
    cmp r7, #0
    beq .Lloc_00410c
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_004018

@ File offset 0x4040.
.Lloc_004040:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x4054.
.Lloc_004054:
    strb r8, [r5, #12]
    ldr r0, [sp, #4]
    str r0, [r5, #8]
    str r6, [r5, #4]
    ldr r0, [r6]
    str r0, [r5]
    ldr r0, [r6]
    str r5, [r0, #4]
    str r5, [r6]
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x408c.
.Lloc_00408c:
    cmp r2, #0
    ldrhi ip, [r4, #8]
    bls .Lloc_0040c0

@ File offset 0x4098.
.Lloc_004098:
    add r6, r3, r0, lsl #4
    ldrb r6, [ip, r6]
    cmp r6, #0
    beq .Lloc_00412c
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_004098

@ File offset 0x40c0.
.Lloc_0040c0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x40d4.
.Lloc_0040d4:
    strb r8, [r5, #12]
    ldr r0, [sp, #4]
    str r0, [r5, #8]
    str r7, [r5, #4]
    ldr r0, [r7]
    str r0, [r5]
    ldr r0, [r7]
    str r5, [r0, #4]
    str r5, [r7]
    ldr r0, [r4, #20]
    add r0, r0, #1
    str r0, [r4, #20]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x410c.
.Lloc_00410c:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r4, #16]
    movcs r1, #0
    adds r5, ip, r0, lsl #4
    str r1, [r4, #16]
    bne .Lloc_004054
    b .Lloc_004040

@ File offset 0x412c.
.Lloc_00412c:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r4, #16]
    movcs r1, #0
    adds r5, ip, r0, lsl #4
    str r1, [r4, #16]
    bne .Lloc_0040d4
    b .Lloc_0040c0

@ File offset 0x414c.
.type sub_00414c, %function
sub_00414c:
    push {r4, r5, r6, r7, r8, lr}
    add r4, r0, #4
    mov r7, #0
    ldr r3, .Lloc_0041e8
    mov r6, r1
    mov r5, r2
    str r3, [r0]
    str r7, [r0, #4]
    str r7, [r0, #8]
    str r7, [r0, #12]
    str r7, [r0, #16]
    str r7, [r0, #20]
    mov r0, #16
    bl import_veneer_000268
    cmp r0, #0
    beq .Lloc_00419c
    str r7, [r0]
    str r7, [r0, #4]
    str r7, [r0, #8]
    strb r7, [r0, #12]

@ File offset 0x419c.
.Lloc_00419c:
    str r0, [r4]
    lsl r0, r5, #4
    mov r1, r6
    bl import_veneer_000410
    cmp r0, #0
    nop {0}
    beq .Lloc_0041c8
    ldr r1, .Lloc_0041ec
    mov r3, r5
    mov r2, #16
    bl import_veneer_000190

@ File offset 0x41c8.
.Lloc_0041c8:
    add r1, r4, #4
    stm r1, {r0, r5}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
    sub r0, r4, #4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x41e8.
.Lloc_0041e8:
    .fill 0x4, 1, 0x00

@ File offset 0x41ec.
.Lloc_0041ec:
    .fill 0x4, 1, 0x00

@ File offset 0x41f0.
.type sub_0041f0, %function
sub_0041f0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, .Lloc_004248
    add r4, r0, #4
    mov r6, #0
    str r1, [r0]
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00421c
    bl import_veneer_000418
    str r6, [r4, #4]

@ File offset 0x421c.
.Lloc_00421c:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_004230
    bl import_veneer_0001a0
    str r6, [r4]

@ File offset 0x4230.
.Lloc_004230:
    str r6, [r4, #8]
    str r6, [r4, #12]
    mov r0, r5
    str r6, [r4, #16]
    pop {r4, r5, r6, lr}
    b import_veneer_0001a0

@ File offset 0x4248.
.Lloc_004248:
    .fill 0x4, 1, 0x00

@ File offset 0x424c.
.type sub_00424c, %function
sub_00424c:
    ldr r1, .Lloc_00429c
    push {r4, r5, r6, lr}
    add r4, r0, #4
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_004274
    bl import_veneer_000418
    str r5, [r4, #4]

@ File offset 0x4274.
.Lloc_004274:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_004288
    bl import_veneer_0001a0
    str r5, [r4]

@ File offset 0x4288.
.Lloc_004288:
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #4
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}

@ File offset 0x429c.
.Lloc_00429c:
    .fill 0x4, 1, 0x00

@ File offset 0x42a0.
.type sub_0042a0, %function
sub_0042a0:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r8, r1
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r6
    blx r1
    cmp r0, #0
    beq .Lloc_00435c
    ldr r0, [r6, #172]
    mov r5, #0
    cmp r0, #0
    movgt sl, #63
    movgt r9, #0
    ble .Lloc_004358

@ File offset 0x42dc.
.Lloc_0042dc:
    ldr r0, [r6, #160]
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    beq .Lloc_004348
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_004348
    ldr r0, [r6, #160]
    ldr r0, [r0, r5, lsl #2]
    bl import_veneer_000420
    ldr r7, [r0, #8]
    mov r4, #0
    cmp r7, #0
    ble .Lloc_004348

@ File offset 0x4318.
.Lloc_004318:
    ldr r0, [r6, #160]
    ldr r0, [r0, r5, lsl #2]
    bl import_veneer_000420
    add r1, r4, r4, lsl #2
    cmp r8, #0
    add r0, r0, r1, lsl #2
    add r0, r0, #80
    add r4, r4, #1
    strne sl, [r0, #12]
    streq r9, [r0, #12]
    cmp r4, r7
    blt .Lloc_004318

@ File offset 0x4348.
.Lloc_004348:
    ldr r0, [r6, #172]
    add r5, r5, #1
    cmp r5, r0
    blt .Lloc_0042dc

@ File offset 0x4358.
.Lloc_004358:
    strb r8, [r6, #79]

@ File offset 0x435c.
.Lloc_00435c:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x4360.
.type sub_004360, %function
sub_004360:
    push {r4, r5, lr}
    mov r5, r0
    vpush {d8-d15}
    sub sp, sp, #236
    add r1, sp, #192
    vldr s26, .Lliteral_00474c
    vstr s26, [sp, #192]
    vstr s26, [sp, #196]
    vstr s26, [sp, #200]
    vstr s26, [sp, #204]
    vstr s26, [sp, #208]
    vstr s26, [sp, #212]
    vstr s26, [sp, #216]
    vstr s26, [sp, #220]
    vstr s26, [sp, #224]
    ldr r0, [r0]
    ldr r2, [r0, #36]
    mov r0, r5
    blx r2
    ldr r0, [r5]
    add r1, sp, #216
    ldr r2, [r0, #116]
    mov r0, r5
    blx r2
    ldr r0, [r5]
    add r1, sp, #204
    ldr r2, [r0, #80]
    mov r0, r5
    blx r2
    add r0, sp, #216
    vldr s2, .Lliteral_004750
    vldr s3, [sp, #224]
    vldr s27, .Lliteral_004754
    vldmia r0, {s0-s1}
    add r0, sp, #204
    vmov.f32 s17, s27
    vldmia r0, {s21-s23}
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s1, s2
    vmul.f32 s2, s3, s2
    ldr r0, [r5]
    ldr r1, [r0, #124]
    mov r0, r5
    vmov.f32 s25, s0
    vmov.f32 s28, s1
    vmov.f32 s16, s2
    blx r1
    ldr r1, .Lloc_004758
    vmov.f32 s0, s25
    vmov.f32 s1, s28
    vmov.f32 s2, s16
    ldr r1, [r1, r0, lsl #2]
    add r2, sp, #96
    mov r0, r2
    blx r1
    vldr s0, [sp, #96]
    vldr s2, [sp, #116]
    vldr s3, [sp, #136]
    vldr s1, .Lliteral_00475c
    vadd.f32 s4, s0, s2
    vadd.f32 s4, s4, s3
    vcmpe.f32 s4, s26
    vmrs APSR_nzcv, fpscr
    blt .Lloc_0044a8
    vadd.f32 s0, s4, s27
    vldr s3, .Lliteral_004760
    vsqrt.f32 s2, s0
    vmul.f32 s20, s2, s1
    vldr s1, [sp, #120]
    vdiv.f32 s0, s3, s2
    vldr s2, [sp, #132]
    vsub.f32 s1, s1, s2
    vldr s2, [sp, #104]
    vmul.f32 s18, s1, s0
    vldr s1, [sp, #128]
    vsub.f32 s1, s1, s2
    vldr s2, [sp, #112]
    vmul.f32 s19, s1, s0
    vldr s1, [sp, #100]
    vsub.f32 s1, s1, s2
    vmul.f32 s24, s1, s0
    b .Lloc_0045c8

@ File offset 0x44a8.
.Lloc_0044a8:
    vmov.f32 s4, s0
    vcmpe.f32 s0, s2
    mov r0, #0
    vmrs APSR_nzcv, fpscr
    vmovcc.f32 s4, s2
    movcc r0, #1
    vcmpe.f32 s3, s4
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_004580
    cmp r0, #0
    beq .Lloc_0044e8
    cmp r0, #1
    beq .Lloc_004534
    cmp r0, #2
    bne .Lloc_0045c8
    b .Lloc_004580

@ File offset 0x44e8.
.Lloc_0044e8:
    vsub.f32 s0, s0, s2
    vsub.f32 s0, s0, s3
    vadd.f32 s0, s0, s27
    vsqrt.f32 s2, s0
    vmul.f32 s18, s2, s1
    vdiv.f32 s0, s1, s2
    vldr s1, [sp, #112]
    vldr s2, [sp, #100]
    vadd.f32 s1, s1, s2
    vldr s2, [sp, #128]
    vmul.f32 s19, s1, s0
    vldr s1, [sp, #104]
    vadd.f32 s1, s1, s2
    vldr s2, [sp, #120]
    vmul.f32 s24, s1, s0
    vldr s1, [sp, #132]
    vsub.f32 s1, s1, s2
    vmul.f32 s20, s1, s0
    b .Lloc_0045c8

@ File offset 0x4534.
.Lloc_004534:
    vsub.f32 s0, s2, s0
    vsub.f32 s0, s0, s3
    vadd.f32 s0, s0, s27
    vsqrt.f32 s2, s0
    vmul.f32 s19, s2, s1
    vdiv.f32 s0, s1, s2
    vldr s1, [sp, #132]
    vldr s2, [sp, #120]
    vadd.f32 s1, s1, s2
    vldr s2, [sp, #100]
    vmul.f32 s24, s1, s0
    vldr s1, [sp, #112]
    vadd.f32 s1, s1, s2
    vldr s2, [sp, #128]
    vmul.f32 s18, s1, s0
    vldr s1, [sp, #104]
    vsub.f32 s1, s1, s2
    vmul.f32 s20, s1, s0
    b .Lloc_0045c8

@ File offset 0x4580.
.Lloc_004580:
    vsub.f32 s0, s3, s0
    vsub.f32 s0, s0, s2
    vadd.f32 s0, s0, s27
    vsqrt.f32 s2, s0
    vmul.f32 s24, s2, s1
    vdiv.f32 s0, s1, s2
    vldr s1, [sp, #104]
    vldr s2, [sp, #128]
    vadd.f32 s1, s1, s2
    vldr s2, [sp, #120]
    vmul.f32 s18, s1, s0
    vldr s1, [sp, #132]
    vadd.f32 s1, s1, s2
    vldr s2, [sp, #100]
    vmul.f32 s19, s1, s0
    vldr s1, [sp, #112]
    vsub.f32 s1, s1, s2
    vmul.f32 s20, s1, s0

@ File offset 0x45c8.
.Lloc_0045c8:
    add r0, sp, #192
    vmov.f32 s16, s17
    vmov.f32 s25, s17
    vldmia r0, {s28-s30}
    add r0, sp, #144
    ldr r1, .Lloc_004764
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vmul.f32 s1, s18, s18
    vldr s2, .Lliteral_004768
    vstr s26, [r0]
    vstr s26, [r0, #4]
    vstr s26, [r0, #8]
    mov r1, r0
    vstr s26, [r0, #12]
    add r0, r0, #16
    vstr s26, [r0]
    vmla.f32 s1, s19, s19
    vstr s26, [r0, #4]
    vstr s26, [r0, #8]
    vstr s26, [r0, #12]
    vstr s26, [r1, #32]
    vstr s26, [r1, #36]
    vstr s26, [r1, #40]
    mov r0, r1
    vstr s26, [r1, #44]
    add r1, r0, #16
    vmla.f32 s1, s24, s24
    add r2, r0, #32
    vmla.f32 s1, s20, s20
    vdiv.f32 s0, s2, s1
    vmul.f32 s2, s18, s0
    vmul.f32 s1, s19, s0
    vmul.f32 s0, s24, s0
    vmul.f32 s3, s18, s2
    vmul.f32 s4, s19, s1
    vmul.f32 s5, s24, s0
    vmul.f32 s8, s20, s0
    vmul.f32 s7, s20, s1
    vmul.f32 s6, s19, s0
    vmul.f32 s1, s18, s1
    vmul.f32 s0, s18, s0
    vmul.f32 s2, s20, s2
    vadd.f32 s9, s4, s5
    vadd.f32 s5, s3, s5
    vadd.f32 s4, s3, s4
    vsub.f32 s3, s1, s8
    vadd.f32 s1, s1, s8
    vadd.f32 s8, s0, s7
    vsub.f32 s10, s0, s7
    vsub.f32 s7, s6, s2
    vadd.f32 s2, s6, s2
    vsub.f32 s0, s27, s9
    vsub.f32 s5, s27, s5
    vsub.f32 s4, s27, s4
    vstr s0, [r0]
    vstr s3, [r0, #4]
    vstr s8, [r0, #8]
    vstr s1, [r0, #16]
    vstr s5, [r0, #20]
    vstr s7, [r0, #24]
    vstr s10, [r0, #32]
    vstr s2, [r0, #36]
    vstr s4, [r0, #40]
    vstr s28, [r0, #12]
    vstr s29, [r0, #28]
    vstr s30, [r0, #44]
    vldr s0, [r0]
    vmul.f32 s0, s0, s16
    vstr s0, [r0]
    vldr s0, [r0, #16]
    vmul.f32 s0, s0, s16
    vstr s0, [r0, #16]
    vldr s0, [r0, #32]
    vmul.f32 s0, s0, s16
    vstr s0, [r0, #32]
    vldr s0, [r0, #4]
    vmul.f32 s0, s0, s25
    vstr s0, [r0, #4]
    vldr s0, [r1, #4]
    vmul.f32 s0, s0, s25
    vstr s0, [r1, #4]
    vldr s0, [r2, #4]
    add r0, r0, #8
    add r1, r1, #8
    vmul.f32 s0, s0, s25
    vstr s0, [r2, #4]
    vldr s0, [r0]
    add r2, r2, #8
    vmul.f32 s0, s0, s17
    vstr s0, [r0]
    vldr s0, [r1]
    vmul.f32 s0, s0, s17
    vstr s0, [r1]
    vldr s0, [r2]
    b .Lloc_00476c

@ File offset 0x474c.
.Lliteral_00474c:
    .fill 0x4, 1, 0x00

@ File offset 0x4750.
.Lliteral_004750:
    .word 0x3c8efa36

@ File offset 0x4754.
.Lliteral_004754:
    .word 0x3f800000

@ Import _ZZNK4gfl24math13EulerRotation8ToMatrixEvE14s_ToMatrixList (VA 0x006722c8)
@ File offset 0x4758.
.Lloc_004758:
    .fill 0x4, 1, 0x00

@ File offset 0x475c.
.Lliteral_00475c:
    .word 0x3f000000

@ File offset 0x4760.
.Lliteral_004760:
    .word 0xbf000000

@ File offset 0x4764.
.Lloc_004764:
    .fill 0x4, 1, 0x00

@ File offset 0x4768.
.Lliteral_004768:
    .word 0x40000000

@ File offset 0x476c.
.Lloc_00476c:
    vmul.f32 s0, s0, s17
    mov r1, #0
    add r3, sp, #144
    add ip, sp, #16
    vstr s0, [r2]

@ File offset 0x4780.
.Lloc_004780:
    add r0, r3, r1, lsl #4
    add r2, ip, r1, lsl #4
    vldr s0, [r0]
    add r1, r1, #1
    vstr s0, [r2]
    ldr r4, [r0, #4]
    cmp r1, #3
    str r4, [r2, #4]
    vldr s0, [r0, #8]
    vstr s0, [r2, #8]
    ldr r0, [r0, #12]
    str r0, [r2, #12]
    blt .Lloc_004780
    ldr r0, [r5, #172]
    cmp r0, #0
    movgt r4, #0
    ble .Lloc_0048c4

@ File offset 0x47c4.
.Lloc_0047c4:
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_0048b4
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_0048b4
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    bl import_veneer_000420
    vldr s0, [sp, #16]
    add lr, sp, #48
    vmul.f32 s0, s0, s21
    vstr s0, [r0, #416]
    vldr s0, [sp, #32]
    vmul.f32 s0, s0, s21
    vstr s0, [r0, #432]
    vldr s0, [sp, #48]
    vmul.f32 s0, s0, s21
    vstr s0, [r0, #448]
    vldr s0, [sp, #20]
    vmul.f32 s0, s0, s22
    vstr s0, [r0, #420]
    vldr s0, [sp, #36]
    vmul.f32 s0, s0, s22
    vstr s0, [r0, #436]
    vldr s0, [sp, #52]
    vmul.f32 s0, s0, s22
    vstr s0, [r0, #452]
    vldr s0, [sp, #24]
    vmul.f32 s0, s0, s23
    vstr s0, [r0, #424]
    vldr s0, [sp, #40]
    vmul.f32 s0, s0, s23
    vstr s0, [r0, #440]
    vldr s0, [sp, #56]
    vmul.f32 s0, s0, s23
    vstr s0, [r0, #456]
    ldr r1, [sp, #28]
    str r1, [r0, #428]
    ldr r1, [sp, #44]
    str r1, [r0, #444]
    ldr r1, [sp, #60]
    str r1, [r0, #460]
    add r1, sp, #16
    vldmia r1, {s0-s7}
    add r1, r0, #464
    vstmia r1, {s0-s7}
    ldm lr, {r1, r2, r3, ip}
    add lr, r0, #496
    stm lr, {r1, r2, r3, ip}
    add r1, r0, #512
    vstmia r1, {s21-s23}
    vldr s0, [r0, #524]
    vmul.f32 s0, s0, s21
    vstr s0, [r0, #540]
    vldr s0, [r0, #528]
    vmul.f32 s0, s0, s22
    vstr s0, [r0, #544]

@ File offset 0x48b4.
.Lloc_0048b4:
    ldr r0, [r5, #172]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_0047c4

@ File offset 0x48c4.
.Lloc_0048c4:
    add sp, sp, #236
    vpop {d8-d15}
    pop {r4, r5, pc}

@ File offset 0x48d0.
.type sub_0048d0, %function
sub_0048d0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r6, r1
    ldr r1, [r0, #160]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_00494c
    ldr r0, [r5, #172]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_00494c

@ File offset 0x4904.
.Lloc_004904:
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_00493c
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_00493c
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    bl import_veneer_000420
    mov r1, r6
    nop {0}
    bl import_veneer_000428

@ File offset 0x493c.
.Lloc_00493c:
    ldr r0, [r5, #172]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_004904

@ File offset 0x494c.
.Lloc_00494c:
    pop {r4, r5, r6, pc}

@ File offset 0x4950.
.type sub_004950, %function
sub_004950:
    push {r3, r4, r5, lr}
    mov r4, r0
    mov ip, r1
    str r2, [r4, #156]
    mov r0, #0
    mov r1, r2
    str r0, [sp]
    ldr r0, [r4, #152]
    mov r5, r3
    mov r2, ip
    bl import_veneer_000430
    ldr r0, [r4]
    ldr r1, [r4, #156]
    mov r2, r5
    ldr r3, [r0, #224]
    mov r0, r4
    blx r3
    mov r0, #1
    strb r0, [r4, #176]
    pop {r3, r4, r5, pc}

@ File offset 0x49a0.
.type sub_0049a0, %function
sub_0049a0:
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0, #156]
    mov r5, r1
    str r2, [r0, #168]
    ldr r0, [r0, #152]
    mov r1, r2
    bl import_veneer_000438
    ldr r0, [r0, #12]
    ldr r0, [r0, #8]
    str r0, [r4, #172]
    ldr r1, [r5, #4]
    lsl r0, r0, #2
    bl import_veneer_000410
    mov r2, r0
    str r0, [r4, #160]
    ldr r0, [r4, #172]
    mov r5, #0
    cmp r0, #0
    ble .Lloc_004a38
    and r0, r0, #1
    cmp r0, #1
    streq r5, [r2]
    ldr r2, [r4, #172]
    mov r1, #0
    moveq r1, #1
    cmp r2, r0
    ble .Lloc_004a38

@ File offset 0x4a10.
.Lloc_004a10:
    ldr r2, [r4, #160]
    add r0, r0, #2
    str r5, [r2, r1, lsl #2]
    ldr r2, [r4, #160]
    add r1, r1, #1
    str r5, [r2, r1, lsl #2]
    ldr r2, [r4, #172]
    add r1, r1, #1
    cmp r2, r0
    bgt .Lloc_004a10

@ File offset 0x4a38.
.Lloc_004a38:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    strb r5, [r4, #176]
    pop {r4, r5, r6, pc}

@ File offset 0x4a54.
.type sub_004a54, %function
sub_004a54:
#ifdef CRO_USE_CPP
    cpp_body object_is_archive_data_load_complete, 0x20
#else
    push {r4, lr}
    ldr r2, [r0, #148]
    add r1, r0, #164
    mov r0, r2
    bl import_veneer_000388
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x4a74.
.type sub_004a74, %function
sub_004a74:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_004ae8
    ldr r0, [r5, #172]
    mov r4, #0
    cmp r0, #0
    movgt r6, #1
    ble .Lloc_004ae8

@ File offset 0x4aa8.
.Lloc_004aa8:
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_004ad8
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_004ad8
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    bl import_veneer_000420
    strb r6, [r0, #644]

@ File offset 0x4ad8.
.Lloc_004ad8:
    ldr r0, [r5, #172]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_004aa8

@ File offset 0x4ae8.
.Lloc_004ae8:
    pop {r4, r5, r6, pc}

@ File offset 0x4aec.
.type sub_004aec, %function
sub_004aec:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x4af0.
.type sub_004af0, %function
sub_004af0:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    sub sp, sp, #12
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_004bc8
    ldr r0, [r4]
    ldr r1, [r0, #240]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_004bc8
    ldr r0, [r4, #172]
    mov r5, #0
    cmp r0, #0
    ble .Lloc_004bbc
    mov r8, #0
    mvn r9, #0
    and r6, r7, #255

@ File offset 0x4b4c.
.Lloc_004b4c:
    ldr r0, [r4, #156]
    ldr r1, [r0, #4]
    mov r0, #8
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_004b70
    str r8, [r0, #4]
    str r8, [r0]

@ File offset 0x4b70.
.Lloc_004b70:
    ldr r1, [r4, #160]
    str r0, [r1, r5, lsl #2]
    ldr r0, [r4]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
    ldr r1, [r4, #168]
    mov r2, r0
    mov r3, r5
    stm sp, {r1, r6, r9}
    ldr r1, [r4, #160]
    ldr ip, [r4, #152]
    ldr r1, [r1, r5, lsl #2]
    mov r0, ip
    bl import_veneer_000440
    ldr r0, [r4, #172]
    add r5, r5, #1
    cmp r0, r5
    bgt .Lloc_004b4c

@ File offset 0x4bbc.
.Lloc_004bbc:
    mov r0, #1
    str r7, [r4, #180]
    strb r0, [r4, #177]

@ File offset 0x4bc8.
.Lloc_004bc8:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x4bd0.
.type sub_004bd0, %function
sub_004bd0:
    ldr r1, [r0]
    ldr r2, [r1, #200]
    mov r1, #0
    bx r2

@ File offset 0x4be0.
.type sub_004be0, %function
sub_004be0:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_b1_at_004be0, 8
#else
    ldrsb r0, [r0, #177]
    bx lr
#endif

@ File offset 0x4be8.
.type sub_004be8, %function
sub_004be8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_004c9c
    ldr r0, [r5]
    ldr r1, [r0, #240]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_004c9c
    ldr r0, [r5, #172]
    mov r6, #0
    mov r4, r6
    cmp r0, #0
    ble .Lloc_004c98

@ File offset 0x4c34.
.Lloc_004c34:
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_004c88
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_004c6c
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    bl import_veneer_000420
    nop {0}
    nop {0}
    bl import_veneer_000448

@ File offset 0x4c6c.
.Lloc_004c6c:
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_004c88
    bl import_veneer_0001a0
    ldr r0, [r5, #160]
    str r6, [r0, r4, lsl #2]

@ File offset 0x4c88.
.Lloc_004c88:
    ldr r0, [r5, #172]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_004c34

@ File offset 0x4c98.
.Lloc_004c98:
    strb r6, [r5, #177]

@ File offset 0x4c9c.
.Lloc_004c9c:
    pop {r4, r5, r6, pc}

@ File offset 0x4ca0.
.type sub_004ca0, %function
sub_004ca0:
    push {r4, r5}
    mov r4, r1
    ldr r1, [r0]
    mov r3, r2
    mov r2, r4
    ldr ip, [r1, #220]
    ldr r1, [r0, #164]
    pop {r4, r5}
    bx ip

@ File offset 0x4cc4.
.type sub_004cc4, %function
sub_004cc4:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_004d70
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #204]
    mov r0, r5
    blx r2
    ldrb r0, [r5, #176]
    cmp r0, #0
    beq .Lloc_004d10
    ldr r2, [r5, #168]
    ldrd r0, [r5, #152]
    bl import_veneer_000450

@ File offset 0x4d10.
.Lloc_004d10:
    ldr r0, [r5, #172]
    mov r6, #0
    cmp r0, #0
    movgt r4, #0
    ble .Lloc_004d50

@ File offset 0x4d24.
.Lloc_004d24:
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_004d40
    bl import_veneer_0001a0
    ldr r0, [r5, #160]
    str r6, [r0, r4, lsl #2]

@ File offset 0x4d40.
.Lloc_004d40:
    ldr r0, [r5, #172]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_004d24

@ File offset 0x4d50.
.Lloc_004d50:
    ldr r0, [r5, #160]
    cmp r0, #0
    beq .Lloc_004d64
    bl import_veneer_000418
    str r6, [r5, #160]

@ File offset 0x4d64.
.Lloc_004d64:
    ldr r0, [r5, #164]
    pop {r4, r5, r6, lr}
    b import_veneer_0001a8

@ File offset 0x4d70.
.Lloc_004d70:
    pop {r4, r5, r6, pc}

@ File offset 0x4d74.
.type sub_004d74, %function
sub_004d74:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #172]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_004ddc

@ File offset 0x4d8c.
.Lloc_004d8c:
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq .Lloc_004dcc
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    beq .Lloc_004dcc
    ldr r0, [r5, #160]
    ldr r0, [r0, r4, lsl #2]
    bl import_veneer_000420
    ldr r0, [r0, #4]
    cmp r0, #0
    ble .Lloc_004dcc
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x4dcc.
.Lloc_004dcc:
    ldr r0, [r5, #172]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_004d8c

@ File offset 0x4ddc.
.Lloc_004ddc:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x4de4.
.type sub_004de4, %function
sub_004de4:
    push {r4, r5, lr}
    sub sp, sp, #60
    str r1, [r0, #148]
    mov r1, #0
    mvn r5, #0
    stm sp, {r1, r5}
    mov r4, #255
    strb r4, [sp, #12]
    mov ip, #16
    add r4, sp, #28
    mov r3, #4
    str r5, [sp, #8]
    strb ip, [sp, #13]
    str r1, [sp, #16]
    str r1, [sp, #20]
    str r1, [sp, #24]
    stm r4, {r1, r3}
    str r1, [sp, #36]
    str r1, [sp, #40]
    strb r1, [sp, #44]
    str r1, [sp, #48]
    str r1, [sp, #52]
    str r1, [sp, #56]
    ldr r3, [r2]
    mov r1, #128
    str r3, [sp, #4]
    ldr r3, [r2, #4]
    str r1, [sp, #32]
    str r3, [sp, #8]
    ldr r1, [r2, #12]
    str r1, [sp, #28]
    ldr r1, [r2, #16]
    str r1, [sp, #36]
    ldrb r1, [r2, #8]
    cmp r1, #0
    ldrne r1, [r2, #16]
    add r2, r0, #164
    str r2, [sp, #16]
    str r1, [sp, #40]
    ldr r0, [r0, #148]
    mov r1, sp
    bl import_veneer_0003a0
    add sp, sp, #60
    pop {r4, r5, pc}

@ File offset 0x4e94.
.type sub_004e94, %function
sub_004e94:
    push {r4, lr}
    mov r4, r1
    bl sub_007b40
    ldr r2, .Lloc_004eb8
    mov r1, #0
    str r2, [r0]
    str r4, [r0, #152]
    strb r1, [r0, #177]
    pop {r4, pc}

@ File offset 0x4eb8.
.Lloc_004eb8:
    .fill 0x4, 1, 0x00

@ File offset 0x4ebc.
.type sub_004ebc, %function
sub_004ebc:
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x4ecc.
.type sub_004ecc, %function
sub_004ecc:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_004ecc, 0x4
#else
    b sub_007b3c
#endif

@ File offset 0x4ed0.
.type sub_004ed0, %function
sub_004ed0:
#ifdef CRO_USE_CPP
    cpp_body object_draw_view_tree_if_enabled, 0x18
    .set .Lloc_004ee4, sub_004ed0 + 0x14
#else
    ldrb r2, [r0, #300]
    cmp r2, #0
    beq .Lloc_004ee4
    add r0, r0, #148
    b import_veneer_000458

@ File offset 0x4ee4.
.Lloc_004ee4:
    bx lr
#endif

@ File offset 0x4ee8.
.type sub_004ee8, %function
sub_004ee8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_005014
    sub sp, sp, #72
    str r1, [r4, #284]
    add r5, sp, #56
    ldrd r2, [r0, #4]
    stm r5, {r1, r2, r3}
    add r2, r0, #12
    ldr r5, [r0, #24]
    ldr r0, [r0, #28]
    ldm r2, {r2, r3, ip}
    str r0, [sp, #52]
    add r0, sp, #36
    str r5, [sp, #48]
    stm r0, {r2, r3, ip}
    ldr r0, [r4, #312]
    str r0, [sp, #40]
    ldr r0, [r4, #316]
    strd r0, [sp, #44]
    ldr r0, [r4, #296]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000268
    movs r5, r0
    mov r6, #0
    beq .Lloc_004f78
    mov r0, #10
    bl import_veneer_000460
    ldr r2, [r4, #296]
    str r6, [sp]
    mov r1, r0
    mov r0, r5
    ldr r3, [r2, #8]
    mov r2, #0
    bl import_veneer_000468

@ File offset 0x4f78.
.Lloc_004f78:
    str r0, [r4, #288]
    ldr r0, [r4, #296]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_004fa4
    ldr r1, [r4, #296]
    ldr r1, [r1, #8]
    bl import_veneer_000470

@ File offset 0x4fa4.
.Lloc_004fa4:
    add r2, sp, #20
    str r0, [r4, #292]
    stm r2, {r0, r6}
    mov r1, #8
    str r1, [sp, #32]
    str r6, [sp, #28]
    ldr r0, [r4, #288]
    mov r5, #1
    add r1, sp, #36
    str r1, [sp, #8]
    add r1, sp, #56
    str r0, [sp, #16]
    str r5, [sp, #4]
    str r1, [sp]
    str r5, [sp, #12]
    ldr r1, [r4, #296]
    mov r3, r5
    mov r2, #0
    add r0, r4, #148
    bl import_veneer_000478
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    mov r0, r4
    blx r2
    strb r5, [r4, #300]
    add sp, sp, #72
    pop {r4, r5, r6, pc}

@ File offset 0x5014.
.Lloc_005014:
    .fill 0x4, 1, 0x00

@ File offset 0x5018.
.type sub_005018, %function
sub_005018:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x501c.
.type sub_00501c, %function
sub_00501c:
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #300]
    cmp r0, #0
    beq .Lloc_005124
    add r0, r4, #148
    str r5, [r4, #308]
    bl import_veneer_000480
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, r5
    mov r1, #0
    bl import_veneer_000488
    bl import_veneer_000490
    ldr r2, .Lliteral_005128
    mov r3, #3
    mov ip, #0
    asr r6, r1, #31
    umull r8, r7, r0, r2
    umull r8, r9, r1, r3
    adds r5, ip, r7
    adc r7, r8, ip
    umull lr, r8, r1, r2
    ldr r9, .Lliteral_005130
    mla r2, r6, r2, r8
    add r4, r4, #320
    mla r1, r1, ip, r2
    ldr ip, .Lliteral_00512c
    umlal lr, r1, r3, r0
    mov r3, #0
    adds r0, lr, r5
    adc r1, r1, r7
    umull r8, r7, r0, ip
    umull r8, fp, r1, ip
    mla r7, r3, ip, r7
    asr r2, r1, #31
    mov lr, r3
    mla ip, r2, ip, fp
    mla r7, r0, lr, r7
    mla lr, r1, r3, ip
    adds ip, r8, r7
    umull r6, r7, r0, r9
    adc lr, lr, r3
    mov sl, r3
    mov r5, r3
    mla r3, r3, r9, r7
    adds ip, ip, r6
    mla r0, r0, sl, r3
    umull r3, r7, r1, r9
    adc r0, r0, r5
    mla r2, r2, r9, r7
    asr ip, r0, #31
    mla r7, r1, sl, r2
    adds r0, r0, lr
    adc r2, ip, lr, asr #31
    adds r0, r0, r3
    adc r2, r2, r7
    lsr r3, r1, #31
    lsr lr, r0, #7
    orr r0, lr, r2, lsl #25
    adds r0, r0, r3
    asr r1, r2, #7
    adc r1, r1, #0
    stm r4, {r0, r1}

@ File offset 0x5124.
.Lloc_005124:
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5128.
.Lliteral_005128:
    .word 0xbad34aee

@ File offset 0x512c.
.Lliteral_00512c:
    .word 0xe353f7cf

@ File offset 0x5130.
.Lliteral_005130:
    .word 0x20c49ba5

@ File offset 0x5134.
.type sub_005134, %function
sub_005134:
#ifdef CRO_USE_CPP
    cpp_body object_set_pane_alpha_if_enabled, 0x38
    .set .Lloc_005168, sub_005134 + 0x34
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    ldrb r1, [r0, #300]
    mov r5, r2
    cmp r1, #0
    beq .Lloc_005168
    add r0, r0, #148
    bl import_veneer_000480
    mov r3, r4
    mov r2, r5
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000498

@ File offset 0x5168.
.Lloc_005168:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x516c.
.type sub_00516c, %function
sub_00516c:
    push {r4, lr}
    mov r4, r2
    ldrb r2, [r0, #300]
    sub sp, sp, #8
    cmp r2, #0
    beq .Lloc_0051ac
    ldr r2, [r1]
    add r0, r0, #148
    str r2, [sp]
    ldr r1, [r1, #4]
    str r1, [sp, #4]
    bl import_veneer_000480
    mov r3, sp
    mov r2, r4
    mov r1, #0
    bl import_veneer_0004a0

@ File offset 0x51ac.
.Lloc_0051ac:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x51b4.
.type sub_0051b4, %function
sub_0051b4:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    ldrb r0, [r0, #300]
    cmp r0, #0
    beq .Lloc_00529c
    ldr r0, [r4, #308]
    cmn r0, #1
    beq .Lloc_005240
    add r0, r4, #148
    bl import_veneer_000480
    ldr r2, [r4, #308]
    mov r1, #0
    bl import_veneer_0004a8
    vmov.f32 s1, s0
    add r0, r4, #148
    vmov.f32 s17, s1
    bl import_veneer_000480
    ldr r2, [r4, #308]
    mov r1, #0
    bl import_veneer_0004b0
    vmov s1, r5
    vmov.f32 s16, s0
    add r0, r4, #148
    vcvt.f32.s32 s1, s1
    vadd.f32 s1, s17, s1
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s16, s1
    bl import_veneer_000480
    vmov.f32 s0, s16
    ldr r2, [r4, #308]
    mov r1, #0
    bl import_veneer_0004b8

@ File offset 0x5240.
.Lloc_005240:
    add r0, r4, #148
    bl import_veneer_0004c0
    ldr r0, [r4, #308]
    cmn r0, #1
    beq .Lloc_00528c
    add r0, r4, #148
    bl import_veneer_000480
    ldr r2, [r4, #308]
    mov r1, #0
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00528c
    add r0, r4, #148
    bl import_veneer_000480
    mov r3, #0
    ldr r2, [r4, #308]
    mov r1, r3
    bl import_veneer_0004d0

@ File offset 0x528c.
.Lloc_00528c:
    vpop {d8}
    add r0, r4, #148
    pop {r4, r5, r6, lr}
    b import_veneer_0004d8

@ File offset 0x529c.
.Lloc_00529c:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x52a4.
.type sub_0052a4, %function
sub_0052a4:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_0052a4_uint32, 0x4c
    .set .Lloc_0052ec, sub_0052a4 + 0x48
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0052ec
    ldr r0, [r4]
    ldr r1, [r0, #224]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_0052ec
    mov r0, #1
    str r5, [r4, #304]
    strb r0, [r4, #300]

@ File offset 0x52ec.
.Lloc_0052ec:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x52f0.
.type sub_0052f0, %function
sub_0052f0:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldrb r1, [r0, #300]
    mov r5, r2
    cmp r1, #0
    beq .Lloc_005324
    add r0, r0, #148
    bl import_veneer_000480
    mov r3, r4
    mov r2, r5
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0004e0

@ File offset 0x5324.
.Lloc_005324:
    pop {r4, r5, r6, pc}

@ File offset 0x5328.
.type sub_005328, %function
sub_005328:
    push {r4, r5, lr}
    mov r4, r1
    ldrb r1, [r0, #300]
    sub sp, sp, #12
    mov r5, r2
    cmp r1, #0
    beq .Lloc_005368
    add r0, r0, #148
    bl import_veneer_000480
    mov r1, r0
    mov r3, r5
    mov r2, #0
    mov r0, sp
    bl import_veneer_0004e8
    ldm sp, {r0, r1, r2}
    stm r4, {r0, r1, r2}

@ File offset 0x5368.
.Lloc_005368:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5370.
.type sub_005370, %function
sub_005370:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_12c, 12
#else
    add r0, r0, #256
    ldrsb r0, [r0, #44]
    bx lr
#endif

@ File offset 0x537c.
.type sub_00537c, %function
sub_00537c:
    push {r4, lr}
    mov r4, r2
    ldrb r2, [r0, #300]
    sub sp, sp, #16
    cmp r2, #0
    beq .Lloc_0053c4
    ldr r2, [r1]
    add r0, r0, #148
    str r2, [sp]
    ldr r2, [r1, #4]
    str r2, [sp, #4]
    ldr r1, [r1, #8]
    str r1, [sp, #8]
    bl import_veneer_000480
    mov r3, sp
    mov r2, r4
    mov r1, #0
    bl import_veneer_0004f0

@ File offset 0x53c4.
.Lloc_0053c4:
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x53cc.
.type sub_0053cc, %function
sub_0053cc:
    ldr r2, [r0]
    ldr r2, [r2, #188]
    bx r2

@ File offset 0x53d8.
.type sub_0053d8, %function
sub_0053d8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_005428
    ldr r0, [r4]
    ldr r1, [r0, #224]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_005428
    mov r0, #0
    mov r1, r0
    strb r0, [r4, #300]
    add r0, r4, #148
    pop {r4, lr}
    b import_veneer_0004f8

@ File offset 0x5428.
.Lloc_005428:
    pop {r4, pc}

@ File offset 0x542c.
.type sub_00542c, %function
sub_00542c:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #300]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00546c
    add r0, r4, #148
    bl import_veneer_000480
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #280]
    mov r2, r5
    bl import_veneer_000500

@ File offset 0x546c.
.Lloc_00546c:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x5474.
.type sub_005474, %function
sub_005474:
#ifdef CRO_USE_CPP
    cpp_body object_indirect_dispatch_at_005474_uint32, 0x3c
    .set .Lloc_0054ac, sub_005474 + 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_0054ac
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #204]
    mov r0, r4
    pop {r4, lr}
    bx r2

@ File offset 0x54ac.
.Lloc_0054ac:
    pop {r4, pc}
#endif

@ File offset 0x54b0.
.type sub_0054b0, %function
sub_0054b0:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r6, r2
    vpush {d8}
    mov r5, r3
    vldr s16, [sp, #24]
    bl sub_007b40
    ldr r2, [r4, #20]
    mov r1, r4
    add r0, r0, #148
    mov r3, r2
    bl import_veneer_000508
    ldr r3, .Lloc_005518
    str r4, [r0, #148]
    mvn r2, #0
    add ip, r3, #240
    str ip, [r0], #-148
    add lr, r0, #308
    str r3, [r0]
    stm lr, {r2, r5}
    mov r1, #0
    vstr s16, [r0, #316]
    strb r1, [r0, #300]
    str r6, [r0, #280]
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x5518.
.Lloc_005518:
    .fill 0x4, 1, 0x00

@ File offset 0x551c.
.type sub_00551c, %function
sub_00551c:
    ldr r1, .Lloc_005590
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0], #148
    add r2, r1, #240
    str r2, [r0]
    bl import_veneer_000510
    ldr r0, [r4, #292]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_005554
    bl import_veneer_000518
    bl import_veneer_0001a0
    str r5, [r4, #292]

@ File offset 0x5554.
.Lloc_005554:
    ldr r0, [r4, #288]
    cmp r0, #0
    beq .Lloc_005570
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #288]

@ File offset 0x5570.
.Lloc_005570:
    add r0, r4, #148
    bl import_veneer_000520
    sub r0, r0, #148
    nop {0}
    mov r0, r0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0x5590.
.Lloc_005590:
    .fill 0x4, 1, 0x00

@ File offset 0x5594.
.type sub_005594, %function
sub_005594:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_005600
    add r1, r0, #240
    str r0, [r4]
    add r0, r4, #148
    str r1, [r4, #148]
    bl import_veneer_000510
    ldr r0, [r4, #292]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0055d0
    bl import_veneer_000518
    bl import_veneer_0001a0
    str r5, [r4, #292]

@ File offset 0x55d0.
.Lloc_0055d0:
    ldr r0, [r4, #288]
    cmp r0, #0
    beq .Lloc_0055ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #288]

@ File offset 0x55ec.
.Lloc_0055ec:
    add r0, r4, #148
    bl import_veneer_000520
    pop {r4, r5, r6, lr}
    sub r0, r0, #148
    b sub_007b3c

@ File offset 0x5600.
.Lloc_005600:
    .fill 0x4, 1, 0x00

@ File offset 0x5604.
.type sub_005604, %function
sub_005604:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x5608.
.type sub_005608, %function
sub_005608:
    vldmia r2, {s0-s5}
    add r3, r0, #532
    mov r2, #1
    vstmia r3, {s0-s5}
    strb r2, [r0, #576]
    b .Lloc_007218

@ File offset 0x5620.
.type sub_005620, %function
sub_005620:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldrb r0, [r0, #584]
    cmp r0, #0
    bne .Lloc_0056f0
    cmp r7, #0
    mov r6, #0
    ble .Lloc_0056f0

@ File offset 0x5644.
.Lloc_005644:
    ldr r0, [r5, #160]
    cmp r0, #0
    bne .Lloc_005690
    ldr r4, [r5, #580]
    ldr r1, [r5, #168]
    mov r0, r4
    bl import_veneer_000528
    cmp r1, #0
    nop {0}
    bne .Lloc_005678
    ldr r0, [r5, #164]
    cmp r0, r4
    bgt .Lloc_005684

@ File offset 0x5678.
.Lloc_005678:
    ldr r0, [r5, #164]
    cmn r0, #1
    bne .Lloc_005690

@ File offset 0x5684.
.Lloc_005684:
    mov r1, r5
    mov r0, r1
    bl sub_006fb8

@ File offset 0x5690.
.Lloc_005690:
    ldr r0, [r5, #580]
    ldr r1, [r5, #588]
    add r0, r0, #1
    cmp r1, #0
    str r0, [r5, #580]
    beq .Lloc_0056e4
    ldr r0, [r5, #156]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_0056e4

@ File offset 0x56b8.
.Lloc_0056b8:
    ldr r0, [r5, #588]
    add r1, r4, r4, lsl #3
    add r1, r0, r1, lsl #3
    ldrb r0, [r1]
    cmp r0, #0
    movne r0, r5
    blne sub_0056f4
    ldr r0, [r5, #156]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_0056b8

@ File offset 0x56e4.
.Lloc_0056e4:
    add r6, r6, #1
    cmp r7, r6
    bgt .Lloc_005644

@ File offset 0x56f0.
.Lloc_0056f0:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x56f4.
.type sub_0056f4, %function
sub_0056f4:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r6, r0
    add r4, r0, #256
    mov r5, r1
    vpush {d8-d11}
    sub sp, sp, #76
    ldrb r0, [r0, #500]
    vldr s19, .Lliteral_005ac4
    cmp r0, #0
    ldrne r0, [r5, #16]
    cmpne r0, #0
    beq .Lloc_005768
    ldr r1, [r0]
    ldr r7, [r5, #4]
    add r4, sp, #8
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r0]
    str r1, [sp, #8]
    ldr r1, [r0, #4]
    str r1, [sp, #12]
    ldr r0, [r0, #8]
    mov r1, r4
    str r0, [sp, #16]
    ldr r0, [r7]
    ldr r2, [r0, #16]
    mov r0, r7
    blx r2
    b .Lloc_0059dc

@ File offset 0x5768.
.Lloc_005768:
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldmia r0, {s1-s3}
    add r0, sp, #64
    add r1, sp, #44
    vstmia r0, {s1-s3}
    vldr s0, [r5, #40]
    vldr s5, [r5, #28]
    vldr s4, [r5, #32]
    vldr s6, [r5, #36]
    vmul.f32 s5, s5, s0
    vmul.f32 s4, s4, s0
    vmul.f32 s0, s6, s0
    vstr s5, [sp, #44]
    vmov.f32 s16, s5
    vmov.f32 s17, s4
    vmov.f32 s18, s0
    vstr s4, [sp, #48]
    vstr s0, [sp, #52]
    ldr r0, [r5, #4]
    vadd.f32 s0, s1, s16
    vadd.f32 s1, s2, s17
    vadd.f32 s2, s3, s18
    vstmia r1, {s0-s2}
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    ldr r0, [r6, #248]
    cmp r0, #0
    beq .Lloc_0059b0
    cmp r0, #1
    bne .Lloc_0059b0
    ldrb r0, [r4, #24]
    vldr s20, [r6, #256]
    vldr s22, [r6, #260]
    vldr s21, [r6, #264]
    cmp r0, #0
    bne .Lloc_005830
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_005830
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldmia r0, {s0-s2}
    vadd.f32 s20, s20, s0
    vadd.f32 s22, s22, s1
    vadd.f32 s21, s21, s2

@ File offset 0x5830.
.Lloc_005830:
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s2, [r0]
    vldr s1, [r0, #4]
    vldr s0, [r0, #8]
    vsub.f32 s2, s20, s2
    vsub.f32 s3, s22, s1
    vsub.f32 s0, s21, s0
    ldr r0, [r6, #252]
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b sub_0058bc

@ File offset 0x5868.
.Lloc_005868:
    .fill 0x4, 1, 0x00

@ File offset 0x586c.
.Lloc_00586c:
    .fill 0x4, 1, 0x00

@ File offset 0x5870.
.Lloc_005870:
    .fill 0x4, 1, 0x00

@ File offset 0x5874.
.Lloc_005874:
    .fill 0x4, 1, 0x00

@ File offset 0x5878.
.Lloc_005878:
    .fill 0x4, 1, 0x00

@ File offset 0x587c.
.Lloc_00587c:
    .fill 0x4, 1, 0x00

@ File offset 0x5880.
.Lloc_005880:
    .fill 0x4, 1, 0x00

@ File offset 0x5884.
.type sub_005884, %function
sub_005884:
    vmov.f32 s2, s19
    b sub_0058bc

@ File offset 0x588c.
.type sub_00588c, %function
sub_00588c:
    vmov.f32 s3, s19
    b sub_0058bc

@ File offset 0x5894.
.type sub_005894, %function
sub_005894:
    vmov.f32 s0, s19
    b sub_0058bc

@ File offset 0x589c.
.type sub_00589c, %function
sub_00589c:
    vmov.f32 s0, s19
    vmov.f32 s3, s0
    b sub_0058bc

@ File offset 0x58a8.
.type sub_0058a8, %function
sub_0058a8:
    vmov.f32 s2, s19
    vmov.f32 s0, s2
    b sub_0058bc

@ File offset 0x58b4.
.type sub_0058b4, %function
sub_0058b4:
    vmov.f32 s2, s19
    vmov.f32 s3, s2

@ File offset 0x58bc.
.type sub_0058bc, %function
sub_0058bc:
    vmov.f32 s1, s19
    vmov.f32 s6, s2
    vldr s4, .Lliteral_005ac8
    vcmp.f32 s2, s1
    vmrs APSR_nzcv, fpscr
    vmoveq.f32 s2, s1
    vcmpeq.f32 s3, s2
    vmrseq APSR_nzcv, fpscr
    vmoveq.f32 s2, s1
    vcmpeq.f32 s0, s2
    vmrseq APSR_nzcv, fpscr
    bne .Lloc_0058fc
    vmov.f32 s0, s1
    vmov.f32 s3, s0
    vmov.f32 s5, s0
    b .Lloc_005920

@ File offset 0x58fc.
.Lloc_0058fc:
    vmul.f32 s5, s6, s6
    vmov.f32 s2, s0
    vmla.f32 s5, s3, s3
    vmla.f32 s5, s2, s2
    vsqrt.f32 s0, s5
    vdiv.f32 s5, s4, s0
    vmul.f32 s0, s6, s5
    vmul.f32 s3, s3, s5
    vmul.f32 s5, s2, s5

@ File offset 0x5920.
.Lloc_005920:
    vldr s2, [r6, #284]
    add r0, r5, #28
    vmul.f32 s0, s0, s2
    vmul.f32 s3, s3, s2
    vmul.f32 s2, s5, s2
    vadd.f32 s0, s16, s0
    vadd.f32 s3, s17, s3
    vadd.f32 s2, s18, s2
    vmul.f32 s5, s0, s0
    vcmp.f32 s0, s1
    vmov.f32 s6, s5
    vmla.f32 s6, s3, s3
    vmla.f32 s6, s2, s2
    vsqrt.f32 s7, s6
    vmrs APSR_nzcv, fpscr
    vstr s7, [r5, #40]
    vmoveq.f32 s6, s1
    vcmpeq.f32 s3, s6
    vmrseq APSR_nzcv, fpscr
    vmoveq.f32 s6, s1
    vcmpeq.f32 s2, s6
    vmrseq APSR_nzcv, fpscr
    bne .Lloc_00598c
    vstr s1, [r0, #4]
    vstr s1, [r0, #8]
    vstr s1, [r0]
    b .Lloc_0059b0

@ File offset 0x598c.
.Lloc_00598c:
    vmla.f32 s5, s3, s3
    vmla.f32 s5, s2, s2
    vsqrt.f32 s6, s5
    vdiv.f32 s1, s4, s6
    vmul.f32 s4, s0, s1
    vmul.f32 s0, s3, s1
    vmul.f32 s1, s2, s1
    vstmia r0!, {s4}
    vstmia r0, {s0-s1}

@ File offset 0x59b0.
.Lloc_0059b0:
    vldr s0, [r5, #40]
    vcmp.f32 s0, s19
    vmrs APSR_nzcv, fpscr
    beq .Lloc_0059cc
    vldr s1, [r5, #44]
    vmul.f32 s0, s0, s1
    vstr s0, [r5, #40]

@ File offset 0x59cc.
.Lloc_0059cc:
    add r2, sp, #64
    mov r1, r5
    mov r0, r6
    bl sub_005bac

@ File offset 0x59dc.
.Lloc_0059dc:
    vstr s19, [sp, #32]
    vstr s19, [sp, #36]
    vstr s19, [sp, #40]
    add r0, sp, #32
    str r0, [sp]
    ldr r3, [r5, #24]
    add r2, r6, #360
    add r1, r6, #340
    mov r0, r6
    bl sub_006e20
    cmp r0, #0
    nop {0}
    beq .Lloc_005a5c
    add r0, r5, #48
    vldr s1, [sp, #32]
    vldr s0, [sp, #36]
    vldr s2, [sp, #40]
    mov r1, sp
    vldmia r0, {s3-s5}
    vmul.f32 s1, s1, s3
    vmul.f32 s0, s0, s4
    vmul.f32 s2, s2, s5
    vstr s1, [sp]
    vstr s0, [sp, #4]
    vstr s2, [sp, #8]
    vstr s1, [sp, #32]
    vstr s0, [sp, #36]
    vstr s2, [sp, #40]
    ldr r0, [r5, #4]
    ldr r2, [r0]
    ldr r2, [r2, #48]
    blx r2

@ File offset 0x5a5c.
.Lloc_005a5c:
    vstr s19, [sp, #20]
    vstr s19, [sp, #24]
    vstr s19, [sp, #28]
    add r0, sp, #20
    str r0, [sp]
    ldr r3, [r5, #24]
    add r2, r6, #440
    add r1, r6, #420
    mov r0, r6
    bl sub_006e20
    cmp r0, #0
    nop {0}
    beq .Lloc_005adc
    add r1, r5, #60
    vldr s1, [sp, #20]
    vldr s0, [sp, #24]
    vldr s2, [sp, #28]
    ldr r0, [r5, #4]
    vldmia r1, {s3-s5}
    vadd.f32 s1, s1, s3
    vadd.f32 s0, s0, s4
    vadd.f32 s2, s2, s5
    vstr s1, [sp, #4]
    vstr s0, [sp, #8]
    vstr s2, [sp, #12]
    b .Lloc_005acc

@ File offset 0x5ac4.
.Lliteral_005ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x5ac8.
.Lliteral_005ac8:
    .word 0x3f800000

@ File offset 0x5acc.
.Lloc_005acc:
    ldr r1, [r0]
    ldr r2, [r1, #96]
    add r1, sp, #4
    blx r2

@ File offset 0x5adc.
.Lloc_005adc:
    mov r4, #0

@ File offset 0x5ae0.
.Lloc_005ae0:
    add r0, r6, r4, lsl #2
    ldr r7, [r0, #596]
    cmp r7, #0
    beq .Lloc_005b40
    ldr r0, [r7, #160]
    cmp r0, #1
    bne .Lloc_005b40
    ldr r8, [r5, #24]
    ldr r9, [r5, #4]
    ldr r1, [r7, #168]
    mov r0, r8
    bl import_veneer_000528
    cmp r1, #0
    nop {0}
    bne .Lloc_005b28
    ldr r0, [r7, #164]
    cmp r0, r8
    bgt .Lloc_005b34

@ File offset 0x5b28.
.Lloc_005b28:
    ldr r0, [r7, #164]
    cmn r0, #1
    bne .Lloc_005b40

@ File offset 0x5b34.
.Lloc_005b34:
    mov r1, r9
    mov r0, r7
    bl sub_006fb8

@ File offset 0x5b40.
.Lloc_005b40:
    add r4, r4, #1
    cmp r4, #5
    blt .Lloc_005ae0
    ldr r0, [r5, #24]
    add r0, r0, #1
    str r0, [r5, #24]
    ldr r1, [r6, #180]
    cmp r0, r1
    ble .Lloc_005b70
    mov r1, r5
    mov r0, r6
    bl sub_006c94

@ File offset 0x5b70.
.Lloc_005b70:
    add sp, sp, #76
    vpop {d8-d11}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x5b7c.
.type sub_005b7c, %function
sub_005b7c:
#ifdef CRO_USE_CPP
    cpp_body object_float_fields_at_005b7c_uint32, 0x30
    .set .Lliteral_005ba8, sub_005b7c + 0x2c
#else
    vldr s0, .Lliteral_005ba8
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #48]
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #68]
    bx lr

@ File offset 0x5ba8.
.Lliteral_005ba8:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x5bac.
.type sub_005bac, %function
sub_005bac:
    push {r4, r5, r6, r7, lr}
    mov r6, r0
    mov r5, r1
    mov r7, r2
    vpush {d8}
    sub sp, sp, #36
    ldr r0, [r0, #568]
    cmp r0, #0
    beq .Lloc_005e2c
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r0]
    str r1, [sp, #8]
    ldr r1, [r0, #4]
    str r1, [sp, #12]
    ldr r0, [r0, #8]
    str r0, [sp, #16]
    ldr r2, [r6, #564]
    vldr s16, [r6, #556]
    add r0, r6, #512
    cmp r2, #4
    beq .Lloc_005c30
    ldrb r0, [r0, #48]
    cmp r2, #6
    add r1, sp, #8
    beq .Lloc_005c7c
    cmp r0, #0
    add r7, r7, #4
    add r4, r1, #4
    beq .Lloc_005c64
    b .Lloc_005ca4

@ File offset 0x5c30.
.Lloc_005c30:
    ldrb r0, [r0, #48]
    add r4, sp, #8
    cmp r0, #0
    bne .Lloc_005ca4
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_005ca4
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s0, [r0]
    vadd.f32 s16, s0, s16
    b .Lloc_005ca4

@ File offset 0x5c64.
.Lloc_005c64:
    ldr r0, [r5, #16]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s0, [r0, #4]
    b .Lloc_005ca0

@ File offset 0x5c7c.
.Lloc_005c7c:
    cmp r0, #0
    add r7, r7, #8
    add r4, r1, #8
    bne .Lloc_005ca4
    ldr r0, [r5, #16]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s0, [r0, #8]

@ File offset 0x5ca0.
.Lloc_005ca0:
    vadd.f32 s16, s0, s16

@ File offset 0x5ca4.
.Lloc_005ca4:
    vldr s0, [r7]
    vcmpe.f32 s16, s0
    vmrs APSR_nzcv, fpscr
    ble .Lloc_005cc4
    vldr s1, [r4]
    vcmpe.f32 s16, s1
    vmrs APSR_nzcv, fpscr
    bls .Lloc_005ce0

@ File offset 0x5cc4.
.Lloc_005cc4:
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    ble .Lloc_005e2c
    vldr s0, [r4]
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bhi .Lloc_005e2c

@ File offset 0x5ce0.
.Lloc_005ce0:
    vldr s0, [r4]
    vsub.f32 s0, s16, s0
    vadd.f32 s0, s16, s0
    vstr s0, [r4]
    ldr r0, [r6, #564]
    cmp r0, #4
    beq .Lloc_005d10
    cmp r0, #5
    beq .Lloc_005d20
    cmp r0, #6
    bne .Lloc_005d3c
    b .Lloc_005d30

@ File offset 0x5d10.
.Lloc_005d10:
    vldr s0, [r5, #28]
    vneg.f32 s0, s0
    vstr s0, [r5, #28]
    b .Lloc_005d3c

@ File offset 0x5d20.
.Lloc_005d20:
    vldr s0, [r5, #32]
    vneg.f32 s0, s0
    vstr s0, [r5, #32]
    b .Lloc_005d3c

@ File offset 0x5d30.
.Lloc_005d30:
    vldr s0, [r5, #36]
    vneg.f32 s0, s0
    vstr s0, [r5, #36]

@ File offset 0x5d3c.
.Lloc_005d3c:
    ldr r0, [r6, #568]
    cmp r0, #1
    beq .Lloc_005d60
    cmp r0, #2
    vldr s0, .Lliteral_005e38
    beq .Lloc_005d78
    cmp r0, #3
    bne .Lloc_005dd0
    b .Lloc_005d94

@ File offset 0x5d60.
.Lloc_005d60:
    vldr s0, [r6, #572]
    vldr s1, [r5, #40]
    vmul.f32 s0, s1, s0
    vsub.f32 s0, s1, s0
    vstr s0, [r5, #40]
    b .Lloc_005dd0

@ File offset 0x5d78.
.Lloc_005d78:
    vstr s0, [r5, #40]
    ldr r0, [r6, #564]
    cmp r0, #4
    beq .Lloc_005dc4
    cmp r0, #6
    bne .Lloc_005dbc
    b .Lloc_005dcc

@ File offset 0x5d94.
.Lloc_005d94:
    ldr r0, [r6, #180]
    add r0, r0, #1
    str r0, [r5, #24]
    vstr s0, [r5, #40]
    vstr s0, [r5, #44]
    ldr r0, [r6, #564]
    cmp r0, #4
    beq .Lloc_005dc4
    cmp r0, #6
    beq .Lloc_005dcc

@ File offset 0x5dbc.
.Lloc_005dbc:
    vstr s16, [sp, #12]
    b .Lloc_005dd0

@ File offset 0x5dc4.
.Lloc_005dc4:
    vstr s16, [sp, #8]
    b .Lloc_005dd0

@ File offset 0x5dcc.
.Lloc_005dcc:
    vstr s16, [sp, #16]

@ File offset 0x5dd0.
.Lloc_005dd0:
    ldr r2, [sp, #8]
    ldr r0, [r5, #4]
    add r1, sp, #20
    str r2, [sp, #20]
    ldr r2, [sp, #12]
    str r2, [sp, #24]
    ldr r2, [sp, #16]
    str r2, [sp, #28]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    mov r4, #0

@ File offset 0x5e00.
.Lloc_005e00:
    add r0, r6, r4, lsl #2
    ldr r0, [r0, #596]
    cmp r0, #0
    beq .Lloc_005e20
    ldr r1, [r0, #160]
    cmp r1, #2
    ldreq r1, [r5, #4]
    bleq sub_006fb8

@ File offset 0x5e20.
.Lloc_005e20:
    add r4, r4, #1
    cmp r4, #5
    blt .Lloc_005e00

@ File offset 0x5e2c.
.Lloc_005e2c:
    add sp, sp, #36
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x5e38.
.Lliteral_005e38:
    .fill 0x4, 1, 0x00

@ File offset 0x5e3c.
.type sub_005e3c, %function
sub_005e3c:
    push {r4, r5, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8-d12}
    sub sp, sp, #12
    vldr s16, [r0, #312]
    vldr s0, [r0, #324]
    vldr s18, .Lliteral_006034
    vldr s24, .Lliteral_006038
    vsub.f32 s0, s0, s16
    vldr s23, .Lliteral_00603c
    vcmp.f32 s0, s18
    vmrs APSR_nzcv, fpscr
    beq .Lloc_005e90
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmla.f32 s16, s0, s23

@ File offset 0x5e90.
.Lloc_005e90:
    ldrb r0, [r4, #336]
    cmp r0, #0
    vmov.f32 s21, s16
    vmovne.f32 s17, s16
    bne .Lloc_005f0c
    vldr s16, [r4, #316]
    vldr s0, [r4, #328]
    vsub.f32 s0, s0, s16
    vcmp.f32 s0, s18
    vmrs APSR_nzcv, fpscr
    beq .Lloc_005ed8
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmla.f32 s16, s0, s23

@ File offset 0x5ed8.
.Lloc_005ed8:
    vldr s17, [r4, #320]
    vldr s0, [r4, #332]
    vsub.f32 s0, s0, s17
    vcmp.f32 s0, s18
    vmrs APSR_nzcv, fpscr
    beq .Lloc_005f0c
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmla.f32 s17, s0, s23

@ File offset 0x5f0c.
.Lloc_005f0c:
    vldr s19, [r4, #288]
    vldr s0, [r4, #300]
    vsub.f32 s0, s0, s19
    vcmp.f32 s0, s18
    vmrs APSR_nzcv, fpscr
    beq .Lloc_005f40
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmla.f32 s19, s0, s23

@ File offset 0x5f40.
.Lloc_005f40:
    vldr s22, [r4, #292]
    vldr s0, [r4, #304]
    vsub.f32 s0, s0, s22
    vcmp.f32 s0, s18
    vmrs APSR_nzcv, fpscr
    beq .Lloc_005f74
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmla.f32 s22, s0, s23

@ File offset 0x5f74.
.Lloc_005f74:
    vldr s20, [r4, #296]
    vldr s0, [r4, #308]
    vsub.f32 s0, s0, s20
    vcmp.f32 s0, s18
    vmrs APSR_nzcv, fpscr
    beq .Lloc_005fa8
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmla.f32 s20, s0, s23

@ File offset 0x5fa8.
.Lloc_005fa8:
    ldr r0, [r5, #16]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    vldr s1, [r0]
    vldr s0, [r0, #4]
    vldr s2, [r0, #8]
    vadd.f32 s1, s19, s1
    vadd.f32 s0, s22, s0
    vadd.f32 s2, s20, s2
    vstr s21, [r5, #48]
    add r0, r5, #52
    vstmia r0, {s16-s17}
    vstr s1, [r5, #60]
    vstr s0, [r5, #64]
    vstr s2, [r5, #68]
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r2, [r1, #96]
    add r1, r5, #60
    blx r2
    ldr r2, [r5, #48]
    ldr r0, [r5, #4]
    mov r1, sp
    str r2, [sp]
    ldr r2, [r5, #52]
    str r2, [sp, #4]
    ldr r2, [r5, #56]
    str r2, [sp, #8]
    ldr r2, [r0]
    ldr r2, [r2, #48]
    blx r2
    add sp, sp, #12
    vpop {d8-d12}
    pop {r4, r5, pc}

@ File offset 0x6034.
.Lliteral_006034:
    .fill 0x4, 1, 0x00

@ File offset 0x6038.
.Lliteral_006038:
    .word 0x42c80000

@ File offset 0x603c.
.Lliteral_00603c:
    .word 0x3c23d70a

@ File offset 0x6040.
.type sub_006040, %function
sub_006040:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, r1
    vpush {d8-d10}
    sub sp, sp, #136
    ldr r0, [r0, #216]
    cmp r0, #0
    beq .Lloc_00639c
    cmp r0, #1
    vldr s17, .Lliteral_0063b8
    vldr s16, .Lliteral_0063bc
    beq .Lloc_00607c
    cmp r0, #2
    bne .Lloc_00639c
    b .Lloc_00619c

@ File offset 0x607c.
.Lloc_00607c:
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s4, [r0]
    vldr s2, [r0, #4]
    vldr s1, [r0, #8]
    ldr r0, [r4, #4]
    vldr s5, [r5, #224]
    vldr s3, [r5, #228]
    vldr s0, [r5, #232]
    ldr r1, [r0]
    vadd.f32 s18, s4, s5
    vadd.f32 s19, s2, s3
    vadd.f32 s20, s1, s0
    ldr r1, [r1, #12]
    blx r1
    vldmia r0!, {s2}
    vldmia r0, {s0-s1}
    ldr r0, [r5, #220]
    vsub.f32 s2, s2, s18
    vsub.f32 s0, s0, s19
    vsub.f32 s1, s1, s20
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b sub_006138

@ File offset 0x60e4.
.Lloc_0060e4:
    .fill 0x4, 1, 0x00

@ File offset 0x60e8.
.Lloc_0060e8:
    .fill 0x4, 1, 0x00

@ File offset 0x60ec.
.Lloc_0060ec:
    .fill 0x4, 1, 0x00

@ File offset 0x60f0.
.Lloc_0060f0:
    .fill 0x4, 1, 0x00

@ File offset 0x60f4.
.Lloc_0060f4:
    .fill 0x4, 1, 0x00

@ File offset 0x60f8.
.Lloc_0060f8:
    .fill 0x4, 1, 0x00

@ File offset 0x60fc.
.Lloc_0060fc:
    .fill 0x4, 1, 0x00

@ File offset 0x6100.
.type sub_006100, %function
sub_006100:
    vmov.f32 s2, s16
    b sub_006138

@ File offset 0x6108.
.type sub_006108, %function
sub_006108:
    vmov.f32 s0, s16
    b sub_006138

@ File offset 0x6110.
.type sub_006110, %function
sub_006110:
    vmov.f32 s1, s16
    b sub_006138

@ File offset 0x6118.
.type sub_006118, %function
sub_006118:
    vmov.f32 s0, s16
    vmov.f32 s1, s0
    b sub_006138

@ File offset 0x6124.
.type sub_006124, %function
sub_006124:
    vmov.f32 s2, s16
    vmov.f32 s1, s2
    b sub_006138

@ File offset 0x6130.
.type sub_006130, %function
sub_006130:
    vmov.f32 s2, s16
    vmov.f32 s0, s2

@ File offset 0x6138.
.type sub_006138, %function
sub_006138:
    vcmp.f32 s2, s16
    add r0, r4, #28
    vmrs APSR_nzcv, fpscr
    vmoveq.f32 s3, s16
    vcmpeq.f32 s0, s3
    vmrseq APSR_nzcv, fpscr
    vmoveq.f32 s3, s16
    vcmpeq.f32 s1, s3
    vmrseq APSR_nzcv, fpscr
    bne .Lloc_006170
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0]
    b .Lloc_00639c

@ File offset 0x6170.
.Lloc_006170:
    vmul.f32 s3, s2, s2
    vmla.f32 s3, s0, s0
    vmla.f32 s3, s1, s1
    vsqrt.f32 s4, s3
    vdiv.f32 s3, s17, s4
    vmul.f32 s2, s2, s3
    vmul.f32 s1, s1, s3
    vmul.f32 s0, s0, s3
    vstmia r0!, {s2}
    vstmia r0, {s0-s1}
    b .Lloc_00639c

@ File offset 0x619c.
.Lloc_00619c:
    vldr s1, [r5, #224]
    vcmp.f32 s1, s16
    vmrs APSR_nzcv, fpscr
    bne .Lloc_0061e4
    vmov.f32 s0, s16
    vldr s2, [r5, #228]
    vcmp.f32 s2, s0
    vmrs APSR_nzcv, fpscr
    bne .Lloc_0061e4
    vmov.f32 s0, s16
    vldr s2, [r5, #232]
    vcmp.f32 s2, s0
    vmrs APSR_nzcv, fpscr
    bne .Lloc_0061e4
    vstr s16, [r4, #32]
    vstr s16, [r4, #36]
    vstr s16, [r4, #28]
    b .Lloc_006218

@ File offset 0x61e4.
.Lloc_0061e4:
    vmul.f32 s0, s1, s1
    vldr s4, [r5, #228]
    vldr s3, [r5, #232]
    vmla.f32 s0, s4, s4
    vmla.f32 s0, s3, s3
    vsqrt.f32 s2, s0
    vdiv.f32 s0, s17, s2
    vmul.f32 s2, s1, s0
    vmul.f32 s1, s4, s0
    vmul.f32 s0, s3, s0
    vstr s2, [r4, #28]
    vstr s1, [r4, #32]
    vstr s0, [r4, #36]

@ File offset 0x6218.
.Lloc_006218:
    ldr r0, [r4, #16]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    vldmia r0, {s0-s1}
    add r1, sp, #56
    vldr s2, .Lliteral_0063c0
    vldr s3, [r0, #8]
    add r0, r4, #28
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s1, s2
    vmul.f32 s2, s3, s2
    vldmia r0, {s3-s5}
    add r0, sp, #8
    vstmia r1, {s3-s5}
    bl sub_006a94
    add r2, sp, #56
    add r1, sp, #8
    mov r0, r2
    bl import_veneer_000538
    add r6, sp, #56
    add r0, r4, #28
    ldm r6, {r1, r2, r3}
    stm r0, {r1, r2, r3}
    ldr r0, [r5, #236]
    cmp r0, #0
    beq .Lloc_00639c
    add r0, r0, r0, lsl #2
    mov r6, #1
    add r0, r6, r0, lsl #2
    bl import_veneer_000530
    mov r1, r0
    ldr r0, [r5, #236]
    vmov s0, r1
    add r1, r0, r0, lsl #2
    add r0, r0, r0, lsl #2
    lsl r1, r1, #1
    vcvt.f32.u32 s1, s0
    vmov s0, r1
    add r0, r6, r0, lsl #2
    vcvt.f32.s32 s0, s0
    vsub.f32 s17, s1, s0
    bl import_veneer_000530
    vmov s0, r0
    ldr r0, [r5, #236]
    add r1, r0, r0, lsl #2
    vcvt.f32.u32 s1, s0
    lsl r1, r1, #1
    vmov s0, r1
    add r0, r0, r0, lsl #2
    add r0, r6, r0, lsl #2
    vcvt.f32.s32 s0, s0
    vsub.f32 s16, s1, s0
    bl import_veneer_000530
    ldr r1, [r5, #236]
    vmov s0, r0
    vldr s18, .Lliteral_0063c4
    vldr s19, .Lliteral_0063c8
    add r0, r1, r1, lsl #2
    lsl r0, r0, #1
    vcvt.f32.u32 s1, s0
    vmov s0, r0
    vcvt.f32.s32 s0, s0
    vsub.f32 s20, s1, s0
    vmul.f32 s0, s17, s18
    vmul.f32 s0, s0, s19
    bl import_veneer_000198
    vmov.f32 s3, s0
    vmul.f32 s0, s16, s18
    vmov.f32 s17, s3
    vmul.f32 s0, s0, s19
    bl import_veneer_000198
    vmov.f32 s1, s0
    vmul.f32 s0, s20, s18
    vmov.f32 s16, s1
    vmul.f32 s0, s0, s19
    bl import_veneer_000198
    add r1, r4, #28
    vmov.f32 s3, s17
    vldmia r1, {s4-s5}
    vmov.f32 s1, s16
    vldr s2, [r4, #36]
    add r1, sp, #120
    vstr s2, [sp, #128]
    vmov.f32 s2, s0
    vmov.f32 s0, s3
    add r0, sp, #72
    vstmia r1, {s4-s5}
    bl sub_006a94
    add r2, sp, #120
    add r1, sp, #72
    mov r0, r2
    bl import_veneer_000538
    add r6, sp, #120
    add r0, r4, #28
    ldm r6, {r1, r2, r3}
    stm r0, {r1, r2, r3}

@ File offset 0x639c.
.Lloc_00639c:
    ldr r0, [r5, #240]
    str r0, [r4, #40]
    ldr r0, [r5, #244]
    str r0, [r4, #44]
    add sp, sp, #136
    vpop {d8-d10}
    pop {r4, r5, r6, pc}

@ File offset 0x63b8.
.Lliteral_0063b8:
    .word 0x3f800000

@ File offset 0x63bc.
.Lliteral_0063bc:
    .fill 0x4, 1, 0x00

@ File offset 0x63c0.
.Lliteral_0063c0:
    .word 0x3c8efa36

@ File offset 0x63c4.
.Lliteral_0063c4:
    .word 0x3dcccccd

@ File offset 0x63c8.
.Lliteral_0063c8:
    .word 0x3f360b61

@ File offset 0x63cc.
.type sub_0063cc, %function
sub_0063cc:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r4, r1
    mov r6, r2
    mov r7, r3
    ldr r0, [r0, #64]
    ldr sl, [sp, #40]
    mov fp, #0
    cmp r0, #0
    beq .Lloc_006404
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #64]

@ File offset 0x6404.
.Lloc_006404:
    ldr r0, [r5, #68]
    cmp r0, #0
    beq .Lloc_006420
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #68]

@ File offset 0x6420.
.Lloc_006420:
    ldr r0, [r5, #72]
    cmp r0, #0
    beq .Lloc_00643c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #72]

@ File offset 0x643c.
.Lloc_00643c:
    ldr r0, [r5, #76]
    cmp r0, #0
    beq .Lloc_006458
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #76]

@ File offset 0x6458.
.Lloc_006458:
    ldr r1, [r4]
    ldr r8, .Lloc_006640
    ldr r9, .Lloc_006644
    str r1, [r5, #4]
    ldr r1, [r4, #4]
    str r1, [r5, #8]
    ldr r1, [r4, #8]
    str r1, [r5, #12]
    ldr r1, [r4, #12]
    str r1, [r5, #16]
    ldr r1, [r4]
    str r1, [r5, #36]
    ldr r1, [r4, #4]
    str r1, [r5, #40]
    ldr r1, [r4, #8]
    str r1, [r5, #44]
    ldr r1, [r4, #12]
    str r1, [r5, #48]
    ldr r1, [r6]
    str r1, [r5, #20]
    ldr r1, [r6, #4]
    str r1, [r5, #24]
    ldr r1, [r6, #8]
    str r1, [r5, #28]
    ldr r1, [r6, #12]
    str r1, [r5, #32]
    str r7, [r5, #56]
    str fp, [r5, #52]
    strb fp, [r5, #60]
    vldr s0, [r4]
    vldr s1, [r6]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_006528
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_006524
    str r8, [r0]
    ldr r1, [r4]
    str r1, [r0, #4]
    ldr r1, [r4]
    str r1, [r0, #12]
    ldr r1, [r6]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0x6524.
.Lloc_006524:
    str r0, [r5, #64]

@ File offset 0x6528.
.Lloc_006528:
    vldr s0, [r4, #4]
    vldr s1, [r6, #4]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_006584
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_006580
    str r8, [r0]
    ldr r1, [r4, #4]
    str r1, [r0, #4]
    ldr r1, [r4, #4]
    str r1, [r0, #12]
    ldr r1, [r6, #4]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0x6580.
.Lloc_006580:
    str r0, [r5, #68]

@ File offset 0x6584.
.Lloc_006584:
    vldr s0, [r4, #8]
    vldr s1, [r6, #8]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_0065e0
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_0065dc
    str r8, [r0]
    ldr r1, [r4, #8]
    str r1, [r0, #4]
    ldr r1, [r4, #8]
    str r1, [r0, #12]
    ldr r1, [r6, #8]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0x65dc.
.Lloc_0065dc:
    str r0, [r5, #72]

@ File offset 0x65e0.
.Lloc_0065e0:
    vldr s0, [r4, #12]
    vldr s1, [r6, #12]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00663c
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_006638
    str r8, [r0]
    ldr r1, [r4, #12]
    str r1, [r0, #4]
    ldr r1, [r4, #12]
    str r1, [r0, #12]
    ldr r1, [r6, #12]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0x6638.
.Lloc_006638:
    str r0, [r5, #76]

@ File offset 0x663c.
.Lloc_00663c:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x6640.
.Lloc_006640:
    .fill 0x4, 1, 0x00

@ File offset 0x6644.
.Lloc_006644:
    .fill 0x4, 1, 0x00

@ File offset 0x6648.
.type sub_006648, %function
sub_006648:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r7, r2
    mov r8, r3
    mov r9, #0
    vpush {d8}
    sub sp, sp, #8
    vldr s16, .Lliteral_006880
    ldr r0, [sp, #52]
    ldr r5, [sp, #48]
    mov sl, #1
    cmp r0, #0
    beq .Lloc_006708
    cmp r0, #1
    beq .Lloc_006804
    cmp r0, #2
    beq .Lloc_006784
    cmp r0, #3
    movne r0, #0
    bne .Lloc_0067f8
    mov r1, r6
    mov r0, #64
    bl import_veneer_000268
    cmp r0, #0
    beq .Lloc_0067f8
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    ldr ip, .Lloc_006884
    vstr s16, [r0, #36]
    str r9, [r0, #40]
    mov r4, r0
    strb sl, [r0, #48]
    str ip, [r0]
    str r9, [r4, #52]
    str r9, [r4, #56]
    str r9, [r4, #60]
    mov r1, r7
    mov r2, r8
    mov r3, r5
    str r6, [sp]
    bl sub_00dfd0
    b .Lloc_0067f4

@ File offset 0x6708.
.Lloc_006708:
    mov r1, r6
    mov r0, #64
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_0067f8
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    ldr ip, .Lloc_006888
    vstr s16, [r0, #36]
    str r9, [r0, #40]
    mov r4, r0
    strb sl, [r0, #48]
    str ip, [r0]
    str r9, [r4, #52]
    str r9, [r4, #56]
    str r9, [r4, #60]
    mov r1, r7
    mov r2, r8
    mov r3, r5
    str r6, [sp]
    bl sub_00dc0c
    nop {0}
    nop {0}
    b .Lloc_0067f4

@ File offset 0x6784.
.Lloc_006784:
    mov r1, r6
    mov r0, #64
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_0067f8
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    ldr ip, .Lloc_00688c
    vstr s16, [r0, #36]
    str r9, [r0, #40]
    mov r4, r0
    strb sl, [r0, #48]
    str ip, [r0]
    str r9, [r4, #52]
    str r9, [r4, #56]
    str r9, [r4, #60]
    mov r1, r7
    mov r2, r8
    mov r3, r5
    str r6, [sp]
    bl sub_00e758

@ File offset 0x67f4.
.Lloc_0067f4:
    mov r0, r4

@ File offset 0x67f8.
.Lloc_0067f8:
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6804.
.Lloc_006804:
    mov r1, r6
    mov r0, #64
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_0067f8
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s16, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    ldr ip, .Lloc_006890
    vstr s16, [r0, #36]
    str r9, [r0, #40]
    mov r4, r0
    strb sl, [r0, #48]
    str ip, [r0]
    str r9, [r4, #52]
    str r9, [r4, #56]
    str r9, [r4, #60]
    mov r1, r7
    mov r2, r8
    mov r3, r5
    str r6, [sp]
    bl sub_00e394
    nop {0}
    nop {0}
    b .Lloc_0067f4

@ File offset 0x6880.
.Lliteral_006880:
    .fill 0x4, 1, 0x00

@ File offset 0x6884.
.Lloc_006884:
    .fill 0x4, 1, 0x00

@ File offset 0x6888.
.Lloc_006888:
    .fill 0x4, 1, 0x00

@ File offset 0x688c.
.Lloc_00688c:
    .fill 0x4, 1, 0x00

@ File offset 0x6890.
.Lloc_006890:
    .fill 0x4, 1, 0x00

@ File offset 0x6894.
.type sub_006894, %function
sub_006894:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r0, r1
    ldr r4, [r5, #52]
    mov r1, r2
    add r6, r5, #20
    cmp r4, #0
    mov r7, #0
    beq .Lloc_0068fc
    ldr r2, [r4, #8]
    str r2, [r5, #52]
    ldr r2, [r4, #8]
    cmp r2, #0
    strne r7, [r2, #4]
    cmp r4, #0
    beq .Lloc_0068fc
    str r0, [r4, #20]
    str r3, [r4, #12]
    ldr r0, [r5, #4]
    cmp r1, r0
    bhi .Lloc_006908
    add r0, r4, #28
    str r0, [r4, #16]
    bl import_veneer_000540
    strb r7, [r4, #24]
    b .Lloc_00691c

@ File offset 0x68fc.
.Lloc_0068fc:
    mov r0, #0
    str r7, [r5, #64]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6908.
.Lloc_006908:
    ldr r0, [r5, #8]
    bl import_veneer_0001b0
    mov r1, #1
    str r0, [r4, #16]
    strb r1, [r4, #24]

@ File offset 0x691c.
.Lloc_00691c:
    ldr r0, [r6, #8]
    cmp r0, r6
    ldrne r1, [r4, #12]
    beq .Lloc_006974

@ File offset 0x692c.
.Lloc_00692c:
    ldr r2, [r0, #12]
    cmp r2, r1
    bls .Lloc_006968
    ldr r1, [r0, #4]
    str r0, [r4, #8]
    str r1, [r4, #4]
    ldr r1, [r0, #4]
    str r4, [r1, #8]
    str r4, [r0, #4]
    ldr r0, [r5, #56]
    add r0, r0, #1
    str r0, [r5, #56]!
    mov r0, r4
    str r4, [r5, #8]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x6968.
.Lloc_006968:
    ldr r0, [r0, #8]
    cmp r0, r6
    bne .Lloc_00692c

@ File offset 0x6974.
.Lloc_006974:
    ldr r0, [r5, #24]
    add r1, r5, #20
    strd r0, [r4, #4]
    ldr r0, [r5, #24]
    str r4, [r0, #8]
    str r4, [r5, #24]
    ldr r0, [r5, #56]
    add r0, r0, #1
    str r0, [r5, #56]!
    mov r0, r4
    str r4, [r5, #8]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x69a4.
.type sub_0069a4, %function
sub_0069a4:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r1, #20]
    mov r4, r1
    cmp r0, #0
    bne .Lloc_0069d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x69d0.
.Lloc_0069d0:
    ldr r0, [r5, #48]
    cmp r0, r4
    moveq r0, #1
    strbeq r0, [r5, #13]
    beq .Lloc_006a30
    ldrb r0, [r4, #24]
    mov r6, #0
    str r6, [r4, #20]
    cmp r0, #1
    ldreq r0, [r4, #16]
    bleq import_veneer_0001a8
    ldrd r0, [r4, #4]
    str r1, [r0, #8]
    ldrd r0, [r4, #4]
    str r0, [r1, #4]
    ldr r0, [r5, #52]
    str r0, [r4, #8]
    cmp r0, #0
    str r6, [r4, #4]
    strne r4, [r0, #4]
    str r4, [r5, #52]
    ldr r0, [r5, #56]
    sub r0, r0, #1
    str r0, [r5, #56]

@ File offset 0x6a30.
.Lloc_006a30:
    pop {r4, r5, r6, pc}

@ File offset 0x6a34.
.type sub_006a34, %function
sub_006a34:
    vldr s1, .Lliteral_006a90
    push {r4, r5, lr}
    mov r4, r0
    vmul.f32 s0, s0, s1
    vpush {d8}
    sub sp, sp, #12
    mov r5, r1
    vldr s16, [r0]
    vldr s17, [r1]
    add r1, sp, #4
    mov r0, sp
    bl import_veneer_000548
    vldr s0, [sp, #4]
    vldr s1, [sp]
    vmul.f32 s2, s16, s0
    vmul.f32 s3, s16, s1
    vmls.f32 s2, s17, s1
    vmla.f32 s3, s17, s0
    vstr s2, [r4]
    vstr s3, [r5]
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0x6a90.
.Lliteral_006a90:
    .word 0x3f360b61

@ File offset 0x6a94.
.type sub_006a94, %function
sub_006a94:
    vldr s3, .Lliteral_006c80
    push {r4, r5, r6, r7}
    vmul.f32 s0, s0, s3
    vmul.f32 s2, s2, s3
    vmul.f32 s1, s1, s3
    vldr s3, .Lliteral_006c84
    ldr r1, .Lliteral_006c88
    vcmpe.f32 s0, s3
    vmrs APSR_nzcv, fpscr
    vabs.f32 s0, s0
    vcmpe.f32 s1, s3
    movcc ip, #1
    movcs ip, #0
    vmov r2, s0
    vmrs APSR_nzcv, fpscr
    vabs.f32 s1, s1
    vcmpe.f32 s2, s3
    movcc r4, #1
    movcs r4, #0
    vmrs APSR_nzcv, fpscr
    vabs.f32 s2, s2
    vldr s3, .Lliteral_006c8c
    movcc r3, #1
    movcs r3, #0
    cmp r2, r1
    blt .Lloc_006b0c

@ File offset 0x6afc.
.Lloc_006afc:
    vsub.f32 s0, s0, s3
    vmov r2, s0
    cmp r2, r1
    bge .Lloc_006afc

@ File offset 0x6b0c.
.Lloc_006b0c:
    vmov r2, s1
    cmp r2, r1
    blt .Lloc_006b28

@ File offset 0x6b18.
.Lloc_006b18:
    vsub.f32 s1, s1, s3
    vmov r2, s1
    cmp r2, r1
    bge .Lloc_006b18

@ File offset 0x6b28.
.Lloc_006b28:
    vmov r2, s2
    cmp r2, r1
    blt .Lloc_006b44

@ File offset 0x6b34.
.Lloc_006b34:
    vsub.f32 s2, s2, s3
    vmov r2, s2
    cmp r2, r1
    bge .Lloc_006b34

@ File offset 0x6b44.
.Lloc_006b44:
    vcvt.u32.f32 s3, s0
    ldr r6, .Lloc_006c90
    cmp ip, #0
    vmov r1, s3
    vcvt.u32.f32 s3, s1
    uxth r5, r1
    vmov r1, s3
    vcvt.u32.f32 s3, s2
    uxth r1, r1
    vmov s4, r1
    and r1, r1, #255
    vmov r2, s3
    vmov s3, r5
    vcvt.f32.u32 s5, s4
    and r5, r5, #255
    uxth r2, r2
    vmov s4, r2
    and r7, r2, #255
    vcvt.f32.u32 s3, s3
    add r2, r6, r1, lsl #4
    add r5, r6, r5, lsl #4
    add r1, r6, r7, lsl #4
    vcvt.f32.u32 s4, s4
    vsub.f32 s7, s1, s5
    vldr s5, [r5]
    vldr s1, [r5, #4]
    add r5, r5, #8
    vsub.f32 s6, s0, s3
    vldr s0, [r2]
    vldr s3, [r2, #4]
    add r2, r2, #8
    vsub.f32 s8, s2, s4
    vldmia r5, {s9-s10}
    vldr s4, [r1]
    vldr s2, [r1, #4]
    add r1, r1, #8
    vldmia r2, {s11-s12}
    vmla.f32 s5, s6, s9
    vmla.f32 s1, s6, s10
    vldmia r1, {s13-s14}
    vmla.f32 s0, s7, s11
    vmla.f32 s3, s7, s12
    mov r1, #0
    vmla.f32 s4, s8, s13
    vmla.f32 s2, s8, s14
    vnegne.f32 s5, s5
    cmp r4, #0
    vnegne.f32 s0, s0
    cmp r3, #0
    vnegne.f32 s4, s4
    vmul.f32 s6, s5, s2
    vmul.f32 s9, s1, s2
    vneg.f32 s10, s0
    vmul.f32 s2, s2, s3
    vmul.f32 s7, s1, s4
    vmul.f32 s8, s5, s4
    vstr s10, [r0, #32]
    vmul.f32 s4, s4, s3
    vmul.f32 s5, s5, s3
    vmul.f32 s3, s1, s3
    vstr s2, [r0]
    vmov.f32 s10, s7
    vmov.f32 s1, s8
    vstr s4, [r0, #16]
    vstr s5, [r0, #36]
    vstr s3, [r0, #40]
    vnmls.f32 s10, s6, s0
    vnmls.f32 s6, s7, s0
    vmla.f32 s1, s9, s0
    vmla.f32 s9, s8, s0
    vstr s10, [r0, #4]
    vstr s6, [r0, #24]
    vstr s1, [r0, #8]
    vstr s9, [r0, #20]
    str r1, [r0, #12]
    str r1, [r0, #28]
    str r1, [r0, #44]
    pop {r4, r5, r6, r7}
    bx lr

@ File offset 0x6c80.
.Lliteral_006c80:
    .word 0x4222f983

@ File offset 0x6c84.
.Lliteral_006c84:
    .fill 0x4, 1, 0x00

@ File offset 0x6c88.
.Lliteral_006c88:
    .word 0x47800000

@ File offset 0x6c8c.
.Lliteral_006c8c:
    .word 0x47800000

@ Import _ZN2nn4math8internal10gSinCosTblE (VA 0x005b5e00)
@ File offset 0x6c90.
.Lloc_006c90:
    .fill 0x4, 1, 0x00

@ File offset 0x6c94.
.type sub_006c94, %function
sub_006c94:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r1
    mov r7, r0
    mov r9, #0
    ldrb r0, [r1, #20]
    cmp r0, #0
    bne .Lloc_006d3c
    mov r0, #1
    mov r4, #0
    mov r8, #16
    strb r0, [r5, #20]

@ File offset 0x6cc0.
.Lloc_006cc0:
    add r6, r7, r4, lsl #2
    ldr r0, [r6, #596]
    cmp r0, #0
    beq .Lloc_006d30
    ldr r1, [r0, #160]
    cmp r1, #3
    ldreq r1, [r5, #4]
    bleq sub_006fb8
    ldr r2, [r6, #596]
    ldr r6, [r5, #4]
    ldrb r0, [r2, #500]
    cmp r0, #0
    ldrne r0, [r2, #156]
    cmpne r0, #0
    movgt r1, #0
    ble .Lloc_006d30

@ File offset 0x6d00.
.Lloc_006d00:
    ldr r3, [r2, #588]
    add ip, r1, r1, lsl #3
    ldrb sl, [r3, ip, lsl #3]
    cmp sl, #0
    beq .Lloc_006d24
    add ip, r8, ip, lsl #3
    ldr sl, [r3, ip]
    cmp sl, r6
    streq r9, [r3, ip]

@ File offset 0x6d24.
.Lloc_006d24:
    subs r0, r0, #1
    add r1, r1, #1
    bne .Lloc_006d00

@ File offset 0x6d30.
.Lloc_006d30:
    add r4, r4, #1
    cmp r4, #5
    blt .Lloc_006cc0

@ File offset 0x6d3c.
.Lloc_006d3c:
    ldrb r0, [r7, #576]
    cmp r0, #0
    beq .Lloc_006d74
    ldr r0, [r5, #12]
    ldr r1, [r0]
    ldr r1, [r1, #240]
    blx r1
    cmp r0, #0
    beq .Lloc_006de4
    ldr r0, [r5, #12]
    ldr r1, [r0]
    ldr r1, [r1, #236]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx r1

@ File offset 0x6d74.
.Lloc_006d74:
    ldr r0, [r5, #8]
    ldr r1, [r0]
    ldr r1, [r1, #240]
    blx r1
    cmp r0, #0
    beq .Lloc_006da0
    ldr r0, [r5, #8]
    ldr r1, [r0]
    ldr r1, [r1, #236]
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx r1

@ File offset 0x6da0.
.Lloc_006da0:
    ldr r1, [r5, #4]
    ldr r0, [r7, #152]
    bl sub_006f4c
    ldr r0, [r5, #8]
    ldr r1, [r0]
    ldr r1, [r1, #228]
    blx r1
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_006dd8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r5, #8]

@ File offset 0x6dd8.
.Lloc_006dd8:
    str r9, [r5, #4]
    strb r9, [r5]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x6de4.
.Lloc_006de4:
    ldr r1, [r5, #4]
    ldr r0, [r7, #152]
    bl sub_006f4c
    ldr r0, [r5, #12]
    ldr r1, [r0]
    ldr r1, [r1, #228]
    blx r1
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_006dd8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r5, #12]
    b .Lloc_006dd8

@ File offset 0x6e20.
.type sub_006e20, %function
sub_006e20:
    push {r4, r5, r6}
    mov r0, #0
    ldr ip, [sp, #12]

@ File offset 0x6e2c.
.Lloc_006e2c:
    ldr r4, [r1, r0, lsl #2]
    cmn r4, #1
    beq .Lloc_006f40
    add r5, r1, r0, lsl #2
    ldr r5, [r5, #4]
    cmn r5, #1
    beq .Lloc_006ed8
    cmp r4, r3
    bgt .Lloc_006f04
    cmp r3, r5
    bge .Lloc_006f04
    add r6, r1, r0, lsl #2
    sub r1, r3, r4
    ldr r6, [r6, #4]
    vmov s1, r1
    add r0, r0, r0, lsl #1
    sub r3, r6, r4
    vmov s0, r3
    add r0, r2, r0, lsl #2
    vcvt.f32.s32 s4, s1
    vldr s3, [r0]
    vldr s2, [r0, #4]
    vcvt.f32.s32 s5, s0
    vldr s6, [r0, #12]
    vldr s1, [r0, #8]
    vsub.f32 s3, s6, s3
    vdiv.f32 s0, s4, s5
    vldr s5, [r0, #16]
    vldr s4, [r0, #20]
    vsub.f32 s2, s5, s2
    vsub.f32 s1, s4, s1
    vmul.f32 s3, s3, s0
    vldr s4, [r0, #8]
    vldr s5, [r0, #4]
    vmul.f32 s2, s2, s0
    vmul.f32 s0, s1, s0
    vldr s1, [r0]
    vadd.f32 s1, s3, s1
    vadd.f32 s2, s2, s5
    vadd.f32 s0, s0, s4
    vstr s0, [ip, #8]
    vstmia ip, {s1-s2}
    b .Lloc_006f34

@ File offset 0x6ed8.
.Lloc_006ed8:
    add r0, r0, r0, lsl #1
    add r0, r2, r0, lsl #2
    ldr r1, [r0]
    str r1, [ip]
    ldr r1, [r0, #4]
    str r1, [ip, #4]
    ldr r0, [r0, #8]
    str r0, [ip, #8]
    pop {r4, r5, r6}
    mov r0, #1
    bx lr

@ File offset 0x6f04.
.Lloc_006f04:
    add r0, r0, #1
    cmp r0, #4
    blt .Lloc_006e2c
    ldr r0, [r1, #16]
    cmp r0, r3
    bge .Lloc_006f40
    ldr r0, [r2, #48]
    str r0, [ip]
    ldr r0, [r2, #52]
    str r0, [ip, #4]
    ldr r0, [r2, #56]
    str r0, [ip, #8]

@ File offset 0x6f34.
.Lloc_006f34:
    pop {r4, r5, r6}
    mov r0, #1
    bx lr

@ File offset 0x6f40.
.Lloc_006f40:
    pop {r4, r5, r6}
    mov r0, #0
    bx lr

@ File offset 0x6f4c.
.type sub_006f4c, %function
sub_006f4c:
    push {r4, r5, r6}
    ldr r4, [r0, #4]!
    ldr r2, [r4, #4]
    cmp r2, r4
    movne r5, #0
    beq .Lloc_006fb0

@ File offset 0x6f64.
.Lloc_006f64:
    ldmib r2, {r3, ip}
    cmp ip, r1
    bne .Lloc_006fa4
    ldr ip, [r0]
    cmp r2, ip
    beq .Lloc_006fa4
    ldr r6, [r2]
    str r3, [r6, #4]
    ldm r2, {r6, ip}
    str r6, [ip]
    strb r5, [r2, #12]
    str r5, [r2]
    str r5, [r2, #4]
    ldr r2, [r0, #16]
    sub ip, r2, #1
    str ip, [r0, #16]

@ File offset 0x6fa4.
.Lloc_006fa4:
    cmp r3, r4
    mov r2, r3
    bne .Lloc_006f64

@ File offset 0x6fb0.
.Lloc_006fb0:
    pop {r4, r5, r6}
    bx lr

@ File offset 0x6fb8.
.type sub_006fb8, %function
sub_006fb8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r8, r1
    mov r5, #0
    vpush {d8}
    ldr r0, [r0, #172]
    cmp r0, #0
    ble .Lloc_007044
    mov r9, #0
    vldr s16, .Lliteral_0071fc
    mov sl, #1

@ File offset 0x6fe4.
.Lloc_006fe4:
    ldr r0, [r4, #176]
    cmp r0, #100
    beq .Lloc_007004
    mov r0, #100
    bl import_veneer_000530
    ldr r1, [r4, #176]
    cmp r1, r0
    ble .Lloc_007034

@ File offset 0x7004.
.Lloc_007004:
    ldr r2, [r4, #156]
    mov r0, #0
    cmp r2, #0
    ldrgt r1, [r4, #588]
    ble .Lloc_007034

@ File offset 0x7018.
.Lloc_007018:
    add r3, r0, r0, lsl #3
    ldrb r3, [r1, r3, lsl #3]
    cmp r3, #0
    beq .Lloc_00704c
    add r0, r0, #1
    cmp r2, r0
    bgt .Lloc_007018

@ File offset 0x7034.
.Lloc_007034:
    ldr r0, [r4, #172]
    add r5, r5, #1
    cmp r0, r5
    bgt .Lloc_006fe4

@ File offset 0x7044.
.Lloc_007044:
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x704c.
.Lloc_00704c:
    add r0, r0, r0, lsl #3
    add r6, r1, r0, lsl #3
    mov r1, #72
    mov r0, r6
    bl import_veneer_000550
    ldrb r0, [r4, #576]
    ldr r1, [r4, #148]
    cmp r0, #0
    beq .Lloc_007138
    mov r0, #184
    bl import_veneer_000268
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_007090
    ldr r1, [r4, #540]
    bl sub_004e94
    mov r7, r0

@ File offset 0x7090.
.Lloc_007090:
    ldr r1, [r4, #536]
    ldr r0, [r7]
    ldr r2, [r4, #544]
    ldr r3, [r0, #224]
    mov r0, r7
    blx r3
    ldr r0, [r7]
    ldr r1, [r4, #548]
    ldr r2, [r0, #232]
    mov r0, r7
    blx r2
    ldr r1, [r7]
    ldr r0, [r4, #552]
    ldr r2, [r1, #120]
    and r1, r0, #255
    mov r0, r7
    blx r2
    add r0, r6, #4
    stm r0, {r7, r9}
    str r7, [r6, #12]

@ File offset 0x70e0.
.Lloc_0070e0:
    str r8, [r6, #16]
    strb sl, [r6]
    vstr s16, [r6, #48]
    vstr s16, [r6, #52]
    vstr s16, [r6, #56]
    mov r1, r6
    mov r0, r4
    bl sub_007e20
    mov r1, r6
    mov r0, r4
    bl sub_006040
    mov r1, r6
    mov r0, r4
    bl sub_005e3c
    ldr r2, [r8, #136]
    ldr r1, [r6, #4]
    ldr r0, [r4, #152]
    add r2, r2, #1
    bl sub_003fb8
    nop {0}
    nop {0}
    b .Lloc_007034

@ File offset 0x7138.
.Lloc_007138:
    mov r0, #672
    bl import_veneer_000268
    cmp r0, #0
    moveq r7, #0
    beq .Lloc_007158
    ldr r1, [r4, #512]
    bl sub_007754
    mov r7, r0

@ File offset 0x7158.
.Lloc_007158:
    add r2, r4, #504
    ldr r0, [r7]
    ldr r1, [r4, #524]
    ldm r2, {r2, r3}
    ldr ip, [r0, #224]
    mov r0, r7
    blx ip
    ldr r0, [r7]
    ldr r1, [r4, #516]
    ldr r2, [r0, #232]
    mov r0, r7
    blx r2
    ldr r1, [r7]
    ldr r0, [r4, #520]
    ldr r2, [r1, #120]
    and r1, r0, #255
    mov r0, r7
    blx r2
    ldr r2, [r4, #528]
    cmp r2, #0
    beq .Lloc_0071ec
    ldr r1, [r4, #508]
    mov r3, #0
    mov r0, r7
    bl sub_0075cc
    ldr r0, [r7]
    mov r2, #0
    mov r1, #1
    ldr r3, [r0, #244]
    mov r0, r7
    blx r3
    ldr r0, [r7]
    vmov.f32 s0, s16
    mov r1, #0
    ldr r2, [r0, #248]
    mov r0, r7
    blx r2

@ File offset 0x71ec.
.Lloc_0071ec:
    add r0, r6, #8
    str r7, [r6, #4]
    stm r0, {r7, r9}
    b .Lloc_0070e0

@ File offset 0x71fc.
.Lliteral_0071fc:
    .word 0x3f800000

@ File offset 0x7200.
.type sub_007200, %function
sub_007200:
    vldmia r2, {s0-s6}
    add r3, r0, #504
    mov r2, #0
    vstmia r3, {s0-s6}
    strb r2, [r0, #576]
    mov r0, r0

@ File offset 0x7218.
.Lloc_007218:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r4, r0
    ldr r2, [r1]
    str r2, [r0, #148]!
    ldr r2, [r1, #4]
    str r2, [r0, #4]
    ldr r2, [r1, #8]
    str r2, [r0, #8]
    ldr r2, [r1, #12]
    str r2, [r0, #12]
    ldr r2, [r1, #16]
    str r2, [r0, #16]
    ldr r2, [r1, #20]
    str r2, [r0, #20]
    ldr r2, [r1, #24]
    str r2, [r0, #24]
    ldr r2, [r1, #28]
    str r2, [r0, #28]
    ldr r2, [r1, #32]
    str r2, [r0, #32]
    ldr r2, [r1, #36]
    str r2, [r0, #36]
    ldr r2, [r1, #40]
    str r2, [r0, #40]
    ldr r3, [r1, #44]
    str r3, [r4, #192]
    ldr r3, [r1, #48]
    str r3, [r4, #196]
    ldr r3, [r1, #52]
    str r3, [r4, #200]
    ldr r2, [r1, #56]
    str r2, [r0, #56]
    ldr r2, [r1, #60]
    str r2, [r0, #60]
    ldr r2, [r1, #64]
    str r2, [r0, #64]
    ldr r2, [r1, #68]
    str r2, [r0, #68]
    ldr r2, [r1, #72]
    str r2, [r0, #72]
    ldr r3, [r1, #76]
    str r3, [r4, #224]
    ldr r3, [r1, #80]
    str r3, [r4, #228]
    ldr r3, [r1, #84]
    str r3, [r4, #232]
    ldr r2, [r1, #88]
    str r2, [r0, #88]
    ldr r2, [r1, #92]
    str r2, [r0, #92]
    ldr r2, [r1, #96]
    str r2, [r0, #96]
    ldr r2, [r1, #100]
    str r2, [r0, #100]
    ldr r2, [r1, #104]
    str r2, [r0, #104]
    ldr r3, [r1, #108]
    str r3, [r4, #256]
    ldr r3, [r1, #112]
    str r3, [r4, #260]
    ldr r3, [r1, #116]
    str r3, [r4, #264]
    ldr r3, [r1, #120]
    str r3, [r4, #268]
    ldr r3, [r1, #124]
    str r3, [r4, #272]
    ldr r3, [r1, #128]
    str r3, [r4, #276]
    ldrb r2, [r1, #132]
    strb r2, [r0, #132]
    ldr r2, [r1, #136]
    str r2, [r0, #136]
    ldr r3, [r1, #140]
    str r3, [r4, #288]
    ldr r3, [r1, #144]
    add r5, r1, #192
    add r8, r0, #192
    str r3, [r4, #292]
    ldr r3, [r1, #148]
    str r3, [r4, #296]
    ldr r3, [r1, #152]
    str r3, [r4, #300]
    ldr r3, [r1, #156]
    str r3, [r4, #304]
    ldr r3, [r1, #160]
    str r3, [r4, #308]
    ldr r3, [r1, #164]
    str r3, [r4, #312]
    ldr r3, [r1, #168]
    str r3, [r4, #316]
    ldr r3, [r1, #172]
    str r3, [r4, #320]
    ldr r3, [r1, #176]
    str r3, [r4, #324]
    ldr r3, [r1, #180]
    str r3, [r4, #328]
    ldr r3, [r1, #184]
    str r3, [r4, #332]
    ldrb ip, [r1, #188]
    add r3, r1, #24
    strb ip, [r0, #188]
    ldm r5, {r5, r6, r7, ip, lr}
    stm r8, {r5, r6, r7, ip, lr}
    add r5, r1, #48
    add lr, r0, #48
    ldr ip, [r1, #212]
    add r7, r1, #12
    add r6, r0, #12
    str ip, [r4, #360]
    ldr ip, [r1, #216]
    add r8, r1, #36
    str ip, [r4, #364]
    ldr r2, [r1, #220]
    add ip, r0, #36
    str r2, [r4, #368]
    str r3, [sp]
    vldr s0, [r1, #224]
    str ip, [sp, #4]
    vstr s0, [r0, #224]
    vldr s0, [r1, #228]
    add r2, r0, #24
    vstr s0, [r0, #228]
    ldr r9, [r1, #232]
    mov fp, r2
    str r9, [r0, #232]
    ldr r9, [r1, #236]
    str r9, [r0, #236]
    ldr r9, [r3, #216]
    str r9, [r0, #240]
    ldr r9, [r3, #220]
    str r9, [r2, #220]
    ldr r2, [r1, #248]
    add r9, r0, #272
    str r2, [ip, #212]
    ldr r2, [r1, #252]
    str r2, [ip, #216]
    ldr r3, [r1, #256]
    str r3, [ip, #220]
    ldr ip, [r5, #212]
    str ip, [lr, #212]
    ldr ip, [r5, #216]
    str ip, [lr, #216]
    ldr r2, [r5, #220]
    str r2, [lr, #220]
    add r2, r1, #272
    vldmia r2, {s0-s4}
    vstmia r9, {s0-s4}
    ldr ip, [r1, #292]
    str ip, [r0, #292]
    ldr ip, [r1, #296]
    str ip, [r0, #296]
    ldr r2, [r1, #300]
    str r2, [r0, #300]
    ldr r2, [r7, #292]
    str r2, [r6, #292]
    ldr r2, [r7, #296]
    str r2, [r6, #296]
    ldr r3, [r7, #300]
    ldr r2, [sp]
    str r3, [r6, #300]
    mov r6, #0
    ldr r3, [r2, #292]
    str r3, [fp, #292]
    ldr r3, [r2, #296]
    str r3, [fp, #296]
    ldr r2, [r2, #300]
    str r2, [fp, #300]
    ldr r2, [sp, #4]
    ldr r3, [r8, #292]
    str r3, [r2, #292]
    ldr r3, [r8, #296]
    str r3, [r2, #296]
    ldr r3, [r8, #300]
    str r3, [r2, #300]
    ldr r2, [r5, #292]
    str r2, [lr, #292]
    ldr r2, [r5, #296]
    str r2, [lr, #296]
    ldr r2, [r5, #300]
    str r2, [lr, #300]
    ldrb r1, [r1, #352]
    strb r1, [r0, #352]
    str r6, [r4, #580]
    ldr r5, [r4, #156]
    ldr r1, [r4, #148]
    add r0, r5, r5, lsl #3
    lsl r0, r0, #3
    bl import_veneer_000410
    cmp r0, #0
    moveq r2, #0
    beq .Lloc_00752c
    ldr r1, .Lloc_0075ac
    mov r3, r5
    mov r2, #72
    bl import_veneer_000190
    mov r2, r0

@ File offset 0x752c.
.Lloc_00752c:
    str r2, [r4, #588]
    ldr r0, [r4, #156]
    cmp r0, #0
    ble .Lloc_007590
    and r0, r0, #1
    cmp r0, #1
    strbeq r6, [r2]
    ldr r2, [r4, #156]
    mov r1, #0
    moveq r1, #1
    cmp r2, r0
    ble .Lloc_007590

@ File offset 0x755c.
.Lloc_00755c:
    ldr r2, [r4, #588]
    add r3, r1, r1, lsl #3
    add r1, r1, #1
    add r2, r2, r3, lsl #3
    add r3, r1, r1, lsl #3
    strb r6, [r2]
    ldr r2, [r4, #588]
    add r0, r0, #2
    add r1, r1, #1
    strb r6, [r2, r3, lsl #3]
    ldr r2, [r4, #156]
    cmp r2, r0
    bgt .Lloc_00755c

@ File offset 0x7590.
.Lloc_007590:
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #204]
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx r2

@ File offset 0x75ac.
.Lloc_0075ac:
    .fill 0x4, 1, 0x00

@ File offset 0x75b0.
.type sub_0075b0, %function
sub_0075b0:
    push {lr}
    ldr r1, [r0, #316]
    cmp r1, #0
    ldreq r0, [r0, #208]
    movne r0, r1
    blne sub_0075b0
    pop {pc}

@ File offset 0x75cc.
.type sub_0075cc, %function
sub_0075cc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #8
    mov r4, r0
    mov r5, r1
    mov r6, r2
    mov r7, r3
    mov r0, sp
    bl import_veneer_0002d8
    mov r1, r6
    mov r0, sp
    bl import_veneer_0002e0
    ldr r9, .Lloc_00771c
    ldr sl, .Lloc_007720
    mov r8, sp
    ldr r0, [r9]
    cmp r0, #0
    bne .Lloc_007650
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_007630
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x7630.
.Lloc_007630:
    cmp r5, #0
    bne .Lloc_00764c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x764c.
.Lloc_00764c:
    str r5, [sl]

@ File offset 0x7650.
.Lloc_007650:
    ldr r0, [r9]
    mov r1, r8
    add r0, r0, #1
    str r0, [r9]
    ldr r0, .Lloc_007724
    ldr r0, [r0]
    bl import_veneer_000360
    mov r5, r0
    ldr r0, [r9]
    mov r8, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    streq r8, [sl]
    bge .Lloc_0076a0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x76a0.
.Lloc_0076a0:
    ldr r0, [r4, #164]
    mov r3, #31
    mov r2, r7
    ldr r1, [r0]
    ldr ip, [r1, #56]
    mov r1, r5
    blx ip
    ldr r0, [r4, #164]
    mov r3, #31
    mov r2, r7
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, #1
    blx ip
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_0076f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #176]

@ File offset 0x76f4.
.Lloc_0076f4:
    cmp r7, #1
    str r5, [r4, #176]
    bne .Lloc_00770c
    cmp r6, #0
    movne r0, #1
    strbne r0, [r4, #668]

@ File offset 0x770c.
.Lloc_00770c:
    mov r0, sp
    bl import_veneer_0002e8
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x771c.
.Lloc_00771c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x7720.
.Lloc_007720:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x7724.
.Lloc_007724:
    .fill 0x4, 1, 0x00

@ File offset 0x7728.
.type sub_007728, %function
sub_007728:
    mov r0, r0

@ File offset 0x772c.
.type sub_00772c, %function
sub_00772c:
#ifdef CRO_USE_CPP
    cpp_body object_destroy_gfmdl_animation_controllers, 0x28
    .set .Lloc_007750, sub_00772c + 0x24
#else
    ldr r1, .Lloc_007750
    push {r4, lr}
    str r1, [r0], #560
    bl import_veneer_0003a8
    sub r0, r0, #380
    bl import_veneer_0003b0
    pop {r4, lr}
    sub r0, r0, #180
    b sub_007b3c

@ File offset 0x7750.
.Lloc_007750:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7754.
.type sub_007754, %function
sub_007754:
    push {r4, lr}
    mov r4, r1
    bl sub_007b40
    ldr r1, .Lloc_007794
    str r1, [r0], #152
    str r4, [r0], #28
    bl import_veneer_000558
    add r0, r0, #380
    bl import_veneer_000560
    sub r0, r0, #560
    mov r1, #0
    strb r1, [r0, #660]
    strb r1, [r0, #168]
    str r1, [r0, #664]
    strb r1, [r0, #668]
    pop {r4, pc}

@ File offset 0x7794.
.Lloc_007794:
    .fill 0x4, 1, 0x00

@ File offset 0x7798.
.type sub_007798, %function
sub_007798:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r6, .Lloc_00786c
    ldr r7, .Lloc_007870
    ldr r0, [r6]
    cmp r0, #0
    bne .Lloc_0077f8
    ldr r0, [r7]
    cmp r0, #0
    beq .Lloc_0077d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x77d8.
.Lloc_0077d8:
    cmp r4, #0
    bne .Lloc_0077f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x77f4.
.Lloc_0077f4:
    str r4, [r7]

@ File offset 0x77f8.
.Lloc_0077f8:
    ldr r0, [r6]
    cmp r5, #0
    add r0, r0, #1
    str r0, [r6]
    bne .Lloc_007820
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x7820.
.Lloc_007820:
    ldr r0, .Lloc_007874
    mov r1, r5
    ldr r0, [r0]
    bl import_veneer_000360
    mov r4, r0
    ldr r0, [r6]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r6]
    moveq r0, #0
    streq r0, [r7]
    bge .Lloc_007864
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x7864.
.Lloc_007864:
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x786c.
.Lloc_00786c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x7870.
.Lloc_007870:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x7874.
.Lloc_007874:
    .fill 0x4, 1, 0x00

@ File offset 0x7878.
.type sub_007878, %function
sub_007878:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #692]
    mov r2, #0
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #56]
    mov r1, r2
    blx ip
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_007900
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_007900
    ldr r5, [r4, #692]
    add r0, r5, #276
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    mov r2, #0
    ldr r1, [r0]
    mov r3, #31
    ldr ip, [r1, #56]
    mov r1, r2
    blx ip

@ File offset 0x7900.
.Lloc_007900:
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_007970
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_007970
    ldr r0, [r4, #692]
    add r5, r0, #216
    add r0, r0, #492
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    mov r2, #0
    ldr r1, [r0]
    mov r3, #31
    ldr ip, [r1, #56]
    mov r1, r2
    blx ip

@ File offset 0x7970.
.Lloc_007970:
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_0079ec
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_0079ec
    ldr r0, [r4, #692]
    add r5, r0, #2592
    add r0, r0, #2048
    add r0, r0, #820
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    mov r2, #0
    ldr r1, [r0]
    mov r3, #31
    ldr ip, [r1, #56]
    mov r1, r2
    blx ip

@ File offset 0x79ec.
.Lloc_0079ec:
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_007a68
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_007a68
    ldr r0, [r4, #692]
    add r5, r0, #1728
    add r0, r0, #1024
    add r0, r0, #980
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    mov r2, #0
    ldr r1, [r0]
    mov r3, #31
    ldr ip, [r1, #56]
    mov r1, r2
    blx ip

@ File offset 0x7a68.
.Lloc_007a68:
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addsne r0, r5, #276
    beq .Lloc_007af4
    ldr r0, [r4, #692]
    add r5, r0, #1024
    add r0, r0, #2048
    add r5, r5, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r5, #276
    ldr r0, [r0, #32]
    cmp r0, #0
    beq .Lloc_007af4
    ldr r0, [r4, #692]
    add r4, r0, #1024
    add r0, r0, #2048
    add r4, r4, #920
    add r0, r0, #172
    bl import_veneer_0002b8
    cmp r0, #0
    addne r0, r4, #276
    mov r2, #0
    ldr r1, [r0]
    mov r3, #31
    ldr ip, [r1, #56]
    pop {r4, r5, r6, lr}
    mov r1, r2
    bx ip

@ File offset 0x7af4.
.Lloc_007af4:
    pop {r4, r5, r6, pc}

@ File offset 0x7af8.
.type sub_007af8, %function
sub_007af8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r6, r0
    mov r7, r4

@ File offset 0x7b08.
.Lloc_007b08:
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #752]
    cmp r0, #0
    beq .Lloc_007b28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #752]

@ File offset 0x7b28.
.Lloc_007b28:
    add r4, r4, #1
    cmp r4, #6
    blt .Lloc_007b08
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x7b38.
.type sub_007b38, %function
sub_007b38:
    mov r0, r0

@ File offset 0x7b3c.
.type sub_007b3c, %function
sub_007b3c:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0x7b40.
.type sub_007b40, %function
sub_007b40:
    mov r3, r0
    ldr r0, .Lloc_007bd0
    push {r4, lr}
    vldr s0, .Lliteral_007bd4
    str r0, [r3]
    vstr s0, [r3, #4]
    vstr s0, [r3, #8]
    vstr s0, [r3, #12]
    vstr s0, [r3, #16]
    vstr s0, [r3, #20]
    vstr s0, [r3, #24]
    vstr s0, [r3, #28]
    vstr s0, [r3, #32]
    vstr s0, [r3, #36]
    vstr s0, [r3, #40]
    vstr s0, [r3, #44]
    vstr s0, [r3, #48]
    vstr s0, [r3, #52]
    vstr s0, [r3, #56]
    vstr s0, [r3, #60]
    vstr s0, [r3, #64]
    vstr s0, [r3, #68]
    add r1, r3, #136
    vstr s0, [r3, #72]
    mvn r4, #0
    mov r0, #64
    stm r1, {r0, r4}
    mov r0, r3
    bl sub_00aac4
    mov r0, #0
    strb r0, [r3, #77]
    strb r0, [r3, #78]
    strb r0, [r3, #79]
    mov r0, r3
    str r4, [r3, #144]
    pop {r4, pc}

@ File offset 0x7bd0.
.Lloc_007bd0:
    .fill 0x4, 1, 0x00

@ File offset 0x7bd4.
.Lliteral_007bd4:
    .fill 0x4, 1, 0x00

@ File offset 0x7bd8.
.type sub_007bd8, %function
sub_007bd8:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    ldr r1, .Lloc_007c38
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vldr s0, .Lliteral_007c3c
    mov r2, r5
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstr s0, [r0, #16]
    vstr s0, [r0, #20]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    mov r1, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000330

@ File offset 0x7c38.
.Lloc_007c38:
    .fill 0x4, 1, 0x00

@ File offset 0x7c3c.
.Lliteral_007c3c:
    .fill 0x4, 1, 0x00

@ File offset 0x7c40.
.type sub_007c40, %function
sub_007c40:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d10}
    vmov.f32 s16, s0
    bl import_veneer_000188
    vmov.f32 s17, s0
    vmov.f32 s0, s16
    bl import_veneer_000180
    vneg.f32 s19, s0
    vmov.f32 s18, s0
    ldr r1, .Lloc_007ccc
    mov r0, r4
    vldr s16, .Lliteral_007cc4
    vldr s20, .Lliteral_007cc8
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vstr s20, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s19, [r0, #24]
    add r2, r0, #16
    vmov.f32 s0, s18
    vstmia r2, {s16-s17}
    vstr s16, [r0, #28]
    add r0, r0, #32
    vstr s16, [r0]
    vstr s0, [r0, #4]
    vstr s17, [r0, #8]
    vstr s16, [r0, #12]
    vpop {d8-d10}
    pop {r4, pc}

@ File offset 0x7cc4.
.Lliteral_007cc4:
    .fill 0x4, 1, 0x00

@ File offset 0x7cc8.
.Lliteral_007cc8:
    .word 0x3f800000

@ File offset 0x7ccc.
.Lloc_007ccc:
    .fill 0x4, 1, 0x00

@ File offset 0x7cd0.
.type sub_007cd0, %function
sub_007cd0:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d10}
    vmov.f32 s16, s0
    bl import_veneer_000188
    vmov.f32 s17, s0
    vmov.f32 s0, s16
    bl import_veneer_000180
    vmov.f32 s18, s0
    vneg.f32 s20, s0
    ldr r1, .Lloc_007d5c
    mov r0, r4
    vldr s16, .Lliteral_007d54
    vldr s19, .Lliteral_007d58
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vmov.f32 s0, s18
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s0, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s19, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    add r1, r0, #4
    vstr s20, [r0]
    vstmia r1, {s16-s17}
    vstr s16, [r0, #12]
    vpop {d8-d10}
    pop {r4, pc}

@ File offset 0x7d54.
.Lliteral_007d54:
    .fill 0x4, 1, 0x00

@ File offset 0x7d58.
.Lliteral_007d58:
    .word 0x3f800000

@ File offset 0x7d5c.
.Lloc_007d5c:
    .fill 0x4, 1, 0x00

@ File offset 0x7d60.
.type sub_007d60, %function
sub_007d60:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d10}
    vmov.f32 s16, s0
    bl import_veneer_000188
    vmov.f32 s17, s0
    vmov.f32 s0, s16
    bl import_veneer_000180
    vneg.f32 s20, s0
    vmov.f32 s18, s0
    ldr r1, .Lloc_007dec
    mov r0, r4
    vldr s16, .Lliteral_007de4
    vldr s19, .Lliteral_007de8
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    vmov.f32 s0, s18
    vstr s17, [r0]
    vstr s20, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s0, [r0, #16]
    vstr s17, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    add r0, r0, #32
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s19, [r0, #8]
    vstr s16, [r0, #12]
    vpop {d8-d10}
    pop {r4, pc}

@ File offset 0x7de4.
.Lliteral_007de4:
    .fill 0x4, 1, 0x00

@ File offset 0x7de8.
.Lliteral_007de8:
    .word 0x3f800000

@ File offset 0x7dec.
.Lloc_007dec:
    .fill 0x4, 1, 0x00

@ File offset 0x7df0.
.type sub_007df0, %function
sub_007df0:
    push {lr}
    ldr r2, [r0, #316]
    cmp r2, #0
    beq .Lloc_007e0c
    mov r0, r2
    bl sub_007df0
    pop {pc}

@ File offset 0x7e0c.
.Lloc_007e0c:
    ldr r0, [r0, #256]
    add r2, r1, r1, lsl #1
    add r1, r2, r1, lsl #6
    add r0, r0, r1, lsl #2
    pop {pc}

@ File offset 0x7e20.
.type sub_007e20, %function
sub_007e20:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8-d12}
    sub sp, sp, #124
    ldr r0, [r1, #16]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s16, .Lliteral_008164
    vldmia r0, {s18-s20}
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    ldr r0, [r5, #16]
    ldr r1, [r0]
    ldr r2, [r1, #80]
    add r1, sp, #12
    blx r2
    add r0, r4, #192
    vldmia r0, {s3-s5}
    add r0, sp, #12
    vldmia r0, {s0-s2}
    add r0, sp, #44
    vmul.f32 s0, s0, s3
    vmul.f32 s2, s2, s5
    vmul.f32 s1, s1, s4
    vstmia r0, {s0-s2}
    vmov.f32 s2, s0
    vstr s2, [sp, #12]
    vcmpe.f32 s2, s16
    vstr s1, [sp, #16]
    vldr s0, [sp, #52]
    vstr s0, [sp, #20]
    vmrs APSR_nzcv, fpscr
    vcmpe.f32 s1, s16
    vneglt.f32 s2, s2
    vmrs APSR_nzcv, fpscr
    vcmpe.f32 s0, s16
    vstr s2, [sp, #12]
    vneglt.f32 s1, s1
    vmrs APSR_nzcv, fpscr
    vstr s1, [sp, #16]
    vneglt.f32 s0, s0
    vstr s0, [sp, #20]
    ldr r0, [r4, #212]
    rsb r0, r0, #100
    bl import_veneer_000530
    vmov s0, r0
    vldr s21, .Lliteral_00816c
    vldr s22, .Lliteral_008168
    ldr r1, [r4, #184]
    vmov.f32 s17, s21
    vldr s23, .Lliteral_008170
    vcvt.f32.u32 s0, s0
    vldr s24, .Lliteral_008174
    cmp r1, #5
    mov r7, sp
    vmls.f32 s17, s0, s22
    ldrcc pc, [pc, r1, lsl #2]
    b sub_0081f4

@ File offset 0x7f20.
.Lloc_007f20:
    .fill 0x4, 1, 0x00

@ File offset 0x7f24.
.Lloc_007f24:
    .fill 0x4, 1, 0x00

@ File offset 0x7f28.
.Lloc_007f28:
    .fill 0x4, 1, 0x00

@ File offset 0x7f2c.
.Lloc_007f2c:
    .fill 0x4, 1, 0x00

@ File offset 0x7f30.
.Lloc_007f30:
    .fill 0x4, 1, 0x00

@ File offset 0x7f34.
.type sub_007f34, %function
sub_007f34:
    ldr r0, [r4, #208]
    ldr r1, [r4, #204]
    sub r0, r0, r1
    bl import_veneer_000530
    ldr r1, [r4, #204]
    add r6, r0, r1
    mov r0, #180
    bl import_veneer_000530
    ldr r1, [r4, #188]
    sub r4, r0, #90
    cmp r1, #1
    beq .Lloc_007f78
    cmp r1, #2
    beq .Lloc_007fac
    cmp r1, #3
    bne .Lloc_008018
    b .Lloc_007fe4

@ File offset 0x7f78.
.Lloc_007f78:
    vmov s0, r6
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s21, [sp, #8]
    add r1, r7, #4
    add r0, r7, #8
    vcvt.f32.s32 s0, s0
    bl sub_006a34
    vmov s0, r4
    add r1, r7, #8
    mov r0, sp
    vcvt.f32.s32 s0, s0
    b .Lloc_007fdc

@ File offset 0x7fac.
.Lloc_007fac:
    vmov s0, r6
    vstr s21, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    add r1, r7, #8
    mov r0, sp
    vcvt.f32.s32 s0, s0
    bl sub_006a34
    vmov s0, r4
    mov r1, sp
    add r0, r7, #4
    vcvt.f32.s32 s0, s0

@ File offset 0x7fdc.
.Lloc_007fdc:
    bl sub_006a34
    b .Lloc_008018

@ File offset 0x7fe4.
.Lloc_007fe4:
    vmov s0, r6
    vstr s16, [sp]
    vstr s21, [sp, #4]
    vstr s16, [sp, #8]
    mov r1, sp
    add r0, r7, #4
    vcvt.f32.s32 s0, s0
    bl sub_006a34
    vmov s0, r4
    add r1, r7, #4
    add r0, r7, #8
    vcvt.f32.s32 s0, s0
    bl sub_006a34

@ File offset 0x8018.
.Lloc_008018:
    vldr s0, [sp]
    add r0, sp, #12
    vmul.f32 s0, s0, s17
    vstr s0, [sp]
    vldr s1, [sp, #4]
    vmul.f32 s1, s1, s17
    vstr s1, [sp, #4]
    vldr s2, [sp, #8]
    vmul.f32 s2, s2, s17
    vstr s2, [sp, #8]
    vldmia r0, {s3-s5}
    vmul.f32 s0, s0, s3
    vmul.f32 s2, s2, s5
    vmul.f32 s1, s1, s4
    vstmia sp, {s0-s2}
    b sub_0081f4

@ File offset 0x8058.
.type sub_008058, %function
sub_008058:
    ldr r0, [r4, #208]
    ldr r1, [r4, #204]
    sub r0, r0, r1
    bl import_veneer_000530
    ldr r2, [r4, #204]
    ldr r1, [r4, #188]
    add r0, r0, r2
    cmp r1, #1
    beq .Lloc_008090
    cmp r1, #2
    beq .Lloc_0080b0
    cmp r1, #3
    bne .Lloc_0080f4
    b .Lloc_0080d4

@ File offset 0x8090.
.Lloc_008090:
    vmov s0, r0
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s21, [sp, #8]
    add r1, r7, #4
    add r0, r7, #8
    vcvt.f32.s32 s0, s0
    b .Lloc_0080cc

@ File offset 0x80b0.
.Lloc_0080b0:
    vmov s0, r0
    vstr s21, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    add r1, r7, #8
    mov r0, sp
    vcvt.f32.s32 s0, s0

@ File offset 0x80cc.
.Lloc_0080cc:
    bl sub_006a34
    b .Lloc_0080f4

@ File offset 0x80d4.
.Lloc_0080d4:
    vmov s0, r0
    vstr s16, [sp]
    vstr s21, [sp, #4]
    vstr s16, [sp, #8]
    mov r1, sp
    add r0, r7, #4
    vcvt.f32.s32 s0, s0
    bl sub_006a34

@ File offset 0x80f4.
.Lloc_0080f4:
    vldr s0, [sp]
    add r0, sp, #12
    vmul.f32 s3, s0, s17
    vstr s3, [sp]
    vldr s0, [sp, #4]
    vmul.f32 s5, s0, s17
    vstr s5, [sp, #4]
    vldr s0, [sp, #8]
    vmul.f32 s4, s0, s17
    vstr s4, [sp, #8]
    vldmia r0, {s0-s2}
    vmul.f32 s3, s3, s0
    vmul.f32 s5, s5, s1
    vmul.f32 s4, s4, s2
    vstr s3, [sp]
    vstr s5, [sp, #4]
    vstr s4, [sp, #8]
    ldr r0, [r4, #184]
    cmp r0, #2
    ldr r0, [r4, #188]
    beq .Lloc_008178
    cmp r0, #1
    beq .Lloc_008290
    cmp r0, #2
    beq .Lloc_0082bc
    cmp r0, #3
    beq .Lloc_0082e8
    b sub_0081f4

@ File offset 0x8164.
.Lliteral_008164:
    .fill 0x4, 1, 0x00

@ File offset 0x8168.
.Lliteral_008168:
    .word 0x3c23d70a

@ File offset 0x816c.
.Lliteral_00816c:
    .word 0x3f800000

@ File offset 0x8170.
.Lliteral_008170:
    .word 0x42c80000

@ File offset 0x8174.
.Lliteral_008174:
    .word 0x3f000000

@ File offset 0x8178.
.Lloc_008178:
    cmp r0, #1
    beq .Lloc_008194
    cmp r0, #2
    beq .Lloc_0081b4
    cmp r0, #3
    bne sub_0081f4
    b .Lloc_0081d4

@ File offset 0x8194.
.Lloc_008194:
    vmul.f32 s0, s0, s23
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    b .Lloc_0082b4

@ File offset 0x81b4.
.Lloc_0081b4:
    vmul.f32 s0, s1, s23
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    b .Lloc_0082e0

@ File offset 0x81d4.
.Lloc_0081d4:
    vmul.f32 s0, s2, s23
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22

@ File offset 0x81f0.
.Lloc_0081f0:
    vstr s0, [sp, #8]

@ File offset 0x81f4.
.type sub_0081f4, %function
sub_0081f4:
    ldr r0, [r5, #16]
    ldr r1, [r0]
    ldr r1, [r1, #84]
    blx r1
    vldmia r0, {s0-s1}
    add r1, sp, #24
    vldr s2, .Lliteral_0084f8
    vldr s3, [r0, #8]
    add r0, sp, #56
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s1, s2
    vmul.f32 s2, s3, s2
    vldmia sp, {s3-s5}
    vstmia r1, {s3-s5}
    bl sub_006a94
    add r2, sp, #24
    add r1, sp, #56
    mov r0, r2
    bl import_veneer_000538
    vldr s2, [sp, #24]
    vldr s1, [sp, #28]
    vldr s0, [sp, #32]
    vstr s2, [sp]
    vstr s1, [sp, #4]
    vadd.f32 s2, s18, s2
    vstr s0, [sp, #8]
    vadd.f32 s1, s19, s1
    vadd.f32 s0, s20, s0
    ldr r0, [r5, #4]
    add r1, sp, #44
    vstr s2, [sp, #44]
    vstr s1, [sp, #48]
    vstr s0, [sp, #52]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    add sp, sp, #124
    vpop {d8-d12}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x8290.
.Lloc_008290:
    vmul.f32 s0, s0, s23
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vldr s1, [sp, #12]
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vmls.f32 s0, s1, s24

@ File offset 0x82b4.
.Lloc_0082b4:
    vstr s0, [sp]
    b sub_0081f4

@ File offset 0x82bc.
.Lloc_0082bc:
    vmul.f32 s0, s1, s23
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vldr s1, [sp, #16]
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vmls.f32 s0, s1, s24

@ File offset 0x82e0.
.Lloc_0082e0:
    vstr s0, [sp, #4]
    b sub_0081f4

@ File offset 0x82e8.
.Lloc_0082e8:
    vmul.f32 s0, s2, s23
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vldr s1, [sp, #20]
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vmls.f32 s0, s1, s24
    vstr s0, [sp, #8]
    b sub_0081f4

@ File offset 0x8314.
.type sub_008314, %function
sub_008314:
    add r0, sp, #12
    vldr s0, [sp, #20]
    vldmia r0, {s1-s2}
    vadd.f32 s1, s1, s2
    vadd.f32 s0, s1, s0
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s1, r0
    vldr s0, [sp, #12]
    vcvt.f32.u32 s1, s1
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    ble .Lloc_0083bc
    vmul.f32 s1, s17, s24
    vmul.f32 s0, s0, s1
    vstr s0, [sp]
    vldr s0, [sp, #16]
    vcvt.u32.f32 s0, s0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s23
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vstr s0, [sp, #4]
    vldr s0, [sp, #20]
    vcvt.u32.f32 s0, s0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s23
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vstr s0, [sp, #8]
    b .Lloc_00849c

@ File offset 0x83bc.
.Lloc_0083bc:
    vmov s1, r0
    vldr s2, [sp, #16]
    vadd.f32 s2, s0, s2
    vcvt.f32.u32 s1, s1
    vcmpe.f32 s2, s1
    vmrs APSR_nzcv, fpscr
    vcvt.u32.f32 s0, s0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s23
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    ble .Lloc_008444
    bl import_veneer_000530
    vmov s0, r0
    vmul.f32 s1, s17, s24
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vstr s0, [sp]
    vldr s0, [sp, #16]
    vmul.f32 s0, s0, s1
    vstr s0, [sp, #4]
    vldr s0, [sp, #20]
    vcvt.u32.f32 s0, s0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s23
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    b .Lloc_008498

@ File offset 0x8444.
.Lloc_008444:
    nop {0}
    bl import_veneer_000530
    vmov s0, r0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vstr s0, [sp]
    vldr s0, [sp, #16]
    vcvt.u32.f32 s0, s0
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s23
    vmul.f32 s0, s0, s24
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    bl import_veneer_000530
    vmov s0, r0
    vmul.f32 s1, s17, s24
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s0, s22
    vstr s0, [sp, #4]
    vldr s0, [sp, #20]
    vmul.f32 s0, s0, s1

@ File offset 0x8498.
.Lloc_008498:
    vstr s0, [sp, #8]

@ File offset 0x849c.
.Lloc_00849c:
    mov r0, #2
    bl import_veneer_000530
    cmp r0, #0
    nop {0}
    bne .Lloc_0084bc
    vldr s0, [sp]
    vneg.f32 s0, s0
    vstr s0, [sp]

@ File offset 0x84bc.
.Lloc_0084bc:
    mov r0, #2
    bl import_veneer_000530
    cmp r0, #0
    nop {0}
    bne .Lloc_0084dc
    vldr s0, [sp, #4]
    vneg.f32 s0, s0
    vstr s0, [sp, #4]

@ File offset 0x84dc.
.Lloc_0084dc:
    mov r0, #2
    bl import_veneer_000530
    cmp r0, #0
    vldreq s0, [sp, #8]
    vnegeq.f32 s0, s0
    bne sub_0081f4
    b .Lloc_0081f0

@ File offset 0x84f8.
.Lliteral_0084f8:
    .word 0x3c8efa36

@ File offset 0x84fc.
.type sub_0084fc, %function
sub_0084fc:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [r0, #588]
    mov r0, #1
    mov r6, r0
    cmp r1, #0
    strb r0, [r5, #584]
    beq .Lloc_008584
    ldr r0, [r5, #156]
    mov r4, #0
    cmp r0, #0
    ble .Lloc_008574

@ File offset 0x852c.
.Lloc_00852c:
    ldr r0, [r5, #588]
    add r1, r4, r4, lsl #3
    add r1, r0, r1, lsl #3
    ldrb r0, [r1]
    cmp r0, #0
    beq .Lloc_008550
    mov r0, r5
    bl sub_006c94
    mov r6, #0

@ File offset 0x8550.
.Lloc_008550:
    ldr r0, [r5, #156]
    add r4, r4, #1
    cmp r0, r4
    bgt .Lloc_00852c
    cmp r6, #0
    beq .Lloc_008598
    ldr r0, [r5, #588]
    cmp r0, #0
    beq .Lloc_008584

@ File offset 0x8574.
.Lloc_008574:
    ldr r0, [r5, #588]
    bl import_veneer_000418
    mov r0, #0
    str r0, [r5, #588]

@ File offset 0x8584.
.Lloc_008584:
    ldr r0, [r5]
    mov r1, #0
    ldr r2, [r0, #204]
    mov r0, r5
    blx r2

@ File offset 0x8598.
.Lloc_008598:
    mov r0, r6
    pop {r4, r5, r6, pc}

@ File offset 0x85a0.
.type sub_0085a0, %function
sub_0085a0:
    ldr r2, [r0, #596]
    cmp r2, #0
    streq r1, [r0, #596]
    beq .Lloc_008604
    ldr r2, [r0, #600]
    cmp r2, #0
    streq r1, [r0, #600]
    beq .Lloc_008604
    ldr r2, [r0, #604]
    cmp r2, #0
    streq r1, [r0, #604]
    beq .Lloc_008604
    ldr r2, [r0, #608]
    cmp r2, #0
    streq r1, [r0, #608]
    beq .Lloc_008604
    ldr r2, [r0, #612]
    cmp r2, #0
    streq r1, [r0, #612]
    beq .Lloc_008604
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0001b8

@ File offset 0x8604.
.Lloc_008604:
    bx lr

@ File offset 0x8608.
.type sub_008608, %function
sub_008608:
#ifdef CRO_USE_CPP
    cpp_body object_set_word_250, 8
#else
    str r1, [r0, #592]
    bx lr
#endif

@ File offset 0x8610.
.type sub_008610, %function
sub_008610:
    push {r4, lr}
    bl sub_007b40
    ldr r1, .Lloc_008734
    vldr s0, .Lliteral_008738
    mov r3, #5
    str r1, [r0], #192
    ldr r1, .Lloc_00873c
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    sub r0, r0, #44
    mov r2, #12
    vstr s0, [r0, #76]
    vstr s0, [r0, #80]
    vstr s0, [r0, #84]
    vstr s0, [r0, #108]
    vstr s0, [r0, #112]
    vstr s0, [r0, #116]
    vstr s0, [r0, #120]
    vstr s0, [r0, #124]
    vstr s0, [r0, #128]
    vstr s0, [r0, #140]
    vstr s0, [r0, #144]
    vstr s0, [r0, #148]
    vstr s0, [r0, #152]
    vstr s0, [r0, #156]
    vstr s0, [r0, #160]
    vstr s0, [r0, #164]
    vstr s0, [r0, #168]
    vstr s0, [r0, #172]
    vstr s0, [r0, #176]
    vstr s0, [r0, #180]
    vstr s0, [r0, #184]
    add r0, r0, #212
    bl import_veneer_000190
    ldr r1, .Lloc_00873c
    mov r3, #5
    mov r2, #12
    add r0, r0, #80
    bl import_veneer_000190
    sub r0, r0, #292
    mov r4, r0
    mov r1, #356
    bl import_veneer_000550
    vldr s0, .Lliteral_008740
    mov r3, #0
    vstr s0, [r4, #164]
    vstr s0, [r4, #168]
    vstr s0, [r4, #172]
    vstr s0, [r4, #176]
    vstr s0, [r4, #180]
    vstr s0, [r4, #184]
    mov r1, r3
    strb r3, [r4, #188]

@ File offset 0x86e8.
.Lloc_0086e8:
    add r0, r1, r1, lsl #1
    add r1, r1, #1
    add r2, r4, r0, lsl #2
    add r0, r2, #212
    add r2, r2, #292
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r2]
    vstr s0, [r2, #4]
    cmp r1, #5
    vstr s0, [r2, #8]
    blt .Lloc_0086e8
    mov r1, #5
    str r1, [r4, #372]
    str r3, [r4, #420]
    sub r0, r4, #148
    strb r3, [r4, #436]
    pop {r4, pc}

@ File offset 0x8734.
.Lloc_008734:
    .fill 0x4, 1, 0x00

@ File offset 0x8738.
.Lliteral_008738:
    .fill 0x4, 1, 0x00

@ File offset 0x873c.
.Lloc_00873c:
    .fill 0x4, 1, 0x00

@ File offset 0x8740.
.Lliteral_008740:
    .word 0x3f800000

@ File offset 0x8744.
.type sub_008744, %function
sub_008744:
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0x8754.
.type sub_008754, %function
sub_008754:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_008754, 0x4
#else
    b sub_007b3c
#endif

@ File offset 0x8758.
.type sub_008758, %function
sub_008758:
    push {r4}
    ldr r0, [r0]
    ldr r0, [r0, #4]

@ File offset 0x8764.
.Lloc_008764:
    ldr ip, [r0, #8]
    cmp ip, #0
    beq .Lloc_0087a8
    ldr r4, [ip]
    cmp r4, r1
    bne .Lloc_0087a0
    ldr r4, [ip, #4]
    cmp r4, r2
    bne .Lloc_0087a0
    cmp r3, #0
    ldrne r0, [ip, #8]
    strne r0, [r3]
    ldr r0, [ip, #12]
    pop {r4}
    bx lr

@ File offset 0x87a0.
.Lloc_0087a0:
    ldr r0, [r0, #4]
    b .Lloc_008764

@ File offset 0x87a8.
.Lloc_0087a8:
    pop {r4}
    mov r0, #0
    bx lr

@ File offset 0x87b4.
.type sub_0087b4, %function
sub_0087b4:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    add r0, sp, #56
    mov r6, r3
    ldm r0, {r7, r9, fp}
    ldr r0, [r5]
    ldr r0, [r0, #4]

@ File offset 0x87d0.
.Lloc_0087d0:
    ldr r1, [r0, #8]
    cmp r1, #0
    beq .Lloc_0087fc
    ldr r2, [r1]
    cmp r2, r6
    bne .Lloc_0087f4
    ldr r1, [r1, #4]
    cmp r1, r7
    beq .Lloc_008934

@ File offset 0x87f4.
.Lloc_0087f4:
    ldr r0, [r0, #4]
    b .Lloc_0087d0

@ File offset 0x87fc.
.Lloc_0087fc:
    ldr r1, [sp, #4]
    mov r0, #52
    bl import_veneer_000268
    cmp r0, #0
    mov r4, #0
    beq .Lloc_008848
    mvn r1, #0
    add r2, r0, #4
    str r1, [r0]
    stm r2, {r1, r4}
    str r4, [r0, #12]
    strb r4, [r0, #16]
    str r1, [r0, #32]
    str r4, [r0, #20]
    strb r4, [r0, #36]
    str r4, [r0, #40]
    str r4, [r0, #44]
    strb r4, [r0, #48]
    strb r4, [r0, #49]

@ File offset 0x8848.
.Lloc_008848:
    strd r6, [r0]
    mov sl, #1
    strb fp, [r0, #16]
    strb sl, [r0, #36]
    ldr r1, [sp, #4]
    mov r8, r0
    str r1, [r0, #40]
    ldr r1, [sp, #8]
    str r1, [r0, #44]
    strb r9, [r0, #48]
    ldr r1, [sp, #68]
    strb r1, [r0, #49]
    ldr r2, [r5, #8]
    ldr r1, [r5, #12]
    ldr r6, [r5]
    cmp r2, #0
    ldrhi r3, [r5, #4]
    mov r0, #0
    movhi ip, #12
    bls .Lloc_0088c0

@ File offset 0x8898.
.Lloc_008898:
    add r7, ip, r1, lsl #4
    ldrb r7, [r3, r7]
    cmp r7, #0
    beq .Lloc_008914
    add r1, r1, #1
    cmp r2, r1
    movls r1, #0
    add r0, r0, #1
    cmp r2, r0
    bhi .Lloc_008898

@ File offset 0x88c0.
.Lloc_0088c0:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x88d4.
.Lloc_0088d4:
    add r0, r4, #4
    strb sl, [r4, #12]
    stm r0, {r6, r8}
    mov r1, r8
    ldr r0, [r6]
    str r0, [r4]
    ldr r0, [r6]
    str r4, [r0, #4]
    str r4, [r6]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    b .Lloc_00897c

@ File offset 0x8914.
.Lloc_008914:
    add r0, r1, #1
    cmp r0, r2
    str r0, [r5, #12]
    movcs r0, #0
    adds r4, r3, r1, lsl #4
    str r0, [r5, #12]
    bne .Lloc_0088d4
    b .Lloc_0088c0

@ File offset 0x8934.
.Lloc_008934:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x893c.
.type sub_00893c, %function
sub_00893c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    bl import_veneer_000568
    cmp r0, #0
    beq .Lloc_008978
    ldr r0, [r4]
    mov r2, #2
    ldr r0, [r0, #4]

@ File offset 0x8960.
.Lloc_008960:
    ldr r1, [r0, #8]
    cmp r1, #0
    strbne r2, [r1, #36]
    ldrne r0, [r0, #4]
    bne .Lloc_008960
    mov r0, #1

@ File offset 0x8978.
.Lloc_008978:
    pop {r4, pc}

@ File offset 0x897c.
.Lloc_00897c:
    push {r4, r5, lr}
    sub sp, sp, #60
    mov r2, #0
    mvn r5, #0
    stm sp, {r2, r5}
    mov r4, #255
    mov ip, #16
    strb r4, [sp, #12]
    mov r3, #4
    str r5, [sp, #8]
    strb ip, [sp, #13]
    str r2, [sp, #16]
    str r2, [sp, #20]
    str r2, [sp, #24]
    strd r2, [sp, #28]
    str r2, [sp, #36]
    str r2, [sp, #40]
    strb r2, [sp, #44]
    str r2, [sp, #48]
    str r2, [sp, #52]
    str r2, [sp, #56]
    ldr r3, [r1]
    mov r2, #128
    str r3, [sp, #4]
    ldr r3, [r1, #4]
    str r2, [sp, #32]
    str r3, [sp, #8]
    ldr r2, [r1, #40]
    add r3, sp, #16
    str r2, [sp, #28]
    ldr r2, [r1, #44]
    str r2, [sp, #36]
    ldrb r2, [r1, #48]
    cmp r2, #1
    ldreq r2, [r1, #44]
    streq r2, [sp, #40]
    ldrb r2, [r1, #49]
    cmp r2, #1
    moveq r2, #1
    strbeq r2, [sp, #44]
    add r2, r1, #8
    add r1, r1, #12
    stm r3, {r1, r2}
    mov r1, sp
    ldr r0, [r0, #20]
    bl import_veneer_0003a0
    add sp, sp, #60
    pop {r4, r5, pc}

@ File offset 0x8a3c.
.type sub_008a3c, %function
sub_008a3c:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r8, r2
    mov r9, #3
    mov fp, #0
    ldr r0, [r0]
    ldr sl, .Lloc_008db0
    ldr r7, [r0, #4]

@ File offset 0x8a5c.
.Lloc_008a5c:
    ldr r6, [r7, #8]
    cmp r6, #0
    beq .Lloc_008da8
    ldrb r0, [r6, #36]
    ldr r7, [r7, #4]
    cmp r0, #3
    beq .Lloc_008a5c
    ldrb r0, [r6, #16]
    strb r9, [r6, #36]
    cmp r0, #1
    beq .Lloc_008ac4
    cmp r0, #2
    beq .Lloc_008b98
    cmp r0, #3
    beq .Lloc_008c2c
    cmp r0, #4
    bne .Lloc_008a5c
    ldr r1, [sp, #40]
    mov r0, #4
    bl import_veneer_000268
    cmp r0, #0
    ldrne r1, [r6, #12]
    blne import_veneer_000570
    str r0, [r6, #28]
    nop {0}
    b .Lloc_008a5c

@ File offset 0x8ac4.
.Lloc_008ac4:
    mov r0, sp
    bl import_veneer_0002d8
    ldr r1, [r6, #12]
    mov r0, sp
    bl import_veneer_0002e0
    ldr r5, .Lloc_008db4
    mov r4, sp
    ldr r0, [r5]
    cmp r0, #0
    bne .Lloc_008b34
    ldr r0, .Lloc_008db8
    ldr r0, [r0]
    cmp r0, #0
    beq .Lloc_008b10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x8b10.
.Lloc_008b10:
    cmp r8, #0
    bne .Lloc_008b2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x8b2c.
.Lloc_008b2c:
    ldr r0, .Lloc_008db8
    str r8, [r0]

@ File offset 0x8b34.
.Lloc_008b34:
    ldr r0, [r5]
    mov r1, r4
    add r0, r0, #1
    str r0, [r5]
    ldr r0, [sl]
    bl import_veneer_000360
    mov r4, r0
    ldr r0, [r5]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r5]
    ldreq r0, .Lloc_008db8
    streq fp, [r0]
    bge .Lloc_008b80
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x8b80.
.Lloc_008b80:
    mov r0, sp
    str r4, [r6, #20]
    bl import_veneer_0002e8
    nop {0}
    nop {0}
    b .Lloc_008a5c

@ File offset 0x8b98.
.Lloc_008b98:
    ldr r0, [sp, #92]
    mov ip, #0
    ldr r3, [r0]
    cmp r3, #0
    ldrhi r4, [r0, #4]
    movhi r5, #1
    bls .Lloc_008be4

@ File offset 0x8bb4.
.Lloc_008bb4:
    ldr r1, [r4, ip, lsl #2]
    cmn r1, #1
    movne r0, #0
    beq .Lloc_008bd8

@ File offset 0x8bc4.
.Lloc_008bc4:
    tst r1, r5, lsl r0
    beq .Lloc_008c1c
    add r0, r0, #1
    cmp r0, #32
    blt .Lloc_008bc4

@ File offset 0x8bd8.
.Lloc_008bd8:
    add ip, ip, #1
    cmp r3, ip
    bhi .Lloc_008bb4

@ File offset 0x8be4.
.Lloc_008be4:
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000578
    mvn r3, #0

@ File offset 0x8bf8.
.Lloc_008bf8:
    str r3, [r6, #32]
    str fp, [sp]
    ldr r2, [r6, #12]
    ldr r0, [sp, #48]
    ldr r1, [sp, #88]
    bl import_veneer_000430
    nop {0}
    nop {0}
    b .Lloc_008a5c

@ File offset 0x8c1c.
.Lloc_008c1c:
    add r3, r0, ip, lsl #5
    orr r0, r1, r5, lsl r0
    str r0, [r4, ip, lsl #2]
    b .Lloc_008bf8

@ File offset 0x8c2c.
.Lloc_008c2c:
    mov ip, #0
    add r1, sp, #8
    add r2, pc, #384  @ .Ldata_008dbc
    mov r0, ip
    str fp, [sp, #8]
    str fp, [sp, #12]

@ File offset 0x8c44.
.Lloc_008c44:
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq .Lloc_008c78
    strb r3, [r1, r0]
    add r3, r2, r0
    ldrsb r3, [r3, #1]
    cmp r3, #0
    beq .Lloc_008c78
    add ip, r1, r0
    add r0, r0, #2
    cmp r0, #8
    strb r3, [ip, #1]
    bcc .Lloc_008c44

@ File offset 0x8c78.
.Lloc_008c78:
    ldr r0, [sp, #8]
    mov r4, #0
    str r0, [sp]
    ldr r0, [sp, #12]
    str r0, [sp, #4]
    ldr r0, [sl]
    ldr r0, [r0, #156]
    cmp r0, #0
    bls .Lloc_008d40

@ File offset 0x8c9c.
.Lloc_008c9c:
    ldr r0, [sl]
    add r5, r0, #128
    ldr r0, [r0, #140]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_008cc8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x8cc8.
.Lloc_008cc8:
    ldr r0, [r5, #12]
    ldr r0, [r0, r4, lsl #2]
    ldr r0, [r0]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    ldrd r2, [sp]
    blx r1
    cmp r0, #0
    ldr r0, [sl]
    beq .Lloc_008d30
    add r5, r0, #128
    ldr r0, [r0, #140]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne .Lloc_008d1c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x8d1c.
.Lloc_008d1c:
    ldr r0, [r5, #12]
    ldr r0, [r0, r4, lsl #2]
    ldr r0, [r0]
    ldr r4, [r0]
    b .Lloc_008d44

@ File offset 0x8d30.
.Lloc_008d30:
    ldr r0, [r0, #156]
    add r4, r4, #1
    cmp r0, r4
    bhi .Lloc_008c9c

@ File offset 0x8d40.
.Lloc_008d40:
    mov r4, fp

@ File offset 0x8d44.
.Lloc_008d44:
    add r0, sp, #16
    bl import_veneer_000580
    ldr r1, [r6, #12]
    add r0, sp, #16
    bl import_veneer_000588
    mov r1, #0
    add r0, sp, #16
    bl import_veneer_000590
    mov r5, r0
    mov r1, #0
    add r0, sp, #16
    bl import_veneer_000598
    mov r2, r0
    ldr r0, [r4]
    mov r3, r5
    mov r1, r8
    ldr ip, [r0, #8]
    mov r0, r4
    blx ip
    str r0, [r6, #24]
    add r0, sp, #16
    bl import_veneer_0005a0
    nop {0}
    nop {0}
    b .Lloc_008a5c

@ File offset 0x8da8.
.Lloc_008da8:
    add sp, sp, #52
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x8db0.
.Lloc_008db0:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x8db4.
.Lloc_008db4:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x8db8.
.Lloc_008db8:
    .fill 0x4, 1, 0x00

@ File offset 0x8dbc.
.Ldata_008dbc:
    .asciz "texture"

@ File offset 0x8dc4.
.type sub_008dc4, %function
sub_008dc4:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r6, r1
    mov r7, r0
    mov r8, r2
    mov sl, #0
    ldr r0, [r0]
    ldr r5, [r0, #4]

@ File offset 0x8de0.
.Lloc_008de0:
    ldr r4, [r5, #8]
    cmp r4, #0
    beq .Lloc_008f54
    ldr r0, [r4]
    ldr r5, [r5, #4]
    cmp r0, r6
    bne .Lloc_008de0
    ldr r0, [r4, #4]
    cmp r0, r8
    bne .Lloc_008de0
    ldr r2, [r4, #32]
    cmn r2, #1
    beq .Lloc_008e78
    ldr r0, [sp, #12]
    mov r1, #0
    bl import_veneer_000450
    ldr r0, [r4, #32]
    asr r1, r0, #31
    add r1, r0, r1, lsr #27
    asr r9, r1, #5
    bic r1, r1, #31
    sub fp, r0, r1
    ldr r0, [sp, #56]
    ldr r0, [r0, #4]
    ldr r1, [r0, r9, lsl #2]
    mov r0, #1
    tst r1, r0, lsl fp
    bne .Lloc_008e60
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000578

@ File offset 0x8e60.
.Lloc_008e60:
    ldr r0, [sp, #56]
    mov r1, #1
    ldr r0, [r0, #4]
    ldr r2, [r0, r9, lsl #2]
    sub r1, r2, r1, lsl fp
    str r1, [r0, r9, lsl #2]

@ File offset 0x8e78.
.Lloc_008e78:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_008e94
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str sl, [r4, #20]

@ File offset 0x8e94.
.Lloc_008e94:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_008eb0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str sl, [r4, #24]

@ File offset 0x8eb0.
.Lloc_008eb0:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_008ed0
    bl import_veneer_0002f8
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str sl, [r4, #28]

@ File offset 0x8ed0.
.Lloc_008ed0:
    ldr r0, [r7]
    mov r2, r7
    mov ip, r0
    ldr r0, [r0, #4]
    cmp r0, ip
    beq .Lloc_008f34

@ File offset 0x8ee8.
.Lloc_008ee8:
    ldmib r0, {r1, r9}
    cmp r9, r4
    bne .Lloc_008f28
    ldr r9, [r2]
    cmp r0, r9
    beq .Lloc_008f28
    ldr r9, [r0]
    str r1, [r9, #4]
    ldm r0, {r3, r9}
    str r3, [r9]
    strb sl, [r0, #12]
    str sl, [r0]
    str sl, [r0, #4]
    ldr r0, [r2, #16]
    sub r0, r0, #1
    str r0, [r2, #16]

@ File offset 0x8f28.
.Lloc_008f28:
    cmp r1, ip
    mov r0, r1
    bne .Lloc_008ee8

@ File offset 0x8f34.
.Lloc_008f34:
    ldr r0, [r4, #12]
    bl import_veneer_0001a8
    cmp r4, #0
    movne r0, r4
    blne import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_008de0

@ File offset 0x8f54.
.Lloc_008f54:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x8f5c.
.type sub_008f5c, %function
sub_008f5c:
    ldr r0, [r0]
    ldr r0, [r0, #4]

@ File offset 0x8f64.
.Lloc_008f64:
    ldr r3, [r0, #8]
    cmp r3, #0
    beq .Lloc_008f98
    ldr ip, [r3]
    cmp ip, r1
    bne .Lloc_008f90
    ldr ip, [r3, #4]
    cmp ip, r2
    bne .Lloc_008f90
    ldr r0, [r3, #32]
    bx lr

@ File offset 0x8f90.
.Lloc_008f90:
    ldr r0, [r0, #4]
    b .Lloc_008f64

@ File offset 0x8f98.
.Lloc_008f98:
    mvn r0, #0
    bx lr

@ File offset 0x8fa0.
.type sub_008fa0, %function
sub_008fa0:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    add r0, sp, #56
    mov r6, r3
    ldm r0, {r7, r9, sl, fp}
    ldr r0, [r5]
    ldr r0, [r0, #4]

@ File offset 0x8fbc.
.Lloc_008fbc:
    ldr r1, [r0, #8]
    cmp r1, #0
    beq .Lloc_008fe8
    ldr r2, [r1]
    cmp r2, r6
    bne .Lloc_008fe0
    ldr r1, [r1, #4]
    cmp r1, r7
    beq .Lloc_0090e8

@ File offset 0x8fe0.
.Lloc_008fe0:
    ldr r0, [r0, #4]
    b .Lloc_008fbc

@ File offset 0x8fe8.
.Lloc_008fe8:
    ldr r1, [sp, #4]
    mov r0, #52
    bl import_veneer_000268
    cmp r0, #0
    mov r4, #0
    beq .Lloc_009034
    mvn r3, #0
    add r1, r0, #4
    str r3, [r0]
    stm r1, {r3, r4}
    str r4, [r0, #12]
    strb r4, [r0, #16]
    str r3, [r0, #32]
    str r4, [r0, #20]
    strb r4, [r0, #36]
    str r4, [r0, #40]
    str r4, [r0, #44]
    strb r4, [r0, #48]
    strb r4, [r0, #49]

@ File offset 0x9034.
.Lloc_009034:
    strd r6, [r0]
    strb sl, [r0, #16]
    strb r4, [r0, #36]
    ldr r1, [sp, #4]
    mov r8, r0
    mov r2, #0
    str r1, [r0, #40]
    ldr r1, [sp, #8]
    str r1, [r0, #44]
    strb r9, [r0, #48]
    strb fp, [r0, #49]
    ldr r3, [r5, #8]
    ldr r0, [r5, #12]
    ldr r6, [r5]
    cmp r3, #0
    ldrhi ip, [r5, #4]
    movhi r1, #12
    bls .Lloc_0090a4

@ File offset 0x907c.
.Lloc_00907c:
    add r7, r1, r0, lsl #4
    ldrb r7, [ip, r7]
    cmp r7, #0
    beq .Lloc_0090f0
    add r0, r0, #1
    cmp r3, r0
    movls r0, #0
    add r2, r2, #1
    cmp r3, r2
    bhi .Lloc_00907c

@ File offset 0x90a4.
.Lloc_0090a4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b8

@ File offset 0x90b8.
.Lloc_0090b8:
    mov r0, #1
    strb r0, [r4, #12]
    add r0, r4, #4
    stm r0, {r6, r8}
    ldr r0, [r6]
    str r0, [r4]
    ldr r0, [r6]
    str r4, [r0, #4]
    str r4, [r6]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]

@ File offset 0x90e8.
.Lloc_0090e8:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x90f0.
.Lloc_0090f0:
    add r1, r0, #1
    cmp r1, r3
    str r1, [r5, #12]
    movcs r1, #0
    adds r4, ip, r0, lsl #4
    str r1, [r5, #12]
    bne .Lloc_0090b8
    b .Lloc_0090a4

@ File offset 0x9110.
.type sub_009110, %function
sub_009110:
    push {r4}
    ldr r0, [r0]
    ldr r0, [r0, #4]

@ File offset 0x911c.
.Lloc_00911c:
    ldr ip, [r0, #8]
    cmp ip, #0
    beq .Lloc_009160
    ldr r4, [ip]
    cmp r4, r1
    bne .Lloc_009158
    ldr r4, [ip, #4]
    cmp r4, r2
    bne .Lloc_009158
    cmp r3, #0
    ldrne r0, [ip, #8]
    strne r0, [r3]
    ldr r0, [ip, #20]
    pop {r4}
    bx lr

@ File offset 0x9158.
.Lloc_009158:
    ldr r0, [r0, #4]
    b .Lloc_00911c

@ File offset 0x9160.
.Lloc_009160:
    pop {r4}
    mov r0, #0
    bx lr

@ File offset 0x916c.
.type sub_00916c, %function
sub_00916c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r7, r0
    mov r6, r1
    mvn r9, #0
    ldr r0, [r0]
    mov fp, #255
    mov r8, #0
    mov sl, #1
    ldr r4, [r0, #4]

@ File offset 0x9194.
.Lloc_009194:
    ldr r5, [r4, #8]
    cmp r5, #0
    beq .Lloc_0092a8
    ldrb r0, [r5, #36]
    cmp r0, #0
    beq .Lloc_0091b8
    cmp r0, #1
    beq .Lloc_00926c
    b .Lloc_0092a0

@ File offset 0x91b8.
.Lloc_0091b8:
    mov r0, #16
    strb fp, [sp, #12]
    strd r8, [sp]
    strb r0, [sp, #13]
    add r0, sp, #32
    str r9, [sp, #8]
    mov r1, #4
    str r8, [sp, #16]
    str r8, [sp, #20]
    str r8, [sp, #24]
    str r8, [sp, #28]
    stm r0, {r1, r8}
    mov r0, #128
    str r8, [sp, #40]
    strb r8, [sp, #44]
    str r8, [sp, #48]
    str r8, [sp, #52]
    str r8, [sp, #56]
    ldr r1, [r5]
    str r1, [sp, #4]
    ldr r1, [r5, #4]
    str r0, [sp, #32]
    str r1, [sp, #8]
    ldr r0, [r5, #40]
    add r1, r5, #8
    str r0, [sp, #28]
    ldr r0, [r5, #44]
    str r0, [sp, #36]
    ldrb r0, [r5, #48]
    cmp r0, #1
    ldreq r0, [r5, #44]
    streq r0, [sp, #40]
    ldrb r0, [r5, #49]
    cmp r0, #1
    add r0, r5, #12
    strd r0, [sp, #16]
    strbeq sl, [sp, #44]
    ldr r0, [r7, #20]
    mov r1, sp
    bl import_veneer_0003a0
    sub r6, r6, #1
    cmp r6, #0
    strb sl, [r5, #36]
    ble .Lloc_009294
    b .Lloc_0092a0

@ File offset 0x926c.
.Lloc_00926c:
    ldr r0, [r7, #20]
    add r1, r5, #12
    bl import_veneer_000388
    cmp r0, #0
    movne r0, #2
    strbne r0, [r5, #36]
    bne .Lloc_0092a0
    sub r6, r6, #1
    cmp r6, #0
    bgt .Lloc_0092a0

@ File offset 0x9294.
.Lloc_009294:
    add sp, sp, #60
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x92a0.
.Lloc_0092a0:
    ldr r4, [r4, #4]
    b .Lloc_009194

@ File offset 0x92a8.
.Lloc_0092a8:
    add sp, sp, #60
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x92b4.
.type sub_0092b4, %function
sub_0092b4:
    push {r0, r1, r2, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r8, r0
    mov r9, r2
    ldr r0, [r0]
    mov fp, #1
    mov sl, #0
    ldr r5, [r0, #4]

@ File offset 0x92d0.
.Lloc_0092d0:
    ldr r4, [r5, #8]
    cmp r4, #0
    beq .Lloc_009420
    ldr r2, [r4, #32]
    ldr r5, [r5, #4]
    cmn r2, #1
    beq .Lloc_009340
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_000450
    ldr r0, [r4, #32]
    asr r1, r0, #31
    add r1, r0, r1, lsr #27
    asr r6, r1, #5
    bic r1, r1, #31
    sub r7, r0, r1
    ldr r0, [r9, #4]
    ldr r0, [r0, r6, lsl #2]
    tst r0, fp, lsl r7
    bne .Lloc_009330
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000578

@ File offset 0x9330.
.Lloc_009330:
    ldr r0, [r9, #4]
    ldr r1, [r0, r6, lsl #2]
    sub r1, r1, fp, lsl r7
    str r1, [r0, r6, lsl #2]

@ File offset 0x9340.
.Lloc_009340:
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_00935c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str sl, [r4, #20]

@ File offset 0x935c.
.Lloc_00935c:
    ldr r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_009378
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str sl, [r4, #24]

@ File offset 0x9378.
.Lloc_009378:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_009398
    bl import_veneer_0002f8
    nop {0}
    nop {0}
    bl import_veneer_0001a0
    str sl, [r4, #28]

@ File offset 0x9398.
.Lloc_009398:
    ldr r0, [r8]
    mov r3, r8
    mov ip, r0
    ldr r0, [r0, #4]
    cmp r0, ip
    beq .Lloc_009400

@ File offset 0x93b0.
.Lloc_0093b0:
    ldr r1, [r0, #8]
    ldr r2, [r0, #4]
    cmp r1, r4
    bne .Lloc_0093f4
    ldr r6, [r3]
    cmp r0, r6
    beq .Lloc_0093f4
    ldr r6, [r0]
    str r2, [r6, #4]
    ldm r0, {r1, r6}
    str r1, [r6]
    strb sl, [r0, #12]
    str sl, [r0]
    str sl, [r0, #4]
    ldr r0, [r3, #16]
    sub r1, r0, #1
    str r1, [r3, #16]

@ File offset 0x93f4.
.Lloc_0093f4:
    cmp r2, ip
    mov r0, r2
    bne .Lloc_0093b0

@ File offset 0x9400.
.Lloc_009400:
    ldr r0, [r4, #12]
    bl import_veneer_0001a8
    cmp r4, #0
    movne r0, r4
    blne import_veneer_0001a0
    nop {0}
    nop {0}
    b .Lloc_0092d0

@ File offset 0x9420.
.Lloc_009420:
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x9428.
.type sub_009428, %function
sub_009428:
    push {r4}
    ldr r0, [r0]
    ldr r0, [r0, #4]

@ File offset 0x9434.
.Lloc_009434:
    ldr ip, [r0, #8]
    cmp ip, #0
    beq .Lloc_009478
    ldr r4, [ip]
    cmp r4, r1
    bne .Lloc_009470
    ldr r4, [ip, #4]
    cmp r4, r2
    bne .Lloc_009470
    cmp r3, #0
    ldrne r0, [ip, #8]
    strne r0, [r3]
    ldr r0, [ip, #28]
    pop {r4}
    bx lr

@ File offset 0x9470.
.Lloc_009470:
    ldr r0, [r0, #4]
    b .Lloc_009434

@ File offset 0x9478.
.Lloc_009478:
    pop {r4}
    mov r0, #0
    bx lr

@ File offset 0x9484.
.type sub_009484, %function
sub_009484:
    push {r4}
    ldr r0, [r0]
    ldr r0, [r0, #4]

@ File offset 0x9490.
.Lloc_009490:
    ldr ip, [r0, #8]
    cmp ip, #0
    beq .Lloc_0094d4
    ldr r4, [ip]
    cmp r4, r1
    bne .Lloc_0094cc
    ldr r4, [ip, #4]
    cmp r4, r2
    bne .Lloc_0094cc
    cmp r3, #0
    ldrne r0, [ip, #8]
    strne r0, [r3]
    ldr r0, [ip, #24]
    pop {r4}
    bx lr

@ File offset 0x94cc.
.Lloc_0094cc:
    ldr r0, [r0, #4]
    b .Lloc_009490

@ File offset 0x94d4.
.Lloc_0094d4:
    pop {r4}
    mov r0, #0
    bx lr

@ File offset 0x94e0.
.type sub_0094e0, %function
sub_0094e0:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r8, #0
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    str r8, [r0, #12]
    mov r6, r1
    str r8, [r0, #16]
    mov r7, r2
    mov r5, r3
    mov r1, r2
    mov r0, #16
    bl import_veneer_000268
    cmp r0, #0
    beq .Lloc_009530
    str r8, [r0]
    str r8, [r0, #4]
    str r8, [r0, #8]
    strb r8, [r0, #12]

@ File offset 0x9530.
.Lloc_009530:
    str r0, [r4]
    lsl r0, r5, #4
    mov r1, r7
    bl import_veneer_000410
    cmp r0, #0
    nop {0}
    beq .Lloc_00955c
    ldr r1, .Lloc_009580
    mov r3, r5
    mov r2, #16
    bl import_veneer_000190

@ File offset 0x955c.
.Lloc_00955c:
    add r1, r4, #4
    stm r1, {r0, r5}
    ldr r0, [r4]
    str r0, [r0]
    ldr r0, [r4]
    str r0, [r0, #4]
    mov r0, r4
    str r6, [r4, #20]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9580.
.Lloc_009580:
    .fill 0x4, 1, 0x00

@ File offset 0x9584.
.type sub_009584, %function
sub_009584:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0095a4
    bl import_veneer_000418
    str r5, [r4, #4]

@ File offset 0x95a4.
.Lloc_0095a4:
    ldr r0, [r4]
    cmp r0, #0
    beq .Lloc_0095b8
    bl import_veneer_0001a0
    str r5, [r4]

@ File offset 0x95b8.
.Lloc_0095b8:
    str r5, [r4, #8]
    str r5, [r4, #12]
    mov r0, r4
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}

@ File offset 0x95cc.
.type sub_0095cc, %function
sub_0095cc:
    push {r4, r5, r6, lr}
    cmp r2, #1
    ldr r5, [r0, #16]
    mov r6, r0
    mov r4, r2
    ble .Lloc_009600

@ File offset 0x95e4.
.Lloc_0095e4:
    ldr r0, [r5, #12]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_0095e4

@ File offset 0x9600.
.Lloc_009600:
    ldr r0, [r5, #12]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r5, #8]
    vldr s0, [r0]
    cmp r1, #0
    beq .Lloc_009648
    cmp r1, #1
    beq .Lloc_009660
    cmp r1, #2
    beq .Lloc_009674
    cmp r1, #3
    ldrdeq r0, [r5]
    bleq import_veneer_0005a8
    nop {0}
    nop {0}
    b .Lloc_00967c

@ File offset 0x9648.
.Lloc_009648:
    ldm r5, {r0, r2}
    mov r1, #0
    bl import_veneer_0005b0
    nop {0}
    nop {0}
    b .Lloc_00967c

@ File offset 0x9660.
.Lloc_009660:
    ldrd r0, [r5]
    bl import_veneer_0005b8
    nop {0}
    nop {0}
    b .Lloc_00967c

@ File offset 0x9674.
.Lloc_009674:
    ldrd r0, [r5]
    bl import_veneer_0005c0

@ File offset 0x967c.
.Lloc_00967c:
    ldr r0, [r5, #12]
    ldrb r1, [r0, #24]
    cmp r1, #0
    beq .Lloc_0096b0
    cmp r0, #0
    beq .Lloc_0096a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x96a0.
.Lloc_0096a0:
    ldr r0, [r6]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b sub_0069a4

@ File offset 0x96b0.
.Lloc_0096b0:
    pop {r4, r5, r6, pc}

@ File offset 0x96b4.
.type sub_0096b4, %function
sub_0096b4:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r6, r3
    vpush {d0}
    mov r3, #48
    mov r2, #16
    vpush {d8}
    add r1, sp, #56
    vldmia r1, {s16-s17}
    ldr r1, .Lloc_00974c
    bl sub_006894
    ldr r4, [r0, #16]
    mov r1, r7
    mov r0, #28
    add r2, r4, #4
    str r6, [r4]
    vstmia r2, {s16-s17}
    bl import_veneer_000268
    cmp r0, #0
    beq .Lloc_00973c
    ldr r1, .Lloc_009750
    add r3, r0, #16
    str r1, [r0]
    ldr r2, [sp, #8]
    mov r1, #0
    str r2, [r0, #4]
    str r2, [r0, #12]
    ldr r2, [sp, #12]
    str r2, [r0, #8]
    stm r3, {r1, r5}
    strb r1, [r0, #24]
    ldr r1, .Lloc_009754
    str r1, [r0]

@ File offset 0x973c.
.Lloc_00973c:
    str r0, [r4, #12]
    vpop {d8}
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x974c.
.Lloc_00974c:
    .fill 0x4, 1, 0x00

@ File offset 0x9750.
.Lloc_009750:
    .fill 0x4, 1, 0x00

@ File offset 0x9754.
.Lloc_009754:
    .fill 0x4, 1, 0x00

@ File offset 0x9758.
.type sub_009758, %function
sub_009758:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_009790

@ File offset 0x9774.
.Lloc_009774:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_009774

@ File offset 0x9790.
.Lloc_009790:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldm r0, {r2, r3, ip}
    mov r1, sp
    ldr r0, [r5, #4]
    stm sp, {r2, r3, ip}
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_0097f0
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_0097f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x97f0.
.Lloc_0097f0:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x97f8.
.type sub_0097f8, %function
sub_0097f8:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_009830

@ File offset 0x9814.
.Lloc_009814:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_009814

@ File offset 0x9830.
.Lloc_009830:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldm r0, {r2, r3, ip}
    mov r1, sp
    ldr r0, [r5, #4]
    stm sp, {r2, r3, ip}
    ldr r2, [r0]
    ldr r2, [r2, #48]
    blx r2
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_009890
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_009890
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x9890.
.Lloc_009890:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x9898.
.type sub_009898, %function
sub_009898:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r8, r3
    vpush {d8}
    sub sp, sp, #8
    add r1, sp, #44
    ldr r6, [sp, #40]
    mov r3, #48
    vldmia r1, {s16-s17}
    mov r2, #8
    ldr r1, .Lloc_0098fc
    bl sub_006894
    ldr r4, [r0, #16]
    mov r3, r6
    mov r2, r8
    mov r1, r5
    str r5, [r4, #4]
    mov r0, r7
    vstmia sp, {s16-s17}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x98fc.
.Lloc_0098fc:
    .fill 0x4, 1, 0x00

@ File offset 0x9900.
.type sub_009900, %function
sub_009900:
    push {r4, r5, r6, lr}
    cmp r2, #1
    mov r6, r0
    vpush {d8-d9}
    sub sp, sp, #24
    mov r5, r2
    mov r4, r1
    ble .Lloc_00994c

@ File offset 0x9920.
.Lloc_009920:
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r5, r5, #1
    cmp r5, #1
    bgt .Lloc_009920

@ File offset 0x994c.
.Lloc_00994c:
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    vldr s16, [r0]
    vldr s18, [r0, #4]
    vldr s17, [r0, #8]
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s19, [r0]
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    mov r1, r0
    ldrb r0, [r4, #12]
    vldr s0, [r1]
    vldr s1, .Lliteral_009ac4
    cmp r0, #5
    vmul.f32 s0, s19, s0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0099e8

@ File offset 0x99ac.
.Lloc_0099ac:
    .fill 0x4, 1, 0x00

@ File offset 0x99b0.
.Lloc_0099b0:
    .fill 0x4, 1, 0x00

@ File offset 0x99b4.
.Lloc_0099b4:
    .fill 0x4, 1, 0x00

@ File offset 0x99b8.
.Lloc_0099b8:
    .fill 0x4, 1, 0x00

@ File offset 0x99bc.
.Lloc_0099bc:
    .fill 0x4, 1, 0x00

@ File offset 0x99c0.
.type sub_0099c0, %function
sub_0099c0:
    vmov.f32 s16, s0
    b .Lloc_009a40

@ File offset 0x99c8.
.type sub_0099c8, %function
sub_0099c8:
    vmov.f32 s18, s0
    b .Lloc_0099e8

@ File offset 0x99d0.
.type sub_0099d0, %function
sub_0099d0:
    vmov.f32 s17, s0
    b .Lloc_0099e8

@ File offset 0x99d8.
.type sub_0099d8, %function
sub_0099d8:
    vmov.f64 d8, d0
    b .Lloc_0099e8

@ File offset 0x99e0.
.type sub_0099e0, %function
sub_0099e0:
    vmov.f32 s17, s0
    vmov.f32 s16, s1

@ File offset 0x99e8.
.Lloc_0099e8:
    and r0, r0, #255
    cmp r0, #3
    cmpne r0, #4
    bne .Lloc_009a40
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #88]
    blx r1
    vneg.f32 s0, s0
    vldr s1, .Lliteral_009ac8
    add r1, sp, #4
    mov r0, sp
    vmul.f32 s0, s0, s1
    bl import_veneer_000548
    vldr s0, [sp, #4]
    vldr s1, [sp]
    vmul.f32 s2, s16, s0
    vmul.f32 s3, s16, s1
    vmls.f32 s2, s17, s1
    vmla.f32 s3, s17, s0
    vmov.f32 s16, s2
    vmov.f32 s17, s3

@ File offset 0x9a40.
.Lloc_009a40:
    ldr r0, [r4]
    add r1, sp, #8
    vstr s16, [sp, #8]
    vstr s18, [sp, #12]
    vstr s17, [sp, #16]
    ldr r2, [r0]
    ldr r2, [r2, #28]
    blx r2
    ldr r0, [r4, #4]
    ldrb r1, [r0, #24]
    cmp r1, #0
    beq .Lloc_009ab8
    ldr r1, [r4, #8]
    ldrb r1, [r1, #24]
    cmp r1, #0
    beq .Lloc_009ab8
    cmp r0, #0
    beq .Lloc_009a94
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x9a94.
.Lloc_009a94:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_009aac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x9aac.
.Lloc_009aac:
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4

@ File offset 0x9ab8.
.Lloc_009ab8:
    add sp, sp, #24
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0x9ac4.
.Lliteral_009ac4:
    .fill 0x4, 1, 0x00

@ File offset 0x9ac8.
.Lliteral_009ac8:
    .word 0x3f360b61

@ File offset 0x9acc.
.type sub_009acc, %function
sub_009acc:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_009b04

@ File offset 0x9ae8.
.Lloc_009ae8:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_009ae8

@ File offset 0x9b04.
.Lloc_009b04:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r0]
    str r1, [sp]
    ldr r1, [r0, #4]
    str r1, [sp, #4]
    ldr r0, [r0, #8]
    str r0, [sp, #8]
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r2, [r1, #96]
    mov r1, sp
    blx r2
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_009b74
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_009b74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x9b74.
.Lloc_009b74:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x9b7c.
.type sub_009b7c, %function
sub_009b7c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r8, r3
    vpush {d8}
    sub sp, sp, #8
    add r1, sp, #44
    ldr r6, [sp, #40]
    mov r3, #48
    vldmia r1, {s16-s17}
    mov r2, #8
    ldr r1, .Lloc_009be0
    bl sub_006894
    ldr r4, [r0, #16]
    mov r3, r6
    mov r2, r8
    mov r1, r5
    str r5, [r4, #4]
    mov r0, r7
    vstmia sp, {s16-s17}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9be0.
.Lloc_009be0:
    .fill 0x4, 1, 0x00

@ File offset 0x9be4.
.type sub_009be4, %function
sub_009be4:
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r2
    mov r6, r3
    mov r3, #32
    mov sl, r1
    mov r2, #20
    ldr r1, .Lloc_009ce8
    vpush {d0-d1}
    vpush {d8}
    vmov.f64 d8, d1
    ldr r9, [sp, #80]
    bl sub_006894
    ldr r5, [r0, #16]
    mov r1, sl
    mov r0, #40
    str r4, [r5]
    bl import_veneer_000268
    ldr r7, .Lloc_009cec
    ldr r8, .Lloc_009cf0
    cmp r0, #0
    mov fp, #0
    beq .Lloc_009c90
    ldr r1, .Lloc_009cfc
    vldr s0, .Lliteral_009cf4
    vldr s1, .Lliteral_009cf8
    str r1, [r0]
    str fp, [r0, #16]
    vstr s16, [r0, #4]
    vstr s16, [r0, #12]
    vstr s17, [r0, #8]
    str r6, [r0, #20]
    add r1, r0, #28
    strb fp, [r0, #24]
    mov r4, r0
    vstmia r1, {s0-s1}
    vldr s0, .Lliteral_009d00
    vmul.f32 s0, s16, s0
    bl import_veneer_000198
    vldr s2, [r4, #28]
    vldr s1, [r4, #32]
    mov r0, r4
    vmla.f32 s1, s0, s2
    vstr s1, [r4, #36]

@ File offset 0x9c90.
.Lloc_009c90:
    str r0, [r5, #4]
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_009cd4
    str r7, [r0]
    ldr r1, [sp, #8]
    str r1, [r0, #4]
    str r1, [r0, #12]
    ldr r1, [sp, #12]
    str r1, [r0, #8]
    str r6, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r8, [r0]

@ File offset 0x9cd4.
.Lloc_009cd4:
    str r0, [r5, #8]
    strb r9, [r5, #12]
    vpop {d8}
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x9ce8.
.Lloc_009ce8:
    .fill 0x4, 1, 0x00

@ File offset 0x9cec.
.Lloc_009cec:
    .fill 0x4, 1, 0x00

@ File offset 0x9cf0.
.Lloc_009cf0:
    .fill 0x4, 1, 0x00

@ File offset 0x9cf4.
.Lliteral_009cf4:
    .word 0x3f800000

@ File offset 0x9cf8.
.Lliteral_009cf8:
    .fill 0x4, 1, 0x00

@ File offset 0x9cfc.
.Lloc_009cfc:
    .fill 0x4, 1, 0x00

@ File offset 0x9d00.
.Lliteral_009d00:
    .word 0x3f360b61

@ File offset 0x9d04.
.type sub_009d04, %function
sub_009d04:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r8, r3
    vpush {d8}
    sub sp, sp, #8
    add r1, sp, #44
    ldr r6, [sp, #40]
    mov r3, #48
    vldmia r1, {s16-s17}
    mov r2, #8
    ldr r1, .Lloc_009d68
    bl sub_006894
    ldr r4, [r0, #16]
    mov r3, r6
    mov r2, r8
    mov r1, r5
    str r5, [r4, #4]
    mov r0, r7
    vstmia sp, {s16-s17}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9d68.
.Lloc_009d68:
    .fill 0x4, 1, 0x00

@ File offset 0x9d6c.
.type sub_009d6c, %function
sub_009d6c:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_009da4

@ File offset 0x9d88.
.Lloc_009d88:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_009d88

@ File offset 0x9da4.
.Lloc_009da4:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldm r0, {r2, r3, ip}
    mov r1, sp
    ldr r0, [r5, #4]
    stm sp, {r2, r3, ip}
    ldr r2, [r0]
    ldr r2, [r2, #28]
    blx r2
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_009e04
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_009e04
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x9e04.
.Lloc_009e04:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0x9e0c.
.type sub_009e0c, %function
sub_009e0c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r1
    ldrb r0, [r0, #60]
    cmp r0, #0
    ldr r0, [r4, #4]
    movne r2, #0
    sub r0, r0, r2
    cmp r0, #0
    str r0, [r4, #4]
    bgt .Lloc_009e80
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #232]
    blx r1
    cmp r0, #0
    ldr r0, [r4]
    ldr r1, [r0]
    beq .Lloc_009e68
    ldr r1, [r1, #228]
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0x9e68.
.Lloc_009e68:
    ldr r1, [r1, #220]
    blx r1
    ldr r0, [r5]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_0069a4

@ File offset 0x9e80.
.Lloc_009e80:
    pop {r4, r5, r6, pc}

@ File offset 0x9e84.
.type sub_009e84, %function
sub_009e84:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r8, r3
    vpush {d8}
    sub sp, sp, #8
    add r1, sp, #44
    ldr r6, [sp, #40]
    mov r3, #48
    vldmia r1, {s16-s17}
    mov r2, #8
    ldr r1, .Lloc_009ee8
    bl sub_006894
    ldr r4, [r0, #16]
    mov r3, r6
    mov r2, r8
    mov r1, r5
    str r5, [r4, #4]
    mov r0, r7
    vstmia sp, {s16-s17}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x9ee8.
.Lloc_009ee8:
    .fill 0x4, 1, 0x00

@ File offset 0x9eec.
.type sub_009eec, %function
sub_009eec:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r1
    ldrb r0, [r0, #60]
    cmp r0, #0
    ldr r0, [r4, #4]
    movne r2, #0
    sub r0, r0, r2
    cmp r0, #0
    str r0, [r4, #4]
    bgt .Lloc_009f60
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #240]
    blx r1
    cmp r0, #0
    ldr r0, [r4]
    ldr r1, [r0]
    beq .Lloc_009f48
    ldr r1, [r1, #236]
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0x9f48.
.Lloc_009f48:
    ldr r1, [r1, #228]
    blx r1
    ldr r0, [r5]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_0069a4

@ File offset 0x9f60.
.Lloc_009f60:
    pop {r4, r5, r6, pc}

@ File offset 0x9f64.
.type sub_009f64, %function
sub_009f64:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r1
    ldrb r0, [r0, #60]
    cmp r0, #0
    ldr r0, [r4, #4]
    movne r2, #0
    sub r0, r0, r2
    cmp r0, #0
    str r0, [r4, #4]
    bgt .Lloc_009fd8
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #240]
    blx r1
    cmp r0, #0
    ldr r0, [r4]
    ldr r1, [r0]
    beq .Lloc_009fc0
    ldr r1, [r1, #236]
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0x9fc0.
.Lloc_009fc0:
    ldr r1, [r1, #228]
    blx r1
    ldr r0, [r5]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_0069a4

@ File offset 0x9fd8.
.Lloc_009fd8:
    pop {r4, r5, r6, pc}

@ File offset 0x9fdc.
.type sub_009fdc, %function
sub_009fdc:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r1
    ldrb r0, [r0, #60]
    cmp r0, #0
    ldr r0, [r4, #4]
    movne r2, #0
    sub r0, r0, r2
    cmp r0, #0
    str r0, [r4, #4]
    bgt .Lloc_00a050
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #228]
    blx r1
    cmp r0, #0
    ldr r0, [r4]
    ldr r1, [r0]
    beq .Lloc_00a038
    ldr r1, [r1, #224]
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0xa038.
.Lloc_00a038:
    ldr r1, [r1, #216]
    blx r1
    ldr r0, [r5]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_0069a4

@ File offset 0xa050.
.Lloc_00a050:
    pop {r4, r5, r6, pc}

@ File offset 0xa054.
.type sub_00a054, %function
sub_00a054:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_00a08c

@ File offset 0xa070.
.Lloc_00a070:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_00a070

@ File offset 0xa08c.
.Lloc_00a08c:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldm r0, {r2, r3, ip}
    mov r1, sp
    ldr r0, [r5, #4]
    stm sp, {r2, r3, ip}
    ldr r2, [r0]
    ldr r2, [r2, #108]
    blx r2
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_00a0ec
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_00a0ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xa0ec.
.Lloc_00a0ec:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xa0f4.
.type sub_00a0f4, %function
sub_00a0f4:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r1, .Lloc_00a11c
    mov r3, #48
    mov r2, #8
    bl sub_006894
    ldr r0, [r0, #16]
    strd r4, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0xa11c.
.Lloc_00a11c:
    .fill 0x4, 1, 0x00

@ File offset 0xa120.
.type sub_00a120, %function
sub_00a120:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r1
    ldrb r0, [r0, #60]
    cmp r0, #0
    ldr r0, [r4, #4]
    movne r2, #0
    sub r0, r0, r2
    cmp r0, #0
    str r0, [r4, #4]
    bgt .Lloc_00a194
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #240]
    blx r1
    cmp r0, #0
    ldr r0, [r4]
    ldr r1, [r0]
    beq .Lloc_00a17c
    ldr r1, [r1, #236]
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0xa17c.
.Lloc_00a17c:
    ldr r1, [r1, #228]
    blx r1
    ldr r0, [r5]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_0069a4

@ File offset 0xa194.
.Lloc_00a194:
    pop {r4, r5, r6, pc}

@ File offset 0xa198.
.type sub_00a198, %function
sub_00a198:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r1
    ldrb r0, [r0, #60]
    cmp r0, #0
    ldr r0, [r4, #4]
    movne r2, #0
    sub r0, r0, r2
    cmp r0, #0
    str r0, [r4, #4]
    bgt .Lloc_00a20c
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #224]
    blx r1
    cmp r0, #0
    ldr r0, [r4]
    ldr r1, [r0]
    beq .Lloc_00a1f4
    ldr r1, [r1, #220]
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0xa1f4.
.Lloc_00a1f4:
    ldr r1, [r1, #212]
    blx r1
    ldr r0, [r5]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b sub_0069a4

@ File offset 0xa20c.
.Lloc_00a20c:
    pop {r4, r5, r6, pc}

@ File offset 0xa210.
.type sub_00a210, %function
sub_00a210:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r1, .Lloc_00a238
    mov r3, #48
    mov r2, #8
    bl sub_006894
    ldr r0, [r0, #16]
    strd r4, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0xa238.
.Lloc_00a238:
    .fill 0x4, 1, 0x00

@ File offset 0xa23c.
.type sub_00a23c, %function
sub_00a23c:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r1, .Lloc_00a264
    mov r3, #48
    mov r2, #8
    bl sub_006894
    ldr r0, [r0, #16]
    strd r4, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0xa264.
.Lloc_00a264:
    .fill 0x4, 1, 0x00

@ File offset 0xa268.
.type sub_00a268, %function
sub_00a268:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r1, .Lloc_00a290
    mov r3, #48
    mov r2, #8
    bl sub_006894
    ldr r0, [r0, #16]
    strd r4, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0xa290.
.Lloc_00a290:
    .fill 0x4, 1, 0x00

@ File offset 0xa294.
.type sub_00a294, %function
sub_00a294:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    mov r8, r3
    vpush {d8}
    sub sp, sp, #8
    add r1, sp, #44
    ldr r6, [sp, #40]
    mov r3, #48
    vldmia r1, {s16-s17}
    mov r2, #8
    ldr r1, .Lloc_00a2f8
    bl sub_006894
    ldr r4, [r0, #16]
    mov r3, r6
    mov r2, r8
    mov r1, r5
    str r5, [r4, #4]
    mov r0, r7
    vstmia sp, {s16-s17}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa2f8.
.Lloc_00a2f8:
    .fill 0x4, 1, 0x00

@ File offset 0xa2fc.
.type sub_00a2fc, %function
sub_00a2fc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldrb r0, [r0, #60]
    cmp r0, #0
    ldr r0, [r1, #4]
    movne r2, #0
    sub r0, r0, r2
    cmp r0, #0
    str r0, [r1, #4]
    bgt .Lloc_00a348
    ldr r0, [r1]
    bl sub_0084fc
    cmp r0, #0
    beq .Lloc_00a348
    ldr r0, [r4]
    mov r1, r4
    pop {r4, lr}
    b sub_0069a4

@ File offset 0xa348.
.Lloc_00a348:
    pop {r4, pc}

@ File offset 0xa34c.
.type sub_00a34c, %function
sub_00a34c:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r1, .Lloc_00a374
    mov r3, #48
    mov r2, #8
    bl sub_006894
    ldr r0, [r0, #16]
    strd r4, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0xa374.
.Lloc_00a374:
    .fill 0x4, 1, 0x00

@ File offset 0xa378.
.type sub_00a378, %function
sub_00a378:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r1, .Lloc_00a3a0
    mov r3, #48
    mov r2, #8
    bl sub_006894
    ldr r0, [r0, #16]
    strd r4, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0xa3a0.
.Lloc_00a3a0:
    .fill 0x4, 1, 0x00

@ File offset 0xa3a4.
.type sub_00a3a4, %function
sub_00a3a4:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_00a3dc

@ File offset 0xa3c0.
.Lloc_00a3c0:
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_00a3c0

@ File offset 0xa3dc.
.Lloc_00a3dc:
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r0]
    mov r2, #3
    str r1, [sp]
    ldr r1, [r0, #4]
    str r1, [sp, #4]
    ldr r1, [r0, #8]
    str r1, [sp, #8]
    ldr r0, [r0, #12]
    mov r1, sp
    str r0, [sp, #12]
    ldr r0, [r5]
    bl sub_000f44
    ldr r0, [r5, #4]
    ldrb r0, [r0, #60]
    cmp r0, #1
    bne .Lloc_00a450
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_00a450
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xa450.
.Lloc_00a450:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xa458.
.type sub_00a458, %function
sub_00a458:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_00a490

@ File offset 0xa474.
.Lloc_00a474:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_00a474

@ File offset 0xa490.
.Lloc_00a490:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldrd r2, [r0]
    ldr r0, [r0, #8]
    mov r1, sp
    strd r2, [sp]
    str r0, [sp, #8]
    add r0, r5, #4
    ldm r0, {r0, r2}
    bl sub_00537c
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_00a4f4
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_00a4f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xa4f4.
.Lloc_00a4f4:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xa4fc.
.type sub_00a4fc, %function
sub_00a4fc:
    push {r4, r5, r6, lr}
    mov r4, r2
    mov r5, r3
    ldr r1, .Lloc_00a524
    mov r3, #48
    mov r2, #8
    bl sub_006894
    ldr r0, [r0, #16]
    strd r4, [r0]
    pop {r4, r5, r6, pc}

@ File offset 0xa524.
.Lloc_00a524:
    .fill 0x4, 1, 0x00

@ File offset 0xa528.
.type sub_00a528, %function
sub_00a528:
    push {r4, r5, r6, lr}
    cmp r2, #1
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_00a55c

@ File offset 0xa540.
.Lloc_00a540:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_00a540

@ File offset 0xa55c.
.Lloc_00a55c:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    vldr s0, [r0]
    vcvt.u32.f32 s0, s0
    vmov r0, s0
    and r1, r0, #255
    add r0, r5, #4
    ldm r0, {r0, r2}
    bl sub_005134
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_00a5c0
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_00a5c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    pop {r4, r5, r6, lr}
    bx r1

@ File offset 0xa5c0.
.Lloc_00a5c0:
    pop {r4, r5, r6, pc}

@ File offset 0xa5c4.
.type sub_00a5c4, %function
sub_00a5c4:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_00a5fc

@ File offset 0xa5e0.
.Lloc_00a5e0:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_00a5e0

@ File offset 0xa5fc.
.Lloc_00a5fc:
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldrd r2, [r0]
    ldr r0, [r0, #8]
    mov r1, sp
    strd r2, [sp]
    str r0, [sp, #8]
    add r0, r5, #4
    ldm r0, {r0, r2}
    bl sub_00516c
    ldr r0, [r5]
    ldrb r0, [r0, #48]
    cmp r0, #1
    bne .Lloc_00a660
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5]
    cmp r0, #0
    beq .Lloc_00a660
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xa660.
.Lloc_00a660:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xa668.
.type sub_00a668, %function
sub_00a668:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r2
    mov r2, #8
    mov r8, r1
    mov r9, r3
    ldr r1, .Lloc_00a730
    ldrd r6, [sp, #32]
    mov r3, #32
    bl sub_006894
    ldr r5, [r0, #16]
    mov r1, r8
    mov r0, #80
    str r4, [r5]
    bl import_veneer_000268
    cmp r0, #0
    beq .Lloc_00a728
    add ip, r0, #12
    vldr s0, .Lliteral_00a734
    vldr s1, .Lliteral_00a738
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    mov r2, r6
    vstmia ip, {s0-s1}
    add ip, r0, #28
    vstr s0, [r0, #20]
    vstr s0, [r0, #24]
    mov r4, r0
    vstmia ip, {s0-s1}
    add ip, r0, #44
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    mov r6, #1
    vstmia ip, {s0-s1}
    mov ip, #0
    str ip, [r0, #52]
    strb r6, [r4, #60]
    ldr r6, .Lloc_00a73c
    mov r1, r9
    mov r3, r7
    str r6, [r4]
    str ip, [r4, #64]
    str ip, [r4, #68]
    str ip, [r4, #72]
    str ip, [r4, #76]
    mov r0, r4
    str r8, [sp]
    bl sub_0063cc
    mov r0, r4

@ File offset 0xa728.
.Lloc_00a728:
    str r0, [r5, #4]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa730.
.Lloc_00a730:
    .fill 0x4, 1, 0x00

@ File offset 0xa734.
.Lliteral_00a734:
    .fill 0x4, 1, 0x00

@ File offset 0xa738.
.Lliteral_00a738:
    .word 0x3f800000

@ File offset 0xa73c.
.Lloc_00a73c:
    .fill 0x4, 1, 0x00

@ File offset 0xa740.
.type sub_00a740, %function
sub_00a740:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r2
    mov r6, r3
    mov r9, r1
    mov r3, #48
    vpush {d8}
    sub sp, sp, #12
    add r1, sp, #48
    mov r2, #12
    ldm r1, {r7, r8}
    add r1, sp, #56
    vldmia r1, {s16-s17}
    ldr r1, .Lloc_00a7ac
    bl sub_006894
    ldr r4, [r0, #16]
    mov r3, r8
    mov r2, r7
    add r1, r4, #4
    mov r0, r9
    stm r1, {r5, r6}
    mov r1, r5
    vstmia sp, {s16-s17}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa7ac.
.Lloc_00a7ac:
    .fill 0x4, 1, 0x00

@ File offset 0xa7b0.
.type sub_00a7b0, %function
sub_00a7b0:
    push {r4, r5, r6, r7, lr}
    mov r5, r2
    mov r7, r1
    mov r6, r3
    vpush {d8-d9}
    sub sp, sp, #36
    add r1, sp, #72
    mov r3, #48
    vldmia r1, {s16-s19}
    mov r2, #12
    ldr r1, .Lloc_00a838
    bl sub_006894
    vcvt.f32.u32 s1, s16
    vldr s0, .Lliteral_00a83c
    ldr r4, [r0, #16]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    add r1, r4, #4
    add r3, sp, #20
    add r2, sp, #8
    mov r0, r7
    vstr s1, [sp, #8]
    vstr s0, [sp, #24]
    vstr s0, [sp, #28]
    vcvt.f32.u32 s0, s17
    vstr s0, [sp, #20]
    stm r1, {r5, r6}
    mov r1, r5
    vstmia sp, {s18-s19}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #36
    vpop {d8-d9}
    pop {r4, r5, r6, r7, pc}

@ File offset 0xa838.
.Lloc_00a838:
    .fill 0x4, 1, 0x00

@ File offset 0xa83c.
.Lliteral_00a83c:
    .fill 0x4, 1, 0x00

@ File offset 0xa840.
.type sub_00a840, %function
sub_00a840:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r2
    mov r6, r3
    mov r9, r1
    mov r3, #48
    vpush {d8}
    sub sp, sp, #12
    add r1, sp, #48
    mov r2, #12
    ldm r1, {r7, r8}
    add r1, sp, #56
    vldmia r1, {s16-s17}
    ldr r1, .Lloc_00a8ac
    bl sub_006894
    ldr r4, [r0, #16]
    mov r3, r8
    mov r2, r7
    add r1, r4, #4
    mov r0, r9
    stm r1, {r5, r6}
    mov r1, r5
    vstmia sp, {s16-s17}
    bl sub_006648
    str r0, [r4]
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa8ac.
.Lloc_00a8ac:
    .fill 0x4, 1, 0x00

@ File offset 0xa8b0.
.type sub_00a8b0, %function
sub_00a8b0:
    push {r4, r5, r6, lr}
    cmp r2, #1
    sub sp, sp, #16
    mov r6, r0
    mov r4, r2
    mov r5, r1
    ble .Lloc_00a8e8

@ File offset 0xa8cc.
.Lloc_00a8cc:
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    sub r4, r4, #1
    cmp r4, #1
    bgt .Lloc_00a8cc

@ File offset 0xa8e8.
.Lloc_00a8e8:
    ldr r0, [r5, #4]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r1, [r0]
    mov r3, sp
    str r1, [sp]
    ldr r1, [r0, #4]
    str r1, [sp, #4]
    ldr r1, [r0, #8]
    str r1, [sp, #8]
    ldr r0, [r0, #12]
    str r0, [sp, #12]
    ldrb r0, [r5, #8]
    ldr r2, [r5, #40]
    cmp r0, #0
    ldr r0, [r5]
    moveq r1, #0
    addne r1, r5, #8
    bl sub_0034c8
    ldr r0, [r5, #4]
    ldrb r0, [r0, #60]
    cmp r0, #1
    bne .Lloc_00a96c
    ldr r0, [r6]
    mov r1, r6
    bl sub_0069a4
    ldr r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_00a96c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xa96c.
.Lloc_00a96c:
    add sp, sp, #16
    pop {r4, r5, r6, pc}

@ File offset 0xa974.
.type sub_00a974, %function
sub_00a974:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r2
    mov r6, r3
    mov sl, r1
    mov r3, #32
    mov r2, #44
    vpush {d8}
    sub sp, sp, #4
    add r1, sp, #52
    vldr s16, [sp, #48]
    ldm r1, {r7, r8, r9}
    ldr r1, .Lloc_00aa90
    bl sub_006894
    ldr r5, [r0, #16]
    mov r1, sl
    mov r0, #80
    str r4, [r5]
    bl import_veneer_000268
    movs r4, r0
    mov fp, #0
    moveq r4, #0
    beq .Lloc_00aa40
    add r0, r4, #12
    vldr s0, .Lliteral_00aa94
    vldr s1, .Lliteral_00aa98
    vstr s0, [r4, #4]
    vstr s0, [r4, #8]
    mov r1, r7
    vstmia r0, {s0-s1}
    add r0, r4, #28
    vstr s0, [r4, #20]
    vstr s0, [r4, #24]
    mov r2, r8
    vstmia r0, {s0-s1}
    add r0, r4, #44
    vstr s0, [r4, #36]
    vstr s0, [r4, #40]
    mov r3, r9
    vstmia r0, {s0-s1}
    mov r0, #1
    str fp, [r4, #52]
    strb r0, [r4, #60]
    ldr r0, .Lloc_00aa9c
    str r0, [r4]
    str fp, [r4, #64]
    str fp, [r4, #68]
    str fp, [r4, #72]
    str fp, [r4, #76]
    mov r0, r4
    str sl, [sp]
    bl sub_0063cc

@ File offset 0xaa40.
.Lloc_00aa40:
    str r4, [r5, #4]
    cmp r6, #0
    vstr s16, [r5, #40]
    strbeq fp, [r5, #8]
    beq .Lloc_00aa84
    mov r2, #32
    add r0, r5, #8
    mov r1, #0

@ File offset 0xaa60.
.Lloc_00aa60:
    ldrb r3, [r6]
    add r1, r1, #1
    strb r3, [r0], #1
    ldrb r3, [r6, #1]!
    cmp r3, #0
    subne r3, r2, #1
    cmpne r3, r1
    bhi .Lloc_00aa60
    strb fp, [r0]

@ File offset 0xaa84.
.Lloc_00aa84:
    add sp, sp, #4
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xaa90.
.Lloc_00aa90:
    .fill 0x4, 1, 0x00

@ File offset 0xaa94.
.Lliteral_00aa94:
    .fill 0x4, 1, 0x00

@ File offset 0xaa98.
.Lliteral_00aa98:
    .word 0x3f800000

@ File offset 0xaa9c.
.Lloc_00aa9c:
    .fill 0x4, 1, 0x00

@ File offset 0xaaa0.
.type sub_00aaa0, %function
sub_00aaa0:
    cmp r1, #0
    ble .Lloc_00aabc
    ldr ip, [r0, #16]
    ldr r3, [r0, #20]
    mov r2, r1
    mov r1, ip
    bx r3

@ File offset 0xaabc.
.Lloc_00aabc:
    bx lr

@ File offset 0xaac0.
.type sub_00aac0, %function
sub_00aac0:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xaac4.
.type sub_00aac4, %function
sub_00aac4:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_float_groups_and_flags, 0x70
    .set .Lliteral_00ab2c, sub_00aac4 + 0x68
    .set .Lliteral_00ab30, sub_00aac4 + 0x6c
#else
    vldr s0, .Lliteral_00ab2c
    mov r2, #5
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstr s0, [r0, #16]
    vstr s0, [r0, #20]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    vstr s0, [r0, #48]
    vldr s0, .Lliteral_00ab30
    mov r1, #0
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    vstr s0, [r0, #64]
    vstr s0, [r0, #68]
    vstr s0, [r0, #72]
    strb r2, [r0, #76]
    str r1, [r0, #84]
    str r1, [r0, #124]
    bx lr

@ File offset 0xab2c.
.Lliteral_00ab2c:
    .fill 0x4, 1, 0x00

@ File offset 0xab30.
.Lliteral_00ab30:
    .word 0x3f800000
#endif

@ File offset 0xab34.
.type sub_00ab34, %function
sub_00ab34:
    vstr s0, [r0, #32]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xab48.
.type sub_00ab48, %function
sub_00ab48:
#ifdef CRO_USE_CPP
    cpp_body object_set_byte_4f, 8
#else
    strb r1, [r0, #79]
    bx lr
#endif

@ File offset 0xab50.
.type sub_00ab50, %function
sub_00ab50:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xab54.
.type sub_00ab54, %function
sub_00ab54:
#ifdef CRO_USE_CPP
    cpp_body object_set_byte_4e, 8
#else
    strb r1, [r0, #78]
    bx lr
#endif

@ File offset 0xab5c.
.type sub_00ab5c, %function
sub_00ab5c:
#ifdef CRO_USE_CPP
    cpp_body object_set_byte_4d_at_00ab5c, 8
#else
    strb r1, [r0, #77]
    bx lr
#endif

@ File offset 0xab64.
.type sub_00ab64, %function
sub_00ab64:
    ldr r3, [r1]
    str r3, [r0, #4]
    ldr r3, [r1, #4]
    str r3, [r0, #8]
    ldr r1, [r1, #8]
    str r1, [r0, #12]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xab8c.
.type sub_00ab8c, %function
sub_00ab8c:
    add r2, r0, #4
    vstmia r2, {s0-s2}
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xaba4.
.type sub_00aba4, %function
sub_00aba4:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xaba8.
.type sub_00aba8, %function
sub_00aba8:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0]
    mov r4, r1
    ldr r1, [r0, #40]
    mov r0, r5
    blx r1
    mov r6, r0
    ldr r0, [r5]
    ldr r1, [r0, #68]
    mov r0, r5
    blx r1
    vldmia r0, {s3-s5}
    vldr s2, [r6]
    vldr s1, [r6, #4]
    vldr s0, [r6, #8]
    vmul.f32 s2, s2, s3
    vmul.f32 s1, s1, s4
    vmul.f32 s0, s0, s5
    vstr s2, [r4]
    vstr s1, [r4, #4]
    vstr s0, [r4, #8]
    ldr r0, [r5]
    ldr r1, [r0, #140]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_00ac24
    vldr s0, [r4]
    vneg.f32 s0, s0
    vstr s0, [r4]

@ File offset 0xac24.
.Lloc_00ac24:
    pop {r4, r5, r6, pc}

@ File offset 0xac28.
.type sub_00ac28, %function
sub_00ac28:
#ifdef CRO_USE_CPP
    cpp_body object_return_0_at_00ac28, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xac30.
.type sub_00ac30, %function
sub_00ac30:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xac34.
.type sub_00ac34, %function
sub_00ac34:
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0]
    mov r4, r1
    ldr r1, [r0, #84]
    mov r0, r6
    blx r1
    mov r5, r0
    ldr r0, [r6]
    ldr r1, [r0, #104]
    mov r0, r6
    blx r1
    vldmia r0, {s3-s5}
    vldr s1, [r5]
    vldr s0, [r5, #4]
    vldr s2, [r5, #8]
    vadd.f32 s1, s1, s3
    vadd.f32 s0, s0, s4
    vadd.f32 s2, s2, s5
    vstr s1, [r4]
    vstr s0, [r4, #4]
    vstr s2, [r4, #8]
    pop {r4, r5, r6, pc}

@ File offset 0xac90.
.type sub_00ac90, %function
sub_00ac90:
    push {r4}
    ldmib sp, {r4, ip}
    str r1, [r0, #124]
    strb r2, [r0, #128]
    str r3, [r0, #132]
    strb r4, [r0, #121]
    strb ip, [r0, #122]
    pop {r4}
    bx lr

@ File offset 0xacb4.
.type sub_00acb4, %function
sub_00acb4:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00acb4, 8
#else
    add r0, r0, #64
    bx lr
#endif

@ File offset 0xacbc.
.type sub_00acbc, %function
sub_00acbc:
    ldr r3, [r1]
    str r3, [r0, #64]
    ldr r3, [r1, #4]
    str r3, [r0, #68]
    ldr r1, [r1, #8]
    str r1, [r0, #72]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xace4.
.type sub_00ace4, %function
sub_00ace4:
    vstr s0, [r0, #64]
    vstr s0, [r0, #68]
    vstr s0, [r0, #72]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xad00.
.type sub_00ad00, %function
sub_00ad00:
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0]
    mov r4, r1
    ldr r1, [r0, #12]
    mov r0, r6
    blx r1
    mov r5, r0
    ldr r0, [r6]
    ldr r1, [r0, #24]
    mov r0, r6
    blx r1
    vldmia r0, {s3-s5}
    vldr s1, [r5]
    vldr s0, [r5, #4]
    vldr s2, [r5, #8]
    vadd.f32 s1, s1, s3
    vadd.f32 s0, s0, s4
    vadd.f32 s2, s2, s5
    vstr s1, [r4]
    vstr s0, [r4, #4]
    vstr s2, [r4, #8]
    pop {r4, r5, r6, pc}

@ File offset 0xad5c.
.type sub_00ad5c, %function
sub_00ad5c:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00ad5c, 8
#else
    add r0, r0, #40
    bx lr
#endif

@ File offset 0xad64.
.type sub_00ad64, %function
sub_00ad64:
    push {r4, r5, r6, r7, r8}
    cmp r1, #0
    mov r4, #0
    ldrd r6, [sp, #20]
    str r1, [r0, #84]
    beq .Lloc_00adcc
    cmp r2, #0
    strbeq r4, [r0, #88]
    beq .Lloc_00adb8
    mov r5, #32
    add r1, r0, #88
    mov ip, #0

@ File offset 0xad94.
.Lloc_00ad94:
    ldrb r8, [r2]
    add ip, ip, #1
    strb r8, [r1], #1
    ldrb r8, [r2, #1]!
    cmp r8, #0
    subne r8, r5, #1
    cmpne r8, ip
    bhi .Lloc_00ad94
    strb r4, [r1]

@ File offset 0xadb8.
.Lloc_00adb8:
    strb r3, [r0, #120]
    strb r6, [r0, #121]
    strb r7, [r0, #122]
    pop {r4, r5, r6, r7, r8}
    bx lr

@ File offset 0xadcc.
.Lloc_00adcc:
    strb r4, [r0, #88]
    strb r4, [r0, #120]
    strb r4, [r0, #121]
    strb r4, [r0, #122]
    pop {r4, r5, r6, r7, r8}
    bx lr

@ File offset 0xade4.
.type sub_00ade4, %function
sub_00ade4:
    ldr r3, [r1]
    str r3, [r0, #40]
    ldr r3, [r1, #4]
    str r3, [r0, #44]
    ldr r1, [r1, #8]
    str r1, [r0, #48]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xae0c.
.type sub_00ae0c, %function
sub_00ae0c:
    vstr s0, [r0, #44]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xae20.
.type sub_00ae20, %function
sub_00ae20:
#ifdef CRO_USE_CPP
    cpp_body object_set_byte_4c_at_00ae20, 8
#else
    strb r1, [r0, #76]
    bx lr
#endif

@ File offset 0xae28.
.type sub_00ae28, %function
sub_00ae28:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xae2c.
.type sub_00ae2c, %function
sub_00ae2c:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xae30.
.type sub_00ae30, %function
sub_00ae30:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    vpush {d8-d9}
    sub sp, sp, #144
    ldr r0, [r0]
    ldr r1, [r0, #160]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00b448
    ldr r0, [r4]
    mov r1, r6
    ldr r2, [r0, #196]
    mov r0, r4
    blx r2
    ldr r0, [r4, #84]
    vldr s16, .Lliteral_00b1c0
    cmp r0, #0
    beq .Lloc_00b2d0
    ldr r1, [r0]
    ldr r1, [r1, #160]
    blx r1
    cmp r0, #0
    beq .Lloc_00b2d0
    ldr r0, [r4, #84]
    ldr r1, [r0]
    ldr r1, [r1, #180]
    blx r1
    ldr r0, [r4, #84]
    ldr r1, [r0]
    ldr r2, [r1, #184]
    add r1, r4, #88
    blx r2
    movs r5, r0
    beq .Lloc_00b1dc
    ldr r1, .Lloc_00b1c4
    add r0, sp, #48
    mov r3, #3
    mov r2, #16
    bl import_veneer_000190
    ldr r1, [r5, #72]
    mov r3, #3
    str r1, [r0]
    ldr r1, [r5, #76]
    str r1, [r0, #4]
    ldr r1, [r5, #80]
    str r1, [r0, #8]
    ldr r1, [r5, #84]
    str r1, [r0, #12]
    ldr r2, [r5, #88]
    str r2, [r0, #16]
    ldr r2, [r5, #92]
    str r2, [r0, #20]
    ldr r2, [r5, #96]
    str r2, [r0, #24]
    ldr r2, [r5, #100]
    str r2, [r0, #28]
    ldr r1, [r5, #104]
    mov r2, #16
    str r1, [r0, #32]
    ldr r1, [r5, #108]
    str r1, [r0, #36]
    ldr r1, [r5, #112]
    str r1, [r0, #40]
    ldr r1, [r5, #116]
    str r1, [r0, #44]
    ldr r1, .Lloc_00b1c4
    add r0, sp, #96
    bl import_veneer_000190
    ldr r1, [sp, #48]
    vldr s12, .Lliteral_00b1c8
    str r1, [r0]
    ldr r1, [sp, #52]
    str r1, [r0, #4]
    ldr r1, [sp, #56]
    str r1, [r0, #8]
    ldr r1, [sp, #60]
    str r1, [r0, #12]
    ldr r2, [sp, #64]
    str r2, [r0, #16]
    ldr r2, [sp, #68]
    str r2, [r0, #20]
    ldr r2, [sp, #72]
    str r2, [r0, #24]
    ldr r2, [sp, #76]
    str r2, [r0, #28]
    ldr r1, [sp, #80]
    str r1, [r0, #32]
    ldr r1, [sp, #84]
    str r1, [r0, #36]
    ldr r1, [sp, #88]
    str r1, [r0, #40]
    ldr r1, [sp, #92]
    str r1, [r0, #44]
    vldr s5, [sp, #96]
    add r0, sp, #112
    vldr s7, [sp, #128]
    vmul.f32 s6, s5, s5
    vldmia r0, {s2-s3}
    vldr s0, [sp, #100]
    vldr s4, [sp, #132]
    vldr s11, [sp, #104]
    vldr s8, [sp, #120]
    vldr s1, [sp, #136]
    ldr r1, .Lliteral_00b1cc
    vmla.f32 s6, s2, s2
    vmla.f32 s6, s7, s7
    vsqrt.f32 s10, s6
    vdiv.f32 s9, s12, s10
    vmul.f32 s6, s5, s9
    vmul.f32 s5, s2, s9
    vmul.f32 s2, s7, s9
    vmul.f32 s7, s0, s0
    vneg.f32 s17, s2
    vmla.f32 s7, s3, s3
    vmov r0, s17
    cmp r0, r1
    add r0, sp, #132
    vmla.f32 s7, s4, s4
    vsqrt.f32 s10, s7
    vdiv.f32 s9, s12, s10
    vmul.f32 s7, s0, s9
    vmul.f32 s0, s4, s9
    vmul.f32 s4, s11, s11
    vmul.f32 s3, s3, s9
    vmla.f32 s4, s8, s8
    vmla.f32 s4, s1, s1
    vsqrt.f32 s9, s4
    vdiv.f32 s10, s12, s9
    vmul.f32 s9, s11, s10
    vmul.f32 s1, s1, s10
    vmul.f32 s4, s8, s10
    vstr s9, [sp, #104]
    vstr s5, [sp, #112]
    vstr s2, [sp, #128]
    vstmia r0, {s0-s1}
    add r0, sp, #116
    vstmia r0, {s3-s4}
    add r0, sp, #96
    vstmia r0, {s6-s7}
    bcs .Lloc_00b078
    vmov r0, s17
    add r1, r1, #-2147483648
    cmp r0, r1
    blt .Lloc_00b0b4

@ File offset 0xb078.
.Lloc_00b078:
    vcmpe.f32 s17, s16
    vmrs APSR_nzcv, fpscr
    bcs .Lloc_00b09c
    vmov.f32 s0, s3
    vldr s17, .Lliteral_00b1d0
    bl import_veneer_0005c8
    vmov.f32 s18, s0
    nop {0}
    b .Lloc_00b0dc

@ File offset 0xb09c.
.Lloc_00b09c:
    vmov.f32 s0, s4
    vldr s17, .Lliteral_00b1d4
    bl import_veneer_0005d0
    nop {0}
    nop {0}
    b .Lloc_00b0d8

@ File offset 0xb0b4.
.Lloc_00b0b4:
    nop {0}
    bl import_veneer_0005d8
    vmov.f32 s16, s0
    vmov.f32 s0, s17
    bl import_veneer_0005d0
    vmov.f32 s17, s0
    vldr s1, [sp, #96]
    vldr s0, [sp, #112]
    bl import_veneer_0005d8

@ File offset 0xb0d8.
.Lloc_00b0d8:
    vmov.f32 s18, s0

@ File offset 0xb0dc.
.Lloc_00b0dc:
    ldrb r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_00b110
    ldr r0, [sp, #60]
    ldr r1, [sp, #76]
    ldr r2, [sp, #92]
    add r3, sp, #12
    stm r3, {r0, r1, r2}
    add r1, sp, #12
    ldr r0, [r4]
    ldr r2, [r0, #16]
    mov r0, r4
    blx r2

@ File offset 0xb110.
.Lloc_00b110:
    ldrb r0, [r4, #121]
    cmp r0, #0
    beq .Lloc_00b13c
    ldr r0, [r4]
    vldr s0, .Lliteral_00b1d8
    vmul.f32 s2, s18, s0
    vmul.f32 s1, s17, s0
    vmul.f32 s0, s16, s0
    ldr r1, [r0, #92]
    mov r0, r4
    blx r1

@ File offset 0xb13c.
.Lloc_00b13c:
    ldrb r0, [r4, #122]
    cmp r0, #0
    beq .Lloc_00b3d8
    vldr s2, [sp, #48]
    vldr s1, [sp, #64]
    vldr s0, [sp, #80]
    vmul.f32 s3, s2, s2
    mov r1, sp
    vmla.f32 s3, s1, s1
    vldr s1, [sp, #84]
    vmla.f32 s3, s0, s0
    vldr s0, [sp, #68]
    vsqrt.f32 s2, s3
    vldr s3, [sp, #52]
    vmul.f32 s3, s3, s3
    vmla.f32 s3, s0, s0
    vldr s0, [sp, #72]
    vmla.f32 s3, s1, s1
    vldr s1, [sp, #88]
    vsqrt.f32 s4, s3
    vldr s3, [sp, #56]
    vstr s2, [sp]
    vmul.f32 s3, s3, s3
    vstr s4, [sp, #4]
    vmla.f32 s3, s0, s0
    vmla.f32 s3, s1, s1
    vsqrt.f32 s0, s3
    vstr s0, [sp, #8]
    ldr r0, [r4]
    ldr r2, [r0, #48]
    mov r0, r4
    blx r2
    b .Lloc_00b3d8

@ File offset 0xb1c0.
.Lliteral_00b1c0:
    .fill 0x4, 1, 0x00

@ File offset 0xb1c4.
.Lloc_00b1c4:
    .fill 0x4, 1, 0x00

@ File offset 0xb1c8.
.Lliteral_00b1c8:
    .word 0x3f800000

@ File offset 0xb1cc.
.Lliteral_00b1cc:
    .word 0xbf7fff58

@ File offset 0xb1d0.
.Lliteral_00b1d0:
    .word 0xbfc90fdb

@ File offset 0xb1d4.
.Lliteral_00b1d4:
    .word 0x3fc90fdb

@ File offset 0xb1d8.
.Lliteral_00b1d8:
    .word 0x42652ee0

@ File offset 0xb1dc.
.Lloc_00b1dc:
    ldrb r0, [r4, #120]
    cmp r0, #0
    beq .Lloc_00b234
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    ldr r0, [r4, #84]
    ldr r1, [r0]
    ldr r2, [r1, #36]
    add r1, sp, #12
    blx r2
    ldr r0, [sp, #12]
    mov r1, sp
    str r0, [sp]
    ldr r0, [sp, #16]
    str r0, [sp, #4]
    ldr r0, [sp, #20]
    str r0, [sp, #8]
    ldr r0, [r4]
    ldr r2, [r0, #16]
    mov r0, r4
    blx r2

@ File offset 0xb234.
.Lloc_00b234:
    ldrb r0, [r4, #121]
    cmp r0, #0
    beq .Lloc_00b274
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    ldr r0, [r4, #84]
    ldr r1, [r0]
    ldr r2, [r1, #116]
    mov r1, sp
    blx r2
    ldr r0, [r4]
    mov r1, sp
    ldr r2, [r0, #96]
    mov r0, r4
    blx r2

@ File offset 0xb274.
.Lloc_00b274:
    ldrb r0, [r4, #122]
    cmp r0, #0
    beq .Lloc_00b3d8
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    ldr r0, [r4, #84]
    ldr r1, [r0]
    ldr r2, [r1, #80]
    add r1, sp, #12
    blx r2
    ldr r0, [sp, #12]
    mov r1, sp
    str r0, [sp]
    ldr r0, [sp, #16]
    str r0, [sp, #4]
    ldr r0, [sp, #20]
    str r0, [sp, #8]
    ldr r0, [r4]
    ldr r2, [r0, #48]
    mov r0, r4
    blx r2
    b .Lloc_00b3d8

@ File offset 0xb2d0.
.Lloc_00b2d0:
    ldr r0, [r4, #124]
    cmp r0, #0
    beq .Lloc_00b3d8
    ldr r1, [r0]
    ldr r1, [r1, #180]
    blx r1
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    vstr s16, [sp, #32]
    ldr r2, [r4, #132]
    ldrb r1, [r4, #128]
    ldr r0, [r4, #124]
    add r3, sp, #24
    bl sub_001090
    cmp r0, #0
    nop {0}
    beq .Lloc_00b340
    ldr r0, [sp, #24]
    mov r1, sp
    str r0, [sp]
    ldr r0, [sp, #28]
    str r0, [sp, #4]
    ldr r0, [sp, #32]
    str r0, [sp, #8]
    ldr r0, [r4]
    ldr r2, [r0, #16]
    mov r0, r4
    blx r2

@ File offset 0xb340.
.Lloc_00b340:
    ldrb r0, [r4, #121]
    cmp r0, #0
    beq .Lloc_00b380
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    ldr r0, [r4, #124]
    ldr r1, [r0]
    ldr r2, [r1, #116]
    mov r1, sp
    blx r2
    ldr r0, [r4]
    mov r1, sp
    ldr r2, [r0, #96]
    mov r0, r4
    blx r2

@ File offset 0xb380.
.Lloc_00b380:
    ldrb r0, [r4, #122]
    cmp r0, #0
    beq .Lloc_00b3d8
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    ldr r0, [r4, #124]
    ldr r1, [r0]
    ldr r2, [r1, #80]
    add r1, sp, #12
    blx r2
    ldr r0, [sp, #12]
    mov r1, sp
    str r0, [sp]
    ldr r0, [sp, #16]
    str r0, [sp, #4]
    ldr r0, [sp, #20]
    str r0, [sp, #8]
    ldr r0, [r4]
    ldr r2, [r0, #48]
    mov r0, r4
    blx r2

@ File offset 0xb3d8.
.Lloc_00b3d8:
    ldr r0, [r4]
    mov r1, r6
    ldr r2, [r0, #188]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    ldr r1, [r0, #148]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq .Lloc_00b428
    ldr r0, [r4]
    mov r1, r6
    ldr r2, [r0, #200]
    mov r0, r4
    blx r2
    ldr r0, [r4]
    ldr r1, [r0, #156]
    mov r0, r4
    blx r1

@ File offset 0xb428.
.Lloc_00b428:
    ldr r0, [r4]
    mov r1, r6
    ldr r2, [r0, #192]
    add sp, sp, #144
    mov r0, r4
    vpop {d8-d9}
    pop {r4, r5, r6, lr}
    bx r2

@ File offset 0xb448.
.Lloc_00b448:
    add sp, sp, #144
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0xb454.
.type sub_00b454, %function
sub_00b454:
#ifdef CRO_USE_CPP
    cpp_body object_set_byte_4d_at_00b454, 12
#else
    mov r1, #0
    strb r1, [r0, #77]
    bx lr
#endif

@ File offset 0xb460.
.type sub_00b460, %function
sub_00b460:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xb464.
.type sub_00b464, %function
sub_00b464:
    ldr r3, [r1]
    str r3, [r0, #52]
    ldr r3, [r1, #4]
    str r3, [r0, #56]
    ldr r1, [r1, #8]
    str r1, [r0, #60]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xb48c.
.type sub_00b48c, %function
sub_00b48c:
    vstr s0, [r0, #52]
    vstr s0, [r0, #56]
    vstr s0, [r0, #60]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xb4a8.
.type sub_00b4a8, %function
sub_00b4a8:
    add r2, r0, #52
    vstmia r2, {s0-s2}
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xb4c0.
.type sub_00b4c0, %function
sub_00b4c0:
    vldmia r1!, {s5}
    vldr s0, [r0, #60]
    vldr s2, [r0, #56]
    vldr s1, [r0, #52]
    add r2, r0, #52
    vldmia r1, {s3-s4}
    vmul.f32 s1, s1, s5
    vmul.f32 s2, s2, s3
    vmul.f32 s0, s0, s4
    vstr s0, [r0, #60]
    vstmia r2, {s1-s2}
    bx lr

@ File offset 0xb4f0.
.type sub_00b4f0, %function
sub_00b4f0:
    add r1, r0, #52
    add r0, r0, #52
    vldmia r0, {s1-s3}
    vmul.f32 s1, s1, s0
    vmul.f32 s2, s2, s0
    vmul.f32 s0, s3, s0
    vstr s0, [r1, #8]
    vstmia r1, {s1-s2}
    bx lr

@ File offset 0xb514.
.type sub_00b514, %function
sub_00b514:
    add r1, r0, #52
    add r0, r0, #52
    vldmia r0, {s3-s5}
    vmul.f32 s0, s3, s0
    vmul.f32 s2, s5, s2
    vmul.f32 s1, s4, s1
    vstmia r1, {s0-s2}
    bx lr

@ File offset 0xb534.
.type sub_00b534, %function
sub_00b534:
#ifdef CRO_USE_CPP
    cpp_body object_set_byte_50_at_00b534, 8
#else
    strb r1, [r0, #80]
    bx lr
#endif

@ File offset 0xb53c.
.type sub_00b53c, %function
sub_00b53c:
    ldr r3, [r1]
    str r3, [r0, #16]
    ldr r3, [r1, #4]
    str r3, [r0, #20]
    ldr r1, [r1, #8]
    str r1, [r0, #24]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xb564.
.type sub_00b564, %function
sub_00b564:
    add r2, r0, #16
    vstmia r2, {s0-s2}
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xb57c.
.type sub_00b57c, %function
sub_00b57c:
    ldr r3, [r1]
    str r3, [r0, #28]
    ldr r3, [r1, #4]
    str r3, [r0, #32]
    ldr r1, [r1, #8]
    str r1, [r0, #36]
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xb5a4.
.type sub_00b5a4, %function
sub_00b5a4:
    add r2, r0, #28
    vstmia r2, {s0-s2}
    ldr r1, [r0]
    ldr r2, [r1, #152]
    mov r1, #1
    bx r2

@ File offset 0xb5bc.
.type sub_00b5bc, %function
sub_00b5bc:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_00b5bc, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xb5c0.
.type sub_00b5c0, %function
sub_00b5c0:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b5c0, 8
#else
    add r0, r0, #36
    bx lr
#endif

@ File offset 0xb5c8.
.type sub_00b5c8, %function
sub_00b5c8:
#ifdef CRO_USE_CPP
    cpp_body object_get_float_20_at_00b5c8, 8
#else
    vldr s0, [r0, #32]
    bx lr
#endif

@ File offset 0xb5d0.
.type sub_00b5d0, %function
sub_00b5d0:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_4f_at_00b5d0, 8
#else
    ldrsb r0, [r0, #79]
    bx lr
#endif

@ File offset 0xb5d8.
.type sub_00b5d8, %function
sub_00b5d8:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b5d8, 8
#else
    add r0, r0, #4
    bx lr
#endif

@ File offset 0xb5e0.
.type sub_00b5e0, %function
sub_00b5e0:
#ifdef CRO_USE_CPP
    cpp_body object_get_byte_4c_at_00b5e0, 8
#else
    ldrb r0, [r0, #76]
    bx lr
#endif

@ File offset 0xb5e8.
.type sub_00b5e8, %function
sub_00b5e8:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b5e8, 8
#else
    add r0, r0, #52
    bx lr
#endif

@ File offset 0xb5f0.
.type sub_00b5f0, %function
sub_00b5f0:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_4e_at_00b5f0, 8
#else
    ldrsb r0, [r0, #78]
    bx lr
#endif

@ File offset 0xb5f8.
.type sub_00b5f8, %function
sub_00b5f8:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_4d_at_00b5f8, 8
#else
    ldrsb r0, [r0, #77]
    bx lr
#endif

@ File offset 0xb600.
.type sub_00b600, %function
sub_00b600:
#ifdef CRO_USE_CPP
    cpp_body object_get_signed_byte_50_at_00b600, 8
#else
    ldrsb r0, [r0, #80]
    bx lr
#endif

@ File offset 0xb608.
.type sub_00b608, %function
sub_00b608:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b608, 8
#else
    add r0, r0, #16
    bx lr
#endif

@ File offset 0xb610.
.type sub_00b610, %function
sub_00b610:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b610, 8
#else
    add r0, r0, #28
    bx lr
#endif

@ File offset 0xb618.
.type sub_00b618, %function
sub_00b618:
    push {r4, r5, lr}
    sub r4, r0, #148
    ldrb r0, [r0, #152]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq .Lloc_00b658
    add r0, r4, #148
    bl import_veneer_000480
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #280]
    mov r2, r5
    bl import_veneer_000500

@ File offset 0xb658.
.Lloc_00b658:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xb660.
.type sub_00b660, %function
sub_00b660:
    ldr r2, .Lloc_00b6d4
    push {r4, r5, r6, lr}
    sub r4, r0, #148
    add r1, r2, #240
    str r1, [r0]
    str r2, [r0, #-148]
    bl import_veneer_000510
    ldr r0, [r4, #292]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00b698
    bl import_veneer_000518
    bl import_veneer_0001a0
    str r5, [r4, #292]

@ File offset 0xb698.
.Lloc_00b698:
    ldr r0, [r4, #288]
    cmp r0, #0
    beq .Lloc_00b6b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #288]

@ File offset 0xb6b4.
.Lloc_00b6b4:
    add r0, r4, #148
    bl import_veneer_000520
    sub r0, r0, #148
    nop {0}
    mov r0, r0
    pop {r4, r5, r6, lr}
    nop {0}
    b import_veneer_0001a0

@ File offset 0xb6d4.
.Lloc_00b6d4:
    .fill 0x4, 1, 0x00

@ File offset 0xb6d8.
.type sub_00b6d8, %function
sub_00b6d8:
    ldr r1, .Lloc_00b740
    push {r4, r5, r6, lr}
    sub r4, r0, #148
    add r2, r1, #240
    str r1, [r0, #-148]
    str r2, [r0]
    bl import_veneer_000510
    ldr r0, [r4, #292]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00b710
    bl import_veneer_000518
    bl import_veneer_0001a0
    str r5, [r4, #292]

@ File offset 0xb710.
.Lloc_00b710:
    ldr r0, [r4, #288]
    cmp r0, #0
    beq .Lloc_00b72c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #288]

@ File offset 0xb72c.
.Lloc_00b72c:
    add r0, r4, #148
    bl import_veneer_000520
    pop {r4, r5, r6, lr}
    sub r0, r0, #148
    b sub_007b3c

@ File offset 0xb740.
.Lloc_00b740:
    .fill 0x4, 1, 0x00

@ File offset 0xb744.
.type sub_00b744, %function
sub_00b744:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00b744, 0x2ac
    .set .Lloc_00b79c, sub_00b744 + 0x58
    .set .Lloc_00b7cc, sub_00b744 + 0x88
    .set .Lloc_00b7f4, sub_00b744 + 0xb0
    .set .Lloc_00b848, sub_00b744 + 0x104
    .set .Lloc_00b878, sub_00b744 + 0x134
    .set .Lloc_00b8a0, sub_00b744 + 0x15c
    .set .Lloc_00b8f4, sub_00b744 + 0x1b0
    .set .Lloc_00b924, sub_00b744 + 0x1e0
    .set .Lloc_00b954, sub_00b744 + 0x210
    .set .Lloc_00b95c, sub_00b744 + 0x218
    .set .Lliteral_00b960, sub_00b744 + 0x21c
    .set .Lloc_00b964, sub_00b744 + 0x220
    .set .Lloc_00b968, sub_00b744 + 0x224
    .set .Ldata_00b96c, sub_00b744 + 0x228
    .set .Lloc_00b97c, sub_00b744 + 0x238
    .set .Lloc_00b980, sub_00b744 + 0x23c
    .set .Lloc_00b984, sub_00b744 + 0x240
    .set .Lloc_00b988, sub_00b744 + 0x244
    .set .Ldata_00b98c, sub_00b744 + 0x248
    .set .Lloc_00b9a8, sub_00b744 + 0x264
    .set .Lloc_00b9ac, sub_00b744 + 0x268
    .set .Lloc_00b9b0, sub_00b744 + 0x26c
    .set .Lloc_00b9b4, sub_00b744 + 0x270
    .set .Ldata_00b9b8, sub_00b744 + 0x274
    .set .Lloc_00b9ec, sub_00b744 + 0x2a8
#else
    ldr r0, .Lloc_00b95c
    push {r4, lr}
    ldr r4, .Lliteral_00b960
    sub sp, sp, #8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b7f4
    ldr r0, .Lloc_00b95c
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00b7f4
    ldr r0, .Lloc_00b964
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b7cc
    ldr r0, .Lloc_00b964
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00b7cc
    ldr r1, .Lloc_00b968
    add r0, pc, #464  @ .Ldata_00b96c
    str r4, [r1]

@ File offset 0xb79c.
.Lloc_00b79c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b960
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b79c
    ldr r0, .Lloc_00b964
    bl import_veneer_0005e8

@ File offset 0xb7cc.
.Lloc_00b7cc:
    ldr r0, .Lloc_00b968
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00b97c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b95c
    bl import_veneer_0005e8

@ File offset 0xb7f4.
.Lloc_00b7f4:
    ldr r0, .Lloc_00b980
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b8a0
    ldr r0, .Lloc_00b980
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b8a0
    ldr r0, .Lloc_00b984
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b878
    ldr r0, .Lloc_00b984
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b878
    ldr r1, .Lloc_00b988
    add r0, pc, #324  @ .Ldata_00b98c
    str r4, [r1]

@ File offset 0xb848.
.Lloc_00b848:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b960
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b848
    ldr r0, .Lloc_00b984
    bl import_veneer_0005e8

@ File offset 0xb878.
.Lloc_00b878:
    ldr r0, .Lloc_00b988
    ldr r1, .Lloc_00b97c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00b9a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00b980
    bl import_veneer_0005e8

@ File offset 0xb8a0.
.Lloc_00b8a0:
    ldr r0, .Lloc_00b9ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b954
    ldr r0, .Lloc_00b9ac
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b954
    ldr r0, .Lloc_00b9b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00b924
    ldr r0, .Lloc_00b9b0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00b924
    ldr r1, .Lloc_00b9b4
    add r0, pc, #196  @ .Ldata_00b9b8
    str r4, [r1]

@ File offset 0xb8f4.
.Lloc_00b8f4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00b960
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00b8f4
    ldr r0, .Lloc_00b9b0
    bl import_veneer_0005e8

@ File offset 0xb924.
.Lloc_00b924:
    ldr r0, .Lloc_00b9b4
    ldr r1, .Lloc_00b9a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00b9ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00b9ac
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xb954.
.Lloc_00b954:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xb95c.
.Lloc_00b95c:
    .fill 0x4, 1, 0x00

@ File offset 0xb960.
.Lliteral_00b960:
    .word 0x01000193

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xb964.
.Lloc_00b964:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xb968.
.Lloc_00b968:
    .fill 0x4, 1, 0x00

@ File offset 0xb96c.
.Ldata_00b96c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xb97c.
.Lloc_00b97c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xb980.
.Lloc_00b980:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xb984.
.Lloc_00b984:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xb988.
.Lloc_00b988:
    .fill 0x4, 1, 0x00

@ File offset 0xb98c.
.Ldata_00b98c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xb9a8.
.Lloc_00b9a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xb9ac.
.Lloc_00b9ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xb9b0.
.Lloc_00b9b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xb9b4.
.Lloc_00b9b4:
    .fill 0x4, 1, 0x00

@ File offset 0xb9b8.
.Ldata_00b9b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xb9ec.
.Lloc_00b9ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xb9f0.
.type sub_00b9f0, %function
sub_00b9f0:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00b9f0, 0x2c0
    .set .Lloc_00ba54, sub_00b9f0 + 0x64
    .set .Lloc_00ba84, sub_00b9f0 + 0x94
    .set .Lloc_00baac, sub_00b9f0 + 0xbc
    .set .Lloc_00bb00, sub_00b9f0 + 0x110
    .set .Lloc_00bb30, sub_00b9f0 + 0x140
    .set .Lloc_00bb58, sub_00b9f0 + 0x168
    .set .Lloc_00bbac, sub_00b9f0 + 0x1bc
    .set .Lloc_00bbdc, sub_00b9f0 + 0x1ec
    .set .Lloc_00bc0c, sub_00b9f0 + 0x21c
    .set .Lliteral_00bc14, sub_00b9f0 + 0x224
    .set .Lliteral_00bc18, sub_00b9f0 + 0x228
    .set .Lloc_00bc1c, sub_00b9f0 + 0x22c
    .set .Lloc_00bc20, sub_00b9f0 + 0x230
    .set .Lloc_00bc24, sub_00b9f0 + 0x234
    .set .Lloc_00bc28, sub_00b9f0 + 0x238
    .set .Ldata_00bc2c, sub_00b9f0 + 0x23c
    .set .Lloc_00bc3c, sub_00b9f0 + 0x24c
    .set .Lloc_00bc40, sub_00b9f0 + 0x250
    .set .Lloc_00bc44, sub_00b9f0 + 0x254
    .set .Lloc_00bc48, sub_00b9f0 + 0x258
    .set .Ldata_00bc4c, sub_00b9f0 + 0x25c
    .set .Lloc_00bc68, sub_00b9f0 + 0x278
    .set .Lloc_00bc6c, sub_00b9f0 + 0x27c
    .set .Lloc_00bc70, sub_00b9f0 + 0x280
    .set .Lloc_00bc74, sub_00b9f0 + 0x284
    .set .Ldata_00bc78, sub_00b9f0 + 0x288
    .set .Lloc_00bcac, sub_00b9f0 + 0x2bc
#else
    ldr r0, .Lloc_00bc1c
    vldr s0, .Lliteral_00bc14
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bc20
    ldr r4, .Lliteral_00bc18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00baac
    ldr r0, .Lloc_00bc20
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00baac
    ldr r0, .Lloc_00bc24
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ba84
    ldr r0, .Lloc_00bc24
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00ba84
    ldr r1, .Lloc_00bc28
    add r0, pc, #472  @ .Ldata_00bc2c
    str r4, [r1]

@ File offset 0xba54.
.Lloc_00ba54:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ba54
    ldr r0, .Lloc_00bc24
    bl import_veneer_0005e8

@ File offset 0xba84.
.Lloc_00ba84:
    ldr r0, .Lloc_00bc28
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00bc3c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bc20
    bl import_veneer_0005e8

@ File offset 0xbaac.
.Lloc_00baac:
    ldr r0, .Lloc_00bc40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb58
    ldr r0, .Lloc_00bc40
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb58
    ldr r0, .Lloc_00bc44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bb30
    ldr r0, .Lloc_00bc44
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bb30
    ldr r1, .Lloc_00bc48
    add r0, pc, #332  @ .Ldata_00bc4c
    str r4, [r1]

@ File offset 0xbb00.
.Lloc_00bb00:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bb00
    ldr r0, .Lloc_00bc44
    bl import_veneer_0005e8

@ File offset 0xbb30.
.Lloc_00bb30:
    ldr r0, .Lloc_00bc48
    ldr r1, .Lloc_00bc3c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00bc68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bc40
    bl import_veneer_0005e8

@ File offset 0xbb58.
.Lloc_00bb58:
    ldr r0, .Lloc_00bc6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bc0c
    ldr r0, .Lloc_00bc6c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bc0c
    ldr r0, .Lloc_00bc70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bbdc
    ldr r0, .Lloc_00bc70
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bbdc
    ldr r1, .Lloc_00bc74
    add r0, pc, #204  @ .Ldata_00bc78
    str r4, [r1]

@ File offset 0xbbac.
.Lloc_00bbac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bc18
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bbac
    ldr r0, .Lloc_00bc70
    bl import_veneer_0005e8

@ File offset 0xbbdc.
.Lloc_00bbdc:
    ldr r0, .Lloc_00bc74
    ldr r1, .Lloc_00bc68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00bcac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bc6c
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xbc0c.
.Lloc_00bc0c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbc14.
.Lliteral_00bc14:
    .word 0x3f32b8c3

@ File offset 0xbc18.
.Lliteral_00bc18:
    .word 0x01000193

@ File offset 0xbc1c.
.Lloc_00bc1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbc20.
.Lloc_00bc20:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbc24.
.Lloc_00bc24:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbc28.
.Lloc_00bc28:
    .fill 0x4, 1, 0x00

@ File offset 0xbc2c.
.Ldata_00bc2c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbc3c.
.Lloc_00bc3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbc40.
.Lloc_00bc40:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbc44.
.Lloc_00bc44:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbc48.
.Lloc_00bc48:
    .fill 0x4, 1, 0x00

@ File offset 0xbc4c.
.Ldata_00bc4c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbc68.
.Lloc_00bc68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbc6c.
.Lloc_00bc6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbc70.
.Lloc_00bc70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbc74.
.Lloc_00bc74:
    .fill 0x4, 1, 0x00

@ File offset 0xbc78.
.Ldata_00bc78:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbcac.
.Lloc_00bcac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbcb0.
.type sub_00bcb0, %function
sub_00bcb0:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00bcb0, 0x2c0
    .set .Lloc_00bd14, sub_00bcb0 + 0x64
    .set .Lloc_00bd44, sub_00bcb0 + 0x94
    .set .Lloc_00bd6c, sub_00bcb0 + 0xbc
    .set .Lloc_00bdc0, sub_00bcb0 + 0x110
    .set .Lloc_00bdf0, sub_00bcb0 + 0x140
    .set .Lloc_00be18, sub_00bcb0 + 0x168
    .set .Lloc_00be6c, sub_00bcb0 + 0x1bc
    .set .Lloc_00be9c, sub_00bcb0 + 0x1ec
    .set .Lloc_00becc, sub_00bcb0 + 0x21c
    .set .Lliteral_00bed4, sub_00bcb0 + 0x224
    .set .Lliteral_00bed8, sub_00bcb0 + 0x228
    .set .Lloc_00bedc, sub_00bcb0 + 0x22c
    .set .Lloc_00bee0, sub_00bcb0 + 0x230
    .set .Lloc_00bee4, sub_00bcb0 + 0x234
    .set .Lloc_00bee8, sub_00bcb0 + 0x238
    .set .Ldata_00beec, sub_00bcb0 + 0x23c
    .set .Lloc_00befc, sub_00bcb0 + 0x24c
    .set .Lloc_00bf00, sub_00bcb0 + 0x250
    .set .Lloc_00bf04, sub_00bcb0 + 0x254
    .set .Lloc_00bf08, sub_00bcb0 + 0x258
    .set .Ldata_00bf0c, sub_00bcb0 + 0x25c
    .set .Lloc_00bf28, sub_00bcb0 + 0x278
    .set .Lloc_00bf2c, sub_00bcb0 + 0x27c
    .set .Lloc_00bf30, sub_00bcb0 + 0x280
    .set .Lloc_00bf34, sub_00bcb0 + 0x284
    .set .Ldata_00bf38, sub_00bcb0 + 0x288
    .set .Lloc_00bf6c, sub_00bcb0 + 0x2bc
#else
    ldr r0, .Lloc_00bedc
    vldr s0, .Lliteral_00bed4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00bee0
    ldr r4, .Lliteral_00bed8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd6c
    ldr r0, .Lloc_00bee0
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00bd6c
    ldr r0, .Lloc_00bee4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bd44
    ldr r0, .Lloc_00bee4
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00bd44
    ldr r1, .Lloc_00bee8
    add r0, pc, #472  @ .Ldata_00beec
    str r4, [r1]

@ File offset 0xbd14.
.Lloc_00bd14:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bed8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bd14
    ldr r0, .Lloc_00bee4
    bl import_veneer_0005e8

@ File offset 0xbd44.
.Lloc_00bd44:
    ldr r0, .Lloc_00bee8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00befc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bee0
    bl import_veneer_0005e8

@ File offset 0xbd6c.
.Lloc_00bd6c:
    ldr r0, .Lloc_00bf00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be18
    ldr r0, .Lloc_00bf00
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00be18
    ldr r0, .Lloc_00bf04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00bdf0
    ldr r0, .Lloc_00bf04
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00bdf0
    ldr r1, .Lloc_00bf08
    add r0, pc, #332  @ .Ldata_00bf0c
    str r4, [r1]

@ File offset 0xbdc0.
.Lloc_00bdc0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bed8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bdc0
    ldr r0, .Lloc_00bf04
    bl import_veneer_0005e8

@ File offset 0xbdf0.
.Lloc_00bdf0:
    ldr r0, .Lloc_00bf08
    ldr r1, .Lloc_00befc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00bf28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00bf00
    bl import_veneer_0005e8

@ File offset 0xbe18.
.Lloc_00be18:
    ldr r0, .Lloc_00bf2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00becc
    ldr r0, .Lloc_00bf2c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00becc
    ldr r0, .Lloc_00bf30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00be9c
    ldr r0, .Lloc_00bf30
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00be9c
    ldr r1, .Lloc_00bf34
    add r0, pc, #204  @ .Ldata_00bf38
    str r4, [r1]

@ File offset 0xbe6c.
.Lloc_00be6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00bed8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00be6c
    ldr r0, .Lloc_00bf30
    bl import_veneer_0005e8

@ File offset 0xbe9c.
.Lloc_00be9c:
    ldr r0, .Lloc_00bf34
    ldr r1, .Lloc_00bf28
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00bf6c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00bf2c
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xbecc.
.Lloc_00becc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xbed4.
.Lliteral_00bed4:
    .word 0x3f32b8c3

@ File offset 0xbed8.
.Lliteral_00bed8:
    .word 0x01000193

@ File offset 0xbedc.
.Lloc_00bedc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xbee0.
.Lloc_00bee0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xbee4.
.Lloc_00bee4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xbee8.
.Lloc_00bee8:
    .fill 0x4, 1, 0x00

@ File offset 0xbeec.
.Ldata_00beec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xbefc.
.Lloc_00befc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xbf00.
.Lloc_00bf00:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xbf04.
.Lloc_00bf04:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xbf08.
.Lloc_00bf08:
    .fill 0x4, 1, 0x00

@ File offset 0xbf0c.
.Ldata_00bf0c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xbf28.
.Lloc_00bf28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xbf2c.
.Lloc_00bf2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xbf30.
.Lloc_00bf30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xbf34.
.Lloc_00bf34:
    .fill 0x4, 1, 0x00

@ File offset 0xbf38.
.Ldata_00bf38:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xbf6c.
.Lloc_00bf6c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xbf70.
.type sub_00bf70, %function
sub_00bf70:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00bf70, 0x2c0
    .set .Lloc_00bfd4, sub_00bf70 + 0x64
    .set .Lloc_00c004, sub_00bf70 + 0x94
    .set .Lloc_00c02c, sub_00bf70 + 0xbc
    .set .Lloc_00c080, sub_00bf70 + 0x110
    .set .Lloc_00c0b0, sub_00bf70 + 0x140
    .set .Lloc_00c0d8, sub_00bf70 + 0x168
    .set .Lloc_00c12c, sub_00bf70 + 0x1bc
    .set .Lloc_00c15c, sub_00bf70 + 0x1ec
    .set .Lloc_00c18c, sub_00bf70 + 0x21c
    .set .Lliteral_00c194, sub_00bf70 + 0x224
    .set .Lliteral_00c198, sub_00bf70 + 0x228
    .set .Lloc_00c19c, sub_00bf70 + 0x22c
    .set .Lloc_00c1a0, sub_00bf70 + 0x230
    .set .Lloc_00c1a4, sub_00bf70 + 0x234
    .set .Lloc_00c1a8, sub_00bf70 + 0x238
    .set .Ldata_00c1ac, sub_00bf70 + 0x23c
    .set .Lloc_00c1bc, sub_00bf70 + 0x24c
    .set .Lloc_00c1c0, sub_00bf70 + 0x250
    .set .Lloc_00c1c4, sub_00bf70 + 0x254
    .set .Lloc_00c1c8, sub_00bf70 + 0x258
    .set .Ldata_00c1cc, sub_00bf70 + 0x25c
    .set .Lloc_00c1e8, sub_00bf70 + 0x278
    .set .Lloc_00c1ec, sub_00bf70 + 0x27c
    .set .Lloc_00c1f0, sub_00bf70 + 0x280
    .set .Lloc_00c1f4, sub_00bf70 + 0x284
    .set .Ldata_00c1f8, sub_00bf70 + 0x288
    .set .Lloc_00c22c, sub_00bf70 + 0x2bc
#else
    ldr r0, .Lloc_00c19c
    vldr s0, .Lliteral_00c194
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c1a0
    ldr r4, .Lliteral_00c198
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c02c
    ldr r0, .Lloc_00c1a0
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c02c
    ldr r0, .Lloc_00c1a4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c004
    ldr r0, .Lloc_00c1a4
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c004
    ldr r1, .Lloc_00c1a8
    add r0, pc, #472  @ .Ldata_00c1ac
    str r4, [r1]

@ File offset 0xbfd4.
.Lloc_00bfd4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c198
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00bfd4
    ldr r0, .Lloc_00c1a4
    bl import_veneer_0005e8

@ File offset 0xc004.
.Lloc_00c004:
    ldr r0, .Lloc_00c1a8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c1bc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c1a0
    bl import_veneer_0005e8

@ File offset 0xc02c.
.Lloc_00c02c:
    ldr r0, .Lloc_00c1c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0d8
    ldr r0, .Lloc_00c1c0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c0d8
    ldr r0, .Lloc_00c1c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c0b0
    ldr r0, .Lloc_00c1c4
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c0b0
    ldr r1, .Lloc_00c1c8
    add r0, pc, #332  @ .Ldata_00c1cc
    str r4, [r1]

@ File offset 0xc080.
.Lloc_00c080:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c198
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c080
    ldr r0, .Lloc_00c1c4
    bl import_veneer_0005e8

@ File offset 0xc0b0.
.Lloc_00c0b0:
    ldr r0, .Lloc_00c1c8
    ldr r1, .Lloc_00c1bc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c1e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c1c0
    bl import_veneer_0005e8

@ File offset 0xc0d8.
.Lloc_00c0d8:
    ldr r0, .Lloc_00c1ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c18c
    ldr r0, .Lloc_00c1ec
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c18c
    ldr r0, .Lloc_00c1f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c15c
    ldr r0, .Lloc_00c1f0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c15c
    ldr r1, .Lloc_00c1f4
    add r0, pc, #204  @ .Ldata_00c1f8
    str r4, [r1]

@ File offset 0xc12c.
.Lloc_00c12c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c198
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c12c
    ldr r0, .Lloc_00c1f0
    bl import_veneer_0005e8

@ File offset 0xc15c.
.Lloc_00c15c:
    ldr r0, .Lloc_00c1f4
    ldr r1, .Lloc_00c1e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c22c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c1ec
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xc18c.
.Lloc_00c18c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc194.
.Lliteral_00c194:
    .word 0x3f32b8c3

@ File offset 0xc198.
.Lliteral_00c198:
    .word 0x01000193

@ File offset 0xc19c.
.Lloc_00c19c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc1a0.
.Lloc_00c1a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc1a4.
.Lloc_00c1a4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc1a8.
.Lloc_00c1a8:
    .fill 0x4, 1, 0x00

@ File offset 0xc1ac.
.Ldata_00c1ac:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc1bc.
.Lloc_00c1bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc1c0.
.Lloc_00c1c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc1c4.
.Lloc_00c1c4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc1c8.
.Lloc_00c1c8:
    .fill 0x4, 1, 0x00

@ File offset 0xc1cc.
.Ldata_00c1cc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc1e8.
.Lloc_00c1e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc1ec.
.Lloc_00c1ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc1f0.
.Lloc_00c1f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc1f4.
.Lloc_00c1f4:
    .fill 0x4, 1, 0x00

@ File offset 0xc1f8.
.Ldata_00c1f8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc22c.
.Lloc_00c22c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc230.
.type sub_00c230, %function
sub_00c230:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00c230, 0x2c0
    .set .Lloc_00c294, sub_00c230 + 0x64
    .set .Lloc_00c2c4, sub_00c230 + 0x94
    .set .Lloc_00c2ec, sub_00c230 + 0xbc
    .set .Lloc_00c340, sub_00c230 + 0x110
    .set .Lloc_00c370, sub_00c230 + 0x140
    .set .Lloc_00c398, sub_00c230 + 0x168
    .set .Lloc_00c3ec, sub_00c230 + 0x1bc
    .set .Lloc_00c41c, sub_00c230 + 0x1ec
    .set .Lloc_00c44c, sub_00c230 + 0x21c
    .set .Lliteral_00c454, sub_00c230 + 0x224
    .set .Lliteral_00c458, sub_00c230 + 0x228
    .set .Lloc_00c45c, sub_00c230 + 0x22c
    .set .Lloc_00c460, sub_00c230 + 0x230
    .set .Lloc_00c464, sub_00c230 + 0x234
    .set .Lloc_00c468, sub_00c230 + 0x238
    .set .Ldata_00c46c, sub_00c230 + 0x23c
    .set .Lloc_00c47c, sub_00c230 + 0x24c
    .set .Lloc_00c480, sub_00c230 + 0x250
    .set .Lloc_00c484, sub_00c230 + 0x254
    .set .Lloc_00c488, sub_00c230 + 0x258
    .set .Ldata_00c48c, sub_00c230 + 0x25c
    .set .Lloc_00c4a8, sub_00c230 + 0x278
    .set .Lloc_00c4ac, sub_00c230 + 0x27c
    .set .Lloc_00c4b0, sub_00c230 + 0x280
    .set .Lloc_00c4b4, sub_00c230 + 0x284
    .set .Ldata_00c4b8, sub_00c230 + 0x288
    .set .Lloc_00c4ec, sub_00c230 + 0x2bc
#else
    ldr r0, .Lloc_00c45c
    vldr s0, .Lliteral_00c454
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c460
    ldr r4, .Lliteral_00c458
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c2ec
    ldr r0, .Lloc_00c460
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c2ec
    ldr r0, .Lloc_00c464
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c2c4
    ldr r0, .Lloc_00c464
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c2c4
    ldr r1, .Lloc_00c468
    add r0, pc, #472  @ .Ldata_00c46c
    str r4, [r1]

@ File offset 0xc294.
.Lloc_00c294:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c458
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c294
    ldr r0, .Lloc_00c464
    bl import_veneer_0005e8

@ File offset 0xc2c4.
.Lloc_00c2c4:
    ldr r0, .Lloc_00c468
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c47c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c460
    bl import_veneer_0005e8

@ File offset 0xc2ec.
.Lloc_00c2ec:
    ldr r0, .Lloc_00c480
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c398
    ldr r0, .Lloc_00c480
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c398
    ldr r0, .Lloc_00c484
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c370
    ldr r0, .Lloc_00c484
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c370
    ldr r1, .Lloc_00c488
    add r0, pc, #332  @ .Ldata_00c48c
    str r4, [r1]

@ File offset 0xc340.
.Lloc_00c340:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c458
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c340
    ldr r0, .Lloc_00c484
    bl import_veneer_0005e8

@ File offset 0xc370.
.Lloc_00c370:
    ldr r0, .Lloc_00c488
    ldr r1, .Lloc_00c47c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c4a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c480
    bl import_veneer_0005e8

@ File offset 0xc398.
.Lloc_00c398:
    ldr r0, .Lloc_00c4ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c44c
    ldr r0, .Lloc_00c4ac
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c44c
    ldr r0, .Lloc_00c4b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c41c
    ldr r0, .Lloc_00c4b0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c41c
    ldr r1, .Lloc_00c4b4
    add r0, pc, #204  @ .Ldata_00c4b8
    str r4, [r1]

@ File offset 0xc3ec.
.Lloc_00c3ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c458
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c3ec
    ldr r0, .Lloc_00c4b0
    bl import_veneer_0005e8

@ File offset 0xc41c.
.Lloc_00c41c:
    ldr r0, .Lloc_00c4b4
    ldr r1, .Lloc_00c4a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c4ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c4ac
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xc44c.
.Lloc_00c44c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc454.
.Lliteral_00c454:
    .word 0x3f32b8c3

@ File offset 0xc458.
.Lliteral_00c458:
    .word 0x01000193

@ File offset 0xc45c.
.Lloc_00c45c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc460.
.Lloc_00c460:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc464.
.Lloc_00c464:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc468.
.Lloc_00c468:
    .fill 0x4, 1, 0x00

@ File offset 0xc46c.
.Ldata_00c46c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc47c.
.Lloc_00c47c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc480.
.Lloc_00c480:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc484.
.Lloc_00c484:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc488.
.Lloc_00c488:
    .fill 0x4, 1, 0x00

@ File offset 0xc48c.
.Ldata_00c48c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc4a8.
.Lloc_00c4a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc4ac.
.Lloc_00c4ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc4b0.
.Lloc_00c4b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc4b4.
.Lloc_00c4b4:
    .fill 0x4, 1, 0x00

@ File offset 0xc4b8.
.Ldata_00c4b8:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc4ec.
.Lloc_00c4ec:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc4f0.
.type sub_00c4f0, %function
sub_00c4f0:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00c4f0, 0x2c0
    .set .Lloc_00c554, sub_00c4f0 + 0x64
    .set .Lloc_00c584, sub_00c4f0 + 0x94
    .set .Lloc_00c5ac, sub_00c4f0 + 0xbc
    .set .Lloc_00c600, sub_00c4f0 + 0x110
    .set .Lloc_00c630, sub_00c4f0 + 0x140
    .set .Lloc_00c658, sub_00c4f0 + 0x168
    .set .Lloc_00c6ac, sub_00c4f0 + 0x1bc
    .set .Lloc_00c6dc, sub_00c4f0 + 0x1ec
    .set .Lloc_00c70c, sub_00c4f0 + 0x21c
    .set .Lliteral_00c714, sub_00c4f0 + 0x224
    .set .Lliteral_00c718, sub_00c4f0 + 0x228
    .set .Lloc_00c71c, sub_00c4f0 + 0x22c
    .set .Lloc_00c720, sub_00c4f0 + 0x230
    .set .Lloc_00c724, sub_00c4f0 + 0x234
    .set .Lloc_00c728, sub_00c4f0 + 0x238
    .set .Ldata_00c72c, sub_00c4f0 + 0x23c
    .set .Lloc_00c73c, sub_00c4f0 + 0x24c
    .set .Lloc_00c740, sub_00c4f0 + 0x250
    .set .Lloc_00c744, sub_00c4f0 + 0x254
    .set .Lloc_00c748, sub_00c4f0 + 0x258
    .set .Ldata_00c74c, sub_00c4f0 + 0x25c
    .set .Lloc_00c768, sub_00c4f0 + 0x278
    .set .Lloc_00c76c, sub_00c4f0 + 0x27c
    .set .Lloc_00c770, sub_00c4f0 + 0x280
    .set .Lloc_00c774, sub_00c4f0 + 0x284
    .set .Ldata_00c778, sub_00c4f0 + 0x288
    .set .Lloc_00c7ac, sub_00c4f0 + 0x2bc
#else
    ldr r0, .Lloc_00c71c
    vldr s0, .Lliteral_00c714
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00c720
    ldr r4, .Lliteral_00c718
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c5ac
    ldr r0, .Lloc_00c720
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c5ac
    ldr r0, .Lloc_00c724
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c584
    ldr r0, .Lloc_00c724
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c584
    ldr r1, .Lloc_00c728
    add r0, pc, #472  @ .Ldata_00c72c
    str r4, [r1]

@ File offset 0xc554.
.Lloc_00c554:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c718
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c554
    ldr r0, .Lloc_00c724
    bl import_veneer_0005e8

@ File offset 0xc584.
.Lloc_00c584:
    ldr r0, .Lloc_00c728
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c73c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c720
    bl import_veneer_0005e8

@ File offset 0xc5ac.
.Lloc_00c5ac:
    ldr r0, .Lloc_00c740
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c658
    ldr r0, .Lloc_00c740
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c658
    ldr r0, .Lloc_00c744
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c630
    ldr r0, .Lloc_00c744
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c630
    ldr r1, .Lloc_00c748
    add r0, pc, #332  @ .Ldata_00c74c
    str r4, [r1]

@ File offset 0xc600.
.Lloc_00c600:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c718
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c600
    ldr r0, .Lloc_00c744
    bl import_veneer_0005e8

@ File offset 0xc630.
.Lloc_00c630:
    ldr r0, .Lloc_00c748
    ldr r1, .Lloc_00c73c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c768
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c740
    bl import_veneer_0005e8

@ File offset 0xc658.
.Lloc_00c658:
    ldr r0, .Lloc_00c76c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c70c
    ldr r0, .Lloc_00c76c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c70c
    ldr r0, .Lloc_00c770
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c6dc
    ldr r0, .Lloc_00c770
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c6dc
    ldr r1, .Lloc_00c774
    add r0, pc, #204  @ .Ldata_00c778
    str r4, [r1]

@ File offset 0xc6ac.
.Lloc_00c6ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c718
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c6ac
    ldr r0, .Lloc_00c770
    bl import_veneer_0005e8

@ File offset 0xc6dc.
.Lloc_00c6dc:
    ldr r0, .Lloc_00c774
    ldr r1, .Lloc_00c768
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c7ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00c76c
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xc70c.
.Lloc_00c70c:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xc714.
.Lliteral_00c714:
    .word 0x3f32b8c3

@ File offset 0xc718.
.Lliteral_00c718:
    .word 0x01000193

@ File offset 0xc71c.
.Lloc_00c71c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc720.
.Lloc_00c720:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc724.
.Lloc_00c724:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc728.
.Lloc_00c728:
    .fill 0x4, 1, 0x00

@ File offset 0xc72c.
.Ldata_00c72c:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc73c.
.Lloc_00c73c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc740.
.Lloc_00c740:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc744.
.Lloc_00c744:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc748.
.Lloc_00c748:
    .fill 0x4, 1, 0x00

@ File offset 0xc74c.
.Ldata_00c74c:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xc768.
.Lloc_00c768:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xc76c.
.Lloc_00c76c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xc770.
.Lloc_00c770:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xc774.
.Lloc_00c774:
    .fill 0x4, 1, 0x00

@ File offset 0xc778.
.Ldata_00c778:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xc7ac.
.Lloc_00c7ac:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xc7b0.
.type sub_00c7b0, %function
sub_00c7b0:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00c7b0, 0x2ac
    .set .Lloc_00c808, sub_00c7b0 + 0x58
    .set .Lloc_00c838, sub_00c7b0 + 0x88
    .set .Lloc_00c860, sub_00c7b0 + 0xb0
    .set .Lloc_00c8b4, sub_00c7b0 + 0x104
    .set .Lloc_00c8e4, sub_00c7b0 + 0x134
    .set .Lloc_00c90c, sub_00c7b0 + 0x15c
    .set .Lloc_00c960, sub_00c7b0 + 0x1b0
    .set .Lloc_00c990, sub_00c7b0 + 0x1e0
    .set .Lloc_00c9c0, sub_00c7b0 + 0x210
    .set .Lloc_00c9c8, sub_00c7b0 + 0x218
    .set .Lliteral_00c9cc, sub_00c7b0 + 0x21c
    .set .Lloc_00c9d0, sub_00c7b0 + 0x220
    .set .Lloc_00c9d4, sub_00c7b0 + 0x224
    .set .Ldata_00c9d8, sub_00c7b0 + 0x228
    .set .Lloc_00c9e8, sub_00c7b0 + 0x238
    .set .Lloc_00c9ec, sub_00c7b0 + 0x23c
    .set .Lloc_00c9f0, sub_00c7b0 + 0x240
    .set .Lloc_00c9f4, sub_00c7b0 + 0x244
    .set .Ldata_00c9f8, sub_00c7b0 + 0x248
    .set .Lloc_00ca14, sub_00c7b0 + 0x264
    .set .Lloc_00ca18, sub_00c7b0 + 0x268
    .set .Lloc_00ca1c, sub_00c7b0 + 0x26c
    .set .Lloc_00ca20, sub_00c7b0 + 0x270
    .set .Ldata_00ca24, sub_00c7b0 + 0x274
    .set .Lloc_00ca58, sub_00c7b0 + 0x2a8
#else
    ldr r0, .Lloc_00c9c8
    push {r4, lr}
    ldr r4, .Lliteral_00c9cc
    sub sp, sp, #8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c860
    ldr r0, .Lloc_00c9c8
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c860
    ldr r0, .Lloc_00c9d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c838
    ldr r0, .Lloc_00c9d0
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00c838
    ldr r1, .Lloc_00c9d4
    add r0, pc, #464  @ .Ldata_00c9d8
    str r4, [r1]

@ File offset 0xc808.
.Lloc_00c808:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c9cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c808
    ldr r0, .Lloc_00c9d0
    bl import_veneer_0005e8

@ File offset 0xc838.
.Lloc_00c838:
    ldr r0, .Lloc_00c9d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00c9e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c9c8
    bl import_veneer_0005e8

@ File offset 0xc860.
.Lloc_00c860:
    ldr r0, .Lloc_00c9ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c90c
    ldr r0, .Lloc_00c9ec
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c90c
    ldr r0, .Lloc_00c9f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c8e4
    ldr r0, .Lloc_00c9f0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c8e4
    ldr r1, .Lloc_00c9f4
    add r0, pc, #324  @ .Ldata_00c9f8
    str r4, [r1]

@ File offset 0xc8b4.
.Lloc_00c8b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c9cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c8b4
    ldr r0, .Lloc_00c9f0
    bl import_veneer_0005e8

@ File offset 0xc8e4.
.Lloc_00c8e4:
    ldr r0, .Lloc_00c9f4
    ldr r1, .Lloc_00c9e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00ca14
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00c9ec
    bl import_veneer_0005e8

@ File offset 0xc90c.
.Lloc_00c90c:
    ldr r0, .Lloc_00ca18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c9c0
    ldr r0, .Lloc_00ca18
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c9c0
    ldr r0, .Lloc_00ca1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00c990
    ldr r0, .Lloc_00ca1c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00c990
    ldr r1, .Lloc_00ca20
    add r0, pc, #196  @ .Ldata_00ca24
    str r4, [r1]

@ File offset 0xc960.
.Lloc_00c960:
    ldr r2, [r1]
    ldr r3, .Lliteral_00c9cc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00c960
    ldr r0, .Lloc_00ca1c
    bl import_veneer_0005e8

@ File offset 0xc990.
.Lloc_00c990:
    ldr r0, .Lloc_00ca20
    ldr r1, .Lloc_00ca14
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00ca58
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ca18
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xc9c0.
.Lloc_00c9c0:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xc9c8.
.Lloc_00c9c8:
    .fill 0x4, 1, 0x00

@ File offset 0xc9cc.
.Lliteral_00c9cc:
    .word 0x01000193

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xc9d0.
.Lloc_00c9d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xc9d4.
.Lloc_00c9d4:
    .fill 0x4, 1, 0x00

@ File offset 0xc9d8.
.Ldata_00c9d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xc9e8.
.Lloc_00c9e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xc9ec.
.Lloc_00c9ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xc9f0.
.Lloc_00c9f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xc9f4.
.Lloc_00c9f4:
    .fill 0x4, 1, 0x00

@ File offset 0xc9f8.
.Ldata_00c9f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xca14.
.Lloc_00ca14:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xca18.
.Lloc_00ca18:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xca1c.
.Lloc_00ca1c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xca20.
.Lloc_00ca20:
    .fill 0x4, 1, 0x00

@ File offset 0xca24.
.Ldata_00ca24:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xca58.
.Lloc_00ca58:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xca5c.
.type sub_00ca5c, %function
sub_00ca5c:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00ca5c, 0x2c0
    .set .Lloc_00cac0, sub_00ca5c + 0x64
    .set .Lloc_00caf0, sub_00ca5c + 0x94
    .set .Lloc_00cb18, sub_00ca5c + 0xbc
    .set .Lloc_00cb6c, sub_00ca5c + 0x110
    .set .Lloc_00cb9c, sub_00ca5c + 0x140
    .set .Lloc_00cbc4, sub_00ca5c + 0x168
    .set .Lloc_00cc18, sub_00ca5c + 0x1bc
    .set .Lloc_00cc48, sub_00ca5c + 0x1ec
    .set .Lloc_00cc78, sub_00ca5c + 0x21c
    .set .Lliteral_00cc80, sub_00ca5c + 0x224
    .set .Lliteral_00cc84, sub_00ca5c + 0x228
    .set .Lloc_00cc88, sub_00ca5c + 0x22c
    .set .Lloc_00cc8c, sub_00ca5c + 0x230
    .set .Lloc_00cc90, sub_00ca5c + 0x234
    .set .Lloc_00cc94, sub_00ca5c + 0x238
    .set .Ldata_00cc98, sub_00ca5c + 0x23c
    .set .Lloc_00cca8, sub_00ca5c + 0x24c
    .set .Lloc_00ccac, sub_00ca5c + 0x250
    .set .Lloc_00ccb0, sub_00ca5c + 0x254
    .set .Lloc_00ccb4, sub_00ca5c + 0x258
    .set .Ldata_00ccb8, sub_00ca5c + 0x25c
    .set .Lloc_00ccd4, sub_00ca5c + 0x278
    .set .Lloc_00ccd8, sub_00ca5c + 0x27c
    .set .Lloc_00ccdc, sub_00ca5c + 0x280
    .set .Lloc_00cce0, sub_00ca5c + 0x284
    .set .Ldata_00cce4, sub_00ca5c + 0x288
    .set .Lloc_00cd18, sub_00ca5c + 0x2bc
#else
    ldr r0, .Lloc_00cc88
    vldr s0, .Lliteral_00cc80
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cc8c
    ldr r4, .Lliteral_00cc84
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb18
    ldr r0, .Lloc_00cc8c
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00cb18
    ldr r0, .Lloc_00cc90
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00caf0
    ldr r0, .Lloc_00cc90
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00caf0
    ldr r1, .Lloc_00cc94
    add r0, pc, #472  @ .Ldata_00cc98
    str r4, [r1]

@ File offset 0xcac0.
.Lloc_00cac0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cac0
    ldr r0, .Lloc_00cc90
    bl import_veneer_0005e8

@ File offset 0xcaf0.
.Lloc_00caf0:
    ldr r0, .Lloc_00cc94
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00cca8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cc8c
    bl import_veneer_0005e8

@ File offset 0xcb18.
.Lloc_00cb18:
    ldr r0, .Lloc_00ccac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cbc4
    ldr r0, .Lloc_00ccac
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cbc4
    ldr r0, .Lloc_00ccb0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cb9c
    ldr r0, .Lloc_00ccb0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cb9c
    ldr r1, .Lloc_00ccb4
    add r0, pc, #332  @ .Ldata_00ccb8
    str r4, [r1]

@ File offset 0xcb6c.
.Lloc_00cb6c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cb6c
    ldr r0, .Lloc_00ccb0
    bl import_veneer_0005e8

@ File offset 0xcb9c.
.Lloc_00cb9c:
    ldr r0, .Lloc_00ccb4
    ldr r1, .Lloc_00cca8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00ccd4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00ccac
    bl import_veneer_0005e8

@ File offset 0xcbc4.
.Lloc_00cbc4:
    ldr r0, .Lloc_00ccd8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc78
    ldr r0, .Lloc_00ccd8
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc78
    ldr r0, .Lloc_00ccdc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cc48
    ldr r0, .Lloc_00ccdc
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cc48
    ldr r1, .Lloc_00cce0
    add r0, pc, #204  @ .Ldata_00cce4
    str r4, [r1]

@ File offset 0xcc18.
.Lloc_00cc18:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cc84
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cc18
    ldr r0, .Lloc_00ccdc
    bl import_veneer_0005e8

@ File offset 0xcc48.
.Lloc_00cc48:
    ldr r0, .Lloc_00cce0
    ldr r1, .Lloc_00ccd4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00cd18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00ccd8
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xcc78.
.Lloc_00cc78:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcc80.
.Lliteral_00cc80:
    .word 0x3f32b8c3

@ File offset 0xcc84.
.Lliteral_00cc84:
    .word 0x01000193

@ File offset 0xcc88.
.Lloc_00cc88:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcc8c.
.Lloc_00cc8c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcc90.
.Lloc_00cc90:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcc94.
.Lloc_00cc94:
    .fill 0x4, 1, 0x00

@ File offset 0xcc98.
.Ldata_00cc98:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcca8.
.Lloc_00cca8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xccac.
.Lloc_00ccac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xccb0.
.Lloc_00ccb0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xccb4.
.Lloc_00ccb4:
    .fill 0x4, 1, 0x00

@ File offset 0xccb8.
.Ldata_00ccb8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xccd4.
.Lloc_00ccd4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xccd8.
.Lloc_00ccd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xccdc.
.Lloc_00ccdc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcce0.
.Lloc_00cce0:
    .fill 0x4, 1, 0x00

@ File offset 0xcce4.
.Ldata_00cce4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcd18.
.Lloc_00cd18:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcd1c.
.type sub_00cd1c, %function
sub_00cd1c:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00cd1c, 0x2c0
    .set .Lloc_00cd80, sub_00cd1c + 0x64
    .set .Lloc_00cdb0, sub_00cd1c + 0x94
    .set .Lloc_00cdd8, sub_00cd1c + 0xbc
    .set .Lloc_00ce2c, sub_00cd1c + 0x110
    .set .Lloc_00ce5c, sub_00cd1c + 0x140
    .set .Lloc_00ce84, sub_00cd1c + 0x168
    .set .Lloc_00ced8, sub_00cd1c + 0x1bc
    .set .Lloc_00cf08, sub_00cd1c + 0x1ec
    .set .Lloc_00cf38, sub_00cd1c + 0x21c
    .set .Lliteral_00cf40, sub_00cd1c + 0x224
    .set .Lliteral_00cf44, sub_00cd1c + 0x228
    .set .Lloc_00cf48, sub_00cd1c + 0x22c
    .set .Lloc_00cf4c, sub_00cd1c + 0x230
    .set .Lloc_00cf50, sub_00cd1c + 0x234
    .set .Lloc_00cf54, sub_00cd1c + 0x238
    .set .Ldata_00cf58, sub_00cd1c + 0x23c
    .set .Lloc_00cf68, sub_00cd1c + 0x24c
    .set .Lloc_00cf6c, sub_00cd1c + 0x250
    .set .Lloc_00cf70, sub_00cd1c + 0x254
    .set .Lloc_00cf74, sub_00cd1c + 0x258
    .set .Ldata_00cf78, sub_00cd1c + 0x25c
    .set .Lloc_00cf94, sub_00cd1c + 0x278
    .set .Lloc_00cf98, sub_00cd1c + 0x27c
    .set .Lloc_00cf9c, sub_00cd1c + 0x280
    .set .Lloc_00cfa0, sub_00cd1c + 0x284
    .set .Ldata_00cfa4, sub_00cd1c + 0x288
    .set .Lloc_00cfd8, sub_00cd1c + 0x2bc
#else
    ldr r0, .Lloc_00cf48
    vldr s0, .Lliteral_00cf40
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00cf4c
    ldr r4, .Lliteral_00cf44
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cdd8
    ldr r0, .Lloc_00cf4c
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00cdd8
    ldr r0, .Lloc_00cf50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cdb0
    ldr r0, .Lloc_00cf50
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00cdb0
    ldr r1, .Lloc_00cf54
    add r0, pc, #472  @ .Ldata_00cf58
    str r4, [r1]

@ File offset 0xcd80.
.Lloc_00cd80:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cf44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00cd80
    ldr r0, .Lloc_00cf50
    bl import_veneer_0005e8

@ File offset 0xcdb0.
.Lloc_00cdb0:
    ldr r0, .Lloc_00cf54
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00cf68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cf4c
    bl import_veneer_0005e8

@ File offset 0xcdd8.
.Lloc_00cdd8:
    ldr r0, .Lloc_00cf6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce84
    ldr r0, .Lloc_00cf6c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce84
    ldr r0, .Lloc_00cf70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00ce5c
    ldr r0, .Lloc_00cf70
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00ce5c
    ldr r1, .Lloc_00cf74
    add r0, pc, #332  @ .Ldata_00cf78
    str r4, [r1]

@ File offset 0xce2c.
.Lloc_00ce2c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cf44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ce2c
    ldr r0, .Lloc_00cf70
    bl import_veneer_0005e8

@ File offset 0xce5c.
.Lloc_00ce5c:
    ldr r0, .Lloc_00cf74
    ldr r1, .Lloc_00cf68
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00cf94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00cf6c
    bl import_veneer_0005e8

@ File offset 0xce84.
.Lloc_00ce84:
    ldr r0, .Lloc_00cf98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cf38
    ldr r0, .Lloc_00cf98
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf38
    ldr r0, .Lloc_00cf9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00cf08
    ldr r0, .Lloc_00cf9c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00cf08
    ldr r1, .Lloc_00cfa0
    add r0, pc, #204  @ .Ldata_00cfa4
    str r4, [r1]

@ File offset 0xced8.
.Lloc_00ced8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00cf44
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00ced8
    ldr r0, .Lloc_00cf9c
    bl import_veneer_0005e8

@ File offset 0xcf08.
.Lloc_00cf08:
    ldr r0, .Lloc_00cfa0
    ldr r1, .Lloc_00cf94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00cfd8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00cf98
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xcf38.
.Lloc_00cf38:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xcf40.
.Lliteral_00cf40:
    .word 0x3f32b8c3

@ File offset 0xcf44.
.Lliteral_00cf44:
    .word 0x01000193

@ File offset 0xcf48.
.Lloc_00cf48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xcf4c.
.Lloc_00cf4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xcf50.
.Lloc_00cf50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xcf54.
.Lloc_00cf54:
    .fill 0x4, 1, 0x00

@ File offset 0xcf58.
.Ldata_00cf58:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xcf68.
.Lloc_00cf68:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xcf6c.
.Lloc_00cf6c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xcf70.
.Lloc_00cf70:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xcf74.
.Lloc_00cf74:
    .fill 0x4, 1, 0x00

@ File offset 0xcf78.
.Ldata_00cf78:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xcf94.
.Lloc_00cf94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xcf98.
.Lloc_00cf98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xcf9c.
.Lloc_00cf9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xcfa0.
.Lloc_00cfa0:
    .fill 0x4, 1, 0x00

@ File offset 0xcfa4.
.Ldata_00cfa4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xcfd8.
.Lloc_00cfd8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xcfdc.
.type sub_00cfdc, %function
sub_00cfdc:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00cfdc, 0x2c0
    .set .Lloc_00d040, sub_00cfdc + 0x64
    .set .Lloc_00d070, sub_00cfdc + 0x94
    .set .Lloc_00d098, sub_00cfdc + 0xbc
    .set .Lloc_00d0ec, sub_00cfdc + 0x110
    .set .Lloc_00d11c, sub_00cfdc + 0x140
    .set .Lloc_00d144, sub_00cfdc + 0x168
    .set .Lloc_00d198, sub_00cfdc + 0x1bc
    .set .Lloc_00d1c8, sub_00cfdc + 0x1ec
    .set .Lloc_00d1f8, sub_00cfdc + 0x21c
    .set .Lliteral_00d200, sub_00cfdc + 0x224
    .set .Lliteral_00d204, sub_00cfdc + 0x228
    .set .Lloc_00d208, sub_00cfdc + 0x22c
    .set .Lloc_00d20c, sub_00cfdc + 0x230
    .set .Lloc_00d210, sub_00cfdc + 0x234
    .set .Lloc_00d214, sub_00cfdc + 0x238
    .set .Ldata_00d218, sub_00cfdc + 0x23c
    .set .Lloc_00d228, sub_00cfdc + 0x24c
    .set .Lloc_00d22c, sub_00cfdc + 0x250
    .set .Lloc_00d230, sub_00cfdc + 0x254
    .set .Lloc_00d234, sub_00cfdc + 0x258
    .set .Ldata_00d238, sub_00cfdc + 0x25c
    .set .Lloc_00d254, sub_00cfdc + 0x278
    .set .Lloc_00d258, sub_00cfdc + 0x27c
    .set .Lloc_00d25c, sub_00cfdc + 0x280
    .set .Lloc_00d260, sub_00cfdc + 0x284
    .set .Ldata_00d264, sub_00cfdc + 0x288
    .set .Lloc_00d298, sub_00cfdc + 0x2bc
#else
    ldr r0, .Lloc_00d208
    vldr s0, .Lliteral_00d200
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d20c
    ldr r4, .Lliteral_00d204
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d098
    ldr r0, .Lloc_00d20c
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00d098
    ldr r0, .Lloc_00d210
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d070
    ldr r0, .Lloc_00d210
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00d070
    ldr r1, .Lloc_00d214
    add r0, pc, #472  @ .Ldata_00d218
    str r4, [r1]

@ File offset 0xd040.
.Lloc_00d040:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d040
    ldr r0, .Lloc_00d210
    bl import_veneer_0005e8

@ File offset 0xd070.
.Lloc_00d070:
    ldr r0, .Lloc_00d214
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d228
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d20c
    bl import_veneer_0005e8

@ File offset 0xd098.
.Lloc_00d098:
    ldr r0, .Lloc_00d22c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d144
    ldr r0, .Lloc_00d22c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d144
    ldr r0, .Lloc_00d230
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d11c
    ldr r0, .Lloc_00d230
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d11c
    ldr r1, .Lloc_00d234
    add r0, pc, #332  @ .Ldata_00d238
    str r4, [r1]

@ File offset 0xd0ec.
.Lloc_00d0ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d0ec
    ldr r0, .Lloc_00d230
    bl import_veneer_0005e8

@ File offset 0xd11c.
.Lloc_00d11c:
    ldr r0, .Lloc_00d234
    ldr r1, .Lloc_00d228
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d254
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d22c
    bl import_veneer_0005e8

@ File offset 0xd144.
.Lloc_00d144:
    ldr r0, .Lloc_00d258
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d1f8
    ldr r0, .Lloc_00d258
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d1f8
    ldr r0, .Lloc_00d25c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d1c8
    ldr r0, .Lloc_00d25c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d1c8
    ldr r1, .Lloc_00d260
    add r0, pc, #204  @ .Ldata_00d264
    str r4, [r1]

@ File offset 0xd198.
.Lloc_00d198:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d204
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d198
    ldr r0, .Lloc_00d25c
    bl import_veneer_0005e8

@ File offset 0xd1c8.
.Lloc_00d1c8:
    ldr r0, .Lloc_00d260
    ldr r1, .Lloc_00d254
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d298
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d258
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xd1f8.
.Lloc_00d1f8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd200.
.Lliteral_00d200:
    .word 0x3f32b8c3

@ File offset 0xd204.
.Lliteral_00d204:
    .word 0x01000193

@ File offset 0xd208.
.Lloc_00d208:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd20c.
.Lloc_00d20c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd210.
.Lloc_00d210:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd214.
.Lloc_00d214:
    .fill 0x4, 1, 0x00

@ File offset 0xd218.
.Ldata_00d218:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd228.
.Lloc_00d228:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd22c.
.Lloc_00d22c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd230.
.Lloc_00d230:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd234.
.Lloc_00d234:
    .fill 0x4, 1, 0x00

@ File offset 0xd238.
.Ldata_00d238:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd254.
.Lloc_00d254:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd258.
.Lloc_00d258:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd25c.
.Lloc_00d25c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd260.
.Lloc_00d260:
    .fill 0x4, 1, 0x00

@ File offset 0xd264.
.Ldata_00d264:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd298.
.Lloc_00d298:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd29c.
.type sub_00d29c, %function
sub_00d29c:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00d29c, 0x2c0
    .set .Lloc_00d300, sub_00d29c + 0x64
    .set .Lloc_00d330, sub_00d29c + 0x94
    .set .Lloc_00d358, sub_00d29c + 0xbc
    .set .Lloc_00d3ac, sub_00d29c + 0x110
    .set .Lloc_00d3dc, sub_00d29c + 0x140
    .set .Lloc_00d404, sub_00d29c + 0x168
    .set .Lloc_00d458, sub_00d29c + 0x1bc
    .set .Lloc_00d488, sub_00d29c + 0x1ec
    .set .Lloc_00d4b8, sub_00d29c + 0x21c
    .set .Lliteral_00d4c0, sub_00d29c + 0x224
    .set .Lliteral_00d4c4, sub_00d29c + 0x228
    .set .Lloc_00d4c8, sub_00d29c + 0x22c
    .set .Lloc_00d4cc, sub_00d29c + 0x230
    .set .Lloc_00d4d0, sub_00d29c + 0x234
    .set .Lloc_00d4d4, sub_00d29c + 0x238
    .set .Ldata_00d4d8, sub_00d29c + 0x23c
    .set .Lloc_00d4e8, sub_00d29c + 0x24c
    .set .Lloc_00d4ec, sub_00d29c + 0x250
    .set .Lloc_00d4f0, sub_00d29c + 0x254
    .set .Lloc_00d4f4, sub_00d29c + 0x258
    .set .Ldata_00d4f8, sub_00d29c + 0x25c
    .set .Lloc_00d514, sub_00d29c + 0x278
    .set .Lloc_00d518, sub_00d29c + 0x27c
    .set .Lloc_00d51c, sub_00d29c + 0x280
    .set .Lloc_00d520, sub_00d29c + 0x284
    .set .Ldata_00d524, sub_00d29c + 0x288
    .set .Lloc_00d558, sub_00d29c + 0x2bc
#else
    ldr r0, .Lloc_00d4c8
    vldr s0, .Lliteral_00d4c0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d4cc
    ldr r4, .Lliteral_00d4c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d358
    ldr r0, .Lloc_00d4cc
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00d358
    ldr r0, .Lloc_00d4d0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d330
    ldr r0, .Lloc_00d4d0
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00d330
    ldr r1, .Lloc_00d4d4
    add r0, pc, #472  @ .Ldata_00d4d8
    str r4, [r1]

@ File offset 0xd300.
.Lloc_00d300:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d4c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d300
    ldr r0, .Lloc_00d4d0
    bl import_veneer_0005e8

@ File offset 0xd330.
.Lloc_00d330:
    ldr r0, .Lloc_00d4d4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d4e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d4cc
    bl import_veneer_0005e8

@ File offset 0xd358.
.Lloc_00d358:
    ldr r0, .Lloc_00d4ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d404
    ldr r0, .Lloc_00d4ec
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d404
    ldr r0, .Lloc_00d4f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d3dc
    ldr r0, .Lloc_00d4f0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d3dc
    ldr r1, .Lloc_00d4f4
    add r0, pc, #332  @ .Ldata_00d4f8
    str r4, [r1]

@ File offset 0xd3ac.
.Lloc_00d3ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d4c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d3ac
    ldr r0, .Lloc_00d4f0
    bl import_veneer_0005e8

@ File offset 0xd3dc.
.Lloc_00d3dc:
    ldr r0, .Lloc_00d4f4
    ldr r1, .Lloc_00d4e8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d514
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d4ec
    bl import_veneer_0005e8

@ File offset 0xd404.
.Lloc_00d404:
    ldr r0, .Lloc_00d518
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d4b8
    ldr r0, .Lloc_00d518
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d4b8
    ldr r0, .Lloc_00d51c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d488
    ldr r0, .Lloc_00d51c
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d488
    ldr r1, .Lloc_00d520
    add r0, pc, #204  @ .Ldata_00d524
    str r4, [r1]

@ File offset 0xd458.
.Lloc_00d458:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d4c4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d458
    ldr r0, .Lloc_00d51c
    bl import_veneer_0005e8

@ File offset 0xd488.
.Lloc_00d488:
    ldr r0, .Lloc_00d520
    ldr r1, .Lloc_00d514
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d558
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d518
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xd4b8.
.Lloc_00d4b8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd4c0.
.Lliteral_00d4c0:
    .word 0x3f32b8c3

@ File offset 0xd4c4.
.Lliteral_00d4c4:
    .word 0x01000193

@ File offset 0xd4c8.
.Lloc_00d4c8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd4cc.
.Lloc_00d4cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd4d0.
.Lloc_00d4d0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd4d4.
.Lloc_00d4d4:
    .fill 0x4, 1, 0x00

@ File offset 0xd4d8.
.Ldata_00d4d8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd4e8.
.Lloc_00d4e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd4ec.
.Lloc_00d4ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd4f0.
.Lloc_00d4f0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd4f4.
.Lloc_00d4f4:
    .fill 0x4, 1, 0x00

@ File offset 0xd4f8.
.Ldata_00d4f8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd514.
.Lloc_00d514:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd518.
.Lloc_00d518:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd51c.
.Lloc_00d51c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd520.
.Lloc_00d520:
    .fill 0x4, 1, 0x00

@ File offset 0xd524.
.Ldata_00d524:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd558.
.Lloc_00d558:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd55c.
.type sub_00d55c, %function
sub_00d55c:
#ifdef CRO_USE_CPP
    cpp_body object_initialize_scenegraph_at_00d55c, 0x2c0
    .set .Lloc_00d5c0, sub_00d55c + 0x64
    .set .Lloc_00d5f0, sub_00d55c + 0x94
    .set .Lloc_00d618, sub_00d55c + 0xbc
    .set .Lloc_00d66c, sub_00d55c + 0x110
    .set .Lloc_00d69c, sub_00d55c + 0x140
    .set .Lloc_00d6c4, sub_00d55c + 0x168
    .set .Lloc_00d718, sub_00d55c + 0x1bc
    .set .Lloc_00d748, sub_00d55c + 0x1ec
    .set .Lloc_00d778, sub_00d55c + 0x21c
    .set .Lliteral_00d780, sub_00d55c + 0x224
    .set .Lliteral_00d784, sub_00d55c + 0x228
    .set .Lloc_00d788, sub_00d55c + 0x22c
    .set .Lloc_00d78c, sub_00d55c + 0x230
    .set .Lloc_00d790, sub_00d55c + 0x234
    .set .Lloc_00d794, sub_00d55c + 0x238
    .set .Ldata_00d798, sub_00d55c + 0x23c
    .set .Lloc_00d7a8, sub_00d55c + 0x24c
    .set .Lloc_00d7ac, sub_00d55c + 0x250
    .set .Lloc_00d7b0, sub_00d55c + 0x254
    .set .Lloc_00d7b4, sub_00d55c + 0x258
    .set .Ldata_00d7b8, sub_00d55c + 0x25c
    .set .Lloc_00d7d4, sub_00d55c + 0x278
    .set .Lloc_00d7d8, sub_00d55c + 0x27c
    .set .Lloc_00d7dc, sub_00d55c + 0x280
    .set .Lloc_00d7e0, sub_00d55c + 0x284
    .set .Ldata_00d7e4, sub_00d55c + 0x288
    .set .Lloc_00d818, sub_00d55c + 0x2bc
#else
    ldr r0, .Lloc_00d788
    vldr s0, .Lliteral_00d780
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00d78c
    ldr r4, .Lliteral_00d784
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d618
    ldr r0, .Lloc_00d78c
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00d618
    ldr r0, .Lloc_00d790
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d5f0
    ldr r0, .Lloc_00d790
    bl import_veneer_0005e0
    cmp r0, #0
    beq .Lloc_00d5f0
    ldr r1, .Lloc_00d794
    add r0, pc, #472  @ .Ldata_00d798
    str r4, [r1]

@ File offset 0xd5c0.
.Lloc_00d5c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d5c0
    ldr r0, .Lloc_00d790
    bl import_veneer_0005e8

@ File offset 0xd5f0.
.Lloc_00d5f0:
    ldr r0, .Lloc_00d794
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d7a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d78c
    bl import_veneer_0005e8

@ File offset 0xd618.
.Lloc_00d618:
    ldr r0, .Lloc_00d7ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d6c4
    ldr r0, .Lloc_00d7ac
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d6c4
    ldr r0, .Lloc_00d7b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d69c
    ldr r0, .Lloc_00d7b0
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d69c
    ldr r1, .Lloc_00d7b4
    add r0, pc, #332  @ .Ldata_00d7b8
    str r4, [r1]

@ File offset 0xd66c.
.Lloc_00d66c:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d66c
    ldr r0, .Lloc_00d7b0
    bl import_veneer_0005e8

@ File offset 0xd69c.
.Lloc_00d69c:
    ldr r0, .Lloc_00d7b4
    ldr r1, .Lloc_00d7a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d7d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00d7ac
    bl import_veneer_0005e8

@ File offset 0xd6c4.
.Lloc_00d6c4:
    ldr r0, .Lloc_00d7d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d778
    ldr r0, .Lloc_00d7d8
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d778
    ldr r0, .Lloc_00d7dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00d748
    ldr r0, .Lloc_00d7dc
    bl import_veneer_0005e0
    cmp r0, #0
    nop {0}
    beq .Lloc_00d748
    ldr r1, .Lloc_00d7e0
    add r0, pc, #204  @ .Ldata_00d7e4
    str r4, [r1]

@ File offset 0xd718.
.Lloc_00d718:
    ldr r2, [r1]
    ldr r3, .Lliteral_00d784
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00d718
    ldr r0, .Lloc_00d7dc
    bl import_veneer_0005e8

@ File offset 0xd748.
.Lloc_00d748:
    ldr r0, .Lloc_00d7e0
    ldr r1, .Lloc_00d7d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0005f0
    ldr r0, .Lloc_00d818
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00d7d8
    pop {r4, lr}
    b import_veneer_0005e8

@ File offset 0xd778.
.Lloc_00d778:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0xd780.
.Lliteral_00d780:
    .word 0x3f32b8c3

@ File offset 0xd784.
.Lliteral_00d784:
    .word 0x01000193

@ File offset 0xd788.
.Lloc_00d788:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0xd78c.
.Lloc_00d78c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0xd790.
.Lloc_00d790:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0xd794.
.Lloc_00d794:
    .fill 0x4, 1, 0x00

@ File offset 0xd798.
.Ldata_00d798:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xd7a8.
.Lloc_00d7a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0xd7ac.
.Lloc_00d7ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0xd7b0.
.Lloc_00d7b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0xd7b4.
.Lloc_00d7b4:
    .fill 0x4, 1, 0x00

@ File offset 0xd7b8.
.Ldata_00d7b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0xd7d4.
.Lloc_00d7d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0xd7d8.
.Lloc_00d7d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0xd7dc.
.Lloc_00d7dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0xd7e0.
.Lloc_00d7e0:
    .fill 0x4, 1, 0x00

@ File offset 0xd7e4.
.Ldata_00d7e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0xd818.
.Lloc_00d818:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0xd81c.
#include "control_object.inc"

@ File offset 0xd8c8.
.type sub_00d8c8, %function
sub_00d8c8:
    ldrb r1, [r0, #24]
    cmp r1, #1
    beq .Lloc_00d92c
    add r1, r0, #16
    ldm r1, {r1, r2}
    add r1, r1, #1
    cmp r2, r1
    str r1, [r0, #16]
    ble .Lloc_00d91c
    vmov s1, r1
    vldr s3, [r0, #8]
    vldr s0, [r0, #4]
    vmov s2, r2
    vsub.f32 s3, s3, s0
    vcvt.f32.s32 s1, s1
    vcvt.f32.s32 s2, s2
    vmul.f32 s3, s3, s1
    vdiv.f32 s1, s3, s2
    vadd.f32 s0, s1, s0
    vstr s0, [r0, #12]
    b .Lloc_00d92c

@ File offset 0xd91c.
.Lloc_00d91c:
    ldr r1, [r0, #8]
    mov r2, #1
    strb r2, [r0, #24]
    str r1, [r0, #12]

@ File offset 0xd92c.
.Lloc_00d92c:
    add r0, r0, #12
    bx lr

@ File offset 0xd934.
.type sub_00d934, %function
sub_00d934:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_00d934, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xd938.
.type sub_00d938, %function
sub_00d938:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xd93c.
.type sub_00d93c, %function
sub_00d93c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #1
    beq .Lloc_00d9c8
    ldrd r0, [r4, #16]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #16]
    ble .Lloc_00d9b8
    vmov s0, r0
    vmov s1, r1
    vldr s2, .Lliteral_00d9d0
    vcvt.f32.s32 s3, s0
    vcvt.f32.s32 s1, s1
    vmov.f32 s0, s2
    vdiv.f32 s4, s3, s1
    vldr s1, .Lliteral_00d9d4
    vmla.f32 s0, s4, s2
    vmul.f32 s0, s0, s1
    bl import_veneer_0005f8
    vldr s1, .Lliteral_00d9d8
    vldr s3, .Lliteral_00d9dc
    vldr s2, [r4, #8]
    vadd.f32 s0, s0, s1
    vmul.f32 s1, s0, s3
    vldr s0, [r4, #4]
    vsub.f32 s2, s2, s0
    vmla.f32 s0, s2, s1
    vstr s0, [r4, #12]
    b .Lloc_00d9c8

@ File offset 0xd9b8.
.Lloc_00d9b8:
    ldr r0, [r4, #8]
    mov r1, #1
    strb r1, [r4, #24]
    str r0, [r4, #12]

@ File offset 0xd9c8.
.Lloc_00d9c8:
    add r0, r4, #12
    pop {r4, pc}

@ File offset 0xd9d0.
.Lliteral_00d9d0:
    .word 0x40490fdb

@ File offset 0xd9d4.
.Lliteral_00d9d4:
    .word 0x4222f983

@ File offset 0xd9d8.
.Lliteral_00d9d8:
    .word 0x3f800000

@ File offset 0xd9dc.
.Lliteral_00d9dc:
    .word 0x3f000000

@ File offset 0xd9e0.
.type sub_00d9e0, %function
sub_00d9e0:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_00d9e0, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xd9e4.
.type sub_00d9e4, %function
sub_00d9e4:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xd9e8.
.type sub_00d9e8, %function
sub_00d9e8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #1
    beq .Lloc_00da64
    ldr r1, [r4, #16]
    ldr r0, [r4, #20]
    add r1, r1, #1
    cmp r0, r1
    str r1, [r4, #16]
    ble .Lloc_00da54
    sub r1, r0, r1
    vmov s0, r0
    vmov s1, r1
    vcvt.f32.s32 s2, s0
    vcvt.f32.s32 s1, s1
    vdiv.f32 s0, s1, s2
    bl import_veneer_0005d0
    vldr s1, .Lliteral_00da6c
    vmul.f32 s0, s0, s1
    bl import_veneer_0005f8
    add r2, r4, #4
    vldmia r2, {s1-s2}
    vsub.f32 s2, s2, s1
    vmla.f32 s1, s2, s0
    vstr s1, [r4, #12]
    b .Lloc_00da64

@ File offset 0xda54.
.Lloc_00da54:
    ldr r0, [r4, #8]
    mov r1, #1
    strb r1, [r4, #24]
    str r0, [r4, #12]

@ File offset 0xda64.
.Lloc_00da64:
    add r0, r4, #12
    pop {r4, pc}

@ File offset 0xda6c.
.Lliteral_00da6c:
    .word 0x4222f983

@ File offset 0xda70.
.type sub_00da70, %function
sub_00da70:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_00da70, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xda74.
.type sub_00da74, %function
sub_00da74:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xda78.
.type sub_00da78, %function
sub_00da78:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #24]
    cmp r0, #1
    beq .Lloc_00daec
    ldrd r0, [r4, #16]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #16]
    ble .Lloc_00dadc
    vmov s0, r0
    vmov s1, r1
    vcvt.f32.s32 s2, s0
    vcvt.f32.s32 s1, s1
    vdiv.f32 s0, s2, s1
    bl import_veneer_0005c8
    vldr s1, .Lliteral_00daf4
    vmul.f32 s0, s0, s1
    bl import_veneer_000198
    vldr s2, [r4, #4]
    vldr s1, [r4, #8]
    vsub.f32 s2, s1, s2
    vmls.f32 s1, s2, s0
    vstr s1, [r4, #12]
    b .Lloc_00daec

@ File offset 0xdadc.
.Lloc_00dadc:
    ldr r0, [r4, #8]
    mov r1, #1
    strb r1, [r4, #24]
    str r0, [r4, #12]

@ File offset 0xdaec.
.Lloc_00daec:
    add r0, r4, #12
    pop {r4, pc}

@ File offset 0xdaf4.
.Lliteral_00daf4:
    .word 0x4222f983

@ File offset 0xdaf8.
.type sub_00daf8, %function
sub_00daf8:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_00daf8, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xdafc.
.type sub_00dafc, %function
sub_00dafc:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xdb00.
.type sub_00db00, %function
sub_00db00:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00db20
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xdb20.
.Lloc_00db20:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00db38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xdb38.
.Lloc_00db38:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00db54
    ldr r1, [r0]
    ldr r1, [r1, #4]
    pop {r4, lr}
    bx r1

@ File offset 0xdb54.
.Lloc_00db54:
    pop {r4, pc}

@ File offset 0xdb58.
.type sub_00db58, %function
sub_00db58:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #48]
    cmp r0, #1
    beq .Lloc_00dc04
    ldrd r0, [r4, #40]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #40]
    ble .Lloc_00dbe4
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00dba0
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #28]

@ File offset 0xdba0.
.Lloc_00dba0:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00dbc0
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #32]

@ File offset 0xdbc0.
.Lloc_00dbc0:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00dc04
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #36]
    b .Lloc_00dc04

@ File offset 0xdbe4.
.Lloc_00dbe4:
    ldr r1, [r4, #16]
    mov r0, #1
    str r1, [r4, #28]
    ldr r1, [r4, #20]
    str r1, [r4, #32]
    ldr r1, [r4, #24]
    str r1, [r4, #36]
    strb r0, [r4, #48]

@ File offset 0xdc04.
.Lloc_00dc04:
    add r0, r4, #28
    pop {r4, pc}

@ File offset 0xdc0c.
.type sub_00dc0c, %function
sub_00dc0c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r4, r1
    mov r6, r2
    mov r7, r3
    ldr r0, [r0, #52]
    ldr sl, [sp, #40]
    mov fp, #0
    cmp r0, #0
    beq .Lloc_00dc44
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #52]

@ File offset 0xdc44.
.Lloc_00dc44:
    ldr r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_00dc60
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #56]

@ File offset 0xdc60.
.Lloc_00dc60:
    ldr r0, [r5, #60]
    cmp r0, #0
    beq .Lloc_00dc7c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #60]

@ File offset 0xdc7c.
.Lloc_00dc7c:
    ldr r1, [r4]
    ldr r8, .Lloc_00ddf0
    ldr r9, .Lloc_00ddf4
    str r1, [r5, #4]
    ldr r1, [r4, #4]
    str r1, [r5, #8]
    ldr r1, [r4, #8]
    str r1, [r5, #12]
    ldr r1, [r4]
    str r1, [r5, #28]
    ldr r1, [r4, #4]
    str r1, [r5, #32]
    ldr r1, [r4, #8]
    str r1, [r5, #36]
    ldr r1, [r6]
    str r1, [r5, #16]
    ldr r1, [r6, #4]
    str r1, [r5, #20]
    ldr r1, [r6, #8]
    str r1, [r5, #24]
    str r7, [r5, #44]
    str fp, [r5, #40]
    strb fp, [r5, #48]
    vldr s0, [r4]
    vldr s1, [r6]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00dd34
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00dd30
    str r8, [r0]
    ldr r1, [r4]
    str r1, [r0, #4]
    ldr r1, [r4]
    str r1, [r0, #12]
    ldr r1, [r6]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xdd30.
.Lloc_00dd30:
    str r0, [r5, #52]

@ File offset 0xdd34.
.Lloc_00dd34:
    vldr s0, [r4, #4]
    vldr s1, [r6, #4]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00dd90
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00dd8c
    str r8, [r0]
    ldr r1, [r4, #4]
    str r1, [r0, #4]
    ldr r1, [r4, #4]
    str r1, [r0, #12]
    ldr r1, [r6, #4]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xdd8c.
.Lloc_00dd8c:
    str r0, [r5, #56]

@ File offset 0xdd90.
.Lloc_00dd90:
    vldr s0, [r4, #8]
    vldr s1, [r6, #8]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00ddec
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00dde8
    str r8, [r0]
    ldr r1, [r4, #8]
    str r1, [r0, #4]
    ldr r1, [r4, #8]
    str r1, [r0, #12]
    ldr r1, [r6, #8]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xdde8.
.Lloc_00dde8:
    str r0, [r5, #60]

@ File offset 0xddec.
.Lloc_00ddec:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xddf0.
.Lloc_00ddf0:
    .fill 0x4, 1, 0x00

@ File offset 0xddf4.
.Lloc_00ddf4:
    .fill 0x4, 1, 0x00

@ File offset 0xddf8.
.type sub_00ddf8, %function
sub_00ddf8:
    ldr r1, .Lloc_00de5c
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00de20
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xde20.
.Lloc_00de20:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00de38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xde38.
.Lloc_00de38:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00de50
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xde50.
.Lloc_00de50:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xde5c.
.Lloc_00de5c:
    .fill 0x4, 1, 0x00

@ File offset 0xde60.
.type sub_00de60, %function
sub_00de60:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00dec0
    str r0, [r4]
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00de88
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xde88.
.Lloc_00de88:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00dea0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xdea0.
.Lloc_00dea0:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00deb8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xdeb8.
.Lloc_00deb8:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xdec0.
.Lloc_00dec0:
    .fill 0x4, 1, 0x00

@ File offset 0xdec4.
.type sub_00dec4, %function
sub_00dec4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00dee4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xdee4.
.Lloc_00dee4:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00defc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xdefc.
.Lloc_00defc:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00df18
    ldr r1, [r0]
    ldr r1, [r1, #4]
    pop {r4, lr}
    bx r1

@ File offset 0xdf18.
.Lloc_00df18:
    pop {r4, pc}

@ File offset 0xdf1c.
.type sub_00df1c, %function
sub_00df1c:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #48]
    cmp r0, #1
    beq .Lloc_00dfc8
    ldrd r0, [r4, #40]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #40]
    ble .Lloc_00dfa8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00df64
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #28]

@ File offset 0xdf64.
.Lloc_00df64:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00df84
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #32]

@ File offset 0xdf84.
.Lloc_00df84:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00dfc8
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #36]
    b .Lloc_00dfc8

@ File offset 0xdfa8.
.Lloc_00dfa8:
    ldr r1, [r4, #16]
    mov r0, #1
    str r1, [r4, #28]
    ldr r1, [r4, #20]
    str r1, [r4, #32]
    ldr r1, [r4, #24]
    str r1, [r4, #36]
    strb r0, [r4, #48]

@ File offset 0xdfc8.
.Lloc_00dfc8:
    add r0, r4, #28
    pop {r4, pc}

@ File offset 0xdfd0.
.type sub_00dfd0, %function
sub_00dfd0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r4, r1
    mov r6, r2
    mov r7, r3
    ldr r0, [r0, #52]
    ldr sl, [sp, #40]
    mov fp, #0
    cmp r0, #0
    beq .Lloc_00e008
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #52]

@ File offset 0xe008.
.Lloc_00e008:
    ldr r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_00e024
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #56]

@ File offset 0xe024.
.Lloc_00e024:
    ldr r0, [r5, #60]
    cmp r0, #0
    beq .Lloc_00e040
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #60]

@ File offset 0xe040.
.Lloc_00e040:
    ldr r1, [r4]
    ldr r8, .Lloc_00e1b4
    ldr r9, .Lloc_00e1b8
    str r1, [r5, #4]
    ldr r1, [r4, #4]
    str r1, [r5, #8]
    ldr r1, [r4, #8]
    str r1, [r5, #12]
    ldr r1, [r4]
    str r1, [r5, #28]
    ldr r1, [r4, #4]
    str r1, [r5, #32]
    ldr r1, [r4, #8]
    str r1, [r5, #36]
    ldr r1, [r6]
    str r1, [r5, #16]
    ldr r1, [r6, #4]
    str r1, [r5, #20]
    ldr r1, [r6, #8]
    str r1, [r5, #24]
    str r7, [r5, #44]
    str fp, [r5, #40]
    strb fp, [r5, #48]
    vldr s0, [r4]
    vldr s1, [r6]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e0f8
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e0f4
    str r8, [r0]
    ldr r1, [r4]
    str r1, [r0, #4]
    ldr r1, [r4]
    str r1, [r0, #12]
    ldr r1, [r6]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe0f4.
.Lloc_00e0f4:
    str r0, [r5, #52]

@ File offset 0xe0f8.
.Lloc_00e0f8:
    vldr s0, [r4, #4]
    vldr s1, [r6, #4]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e154
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e150
    str r8, [r0]
    ldr r1, [r4, #4]
    str r1, [r0, #4]
    ldr r1, [r4, #4]
    str r1, [r0, #12]
    ldr r1, [r6, #4]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe150.
.Lloc_00e150:
    str r0, [r5, #56]

@ File offset 0xe154.
.Lloc_00e154:
    vldr s0, [r4, #8]
    vldr s1, [r6, #8]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e1b0
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e1ac
    str r8, [r0]
    ldr r1, [r4, #8]
    str r1, [r0, #4]
    ldr r1, [r4, #8]
    str r1, [r0, #12]
    ldr r1, [r6, #8]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe1ac.
.Lloc_00e1ac:
    str r0, [r5, #60]

@ File offset 0xe1b0.
.Lloc_00e1b0:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xe1b4.
.Lloc_00e1b4:
    .fill 0x4, 1, 0x00

@ File offset 0xe1b8.
.Lloc_00e1b8:
    .fill 0x4, 1, 0x00

@ File offset 0xe1bc.
.type sub_00e1bc, %function
sub_00e1bc:
    ldr r1, .Lloc_00e220
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00e1e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe1e4.
.Lloc_00e1e4:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e1fc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe1fc.
.Lloc_00e1fc:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e214
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe214.
.Lloc_00e214:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xe220.
.Lloc_00e220:
    .fill 0x4, 1, 0x00

@ File offset 0xe224.
.type sub_00e224, %function
sub_00e224:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00e284
    str r0, [r4]
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00e24c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe24c.
.Lloc_00e24c:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e264
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe264.
.Lloc_00e264:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e27c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe27c.
.Lloc_00e27c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xe284.
.Lloc_00e284:
    .fill 0x4, 1, 0x00

@ File offset 0xe288.
.type sub_00e288, %function
sub_00e288:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00e2a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe2a8.
.Lloc_00e2a8:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e2c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe2c0.
.Lloc_00e2c0:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e2dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    pop {r4, lr}
    bx r1

@ File offset 0xe2dc.
.Lloc_00e2dc:
    pop {r4, pc}

@ File offset 0xe2e0.
.type sub_00e2e0, %function
sub_00e2e0:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #48]
    cmp r0, #1
    beq .Lloc_00e38c
    ldrd r0, [r4, #40]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #40]
    ble .Lloc_00e36c
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00e328
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #28]

@ File offset 0xe328.
.Lloc_00e328:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e348
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #32]

@ File offset 0xe348.
.Lloc_00e348:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e38c
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #36]
    b .Lloc_00e38c

@ File offset 0xe36c.
.Lloc_00e36c:
    ldr r1, [r4, #16]
    mov r0, #1
    str r1, [r4, #28]
    ldr r1, [r4, #20]
    str r1, [r4, #32]
    ldr r1, [r4, #24]
    str r1, [r4, #36]
    strb r0, [r4, #48]

@ File offset 0xe38c.
.Lloc_00e38c:
    add r0, r4, #28
    pop {r4, pc}

@ File offset 0xe394.
.type sub_00e394, %function
sub_00e394:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r4, r1
    mov r6, r2
    mov r7, r3
    ldr r0, [r0, #52]
    ldr sl, [sp, #40]
    mov fp, #0
    cmp r0, #0
    beq .Lloc_00e3cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #52]

@ File offset 0xe3cc.
.Lloc_00e3cc:
    ldr r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_00e3e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #56]

@ File offset 0xe3e8.
.Lloc_00e3e8:
    ldr r0, [r5, #60]
    cmp r0, #0
    beq .Lloc_00e404
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #60]

@ File offset 0xe404.
.Lloc_00e404:
    ldr r1, [r4]
    ldr r8, .Lloc_00e578
    ldr r9, .Lloc_00e57c
    str r1, [r5, #4]
    ldr r1, [r4, #4]
    str r1, [r5, #8]
    ldr r1, [r4, #8]
    str r1, [r5, #12]
    ldr r1, [r4]
    str r1, [r5, #28]
    ldr r1, [r4, #4]
    str r1, [r5, #32]
    ldr r1, [r4, #8]
    str r1, [r5, #36]
    ldr r1, [r6]
    str r1, [r5, #16]
    ldr r1, [r6, #4]
    str r1, [r5, #20]
    ldr r1, [r6, #8]
    str r1, [r5, #24]
    str r7, [r5, #44]
    str fp, [r5, #40]
    strb fp, [r5, #48]
    vldr s0, [r4]
    vldr s1, [r6]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e4bc
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e4b8
    str r8, [r0]
    ldr r1, [r4]
    str r1, [r0, #4]
    ldr r1, [r4]
    str r1, [r0, #12]
    ldr r1, [r6]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe4b8.
.Lloc_00e4b8:
    str r0, [r5, #52]

@ File offset 0xe4bc.
.Lloc_00e4bc:
    vldr s0, [r4, #4]
    vldr s1, [r6, #4]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e518
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e514
    str r8, [r0]
    ldr r1, [r4, #4]
    str r1, [r0, #4]
    ldr r1, [r4, #4]
    str r1, [r0, #12]
    ldr r1, [r6, #4]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe514.
.Lloc_00e514:
    str r0, [r5, #56]

@ File offset 0xe518.
.Lloc_00e518:
    vldr s0, [r4, #8]
    vldr s1, [r6, #8]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e574
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e570
    str r8, [r0]
    ldr r1, [r4, #8]
    str r1, [r0, #4]
    ldr r1, [r4, #8]
    str r1, [r0, #12]
    ldr r1, [r6, #8]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe570.
.Lloc_00e570:
    str r0, [r5, #60]

@ File offset 0xe574.
.Lloc_00e574:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xe578.
.Lloc_00e578:
    .fill 0x4, 1, 0x00

@ File offset 0xe57c.
.Lloc_00e57c:
    .fill 0x4, 1, 0x00

@ File offset 0xe580.
.type sub_00e580, %function
sub_00e580:
    ldr r1, .Lloc_00e5e4
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00e5a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe5a8.
.Lloc_00e5a8:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e5c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe5c0.
.Lloc_00e5c0:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e5d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe5d8.
.Lloc_00e5d8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xe5e4.
.Lloc_00e5e4:
    .fill 0x4, 1, 0x00

@ File offset 0xe5e8.
.type sub_00e5e8, %function
sub_00e5e8:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00e648
    str r0, [r4]
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00e610
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe610.
.Lloc_00e610:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e628
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe628.
.Lloc_00e628:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e640
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe640.
.Lloc_00e640:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xe648.
.Lloc_00e648:
    .fill 0x4, 1, 0x00

@ File offset 0xe64c.
.type sub_00e64c, %function
sub_00e64c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00e66c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe66c.
.Lloc_00e66c:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e684
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe684.
.Lloc_00e684:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e6a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    pop {r4, lr}
    bx r1

@ File offset 0xe6a0.
.Lloc_00e6a0:
    pop {r4, pc}

@ File offset 0xe6a4.
.type sub_00e6a4, %function
sub_00e6a4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #48]
    cmp r0, #1
    beq .Lloc_00e750
    ldrd r0, [r4, #40]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #40]
    ble .Lloc_00e730
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00e6ec
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #28]

@ File offset 0xe6ec.
.Lloc_00e6ec:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e70c
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #32]

@ File offset 0xe70c.
.Lloc_00e70c:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e750
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #36]
    b .Lloc_00e750

@ File offset 0xe730.
.Lloc_00e730:
    ldr r1, [r4, #16]
    mov r0, #1
    str r1, [r4, #28]
    ldr r1, [r4, #20]
    str r1, [r4, #32]
    ldr r1, [r4, #24]
    str r1, [r4, #36]
    strb r0, [r4, #48]

@ File offset 0xe750.
.Lloc_00e750:
    add r0, r4, #28
    pop {r4, pc}

@ File offset 0xe758.
.type sub_00e758, %function
sub_00e758:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r0
    mov r4, r1
    mov r6, r2
    mov r7, r3
    ldr r0, [r0, #52]
    ldr sl, [sp, #40]
    mov fp, #0
    cmp r0, #0
    beq .Lloc_00e790
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #52]

@ File offset 0xe790.
.Lloc_00e790:
    ldr r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_00e7ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #56]

@ File offset 0xe7ac.
.Lloc_00e7ac:
    ldr r0, [r5, #60]
    cmp r0, #0
    beq .Lloc_00e7c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str fp, [r5, #60]

@ File offset 0xe7c8.
.Lloc_00e7c8:
    ldr r1, [r4]
    ldr r8, .Lloc_00e93c
    ldr r9, .Lloc_00e940
    str r1, [r5, #4]
    ldr r1, [r4, #4]
    str r1, [r5, #8]
    ldr r1, [r4, #8]
    str r1, [r5, #12]
    ldr r1, [r4]
    str r1, [r5, #28]
    ldr r1, [r4, #4]
    str r1, [r5, #32]
    ldr r1, [r4, #8]
    str r1, [r5, #36]
    ldr r1, [r6]
    str r1, [r5, #16]
    ldr r1, [r6, #4]
    str r1, [r5, #20]
    ldr r1, [r6, #8]
    str r1, [r5, #24]
    str r7, [r5, #44]
    str fp, [r5, #40]
    strb fp, [r5, #48]
    vldr s0, [r4]
    vldr s1, [r6]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e880
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e87c
    str r8, [r0]
    ldr r1, [r4]
    str r1, [r0, #4]
    ldr r1, [r4]
    str r1, [r0, #12]
    ldr r1, [r6]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe87c.
.Lloc_00e87c:
    str r0, [r5, #52]

@ File offset 0xe880.
.Lloc_00e880:
    vldr s0, [r4, #4]
    vldr s1, [r6, #4]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e8dc
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e8d8
    str r8, [r0]
    ldr r1, [r4, #4]
    str r1, [r0, #4]
    ldr r1, [r4, #4]
    str r1, [r0, #12]
    ldr r1, [r6, #4]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe8d8.
.Lloc_00e8d8:
    str r0, [r5, #56]

@ File offset 0xe8dc.
.Lloc_00e8dc:
    vldr s0, [r4, #8]
    vldr s1, [r6, #8]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq .Lloc_00e938
    mov r1, sl
    mov r0, #28
    bl import_veneer_000268
    cmp r0, #0
    nop {0}
    beq .Lloc_00e934
    str r8, [r0]
    ldr r1, [r4, #8]
    str r1, [r0, #4]
    ldr r1, [r4, #8]
    str r1, [r0, #12]
    ldr r1, [r6, #8]
    str r1, [r0, #8]
    str r7, [r0, #20]
    str fp, [r0, #16]
    strb fp, [r0, #24]
    str r9, [r0]

@ File offset 0xe934.
.Lloc_00e934:
    str r0, [r5, #60]

@ File offset 0xe938.
.Lloc_00e938:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0xe93c.
.Lloc_00e93c:
    .fill 0x4, 1, 0x00

@ File offset 0xe940.
.Lloc_00e940:
    .fill 0x4, 1, 0x00

@ File offset 0xe944.
.type sub_00e944, %function
sub_00e944:
    ldr r1, .Lloc_00e9a8
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_00e96c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe96c.
.Lloc_00e96c:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e984
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe984.
.Lloc_00e984:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00e99c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe99c.
.Lloc_00e99c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xe9a8.
.Lloc_00e9a8:
    .fill 0x4, 1, 0x00

@ File offset 0xe9ac.
.type sub_00e9ac, %function
sub_00e9ac:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00ea0c
    str r0, [r4]
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00e9d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe9d4.
.Lloc_00e9d4:
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_00e9ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xe9ec.
.Lloc_00e9ec:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_00ea04
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xea04.
.Lloc_00ea04:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xea0c.
.Lloc_00ea0c:
    .fill 0x4, 1, 0x00

@ File offset 0xea10.
.type sub_00ea10, %function
sub_00ea10:
    vldr s0, [r1]
    vstr s0, [r0, #4]
    vldr s0, [r1, #4]
    vstr s0, [r0, #8]
    vldr s0, [r1, #8]
    vstr s0, [r0, #12]
    vldr s0, [r1]
    vstr s0, [r0, #28]
    vldr s0, [r1, #4]
    vstr s0, [r0, #32]
    ldr r1, [r1, #8]
    str r1, [r0, #36]
    ldr ip, [r2]
    mov r1, #0
    str ip, [r0, #16]
    ldr ip, [r2, #4]
    str ip, [r0, #20]
    ldr r2, [r2, #8]
    add ip, r0, #40
    str r2, [r0, #24]
    stm ip, {r1, r3}
    strb r1, [r0, #48]
    bx lr

@ File offset 0xea6c.
.type sub_00ea6c, %function
sub_00ea6c:
    vldr s0, [r1]
    vstr s0, [r0, #4]
    vldr s0, [r1, #4]
    vstr s0, [r0, #8]
    vldr s0, [r1, #8]
    vstr s0, [r0, #12]
    vldr s0, [r1, #12]
    vstr s0, [r0, #16]
    vldr s0, [r1]
    vstr s0, [r0, #36]
    vldr s0, [r1, #4]
    vstr s0, [r0, #40]
    vldr s0, [r1, #8]
    vstr s0, [r0, #44]
    ldr r1, [r1, #12]
    str r1, [r0, #48]
    ldr ip, [r2]
    mov r1, #0
    str ip, [r0, #20]
    ldr ip, [r2, #4]
    str ip, [r0, #24]
    ldr ip, [r2, #8]
    str ip, [r0, #28]
    ldr r2, [r2, #12]
    add ip, r0, #52
    str r2, [r0, #32]
    stm ip, {r1, r3}
    strb r1, [r0, #60]
    bx lr

@ File offset 0xeae0.
.type sub_00eae0, %function
sub_00eae0:
    ldr ip, [r1]
    str ip, [r0, #4]
    ldr r1, [r1]
    add ip, r0, #16
    str r1, [r0, #12]
    ldr r2, [r2]
    mov r1, #0
    str r2, [r0, #8]
    stm ip, {r1, r3}
    strb r1, [r0, #24]
    bx lr

@ File offset 0xeb0c.
.type sub_00eb0c, %function
sub_00eb0c:
#ifdef CRO_USE_CPP
    cpp_body object_forward_at_00eb0c, 0x4
#else
    b import_veneer_0001a0
#endif

@ File offset 0xeb10.
.type sub_00eb10, %function
sub_00eb10:
#ifdef CRO_USE_CPP
    cpp_body object_empty_callback_at_000600, 4
#else
    bx lr
#endif

@ File offset 0xeb14.
.type sub_00eb14, %function
sub_00eb14:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_00eb34
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xeb34.
.Lloc_00eb34:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_00eb4c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xeb4c.
.Lloc_00eb4c:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_00eb64
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xeb64.
.Lloc_00eb64:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_00eb80
    ldr r1, [r0]
    ldr r1, [r1, #4]
    pop {r4, lr}
    bx r1

@ File offset 0xeb80.
.Lloc_00eb80:
    pop {r4, pc}

@ File offset 0xeb84.
.type sub_00eb84, %function
sub_00eb84:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #60]
    cmp r0, #1
    beq .Lloc_00ec58
    ldrd r0, [r4, #52]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #52]
    ble .Lloc_00ec30
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_00ebcc
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #36]

@ File offset 0xebcc.
.Lloc_00ebcc:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_00ebec
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #40]

@ File offset 0xebec.
.Lloc_00ebec:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_00ec0c
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #44]

@ File offset 0xec0c.
.Lloc_00ec0c:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_00ec58
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    ldr r0, [r0]
    str r0, [r4, #48]
    b .Lloc_00ec58

@ File offset 0xec30.
.Lloc_00ec30:
    ldr r1, [r4, #20]
    mov r0, #1
    str r1, [r4, #36]
    ldr r1, [r4, #24]
    str r1, [r4, #40]
    ldr r1, [r4, #28]
    str r1, [r4, #44]
    ldr r1, [r4, #32]
    str r1, [r4, #48]
    strb r0, [r4, #60]

@ File offset 0xec58.
.Lloc_00ec58:
    add r0, r4, #36
    pop {r4, pc}

@ File offset 0xec60.
.type sub_00ec60, %function
sub_00ec60:
    ldr r1, .Lloc_00ecdc
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #64]
    cmp r0, #0
    beq .Lloc_00ec88
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xec88.
.Lloc_00ec88:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_00eca0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xeca0.
.Lloc_00eca0:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_00ecb8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xecb8.
.Lloc_00ecb8:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_00ecd0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xecd0.
.Lloc_00ecd0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001a0

@ File offset 0xecdc.
.Lloc_00ecdc:
    .fill 0x4, 1, 0x00

@ File offset 0xece0.
.type sub_00ece0, %function
sub_00ece0:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_00ed58
    str r0, [r4]
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_00ed08
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xed08.
.Lloc_00ed08:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_00ed20
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xed20.
.Lloc_00ed20:
    ldr r0, [r4, #72]
    cmp r0, #0
    beq .Lloc_00ed38
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xed38.
.Lloc_00ed38:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_00ed50
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0xed50.
.Lloc_00ed50:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xed58.
.Lloc_00ed58:
    .fill 0x4, 1, 0x00

@ File offset 0xed5c.
.type sub_00ed5c, %function
sub_00ed5c:
#ifdef CRO_USE_CPP
    cpp_body object_clear_fields_at_00ed5c, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    strb r1, [r0, #12]
    bx lr
#endif

@ File offset 0xed74.
.type sub_00ed74, %function
sub_00ed74:
#ifdef CRO_USE_CPP
    cpp_body object_clear_fields_at_00ed74, 24
#else
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    strb r1, [r0, #12]
    bx lr
#endif

@ File offset 0xed8c.
.type sub_00ed8c, %function
sub_00ed8c:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b608, 8
#else
    add r0, r0, #16
    bx lr
#endif

@ File offset 0xed94.
.type sub_00ed94, %function
sub_00ed94:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b5d8, 8
#else
    add r0, r0, #4
    bx lr
#endif

@ File offset 0xed9c.
.type sub_00ed9c, %function
sub_00ed9c:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b610, 8
#else
    add r0, r0, #28
    bx lr
#endif

@ File offset 0xeda4.
.type sub_00eda4, %function
sub_00eda4:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00eda4, 8
#else
    add r0, r0, #20
    bx lr
#endif

@ File offset 0xedac.
.type sub_00edac, %function
sub_00edac:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b5d8, 8
#else
    add r0, r0, #4
    bx lr
#endif

@ File offset 0xedb4.
.type sub_00edb4, %function
sub_00edb4:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b5c0, 8
#else
    add r0, r0, #36
    bx lr
#endif

@ File offset 0xedbc.
.type sub_00edbc, %function
sub_00edbc:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00edbc, 8
#else
    add r0, r0, #8
    bx lr
#endif

@ File offset 0xedc4.
.type sub_00edc4, %function
sub_00edc4:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00b5d8, 8
#else
    add r0, r0, #4
    bx lr
#endif

@ File offset 0xedcc.
.type sub_00edcc, %function
sub_00edcc:
#ifdef CRO_USE_CPP
    cpp_body object_add_constant_at_00edcc, 8
#else
    add r0, r0, #12
    bx lr
#endif

@ File offset 0xedd4.
.Lloc_00edd4:
    .fill 0x4, 1, 0x00

@ File offset 0xedd8.
.Lloc_00edd8:
    .fill 0x4, 1, 0x00

@ File offset 0xeddc.
.Lloc_00eddc:
    .fill 0x4, 1, 0x00

@ File offset 0xede0.
.Lloc_00ede0:
    .fill 0x4, 1, 0x00

@ File offset 0xede4.
.Lloc_00ede4:
    .fill 0x4, 1, 0x00

@ File offset 0xede8.
.Lloc_00ede8:
    .fill 0x4, 1, 0x00

@ File offset 0xedec.
.Lloc_00edec:
    .fill 0x4, 1, 0x00

@ File offset 0xedf0.
.Lloc_00edf0:
    .fill 0x4, 1, 0x00

@ File offset 0xedf4.
.Lloc_00edf4:
    .fill 0x4, 1, 0x00

@ File offset 0xedf8.
.Lloc_00edf8:
    .fill 0x4, 1, 0x00

@ File offset 0xedfc.
.Lloc_00edfc:
    .fill 0x4, 1, 0x00

@ File offset 0xee00.
.Lloc_00ee00:
    .fill 0x4, 1, 0x00

@ File offset 0xee04.
text_end:
    .fill 0x1fc, 1, 0x00

@ File offset 0xf000.
rodata_start:
    .fill 0x8, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000000, 0x00000000
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00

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
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00
    .word 0x00009402

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x6667344e, 0x6d34326c, 0x31687461, 0x61725430
    .word 0x694c736e, 0x4972656e, 0x00454566, 0x6667344e
    .word 0x6d34326c, 0x31687461, 0x61725433, 0x7543736e
    .word 0x53657672, 0x66495346, 0x4e004545, 0x6c666734
    .word 0x616d3432, 0x34316874, 0x6e617254, 0x72754373
    .word 0x61466576, 0x66497473, 0x4e004545, 0x6c666734
    .word 0x616d3432, 0x34316874, 0x6e617254, 0x72754373
    .word 0x6c536576, 0x6649776f, 0x4e004545, 0x6c666734
    .word 0x616d3432, 0x54386874, 0x736e6172, 0x456e6953
    .word 0x67344e00, 0x34326c66, 0x6874616d, 0x61725438
    .word 0x6556736e, 0x534e4963, 0x30315f30, 0x6e617254
    .word 0x6e694c73, 0x66497265, 0x45454545, 0x67344e00
    .word 0x34326c66, 0x6874616d, 0x61725438, 0x6556736e
    .word 0x534e4963, 0x33315f30, 0x6e617254, 0x72754373
    .word 0x46536576, 0x45664953, 0x00454545, 0x6667344e
    .word 0x6d34326c, 0x38687461, 0x6e617254, 0x63655673
    .word 0x30534e49, 0x5434315f, 0x736e6172, 0x76727543
    .word 0x73614665, 0x45664974, 0x00454545, 0x6667344e
    .word 0x6d34326c, 0x38687461, 0x6e617254, 0x63655673
    .word 0x30534e49, 0x5434315f, 0x736e6172, 0x76727543
    .word 0x6f6c5365, 0x45664977, 0x00454545, 0x6667344e
    .word 0x6d34326c, 0x39687461, 0x6e617254, 0x73614273
    .word 0x534e4965, 0x56375f30, 0x6f746365, 0x45453372
    .word 0x344e0045, 0x326c6667, 0x74616d34, 0x72543968
    .word 0x42736e61, 0x49657361, 0x5f30534e, 0x63655637
    .word 0x34726f74, 0x00454545, 0x6667344e, 0x6d34326c
    .word 0x39687461, 0x6e617254, 0x73614273, 0x45664965
    .word 0x344e0045, 0x326c6667, 0x74616d34, 0x72543968
    .word 0x56736e61, 0x49346365, 0x5f30534e, 0x72543031
    .word 0x4c736e61, 0x72656e69, 0x45456649, 0x4e004545
    .word 0x6d654437, 0x62694c6f, 0x6a624f33, 0x624f3131
    .word 0x7463656a, 0x6b6f505f, 0x4e004565, 0x6d654437
    .word 0x62694c6f, 0x6a624f33, 0x624f3231, 0x7463656a
    .word 0x6168435f, 0x00456172, 0x6544374e, 0x694c6f6d
    .word 0x624f3362, 0x4f32316a, 0x63656a62, 0x66475f74
    .word 0x456c644d, 0x44374e00, 0x4c6f6d65, 0x4f336269
    .word 0x32316a62, 0x656a624f, 0x4c5f7463, 0x74686769
    .word 0x374e0045, 0x6f6d6544, 0x3362694c, 0x316a624f
    .word 0x6a624f33, 0x4d746365, 0x67616e61, 0x00457265
    .word 0x6544374e, 0x694c6f6d, 0x624f3362, 0x4f33316a
    .word 0x63656a62, 0x66455f74, 0x74636566, 0x374e0045
    .word 0x6f6d6544, 0x3362694c, 0x316a624f, 0x6a624f33
    .word 0x5f746365, 0x6f79614c, 0x00457475, 0x6544374e
    .word 0x694c6f6d, 0x624f3362, 0x4f34316a, 0x63656a62
    .word 0x6c435f74, 0x65747375, 0x4e004572, 0x6d654437
    .word 0x62694c6f, 0x6a624f33, 0x6a624f36, 0x45746365
    .word 0xffffff00, 0x00000000, 0x00000000, 0x00000000
    .fill 0x16c, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x640, 1, 0x00
    .word 0xffffff6c, 0x00000000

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
    .fill 0x3e4, 1, 0x00

@ File offset 0x10000.
code_range_end:
module_name:
    .asciz "Object"

@ File offset 0x10007.
module_name_end:
    .byte 0x00

@ File offset 0x10008.
segments:
    .word 0x000180, 0xec84, 0  @ segment 0
    .word 0x00f000, 0xdd0, 1  @ segment 1
    .word 0x0162b4, 0x80, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x10044.
segments_end:
named_exports:
    .word 0x01005c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x1004c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x1005c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x1006f.
export_strings_end:
    .byte 0x00

@ File offset 0x10070.
import_patches:
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b95c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bee0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c460 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc8c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d20c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d78c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b980 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c480 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c740 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d22c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b9ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c76c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf98 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d258 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d518 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b964 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bee4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c464 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc90 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d210 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4d0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d790 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b984 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c484 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c744 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d230 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b9b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c770 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d25c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d51c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_006c90 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000be81, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bcc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bd01, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bdc1, 2, 1, 0, 0, 0x0
    cro_patch 0x0000bd81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000c081, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c181, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c1c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x0000c001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b97c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00befc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c47c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c73c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cca8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d228 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b9a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c768 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccd4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d254 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d514 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b9ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bcac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c22c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c7ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cd18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cfd8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d298 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d818 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003008 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00392c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007724 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007874 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008db0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007720 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_007870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008db8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003924 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003c44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00771c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00786c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_008db4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000bec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x0000c101, 2, 1, 0, 0, 0x0
    cro_patch 0x0000c0c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000008c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000941, 2, 0, 0, 0, 0x8
    cro_patch 0x000009c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00001201, 2, 1, 0, 0, 0x8
    cro_patch 0x00000201, 2, 0, 0, 0, 0x8
    cro_patch 0x000002c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000381, 2, 0, 0, 0, 0x8
    cro_patch 0x00000441, 2, 0, 0, 0, 0x8
    cro_patch 0x00000501, 2, 0, 0, 0, 0x8
    cro_patch 0x000005c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001141, 2, 1, 0, 0, 0x8
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00b968 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bee8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c468 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c728 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cc94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d214 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b988 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c488 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c748 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c9f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ccb4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cf74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d234 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d4f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00b9b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bc74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00bf34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c1f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c4b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00c774 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00ca20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cce0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00cfa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d260 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d520 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00d7e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004758 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x11090.
import_patches_end:
named_imports:
    .word 0x011610, 0x010070  @ __aeabi_idivmod (VA 0x002ff960 ARM)
    .word 0x011620, 0x01007c  @ __aeabi_memclr (VA 0x00108a70 ARM)
    .word 0x01162f, 0x010088  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x01163f, 0x010094  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x011660, 0x0100a0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x011674, 0x0100ac  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x011688, 0x0100b8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x01169b, 0x0100c4  @ __hardfp_acosf (VA 0x004b5670 ARM)
    .word 0x0116aa, 0x0100d0  @ __hardfp_asinf (VA 0x004b579c ARM)
    .word 0x0116b9, 0x0100dc  @ __hardfp_atan2f (VA 0x004b58d4 ARM)
    .word 0x0116c9, 0x0100e8  @ __hardfp_cosf (VA 0x004b5d90 ARM)
    .word 0x0116d7, 0x0100f4  @ __hardfp_sinf (VA 0x004b6dfc ARM)
    .word 0x0116e5, 0x010100  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x0116ec, 0x01010c  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0116f3, 0x010118  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x011755, 0x0101a8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0117c9, 0x010238  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x01184c, 0x0102c8  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x011892, 0x010358  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0118e7, 0x0103e8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x011945, 0x010478  @ _ZN2nn3svc13GetSystemTickEv (VA 0x0010ef90 ARM)
    .word 0x011961, 0x010484  @ _ZN2nn4math10SinCosFIdxEPfS1_f (VA 0x00276d40 ARM)
    .word 0x011980, 0x010490  @ _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
    .word 0x0119b5, 0x01049c  @ _ZN2nn4math5ARMv616VEC3TransformAsmEPNS0_4VEC3EPKNS0_5MTX34EPKS2_ (VA 0x00109174 ARM)
    .word 0x0119f7, 0x0104a8  @ _ZN2nn4math7CosFIdxEf (VA 0x00277364 ARM)
    .word 0x011a0d, 0x0104b4  @ _ZN2nn4math7SinFIdxEf (VA 0x002773c0 ARM)
    .word 0x011a23, 0x0104c0  @ _ZN2nn4math8internal10gSinCosTblE (VA 0x005b5e00)
    .word 0x011a45, 0x0104cc  @ _ZN2nw3eft10EmitterSet4KillEv (VA 0x0029af30 ARM)
    .word 0x011a63, 0x0104d8  @ _ZN2nw3eft10EmitterSet9ForceCalcEi (VA 0x00288508 ARM)
    .word 0x011a86, 0x0104e4  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x011ab3, 0x0104f0  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x011aeb, 0x0104fc  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x011b26, 0x010508  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x011b62, 0x010514  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x011ba5, 0x010520  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x011bc5, 0x010538  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x011be5, 0x010544  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x011c58, 0x010550  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x011c7b, 0x01055c  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x011c96, 0x010574  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x011d29, 0x010580  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x011d46, 0x01058c  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x011d7b, 0x010598  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x011dbc, 0x0105a4  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x011dd2, 0x0105b0  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x011df6, 0x0105bc  @ _ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5d4 ARM)
    .word 0x011e7b, 0x0105c8  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x011ea1, 0x0105d4  @ _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
    .word 0x011ec8, 0x0105e0  @ _ZN3app4util7G2DUtil13GetAnimeFrameEjj (VA 0x0030f8b4 ARM)
    .word 0x011eef, 0x0105ec  @ _ZN3app4util7G2DUtil13SetAnimeFrameEjjf (VA 0x0030f9a4 ARM)
    .word 0x011f17, 0x0105f8  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x011f40, 0x010604  @ _ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj (VA 0x0031071c ARM)
    .word 0x011f6a, 0x010610  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x011fd4, 0x01061c  @ _ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE (VA 0x003116d0 ARM)
    .word 0x012055, 0x010628  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x012078, 0x010634  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0120cb, 0x010640  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x01212b, 0x0106d0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x01219d, 0x010760  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x01221e, 0x0107f0  @ _ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEv (VA 0x003235b8 ARM)
    .word 0x01226c, 0x0107fc  @ _ZN4gfl215renderingengine10scenegraph8instance12DrawableNode20SetBillboardRotationERKNS_4math8Matrix34E (VA 0x00326894 ARM)
    .word 0x0122d4, 0x010808  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
    .word 0x01235c, 0x010814  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc (VA 0x0032c454 ARM)
    .word 0x0123b1, 0x010820  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev (VA 0x0032c7b0 ARM)
    .word 0x0123f5, 0x01082c  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev (VA 0x0032c7ec ARM)
    .word 0x012439, 0x010838  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
    .word 0x01248b, 0x010844  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
    .word 0x0124cf, 0x010850  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
    .word 0x012513, 0x01085c  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData11GetDataSizeEj (VA 0x0032ccd4 ARM)
    .word 0x012562, 0x010868  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc (VA 0x0032cd5c ARM)
    .word 0x0125b5, 0x010874  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7GetDataEj (VA 0x0032cd88 ARM)
    .word 0x0125ff, 0x010880  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev (VA 0x0032ce6c ARM)
    .word 0x012643, 0x01088c  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev (VA 0x0032ce98 ARM)
    .word 0x012687, 0x010898  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x0126f2, 0x0108a4  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x012738, 0x0108ec  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
    .word 0x01278d, 0x0108f8  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
    .word 0x0127d5, 0x010904  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
    .word 0x01281d, 0x010910  @ _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
    .word 0x01286e, 0x01091c  @ _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
    .word 0x01289c, 0x010928  @ _ZN4gfl22fs17BinLinkerAccessorC1EPv (VA 0x00340f10 ARM)
    .word 0x0128c0, 0x010934  @ _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
    .word 0x0128e3, 0x010940  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x012906, 0x01094c  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x012933, 0x010994  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x012964, 0x0109dc  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x0129a3, 0x0109e8  @ _ZN4gfl23str9StrComp_JEPKcS2_ (VA 0x00356834 ARM)
    .word 0x0129c1, 0x0109f4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x0129ea, 0x010a00  @ _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi (VA 0x001089d0 ARM)
    .word 0x012a26, 0x010a0c  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x012a4c, 0x010a18  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x012a6e, 0x010a24  @ _ZN4gfl26Effect6Handle13GetEmitterSetEv (VA 0x0035de7c ARM)
    .word 0x012a96, 0x010a30  @ _ZN4gfl26Effect6System11GetResourceEj (VA 0x0035df68 ARM)
    .word 0x012abc, 0x010a3c  @ _ZN4gfl26Effect6System13ClearResourceEPN2nw3eft4HeapEi (VA 0x0029ae08 ARM)
    .word 0x012af3, 0x010a48  @ _ZN4gfl26Effect6System13EntryResourceEPN2nw3eft4HeapEPviPNS3_7EnvInfoE (VA 0x0035df78 ARM)
    .word 0x012b3a, 0x010a54  @ _ZN4gfl26Effect6System18CreateEmitterSetIDEPNS0_6HandleERKNS_4math7Vector3Eiihj (VA 0x0035dfb4 ARM)
    .word 0x012b8a, 0x010a60  @ _ZN4gfl29animation15JointControllerC1Ev (VA 0x0036019c ARM)
    .word 0x012bb2, 0x010a6c  @ _ZN4gfl29animation15JointControllerD1Ev (VA 0x003601cc ARM)
    .word 0x012bda, 0x010a78  @ _ZN4gfl29animation17AnimationSlotBase20SetAnimationResourceEPNS_15renderingengine10scenegraph8resource12ResourceNodeE (VA 0x00361acc ARM)
    .word 0x012c50, 0x010a84  @ _ZN4gfl29animation19AnimationControllerC1Ev (VA 0x00366968 ARM)
    .word 0x012c7c, 0x010a90  @ _ZN4gfl29animation19AnimationControllerD1Ev (VA 0x003669fc ARM)
    .word 0x012ca8, 0x010a9c  @ _ZN4gfl29animation26DrawEnvAnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance11DrawEnvNodeE (VA 0x0036a85c ARM)
    .word 0x012d33, 0x010aa8  @ _ZN4gfl29animation26DrawEnvAnimationController12GetLightSlotEjNS1_8SlotTypeE (VA 0x0036aa5c ARM)
    .word 0x012d80, 0x010ab4  @ _ZN4gfl29animation26DrawEnvAnimationController6UpdateEv (VA 0x0036aed4 ARM)
    .word 0x012db8, 0x010ac0  @ _ZN4gfl29animation26DrawEnvAnimationController8FinalizeEv (VA 0x0036bbe4 ARM)
    .word 0x012df2, 0x010acc  @ _ZN4gfl29animation26DrawEnvAnimationControllerC1Ev (VA 0x0036bdd4 ARM)
    .word 0x012e25, 0x010ad8  @ _ZN4gfl29animation26DrawEnvAnimationControllerD1Ev (VA 0x0036be9c ARM)
    .word 0x012e58, 0x010ae4  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x012e87, 0x010af0  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x012eb6, 0x010afc  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x012ecc, 0x010b08  @ _ZN5Sound11ChangeSEPanEjfi (VA 0x003a9768 ARM)
    .word 0x012ee7, 0x010b14  @ _ZN5Sound13ChangeSEPitchEjfi (VA 0x003aa8e8 ARM)
    .word 0x012f04, 0x010b20  @ _ZN5Sound13ChangeSETempoEjfi (VA 0x003aa97c ARM)
    .word 0x012f21, 0x010b2c  @ _ZN5Sound14ChangeSEVolumeEjfji (VA 0x003abdbc ARM)
    .word 0x012f40, 0x010b38  @ _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
    .word 0x012f63, 0x010b44  @ _ZN7poke_3d5model10CharaModelC1Ev (VA 0x0040e0d4 ARM)
    .word 0x012f85, 0x010b50  @ _ZN7poke_3d5model12DressUpModelC1Ev (VA 0x0040f3d8 ARM)
    .word 0x012fa9, 0x010b5c  @ _ZN7poke_3d5model12PokemonModel15UpdateAnimationEf (VA 0x0040fa34 ARM)
    .word 0x012fdc, 0x010b68  @ _ZN7poke_3d5model17CharaModelFactory10SetupModelEPN4gfl23gfx12IGLAllocatorEj (VA 0x004113f4 ARM)
    .word 0x013029, 0x010b74  @ _ZN7poke_3d5model17CharaModelFactory11CreateModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_10CharaModelEj (VA 0x00411520 ARM)
    .word 0x0130a1, 0x010b80  @ _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
    .word 0x0130d5, 0x010b8c  @ _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
    .word 0x01310b, 0x010b98  @ _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
    .word 0x013142, 0x010ba4  @ _ZN7poke_3d5model17CharaModelFactory18CreateDressUpModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_12DressUpModelEPNS0_27DressUpModelResourceManagerEj (VA 0x00411868 ARM)
    .word 0x0131e6, 0x010bb0  @ _ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414f8c ARM)
    .word 0x013258, 0x010bbc  @ _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
    .word 0x0132b1, 0x010bc8  @ _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
    .word 0x01330c, 0x010bd4  @ _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
    .word 0x013368, 0x010be0  @ _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
    .word 0x0133a8, 0x010bec  @ _ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x00417340 ARM)
    .word 0x0133ff, 0x010bf8  @ _ZN7poke_3d5model9BaseModel11SetRotationERKN4gfl24math7Vector3ENS3_13EulerRotation13RotationOrderE (VA 0x0041712c ARM)
    .word 0x013462, 0x010c04  @ _ZN7poke_3d5model9BaseModel24SetMaterialColorConstantEiiRKN4gfl24math7Vector4E (VA 0x00417d1c ARM)
    .word 0x0134b1, 0x010c10  @ _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeEPNSA_7DagNodeE (VA 0x004183a4 ARM)
    .word 0x01354f, 0x010c1c  @ _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
    .word 0x0135e2, 0x010c28  @ _ZN7poke_3d5model9BaseModel8SetScaleERKN4gfl24math7Vector3E (VA 0x004185d4 ARM)
    .word 0x01361e, 0x010c34  @ _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
    .word 0x01363e, 0x010c40  @ _ZN8PokeTool15PokeModelSystem11DeleteModelEPNS_9PokeModelE (VA 0x0042efbc ARM)
    .word 0x013679, 0x010c4c  @ _ZN8PokeTool15PokeModelSystem17CreateModelSimpleEPKNS_11SimpleParamERKNS_9PokeModel11SetupOptionE (VA 0x0042f8b0 ARM)
    .word 0x0136db, 0x010c58  @ _ZN8PokeTool9PokeModel12IsFinishLoadEv (VA 0x00433e40 ARM)
    .word 0x013702, 0x010c64  @ _ZN8PokeTool9PokeModel14SetShaderColorERKN4gfl24math7Vector4Ei (VA 0x003295e0 ARM)
    .word 0x013741, 0x010c70  @ _ZN8PokeTool9PokeModel16CleanColorShaderEv (VA 0x00434850 ARM)
    .word 0x01376c, 0x010c7c  @ _ZN8PokeTool9PokeModel16GetAnimationTypeEv (VA 0x004349a4 ARM)
    .word 0x013797, 0x010c88  @ _ZN8PokeTool9PokeModel16SetupColorShaderEv (VA 0x00434c10 ARM)
    .word 0x0137c2, 0x010c94  @ _ZN8PokeTool9PokeModel20IsAvailableAnimationENS_11MODEL_ANIMEE (VA 0x00434e90 ARM)
    .word 0x013801, 0x010ca0  @ _ZN8PokeTool9PokeModel21ChangeAnimationDirectEib (VA 0x00434f28 ARM)
    .word 0x013832, 0x010cac  @ _ZN8PokeTool9PokeModel21GetEffectNodePositionENS_10MODEL_NODEEiPN4gfl24math7Vector3E (VA 0x004353cc ARM)
    .word 0x013887, 0x010cb8  @ _ZN8PokeTool9PokeModel23ChangeAnimationResourceEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeEi (VA 0x004354a0 ARM)
    .word 0x0138f5, 0x010cc4  @ _ZN8PokeTool9PokeModel24SetMegaGangarEffectStateEf (VA 0x0043567c ARM)
    .word 0x013928, 0x010cd0  @ _ZN8PokeTool9PokeModel6CreateEv (VA 0x004357f4 ARM)
    .word 0x013948, 0x010cdc  @ _ZN8PokeTool9PokeModel6UpdateEv (VA 0x00435f1c ARM)
    .word 0x013968, 0x010ce8  @ _ZnajPN4gfl24heap11CtrHeapBaseE (VA 0x004b4968 ARM)
    .word 0x013988, 0x010cf4  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x0139b6, 0x010d00  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0139d7, 0x010d0c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0139f6, 0x010d18  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x013a15, 0x010d24  @ _ZNK3app4util7G2DUtil10GetPanePosEjj (VA 0x0048ed20 ARM)
    .word 0x013a3a, 0x010d30  @ _ZNK4gfl22fs16AsyncFileManager16IsAllReqFinishedEv (VA 0x00496fd8 ARM)
    .word 0x013a6d, 0x010d3c  @ _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
    .word 0x013aab, 0x010d48  @ _ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj (VA 0x004977ac ARM)
    .word 0x013ada, 0x010d54  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x013b04, 0x010d60  @ _ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc (VA 0x004a5504 ARM)
    .word 0x013b34, 0x010d6c  @ _ZNK7poke_3d5model9BaseModel15IsAnimationLoopEjNS1_12AnimationBitE (VA 0x004a5680 ARM)
    .word 0x013b77, 0x010d78  @ _ZNK7poke_3d5model9BaseModel16GetMaterialCountEv (VA 0x004a56c0 ARM)
    .word 0x013ba8, 0x010d84  @ _ZNK7poke_3d5model9BaseModel17GetAnimationFrameEjNS1_12AnimationBitE (VA 0x004a57bc ARM)
    .word 0x013bed, 0x010d90  @ _ZNK7poke_3d5model9BaseModel20GetAnimationEndFrameEjNS1_12AnimationBitE (VA 0x004a5874 ARM)
    .word 0x013c35, 0x010d9c  @ _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
    .word 0x013c7d, 0x010da8  @ _ZNK7poke_3d5model9BaseModel9IsCreatedEv (VA 0x004a5d00 ARM)
    .word 0x013ca6, 0x010db4  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x013cc6, 0x010dc0  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x013cdb, 0x010dcc  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x013d01, 0x010e08  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x013d2a, 0x010ec8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x013d54, 0x010ed4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x013d98, 0x010f64  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x013deb, 0x010ff4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x013e47, 0x011084  @ _ZZNK4gfl24math13EulerRotation8ToMatrixEvE14s_ToMatrixList (VA 0x006722c8)

@ File offset 0x11610.
named_imports_end:
import_strings:
    .asciz "__aeabi_idivmod"
    .asciz "__aeabi_memclr"
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "__hardfp_acosf"
    .asciz "__hardfp_asinf"
    .asciz "__hardfp_atan2f"
    .asciz "__hardfp_cosf"
    .asciz "__hardfp_sinf"
    .asciz "_ZdaPv"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2nn3svc13GetSystemTickEv"
    .asciz "_ZN2nn4math10SinCosFIdxEPfS1_f"
    .asciz "_ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_"
    .asciz "_ZN2nn4math5ARMv616VEC3TransformAsmEPNS0_4VEC3EPKNS0_5MTX34EPKS2_"
    .asciz "_ZN2nn4math7CosFIdxEf"
    .asciz "_ZN2nn4math7SinFIdxEf"
    .asciz "_ZN2nn4math8internal10gSinCosTblE"
    .asciz "_ZN2nw3eft10EmitterSet4KillEv"
    .asciz "_ZN2nw3eft10EmitterSet9ForceCalcEi"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10SetPanePosEjjPKN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil12SetPaneAlphaEjjh"
    .asciz "_ZN3app4util7G2DUtil13GetAnimeFrameEjj"
    .asciz "_ZN3app4util7G2DUtil13SetAnimeFrameEjjf"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil16GetAnimeMaxFrameEjj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil8SetScaleEjjRN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC2EEEEE"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph17SceneGraphManager17TraverseModelFastEv"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance12DrawableNode20SetBillboardRotationERKNS_4math8Matrix34E"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData11GetDataSizeEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7GetDataEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev"
    .asciz "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1EPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl23str9StrComp_JEPKcS2_"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi"
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26Effect6Handle13GetEmitterSetEv"
    .asciz "_ZN4gfl26Effect6System11GetResourceEj"
    .asciz "_ZN4gfl26Effect6System13ClearResourceEPN2nw3eft4HeapEi"
    .asciz "_ZN4gfl26Effect6System13EntryResourceEPN2nw3eft4HeapEPviPNS3_7EnvInfoE"
    .asciz "_ZN4gfl26Effect6System18CreateEmitterSetIDEPNS0_6HandleERKNS_4math7Vector3Eiihj"
    .asciz "_ZN4gfl29animation15JointControllerC1Ev"
    .asciz "_ZN4gfl29animation15JointControllerD1Ev"
    .asciz "_ZN4gfl29animation17AnimationSlotBase20SetAnimationResourceEPNS_15renderingengine10scenegraph8resource12ResourceNodeE"
    .asciz "_ZN4gfl29animation19AnimationControllerC1Ev"
    .asciz "_ZN4gfl29animation19AnimationControllerD1Ev"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance11DrawEnvNodeE"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController12GetLightSlotEjNS1_8SlotTypeE"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController6UpdateEv"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController8FinalizeEv"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationControllerC1Ev"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationControllerD1Ev"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound11ChangeSEPanEjfi"
    .asciz "_ZN5Sound13ChangeSEPitchEjfi"
    .asciz "_ZN5Sound13ChangeSETempoEjfi"
    .asciz "_ZN5Sound14ChangeSEVolumeEjfji"
    .asciz "_ZN6System6GflUse13GetPublicRandEj"
    .asciz "_ZN7poke_3d5model10CharaModelC1Ev"
    .asciz "_ZN7poke_3d5model12DressUpModelC1Ev"
    .asciz "_ZN7poke_3d5model12PokemonModel15UpdateAnimationEf"
    .asciz "_ZN7poke_3d5model17CharaModelFactory10SetupModelEPN4gfl23gfx12IGLAllocatorEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory11CreateModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_10CharaModelEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory11UnloadModelEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory18CreateDressUpModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_12DressUpModelEPNS0_27DressUpModelResourceManagerEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager17SetupDressUpPartsEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE"
    .asciz "_ZN7poke_3d5model9BaseModel11SetRotationERKN4gfl24math7Vector3ENS3_13EulerRotation13RotationOrderE"
    .asciz "_ZN7poke_3d5model9BaseModel24SetMaterialColorConstantEiiRKN4gfl24math7Vector4E"
    .asciz "_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeEPNSA_7DagNodeE"
    .asciz "_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_"
    .asciz "_ZN7poke_3d5model9BaseModel8SetScaleERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model9BaseModelC1Ev"
    .asciz "_ZN8PokeTool15PokeModelSystem11DeleteModelEPNS_9PokeModelE"
    .asciz "_ZN8PokeTool15PokeModelSystem17CreateModelSimpleEPKNS_11SimpleParamERKNS_9PokeModel11SetupOptionE"
    .asciz "_ZN8PokeTool9PokeModel12IsFinishLoadEv"
    .asciz "_ZN8PokeTool9PokeModel14SetShaderColorERKN4gfl24math7Vector4Ei"
    .asciz "_ZN8PokeTool9PokeModel16CleanColorShaderEv"
    .asciz "_ZN8PokeTool9PokeModel16GetAnimationTypeEv"
    .asciz "_ZN8PokeTool9PokeModel16SetupColorShaderEv"
    .asciz "_ZN8PokeTool9PokeModel20IsAvailableAnimationENS_11MODEL_ANIMEE"
    .asciz "_ZN8PokeTool9PokeModel21ChangeAnimationDirectEib"
    .asciz "_ZN8PokeTool9PokeModel21GetEffectNodePositionENS_10MODEL_NODEEiPN4gfl24math7Vector3E"
    .asciz "_ZN8PokeTool9PokeModel23ChangeAnimationResourceEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeEi"
    .asciz "_ZN8PokeTool9PokeModel24SetMegaGangarEffectStateEf"
    .asciz "_ZN8PokeTool9PokeModel6CreateEv"
    .asciz "_ZN8PokeTool9PokeModel6UpdateEv"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil10GetPanePosEjj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager16IsAllReqFinishedEv"
    .asciz "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc"
    .asciz "_ZNK7poke_3d5model9BaseModel15IsAnimationLoopEjNS1_12AnimationBitE"
    .asciz "_ZNK7poke_3d5model9BaseModel16GetMaterialCountEv"
    .asciz "_ZNK7poke_3d5model9BaseModel17GetAnimationFrameEjNS1_12AnimationBitE"
    .asciz "_ZNK7poke_3d5model9BaseModel20GetAnimationEndFrameEjNS1_12AnimationBitE"
    .asciz "_ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE"
    .asciz "_ZNK7poke_3d5model9BaseModel9IsCreatedEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZNK4gfl24math13EulerRotation8ToMatrixEvE14s_ToMatrixList"

@ File offset 0x13e82.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x13e84.
internal_patches:
    cro_patch ((.Lloc_005014 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00bc1c - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_00bedc - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_00c19c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_00c45c - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((.Lloc_00c71c - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00cc88 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_00cf48 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_00d208 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_00d4c8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_00d788 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_00edd4 - text_start) << 4), 2, 0, 0, 0, 0xb5c4
    cro_patch ((.Lloc_00ee00 - text_start) << 4), 2, 0, 0, 0, 0xb870
    cro_patch ((.Lloc_00edfc - text_start) << 4), 2, 0, 0, 0, 0xbb30
    cro_patch ((.Lloc_00eddc - text_start) << 4), 2, 0, 0, 0, 0xbdf0
    cro_patch ((.Lloc_00edf0 - text_start) << 4), 2, 0, 0, 0, 0xc0b0
    cro_patch ((.Lloc_00edf8 - text_start) << 4), 2, 0, 0, 0, 0xc370
    cro_patch ((.Lloc_00edec - text_start) << 4), 2, 0, 0, 0, 0xc8dc
    cro_patch ((.Lloc_00edf4 - text_start) << 4), 2, 0, 0, 0, 0xcb9c
    cro_patch ((.Lloc_00edd8 - text_start) << 4), 2, 0, 0, 0, 0xc630
    cro_patch ((.Lloc_00ede8 - text_start) << 4), 2, 0, 0, 0, 0xce5c
    cro_patch ((.Lloc_00ede4 - text_start) << 4), 2, 0, 0, 0, 0xd11c
    cro_patch ((.Lloc_00ede0 - text_start) << 4), 2, 0, 0, 0, 0xd3dc
    cro_patch ((.Lloc_005868 - text_start) << 4), 2, 0, 0, 0, 0x573c
    cro_patch ((.Lloc_00586c - text_start) << 4), 2, 0, 0, 0, 0x5704
    cro_patch ((.Lloc_005870 - text_start) << 4), 2, 0, 0, 0, 0x570c
    cro_patch ((.Lloc_005874 - text_start) << 4), 2, 0, 0, 0, 0x5714
    cro_patch ((.Lloc_005878 - text_start) << 4), 2, 0, 0, 0, 0x571c
    cro_patch ((.Lloc_00587c - text_start) << 4), 2, 0, 0, 0, 0x5728
    cro_patch ((.Lloc_005880 - text_start) << 4), 2, 0, 0, 0, 0x5734
    cro_patch ((.Lloc_0060e4 - text_start) << 4), 2, 0, 0, 0, 0x5fb8
    cro_patch ((.Lloc_0060e8 - text_start) << 4), 2, 0, 0, 0, 0x5f80
    cro_patch ((.Lloc_0060ec - text_start) << 4), 2, 0, 0, 0, 0x5f88
    cro_patch ((.Lloc_0060f0 - text_start) << 4), 2, 0, 0, 0, 0x5f90
    cro_patch ((.Lloc_0060f4 - text_start) << 4), 2, 0, 0, 0, 0x5f98
    cro_patch ((.Lloc_0060f8 - text_start) << 4), 2, 0, 0, 0, 0x5fa4
    cro_patch ((.Lloc_0060fc - text_start) << 4), 2, 0, 0, 0, 0x5fb0
    cro_patch ((.Lloc_007f20 - text_start) << 4), 2, 0, 0, 0, 0x8074
    cro_patch ((.Lloc_007f24 - text_start) << 4), 2, 0, 0, 0, 0x7db4
    cro_patch ((.Lloc_007f28 - text_start) << 4), 2, 0, 0, 0, 0x7ed8
    cro_patch ((.Lloc_007f2c - text_start) << 4), 2, 0, 0, 0, 0x7ed8
    cro_patch ((.Lloc_007f30 - text_start) << 4), 2, 0, 0, 0, 0x8194
    cro_patch ((.Lloc_0099ac - text_start) << 4), 2, 0, 0, 0, 0x9840
    cro_patch ((.Lloc_0099b0 - text_start) << 4), 2, 0, 0, 0, 0x9848
    cro_patch ((.Lloc_0099b4 - text_start) << 4), 2, 0, 0, 0, 0x9850
    cro_patch ((.Lloc_0099b8 - text_start) << 4), 2, 0, 0, 0, 0x9858
    cro_patch ((.Lloc_0099bc - text_start) << 4), 2, 0, 0, 0, 0x9860
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0xd6c4
    cro_patch 0x000d6b40, 2, 0, 0, 0, 0xd6cc
    cro_patch 0x000d6b80, 2, 0, 0, 0, 0xd6d4
    cro_patch 0x000d6bc0, 2, 0, 0, 0, 0xd6e0
    cro_patch 0x000d6c00, 2, 0, 0, 0, 0xd6f0
    cro_patch 0x0000bf01, 2, 0, 0, 0, 0x480
    cro_patch 0x0000bf81, 2, 0, 0, 0, 0x484
    cro_patch 0x0000bf41, 2, 0, 0, 0, 0x488
    cro_patch 0x0000c141, 2, 0, 0, 0, 0x48c
    cro_patch 0x0000bfc1, 2, 0, 0, 0, 0x490
    cro_patch 0x0000bd41, 2, 0, 0, 0, 0x494
    cro_patch 0x00004201, 2, 0, 0, 0, 0xd748
    cro_patch 0x00004181, 2, 0, 0, 0, 0xd7b4
    cro_patch 0x00004141, 2, 0, 0, 0, 0xd7b8
    cro_patch 0x00000682, 2, 0, 0, 0, 0x498
    cro_patch 0x000006c2, 2, 0, 0, 0, 0x500
    cro_patch 0x00000702, 2, 0, 0, 0, 0x568
    cro_patch 0x00000742, 2, 0, 0, 0, 0x5d0
    cro_patch 0x00000782, 2, 0, 0, 0, 0x634
    cro_patch 0x000007c2, 2, 0, 0, 0, 0x69c
    cro_patch 0x00004441, 2, 0, 0, 0, 0xd7bc
    cro_patch 0x000043c1, 2, 0, 0, 0, 0xd860
    cro_patch 0x00004381, 2, 0, 0, 0, 0xd864
    cro_patch 0x00004681, 2, 0, 0, 0, 0xd868
    cro_patch 0x00004601, 2, 0, 0, 0, 0xd8f0
    cro_patch 0x000045c1, 2, 0, 0, 0, 0xd8f4
    cro_patch 0x000048c1, 2, 0, 0, 0, 0xd8f8
    cro_patch 0x00004841, 2, 0, 0, 0, 0xd978
    cro_patch 0x00004801, 2, 0, 0, 0, 0xd97c
    cro_patch ((.Lloc_00873c - text_start) << 4), 2, 0, 0, 0, 0x790
    cro_patch ((.Lloc_00090c - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch ((.Lloc_002e9c - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch ((.Lloc_004764 - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch ((.Lloc_007c38 - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch ((.Lloc_007ccc - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch ((.Lloc_007d5c - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch ((.Lloc_007dec - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch ((.Lloc_00b1c4 - text_start) << 4), 2, 0, 0, 0, 0x7a8
    cro_patch 0x00004b01, 2, 0, 0, 0, 0x7cc
    cro_patch 0x00004a81, 2, 0, 0, 0, 0x864
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x868
    cro_patch 0x00004e81, 2, 0, 0, 0, 0xd980
    cro_patch 0x00004d41, 2, 0, 0, 0, 0xd9d8
    cro_patch 0x00004e41, 2, 0, 0, 0, 0xda8c
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0xdc78
    cro_patch 0x00004c81, 2, 0, 0, 0, 0xdce0
    cro_patch 0x00005141, 2, 0, 0, 0, 0xdd44
    cro_patch 0x00005001, 2, 0, 0, 0, 0xdd9c
    cro_patch 0x00005101, 2, 0, 0, 0, 0xde50
    cro_patch 0x00004f81, 2, 0, 0, 0, 0xe03c
    cro_patch 0x00004f41, 2, 0, 0, 0, 0xe0a4
    cro_patch 0x00005401, 2, 0, 0, 0, 0xe108
    cro_patch 0x000052c1, 2, 0, 0, 0, 0xe160
    cro_patch 0x000053c1, 2, 0, 0, 0, 0xe214
    cro_patch 0x00005241, 2, 0, 0, 0, 0xe400
    cro_patch 0x00005201, 2, 0, 0, 0, 0xe468
    cro_patch 0x000056c1, 2, 0, 0, 0, 0xe4cc
    cro_patch 0x00005581, 2, 0, 0, 0, 0xe524
    cro_patch 0x00005681, 2, 0, 0, 0, 0xe5d8
    cro_patch 0x00005501, 2, 0, 0, 0, 0xe7c4
    cro_patch 0x000054c1, 2, 0, 0, 0, 0xe82c
    cro_patch 0x000041c1, 2, 0, 0, 0, 0xe960
    cro_patch 0x00004401, 2, 0, 0, 0, 0xe960
    cro_patch 0x00004641, 2, 0, 0, 0, 0xe960
    cro_patch 0x00004881, 2, 0, 0, 0, 0xe960
    cro_patch 0x00004ac1, 2, 0, 0, 0, 0xe960
    cro_patch 0x00005801, 2, 0, 0, 0, 0xe960
    cro_patch 0x000057c1, 2, 0, 0, 0, 0xe98c
    cro_patch 0x00005781, 2, 0, 0, 0, 0xe990
    cro_patch 0x00004d01, 2, 0, 0, 0, 0xe890
    cro_patch 0x00004fc1, 2, 0, 0, 0, 0xe890
    cro_patch 0x00005281, 2, 0, 0, 0, 0xe890
    cro_patch 0x00005541, 2, 0, 0, 0, 0xe890
    cro_patch 0x00005a41, 2, 0, 0, 0, 0xe8ec
    cro_patch 0x00005bc1, 2, 0, 0, 0, 0xe994
    cro_patch 0x00005a81, 2, 0, 0, 0, 0xea04
    cro_patch 0x00005b81, 2, 0, 0, 0, 0x624c
    cro_patch 0x00005a01, 2, 0, 0, 0, 0xeae0
    cro_patch 0x000059c1, 2, 0, 0, 0, 0xeb60
    cro_patch ((.Lloc_009580 - text_start) << 4), 2, 0, 0, 0, 0xebdc
    cro_patch ((.Lloc_0041ec - text_start) << 4), 2, 0, 0, 0, 0xebf4
    cro_patch 0x00006501, 2, 0, 0, 0, 0xa54
    cro_patch 0x00006901, 2, 0, 0, 0, 0xa94
    cro_patch 0x000069c1, 2, 0, 0, 0, 0xbf4
    cro_patch 0x00006841, 2, 0, 0, 0, 0xbfc
    cro_patch 0x00006a81, 2, 0, 0, 0, 0xd60
    cro_patch 0x00006b01, 2, 0, 0, 0, 0xf24
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0xfec
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x1050
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x111c
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x1120
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x11f8
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x125c
    cro_patch 0x00006981, 2, 0, 0, 0, 0x12a4
    cro_patch 0x00005cc1, 2, 0, 0, 0, 0x1314
    cro_patch 0x00005c81, 2, 0, 0, 0, 0x79b8
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x1324
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x1358
    cro_patch 0x00007981, 2, 0, 0, 0, 0x150c
    cro_patch 0x00007801, 2, 0, 0, 0, 0x1598
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x1600
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x16cc
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x173c
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x1758
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x18f4
    cro_patch 0x00007841, 2, 0, 0, 0, 0x1a18
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x1b20
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x1b6c
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x2718
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x27d4
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x28ec
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x29b8
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x75a8
    cro_patch 0x00008641, 2, 0, 0, 0, 0x29c8
    cro_patch 0x000078c1, 2, 0, 0, 0, 0x2a08
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x2a08
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x2d20
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x2d20
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x2e94
    cro_patch 0x00008941, 2, 0, 0, 0, 0x2e94
    cro_patch 0x00008b01, 2, 0, 0, 0, 0x2f48
    cro_patch 0x00008981, 2, 0, 0, 0, 0x2f94
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x30d0
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x3148
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x32e8
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x3574
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x35cc
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x35cc
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x3618
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x3618
    cro_patch 0x00007781, 2, 0, 0, 0, 0x37b0
    cro_patch 0x00008901, 2, 0, 0, 0, 0x37b0
    cro_patch 0x000089c1, 2, 0, 0, 0, 0x37b4
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x37c8
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x37ec
    cro_patch 0x00007941, 2, 0, 0, 0, 0x38a4
    cro_patch 0x00008ac1, 2, 0, 0, 0, 0x38a4
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x3990
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x75ac
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x39bc
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x3ad0
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x3b4c
    cro_patch 0x00009c41, 2, 0, 0, 0, 0x3c5c
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x3c70
    cro_patch 0x00009b01, 2, 0, 0, 0, 0x3ccc
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x3cdc
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x3db4
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x3dc4
    cro_patch 0x0000a681, 2, 0, 0, 0, 0x4120
    cro_patch 0x0000aa81, 2, 0, 0, 0, 0x41e0
    cro_patch 0x0000abc1, 2, 0, 0, 0, 0x47d0
    cro_patch 0x0000ac01, 2, 0, 0, 0, 0x4820
    cro_patch 0x0000ab41, 2, 0, 0, 0, 0x48d4
    cro_patch 0x0000a9c1, 2, 0, 0, 0, 0x496c
    cro_patch 0x0000ac81, 2, 0, 0, 0, 0x4970
    cro_patch 0x0000ad01, 2, 0, 0, 0, 0x4a60
    cro_patch 0x0000acc1, 2, 0, 0, 0, 0x4a68
    cro_patch 0x0000ab81, 2, 0, 0, 0, 0x4b20
    cro_patch 0x0000ac41, 2, 0, 0, 0, 0x4b44
    cro_patch 0x0000ab01, 2, 0, 0, 0, 0x4c64
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x4d3c
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x4d4c
    cro_patch 0x0000b841, 2, 0, 0, 0, 0x4d50
    cro_patch 0x0000bac1, 2, 0, 0, 0, 0x4d68
    cro_patch 0x0000ba41, 2, 0, 0, 0, 0x4e98
    cro_patch 0x0000b981, 2, 0, 0, 0, 0x5034
    cro_patch 0x0000bb41, 2, 0, 0, 0, 0x5124
    cro_patch 0x0000bbc1, 2, 0, 0, 0, 0x51f0
    cro_patch 0x0000bb81, 2, 0, 0, 0, 0x5258
    cro_patch 0x0000bc01, 2, 0, 0, 0, 0x52ac
    cro_patch 0x0000bb01, 2, 0, 0, 0, 0x52f4
    cro_patch 0x0000ae01, 2, 0, 0, 0, 0x539c
    cro_patch 0x0000adc1, 2, 0, 0, 0, 0x5414
    cro_patch 0x00009d41, 2, 0, 0, 0, 0x4070
    cro_patch 0x00009d01, 2, 0, 0, 0, 0x40cc
    cro_patch 0x0000cf01, 2, 0, 0, 0, 0x5484
    cro_patch 0x0000ce41, 2, 0, 0, 0, 0x54a0
    cro_patch ((.Lloc_0075ac - text_start) << 4), 2, 0, 0, 0, 0x59fc
    cro_patch 0x0000c2c1, 2, 0, 0, 0, 0x85c4
    cro_patch 0x0000c281, 2, 0, 0, 0, 0x85d4
    cro_patch ((.Lloc_00974c - text_start) << 4), 2, 0, 0, 0, 0x944c
    cro_patch ((.Lloc_0098fc - text_start) << 4), 2, 0, 0, 0, 0x95d8
    cro_patch ((.Lloc_009be0 - text_start) << 4), 2, 0, 0, 0, 0x9678
    cro_patch ((.Lloc_009d68 - text_start) << 4), 2, 0, 0, 0, 0x994c
    cro_patch ((.Lloc_009ce8 - text_start) << 4), 2, 0, 0, 0, 0x9780
    cro_patch ((.Lloc_009ee8 - text_start) << 4), 2, 0, 0, 0, 0x9bec
    cro_patch ((.Lloc_00a11c - text_start) << 4), 2, 0, 0, 0, 0x9c8c
    cro_patch ((.Lloc_00a238 - text_start) << 4), 2, 0, 0, 0, 0x9d6c
    cro_patch ((.Lloc_00a264 - text_start) << 4), 2, 0, 0, 0, 0x9de4
    cro_patch ((.Lloc_00a290 - text_start) << 4), 2, 0, 0, 0, 0x9e5c
    cro_patch ((.Lloc_00a2f8 - text_start) << 4), 2, 0, 0, 0, 0x9ed4
    cro_patch ((.Lloc_00a374 - text_start) << 4), 2, 0, 0, 0, 0x9fa0
    cro_patch ((.Lloc_00a3a0 - text_start) << 4), 2, 0, 0, 0, 0xa018
    cro_patch ((.Lloc_00a524 - text_start) << 4), 2, 0, 0, 0, 0xa17c
    cro_patch ((.Lloc_00a730 - text_start) << 4), 2, 0, 0, 0, 0xa224
    cro_patch ((.Lloc_00a7ac - text_start) << 4), 2, 0, 0, 0, 0xa2d8
    cro_patch ((.Lloc_00a838 - text_start) << 4), 2, 0, 0, 0, 0xa3a8
    cro_patch ((.Lloc_00a8ac - text_start) << 4), 2, 0, 0, 0, 0xa444
    cro_patch ((.Lloc_00aa90 - text_start) << 4), 2, 0, 0, 0, 0xa730
    cro_patch 0x00006701, 2, 0, 0, 0, 0xa940
    cro_patch 0x000076c1, 2, 0, 0, 0, 0xa940
    cro_patch 0x00008841, 2, 0, 0, 0, 0xa940
    cro_patch 0x00009881, 2, 0, 0, 0, 0xa940
    cro_patch 0x0000a881, 2, 0, 0, 0, 0xa940
    cro_patch 0x0000cd01, 2, 0, 0, 0, 0xa940
    cro_patch 0x0000da81, 2, 0, 0, 0, 0xa940
    cro_patch 0x000066c1, 2, 0, 0, 0, 0xa944
    cro_patch 0x00007681, 2, 0, 0, 0, 0xa944
    cro_patch 0x00008801, 2, 0, 0, 0, 0xa944
    cro_patch 0x00009841, 2, 0, 0, 0, 0xa944
    cro_patch 0x0000a841, 2, 0, 0, 0, 0xa944
    cro_patch 0x0000b801, 2, 0, 0, 0, 0xa944
    cro_patch 0x0000ccc1, 2, 0, 0, 0, 0xa944
    cro_patch 0x0000da41, 2, 0, 0, 0, 0xa944
    cro_patch 0x000062c1, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x00007281, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x00008401, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x00009441, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x0000a441, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x0000b401, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x0000c8c1, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x0000d641, 2, 0, 0, 0, 0xa9b4
    cro_patch 0x00009681, 2, 0, 0, 0, 0xa9c8
    cro_patch 0x0000b641, 2, 0, 0, 0, 0xa9c8
    cro_patch 0x0000cb01, 2, 0, 0, 0, 0xa9c8
    cro_patch 0x0000d881, 2, 0, 0, 0, 0xa9c8
    cro_patch 0x00009a81, 2, 0, 0, 0, 0xa9d0
    cro_patch 0x0000dc81, 2, 0, 0, 0, 0xa9d0
    cro_patch 0x00006941, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x00007901, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x00008a81, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x00009ac1, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x0000aac1, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x0000ba81, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x0000cf41, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x0000dcc1, 2, 0, 0, 0, 0xa9d4
    cro_patch 0x00006601, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x000075c1, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x00008741, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x00009781, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x0000a781, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x0000b741, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x0000cc01, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x0000d981, 2, 0, 0, 0, 0xa9dc
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x00006d81, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x00007f01, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x00008f41, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x00009f41, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x0000af01, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x0000c3c1, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x0000d141, 2, 0, 0, 0, 0xaa0c
    cro_patch 0x00005d81, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x00006d41, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x00008f01, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x00009f01, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x0000aec1, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x0000c381, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x0000d101, 2, 0, 0, 0, 0xa9e4
    cro_patch 0x000068c1, 2, 0, 0, 0, 0xaa24
    cro_patch 0x00007881, 2, 0, 0, 0, 0xaa24
    cro_patch 0x00008a01, 2, 0, 0, 0, 0xaa24
    cro_patch 0x00009a41, 2, 0, 0, 0, 0xaa24
    cro_patch 0x0000aa41, 2, 0, 0, 0, 0xaa24
    cro_patch 0x0000ba01, 2, 0, 0, 0, 0xaa24
    cro_patch 0x0000cec1, 2, 0, 0, 0, 0xaa24
    cro_patch 0x0000dc41, 2, 0, 0, 0, 0xaa24
    cro_patch 0x00006181, 2, 0, 0, 0, 0xaa28
    cro_patch 0x00007141, 2, 0, 0, 0, 0xaa28
    cro_patch 0x000082c1, 2, 0, 0, 0, 0xaa28
    cro_patch 0x00009301, 2, 0, 0, 0, 0xaa28
    cro_patch 0x0000a301, 2, 0, 0, 0, 0xaa28
    cro_patch 0x0000b2c1, 2, 0, 0, 0, 0xaa28
    cro_patch 0x0000c781, 2, 0, 0, 0, 0xaa28
    cro_patch 0x0000d501, 2, 0, 0, 0, 0xaa28
    cro_patch 0x00006801, 2, 0, 0, 0, 0xaaa8
    cro_patch 0x00009981, 2, 0, 0, 0, 0xaaa8
    cro_patch 0x0000a981, 2, 0, 0, 0, 0xaaa8
    cro_patch 0x0000b941, 2, 0, 0, 0, 0xaaa8
    cro_patch 0x0000ce01, 2, 0, 0, 0, 0xaaa8
    cro_patch 0x0000db81, 2, 0, 0, 0, 0xaaa8
    cro_patch 0x0000dbc1, 2, 0, 0, 0, 0xaab0
    cro_patch 0x000063c1, 2, 0, 0, 0, 0xaab4
    cro_patch 0x00007381, 2, 0, 0, 0, 0xaab4
    cro_patch 0x00008501, 2, 0, 0, 0, 0xaab4
    cro_patch 0x00009541, 2, 0, 0, 0, 0xaab4
    cro_patch 0x0000a541, 2, 0, 0, 0, 0xaab4
    cro_patch 0x0000b501, 2, 0, 0, 0, 0xaab4
    cro_patch 0x0000c9c1, 2, 0, 0, 0, 0xaab4
    cro_patch 0x0000d741, 2, 0, 0, 0, 0xaab4
    cro_patch 0x00006781, 2, 0, 0, 0, 0xab10
    cro_patch 0x00007741, 2, 0, 0, 0, 0xab10
    cro_patch 0x000088c1, 2, 0, 0, 0, 0xab10
    cro_patch 0x00009901, 2, 0, 0, 0, 0xab10
    cro_patch 0x0000a901, 2, 0, 0, 0, 0xab10
    cro_patch 0x0000b8c1, 2, 0, 0, 0, 0xab10
    cro_patch 0x0000cd81, 2, 0, 0, 0, 0xab10
    cro_patch 0x0000db01, 2, 0, 0, 0, 0xab10
    cro_patch 0x000060c1, 2, 0, 0, 0, 0xab34
    cro_patch 0x00007081, 2, 0, 0, 0, 0xab34
    cro_patch 0x00008201, 2, 0, 0, 0, 0xab34
    cro_patch 0x00009241, 2, 0, 0, 0, 0xab34
    cro_patch 0x0000a241, 2, 0, 0, 0, 0xab34
    cro_patch 0x0000b201, 2, 0, 0, 0, 0xab34
    cro_patch 0x0000c6c1, 2, 0, 0, 0, 0xab34
    cro_patch 0x0000d441, 2, 0, 0, 0, 0xab34
    cro_patch 0x00006101, 2, 0, 0, 0, 0xab64
    cro_patch 0x000070c1, 2, 0, 0, 0, 0xab64
    cro_patch 0x00008241, 2, 0, 0, 0, 0xab64
    cro_patch 0x00009281, 2, 0, 0, 0, 0xab64
    cro_patch 0x0000a281, 2, 0, 0, 0, 0xab64
    cro_patch 0x0000b241, 2, 0, 0, 0, 0xab64
    cro_patch 0x0000c701, 2, 0, 0, 0, 0xab64
    cro_patch 0x0000d481, 2, 0, 0, 0, 0xab64
    cro_patch 0x00006141, 2, 0, 0, 0, 0xab3c
    cro_patch 0x00007101, 2, 0, 0, 0, 0xab3c
    cro_patch 0x00008281, 2, 0, 0, 0, 0xab3c
    cro_patch 0x000092c1, 2, 0, 0, 0, 0xab3c
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0xab3c
    cro_patch 0x0000b281, 2, 0, 0, 0, 0xab3c
    cro_patch 0x0000c741, 2, 0, 0, 0, 0xab3c
    cro_patch 0x0000d4c1, 2, 0, 0, 0, 0xab3c
    cro_patch 0x00005ec1, 2, 0, 0, 0, 0xab80
    cro_patch 0x00006e81, 2, 0, 0, 0, 0xab80
    cro_patch 0x00008001, 2, 0, 0, 0, 0xab80
    cro_patch 0x00009041, 2, 0, 0, 0, 0xab80
    cro_patch 0x0000a041, 2, 0, 0, 0, 0xab80
    cro_patch 0x0000b001, 2, 0, 0, 0, 0xab80
    cro_patch 0x0000c4c1, 2, 0, 0, 0, 0xab80
    cro_patch 0x0000d241, 2, 0, 0, 0, 0xab80
    cro_patch 0x00006301, 2, 0, 0, 0, 0xabdc
    cro_patch 0x000072c1, 2, 0, 0, 0, 0xabdc
    cro_patch 0x00008441, 2, 0, 0, 0, 0xabdc
    cro_patch 0x00009481, 2, 0, 0, 0, 0xabdc
    cro_patch 0x0000a481, 2, 0, 0, 0, 0xabdc
    cro_patch 0x0000b441, 2, 0, 0, 0, 0xabdc
    cro_patch 0x0000c901, 2, 0, 0, 0, 0xabdc
    cro_patch 0x0000d681, 2, 0, 0, 0, 0xabdc
    cro_patch 0x00006741, 2, 0, 0, 0, 0xabe4
    cro_patch 0x00007701, 2, 0, 0, 0, 0xabe4
    cro_patch 0x00008881, 2, 0, 0, 0, 0xabe4
    cro_patch 0x000098c1, 2, 0, 0, 0, 0xabe4
    cro_patch 0x0000a8c1, 2, 0, 0, 0, 0xabe4
    cro_patch 0x0000b881, 2, 0, 0, 0, 0xabe4
    cro_patch 0x0000cd41, 2, 0, 0, 0, 0xabe4
    cro_patch 0x0000dac1, 2, 0, 0, 0, 0xabe4
    cro_patch 0x00006341, 2, 0, 0, 0, 0xac64
    cro_patch 0x00007301, 2, 0, 0, 0, 0xac64
    cro_patch 0x00008481, 2, 0, 0, 0, 0xac64
    cro_patch 0x000094c1, 2, 0, 0, 0, 0xac64
    cro_patch 0x0000a4c1, 2, 0, 0, 0, 0xac64
    cro_patch 0x0000b481, 2, 0, 0, 0, 0xac64
    cro_patch 0x0000c941, 2, 0, 0, 0, 0xac64
    cro_patch 0x0000d6c1, 2, 0, 0, 0, 0xac64
    cro_patch 0x00006381, 2, 0, 0, 0, 0xac8c
    cro_patch 0x00007341, 2, 0, 0, 0, 0xac8c
    cro_patch 0x000084c1, 2, 0, 0, 0, 0xac8c
    cro_patch 0x00009501, 2, 0, 0, 0, 0xac8c
    cro_patch 0x0000a501, 2, 0, 0, 0, 0xac8c
    cro_patch 0x0000b4c1, 2, 0, 0, 0, 0xac8c
    cro_patch 0x0000c981, 2, 0, 0, 0, 0xac8c
    cro_patch 0x0000d701, 2, 0, 0, 0, 0xac8c
    cro_patch 0x00006401, 2, 0, 0, 0, 0xaca0
    cro_patch 0x000073c1, 2, 0, 0, 0, 0xaca0
    cro_patch 0x00008541, 2, 0, 0, 0, 0xaca0
    cro_patch 0x00009581, 2, 0, 0, 0, 0xaca0
    cro_patch 0x0000a581, 2, 0, 0, 0, 0xaca0
    cro_patch 0x0000b541, 2, 0, 0, 0, 0xaca0
    cro_patch 0x0000ca01, 2, 0, 0, 0, 0xaca0
    cro_patch 0x0000d781, 2, 0, 0, 0, 0xaca0
    cro_patch 0x00009941, 2, 0, 0, 0, 0xaca8
    cro_patch 0x0000a941, 2, 0, 0, 0, 0xaca8
    cro_patch 0x0000b901, 2, 0, 0, 0, 0xaca8
    cro_patch 0x0000cdc1, 2, 0, 0, 0, 0xaca8
    cro_patch 0x0000db41, 2, 0, 0, 0, 0xaca8
    cro_patch 0x00006881, 2, 0, 0, 0, 0xacac
    cro_patch 0x00009a01, 2, 0, 0, 0, 0xacac
    cro_patch 0x0000aa01, 2, 0, 0, 0, 0xacac
    cro_patch 0x0000b9c1, 2, 0, 0, 0, 0xacac
    cro_patch 0x0000ce81, 2, 0, 0, 0, 0xacac
    cro_patch 0x0000dc01, 2, 0, 0, 0, 0xacac
    cro_patch 0x00005d01, 2, 0, 0, 0, 0xacb0
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0xacb0
    cro_patch 0x00007e41, 2, 0, 0, 0, 0xacb0
    cro_patch 0x00008e81, 2, 0, 0, 0, 0xacb0
    cro_patch 0x00009e81, 2, 0, 0, 0, 0xacb0
    cro_patch 0x0000ae41, 2, 0, 0, 0, 0xacb0
    cro_patch 0x0000c301, 2, 0, 0, 0, 0xacb0
    cro_patch 0x0000d081, 2, 0, 0, 0, 0xacb0
    cro_patch 0x00006641, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x00007601, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x00008781, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x000097c1, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x0000a7c1, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x0000b781, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x0000cc41, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x0000d9c1, 2, 0, 0, 0, 0xb2d4
    cro_patch 0x00006481, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x00007441, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x000085c1, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x00009601, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x0000a601, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x0000b5c1, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x0000ca81, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x0000d801, 2, 0, 0, 0, 0xb2e0
    cro_patch 0x00005f41, 2, 0, 0, 0, 0xb30c
    cro_patch 0x00006f01, 2, 0, 0, 0, 0xb30c
    cro_patch 0x00008081, 2, 0, 0, 0, 0xb30c
    cro_patch 0x000090c1, 2, 0, 0, 0, 0xb30c
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0xb30c
    cro_patch 0x0000b081, 2, 0, 0, 0, 0xb30c
    cro_patch 0x0000c541, 2, 0, 0, 0, 0xb30c
    cro_patch 0x0000d2c1, 2, 0, 0, 0, 0xb30c
    cro_patch 0x00005fc1, 2, 0, 0, 0, 0xb328
    cro_patch 0x00006f81, 2, 0, 0, 0, 0xb328
    cro_patch 0x00008101, 2, 0, 0, 0, 0xb328
    cro_patch 0x00009141, 2, 0, 0, 0, 0xb328
    cro_patch 0x0000a141, 2, 0, 0, 0, 0xb328
    cro_patch 0x0000b101, 2, 0, 0, 0, 0xb328
    cro_patch 0x0000c5c1, 2, 0, 0, 0, 0xb328
    cro_patch 0x0000d341, 2, 0, 0, 0, 0xb328
    cro_patch 0x00005f81, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x00006f41, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x000080c1, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x00009101, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x0000a101, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x0000b0c1, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x0000c581, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x0000d301, 2, 0, 0, 0, 0xb2e4
    cro_patch 0x00006001, 2, 0, 0, 0, 0xb370
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0xb370
    cro_patch 0x00008141, 2, 0, 0, 0, 0xb370
    cro_patch 0x00009181, 2, 0, 0, 0, 0xb370
    cro_patch 0x0000a181, 2, 0, 0, 0, 0xb370
    cro_patch 0x0000b141, 2, 0, 0, 0, 0xb370
    cro_patch 0x0000c601, 2, 0, 0, 0, 0xb370
    cro_patch 0x0000d381, 2, 0, 0, 0, 0xb370
    cro_patch 0x00006081, 2, 0, 0, 0, 0xb394
    cro_patch 0x00007041, 2, 0, 0, 0, 0xb394
    cro_patch 0x000081c1, 2, 0, 0, 0, 0xb394
    cro_patch 0x00009201, 2, 0, 0, 0, 0xb394
    cro_patch 0x0000a201, 2, 0, 0, 0, 0xb394
    cro_patch 0x0000b1c1, 2, 0, 0, 0, 0xb394
    cro_patch 0x0000c681, 2, 0, 0, 0, 0xb394
    cro_patch 0x0000d401, 2, 0, 0, 0, 0xb394
    cro_patch 0x00006041, 2, 0, 0, 0, 0xb340
    cro_patch 0x00007001, 2, 0, 0, 0, 0xb340
    cro_patch 0x00008181, 2, 0, 0, 0, 0xb340
    cro_patch 0x000091c1, 2, 0, 0, 0, 0xb340
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0xb340
    cro_patch 0x0000b181, 2, 0, 0, 0, 0xb340
    cro_patch 0x0000c641, 2, 0, 0, 0, 0xb340
    cro_patch 0x0000d3c1, 2, 0, 0, 0, 0xb340
    cro_patch 0x00006581, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x00007541, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x000086c1, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x00009701, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x0000a701, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x0000b6c1, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x0000cb81, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x0000d901, 2, 0, 0, 0, 0xb3b4
    cro_patch 0x00005e81, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x00006e41, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x00009001, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x0000a001, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x0000afc1, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x0000c481, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x0000d201, 2, 0, 0, 0, 0xb3e4
    cro_patch 0x00005e41, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x00006e01, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x00007f81, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x0000af81, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x0000c441, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x0000d1c1, 2, 0, 0, 0, 0xb3bc
    cro_patch 0x00006241, 2, 0, 0, 0, 0xb424
    cro_patch 0x00007201, 2, 0, 0, 0, 0xb424
    cro_patch 0x00008381, 2, 0, 0, 0, 0xb424
    cro_patch 0x000093c1, 2, 0, 0, 0, 0xb424
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0xb424
    cro_patch 0x0000b381, 2, 0, 0, 0, 0xb424
    cro_patch 0x0000c841, 2, 0, 0, 0, 0xb424
    cro_patch 0x0000d5c1, 2, 0, 0, 0, 0xb424
    cro_patch 0x00006281, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x00007241, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x000083c1, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x00009401, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x0000a401, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x0000b3c1, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x0000c881, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x0000d601, 2, 0, 0, 0, 0xb3fc
    cro_patch 0x0000d041, 2, 0, 0, 0, 0xb43c
    cro_patch 0x0000d001, 2, 0, 0, 0, 0x79bc
    cro_patch 0x00004b41, 2, 0, 0, 0, 0xb440
    cro_patch 0x000042c1, 2, 0, 0, 0, 0xec3c
    cro_patch 0x00004501, 2, 0, 0, 0, 0xec3c
    cro_patch 0x00004741, 2, 0, 0, 0, 0xec3c
    cro_patch 0x00004981, 2, 0, 0, 0, 0xec3c
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0xec3c
    cro_patch 0x00005901, 2, 0, 0, 0, 0xec3c
    cro_patch 0x00004281, 2, 0, 0, 0, 0xec44
    cro_patch 0x000044c1, 2, 0, 0, 0, 0xec44
    cro_patch 0x00004701, 2, 0, 0, 0, 0xec44
    cro_patch 0x00004941, 2, 0, 0, 0, 0xec44
    cro_patch 0x00004b81, 2, 0, 0, 0, 0xec44
    cro_patch 0x000058c1, 2, 0, 0, 0, 0xec44
    cro_patch 0x00004241, 2, 0, 0, 0, 0xec4c
    cro_patch 0x00004481, 2, 0, 0, 0, 0xec4c
    cro_patch 0x000046c1, 2, 0, 0, 0, 0xec4c
    cro_patch 0x00004901, 2, 0, 0, 0, 0xec4c
    cro_patch 0x00005881, 2, 0, 0, 0, 0xec4c
    cro_patch 0x00004e01, 2, 0, 0, 0, 0xec0c
    cro_patch 0x000050c1, 2, 0, 0, 0, 0xec0c
    cro_patch 0x00005381, 2, 0, 0, 0, 0xec0c
    cro_patch 0x00005641, 2, 0, 0, 0, 0xec0c
    cro_patch 0x00004dc1, 2, 0, 0, 0, 0xec14
    cro_patch 0x00005081, 2, 0, 0, 0, 0xec14
    cro_patch 0x00005341, 2, 0, 0, 0, 0xec14
    cro_patch 0x00005601, 2, 0, 0, 0, 0xec14
    cro_patch 0x00004d81, 2, 0, 0, 0, 0xec1c
    cro_patch 0x00005041, 2, 0, 0, 0, 0xec1c
    cro_patch 0x00005301, 2, 0, 0, 0, 0xec1c
    cro_patch 0x000055c1, 2, 0, 0, 0, 0xec1c
    cro_patch 0x00005b41, 2, 0, 0, 0, 0xec24
    cro_patch 0x00005b01, 2, 0, 0, 0, 0xec2c
    cro_patch 0x00005ac1, 2, 0, 0, 0, 0xec34
    cro_patch 0x00006201, 2, 0, 0, 0, 0xb448
    cro_patch 0x000071c1, 2, 0, 0, 0, 0xb448
    cro_patch 0x00008341, 2, 0, 0, 0, 0xb448
    cro_patch 0x00009381, 2, 0, 0, 0, 0xb448
    cro_patch 0x0000a381, 2, 0, 0, 0, 0xb448
    cro_patch 0x0000b341, 2, 0, 0, 0, 0xb448
    cro_patch 0x0000c801, 2, 0, 0, 0, 0xb448
    cro_patch 0x0000d581, 2, 0, 0, 0, 0xb448
    cro_patch 0x000064c1, 2, 0, 0, 0, 0xb450
    cro_patch 0x00007481, 2, 0, 0, 0, 0xb450
    cro_patch 0x00008601, 2, 0, 0, 0, 0xb450
    cro_patch 0x00009641, 2, 0, 0, 0, 0xb450
    cro_patch 0x0000a641, 2, 0, 0, 0, 0xb450
    cro_patch 0x0000b601, 2, 0, 0, 0, 0xb450
    cro_patch 0x0000cac1, 2, 0, 0, 0, 0xb450
    cro_patch 0x0000d841, 2, 0, 0, 0, 0xb450
    cro_patch 0x00005d41, 2, 0, 0, 0, 0xb458
    cro_patch 0x00006d01, 2, 0, 0, 0, 0xb458
    cro_patch 0x00007e81, 2, 0, 0, 0, 0xb458
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0xb458
    cro_patch 0x00009ec1, 2, 0, 0, 0, 0xb458
    cro_patch 0x0000ae81, 2, 0, 0, 0, 0xb458
    cro_patch 0x0000c341, 2, 0, 0, 0, 0xb458
    cro_patch 0x0000d0c1, 2, 0, 0, 0, 0xb458
    cro_patch 0x00006441, 2, 0, 0, 0, 0xb460
    cro_patch 0x00007401, 2, 0, 0, 0, 0xb460
    cro_patch 0x00008581, 2, 0, 0, 0, 0xb460
    cro_patch 0x000095c1, 2, 0, 0, 0, 0xb460
    cro_patch 0x0000a5c1, 2, 0, 0, 0, 0xb460
    cro_patch 0x0000b581, 2, 0, 0, 0, 0xb460
    cro_patch 0x0000ca41, 2, 0, 0, 0, 0xb460
    cro_patch 0x0000d7c1, 2, 0, 0, 0, 0xb460
    cro_patch 0x00005f01, 2, 0, 0, 0, 0xb468
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0xb468
    cro_patch 0x00008041, 2, 0, 0, 0, 0xb468
    cro_patch 0x00009081, 2, 0, 0, 0, 0xb468
    cro_patch 0x0000a081, 2, 0, 0, 0, 0xb468
    cro_patch 0x0000b041, 2, 0, 0, 0, 0xb468
    cro_patch 0x0000c501, 2, 0, 0, 0, 0xb468
    cro_patch 0x0000d281, 2, 0, 0, 0, 0xb468
    cro_patch 0x00006681, 2, 0, 0, 0, 0xb470
    cro_patch 0x00007641, 2, 0, 0, 0, 0xb470
    cro_patch 0x000087c1, 2, 0, 0, 0, 0xb470
    cro_patch 0x00009801, 2, 0, 0, 0, 0xb470
    cro_patch 0x0000a801, 2, 0, 0, 0, 0xb470
    cro_patch 0x0000b7c1, 2, 0, 0, 0, 0xb470
    cro_patch 0x0000cc81, 2, 0, 0, 0, 0xb470
    cro_patch 0x0000da01, 2, 0, 0, 0, 0xb470
    cro_patch 0x000065c1, 2, 0, 0, 0, 0xb478
    cro_patch 0x00007581, 2, 0, 0, 0, 0xb478
    cro_patch 0x00008701, 2, 0, 0, 0, 0xb478
    cro_patch 0x00009741, 2, 0, 0, 0, 0xb478
    cro_patch 0x0000a741, 2, 0, 0, 0, 0xb478
    cro_patch 0x0000b701, 2, 0, 0, 0, 0xb478
    cro_patch 0x0000cbc1, 2, 0, 0, 0, 0xb478
    cro_patch 0x0000d941, 2, 0, 0, 0, 0xb478
    cro_patch 0x00006541, 2, 0, 0, 0, 0xb480
    cro_patch 0x00007501, 2, 0, 0, 0, 0xb480
    cro_patch 0x00008681, 2, 0, 0, 0, 0xb480
    cro_patch 0x000096c1, 2, 0, 0, 0, 0xb480
    cro_patch 0x0000a6c1, 2, 0, 0, 0, 0xb480
    cro_patch 0x0000b681, 2, 0, 0, 0, 0xb480
    cro_patch 0x0000cb41, 2, 0, 0, 0, 0xb480
    cro_patch 0x0000d8c1, 2, 0, 0, 0, 0xb480
    cro_patch 0x00005e01, 2, 0, 0, 0, 0xb488
    cro_patch 0x00006dc1, 2, 0, 0, 0, 0xb488
    cro_patch 0x00007f41, 2, 0, 0, 0, 0xb488
    cro_patch 0x00008f81, 2, 0, 0, 0, 0xb488
    cro_patch 0x00009f81, 2, 0, 0, 0, 0xb488
    cro_patch 0x0000af41, 2, 0, 0, 0, 0xb488
    cro_patch 0x0000c401, 2, 0, 0, 0, 0xb488
    cro_patch 0x0000d181, 2, 0, 0, 0, 0xb488
    cro_patch 0x000061c1, 2, 0, 0, 0, 0xb490
    cro_patch 0x00007181, 2, 0, 0, 0, 0xb490
    cro_patch 0x00008301, 2, 0, 0, 0, 0xb490
    cro_patch 0x00009341, 2, 0, 0, 0, 0xb490
    cro_patch 0x0000a341, 2, 0, 0, 0, 0xb490
    cro_patch 0x0000b301, 2, 0, 0, 0, 0xb490
    cro_patch 0x0000c7c1, 2, 0, 0, 0, 0xb490
    cro_patch 0x0000d541, 2, 0, 0, 0, 0xb490
    cro_patch 0x0000c041, 2, 0, 0, 0, 0xb498
    cro_patch 0x0000be41, 2, 0, 0, 0, 0xb4e0
    cro_patch 0x0000be01, 2, 0, 0, 0, 0xb558
    cro_patch 0x00000581, 2, 1, 0, 0, 0x20
    cro_patch 0x00004101, 2, 1, 0, 0, 0x20
    cro_patch 0x00004341, 2, 1, 0, 0, 0x2c
    cro_patch 0x00004581, 2, 1, 0, 0, 0x38
    cro_patch 0x000047c1, 2, 1, 0, 0, 0x44
    cro_patch 0x00004a01, 2, 1, 0, 0, 0x50
    cro_patch 0x00004c41, 2, 1, 0, 0, 0x5c
    cro_patch 0x00004f01, 2, 1, 0, 0, 0x68
    cro_patch 0x000051c1, 2, 1, 0, 0, 0x74
    cro_patch 0x00005481, 2, 1, 0, 0, 0x80
    cro_patch 0x00000281, 2, 1, 0, 0, 0x9c
    cro_patch 0x00000341, 2, 1, 0, 0, 0x9c
    cro_patch 0x00000401, 2, 1, 0, 0, 0x9c
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x9c
    cro_patch 0x00005741, 2, 1, 0, 0, 0x9c
    cro_patch 0x00000641, 2, 1, 0, 0, 0x8c
    cro_patch 0x00000701, 2, 1, 0, 0, 0x8c
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x8c
    cro_patch 0x00000881, 2, 1, 0, 0, 0x8c
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x94
    cro_patch 0x00005981, 2, 1, 0, 0, 0xa4
    cro_patch 0x00005c41, 2, 1, 0, 0, 0xb0
    cro_patch 0x00006c01, 2, 1, 0, 0, 0xbc
    cro_patch 0x00000c41, 2, 1, 0, 0, 0xc8
    cro_patch 0x00007d81, 2, 1, 0, 0, 0xc8
    cro_patch 0x00008dc1, 2, 1, 0, 0, 0xd4
    cro_patch 0x00009dc1, 2, 1, 0, 0, 0xe8
    cro_patch 0x0000ad81, 2, 1, 0, 0, 0xf4
    cro_patch 0x0000bc81, 2, 1, 0, 0, 0xf4
    cro_patch 0x00009cc1, 2, 1, 0, 0, 0xe0
    cro_patch 0x0000c241, 2, 1, 0, 0, 0x114
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x120
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x120
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x120
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x120
    cro_patch 0x00001041, 2, 1, 0, 0, 0x120
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x120
    cro_patch 0x0000cfc1, 2, 1, 0, 0, 0x120
    cro_patch 0x00000241, 2, 1, 0, 0, 0x128
    cro_patch 0x00000301, 2, 1, 0, 0, 0x144
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x163
    cro_patch 0x00000481, 2, 1, 0, 0, 0x183
    cro_patch 0x00000541, 2, 1, 0, 0, 0x1a3
    cro_patch 0x00000601, 2, 1, 0, 0, 0x1b9
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x1e5
    cro_patch 0x00000781, 2, 1, 0, 0, 0x214
    cro_patch 0x00000841, 2, 1, 0, 0, 0x244
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x2c0
    cro_patch 0x00000901, 2, 1, 0, 0, 0x274
    cro_patch 0x00000981, 2, 1, 0, 0, 0x29a
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x2da
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x307
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x323
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x340
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x35d
    cro_patch 0x00000ec1, 2, 1, 0, 0, 0x398
    cro_patch 0x00000f81, 2, 1, 0, 0, 0x3b6
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x37a
    cro_patch 0x00001181, 2, 1, 0, 0, 0x3d4
    cro_patch 0x00001241, 2, 1, 0, 0, 0x3f3
    cro_patch ((.Lloc_006644 - text_start) << 4), 2, 1, 0, 0, 0x414
    cro_patch ((.Lloc_009754 - text_start) << 4), 2, 1, 0, 0, 0x414
    cro_patch ((.Lloc_009cf0 - text_start) << 4), 2, 1, 0, 0, 0x414
    cro_patch ((.Lloc_00ddf4 - text_start) << 4), 2, 1, 0, 0, 0x414
    cro_patch ((.Lloc_00e1b8 - text_start) << 4), 2, 1, 0, 0, 0x438
    cro_patch ((.Lloc_00e57c - text_start) << 4), 2, 1, 0, 0, 0x45c
    cro_patch ((.Lloc_00e940 - text_start) << 4), 2, 1, 0, 0, 0x480
    cro_patch ((.Lloc_009cfc - text_start) << 4), 2, 1, 0, 0, 0x4a4
    cro_patch ((.Lloc_006888 - text_start) << 4), 2, 1, 0, 0, 0x4c8
    cro_patch ((.Lloc_00de5c - text_start) << 4), 2, 1, 0, 0, 0x4c8
    cro_patch ((.Lloc_00dec0 - text_start) << 4), 2, 1, 0, 0, 0x4c8
    cro_patch ((.Lloc_006884 - text_start) << 4), 2, 1, 0, 0, 0x4f4
    cro_patch ((.Lloc_00e220 - text_start) << 4), 2, 1, 0, 0, 0x4f4
    cro_patch ((.Lloc_00e284 - text_start) << 4), 2, 1, 0, 0, 0x4f4
    cro_patch ((.Lloc_006890 - text_start) << 4), 2, 1, 0, 0, 0x520
    cro_patch ((.Lloc_00e5e4 - text_start) << 4), 2, 1, 0, 0, 0x520
    cro_patch ((.Lloc_00e648 - text_start) << 4), 2, 1, 0, 0, 0x520
    cro_patch ((.Lloc_00688c - text_start) << 4), 2, 1, 0, 0, 0x54c
    cro_patch ((.Lloc_00e9a8 - text_start) << 4), 2, 1, 0, 0, 0x54c
    cro_patch ((.Lloc_00ea0c - text_start) << 4), 2, 1, 0, 0, 0x54c
    cro_patch ((.Lloc_006640 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_009750 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_009cec - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_00ddf0 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_00e1b4 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_00e578 - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_00e93c - text_start) << 4), 2, 1, 0, 0, 0x578
    cro_patch ((.Lloc_00a73c - text_start) << 4), 2, 1, 0, 0, 0x59c
    cro_patch ((.Lloc_00aa9c - text_start) << 4), 2, 1, 0, 0, 0x59c
    cro_patch ((.Lloc_00ecdc - text_start) << 4), 2, 1, 0, 0, 0x59c
    cro_patch ((.Lloc_00ed58 - text_start) << 4), 2, 1, 0, 0, 0x59c
    cro_patch ((.Lloc_001490 - text_start) << 4), 2, 1, 0, 0, 0x5c8
    cro_patch ((.Lloc_002b34 - text_start) << 4), 2, 1, 0, 0, 0x6c4
    cro_patch ((.Lloc_003b38 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_007750 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_007794 - text_start) << 4), 2, 1, 0, 0, 0x7dc
    cro_patch ((.Lloc_003f30 - text_start) << 4), 2, 1, 0, 0, 0x8e0
    cro_patch ((.Lloc_004eb8 - text_start) << 4), 2, 1, 0, 0, 0x9e0
    cro_patch ((.Lloc_005518 - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((.Lloc_005590 - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((.Lloc_005600 - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((.Lloc_00b6d4 - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((.Lloc_00b740 - text_start) << 4), 2, 1, 0, 0, 0xadc
    cro_patch ((.Lloc_0041e8 - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((.Lloc_004248 - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((.Lloc_00429c - text_start) << 4), 2, 1, 0, 0, 0x9d0
    cro_patch ((.Lloc_008734 - text_start) << 4), 2, 1, 0, 0, 0xc28
    cro_patch ((.Lloc_007bd0 - text_start) << 4), 2, 1, 0, 0, 0xd00
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0xec54
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0xec84
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xdd0
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xdd0

@ File offset 0x162b4.
data:
internal_patches_end:
data_start:
    .fill 0x80, 1, 0x00

@ File offset 0x16334.
data_end:
    .fill 0xccc, 1, 0xcc

cro_end:
