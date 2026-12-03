#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xa865aff5, 0xdf089fbc, 0x547e1788, 0xd131e07d
    .word 0x83ad8c46, 0xb94b1417, 0xf3a52066, 0x731c3879
    .word 0x0c40093c, 0x816e92b0, 0x960a2988, 0x743290c6
    .word 0xcdc598e4, 0xffe0c787, 0xfb46c0fe, 0x06c3b9aa
    .word 0x486d221f, 0x676c4a28, 0x91f49e13, 0x0782f667
    .word 0x9c89db8e, 0xd1aacc5e, 0x747dbbb1, 0x9a3d65a1
    .word 0x91aba92e, 0x8063d198, 0xd20c4007, 0xccf1bec3
    .word 0x4b865b74, 0x0e1a0176, 0x8021c51b, 0xd45264ac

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
    .word 0x004078, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x0040c4, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x0048b8, 0x0  @ indexed_imports
    .word 0x0048b8, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0063ac, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0063ac, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8instance12DrawableNode10SetVisibleEi (VA 0x003234c0 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl29animation19AnimationController12GetJointSlotEj (VA 0x00364cb4 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl29animation17AnimationSlotBase20SetAnimationResourceEPNS_15renderingengine10scenegraph8resource12ResourceNodeE (VA 0x00361acc ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl29animation19AnimationController15GetMaterialSlotEj (VA 0x00364ed0 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN4gfl29animation19AnimationController17GetVisibilitySlotEj (VA 0x00365040 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK4gfl22fs17BinLinkerAccessor10GetDataMaxEv (VA 0x00497798 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator23CreateModelInstanceNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328640 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj (VA 0x004977ac ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl29animation19AnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance17ModelInstanceNodeE (VA 0x00364b94 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN4gfl29animation19AnimationController8FinalizeEv (VA 0x00366730 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN4gfl29animation19AnimationController6UpdateEfNS1_12AnimationBitE (VA 0x003663c8 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl29animation19AnimationControllerC1Ev (VA 0x00366968 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4gfl29animation19AnimationControllerD1Ev (VA 0x003669fc ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN6System15ModelRenderPathC1EPN4gfl23gfx12IGLAllocatorEi (VA 0x003e57b8 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE (VA 0x003360e0 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator18CreateLightSetNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328118 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator15CreateLightNodeEPNS_3gfx12IGLAllocatorE (VA 0x00327714 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN4gfl215renderingengine10scenegraph8NodeName11SetNodeNameEPKc (VA 0x00301a98 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv (VA 0x00493fb8 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode8AddLightEPNS2_9LightNodeE (VA 0x0032723c ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN7GameSys8TimeZone21ConvertHourToTimeZoneEi (VA 0x003f3c4c ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN6System6Skybox6Skybox9SetEnableEb (VA 0x003ec1f8 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN6System15ModelRenderPath10RemoveNodeEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE (VA 0x003e52fc ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN4gfl215renderingengine8renderer11DrawManager13RemoveDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE (VA 0x00333bb8 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4gfl29animation26DrawEnvAnimationController8FinalizeEv (VA 0x0036bbe4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZNK6System6Skybox6Skybox16IsCreateResourceEv (VA 0x004a30f0 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN6System6Skybox6Skybox10CreateHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x003eb778 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN6System6Skybox6Skybox19StartCreateResourceERKNS1_11DescriptionEPN4gfl24heap11CtrHeapBaseE (VA 0x003eb018 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN6System6Skybox6Skybox20UpdateCreateResourceEv (VA 0x003ebf1c ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN6System6Skybox6Skybox11CreatePartsEPKNS1_11DescriptionEbNS_13nijiAllocator14VramMallocModeE (VA 0x003ebab8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN6System6Skybox6Skybox13GetPartsModelENS1_9PartsTypeE (VA 0x003ebde0 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN7poke_3d5model9BaseModel11SetPositionEfff (VA 0x00417110 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN6System15ModelRenderPath7AddNodeEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE (VA 0x003e547c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN6System6Skybox6Skybox10InitializeENS1_7SkyTypeE (VA 0x003eb904 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev (VA 0x0032c7b0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc (VA 0x0032c454 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN4gfl215renderingengine8renderer11DrawManager10AddDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE (VA 0x00333adc ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN4gfl29animation26DrawEnvAnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance11DrawEnvNodeE (VA 0x0036a85c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN4gfl29animation26DrawEnvAnimationController12GetLightSlotEjNS1_8SlotTypeE (VA 0x0036aa5c ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4gfl29animation26DrawEnvAnimationController10GetFogSlotEjNS1_8SlotTypeE (VA 0x0036a784 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev (VA 0x0032c7ec ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import __hardfp_cosf (VA 0x004b5d90 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import __hardfp_sinf (VA 0x004b6dfc ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import __hardfp_powf (VA 0x004b6688 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN4gfl29animation26DrawEnvAnimationController6UpdateEv (VA 0x0036aed4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode9UpdateFogERKNS3_13FogOuterParamE (VA 0x00325a18 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN6System6Skybox6Skybox6UpdateERKN4gfl24math7Vector3Eiii (VA 0x003ebf50 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN6System15ModelRenderPath14AddSheneCameraEPN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath6CameraE (VA 0x003e5444 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN6System6Skybox6Skybox9TerminateEv (VA 0x003ec27c ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN6System6Skybox6Skybox10DestroyAllEv (VA 0x003eb7fc ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN6System6Skybox6Skybox10DeleteHeapEv (VA 0x003eb7d8 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN6System6Skybox6Skybox12DestroyPartsEv (VA 0x003ebd58 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN4gfl29animation26DrawEnvAnimationControllerC1Ev (VA 0x0036bdd4 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN4gfl29animation26DrawEnvAnimationControllerD1Ev (VA 0x0036be9c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ File offset 0x420.
.type sub_000420, %function
sub_000420:
#ifdef CRO_USE_CPP
    cpp_body background_bound_reference_at_000420_uint32, 0x18
    .set .Lloc_000434, sub_000420 + 0x14
#else
    ldr r2, [r0, #8]
    cmp r2, #0
    beq .Lloc_000434
    ldr r0, [r0, #12]
    b import_veneer_000180

@ File offset 0x434.
.Lloc_000434:
    bx lr
#endif

@ File offset 0x438.
.type sub_000438, %function
sub_000438:
    ldr r2, [r0, #8]
    cmp r2, #0
    beq .Lloc_000460
    ldr r0, [r0, #12]
    ldr r2, [r0, #120]
    orr r2, r2, #1
    str r2, [r0, #120]
    add r0, r0, #56
    vldmia r1, {s0-s3}
    vstmia r0, {s0-s3}

@ File offset 0x460.
.Lloc_000460:
    bx lr

@ File offset 0x464.
.type sub_000464, %function
sub_000464:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, r1
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_00051c
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #24]
    cmp r0, #0
    beq .Lloc_00051c
    ldr r7, .Lloc_000520
    add r0, r5, #140
    ldr r1, [r7, r4, lsl #2]
    bl import_veneer_000188
    ldr r1, [r6, #24]
    bl import_veneer_000190
    ldr r1, [r7, r4, lsl #2]
    add r0, r5, #140
    bl import_veneer_000188
    add r8, r7, #116
    ldrb r1, [r8, r4]
    strb r1, [r0, #20]
    ldr r1, [r7, r4, lsl #2]
    add r0, r5, #140
    bl import_veneer_000198
    ldr r1, [r6, #24]
    bl import_veneer_000190
    ldr r1, [r7, r4, lsl #2]
    add r0, r5, #140
    bl import_veneer_000198
    ldrb r1, [r8, r4]
    strb r1, [r0, #20]
    ldr r1, [r7, r4, lsl #2]
    add r0, r5, #140
    bl import_veneer_0001a0
    ldr r1, [r6, #24]
    bl import_veneer_000190
    ldr r1, [r7, r4, lsl #2]
    add r0, r5, #140
    bl import_veneer_0001a0
    ldrb r1, [r8, r4]
    add r3, r5, #520
    mov r2, #1
    strb r1, [r0, #20]
    ldr r0, [r7, r4, lsl #2]
    strb r2, [r0, r3]

@ File offset 0x51c.
.Lloc_00051c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x520.
.Lloc_000520:
    .fill 0x4, 1, 0x00

@ File offset 0x524.
.type sub_000524, %function
sub_000524:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #20
    mov r6, r1
    ldrb r0, [r0, #524]
    cmp r0, #0
    beq .Lloc_000758
    mov r9, #0
    str r9, [r5, #520]
    ldr r1, [r5]
    add r0, r5, #4
    bl import_veneer_0001a8
    mov r4, #0

@ File offset 0x558.
.Lloc_000558:
    add r0, r5, #4
    bl import_veneer_0001b0
    cmp r0, r4
    addgt r4, r4, #1
    bgt .Lloc_000558
    mov r0, sp
    bl import_veneer_0001b8
    mov r1, #0
    add r0, r5, #4
    bl import_veneer_0001c0
    mov r1, r0
    mov r0, sp
    bl import_veneer_0001c8
    ldr sl, .Lloc_000760
    ldr r8, .Lloc_000764
    mov r4, sp
    ldr r0, [sl]
    cmp r0, #0
    bne .Lloc_0005e4
    ldr r0, [r8]
    cmp r0, #0
    beq .Lloc_0005c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x5c4.
.Lloc_0005c4:
    cmp r6, #0
    bne .Lloc_0005e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x5e0.
.Lloc_0005e0:
    str r6, [r8]

@ File offset 0x5e4.
.Lloc_0005e4:
    ldr r0, [sl]
    ldr fp, .Lloc_000768
    mov r1, r4
    add r0, r0, #1
    str r0, [sl]
    ldr r0, [fp]
    bl import_veneer_0001d8
    mov r4, r0
    ldr r0, [sl]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [sl]
    streq r9, [r8]
    bge .Lloc_000630
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x630.
.Lloc_000630:
    mov r1, r4
    mov r0, r6
    str r4, [r5, #8]
    bl import_veneer_0001e0
    mov r4, #0
    str r0, [r5, #12]

@ File offset 0x648.
.Lloc_000648:
    add r1, r4, #1
    add r0, r5, #4
    bl import_veneer_0001e8
    cmp r0, #0
    addeq r0, r5, r4, lsl #2
    streq r9, [r0, #24]
    beq .Lloc_00072c
    add r0, sp, #8
    bl import_veneer_0001f0
    add r1, r4, #1
    add r0, r5, #4
    bl import_veneer_0001c0
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_0001f8
    ldr r0, [sl]
    add r7, sp, #8
    cmp r0, #0
    bne .Lloc_0006d4
    ldr r0, [r8]
    cmp r0, #0
    beq .Lloc_0006b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x6b4.
.Lloc_0006b4:
    cmp r6, #0
    bne .Lloc_0006d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x6d0.
.Lloc_0006d0:
    str r6, [r8]

@ File offset 0x6d4.
.Lloc_0006d4:
    ldr r0, [sl]
    mov r1, r7
    add r0, r0, #1
    str r0, [sl]
    ldr r0, [fp]
    bl import_veneer_0001d8
    mov r7, r0
    ldr r0, [sl]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [sl]
    streq r9, [r8]
    bge .Lloc_00071c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x71c.
.Lloc_00071c:
    add r0, r5, r4, lsl #2
    str r7, [r0, #24]
    add r0, sp, #8
    bl import_veneer_000200

@ File offset 0x72c.
.Lloc_00072c:
    add r4, r4, #1
    cmp r4, #29
    blt .Lloc_000648
    ldr r1, [r6, #4]
    ldr r2, [r5, #12]
    add r0, r5, #140
    bl import_veneer_000208
    mov r0, sp
    nop {0}
    bl import_veneer_000210
    mov r0, #1

@ File offset 0x758.
.Lloc_000758:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x760.
.Lloc_000760:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x764.
.Lloc_000764:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x768.
.Lloc_000768:
    .fill 0x4, 1, 0x00

@ File offset 0x76c.
.type sub_00076c, %function
sub_00076c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, #0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_000834
    add r0, r5, #140
    bl import_veneer_000218
    mov r4, #0

@ File offset 0x790.
.Lloc_000790:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #24]
    cmp r0, #0
    beq .Lloc_0007b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #24]

@ File offset 0x7b0.
.Lloc_0007b0:
    add r4, r4, #1
    cmp r4, #29
    blt .Lloc_000790
    ldr r0, [r5, #20]
    cmp r0, #0
    beq .Lloc_0007d8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #20]

@ File offset 0x7d8.
.Lloc_0007d8:
    ldr r0, [r5, #16]
    cmp r0, #0
    beq .Lloc_0007f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #16]

@ File offset 0x7f4.
.Lloc_0007f4:
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_000810
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #12]

@ File offset 0x810.
.Lloc_000810:
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_00082c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #8]

@ File offset 0x82c.
.Lloc_00082c:
    ldr r0, [r5]
    bl import_veneer_000220

@ File offset 0x834.
.Lloc_000834:
    strb r7, [r5, #524]
    str r7, [r5, #8]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x840.
.type sub_000840, %function
sub_000840:
    ldr r1, [r0, #8]
    cmp r1, #0
    beq .Lloc_00085c
    mov r1, #31
    vldr s0, .Lliteral_000860
    add r0, r0, #140
    b import_veneer_000228

@ File offset 0x85c.
.Lloc_00085c:
    bx lr

@ File offset 0x860.
.Lliteral_000860:
    .word 0xbf800000

@ File offset 0x864.
.type sub_000864, %function
sub_000864:
    add r0, r0, #4

@ File offset 0x868.
.type sub_000868, %function
sub_000868:
    push {r4, lr}
    bl import_veneer_000230
    add r0, r0, #136
    bl import_veneer_000238
    sub r0, r0, #140
    mov r1, #0
    strb r1, [r0, #524]
    str r1, [r0, #8]
    pop {r4, pc}

@ File offset 0x88c.
.type sub_00088c, %function
sub_00088c:
    add r0, r0, #140

@ File offset 0x890.
.type sub_000890, %function
sub_000890:
    push {r4, lr}
    bl import_veneer_000240
    sub r0, r0, #136
    bl import_veneer_000248
    sub r0, r0, #4
    pop {r4, pc}

@ File offset 0x8a8.
.type sub_0008a8, %function
sub_0008a8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r8, r2
    vpush {d8}
    sub sp, sp, #68
    ldm r1, {r0, r2}
    ldr r1, [r1, #8]
    str r1, [r4, #8]
    mov r1, r0
    stm r4, {r0, r2}
    mov r0, #8
    bl import_veneer_000250
    cmp r0, #0
    ldrne r1, [r4]
    blne import_veneer_000258
    str r0, [r4, #28]
    bl import_veneer_000260
    ldr r0, [r0, #60]
    mov r5, #0
    str r0, [r4, #64]

@ File offset 0x8f8.
.Lloc_0008f8:
    ldr r1, [r4]
    mov r0, #528
    bl import_veneer_000250
    cmp r0, #0
    nop {0}
    blne sub_000864
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r5, #4
    str r0, [r1, #40]
    blt .Lloc_0008f8
    mov sl, #0
    mov r0, #255
    strb r0, [sp, #16]
    strb sl, [sp, #24]
    mov r2, #16
    mov r1, #1
    str sl, [sp]
    strb sl, [sp, #25]
    mov r0, #81
    strb r2, [sp, #8]
    str sl, [sp, #12]
    str sl, [sp, #20]
    strb r1, [sp, #26]
    str sl, [sp, #28]
    str sl, [sp, #32]
    str sl, [sp, #36]
    str r0, [sp, #4]
    str sl, [sp, #40]
    ldr r0, [r4]
    str r0, [sp, #12]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #20]
    ldr r1, [r4]
    mov r0, #108
    bl import_veneer_000250
    cmp r0, #0
    nop {0}
    beq .Lloc_0009ac
    ldr r1, [r4, #28]
    mov r2, #4
    bl import_veneer_000268

@ File offset 0x9ac.
.Lloc_0009ac:
    str r0, [r4, #56]
    ldr r1, [r4]
    mov r0, #108
    bl import_veneer_000250
    cmp r0, #0
    nop {0}
    beq .Lloc_0009d4
    ldr r1, [r4, #28]
    mov r2, #10
    bl import_veneer_000268

@ File offset 0x9d4.
.Lloc_0009d4:
    str r0, [r4, #60]
    mov r0, #16
    add r1, sp, #44
    mov r5, #64
    mov r6, #1024
    str r0, [sp, #52]
    stm r1, {r5, r6}
    add r2, sp, #44
    ldr r0, [r4, #56]
    ldr r1, [r4, #28]
    bl import_veneer_000270
    mov r0, #16
    add r1, sp, #56
    str r0, [sp, #64]
    stm r1, {r5, r6}
    add r2, sp, #56
    ldr r0, [r4, #60]
    ldr r1, [r4, #28]
    bl import_veneer_000270
    ldr r0, [r4, #28]
    mov r1, #0
    bl import_veneer_000278
    str r0, [r4, #72]
    ldr r0, [r4, #28]
    mov r1, #0
    bl import_veneer_000280
    mov r7, r0
    ldr r0, [r4, #28]
    bl import_veneer_000288
    mov r5, r0
    ldr r0, [r4, #28]
    bl import_veneer_000288
    mov r6, r0
    add r1, pc, #424  @ .Ldata_000c08
    add r0, r5, #180
    bl import_veneer_000290
    add r0, r5, #180
    nop {0}
    bl import_veneer_000298
    ldr fp, .Lliteral_000c1c
    ldrb r1, [r0]
    mov r9, fp
    cmp r1, #0
    beq .Lloc_000aa0

@ File offset 0xa84.
.Lloc_000a84:
    ldr r1, .Lliteral_000c1c
    ldrb r2, [r0]
    ldrb r3, [r0, #1]!
    mul r1, r9, r1
    cmp r3, #0
    eor r9, r1, r2
    bne .Lloc_000a84

@ File offset 0xaa0.
.Lloc_000aa0:
    mov r0, #1
    vldr s2, .Lliteral_000c20
    vldr s1, .Lliteral_000c24
    vldr s16, .Lliteral_000c28
    vmov.f32 s0, s2
    str r9, [r5, #308]
    strb r0, [r5, #248]
    vstr s2, [r5, #32]
    add r0, r5, #36
    add r1, pc, #352  @ .Ldata_000c2c
    vmla.f32 s0, s1, s1
    vstmia r0, {s1-s2}
    add r0, r5, #264
    vmla.f32 s0, s2, s2
    vsqrt.f32 s3, s0
    vdiv.f32 s0, s16, s3
    vmul.f32 s3, s2, s0
    vnmul.f32 s2, s2, s0
    vnmul.f32 s1, s1, s0
    vneg.f32 s0, s3
    vstmia r0, {s0-s2}
    add r0, r6, #180
    vstr s16, [r5, #276]
    vstr s16, [r5, #280]
    vstr s16, [r5, #284]
    vstr s16, [r5, #288]
    bl import_veneer_000290
    add r0, r6, #180
    nop {0}
    bl import_veneer_000298
    ldrb r1, [r0]
    cmp r1, #0
    beq .Lloc_000b40

@ File offset 0xb24.
.Lloc_000b24:
    ldr r1, .Lliteral_000c1c
    ldrb r2, [r0]
    ldrb r3, [r0, #1]!
    mul r1, fp, r1
    cmp r3, #0
    eor fp, r1, r2
    bne .Lloc_000b24

@ File offset 0xb40.
.Lloc_000b40:
    mov r0, #0
    str fp, [r6, #308]
    strb r0, [r6, #248]
    vstr s16, [r6, #276]
    vstr s16, [r6, #280]
    vstr s16, [r6, #284]
    vstr s16, [r6, #288]
    mov r1, r5
    mov r0, r7
    str sl, [r7, #124]
    bl import_veneer_0002a0
    mov r1, r6
    mov r0, r7
    bl import_veneer_0002a0
    ldr r2, [r7, #124]
    ldr r0, [r4, #72]
    mov r1, r7
    add r2, r0, r2, lsl #2
    str r7, [r2, #360]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    ldr r0, [r4, #8]
    mov r1, sp
    bl import_veneer_0002a8
    mov r0, r8
    mov r5, #0
    str sl, [r4, #804]
    bl import_veneer_0002b0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000bf0

@ File offset 0xbc0.
.Lloc_000bc0:
    .fill 0x4, 1, 0x00

@ File offset 0xbc4.
.Lloc_000bc4:
    .fill 0x4, 1, 0x00

@ File offset 0xbc8.
.Lloc_000bc8:
    .fill 0x4, 1, 0x00

@ File offset 0xbcc.
.Lloc_000bcc:
    .fill 0x4, 1, 0x00

@ File offset 0xbd0.
.Lloc_000bd0:
    .fill 0x4, 1, 0x00

@ File offset 0xbd4.
.type sub_000bd4, %function
sub_000bd4:
    mov r5, #18
    b .Lloc_000bf0

@ File offset 0xbdc.
.type sub_000bdc, %function
sub_000bdc:
    mov r5, #21
    b .Lloc_000bf0

@ File offset 0xbe4.
.type sub_000be4, %function
sub_000be4:
    mov r5, #24
    b .Lloc_000bf0

@ File offset 0xbec.
.type sub_000bec, %function
sub_000bec:
    mov r5, #27

@ File offset 0xbf0.
.Lloc_000bf0:
    str sl, [r4, #816]
    add r4, r4, #808
    stm r4, {r5, sl}
    add sp, sp, #68
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xc08.
.Ldata_000c08:
    .asciz "DirectionalLight02"
    .byte 0x00

@ File offset 0xc1c.
.Lliteral_000c1c:
    .word 0x01000193

@ File offset 0xc20.
.Lliteral_000c20:
    .fill 0x4, 1, 0x00

@ File offset 0xc24.
.Lliteral_000c24:
    .word 0x4b189680

@ File offset 0xc28.
.Lliteral_000c28:
    .word 0x3f800000

@ File offset 0xc2c.
.Ldata_000c2c:
    .asciz "AmbientLight02"
    .byte 0x00

@ File offset 0xc3c.
.type sub_000c3c, %function
sub_000c3c:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #32]
    mov r6, r1
    cmp r0, #0
    movne r4, #0
    beq .Lloc_000c80

@ File offset 0xc58.
.Lloc_000c58:
    add r0, r5, r4, lsl #2
    mov r1, r6
    ldr r0, [r0, #40]
    bl sub_001a84
    cmp r0, #0
    nop {0}
    beq .Lloc_000c84
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_000c58

@ File offset 0xc80.
.Lloc_000c80:
    mov r0, #1

@ File offset 0xc84.
.Lloc_000c84:
    pop {r4, r5, r6, pc}

@ File offset 0xc88.
.type sub_000c88, %function
sub_000c88:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #32]
    mov r6, r1
    cmp r0, #0
    movne r4, #0
    beq .Lloc_000cdc

@ File offset 0xca4.
.Lloc_000ca4:
    add r0, r5, r4, lsl #2
    mov r1, r6
    ldr r0, [r0, #40]
    bl sub_000420
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_000ca4
    ldrb r0, [r5, #25]
    cmp r0, #1
    bne .Lloc_000cd8
    ldr r0, [r5, #64]
    mov r1, r6
    bl import_veneer_0002b8

@ File offset 0xcd8.
.Lloc_000cd8:
    strb r6, [r5, #33]

@ File offset 0xcdc.
.Lloc_000cdc:
    pop {r4, r5, r6, pc}

@ File offset 0xce0.
.type sub_000ce0, %function
sub_000ce0:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r4, [sp, #24]
    mov r7, r2
    mov r8, r3
    mov r1, #16
    mov r0, r4
    bl sub_001a6c
    cmp r0, #0
    beq .Lloc_000d30
    mov r3, r8
    mov r2, r7
    mov r1, r6
    mov r0, r5
    bl sub_0019e0
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #16
    b sub_001980

@ File offset 0xd30.
.Lloc_000d30:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xd34.
.type sub_000d34, %function
sub_000d34:
    vldr s2, .Lliteral_000f80
    push {r4, r5, r6, r7, lr}
    bic r1, r1, #255
    vmul.f32 s0, s0, s2
    vldr s1, .Lliteral_000f84
    ldr r7, .Lloc_000f8c
    mov r6, r0
    vpush {d8-d10}
    sub sp, sp, #68
    orr r5, r1, #5
    mov r4, #0
    vldr s16, .Lliteral_000f88
    vldr s21, .Lliteral_000f90
    vmul.f32 s17, s0, s1
    vmov.f32 s19, s16
    vldr s20, .Lliteral_000f94
    vldr s18, .Lliteral_000f98

@ File offset 0xd78.
.Lloc_000d78:
    and r1, r5, #255
    vmov.f32 s2, s16
    ldr r1, [r7, r1, lsl #2]
    vmov.f32 s0, s16
    add r0, sp, #16
    vmov.f32 s1, s17
    blx r1
    vldr s0, [sp, #16]
    vldr s3, [sp, #36]
    vldr s2, [sp, #56]
    vadd.f32 s1, s0, s3
    vadd.f32 s1, s1, s2
    vcmpe.f32 s1, s19
    vmrs APSR_nzcv, fpscr
    blt .Lloc_000e08
    vadd.f32 s0, s1, s20
    vsqrt.f32 s1, s0
    vdiv.f32 s0, s21, s1
    vmul.f32 s1, s1, s18
    vstr s1, [sp, #12]
    vldr s2, [sp, #40]
    vldr s1, [sp, #52]
    vsub.f32 s1, s2, s1
    vmul.f32 s1, s1, s0
    vstr s1, [sp]
    vldr s1, [sp, #48]
    vldr s2, [sp, #24]
    vsub.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #4]
    vldr s1, [sp, #20]
    vldr s2, [sp, #32]
    vsub.f32 s1, s1, s2
    vmul.f32 s0, s1, s0
    vstr s0, [sp, #8]
    b .Lloc_000f58

@ File offset 0xe08.
.Lloc_000e08:
    vmov.f32 s1, s0
    mov r0, #0
    vcmpe.f32 s1, s3
    vmrs APSR_nzcv, fpscr
    vmovcc.f32 s1, s3
    movcc r0, #1
    vcmpe.f32 s2, s1
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_000f00
    cmp r0, #0
    beq .Lloc_000e48
    cmp r0, #1
    beq .Lloc_000ea4
    cmp r0, #2
    bne .Lloc_000f58
    b .Lloc_000f00

@ File offset 0xe48.
.Lloc_000e48:
    vsub.f32 s0, s0, s3
    vsub.f32 s0, s0, s2
    vadd.f32 s0, s0, s20
    vsqrt.f32 s1, s0
    vmul.f32 s2, s1, s18
    vstr s2, [sp]
    vdiv.f32 s0, s18, s1
    vldr s1, [sp, #32]
    vldr s2, [sp, #20]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #4]
    vldr s1, [sp, #24]
    vldr s2, [sp, #48]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #8]
    vldr s1, [sp, #52]
    vldr s2, [sp, #40]
    vsub.f32 s1, s1, s2
    vmul.f32 s0, s1, s0
    vstr s0, [sp, #12]
    b .Lloc_000f58

@ File offset 0xea4.
.Lloc_000ea4:
    vsub.f32 s0, s3, s0
    vsub.f32 s0, s0, s2
    vadd.f32 s0, s0, s20
    vsqrt.f32 s1, s0
    vmul.f32 s2, s1, s18
    vstr s2, [sp, #4]
    vdiv.f32 s0, s18, s1
    vldr s1, [sp, #52]
    vldr s2, [sp, #40]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #8]
    vldr s1, [sp, #32]
    vldr s2, [sp, #20]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp]
    vldr s1, [sp, #24]
    vldr s2, [sp, #48]
    vsub.f32 s1, s1, s2
    vmul.f32 s0, s1, s0
    vstr s0, [sp, #12]
    b .Lloc_000f58

@ File offset 0xf00.
.Lloc_000f00:
    vsub.f32 s0, s2, s0
    vsub.f32 s0, s0, s3
    vadd.f32 s0, s0, s20
    vsqrt.f32 s1, s0
    vmul.f32 s2, s1, s18
    vstr s2, [sp, #8]
    vdiv.f32 s0, s18, s1
    vldr s1, [sp, #24]
    vldr s2, [sp, #48]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp]
    vldr s1, [sp, #52]
    vldr s2, [sp, #40]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #4]
    vldr s1, [sp, #32]
    vldr s2, [sp, #20]
    vsub.f32 s1, s1, s2
    vmul.f32 s0, s1, s0
    vstr s0, [sp, #12]

@ File offset 0xf58.
.Lloc_000f58:
    add r0, r6, r4, lsl #2
    mov r1, sp
    ldr r0, [r0, #40]
    bl sub_000438
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_000d78
    add sp, sp, #68
    vpop {d8-d10}
    pop {r4, r5, r6, r7, pc}

@ File offset 0xf80.
.Lliteral_000f80:
    .word 0x40490fdb

@ File offset 0xf84.
.Lliteral_000f84:
    .word 0x3bb60b61

@ File offset 0xf88.
.Lliteral_000f88:
    .fill 0x4, 1, 0x00

@ Import _ZZNK4gfl24math13EulerRotation8ToMatrixEvE14s_ToMatrixList (VA 0x006722c8)
@ File offset 0xf8c.
.Lloc_000f8c:
    .fill 0x4, 1, 0x00

@ File offset 0xf90.
.Lliteral_000f90:
    .word 0xbf000000

@ File offset 0xf94.
.Lliteral_000f94:
    .word 0x3f800000

@ File offset 0xf98.
.Lliteral_000f98:
    .word 0x3f000000

@ File offset 0xf9c.
.type sub_000f9c, %function
sub_000f9c:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0

@ File offset 0xfa8.
.Lloc_000fa8:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #40]
    bl sub_001974
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd8
    ldr r1, [r6, #40]
    ldr r0, [r5, #8]
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00100c

@ File offset 0xfd8.
.Lloc_000fd8:
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_000fa8
    ldr r0, [r5, #8]
    add r1, r5, #300
    bl import_veneer_0002c0
    cmp r0, #0
    nop {0}
    beq .Lloc_00100c
    ldr r0, [r5, #804]
    cmp r0, #3
    moveq r0, #1
    movne r0, #0

@ File offset 0x100c.
.Lloc_00100c:
    pop {r4, r5, r6, pc}

@ File offset 0x1010.
.type sub_001010, %function
sub_001010:
    ldrb r2, [r0, #32]
    cmp r2, #0
    beq .Lloc_001040
    cmp r1, #8
    beq .Lloc_001050
    bgt .Lloc_001044
    cmp r1, #0
    cmpne r1, #2
    cmpne r1, #5
    beq .Lloc_001050

@ File offset 0x1038.
.Lloc_001038:
    mov r1, #0
    str r1, [r0, #812]

@ File offset 0x1040.
.Lloc_001040:
    bx lr

@ File offset 0x1044.
.Lloc_001044:
    cmp r1, #11
    cmpne r1, #14
    bne .Lloc_001038

@ File offset 0x1050.
.Lloc_001050:
    str r1, [r0, #812]
    bx lr

@ File offset 0x1058.
.type sub_001058, %function
sub_001058:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_00108c
    cmp r0, #1
    moveq r5, #0
    beq .Lloc_0010fc
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_001184
    b .Lloc_001180

@ File offset 0x108c.
.Lloc_00108c:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #40]
    bl sub_001974
    cmp r0, #0
    nop {0}
    beq .Lloc_0010b4
    ldr r0, [r6, #40]
    ldr r1, [r0, #12]
    ldr r0, [r4, #56]
    bl import_veneer_0002c8

@ File offset 0x10b4.
.Lloc_0010b4:
    add r5, r5, #1
    cmp r5, #4
    blt .Lloc_00108c
    ldr r0, [r4, #60]
    ldr r1, [r4, #68]
    ldr r0, [r0, #4]
    bl import_veneer_0002d0
    ldr r0, [r4, #56]
    ldr r1, [r4, #68]
    ldr r0, [r0, #4]
    bl import_veneer_0002d0
    add r0, r4, #316
    nop {0}
    bl import_veneer_0002d8
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]
    b .Lloc_001180

@ File offset 0x10fc.
.Lloc_0010fc:
    add r0, r4, r5, lsl #2
    ldr r0, [r0, #40]
    bl sub_00076c
    add r5, r5, #1
    cmp r5, #4
    blt .Lloc_0010fc
    ldr r0, [r4, #312]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001134
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #312]

@ File offset 0x1134.
.Lloc_001134:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_001150
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x1150.
.Lloc_001150:
    ldr r0, [r4, #308]
    cmp r0, #0
    beq .Lloc_00116c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #308]

@ File offset 0x116c.
.Lloc_00116c:
    ldr r0, [r4, #300]
    bl import_veneer_000220
    ldr r0, [r4, #36]
    add r0, r0, #1
    str r0, [r4, #36]

@ File offset 0x1180.
.Lloc_001180:
    mov r0, #0

@ File offset 0x1184.
.Lloc_001184:
    pop {r4, r5, r6, pc}

@ File offset 0x1188.
.type sub_001188, %function
sub_001188:
    ldr r1, [r0, #4]
    cmp r1, #0
    ldreq r1, [r0]
    mov r0, r0
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    mov r4, r1
    vpush {d8}
    sub sp, sp, #4
    ldrb r0, [r0, #25]
    cmp r0, #0
    beq .Lloc_0011e8
    ldr r0, [r5, #804]
    vldr s16, .Lliteral_0012e8
    mov r7, #1
    cmp r0, #0
    beq .Lloc_001200
    cmp r0, #1
    beq .Lloc_00123c
    cmp r0, #2
    beq .Lloc_001254
    cmp r0, #3
    beq .Lloc_0012c8
    b .Lloc_0012d8

@ File offset 0x11e8.
.Lloc_0011e8:
    mov r0, #3
    str r0, [r5, #804]
    add sp, sp, #4
    mov r0, #1
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1200.
.Lloc_001200:
    ldr r0, [r5, #64]
    bl import_veneer_0002e0
    cmp r0, #0
    nop {0}
    bne .Lloc_00123c
    ldr r0, [r5, #64]
    mov r1, #0
    bl import_veneer_0002e8
    vstr s16, [sp]
    ldr r0, [r5, #64]
    mov r2, r4
    mov r1, sp
    bl import_veneer_0002f0
    strb r7, [r5, #820]
    str r7, [r5, #804]

@ File offset 0x123c.
.Lloc_00123c:
    ldr r0, [r5, #64]
    bl import_veneer_0002f8
    cmp r0, #0
    movne r0, #2
    strne r0, [r5, #804]
    beq .Lloc_0012d8

@ File offset 0x1254.
.Lloc_001254:
    mov r3, #0
    ldr r0, [r5, #64]
    mov r2, #1
    mov r1, r3
    bl import_veneer_000300
    mov r4, #0

@ File offset 0x126c.
.Lloc_00126c:
    ldr r0, [r5, #64]
    and r1, r4, #255
    bl import_veneer_000308
    movs r6, r0
    nop {0}
    beq .Lloc_0012a0
    vmov.f32 s0, s16
    vmov.f32 s2, s0
    vmov.f32 s1, s0
    bl import_veneer_000310
    ldr r1, [r6, #4]
    ldr r0, [r5, #60]
    bl import_veneer_000318

@ File offset 0x12a0.
.Lloc_0012a0:
    add r4, r4, #1
    cmp r4, #5
    blt .Lloc_00126c
    ldrb r1, [r5, #24]
    ldr r0, [r5, #64]
    bl import_veneer_000320
    ldr r0, [r5, #804]
    strb r7, [r5, #821]
    add r0, r0, #1
    str r0, [r5, #804]

@ File offset 0x12c8.
.Lloc_0012c8:
    add sp, sp, #4
    mov r0, #1
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x12d8.
.Lloc_0012d8:
    add sp, sp, #4
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x12e8.
.Lliteral_0012e8:
    .fill 0x4, 1, 0x00

@ File offset 0x12ec.
.type sub_0012ec, %function
sub_0012ec:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r0, r1
    mov r6, #0
    bl import_veneer_0002b0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00133c

@ File offset 0x130c.
.Lloc_00130c:
    .fill 0x4, 1, 0x00

@ File offset 0x1310.
.Lloc_001310:
    .fill 0x4, 1, 0x00

@ File offset 0x1314.
.Lloc_001314:
    .fill 0x4, 1, 0x00

@ File offset 0x1318.
.Lloc_001318:
    .fill 0x4, 1, 0x00

@ File offset 0x131c.
.Lloc_00131c:
    .fill 0x4, 1, 0x00

@ File offset 0x1320.
.type sub_001320, %function
sub_001320:
    mov r6, #18
    b .Lloc_00133c

@ File offset 0x1328.
.type sub_001328, %function
sub_001328:
    mov r6, #21
    b .Lloc_00133c

@ File offset 0x1330.
.type sub_001330, %function
sub_001330:
    mov r6, #24
    b .Lloc_00133c

@ File offset 0x1338.
.type sub_001338, %function
sub_001338:
    mov r6, #27

@ File offset 0x133c.
.Lloc_00133c:
    ldr r0, [r5, #808]
    sub r0, r0, #17
    cmp r0, #12
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x134c.
.Lloc_00134c:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1350.
.Lloc_001350:
    .fill 0x4, 1, 0x00

@ File offset 0x1354.
.Lloc_001354:
    .fill 0x4, 1, 0x00

@ File offset 0x1358.
.Lloc_001358:
    .fill 0x4, 1, 0x00

@ File offset 0x135c.
.Lloc_00135c:
    .fill 0x4, 1, 0x00

@ File offset 0x1360.
.Lloc_001360:
    .fill 0x4, 1, 0x00

@ File offset 0x1364.
.Lloc_001364:
    .fill 0x4, 1, 0x00

@ File offset 0x1368.
.Lloc_001368:
    .fill 0x4, 1, 0x00

@ File offset 0x136c.
.Lloc_00136c:
    .fill 0x4, 1, 0x00

@ File offset 0x1370.
.Lloc_001370:
    .fill 0x4, 1, 0x00

@ File offset 0x1374.
.Lloc_001374:
    .fill 0x4, 1, 0x00

@ File offset 0x1378.
.Lloc_001378:
    .fill 0x4, 1, 0x00

@ File offset 0x137c.
.Lloc_00137c:
    .fill 0x4, 1, 0x00

@ File offset 0x1380.
.type sub_001380, %function
sub_001380:
    ldrb r0, [r5, #32]
    ldr r7, [r5, #808]
    cmp r0, #0
    movne r4, #0
    beq .Lloc_0013bc

@ File offset 0x1394.
.Lloc_001394:
    add r0, r5, r4, lsl #2
    mov r1, r7
    ldr r0, [r0, #40]
    bl sub_001a84
    cmp r0, #0
    nop {0}
    beq .Lloc_00134c
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_001394

@ File offset 0x13bc.
.Lloc_0013bc:
    sub r1, r6, #1
    mov r0, r5
    str r1, [r5, #808]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_001918

@ File offset 0x13d0.
.type sub_0013d0, %function
sub_0013d0:
    ldrb r0, [r5, #32]
    ldr r6, [r5, #808]
    cmp r0, #0
    movne r4, #0
    beq .Lloc_00140c

@ File offset 0x13e4.
.Lloc_0013e4:
    add r0, r5, r4, lsl #2
    mov r1, r6
    ldr r0, [r0, #40]
    bl sub_001a84
    cmp r0, #0
    nop {0}
    beq .Lloc_00134c
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_0013e4

@ File offset 0x140c.
.Lloc_00140c:
    ldr r0, [r5, #808]
    b .Lloc_001420

@ File offset 0x1414.
.type sub_001414, %function
sub_001414:
    ldr r0, [r5, #808]
    cmp r0, r6
    beq .Lloc_00134c

@ File offset 0x1420.
.Lloc_001420:
    add r1, r0, #1
    mov r0, r5
    str r1, [r5, #808]
    pop {r4, r5, r6, r7, r8, lr}
    b sub_001918

@ File offset 0x1434.
.type sub_001434, %function
sub_001434:
    ldr r0, [r0, #8]
    mov r1, #81
    b import_veneer_000328

@ File offset 0x1440.
.type sub_001440, %function
sub_001440:
    push {r4, lr}
    mov r0, r1
    mov r4, #0
    bl import_veneer_0002b0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00148c

@ File offset 0x145c.
.Lloc_00145c:
    .fill 0x4, 1, 0x00

@ File offset 0x1460.
.Lloc_001460:
    .fill 0x4, 1, 0x00

@ File offset 0x1464.
.Lloc_001464:
    .fill 0x4, 1, 0x00

@ File offset 0x1468.
.Lloc_001468:
    .fill 0x4, 1, 0x00

@ File offset 0x146c.
.Lloc_00146c:
    .fill 0x4, 1, 0x00

@ File offset 0x1470.
.type sub_001470, %function
sub_001470:
    mov r4, #18
    b .Lloc_00148c

@ File offset 0x1478.
.type sub_001478, %function
sub_001478:
    mov r4, #21
    b .Lloc_00148c

@ File offset 0x1480.
.type sub_001480, %function
sub_001480:
    mov r4, #24
    b .Lloc_00148c

@ File offset 0x1488.
.type sub_001488, %function
sub_001488:
    mov r4, #27

@ File offset 0x148c.
.Lloc_00148c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1494.
.type sub_001494, %function
sub_001494:
    ldr r0, [r0, #8]
    mov r1, #81
    b import_veneer_000330

@ File offset 0x14a0.
.type sub_0014a0, %function
sub_0014a0:
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r2
    ldr r1, .Lloc_001500
    mov r3, #3
    mov r2, #16
    bl import_veneer_000370
    vldr s0, .Lliteral_001504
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
    b import_veneer_000378

@ File offset 0x1500.
.Lloc_001500:
    .fill 0x4, 1, 0x00

@ File offset 0x1504.
.Lliteral_001504:
    .fill 0x4, 1, 0x00

@ File offset 0x1508.
.type sub_001508, %function
sub_001508:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d10}
    vmov.f32 s16, s0
    bl import_veneer_000380
    vmov.f32 s17, s0
    vmov.f32 s0, s16
    bl import_veneer_000388
    vneg.f32 s19, s0
    vmov.f32 s18, s0
    ldr r1, .Lloc_001594
    mov r0, r4
    vldr s16, .Lliteral_00158c
    vldr s20, .Lliteral_001590
    mov r3, #3
    mov r2, #16
    bl import_veneer_000370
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

@ File offset 0x158c.
.Lliteral_00158c:
    .fill 0x4, 1, 0x00

@ File offset 0x1590.
.Lliteral_001590:
    .word 0x3f800000

@ File offset 0x1594.
.Lloc_001594:
    .fill 0x4, 1, 0x00

@ File offset 0x1598.
.type sub_001598, %function
sub_001598:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d10}
    vmov.f32 s16, s0
    bl import_veneer_000380
    vmov.f32 s17, s0
    vmov.f32 s0, s16
    bl import_veneer_000388
    vmov.f32 s18, s0
    vneg.f32 s20, s0
    ldr r1, .Lloc_001624
    mov r0, r4
    vldr s16, .Lliteral_00161c
    vldr s19, .Lliteral_001620
    mov r3, #3
    mov r2, #16
    bl import_veneer_000370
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

@ File offset 0x161c.
.Lliteral_00161c:
    .fill 0x4, 1, 0x00

@ File offset 0x1620.
.Lliteral_001620:
    .word 0x3f800000

@ File offset 0x1624.
.Lloc_001624:
    .fill 0x4, 1, 0x00

@ File offset 0x1628.
.type sub_001628, %function
sub_001628:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d10}
    vmov.f32 s16, s0
    bl import_veneer_000380
    vmov.f32 s17, s0
    vmov.f32 s0, s16
    bl import_veneer_000388
    vneg.f32 s20, s0
    vmov.f32 s18, s0
    ldr r1, .Lloc_0016b4
    mov r0, r4
    vldr s16, .Lliteral_0016ac
    vldr s19, .Lliteral_0016b0
    mov r3, #3
    mov r2, #16
    bl import_veneer_000370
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

@ File offset 0x16ac.
.Lliteral_0016ac:
    .fill 0x4, 1, 0x00

@ File offset 0x16b0.
.Lliteral_0016b0:
    .word 0x3f800000

@ File offset 0x16b4.
.Lloc_0016b4:
    .fill 0x4, 1, 0x00

@ File offset 0x16b8.
.type sub_0016b8, %function
sub_0016b8:
    push {r4, lr}
    ldr r1, .Lloc_001764
    mov r3, #4
    vpush {d8}
    mov r2, #16
    bl import_veneer_000370
    vldr s16, .Lliteral_001768
    ldr r1, .Lloc_001764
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
    vstr s16, [r0, #48]
    vstr s16, [r0, #52]
    vstr s16, [r0, #56]
    vstr s16, [r0, #60]
    add r0, r0, #64
    mov r3, #3
    mov r2, #16
    bl import_veneer_000370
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
    sub r0, r0, #64
    vpop {d8}
    pop {r4, pc}

@ File offset 0x1764.
.Lloc_001764:
    .fill 0x4, 1, 0x00

@ File offset 0x1768.
.Lliteral_001768:
    .fill 0x4, 1, 0x00

@ File offset 0x176c.
.type sub_00176c, %function
sub_00176c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_0017d8
    ldr r6, .Lloc_0017dc
    add r1, r4, #520
    mov r0, #0
    ldr r2, [r6, r5, lsl #2]
    strb r0, [r2, r1]
    ldr r1, [r6, r5, lsl #2]
    add r0, r4, #140
    bl import_veneer_000188
    mov r1, #0
    bl import_veneer_000190
    ldr r1, [r6, r5, lsl #2]
    add r0, r4, #140
    bl import_veneer_000198
    mov r1, #0
    bl import_veneer_000190
    ldr r1, [r6, r5, lsl #2]
    add r0, r4, #140
    bl import_veneer_0001a0
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000190

@ File offset 0x17d8.
.Lloc_0017d8:
    pop {r4, r5, r6, pc}

@ File offset 0x17dc.
.Lloc_0017dc:
    .fill 0x4, 1, 0x00

@ File offset 0x17e0.
.type sub_0017e0, %function
sub_0017e0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r6, [r0, #816]
    cmp r6, #16
    ldrcc pc, [pc, r6, lsl #2]

@ File offset 0x17f4.
.Lloc_0017f4:
    pop {r4, r5, r6, pc}

@ File offset 0x17f8.
.Lloc_0017f8:
    .fill 0x4, 1, 0x00

@ File offset 0x17fc.
.Lloc_0017fc:
    .fill 0x4, 1, 0x00

@ File offset 0x1800.
.Lloc_001800:
    .fill 0x4, 1, 0x00

@ File offset 0x1804.
.Lloc_001804:
    .fill 0x4, 1, 0x00

@ File offset 0x1808.
.Lloc_001808:
    .fill 0x4, 1, 0x00

@ File offset 0x180c.
.Lloc_00180c:
    .fill 0x4, 1, 0x00

@ File offset 0x1810.
.Lloc_001810:
    .fill 0x4, 1, 0x00

@ File offset 0x1814.
.Lloc_001814:
    .fill 0x4, 1, 0x00

@ File offset 0x1818.
.Lloc_001818:
    .fill 0x4, 1, 0x00

@ File offset 0x181c.
.Lloc_00181c:
    .fill 0x4, 1, 0x00

@ File offset 0x1820.
.Lloc_001820:
    .fill 0x4, 1, 0x00

@ File offset 0x1824.
.Lloc_001824:
    .fill 0x4, 1, 0x00

@ File offset 0x1828.
.Lloc_001828:
    .fill 0x4, 1, 0x00

@ File offset 0x182c.
.Lloc_00182c:
    .fill 0x4, 1, 0x00

@ File offset 0x1830.
.Lloc_001830:
    .fill 0x4, 1, 0x00

@ File offset 0x1834.
.Lloc_001834:
    .fill 0x4, 1, 0x00

@ File offset 0x1838.
.type sub_001838, %function
sub_001838:
    ldrb r0, [r5, #32]
    cmp r0, #0
    movne r4, #0
    beq .Lloc_001870

@ File offset 0x1848.
.Lloc_001848:
    add r0, r5, r4, lsl #2
    mov r1, r6
    ldr r0, [r0, #40]
    bl sub_001a84
    cmp r0, #0
    nop {0}
    beq .Lloc_0017f4
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_001848

@ File offset 0x1870.
.Lloc_001870:
    ldr r0, [r5, #812]
    cmp r0, #0
    beq .Lloc_0018f0
    sub r1, r0, #1
    mov r0, r5
    str r1, [r5, #816]
    pop {r4, r5, r6, lr}
    b sub_001918

@ File offset 0x1890.
.type sub_001890, %function
sub_001890:
    ldrb r0, [r5, #32]
    cmp r0, #0
    movne r4, #0
    beq .Lloc_0018c8

@ File offset 0x18a0.
.Lloc_0018a0:
    add r0, r5, r4, lsl #2
    mov r1, r6
    ldr r0, [r0, #40]
    bl sub_001a84
    cmp r0, #0
    nop {0}
    beq .Lloc_0017f4
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_0018a0

@ File offset 0x18c8.
.Lloc_0018c8:
    ldr r0, [r5, #816]
    add r1, r0, #1
    mov r0, r5
    str r1, [r5, #816]
    pop {r4, r5, r6, lr}
    b sub_001918

@ File offset 0x18e0.
.type sub_0018e0, %function
sub_0018e0:
    ldr r0, [r5, #812]
    cmp r0, #0
    subne r0, r0, #1
    beq .Lloc_0017f4

@ File offset 0x18f0.
.Lloc_0018f0:
    str r0, [r5, #816]
    pop {r4, r5, r6, pc}

@ File offset 0x18f8.
.type sub_0018f8, %function
sub_0018f8:
    ldr r0, [r5, #812]
    cmp r6, r0
    beq .Lloc_0017f4
    add r1, r6, #1
    mov r0, r5
    str r1, [r5, #816]
    pop {r4, r5, r6, lr}
    mov r0, r0

@ File offset 0x1918.
.type sub_001918, %function
sub_001918:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #32]
    mov r6, r1
    cmp r0, #0
    movne r4, #0
    beq .Lloc_001970

@ File offset 0x1934.
.Lloc_001934:
    add r0, r5, r4, lsl #2
    mov r1, r6
    ldr r0, [r0, #40]
    bl sub_00176c
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_001934
    mov r4, #0

@ File offset 0x1954.
.Lloc_001954:
    mov r1, r6
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #40]
    bl sub_000464
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_001954

@ File offset 0x1970.
.Lloc_001970:
    pop {r4, r5, r6, pc}

@ File offset 0x1974.
.type sub_001974, %function
sub_001974:
#ifdef CRO_USE_CPP
    cpp_body background_get_signed_byte_20c, 12
#else
    add r0, r0, #512
    ldrsb r0, [r0, #12]
    bx lr
#endif

@ File offset 0x1980.
.type sub_001980, %function
sub_001980:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    vmov.f32 s16, s0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0019d4
    ldr r6, .Lloc_0019dc
    add r0, r4, #140
    ldr r1, [r6, r5, lsl #2]
    bl import_veneer_000188
    vstr s16, [r0, #8]
    ldr r1, [r6, r5, lsl #2]
    add r0, r4, #140
    bl import_veneer_000198
    vstr s16, [r0, #8]
    ldr r1, [r6, r5, lsl #2]
    add r0, r4, #140
    bl import_veneer_0001a0
    vstr s16, [r0, #8]

@ File offset 0x19d4.
.Lloc_0019d4:
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x19dc.
.Lloc_0019dc:
    .fill 0x4, 1, 0x00

@ File offset 0x19e0.
.type sub_0019e0, %function
sub_0019e0:
    vmov s1, r1
    vmov s2, r2
    vmov s0, r3
    vldr s4, .Lliteral_001a54
    vldr s3, .Lliteral_001a58
    vldr s5, .Lliteral_001a5c
    vcvt.f32.s32 s1, s1
    vcvt.f32.s32 s2, s2
    vcvt.f32.s32 s0, s0
    push {r4, lr}
    vpush {d8}
    vldr s16, .Lliteral_001a60
    vmul.f32 s1, s1, s4
    vmul.f32 s2, s2, s3
    vmul.f32 s0, s0, s5
    vadd.f32 s1, s1, s2
    vadd.f32 s17, s1, s0
    vmov.f32 s0, s16
    vldr s1, .Lliteral_001a64
    bl import_veneer_000390
    vmul.f32 s0, s0, s17
    vldr s1, .Lliteral_001a68
    vcvt.s32.f32 s0, s0
    vcvt.f32.s32 s17, s0
    vmov.f32 s0, s16
    bl import_veneer_000390
    vmul.f32 s0, s0, s17
    vpop {d8}
    pop {r4, pc}

@ File offset 0x1a54.
.Lliteral_001a54:
    .word 0x41a00000

@ File offset 0x1a58.
.Lliteral_001a58:
    .word 0x3eaaaaab

@ File offset 0x1a5c.
.Lliteral_001a5c:
    .word 0x3bb60b61

@ File offset 0x1a60.
.Lliteral_001a60:
    .word 0x41200000

@ File offset 0x1a64.
.Lliteral_001a64:
    .word 0x40000000

@ File offset 0x1a68.
.Lliteral_001a68:
    .word 0xc0000000

@ File offset 0x1a6c.
.type sub_001a6c, %function
sub_001a6c:
    ldr r2, .Lloc_001a80
    add r0, r0, #520
    ldr r1, [r2, r1, lsl #2]
    ldrsb r0, [r1, r0]
    bx lr

@ File offset 0x1a80.
.Lloc_001a80:
    .fill 0x4, 1, 0x00

@ File offset 0x1a84.
.type sub_001a84, %function
sub_001a84:
#ifdef CRO_USE_CPP
    cpp_body background_call_and_return_at_001a84_uint32, 0x44
    .set .Lloc_001abc, sub_001a84 + 0x38
    .set .Lloc_001ac0, sub_001a84 + 0x3c
    .set .Lloc_001ac4, sub_001a84 + 0x40
#else
    push {r4, lr}
    ldr r2, [r0, #8]
    cmp r2, #0
    beq .Lloc_001abc
    ldr r2, .Lloc_001ac4
    add r0, r0, #140
    ldr r1, [r2, r1, lsl #2]
    bl import_veneer_000198
    ldr r1, [r0, #44]
    cmp r1, #0
    beq .Lloc_001abc
    ldrb r0, [r0, #22]
    cmp r0, #0
    beq .Lloc_001ac0

@ File offset 0x1abc.
.Lloc_001abc:
    mov r0, #1

@ File offset 0x1ac0.
.Lloc_001ac0:
    pop {r4, pc}

@ File offset 0x1ac4.
.Lloc_001ac4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1ac8.
.type sub_001ac8, %function
sub_001ac8:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #40
    mov r4, r0
    mov r5, #0

@ File offset 0x1ad8.
.Lloc_001ad8:
    ldr r1, [r4, #28]
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #40]
    bl sub_000524
    cmp r0, #0
    nop {0}
    beq .Lloc_001b04
    ldr r0, [r6, #40]
    ldr r1, [r0, #12]
    ldr r0, [r4, #56]
    bl import_veneer_000318

@ File offset 0x1b04.
.Lloc_001b04:
    add r5, r5, #1
    cmp r5, #4
    blt .Lloc_001ad8
    ldr r1, [r4, #300]
    add r0, r4, #304
    bl import_veneer_0001a8
    mov r0, sp
    nop {0}
    bl import_veneer_000338
    mov r1, #0
    add r0, r4, #304
    bl import_veneer_0001c0
    mov r1, r0
    mov r0, sp
    bl import_veneer_000340
    ldr r8, .Lloc_001d90
    ldr r5, [r4, #28]
    ldr r7, .Lloc_001d94
    mov r6, sp
    ldr r0, [r8]
    cmp r0, #0
    bne .Lloc_001b9c
    ldr r0, [r7]
    cmp r0, #0
    beq .Lloc_001b7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x1b7c.
.Lloc_001b7c:
    cmp r5, #0
    bne .Lloc_001b98
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x1b98.
.Lloc_001b98:
    str r5, [r7]

@ File offset 0x1b9c.
.Lloc_001b9c:
    ldr r0, [r8]
    ldr sl, .Lloc_001d98
    mov r1, r6
    add r0, r0, #1
    str r0, [r8]
    ldr r0, [sl]
    bl import_veneer_0001d8
    mov r5, r0
    ldr r0, [r8]
    mov r9, #0
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    streq r9, [r7]
    bge .Lloc_001bec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x1bec.
.Lloc_001bec:
    str r5, [r4, #308]
    ldr r0, [r4, #28]
    mov r1, r5
    bl import_veneer_000278
    mov r1, r0
    str r0, [r4, #68]
    ldr r0, [r4, #56]
    ldr r0, [r0, #4]
    bl import_veneer_000348
    ldr r0, [r4, #60]
    ldr r1, [r4, #68]
    ldr r0, [r0, #4]
    bl import_veneer_000348
    add r0, sp, #32
    nop {0}
    bl import_veneer_0001f0
    mov r1, #1
    add r0, r4, #304
    bl import_veneer_0001c0
    mov r1, r0
    add r0, sp, #32
    bl import_veneer_0001f8
    ldr r0, [r8]
    ldr r5, [r4, #28]
    add r6, sp, #32
    cmp r0, #0
    bne .Lloc_001c98
    ldr r0, [r7]
    cmp r0, #0
    beq .Lloc_001c78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x1c78.
.Lloc_001c78:
    cmp r5, #0
    bne .Lloc_001c94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x1c94.
.Lloc_001c94:
    str r5, [r7]

@ File offset 0x1c98.
.Lloc_001c98:
    ldr r0, [r8]
    mov r1, r6
    add r0, r0, #1
    str r0, [r8]
    ldr r0, [sl]
    bl import_veneer_0001d8
    mov r5, r0
    ldr r0, [r8]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    streq r9, [r7]
    bge .Lloc_001ce0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0

@ File offset 0x1ce0.
.Lloc_001ce0:
    str r5, [r4, #312]
    ldr r1, [r4]
    ldr r2, [r4, #68]
    add r0, r4, #316
    bl import_veneer_000350
    mov r2, #0
    mov r1, r2
    add r0, r4, #316
    bl import_veneer_000358
    ldr r1, [r4, #312]
    nop {0}
    bl import_veneer_000190
    mov r2, #0
    mov r1, r2
    add r0, r4, #316
    bl import_veneer_000360
    ldr r1, [r4, #312]
    nop {0}
    bl import_veneer_000190
    ldr r0, [r4, #68]
    mov r5, #1
    strb r5, [r0, #292]
    add r0, sp, #32
    bl import_veneer_000200
    mov r0, sp
    nop {0}
    bl import_veneer_000368
    strb r5, [r4, #32]
    mov r1, #0
    mov r0, r4
    strb r5, [r4, #33]
    bl sub_001918
    mov r1, #16
    mov r0, r4
    bl sub_001918
    ldr r1, [r4, #808]
    cmp r1, #0
    beq .Lloc_001d88
    add sp, sp, #40
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b sub_001918

@ File offset 0x1d88.
.Lloc_001d88:
    add sp, sp, #40
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x1d90.
.Lloc_001d90:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x1d94.
.Lloc_001d94:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x1d98.
.Lloc_001d98:
    .fill 0x4, 1, 0x00

@ File offset 0x1d9c.
.type sub_001d9c, %function
sub_001d9c:
#ifdef CRO_USE_CPP
    cpp_body background_set_word_24_and_byte_20, 16
#else
    mov r1, #0
    str r1, [r0, #36]
    strb r1, [r0, #32]
    bx lr
#endif

@ File offset 0x1dac.
.type sub_001dac, %function
sub_001dac:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r8, r1
    mov r9, r2
    mov r7, r3
    vpush {d8}
    sub sp, sp, #88
    ldrb r0, [r0, #32]
    cmp r0, #0
    movne r5, #0
    beq .Lloc_001fec

@ File offset 0x1dd8.
.Lloc_001dd8:
    add r6, r4, r5, lsl #2
    mov r1, #16
    ldr sl, [r6, #40]
    mov r0, sl
    bl sub_001a6c
    cmp r0, #0
    nop {0}
    beq .Lloc_001e18
    mov r3, r7
    mov r2, r9
    mov r1, r8
    mov r0, r4
    bl sub_0019e0
    mov r1, #16
    mov r0, sl
    bl sub_001980

@ File offset 0x1e18.
.Lloc_001e18:
    ldr r0, [r6, #40]
    bl sub_000840
    add r5, r5, #1
    cmp r5, #4
    blt .Lloc_001dd8
    mov r3, r7
    mov r2, r9
    mov r1, r8
    mov r0, r4
    bl sub_0012ec
    mov r0, r4
    nop {0}
    bl sub_0017e0
    mov r2, #0
    mov r1, r2
    add r0, r4, #316
    bl import_veneer_000358
    mov r5, r0
    mov r3, r7
    mov r2, r9
    mov r1, r8
    mov r0, r4
    bl sub_0019e0
    mov r2, #0
    vstr s0, [r5, #8]
    mov r1, r2
    add r0, r4, #316
    bl import_veneer_000360
    mov r5, r0
    mov r3, r7
    mov r2, r9
    mov r1, r8
    mov r0, r4
    bl sub_0019e0
    vstr s0, [r5, #8]
    add r0, r4, #316
    bl import_veneer_000398
    vldr s0, .Lliteral_002000
    vldr s16, .Lliteral_001ff8
    vldr s17, .Lliteral_001ffc
    vstr s0, [sp, #8]
    add r5, sp, #12
    vstmia sp, {s16-s17}
    add r0, sp, #20
    ldr r1, .Lloc_002004
    mov r3, #4
    mov r2, #16
    vstmia r5, {s16-s17}
    bl import_veneer_000370
    vstr s17, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    mov r1, r0
    vstr s16, [r0, #12]
    add r0, r0, #16
    add r2, r1, #36
    vstmia r0, {s16-s17}
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r1, #32]
    add r0, r1, #56
    vstmia r2, {s16-s17}
    vstr s16, [r1, #44]
    vstr s16, [r1, #48]
    vstr s16, [r1, #52]
    mov r1, sp
    vstmia r0, {s16-s17}
    ldr r0, [r4, #188]
    str r0, [sp, #20]
    ldr r0, [r4, #192]
    str r0, [sp, #24]
    ldr r0, [r4, #196]
    str r0, [sp, #28]
    ldr r0, [r4, #200]
    str r0, [sp, #32]
    ldr r0, [r4, #204]
    str r0, [sp, #36]
    ldr r0, [r4, #208]
    str r0, [sp, #40]
    ldr r0, [r4, #212]
    str r0, [sp, #44]
    ldr r0, [r4, #216]
    str r0, [sp, #48]
    ldr r0, [r4, #220]
    str r0, [sp, #52]
    ldr r0, [r4, #224]
    str r0, [sp, #56]
    ldr r0, [r4, #228]
    str r0, [sp, #60]
    ldr r0, [r4, #232]
    str r0, [sp, #64]
    ldr r0, [r4, #236]
    str r0, [sp, #68]
    ldr r0, [r4, #240]
    str r0, [sp, #72]
    ldr r0, [r4, #244]
    str r0, [sp, #76]
    ldr r0, [r4, #248]
    str r0, [sp, #80]
    ldr r0, [r4, #68]
    bl import_veneer_0003a0
    ldrb r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_001fec
    ldrb r0, [r4, #25]
    cmp r0, #1
    bne .Lloc_001fec
    vstr s16, [sp, #4]
    vldr s0, .Lliteral_002008
    mov r3, r9
    vstr s0, [sp, #8]
    vstr s16, [sp, #12]
    str r7, [sp]
    ldr r0, [r4, #64]
    mov r2, r8
    add r1, sp, #4
    bl import_veneer_0003a8

@ File offset 0x1fec.
.Lloc_001fec:
    add sp, sp, #88
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1ff8.
.Lliteral_001ff8:
    .fill 0x4, 1, 0x00

@ File offset 0x1ffc.
.Lliteral_001ffc:
    .word 0x3f800000

@ File offset 0x2000.
.Lliteral_002000:
    .word 0x461c4000

@ File offset 0x2004.
.Lloc_002004:
    .fill 0x4, 1, 0x00

@ File offset 0x2008.
.Lliteral_002008:
    .word 0x43480000

@ Export _ZN3btl8BgSystem8IsEnalbeEv
@ File offset 0x200c.
.type sub_00200c, %function
sub_00200c:
.Lloc_00200c:
_ZN3btl8BgSystem8IsEnalbeEv:
    ldrsb r0, [r0, #32]
    bx lr

@ Export _ZN3btl8BgSystem9IsVisibleEv
@ File offset 0x2014.
.type sub_002014, %function
sub_002014:
.Lloc_002014:
_ZN3btl8BgSystem9IsVisibleEv:
    ldrsb r0, [r0, #33]
    bx lr

@ File offset 0x201c.
.type sub_00201c, %function
sub_00201c:
    push {r4, lr}
    ldr ip, [r1]
    add r3, r0, #76
    str ip, [r0, #76]
    ldr ip, [r1, #4]
    str ip, [r0, #80]
    ldr ip, [r1, #8]
    str ip, [r0, #84]
    ldr ip, [r1, #12]
    str ip, [r0, #88]
    ldr ip, [r1, #16]
    str ip, [r0, #92]
    ldr ip, [r1, #20]
    str ip, [r0, #96]
    ldr ip, [r1, #24]
    str ip, [r0, #100]
    ldr ip, [r1, #28]
    str ip, [r0, #104]
    ldr ip, [r1, #32]
    str ip, [r3, #32]
    ldr ip, [r1, #36]
    str ip, [r3, #36]
    ldr ip, [r1, #40]
    str ip, [r3, #40]
    ldr ip, [r1, #44]
    str ip, [r3, #44]
    ldr r3, [r1, #48]
    str r3, [r0, #124]
    ldr r3, [r1, #52]
    str r3, [r0, #128]
    ldr r3, [r1, #56]
    str r3, [r0, #132]
    ldr r1, [r1, #60]
    str r1, [r0, #136]
    ldr r3, [r2]
    add r1, r0, #140
    str r3, [r0, #140]
    ldr r3, [r2, #4]
    str r3, [r0, #144]
    ldr r3, [r2, #8]
    str r3, [r0, #148]
    ldr r3, [r2, #12]
    str r3, [r0, #152]
    ldr ip, [r2, #16]
    str ip, [r0, #156]
    ldr ip, [r2, #20]
    str ip, [r0, #160]
    ldr ip, [r2, #24]
    str ip, [r0, #164]
    ldr ip, [r2, #28]
    str ip, [r0, #168]
    ldr r3, [r2, #32]
    str r3, [r1, #32]
    ldr r3, [r2, #36]
    str r3, [r1, #36]
    ldr r3, [r2, #40]
    str r3, [r1, #40]
    ldr r2, [r2, #44]
    str r2, [r1, #44]
    ldr r2, [r0, #56]
    add r1, r0, #76
    pop {r4, lr}
    mov r0, r2
    b import_veneer_0003b0

@ File offset 0x211c.
.type sub_00211c, %function
sub_00211c:
    push {r4, lr}
    ldr ip, [r1]
    add r3, r0, #188
    str ip, [r0, #188]
    ldr ip, [r1, #4]
    str ip, [r0, #192]
    ldr ip, [r1, #8]
    str ip, [r0, #196]
    ldr ip, [r1, #12]
    str ip, [r0, #200]
    ldr ip, [r1, #16]
    str ip, [r0, #204]
    ldr ip, [r1, #20]
    str ip, [r0, #208]
    ldr ip, [r1, #24]
    str ip, [r0, #212]
    ldr ip, [r1, #28]
    str ip, [r0, #216]
    ldr ip, [r1, #32]
    str ip, [r3, #32]
    ldr ip, [r1, #36]
    str ip, [r3, #36]
    ldr ip, [r1, #40]
    str ip, [r3, #40]
    ldr ip, [r1, #44]
    str ip, [r3, #44]
    ldr r3, [r1, #48]
    str r3, [r0, #236]
    ldr r3, [r1, #52]
    str r3, [r0, #240]
    ldr r3, [r1, #56]
    str r3, [r0, #244]
    ldr r1, [r1, #60]
    str r1, [r0, #248]
    ldr r3, [r2]
    add r1, r0, #252
    str r3, [r0, #252]
    ldr r3, [r2, #4]
    str r3, [r0, #256]
    ldr r3, [r2, #8]
    str r3, [r0, #260]
    ldr r3, [r2, #12]
    str r3, [r0, #264]
    ldr ip, [r2, #16]
    str ip, [r0, #268]
    ldr ip, [r2, #20]
    str ip, [r0, #272]
    ldr ip, [r2, #24]
    str ip, [r0, #276]
    ldr ip, [r2, #28]
    str ip, [r0, #280]
    ldr r3, [r2, #32]
    str r3, [r1, #32]
    ldr r3, [r2, #36]
    str r3, [r1, #36]
    ldr r3, [r2, #40]
    str r3, [r1, #40]
    ldr r2, [r2, #44]
    str r2, [r1, #44]
    ldr r2, [r0, #60]
    add r1, r0, #188
    pop {r4, lr}
    mov r0, r2
    b import_veneer_0003b0

@ File offset 0x221c.
.type sub_00221c, %function
sub_00221c:
    push {r4, r5, lr}
    mov r4, r0
    sub sp, sp, #60
    mov r2, #14
    add r0, r0, #12
    bl import_veneer_0003b8
    mov r5, #0
    mov r1, #255
    strb r1, [sp, #12]
    mov r0, #16
    strb r0, [sp, #13]
    mvn r2, #0
    str r2, [sp, #8]
    str r5, [sp]
    str r5, [sp, #16]
    str r5, [sp, #24]
    mov r0, #81
    mov r1, #128
    str r5, [sp, #20]
    str r5, [sp, #28]
    str r5, [sp, #36]
    strb r5, [sp, #44]
    str r5, [sp, #52]
    str r5, [sp, #40]
    str r5, [sp, #48]
    str r0, [sp, #4]
    str r1, [sp, #32]
    str r5, [sp, #56]
    ldr r0, [r4]
    str r0, [sp, #28]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0022c8
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #36]
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #40]
    b .Lloc_0022f0

@ File offset 0x22c8.
.Lloc_0022c8:
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #36]
    ldr r0, [r4]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #40]

@ File offset 0x22f0.
.Lloc_0022f0:
    ldr r0, [r4, #12]
    cmp r0, #74
    strcs r5, [sp, #8]
    bcs .Lloc_00230c
    ldr r1, .Lloc_002454
    ldr r0, [r1, r0, lsl #2]
    str r0, [sp, #8]

@ File offset 0x230c.
.Lloc_00230c:
    ldr r0, [r4, #12]
    cmp r0, #0
    beq .Lloc_002338
    ldr r0, [r4, #40]
    mov r1, sp
    str r0, [sp, #16]
    ldr r0, [r4, #8]
    bl import_veneer_0003c0
    ldr r0, [r4, #40]
    mov r1, #1
    strb r1, [r0, #524]

@ File offset 0x2338.
.Lloc_002338:
    ldr r0, [r4, #16]
    cmp r0, #36
    strcs r5, [sp, #8]
    bcs .Lloc_00237c
    ldr r1, .Lloc_002458
    ldr r0, [r1, r0, lsl #2]
    cmp r0, #0
    str r0, [sp, #8]
    beq .Lloc_00237c
    ldr r0, [r4, #44]
    mov r1, sp
    str r0, [sp, #16]
    ldr r0, [r4, #8]
    bl import_veneer_0003c0
    ldr r0, [r4, #44]
    mov r1, #1
    strb r1, [r0, #524]

@ File offset 0x237c.
.Lloc_00237c:
    ldr r0, [r4, #20]
    cmp r0, #18
    strcs r5, [sp, #8]
    bcs .Lloc_0023c0
    ldr r1, .Lloc_00245c
    ldr r0, [r1, r0, lsl #2]
    cmp r0, #0
    str r0, [sp, #8]
    beq .Lloc_0023c0
    ldr r0, [r4, #48]
    mov r1, sp
    str r0, [sp, #16]
    ldr r0, [r4, #8]
    bl import_veneer_0003c0
    ldr r0, [r4, #48]
    mov r1, #1
    strb r1, [r0, #524]

@ File offset 0x23c0.
.Lloc_0023c0:
    ldr r0, [r4, #12]
    cmp r0, #74
    bcs .Lloc_002438
    ldr r1, .Lloc_002460
    ldr r0, [r1, r0, lsl #2]
    cmn r0, #1
    beq .Lloc_00240c
    str r0, [sp, #8]
    ldr r0, [r4, #52]
    mov r1, sp
    str r0, [sp, #16]
    ldr r0, [r4, #8]
    bl import_veneer_0003c0
    ldr r0, [r4, #52]
    mov r1, #1
    strb r1, [r0, #524]
    ldr r0, [r4, #12]
    cmp r0, #74
    bcs .Lloc_002438

@ File offset 0x240c.
.Lloc_00240c:
    ldr r0, [r4, #12]
    ldr r2, .Lloc_002464
    add r1, r4, #300
    ldr r0, [r2, r0, lsl #2]
    str r1, [sp, #16]
    mov r1, sp
    str r0, [sp, #8]
    ldr r0, [r4, #8]
    bl import_veneer_0003c0
    add sp, sp, #60
    pop {r4, r5, pc}

@ File offset 0x2438.
.Lloc_002438:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001d0
    add sp, sp, #60
    pop {r4, r5, pc}

@ File offset 0x2454.
.Lloc_002454:
    .fill 0x4, 1, 0x00

@ File offset 0x2458.
.Lloc_002458:
    .fill 0x4, 1, 0x00

@ File offset 0x245c.
.Lloc_00245c:
    .fill 0x4, 1, 0x00

@ File offset 0x2460.
.Lloc_002460:
    .fill 0x4, 1, 0x00

@ File offset 0x2464.
.Lloc_002464:
    .fill 0x4, 1, 0x00

@ File offset 0x2468.
.type sub_002468, %function
sub_002468:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldrb r0, [r0, #32]
    mov r6, r1
    cmp r0, #0
    movne r4, #0
    beq .Lloc_0024a0

@ File offset 0x2484.
.Lloc_002484:
    add r0, r5, r4, lsl #2
    mov r1, r6
    ldr r0, [r0, #40]
    bl sub_00176c
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_002484

@ File offset 0x24a0.
.Lloc_0024a0:
    pop {r4, r5, r6, pc}

@ File offset 0x24a4.
.type sub_0024a4, %function
sub_0024a4:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #28
    mov r5, r0
    mov r7, #0
    mov r0, #16
    strb r0, [sp, #8]
    mov r0, #81
    mov r1, #1
    str r7, [sp]
    str r0, [sp, #4]
    str r7, [sp, #12]
    strb r1, [sp, #16]
    str r7, [sp, #20]
    str r7, [sp, #24]
    ldr r0, [r5]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    ldr r0, [r5, #8]
    mov r1, sp
    bl import_veneer_0003c8
    ldrb r0, [r5, #821]
    add r4, r5, #768
    cmp r0, #1
    bne .Lloc_002540
    ldr r0, [r5, #64]
    bl import_veneer_0003d0
    ldrb r0, [r4, #52]
    cmp r0, #0
    ldr r0, [r5, #64]
    beq .Lloc_002534
    bl import_veneer_0003d8
    ldr r0, [r5, #64]
    bl import_veneer_0003e0
    b .Lloc_00253c

@ File offset 0x2534.
.Lloc_002534:
    nop {0}
    bl import_veneer_0003e8

@ File offset 0x253c.
.Lloc_00253c:
    strb r7, [r5, #821]

@ File offset 0x2540.
.Lloc_002540:
    mov r4, #0

@ File offset 0x2544.
.Lloc_002544:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #40]
    cmp r0, #0
    beq .Lloc_002568
    bl sub_00088c
    nop {0}
    nop {0}
    bl import_veneer_0003f0
    str r7, [r6, #40]

@ File offset 0x2568.
.Lloc_002568:
    add r4, r4, #1
    cmp r4, #4
    blt .Lloc_002544
    ldr r0, [r5, #72]
    cmp r0, #0
    beq .Lloc_002590
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #72]

@ File offset 0x2590.
.Lloc_002590:
    ldr r0, [r5, #60]
    cmp r0, #0
    beq .Lloc_0025ac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #60]

@ File offset 0x25ac.
.Lloc_0025ac:
    ldr r0, [r5, #56]
    cmp r0, #0
    beq .Lloc_0025c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #56]

@ File offset 0x25c8.
.Lloc_0025c8:
    ldr r0, [r5, #28]
    cmp r0, #0
    beq .Lloc_0025e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #28]

@ File offset 0x25e4.
.Lloc_0025e4:
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}

@ File offset 0x25ec.
.type sub_0025ec, %function
sub_0025ec:
    push {r4, lr}
    mov r4, #0
    str r4, [r0]
    mov r2, #1
    str r4, [r0, #4]
    str r2, [r0, #12]
    str r4, [r0, #8]
    str r2, [r0, #16]
    str r2, [r0, #20]
    strb r4, [r0, #24]
    strb r2, [r0, #25]
    add r0, r0, #76
    bl sub_0016b8
    add r0, r0, #112
    bl sub_0016b8
    add r0, r0, #116
    bl import_veneer_000230
    add r0, r0, #12
    bl import_veneer_0003f8
    sub r0, r0, #316
    strb r4, [r0, #32]
    strb r4, [r0, #33]
    strb r4, [r0, #820]
    strb r4, [r0, #821]
    pop {r4, pc}

@ File offset 0x2650.
.type sub_002650, %function
sub_002650:
    add r0, r0, #316
    push {r4, lr}
    bl import_veneer_000400
    sub r0, r0, #12
    bl import_veneer_000248
    sub r0, r0, #304
    pop {r4, pc}

@ File offset 0x266c.
.type sub_00266c, %function
sub_00266c:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s16, s1
    vmov.f32 s0, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_001628
    vmov.f32 s0, s16
    add r0, sp, #96
    bl sub_001598
    vmov.f32 s0, s17
    add r0, sp, #48
    bl sub_001508
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_0014a0
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_0014a0
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x26d4.
.type sub_0026d4, %function
sub_0026d4:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s0, s1
    vmov.f32 s16, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_001598
    vmov.f32 s0, s16
    add r0, sp, #96
    bl sub_001628
    vmov.f32 s0, s17
    add r0, sp, #48
    bl sub_001508
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_0014a0
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_0014a0
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x273c.
.type sub_00273c, %function
sub_00273c:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s16, s1
    vmov.f32 s0, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_001628
    vmov.f32 s0, s17
    add r0, sp, #96
    bl sub_001508
    vmov.f32 s0, s16
    add r0, sp, #48
    bl sub_001598
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_0014a0
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_0014a0
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x27a4.
.type sub_0027a4, %function
sub_0027a4:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s16, s1
    vmov.f32 s17, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_001508
    vmov.f32 s0, s17
    add r0, sp, #96
    bl sub_001628
    vmov.f32 s0, s16
    add r0, sp, #48
    bl sub_001598
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_0014a0
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_0014a0
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x2808.
.type sub_002808, %function
sub_002808:
    push {r4, lr}
    mov r4, r0
    vpush {d8}
    vmov.f32 s17, s0
    vmov.f32 s0, s1
    vmov.f32 s16, s2
    sub sp, sp, #192
    add r0, sp, #144
    bl sub_001598
    vmov.f32 s0, s17
    add r0, sp, #96
    bl sub_001508
    vmov.f32 s0, s16
    add r0, sp, #48
    bl sub_001628
    add r2, sp, #96
    add r1, sp, #48
    mov r0, sp
    bl sub_0014a0
    add r2, sp, #144
    mov r1, sp
    mov r0, r4
    bl sub_0014a0
    add sp, sp, #192
    vpop {d8}
    pop {r4, pc}

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
    push {r4, lr}
    mov r4, r0
    vpush {d8-d13}
    vmov.f32 s16, s2
    vmov.f32 s19, s1
    vmov.f32 s18, s0
    bl import_veneer_000388
    vmov.f32 s17, s0
    vmov.f32 s0, s19
    bl import_veneer_000388
    vmov.f32 s20, s0
    vmov.f32 s0, s16
    bl import_veneer_000388
    vmov.f32 s25, s0
    vmov.f32 s0, s18
    bl import_veneer_000380
    vmov.f32 s18, s0
    vmov.f32 s0, s19
    bl import_veneer_000380
    vmov.f32 s19, s0
    vmov.f32 s0, s16
    bl import_veneer_000380
    vmov.f32 s1, s0
    vmul.f32 s2, s20, s25
    ldr r1, .Lloc_002960
    mov r0, r4
    vldr s16, .Lliteral_00295c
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
    bl import_veneer_000370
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

@ File offset 0x295c.
.Lliteral_00295c:
    .fill 0x4, 1, 0x00

@ File offset 0x2960.
.Lloc_002960:
    .fill 0x4, 1, 0x00

@ File offset 0x2964.
.type sub_002964, %function
sub_002964:
    vldr s0, .Lliteral_002980
    vldr s1, .Lliteral_002984
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x2980.
.Lliteral_002980:
    .fill 0x4, 1, 0x00

@ File offset 0x2984.
.Lliteral_002984:
    .word 0x3f800000

@ File offset 0x2988.
.type sub_002988, %function
sub_002988:
    ldr r0, .Lloc_00299c
    vldr s0, .Lliteral_002998
    vstr s0, [r0]
    bx lr

@ File offset 0x2998.
.Lliteral_002998:
    .word 0x3f32b8c3

@ File offset 0x299c.
.Lloc_00299c:
    .fill 0x4, 1, 0x00

@ File offset 0x29a0.
.type sub_0029a0, %function
sub_0029a0:
#ifdef CRO_USE_CPP
    cpp_body background_initialize_scenegraph_at_0029a0, 0x2c0
    .set .Lloc_002a04, sub_0029a0 + 0x64
    .set .Lloc_002a34, sub_0029a0 + 0x94
    .set .Lloc_002a5c, sub_0029a0 + 0xbc
    .set .Lloc_002ab0, sub_0029a0 + 0x110
    .set .Lloc_002ae0, sub_0029a0 + 0x140
    .set .Lloc_002b08, sub_0029a0 + 0x168
    .set .Lloc_002b5c, sub_0029a0 + 0x1bc
    .set .Lloc_002b8c, sub_0029a0 + 0x1ec
    .set .Lloc_002bbc, sub_0029a0 + 0x21c
    .set .Lliteral_002bc4, sub_0029a0 + 0x224
    .set .Lliteral_002bc8, sub_0029a0 + 0x228
    .set .Lloc_002bcc, sub_0029a0 + 0x22c
    .set .Lloc_002bd0, sub_0029a0 + 0x230
    .set .Lloc_002bd4, sub_0029a0 + 0x234
    .set .Lloc_002bd8, sub_0029a0 + 0x238
    .set .Ldata_002bdc, sub_0029a0 + 0x23c
    .set .Lloc_002bec, sub_0029a0 + 0x24c
    .set .Lloc_002bf0, sub_0029a0 + 0x250
    .set .Lloc_002bf4, sub_0029a0 + 0x254
    .set .Lloc_002bf8, sub_0029a0 + 0x258
    .set .Ldata_002bfc, sub_0029a0 + 0x25c
    .set .Lloc_002c18, sub_0029a0 + 0x278
    .set .Lloc_002c1c, sub_0029a0 + 0x27c
    .set .Lloc_002c20, sub_0029a0 + 0x280
    .set .Lloc_002c24, sub_0029a0 + 0x284
    .set .Ldata_002c28, sub_0029a0 + 0x288
    .set .Lloc_002c5c, sub_0029a0 + 0x2bc
#else
    ldr r0, .Lloc_002bcc
    vldr s0, .Lliteral_002bc4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002bd0
    ldr r4, .Lliteral_002bc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a5c
    ldr r0, .Lloc_002bd0
    bl import_veneer_000408
    cmp r0, #0
    beq .Lloc_002a5c
    ldr r0, .Lloc_002bd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a34
    ldr r0, .Lloc_002bd4
    bl import_veneer_000408
    cmp r0, #0
    beq .Lloc_002a34
    ldr r1, .Lloc_002bd8
    add r0, pc, #472  @ .Ldata_002bdc
    str r4, [r1]

@ File offset 0x2a04.
.Lloc_002a04:
    ldr r2, [r1]
    ldr r3, .Lliteral_002bc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a04
    ldr r0, .Lloc_002bd4
    bl import_veneer_000410

@ File offset 0x2a34.
.Lloc_002a34:
    ldr r0, .Lloc_002bd8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000418
    ldr r0, .Lloc_002bec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002bd0
    bl import_veneer_000410

@ File offset 0x2a5c.
.Lloc_002a5c:
    ldr r0, .Lloc_002bf0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b08
    ldr r0, .Lloc_002bf0
    bl import_veneer_000408
    cmp r0, #0
    nop {0}
    beq .Lloc_002b08
    ldr r0, .Lloc_002bf4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002ae0
    ldr r0, .Lloc_002bf4
    bl import_veneer_000408
    cmp r0, #0
    nop {0}
    beq .Lloc_002ae0
    ldr r1, .Lloc_002bf8
    add r0, pc, #332  @ .Ldata_002bfc
    str r4, [r1]

@ File offset 0x2ab0.
.Lloc_002ab0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002bc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ab0
    ldr r0, .Lloc_002bf4
    bl import_veneer_000410

@ File offset 0x2ae0.
.Lloc_002ae0:
    ldr r0, .Lloc_002bf8
    ldr r1, .Lloc_002bec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000418
    ldr r0, .Lloc_002c18
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002bf0
    bl import_veneer_000410

@ File offset 0x2b08.
.Lloc_002b08:
    ldr r0, .Lloc_002c1c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bbc
    ldr r0, .Lloc_002c1c
    bl import_veneer_000408
    cmp r0, #0
    nop {0}
    beq .Lloc_002bbc
    ldr r0, .Lloc_002c20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002b8c
    ldr r0, .Lloc_002c20
    bl import_veneer_000408
    cmp r0, #0
    nop {0}
    beq .Lloc_002b8c
    ldr r1, .Lloc_002c24
    add r0, pc, #204  @ .Ldata_002c28
    str r4, [r1]

@ File offset 0x2b5c.
.Lloc_002b5c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002bc8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002b5c
    ldr r0, .Lloc_002c20
    bl import_veneer_000410

@ File offset 0x2b8c.
.Lloc_002b8c:
    ldr r0, .Lloc_002c24
    ldr r1, .Lloc_002c18
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000418
    ldr r0, .Lloc_002c5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002c1c
    pop {r4, lr}
    b import_veneer_000410

@ File offset 0x2bbc.
.Lloc_002bbc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2bc4.
.Lliteral_002bc4:
    .word 0x3f32b8c3

@ File offset 0x2bc8.
.Lliteral_002bc8:
    .word 0x01000193

@ File offset 0x2bcc.
.Lloc_002bcc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2bd0.
.Lloc_002bd0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2bd4.
.Lloc_002bd4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2bd8.
.Lloc_002bd8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bdc.
.Ldata_002bdc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2bec.
.Lloc_002bec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2bf0.
.Lloc_002bf0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2bf4.
.Lloc_002bf4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2bf8.
.Lloc_002bf8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bfc.
.Ldata_002bfc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2c18.
.Lloc_002c18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2c1c.
.Lloc_002c1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2c20.
.Lloc_002c20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2c24.
.Lloc_002c24:
    .fill 0x4, 1, 0x00

@ File offset 0x2c28.
.Ldata_002c28:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2c5c.
.Lloc_002c5c:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2c60.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x2d10.
.Lloc_002d10:
    .fill 0x4, 1, 0x00

@ File offset 0x2d14.
text_end:
    .fill 0x2ec, 1, 0x00

@ File offset 0x3000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000001, 0x00000001, 0x00000001
    .word 0x00000001, 0x00000001, 0x00000001, 0x00000001
    .word 0x00000001, 0x00000001, 0x00000001, 0x00000001
    .word 0x00000001, 0x00000001, 0x00000001, 0x00000002
    .word 0x00000003, 0x00000003, 0x00000003, 0x00000003
    .word 0x00000003, 0x00000003, 0x00000003, 0x00000003
    .word 0x00000003, 0x00000003, 0x00000003, 0x00000003
    .word 0x00010001, 0x00000100, 0x01000001, 0x00010000
    .word 0x00010001, 0x00000100, 0x01000001, 0xffffff00
    .word 0x47435000, 0x466a6000, 0x00000000, 0x0000004a
    .word 0x00000052, 0x00000054, 0x00000059, 0x0000004b
    .word 0x00000056, 0x0000005a, 0x0000004c, 0x0000005d
    .word 0x0000004d, 0x0000005c, 0x0000005e, 0x0000004e
    .word 0x0000005f, 0x0000004f, 0x00000057, 0x00000053
    .word 0x00000050, 0x00000055, 0x00000060, 0x00000051
    .word 0x00000061, 0x00000062, 0x00000063, 0x00000064
    .word 0x00000065, 0x00000058, 0x00000066, 0x00000067
    .word 0x00000068, 0x0000006d, 0x00000069, 0x0000006a
    .word 0x0000006b, 0x0000006c, 0x00000000, 0x00000074
    .word 0x00000075, 0x00000076, 0x00000077, 0x00000078
    .word 0x00000079, 0x0000007a, 0x0000007b, 0x0000007c
    .word 0x0000007d, 0x0000007e, 0x0000006f, 0x00000071
    .word 0x00000072, 0x00000073, 0x0000007f, 0x00000080
    .fill 0x8, 1, 0x00
    .word 0x00000012, 0x00000014, 0x00000017, 0x0000001e
    .word 0x00000001, 0x0000001a, 0x0000001f, 0x00000002
    .word 0x00000020, 0x00000022, 0x00000003, 0x00000004
    .word 0x00000021, 0x00000023, 0x00000005, 0x00000024
    .word 0x00000006, 0x0000001b, 0x00000007, 0x00000015
    .word 0x00000008, 0x00000018, 0x00000025, 0x00000013
    .word 0x00000009, 0x0000000a, 0x00000019, 0x00000026
    .word 0x0000000b, 0x0000000c, 0x00000016, 0x0000000d
    .word 0x00000049, 0x00000028, 0x00000029, 0x0000002a
    .word 0x0000002b, 0x0000002c, 0x0000002d, 0x0000002e
    .word 0x0000002f, 0x00000030, 0x00000031, 0x00000032
    .word 0x00000033, 0x0000001d, 0x0000000e, 0x0000000f
    .word 0x00000010, 0x00000040, 0x0000003e, 0x0000003f
    .word 0x00000041, 0x00000011, 0x0000001c, 0x00000034
    .word 0x00000035, 0x00000036, 0x00000037, 0x00000038
    .word 0x00000039, 0x0000003a, 0x0000003b, 0x0000003d
    .word 0x0000003c, 0x00000046, 0x00000042, 0x00000043
    .word 0x00000044, 0x00000045, 0x00000047, 0x00000048
    .word 0xffffffff, 0x00000081, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0x00000082, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0x00000083, 0xffffffff
    .word 0x00000089, 0xffffffff, 0x00000084, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0x00000085, 0x00000086, 0x00000087, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0x00000088
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0x0000008a, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff
    .word 0x0000008b, 0x0000008c, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008e, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008e, 0x0000008e, 0x0000008e
    .word 0x0000008e, 0x0000008e, 0x0000008e, 0x0000008e
    .word 0x0000008e, 0x0000008e, 0x0000008e, 0x0000008e
    .word 0x0000008e, 0x0000008d, 0x0000008d, 0x0000008e
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008e
    .word 0x0000008d, 0x0000008e, 0x0000008e, 0x0000008e
    .word 0x0000008e, 0x0000008e, 0x0000008e, 0x0000008e
    .word 0x0000008e, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008e, 0x0000008e, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .word 0x0000008d, 0x0000008d, 0x0000008d, 0x0000008d
    .fill 0xb14, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "Background"

@ File offset 0x400b.
module_name_end:
    .byte 0x00

@ File offset 0x400c.
segments:
    .word 0x000180, 0x2b94, 0  @ segment 0
    .word 0x003000, 0x4ec, 1  @ segment 1
    .word 0x00676c, 0x60, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x4048.
segments_end:
named_exports:
    .word 0x004078, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_
    .word 0x00408b, ((.Lloc_00200c - text_start) << 4)  @ _ZN3btl8BgSystem8IsEnalbeEv
    .word 0x0040a7, ((.Lloc_002014 - text_start) << 4)  @ _ZN3btl8BgSystem9IsVisibleEv

@ File offset 0x4060.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00010002
    .word 0x80010080, 0x00028002

@ File offset 0x4078.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"
    .asciz "_ZN3btl8BgSystem8IsEnalbeEv"
    .asciz "_ZN3btl8BgSystem9IsVisibleEv"

@ File offset 0x40c4.
export_strings_end:
import_patches:
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bd0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bf0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002c1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bd4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bf4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002c20 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002c18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002c5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000768 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d90 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bd8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002bf8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002c24 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000f8c - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x4598.
import_patches_end:
named_imports:
    .word 0x0048b8, 0x0040c4  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0048c8, 0x0040d0  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0048e9, 0x0040dc  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0048fd, 0x0040e8  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x004911, 0x0040f4  @ __hardfp_cosf (VA 0x004b5d90 ARM)
    .word 0x00491f, 0x004100  @ __hardfp_powf (VA 0x004b6688 ARM)
    .word 0x00492d, 0x00410c  @ __hardfp_sinf (VA 0x004b6dfc ARM)
    .word 0x00493b, 0x004118  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x004942, 0x004124  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0049a4, 0x004130  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004a18, 0x00413c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004a9b, 0x004148  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004ae1, 0x004154  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x004b36, 0x004160  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x004b94, 0x00416c  @ _ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_ (VA 0x00108f54 ARM)
    .word 0x004bc9, 0x004178  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x004c1c, 0x004184  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x004c7c, 0x004190  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x004cee, 0x00419c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x004d6f, 0x0041a8  @ _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode9UpdateFogERKNS3_13FogOuterParamE (VA 0x00325a18 ARM)
    .word 0x004dcc, 0x0041b4  @ _ZN4gfl215renderingengine10scenegraph8instance12DrawableNode10SetVisibleEi (VA 0x003234c0 ARM)
    .word 0x004e17, 0x0041c0  @ _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode8AddLightEPNS2_9LightNodeE (VA 0x0032723c ARM)
    .word 0x004e6e, 0x0041cc  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator15CreateLightNodeEPNS_3gfx12IGLAllocatorE (VA 0x00327714 ARM)
    .word 0x004ed7, 0x0041d8  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
    .word 0x004f5f, 0x0041e4  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator18CreateLightSetNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328118 ARM)
    .word 0x004fe8, 0x0041f0  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator23CreateModelInstanceNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328640 ARM)
    .word 0x005076, 0x0041fc  @ _ZN4gfl215renderingengine10scenegraph8NodeName11SetNodeNameEPKc (VA 0x00301a98 ARM)
    .word 0x0050b6, 0x004208  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc (VA 0x0032c454 ARM)
    .word 0x00510b, 0x004214  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev (VA 0x0032c7b0 ARM)
    .word 0x00514f, 0x004220  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev (VA 0x0032c7ec ARM)
    .word 0x005193, 0x00422c  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
    .word 0x0051e5, 0x004238  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
    .word 0x005229, 0x004244  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
    .word 0x00526d, 0x004250  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x0052d8, 0x00425c  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x00531e, 0x004274  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
    .word 0x005373, 0x004280  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
    .word 0x0053bb, 0x00428c  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
    .word 0x005403, 0x004298  @ _ZN4gfl215renderingengine8renderer11DrawManager10AddDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE (VA 0x00333adc ARM)
    .word 0x005468, 0x0042a4  @ _ZN4gfl215renderingengine8renderer11DrawManager13RemoveDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE (VA 0x00333bb8 ARM)
    .word 0x0054d0, 0x0042b0  @ _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE (VA 0x003360e0 ARM)
    .word 0x005553, 0x0042bc  @ _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
    .word 0x00559c, 0x0042c8  @ _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
    .word 0x0055e7, 0x0042d4  @ _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
    .word 0x005638, 0x0042e0  @ _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
    .word 0x005666, 0x0042ec  @ _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
    .word 0x005689, 0x0042f8  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x0056ac, 0x004304  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x0056d9, 0x00431c  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x00570a, 0x004334  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x005753, 0x004340  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00577c, 0x00434c  @ _ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE (VA 0x0035b2b4 ARM)
    .word 0x0057b5, 0x004358  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0057d7, 0x004364  @ _ZN4gfl29animation17AnimationSlotBase20SetAnimationResourceEPNS_15renderingengine10scenegraph8resource12ResourceNodeE (VA 0x00361acc ARM)
    .word 0x00584d, 0x004370  @ _ZN4gfl29animation19AnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance17ModelInstanceNodeE (VA 0x00364b94 ARM)
    .word 0x0058d7, 0x00437c  @ _ZN4gfl29animation19AnimationController12GetJointSlotEj (VA 0x00364cb4 ARM)
    .word 0x00590f, 0x004388  @ _ZN4gfl29animation19AnimationController15GetMaterialSlotEj (VA 0x00364ed0 ARM)
    .word 0x00594a, 0x004394  @ _ZN4gfl29animation19AnimationController17GetVisibilitySlotEj (VA 0x00365040 ARM)
    .word 0x005987, 0x0043a0  @ _ZN4gfl29animation19AnimationController6UpdateEfNS1_12AnimationBitE (VA 0x003663c8 ARM)
    .word 0x0059cb, 0x0043ac  @ _ZN4gfl29animation19AnimationController8FinalizeEv (VA 0x00366730 ARM)
    .word 0x0059fe, 0x0043b8  @ _ZN4gfl29animation19AnimationControllerC1Ev (VA 0x00366968 ARM)
    .word 0x005a2a, 0x0043c4  @ _ZN4gfl29animation19AnimationControllerD1Ev (VA 0x003669fc ARM)
    .word 0x005a56, 0x0043d0  @ _ZN4gfl29animation26DrawEnvAnimationController10GetFogSlotEjNS1_8SlotTypeE (VA 0x0036a784 ARM)
    .word 0x005aa1, 0x0043dc  @ _ZN4gfl29animation26DrawEnvAnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance11DrawEnvNodeE (VA 0x0036a85c ARM)
    .word 0x005b2c, 0x0043e8  @ _ZN4gfl29animation26DrawEnvAnimationController12GetLightSlotEjNS1_8SlotTypeE (VA 0x0036aa5c ARM)
    .word 0x005b79, 0x0043f4  @ _ZN4gfl29animation26DrawEnvAnimationController6UpdateEv (VA 0x0036aed4 ARM)
    .word 0x005bb1, 0x004400  @ _ZN4gfl29animation26DrawEnvAnimationController8FinalizeEv (VA 0x0036bbe4 ARM)
    .word 0x005beb, 0x00440c  @ _ZN4gfl29animation26DrawEnvAnimationControllerC1Ev (VA 0x0036bdd4 ARM)
    .word 0x005c1e, 0x004418  @ _ZN4gfl29animation26DrawEnvAnimationControllerD1Ev (VA 0x0036be9c ARM)
    .word 0x005c51, 0x004424  @ _ZN6System15ModelRenderPath10RemoveNodeEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE (VA 0x003e52fc ARM)
    .word 0x005cb6, 0x004430  @ _ZN6System15ModelRenderPath14AddSheneCameraEPN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath6CameraE (VA 0x003e5444 ARM)
    .word 0x005d30, 0x00443c  @ _ZN6System15ModelRenderPath7AddNodeEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE (VA 0x003e547c ARM)
    .word 0x005d91, 0x004448  @ _ZN6System15ModelRenderPathC1EPN4gfl23gfx12IGLAllocatorEi (VA 0x003e57b8 ARM)
    .word 0x005dcb, 0x004454  @ _ZN6System6Skybox6Skybox10CreateHeapEPN4gfl24heap11CtrHeapBaseE (VA 0x003eb778 ARM)
    .word 0x005e0b, 0x004460  @ _ZN6System6Skybox6Skybox10DeleteHeapEv (VA 0x003eb7d8 ARM)
    .word 0x005e32, 0x00446c  @ _ZN6System6Skybox6Skybox10DestroyAllEv (VA 0x003eb7fc ARM)
    .word 0x005e59, 0x004478  @ _ZN6System6Skybox6Skybox10InitializeENS1_7SkyTypeE (VA 0x003eb904 ARM)
    .word 0x005e8c, 0x004484  @ _ZN6System6Skybox6Skybox11CreatePartsEPKNS1_11DescriptionEbNS_13nijiAllocator14VramMallocModeE (VA 0x003ebab8 ARM)
    .word 0x005eeb, 0x004490  @ _ZN6System6Skybox6Skybox12DestroyPartsEv (VA 0x003ebd58 ARM)
    .word 0x005f14, 0x00449c  @ _ZN6System6Skybox6Skybox13GetPartsModelENS1_9PartsTypeE (VA 0x003ebde0 ARM)
    .word 0x005f4c, 0x0044a8  @ _ZN6System6Skybox6Skybox19StartCreateResourceERKNS1_11DescriptionEPN4gfl24heap11CtrHeapBaseE (VA 0x003eb018 ARM)
    .word 0x005fa9, 0x0044b4  @ _ZN6System6Skybox6Skybox20UpdateCreateResourceEv (VA 0x003ebf1c ARM)
    .word 0x005fda, 0x0044c0  @ _ZN6System6Skybox6Skybox6UpdateERKN4gfl24math7Vector3Eiii (VA 0x003ebf50 ARM)
    .word 0x006014, 0x0044cc  @ _ZN6System6Skybox6Skybox9SetEnableEb (VA 0x003ec1f8 ARM)
    .word 0x006039, 0x0044d8  @ _ZN6System6Skybox6Skybox9TerminateEv (VA 0x003ec27c ARM)
    .word 0x00605e, 0x0044e4  @ _ZN7GameSys8TimeZone21ConvertHourToTimeZoneEi (VA 0x003f3c4c ARM)
    .word 0x00608c, 0x0044f0  @ _ZN7poke_3d5model9BaseModel11SetPositionEfff (VA 0x00417110 ARM)
    .word 0x0060b9, 0x0044fc  @ _ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv (VA 0x00493fb8 ARM)
    .word 0x0060f8, 0x004508  @ _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
    .word 0x006130, 0x004514  @ _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
    .word 0x006169, 0x004520  @ _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
    .word 0x0061a7, 0x00452c  @ _ZNK4gfl22fs17BinLinkerAccessor10GetDataMaxEv (VA 0x00497798 ARM)
    .word 0x0061d5, 0x004538  @ _ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj (VA 0x004977ac ARM)
    .word 0x006204, 0x004544  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x00622e, 0x004550  @ _ZNK6System6Skybox6Skybox16IsCreateResourceEv (VA 0x004a30f0 ARM)
    .word 0x00625c, 0x00455c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00627c, 0x004568  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x0062c0, 0x004574  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x006313, 0x004580  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
    .word 0x00636f, 0x00458c  @ _ZZNK4gfl24math13EulerRotation8ToMatrixEvE14s_ToMatrixList (VA 0x006722c8)

@ File offset 0x48b8.
named_imports_end:
import_strings:
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__hardfp_cosf"
    .asciz "__hardfp_powf"
    .asciz "__hardfp_sinf"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2nn4math5ARMv612MTX34MultAsmEPNS0_5MTX34EPKS2_S5_"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNode9UpdateFogERKNS3_13FogOuterParamE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance12DrawableNode10SetVisibleEi"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance12LightSetNode8AddLightEPNS2_9LightNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator15CreateLightNodeEPNS_3gfx12IGLAllocatorE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator18CreateLightSetNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator23CreateModelInstanceNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8NodeName11SetNodeNameEPKc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev"
    .asciz "_ZN4gfl215renderingengine8renderer11DrawManager10AddDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE"
    .asciz "_ZN4gfl215renderingengine8renderer11DrawManager13RemoveDrawEnvEPNS0_10scenegraph8instance11DrawEnvNodeE"
    .asciz "_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath10InitializeEPNS_3gfx12IGLAllocatorERKNS3_15InitDescriptionE"
    .asciz "_ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24util15GLHeapAllocatorC1EPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl29animation17AnimationSlotBase20SetAnimationResourceEPNS_15renderingengine10scenegraph8resource12ResourceNodeE"
    .asciz "_ZN4gfl29animation19AnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance17ModelInstanceNodeE"
    .asciz "_ZN4gfl29animation19AnimationController12GetJointSlotEj"
    .asciz "_ZN4gfl29animation19AnimationController15GetMaterialSlotEj"
    .asciz "_ZN4gfl29animation19AnimationController17GetVisibilitySlotEj"
    .asciz "_ZN4gfl29animation19AnimationController6UpdateEfNS1_12AnimationBitE"
    .asciz "_ZN4gfl29animation19AnimationController8FinalizeEv"
    .asciz "_ZN4gfl29animation19AnimationControllerC1Ev"
    .asciz "_ZN4gfl29animation19AnimationControllerD1Ev"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController10GetFogSlotEjNS1_8SlotTypeE"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController10InitializeEPNS_4heap11CtrHeapBaseEPNS_15renderingengine10scenegraph8instance11DrawEnvNodeE"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController12GetLightSlotEjNS1_8SlotTypeE"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController6UpdateEv"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationController8FinalizeEv"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationControllerC1Ev"
    .asciz "_ZN4gfl29animation26DrawEnvAnimationControllerD1Ev"
    .asciz "_ZN6System15ModelRenderPath10RemoveNodeEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE"
    .asciz "_ZN6System15ModelRenderPath14AddSheneCameraEPN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPath6CameraE"
    .asciz "_ZN6System15ModelRenderPath7AddNodeEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE"
    .asciz "_ZN6System15ModelRenderPathC1EPN4gfl23gfx12IGLAllocatorEi"
    .asciz "_ZN6System6Skybox6Skybox10CreateHeapEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System6Skybox6Skybox10DeleteHeapEv"
    .asciz "_ZN6System6Skybox6Skybox10DestroyAllEv"
    .asciz "_ZN6System6Skybox6Skybox10InitializeENS1_7SkyTypeE"
    .asciz "_ZN6System6Skybox6Skybox11CreatePartsEPKNS1_11DescriptionEbNS_13nijiAllocator14VramMallocModeE"
    .asciz "_ZN6System6Skybox6Skybox12DestroyPartsEv"
    .asciz "_ZN6System6Skybox6Skybox13GetPartsModelENS1_9PartsTypeE"
    .asciz "_ZN6System6Skybox6Skybox19StartCreateResourceERKNS1_11DescriptionEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System6Skybox6Skybox20UpdateCreateResourceEv"
    .asciz "_ZN6System6Skybox6Skybox6UpdateERKN4gfl24math7Vector3Eiii"
    .asciz "_ZN6System6Skybox6Skybox9SetEnableEb"
    .asciz "_ZN6System6Skybox6Skybox9TerminateEv"
    .asciz "_ZN7GameSys8TimeZone21ConvertHourToTimeZoneEi"
    .asciz "_ZN7poke_3d5model9BaseModel11SetPositionEfff"
    .asciz "_ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv"
    .asciz "_ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor10GetDataMaxEv"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor11GetDataSizeEj"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK6System6Skybox6Skybox16IsCreateResourceEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZNK4gfl24math13EulerRotation8ToMatrixEvE14s_ToMatrixList"

@ File offset 0x63aa.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x63ac.
internal_patches:
    cro_patch ((.Lloc_000520 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0019dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002454 - text_start) << 4), 2, 1, 0, 0, 0x174
    cro_patch ((.Lloc_002458 - text_start) << 4), 2, 1, 0, 0, 0x9c
    cro_patch ((.Lloc_00245c - text_start) << 4), 2, 1, 0, 0, 0x12c
    cro_patch ((.Lloc_002460 - text_start) << 4), 2, 1, 0, 0, 0x29c
    cro_patch ((.Lloc_002464 - text_start) << 4), 2, 1, 0, 0, 0x3c4
    cro_patch ((.Lloc_00299c - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002bcc - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2808
    cro_patch ((.Lloc_002d10 - text_start) << 4), 2, 0, 0, 0, 0x2820
    cro_patch ((.Lloc_000bc0 - text_start) << 4), 2, 0, 0, 0, 0xa54
    cro_patch ((.Lloc_000bc4 - text_start) << 4), 2, 0, 0, 0, 0xa5c
    cro_patch ((.Lloc_000bc8 - text_start) << 4), 2, 0, 0, 0, 0xa64
    cro_patch ((.Lloc_000bcc - text_start) << 4), 2, 0, 0, 0, 0xa6c
    cro_patch ((.Lloc_000bd0 - text_start) << 4), 2, 0, 0, 0, 0xa6c
    cro_patch ((.Lloc_00130c - text_start) << 4), 2, 0, 0, 0, 0x11a0
    cro_patch ((.Lloc_001310 - text_start) << 4), 2, 0, 0, 0, 0x11a8
    cro_patch ((.Lloc_001314 - text_start) << 4), 2, 0, 0, 0, 0x11b0
    cro_patch ((.Lloc_001318 - text_start) << 4), 2, 0, 0, 0, 0x11b8
    cro_patch ((.Lloc_00131c - text_start) << 4), 2, 0, 0, 0, 0x11b8
    cro_patch ((.Lloc_001350 - text_start) << 4), 2, 0, 0, 0, 0x1250
    cro_patch ((.Lloc_001354 - text_start) << 4), 2, 0, 0, 0, 0x1294
    cro_patch ((.Lloc_001358 - text_start) << 4), 2, 0, 0, 0, 0x1200
    cro_patch ((.Lloc_00135c - text_start) << 4), 2, 0, 0, 0, 0x1250
    cro_patch ((.Lloc_001360 - text_start) << 4), 2, 0, 0, 0, 0x1294
    cro_patch ((.Lloc_001364 - text_start) << 4), 2, 0, 0, 0, 0x1200
    cro_patch ((.Lloc_001368 - text_start) << 4), 2, 0, 0, 0, 0x1250
    cro_patch ((.Lloc_00136c - text_start) << 4), 2, 0, 0, 0, 0x1294
    cro_patch ((.Lloc_001370 - text_start) << 4), 2, 0, 0, 0, 0x1200
    cro_patch ((.Lloc_001374 - text_start) << 4), 2, 0, 0, 0, 0x1250
    cro_patch ((.Lloc_001378 - text_start) << 4), 2, 0, 0, 0, 0x1294
    cro_patch ((.Lloc_00137c - text_start) << 4), 2, 0, 0, 0, 0x1200
    cro_patch ((.Lloc_00145c - text_start) << 4), 2, 0, 0, 0, 0x12f0
    cro_patch ((.Lloc_001460 - text_start) << 4), 2, 0, 0, 0, 0x12f8
    cro_patch ((.Lloc_001464 - text_start) << 4), 2, 0, 0, 0, 0x1300
    cro_patch ((.Lloc_001468 - text_start) << 4), 2, 0, 0, 0, 0x1308
    cro_patch ((.Lloc_00146c - text_start) << 4), 2, 0, 0, 0, 0x1308
    cro_patch ((.Lloc_0017f8 - text_start) << 4), 2, 0, 0, 0, 0x1760
    cro_patch ((.Lloc_0017fc - text_start) << 4), 2, 0, 0, 0, 0x1710
    cro_patch ((.Lloc_001800 - text_start) << 4), 2, 0, 0, 0, 0x1778
    cro_patch ((.Lloc_001804 - text_start) << 4), 2, 0, 0, 0, 0x16b8
    cro_patch ((.Lloc_001808 - text_start) << 4), 2, 0, 0, 0, 0x1710
    cro_patch ((.Lloc_00180c - text_start) << 4), 2, 0, 0, 0, 0x1778
    cro_patch ((.Lloc_001810 - text_start) << 4), 2, 0, 0, 0, 0x16b8
    cro_patch ((.Lloc_001814 - text_start) << 4), 2, 0, 0, 0, 0x1710
    cro_patch ((.Lloc_001818 - text_start) << 4), 2, 0, 0, 0, 0x1778
    cro_patch ((.Lloc_00181c - text_start) << 4), 2, 0, 0, 0, 0x16b8
    cro_patch ((.Lloc_001820 - text_start) << 4), 2, 0, 0, 0, 0x1710
    cro_patch ((.Lloc_001824 - text_start) << 4), 2, 0, 0, 0, 0x1778
    cro_patch ((.Lloc_001828 - text_start) << 4), 2, 0, 0, 0, 0x16b8
    cro_patch ((.Lloc_00182c - text_start) << 4), 2, 0, 0, 0, 0x1710
    cro_patch ((.Lloc_001830 - text_start) << 4), 2, 0, 0, 0, 0x1778
    cro_patch ((.Lloc_001834 - text_start) << 4), 2, 0, 0, 0, 0x16b8
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x2b08
    cro_patch 0x0002af80, 2, 0, 0, 0, 0x2b10
    cro_patch 0x0002afc0, 2, 0, 0, 0, 0x2b18
    cro_patch 0x0002b000, 2, 0, 0, 0, 0x2b24
    cro_patch 0x0002b040, 2, 0, 0, 0, 0x2b34
    cro_patch 0x00000482, 2, 0, 0, 0, 0x24ec
    cro_patch 0x000004c2, 2, 0, 0, 0, 0x2554
    cro_patch 0x00000502, 2, 0, 0, 0, 0x25bc
    cro_patch 0x00000542, 2, 0, 0, 0, 0x2624
    cro_patch 0x00000582, 2, 0, 0, 0, 0x2688
    cro_patch 0x000005c2, 2, 0, 0, 0, 0x26f0
    cro_patch ((.Lloc_001500 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((.Lloc_001594 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((.Lloc_001624 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((.Lloc_0016b4 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((.Lloc_001764 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((.Lloc_002004 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((.Lloc_002960 - text_start) << 4), 2, 0, 0, 0, 0x27e4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x2b8c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2b94
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x4ec

@ File offset 0x676c.
data:
internal_patches_end:
data_start:
    .fill 0x60, 1, 0x00

@ File offset 0x67cc.
data_end:
    .fill 0x834, 1, 0xcc

cro_end:
