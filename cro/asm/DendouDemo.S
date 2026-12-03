#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xe425c849, 0xc3b201e2, 0x2a83028f, 0xeba116f1
    .word 0xa0758326, 0x8caebf24, 0x0b764f85, 0x3c900fed
    .word 0x59f1d89c, 0xb6770d57, 0xf71aab06, 0x643dcebf
    .word 0xf04980aa, 0xa0b84f33, 0x6cead953, 0x3650c6fe
    .word 0x45a54faa, 0xc7818c45, 0x2742b145, 0xc2c3c910
    .word 0xeebec970, 0xd5472162, 0xb73855ed, 0xd9d7adb8
    .word 0x5279515b, 0xc1c4e9cb, 0x343fbc47, 0x24d8f934
    .word 0x096de709, 0x5a9058ea, 0x54fbe7ef, 0x9a2d9115

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x128, 0x0, 0x0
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
    .word 0x008308, 0x0  @ indexed_imports
    .word 0x008308, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00b710, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00b710, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ File offset 0x180.
text_start:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #60
    mov r8, #1
    ldr r0, [r0, #28]
    mov r9, #255
    mov r6, #16
    cmp r0, #5
    mov r7, #304
    mov r5, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000334

@ File offset 0x1b0.
.Lloc_0001b0:
    .fill 0x4, 1, 0x00

@ File offset 0x1b4.
.Lloc_0001b4:
    .fill 0x4, 1, 0x00

@ File offset 0x1b8.
.Lloc_0001b8:
    .fill 0x4, 1, 0x00

@ File offset 0x1bc.
.Lloc_0001bc:
    .fill 0x4, 1, 0x00

@ File offset 0x1c0.
.Lloc_0001c0:
    .fill 0x4, 1, 0x00

@ File offset 0x1c4.
.type sub_0001c4, %function
sub_0001c4:
    strb r5, [sp, #24]
    str r5, [sp]
    strb r5, [sp, #25]
    strb r6, [sp, #8]
    str r5, [sp, #12]
    strb r9, [sp, #16]
    str r5, [sp, #20]
    strb r8, [sp, #26]
    str r5, [sp, #28]
    str r5, [sp, #32]
    str r5, [sp, #36]
    str r5, [sp, #40]
    str r7, [sp, #4]
    ldr r0, [r4, #16]
    mov r1, sp
    str r0, [sp, #12]
    ldr r0, [r4, #16]
    str r0, [sp, #20]
    ldr r0, [r4, #4]
    bl import_veneer_000368
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x220.
.type sub_000220, %function
sub_000220:
    ldr r0, [r4, #4]
    mov r1, #304
    bl import_veneer_000370
    cmp r0, #0
    nop {0}
    beq sub_00032c
    add r1, sp, #32
    str r5, [sp]
    strb r9, [sp, #12]
    mov r0, #4
    strb r6, [sp, #13]
    str r5, [sp, #20]
    str r5, [sp, #24]
    str r5, [sp, #28]
    stm r1, {r0, r5}
    add r0, r4, #24
    strb r5, [sp, #44]
    str r5, [sp, #48]
    str r5, [sp, #56]
    str r5, [sp, #40]
    str r5, [sp, #52]
    str r7, [sp, #4]
    str r0, [sp, #16]
    str r5, [sp, #8]
    ldr r1, [r4, #12]
    mov r0, #128
    str r1, [sp, #28]
    ldr r1, [r4, #16]
    str r1, [sp, #36]
    ldr r1, [r4, #20]
    str r0, [sp, #32]
    str r1, [sp, #40]
    ldr r0, [r4, #4]
    mov r1, sp
    bl import_veneer_000378
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x2b8.
.type sub_0002b8, %function
sub_0002b8:
    ldr r0, [r4, #4]
    add r1, r4, #24
    bl import_veneer_000380
    cmp r0, #0
    nop {0}
    beq sub_00032c
    ldr r0, [r4, #8]
    ldr r1, [r4, #24]
    bl import_veneer_000360
    str r5, [sp]
    str r5, [sp, #24]
    strb r6, [sp, #8]
    str r5, [sp, #12]
    strb r8, [sp, #16]
    str r5, [sp, #20]
    str r7, [sp, #4]
    ldr r0, [r4, #16]
    mov r1, sp
    str r0, [sp, #12]
    ldr r0, [r4, #4]
    bl import_veneer_000388
    ldr r0, [r4, #28]
    add r0, r0, #1
    str r0, [r4, #28]

@ File offset 0x318.
.type sub_000318, %function
sub_000318:
    ldr r0, [r4, #4]
    mov r1, #304
    bl import_veneer_000390
    cmp r0, #0
    strne r5, [r4, #28]

@ File offset 0x32c.
.type sub_00032c, %function
sub_00032c:
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x334.
.Lloc_000334:
    add sp, sp, #60
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN7poke_3d5model17CharaModelFactory25LoadDynamicAnimationAsyncEj (VA 0x00411f4c ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN7poke_3d5model27DressUpModelResourceManager32LoadDressUpDynamicAnimationAsyncERKNS0_12DressUpParamEj (VA 0x0041498c ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN7poke_3d5model17CharaModelFactory24IsDynamicAnimationLoadedEj (VA 0x004a4e6c ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN7poke_3d5model27DressUpModelResourceManager31IsDressUpDynamicAnimationLoadedERKNS0_12DressUpParamEj (VA 0x004148c4 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN7poke_3d5model27DressUpModelResourceManager22SetupDressUpPartsAsyncEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414724 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN7poke_3d5model27DressUpModelResourceManager26WaitSetupDressUpPartsAsyncEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00415c2c ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN7poke_3d5model17CharaModelFactory10SetupModelEPN4gfl23gfx12IGLAllocatorEj (VA 0x004113f4 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN7poke_3d5model17CharaModelFactory21SetupDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEj (VA 0x00413000 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager28SetupDressUpDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseERKNS0_12DressUpParamEj (VA 0x00414750 ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN7poke_3d5model17CharaModelFactory18CreateDressUpModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_12DressUpModelEPNS0_27DressUpModelResourceManagerEj (VA 0x00411868 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util19AppRenderingManager15AddDressUpModelENS1_15RenderPlaceType3TagEPN7poke_3d5model12DressUpModelEj (VA 0x00308094 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN7poke_3d5model9BaseModel11SetRotationERKN4gfl24math7Vector3ENS3_13EulerRotation13RotationOrderE (VA 0x0041712c ARM)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN7poke_3d5model10CharaModel16SetAutoBlinkModeENS1_13AutoBlinkModeE (VA 0x0040dd5c ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN7poke_3d5model10CharaModel14SetupRandomFucEPFjjE (VA 0x0040dd54 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN7poke_3d5model17CharaModelFactory10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEj (VA 0x00411270 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN6System7DressUp25GetDressUpArcIdListBattleEv (VA 0x003ed67c ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi (VA 0x004142c0 ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app4util19AppRenderingManager18RemoveDressUpModelENS1_15RenderPlaceType3TagEPN7poke_3d5model12DressUpModelEj (VA 0x003089c0 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x004a4f4c ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN7poke_3d5model17CharaModelFactory22UnloadDynamicAnimationEj (VA 0x004130b4 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN7poke_3d5model27DressUpModelResourceManager29UnloadDressUpDynamicAnimationERKNS0_12DressUpParamEj (VA 0x00414810 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZNK7poke_3d5model17CharaModelFactory14CanUnloadModelEj (VA 0x004a4d28 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN7poke_3d5model17CharaModelFactoryD1Ev (VA 0x00412108 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN7poke_3d5model27DressUpModelResourceManagerD1Ev (VA 0x00414b78 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN7poke_3d5model10CharaModel9UpdateEyeEv (VA 0x0040e01c ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN7poke_3d5model10CharaModel11UpdateMouthEv (VA 0x0040dad8 ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN7poke_3d5model12DressUpModelC1Ev (VA 0x0040f3d8 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x570.
import_veneer_000570:
    cro_import_veneer .Lloc_000574

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x578.
import_veneer_000578:
    cro_import_veneer .Lloc_00057c

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x580.
import_veneer_000580:
    cro_import_veneer .Lloc_000584

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x588.
import_veneer_000588:
    cro_import_veneer .Lloc_00058c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x590.
import_veneer_000590:
    cro_import_veneer .Lloc_000594

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x598.
import_veneer_000598:
    cro_import_veneer .Lloc_00059c

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x5a0.
import_veneer_0005a0:
    cro_import_veneer .Lloc_0005a4

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x5a8.
import_veneer_0005a8:
    cro_import_veneer .Lloc_0005ac

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x5b0.
import_veneer_0005b0:
    cro_import_veneer .Lloc_0005b4

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x5b8.
import_veneer_0005b8:
    cro_import_veneer .Lloc_0005bc

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x5c0.
import_veneer_0005c0:
    cro_import_veneer .Lloc_0005c4

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x5c8.
import_veneer_0005c8:
    cro_import_veneer .Lloc_0005cc

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x5d0.
import_veneer_0005d0:
    cro_import_veneer .Lloc_0005d4

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x5d8.
import_veneer_0005d8:
    cro_import_veneer .Lloc_0005dc

@ Import _ZN3app4util10EffectUtil53CreateAllEffectEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305a3c ARM)
@ File offset 0x5e0.
import_veneer_0005e0:
    cro_import_veneer .Lloc_0005e4

@ Import _ZNK3app4util10EffectUtil43GetEffectHandleForMode1Res1EmitterSet1GroupEj (VA 0x0048e720 ARM)
@ File offset 0x5e8.
import_veneer_0005e8:
    cro_import_veneer .Lloc_0005ec

@ Import _ZN4gfl26Effect6Handle13GetEmitterSetEv (VA 0x0035de7c ARM)
@ File offset 0x5f0.
import_veneer_0005f0:
    cro_import_veneer .Lloc_0005f4

@ Import _ZN2nn4math5ARMv612MTX34CopyAsmEPNS0_5MTX34EPKS2_ (VA 0x00109038 ARM)
@ File offset 0x5f8.
import_veneer_0005f8:
    cro_import_veneer .Lloc_0005fc

@ Import _ZN3app4util10EffectUtilC1EPN4gfl24heap11CtrHeapBaseERKNS1_11DescriptionE (VA 0x003060e4 ARM)
@ File offset 0x600.
import_veneer_000600:
    cro_import_veneer .Lloc_000604

@ Import _ZN3app4util10EffectUtil25EffectSystemEntryResourceEPvjPN2nw3eft7EnvInfoE (VA 0x00305860 ARM)
@ File offset 0x608.
import_veneer_000608:
    cro_import_veneer .Lloc_00060c

@ Import _ZNK3app4util10EffectUtil7GetDataEj (VA 0x0048e764 ARM)
@ File offset 0x610.
import_veneer_000610:
    cro_import_veneer .Lloc_000614

@ Import _ZN3app4util19AppRenderingManager25SetEffectRenderPathConfigENS1_15RenderPlaceType3TagERKN4gfl26Effect16EffectRenderPath6ConfigEj (VA 0x003096f4 ARM)
@ File offset 0x618.
import_veneer_000618:
    cro_import_veneer .Lloc_00061c

@ Import _ZN3app4util19AppRenderingManager15SetEffectCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030835c ARM)
@ File offset 0x620.
import_veneer_000620:
    cro_import_veneer .Lloc_000624

@ Import _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
@ File offset 0x628.
import_veneer_000628:
    cro_import_veneer .Lloc_00062c

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
@ File offset 0x630.
import_veneer_000630:
    cro_import_veneer .Lloc_000634

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
@ File offset 0x638.
import_veneer_000638:
    cro_import_veneer .Lloc_00063c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
@ File offset 0x640.
import_veneer_000640:
    cro_import_veneer .Lloc_000644

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
@ File offset 0x648.
import_veneer_000648:
    cro_import_veneer .Lloc_00064c

@ Import _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
@ File offset 0x650.
import_veneer_000650:
    cro_import_veneer .Lloc_000654

@ Import _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
@ File offset 0x658.
import_veneer_000658:
    cro_import_veneer .Lloc_00065c

@ Import _ZN3app4util19AppRenderingManager8AddModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEjb (VA 0x0030ba50 ARM)
@ File offset 0x660.
import_veneer_000660:
    cro_import_veneer .Lloc_000664

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
@ File offset 0x668.
import_veneer_000668:
    cro_import_veneer .Lloc_00066c

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
@ File offset 0x670.
import_veneer_000670:
    cro_import_veneer .Lloc_000674

@ Import _ZN7poke_3d5model10BaseCamera21SetAnimationStepFrameEf (VA 0x0040d490 ARM)
@ File offset 0x678.
import_veneer_000678:
    cro_import_veneer .Lloc_00067c

@ Import _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
@ File offset 0x680.
import_veneer_000680:
    cro_import_veneer .Lloc_000684

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x688.
import_veneer_000688:
    cro_import_veneer .Lloc_00068c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x690.
import_veneer_000690:
    cro_import_veneer .Lloc_000694

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x698.
import_veneer_000698:
    cro_import_veneer .Lloc_00069c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x6a0.
import_veneer_0006a0:
    cro_import_veneer .Lloc_0006a4

@ Import _ZN7poke_3d5model10BaseCamera15UpdateAnimationEv (VA 0x0040d11c ARM)
@ File offset 0x6a8.
import_veneer_0006a8:
    cro_import_veneer .Lloc_0006ac

@ Import _ZN3app4util10EffectUtil34UpdateForMode1Res1EmitterSet1GroupEv (VA 0x003058d4 ARM)
@ File offset 0x6b0.
import_veneer_0006b0:
    cro_import_veneer .Lloc_0006b4

@ Import _ZN3app4util10EffectUtil45KillAllEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305970 ARM)
@ File offset 0x6b8.
import_veneer_0006b8:
    cro_import_veneer .Lloc_0006bc

@ Import _ZN3app4util10EffectUtil25EffectSystemClearResourceEj (VA 0x003057ec ARM)
@ File offset 0x6c0.
import_veneer_0006c0:
    cro_import_veneer .Lloc_0006c4

@ Import _ZN3app4util19AppRenderingManager11RemoveModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEj (VA 0x00307bbc ARM)
@ File offset 0x6c8.
import_veneer_0006c8:
    cro_import_veneer .Lloc_0006cc

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x6d0.
import_veneer_0006d0:
    cro_import_veneer .Lloc_0006d4

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev (VA 0x0032c7b0 ARM)
@ File offset 0x6d8.
import_veneer_0006d8:
    cro_import_veneer .Lloc_0006dc

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc (VA 0x0032c454 ARM)
@ File offset 0x6e0.
import_veneer_0006e0:
    cro_import_veneer .Lloc_0006e4

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
@ File offset 0x6e8.
import_veneer_0006e8:
    cro_import_veneer .Lloc_0006ec

@ Import _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
@ File offset 0x6f0.
import_veneer_0006f0:
    cro_import_veneer .Lloc_0006f4

@ Import _ZN7poke_3d5model10BaseCameraC1Ev (VA 0x0040d6ec ARM)
@ File offset 0x6f8.
import_veneer_0006f8:
    cro_import_veneer .Lloc_0006fc

@ Import _ZN7poke_3d5model10BaseCamera6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x0040d530 ARM)
@ File offset 0x700.
import_veneer_000700:
    cro_import_veneer .Lloc_000704

@ Import _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
@ File offset 0x708.
import_veneer_000708:
    cro_import_veneer .Lloc_00070c

@ Import _ZN7poke_3d5model10BaseCamera35ChangeAnimationGlobalByResourceNodeEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeE (VA 0x0040d4c0 ARM)
@ File offset 0x710.
import_veneer_000710:
    cro_import_veneer .Lloc_000714

@ Import _ZN7poke_3d5model10BaseCamera16SetAnimationLoopEi (VA 0x0040d2c4 ARM)
@ File offset 0x718.
import_veneer_000718:
    cro_import_veneer .Lloc_00071c

@ Import _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode8SetMovedEi (VA 0x00328a98 ARM)
@ File offset 0x720.
import_veneer_000720:
    cro_import_veneer .Lloc_000724

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator18CreateLightSetNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328118 ARM)
@ File offset 0x728.
import_veneer_000728:
    cro_import_veneer .Lloc_00072c

@ Import _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator15CreateLightNodeEPNS_3gfx12IGLAllocatorE (VA 0x00327714 ARM)
@ File offset 0x730.
import_veneer_000730:
    cro_import_veneer .Lloc_000734

@ Import _ZN4gfl215renderingengine10scenegraph8NodeName11SetNodeNameEPKc (VA 0x00301a98 ARM)
@ File offset 0x738.
import_veneer_000738:
    cro_import_veneer .Lloc_00073c

@ Import _ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv (VA 0x00493fb8 ARM)
@ File offset 0x740.
import_veneer_000740:
    cro_import_veneer .Lloc_000744

@ Import _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode8AddLightEPNS2_9LightNodeE (VA 0x0032723c ARM)
@ File offset 0x748.
import_veneer_000748:
    cro_import_veneer .Lloc_00074c

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev (VA 0x0032c7ec ARM)
@ File offset 0x750.
import_veneer_000750:
    cro_import_veneer .Lloc_000754

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x758.
import_veneer_000758:
    cro_import_veneer .Lloc_00075c

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x760.
import_veneer_000760:
    cro_import_veneer .Lloc_000764

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x768.
import_veneer_000768:
    cro_import_veneer .Lloc_00076c

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x770.
import_veneer_000770:
    cro_import_veneer .Lloc_000774

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x778.
import_veneer_000778:
    cro_import_veneer .Lloc_00077c

@ Import _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
@ File offset 0x780.
import_veneer_000780:
    cro_import_veneer .Lloc_000784

@ Import _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
@ File offset 0x788.
import_veneer_000788:
    cro_import_veneer .Lloc_00078c

@ Import __aeabi_memcpy (VA 0x002fec20 ARM)
@ File offset 0x790.
import_veneer_000790:
    cro_import_veneer .Lloc_000794

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x798.
import_veneer_000798:
    cro_import_veneer .Lloc_00079c

@ Import _ZN8PokeTool9PokeModel18GetMotionCollisionEPN4gfl24math4AABBE (VA 0x00435540 ARM)
@ File offset 0x7a0.
import_veneer_0007a0:
    cro_import_veneer .Lloc_0007a4

@ Import _ZN2nn4math10SinCosFIdxEPfS1_f (VA 0x00276d40 ARM)
@ File offset 0x7a8.
import_veneer_0007a8:
    cro_import_veneer .Lloc_0007ac

@ Import _ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x00417340 ARM)
@ File offset 0x7b0.
import_veneer_0007b0:
    cro_import_veneer .Lloc_0007b4

@ Import __aeabi_uidivmod (VA 0x001176b0 ARM)
@ File offset 0x7b8.
import_veneer_0007b8:
    cro_import_veneer .Lloc_0007bc

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x7c0.
import_veneer_0007c0:
    cro_import_veneer .Lloc_0007c4

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x7c8.
import_veneer_0007c8:
    cro_import_veneer .Lloc_0007cc

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x7d0.
import_veneer_0007d0:
    cro_import_veneer .Lloc_0007d4

@ Import _ZNK7poke_3d5model10BaseCamera17GetAnimationFrameEv (VA 0x004a3f14 ARM)
@ File offset 0x7d8.
import_veneer_0007d8:
    cro_import_veneer .Lloc_0007dc

@ Import _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
@ File offset 0x7e0.
import_veneer_0007e0:
    cro_import_veneer .Lloc_0007e4

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x7e8.
import_veneer_0007e8:
    cro_import_veneer .Lloc_0007ec

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0x7f0.
import_veneer_0007f0:
    cro_import_veneer .Lloc_0007f4

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x7f8.
import_veneer_0007f8:
    cro_import_veneer .Lloc_0007fc

@ Import _ZN5Sound12EndAppBGMReqENS_9FadeFrameES0_ (VA 0x003aa52c ARM)
@ File offset 0x800.
import_veneer_000800:
    cro_import_veneer .Lloc_000804

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x808.
import_veneer_000808:
    cro_import_veneer .Lloc_00080c

@ Import _ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi (VA 0x0042f4f8 ARM)
@ File offset 0x810.
import_veneer_000810:
    cro_import_veneer .Lloc_000814

@ Import _ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv (VA 0x0042fe98 ARM)
@ File offset 0x818.
import_veneer_000818:
    cro_import_veneer .Lloc_00081c

@ Import _ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb (VA 0x0042f0d0 ARM)
@ File offset 0x820.
import_veneer_000820:
    cro_import_veneer .Lloc_000824

@ Import _ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE (VA 0x0042fa68 ARM)
@ File offset 0x828.
import_veneer_000828:
    cro_import_veneer .Lloc_00082c

@ Import _ZN8PokeTool15PokeModelSystem6UpdateEv (VA 0x0042ff4c ARM)
@ File offset 0x830.
import_veneer_000830:
    cro_import_veneer .Lloc_000834

@ Import _ZNK7poke_3d5model10BaseCamera11GetPositionEb (VA 0x004a35e4 ARM)
@ File offset 0x838.
import_veneer_000838:
    cro_import_veneer .Lloc_00083c

@ Import _ZN3app4tool15PokeSimpleModel10IsEndAnimeEv (VA 0x002f100c ARM)
@ File offset 0x840.
import_veneer_000840:
    cro_import_veneer .Lloc_000844

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0x848.
import_veneer_000848:
    cro_import_veneer .Lloc_00084c

@ Import _ZN3app4tool15PokeSimpleModel20IsAvailableAnimationEN8PokeTool11MODEL_ANIMEE (VA 0x002f114c ARM)
@ File offset 0x850.
import_veneer_000850:
    cro_import_veneer .Lloc_000854

@ Import _ZN3app4tool15PokeSimpleModel8SetAnimeEN8PokeTool11MODEL_ANIMEEbb (VA 0x002f1518 ARM)
@ File offset 0x858.
import_veneer_000858:
    cro_import_veneer .Lloc_00085c

@ Import _ZN3app4tool15PokeSimpleModel9StartLoadERKN8PokeTool11SimpleParamE (VA 0x002f1600 ARM)
@ File offset 0x860.
import_veneer_000860:
    cro_import_veneer .Lloc_000864

@ Import _ZN8PokeTool9PokeModel25SetStencilReferenceOffsetEh (VA 0x004356e0 ARM)
@ File offset 0x868.
import_veneer_000868:
    cro_import_veneer .Lloc_00086c

@ Import _ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv (VA 0x0042fb98 ARM)
@ File offset 0x870.
import_veneer_000870:
    cro_import_veneer .Lloc_000874

@ Import _ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv (VA 0x0042f750 ARM)
@ File offset 0x878.
import_veneer_000878:
    cro_import_veneer .Lloc_00087c

@ Import _ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv (VA 0x0042ff10 ARM)
@ File offset 0x880.
import_veneer_000880:
    cro_import_veneer .Lloc_000884

@ Import _ZN8PokeTool15PokeModelSystemC1Ev (VA 0x0042ffc4 ARM)
@ File offset 0x888.
import_veneer_000888:
    cro_import_veneer .Lloc_00088c

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x890.
import_veneer_000890:
    cro_import_veneer .Lloc_000894

@ Import _ZN3app4tool15PokeSimpleModelC1ERKNS1_15_tag_init_paramE (VA 0x002f16f0 ARM)
@ File offset 0x898.
import_veneer_000898:
    cro_import_veneer .Lloc_00089c

@ Import _ZN8PokeTool15PokeModelSystemD1Ev (VA 0x00430020 ARM)
@ File offset 0x8a0.
import_veneer_0008a0:
    cro_import_veneer .Lloc_0008a4

@ Import _ZNK7poke_3d5model10BaseCamera20IsAnimationLastFrameEv (VA 0x004a40e0 ARM)
@ File offset 0x8a8.
import_veneer_0008a8:
    cro_import_veneer .Lloc_0008ac

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x8b0.
import_veneer_0008b0:
    cro_import_veneer .Lloc_0008b4

@ File offset 0x8b8.
.type sub_0008b8, %function
sub_0008b8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r6, r2
    vpush {d8}
    mov r7, r3
    ldr r0, [r0, #28]
    vldr s16, [sp, #32]
    cmp r0, #0
    beq .Lloc_0008f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x8f4.
.Lloc_0008f4:
    ldr r0, [r4, #24]
    mov r8, #0
    cmp r0, #0
    beq .Lloc_00090c
    bl import_veneer_000358
    str r8, [r4, #24]

@ File offset 0x90c.
.Lloc_00090c:
    ldr r0, [r4, #8]
    mov r1, #0
    bl import_veneer_000360
    mov r0, #1
    strb r5, [r4, #32]
    str r0, [r4, #28]
    strd r6, [r4, #12]
    vstr s16, [r4, #20]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x934.
.type sub_000934, %function
sub_000934:
    push {r4, lr}
    mov r4, r0
    mov r0, #0
    str r2, [r4, #4]
    ldr r2, .Lloc_000980
    str r0, [r4, #12]
    str r2, [r4]
    str r0, [r4, #16]
    str r0, [r4, #20]
    str r0, [r4, #24]
    str r0, [r4, #28]
    strb r0, [r4, #32]
    mov r0, #4
    bl import_veneer_000398
    cmp r0, #0
    blne import_veneer_0003a0
    str r0, [r4, #8]
    mov r0, r4
    pop {r4, pc}

@ File offset 0x980.
.Lloc_000980:
    .fill 0x4, 1, 0x00

@ File offset 0x984.
.type sub_000984, %function
sub_000984:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, .Lloc_0009d8
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0009ac
    bl import_veneer_000358
    str r5, [r4, #24]

@ File offset 0x9ac.
.Lloc_0009ac:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0009cc
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r5, [r4, #8]

@ File offset 0x9cc.
.Lloc_0009cc:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003b0

@ File offset 0x9d8.
.Lloc_0009d8:
    .fill 0x4, 1, 0x00

@ File offset 0x9dc.
.type sub_0009dc, %function
sub_0009dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, .Lloc_000a2c
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000a04
    bl import_veneer_000358
    str r5, [r4, #24]

@ File offset 0xa04.
.Lloc_000a04:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000a24
    bl import_veneer_0003a8
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r5, [r4, #8]

@ File offset 0xa24.
.Lloc_000a24:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xa2c.
.Lloc_000a2c:
    .fill 0x4, 1, 0x00

@ File offset 0xa30.
.Lloc_000a30:
    ldr r0, [r0, #24]
    ldr r2, [r0]
    ldr r2, [r2, #20]
    bx r2

@ File offset 0xa40.
.type sub_000a40, %function
sub_000a40:
    ldr r0, [r0, #144]
    mov r0, r0
    mov r1, #1
    str r1, [r0, #92]!
    mov r2, #9
    str r2, [r0, #8]
    bx lr

@ File offset 0xa5c.
.type sub_000a5c, %function
sub_000a5c:
    ldr r0, [r0, #144]
    mov r0, r0
    push {r4, r5, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #12
    ldr r0, [r0, #88]
    cmp r0, #8
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000d3c

@ File offset 0xa84.
.Lloc_000a84:
    .fill 0x4, 1, 0x00

@ File offset 0xa88.
.Lloc_000a88:
    .fill 0x4, 1, 0x00

@ File offset 0xa8c.
.Lloc_000a8c:
    .fill 0x4, 1, 0x00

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
.type sub_000aa4, %function
sub_000aa4:
    ldr r0, [r4, #28]
    ldr r1, [r4, #76]
    bl import_veneer_0003b8
    ldr r0, [r4, #32]
    add r1, r4, #36
    bl import_veneer_0003c0
    ldr r0, [r4, #28]
    ldr r1, [r4, #108]
    bl import_veneer_0003c8
    ldr r0, [r4, #32]
    ldr r2, [r4, #108]
    add r1, r4, #36
    bl import_veneer_0003d0
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
    ldr r0, [r4, #28]
    ldr r1, [r4, #76]
    bl import_veneer_0003d8
    mov r5, r0
    ldr r0, [r4, #32]
    add r1, r4, #36
    bl import_veneer_0003e0
    and r5, r5, r0
    ldr r0, [r4, #28]
    ldr r1, [r4, #108]
    bl import_veneer_0003e8
    and r5, r5, r0
    ldr r0, [r4, #32]
    ldr r2, [r4, #108]
    add r1, r4, #36
    bl import_veneer_0003f0
    ands r0, r0, r5
    nop {0}
    beq .Lloc_000d30
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xb3c.
.type sub_000b3c, %function
sub_000b3c:
    ldr r0, [r4, #4]
    add r2, r4, #36
    ldr r1, [r0, #28]
    ldr r0, [r4, #32]
    bl import_veneer_0003f8
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xb5c.
.type sub_000b5c, %function
sub_000b5c:
    ldr r0, [r4, #4]
    add r2, r4, #36
    ldr r1, [r0, #28]
    ldr r0, [r4, #32]
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_000d30
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xb88.
.type sub_000b88, %function
sub_000b88:
    ldr r0, [r4, #4]
    ldr r2, [r4, #76]
    ldr r1, [r0, #28]
    ldr r0, [r4, #28]
    bl import_veneer_000408
    cmp r0, #0
    nop {0}
    bne .Lloc_000bb8
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000410

@ File offset 0xbb8.
.Lloc_000bb8:
    ldr r0, [r4, #4]
    ldr r3, [r4, #108]
    ldr r2, [r0, #8]!
    ldr r1, [r0, #20]
    ldr r0, [r4, #28]
    bl import_veneer_000418
    ldr r0, [r4, #4]
    ldr r1, [r4, #108]
    add r3, r4, #36
    str r1, [sp]
    ldr r2, [r0, #8]!
    ldr r1, [r0, #20]
    ldr r0, [r4, #32]
    bl import_veneer_000420
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xbfc.
.type sub_000bfc, %function
sub_000bfc:
    ldr r1, [r4, #32]
    ldr r2, [r4, #76]
    ldr r0, [r4, #4]
    add r3, r4, #24
    stm sp, {r1, r2}
    ldm r3, {r3, ip}
    ldr r2, [r0, #8]!
    ldr r1, [r0, #20]
    mov r0, ip
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    bne .Lloc_000c40
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000410

@ File offset 0xc40.
.Lloc_000c40:
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xc4c.
.type sub_000c4c, %function
sub_000c4c:
    ldr r0, [r4, #12]
    ldr r2, [r4, #24]
    mov r3, #2
    mov r1, #0
    bl import_veneer_000430
    ldr r5, .Lloc_000d4c
    vldr s16, .Lliteral_000d50
    ldr r0, [r5, #4]
    tst r0, #1
    bne .Lloc_000ca0
    add r0, r5, #4
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_000ca0
    ldr r0, .Lloc_000d54
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    add r0, r5, #4
    bl import_veneer_000440

@ File offset 0xca0.
.Lloc_000ca0:
    ldr r0, [r5]
    tst r0, #1
    bne .Lloc_000cd8
    ldr r0, .Lloc_000d4c
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_000cd8
    ldr r0, .Lloc_000d58
    vstr s16, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    ldr r0, .Lloc_000d4c
    bl import_veneer_000440

@ File offset 0xcd8.
.Lloc_000cd8:
    ldr r1, .Lloc_000d54
    ldr r0, [r4, #24]
    bl import_veneer_000448
    ldr r1, .Lloc_000d58
    ldr r0, [r4, #24]
    mov r2, #5
    bl import_veneer_000450
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0
    blx r2
    ldr r0, [r4, #24]
    mov r1, #2
    bl import_veneer_000458
    ldr r1, .Lloc_000d5c
    ldr r0, [r4, #24]
    bl import_veneer_000460
    ldr r0, [r4, #88]
    add r0, r0, #1
    str r0, [r4, #88]

@ File offset 0xd2c.
.type sub_000d2c, %function
sub_000d2c:
    mov r0, #1

@ File offset 0xd30.
.Lloc_000d30:
    add sp, sp, #12
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0xd3c.
.Lloc_000d3c:
    add sp, sp, #12
    mov r0, #0
    vpop {d8}
    pop {r4, r5, pc}

@ File offset 0xd4c.
.Lloc_000d4c:
    .fill 0x4, 1, 0x00

@ File offset 0xd50.
.Lliteral_000d50:
    .fill 0x4, 1, 0x00

@ File offset 0xd54.
.Lloc_000d54:
    .fill 0x4, 1, 0x00

@ File offset 0xd58.
.Lloc_000d58:
    .fill 0x4, 1, 0x00

@ Import _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
@ File offset 0xd5c.
.Lloc_000d5c:
    .fill 0x4, 1, 0x00

@ File offset 0xd60.
.type sub_000d60, %function
sub_000d60:
    ldr r0, [r0, #144]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    mov r5, r1
    sub sp, sp, #40
    ldr r1, [r0, #8]
    mov r0, #28
    bl import_veneer_000398
    cmp r0, #0
    blne import_veneer_000468
    str r0, [r4, #28]
    ldr r0, [r4, #4]
    mov r6, #0
    str r6, [sp]
    str r6, [sp, #4]
    ldr r0, [r0, #8]
    mov r3, r6
    mov r2, #196608
    mvn r1, #1
    bl import_veneer_000470
    str r0, [r4, #16]
    mov r2, r0
    ldr r0, [r4, #28]
    ldr r1, [r4, #8]
    mov r3, #170
    bl import_veneer_000478
    ldr r0, [r4, #4]
    ldr r1, [r0, #8]
    mov r0, #132
    bl import_veneer_000398
    cmp r0, #0
    blne import_veneer_000480
    str r0, [r4, #32]
    ldr r0, [r4, #4]
    str r6, [sp]
    str r6, [sp, #4]
    mov r3, #0
    ldr r0, [r0, #8]
    mov r2, #1769472
    mvn r1, #1
    bl import_veneer_000470
    str r0, [r4, #20]
    bl import_veneer_000488
    ldr ip, [r4, #32]
    mov r3, r0
    ldr r1, [r4, #8]
    ldr r2, [r4, #20]
    mov r0, ip
    bl import_veneer_000490
    mov r0, r5
    bl import_veneer_000498
    ldr r6, .Lloc_000ea4
    ldr r0, [r6, r0, lsl #4]
    str r0, [r4, #76]
    mov r0, r5
    bl import_veneer_000498
    add r0, r6, r0, lsl #4
    ldr r0, [r0, #4]
    str r0, [r4, #80]
    mov r0, r5
    bl import_veneer_000498
    add r0, r6, r0, lsl #4
    ldr r0, [r0, #8]
    str r0, [r4, #104]
    mov r0, r5
    bl import_veneer_000498
    add r0, r6, r0, lsl #4
    mov r1, r5
    ldr r0, [r0, #12]
    str r0, [r4, #108]
    mov r0, sp
    bl import_veneer_0004a0
    vldmia sp, {s0-s7}
    add r1, r4, #36
    vstmia r1, {s0-s7}
    ldrd r0, [sp, #32]
    strd r0, [r4, #68]
    add sp, sp, #40
    pop {r4, r5, r6, pc}

@ File offset 0xea4.
.Lloc_000ea4:
    .fill 0x4, 1, 0x00

@ File offset 0xea8.
.type sub_000ea8, %function
sub_000ea8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001004

@ File offset 0xec0.
.Lloc_000ec0:
    .fill 0x4, 1, 0x00

@ File offset 0xec4.
.Lloc_000ec4:
    .fill 0x4, 1, 0x00

@ File offset 0xec8.
.Lloc_000ec8:
    .fill 0x4, 1, 0x00

@ File offset 0xecc.
.Lloc_000ecc:
    .fill 0x4, 1, 0x00

@ File offset 0xed0.
.Lloc_000ed0:
    .fill 0x4, 1, 0x00

@ File offset 0xed4.
.type sub_000ed4, %function
sub_000ed4:
    ldr r0, [r4, #12]
    ldr r2, [r4, #24]
    mov r3, #2
    mov r1, #0
    bl import_veneer_0004a8
    ldr r0, [r4, #84]
    add r0, r0, #1
    str r0, [r4, #84]

@ File offset 0xef4.
.type sub_000ef4, %function
sub_000ef4:
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    beq .Lloc_001000
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #84]
    add r0, r0, #1
    str r0, [r4, #84]

@ File offset 0xf28.
.type sub_000f28, %function
sub_000f28:
    ldr r0, [r4, #32]
    add r1, r4, #36
    bl import_veneer_0004b0
    cmp r0, #0
    nop {0}
    beq .Lloc_001000
    ldr r0, [r4, #28]
    ldr r1, [r4, #108]
    bl import_veneer_0004b8
    ldr r0, [r4, #32]
    ldr r2, [r4, #108]
    add r1, r4, #36
    bl import_veneer_0004c0
    ldr r0, [r4, #32]
    add r1, r4, #36
    bl import_veneer_0004c8
    ldr r0, [r4, #84]
    add r0, r0, #1
    str r0, [r4, #84]

@ File offset 0xf74.
.type sub_000f74, %function
sub_000f74:
    ldr r0, [r4, #28]
    ldr r1, [r4, #76]
    bl import_veneer_0004d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001000
    ldr r0, [r4, #28]
    ldr r1, [r4, #76]
    bl import_veneer_0004d8
    ldr r0, [r4, #28]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_000fbc
    bl import_veneer_0004e0
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r5, [r4, #28]

@ File offset 0xfbc.
.Lloc_000fbc:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_000fdc
    bl import_veneer_0004e8
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r5, [r4, #32]

@ File offset 0xfdc.
.Lloc_000fdc:
    ldr r0, [r4, #16]
    bl import_veneer_0004f0
    ldr r0, [r4, #20]
    nop {0}
    bl import_veneer_0004f0
    ldr r0, [r4, #84]
    add r0, r0, #1
    str r0, [r4, #84]

@ File offset 0xffc.
.type sub_000ffc, %function
sub_000ffc:
    mov r0, #1

@ File offset 0x1000.
.Lloc_001000:
    pop {r4, r5, r6, pc}

@ File offset 0x1004.
.Lloc_001004:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1020.
.type sub_001020, %function
sub_001020:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    cmp r0, #7
    bne sub_0011e8
    ldr r0, [r4, #24]
    bl import_veneer_0004f8
    ldr r0, [r4, #24]
    bl import_veneer_000500
    ldr r0, [r4, #92]
    mov r5, #2
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_0011ec

@ File offset 0x1058.
.Lloc_001058:
    .fill 0x4, 1, 0x00

@ File offset 0x105c.
.Lloc_00105c:
    .fill 0x4, 1, 0x00

@ File offset 0x1060.
.Lloc_001060:
    .fill 0x4, 1, 0x00

@ File offset 0x1064.
.Lloc_001064:
    .fill 0x4, 1, 0x00

@ File offset 0x1068.
.Lloc_001068:
    .fill 0x4, 1, 0x00

@ File offset 0x106c.
.type sub_00106c, %function
sub_00106c:
    ldr r0, [r4, #24]
    ldr r1, [r4, #80]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #44]
    mov r2, #0
    blx ip
    ldr r0, [r4, #24]
    mov r2, #0
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, r2
    blx ip
    str r5, [r4, #92]

@ File offset 0x10a8.
.type sub_0010a8, %function
sub_0010a8:
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2
    ldr r0, [r4, #24]
    mov r2, #31
    mov r1, #0
    bl import_veneer_000508
    cmp r0, #0
    nop {0}
    beq sub_0011e8
    ldrd r0, [r4, #96]
    add r0, r0, #1
    cmp r1, r0
    str r0, [r4, #96]
    bls .Lloc_001128
    ldr r0, [r4, #24]
    ldr r1, [r4, #80]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #44]
    mov r2, #0
    blx ip
    ldr r0, [r4, #24]
    mov r2, #0
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #64]
    pop {r4, r5, r6, lr}
    mov r1, r2
    bx ip

@ File offset 0x1128.
.Lloc_001128:
    add r3, r4, #92
    mov r1, #0
    mov r2, #23
    mov r0, #3
    stm r3, {r0, r1, r2}

@ File offset 0x113c.
.type sub_00113c, %function
sub_00113c:
    mov r3, #31
    ldr r0, [r4, #24]
    ldr r1, [r4, #104]
    ldr r2, [r0]
    ldr ip, [r2, #44]
    mov r2, #0
    blx ip
    ldr r0, [r4, #24]
    mov r2, #0
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, r2
    blx ip
    mov r0, #4
    str r0, [r4, #92]

@ File offset 0x117c.
.type sub_00117c, %function
sub_00117c:
    ldr r0, [r4, #24]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2
    ldr r0, [r4, #24]
    mov r2, #31
    mov r1, #0
    bl import_veneer_000508
    cmp r0, #0
    nop {0}
    beq sub_0011e8
    ldr r0, [r4, #24]
    ldr r1, [r4, #80]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #44]
    mov r2, #0
    blx ip
    ldr r0, [r4, #24]
    mov r2, #0
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, r2
    blx ip
    str r5, [r4, #92]

@ File offset 0x11e8.
.type sub_0011e8, %function
sub_0011e8:
    pop {r4, r5, r6, pc}

@ File offset 0x11ec.
.Lloc_0011ec:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000350

@ File offset 0x1204.
.type sub_001204, %function
sub_001204:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_test_word_58, 20
#else
    ldr r0, [r0, #88]
    cmp r0, #7
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x1218.
.type sub_001218, %function
sub_001218:
    ldr r2, .Lloc_0012f0
    push {r4, r5, r6, lr}
    mov r3, #0
    str r2, [r0]
    ldr r2, [r1]
    mov ip, #0
    str r2, [r0, #4]
    ldr r2, [r1, #4]
    str r2, [r0, #8]
    ldr r1, [r1, #8]
    add r2, r0, #12
    stm r2, {r1, r3}
    mvn r1, #0
    str r3, [r0, #20]
    str r3, [r0, #24]
    str r3, [r0, #28]
    str r3, [r0, #32]
    strh r1, [r0, #36]!
    mov r2, ip
    strh r1, [r0, #2]
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    strh r1, [r0, #8]

@ File offset 0x1274.
.Lloc_001274:
    add r4, r0, ip, lsl #1
    add ip, ip, #1
    add r2, r2, #2
    add r5, r0, ip, lsl #1
    strh r1, [r4, #10]
    cmp r2, #14
    add ip, ip, #1
    strh r1, [r5, #10]
    bcc .Lloc_001274
    strb r3, [r0, #38]
    strb r3, [r0, #39]
    str r3, [r0, #40]
    str r3, [r0, #44]
    str r3, [r0, #48]
    str r3, [r0, #52]
    str r3, [r0, #56]
    str r3, [r0, #60]
    str r3, [r0, #64]
    str r3, [r0, #68]
    sub r4, r0, #36
    str r3, [r0, #72]
    ldr r0, [r0, #-32]
    ldr r1, [r0, #8]
    ldr r0, .Lliteral_0012f4
    bl import_veneer_000398
    cmp r0, #0
    nop {0}
    blne import_veneer_000510
    str r0, [r4, #24]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x12f0.
.Lloc_0012f0:
    .fill 0x4, 1, 0x00

@ File offset 0x12f4.
.Lliteral_0012f4:
    .word 0x00000ce8

@ File offset 0x12f8.
.type sub_0012f8, %function
sub_0012f8:
    push {r4, lr}
    ldr r2, .Lloc_001338
    ldr r1, [r0, #24]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_00132c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0x132c.
.Lloc_00132c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0003b0

@ File offset 0x1338.
.Lloc_001338:
    .fill 0x4, 1, 0x00

@ File offset 0x133c.
.type sub_00133c, %function
sub_00133c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r1, .Lloc_001374
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00136c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0x136c.
.Lloc_00136c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1374.
.Lloc_001374:
    .fill 0x4, 1, 0x00

@ File offset 0x1378.
.type sub_001378, %function
sub_001378:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    cmp r0, #0
    beq .Lloc_00139c
    bl import_veneer_000518
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_0013ac

@ File offset 0x139c.
.Lloc_00139c:
    ldr r0, [r4, #80]
    cmp r0, #0
    blne import_veneer_000520
    mov r0, #0

@ File offset 0x13ac.
.Lloc_0013ac:
    pop {r4, pc}

@ File offset 0x13b0.
.type sub_0013b0, %function
sub_0013b0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    cmp r0, #0
    beq .Lloc_0013d0
    bl sub_002f7c
    cmp r0, #0
    beq .Lloc_0013e4

@ File offset 0x13d0.
.Lloc_0013d0:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0013e4
    pop {r4, lr}
    b import_veneer_000528

@ File offset 0x13e4.
.Lloc_0013e4:
    pop {r4, pc}

@ File offset 0x13e8.
.type sub_0013e8, %function
sub_0013e8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00142c
    bl import_veneer_000530
    cmp r0, #0
    movne r0, #0
    bne .Lloc_001498
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_00142c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x142c.
.Lloc_00142c:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001464
    bl import_veneer_000538
    cmp r0, #0
    nop {0}
    beq .Lloc_001498
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001464
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #80]

@ File offset 0x1464.
.Lloc_001464:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_001480
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #76]

@ File offset 0x1480.
.Lloc_001480:
    ldr r0, [r4, #72]
    bl import_veneer_0004f0
    add r0, r4, #36
    nop {0}
    bl import_veneer_000540
    mov r0, #1

@ File offset 0x1498.
.Lloc_001498:
    pop {r4, r5, r6, pc}

@ File offset 0x149c.
.type sub_00149c, %function
sub_00149c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    mov r5, r2
    cmp r0, #0
    beq .Lloc_0014c0
    bl sub_002f7c
    cmp r0, #0
    beq .Lloc_0014e8

@ File offset 0x14c0.
.Lloc_0014c0:
    ldr r0, [r4, #84]
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000548
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0014e8
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000550

@ File offset 0x14e8.
.Lloc_0014e8:
    pop {r4, r5, r6, pc}

@ File offset 0x14ec.
.type sub_0014ec, %function
sub_0014ec:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    sub sp, sp, #136
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_001524
    cmp r0, #1
    beq .Lloc_001694
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    b .Lloc_001784

@ File offset 0x1524.
.Lloc_001524:
    mov r0, #4
    bl import_veneer_000558
    mov r0, #5
    nop {0}
    bl import_veneer_000558
    mov r3, #38797312
    mov r2, r0
    str r3, [sp]
    mov r3, #20480
    mov r1, r2
    add r0, r5, #36
    bl import_veneer_000560
    mov r7, #0
    str r7, [sp]
    str r7, [sp, #4]
    ldr r0, [r5, #40]
    mov r3, r7
    mov r2, #4096
    mvn r1, #1
    bl import_veneer_000470
    str r0, [r5, #72]
    ldr r1, [r5, #44]
    mov r0, #44
    bl import_veneer_000398
    cmp r0, #0
    ldrne r1, [r5, #44]
    blne import_veneer_000568
    str r0, [r5, #76]
    ldr r0, [r5, #80]
    cmp r0, #0
    beq .Lloc_0015c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_001688

@ File offset 0x15c0.
.Lloc_0015c0:
    ldr r1, [r5, #44]
    mov r0, #312
    bl import_veneer_000398
    cmp r0, #0
    nop {0}
    blne import_veneer_000570
    str r0, [r5, #80]
    ldr r1, .Lloc_001790
    add r0, sp, #40
    mov r3, #3
    mov r2, #28
    bl import_veneer_000578
    mov r1, #1
    strb r7, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov r8, #4
    mov r9, #32
    mov sl, #16
    strb r1, [r0, #85]

@ File offset 0x1610.
.Lloc_001610:
    add r0, sp, #8
    strb r7, [sp]
    str r9, [sp, #4]
    stm r0, {r8, sl}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r8, [sp, #16]
    str r8, [sp, #20]
    strb r7, [sp, #24]
    bl import_veneer_000580
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_001610
    mov r0, #15
    strb r0, [sp, #40]
    str r8, [sp, #48]
    mov r0, r5
    strb r7, [sp, #68]
    bl import_veneer_000588
    nop {0}
    nop {0}
    bl import_veneer_000590
    str r0, [sp]
    ldr r0, [r5, #80]
    ldr r3, [r5, #76]
    add r2, r5, #36
    add r1, sp, #40
    bl import_veneer_000598

@ File offset 0x1688.
.Lloc_001688:
    ldr r0, [r5, #4]
    add r0, r0, #1
    str r0, [r5, #4]

@ File offset 0x1694.
.Lloc_001694:
    ldr r0, [r5, #80]
    cmp r0, #0
    beq .Lloc_0016e8
    bl import_veneer_000520
    ldr r0, [r5, #80]
    nop {0}
    bl import_veneer_0005a0
    cmp r0, #0
    nop {0}
    beq .Lloc_001788

@ File offset 0x16bc.
.Lloc_0016bc:
    ldr r0, [r5, #84]
    cmp r0, #0
    beq .Lloc_001708
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_001724

@ File offset 0x16e8.
.Lloc_0016e8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    nop {0}
    nop {0}
    b .Lloc_0016bc

@ File offset 0x1708.
.Lloc_001708:
    ldr r1, [r5, #40]
    mov r0, #24
    bl import_veneer_000398
    cmp r0, #0
    ldrne r1, [r5, #72]
    blne import_veneer_0005a8
    str r0, [r5, #84]

@ File offset 0x1724.
.Lloc_001724:
    ldr r6, [r5, #84]
    mov r0, #72
    ldr r1, [r6, #4]
    bl import_veneer_000398
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_001748
    bl sub_0036b8
    mov r4, r0

@ File offset 0x1748.
.Lloc_001748:
    mov r1, r4
    mov r0, r6
    bl import_veneer_0005b0
    str r6, [r4, #20]
    mov r0, r5
    str r4, [r5, #88]
    bl import_veneer_000588
    ldr r1, [r5, #80]
    mov r3, r0
    add r2, r5, #36
    str r1, [sp]
    ldr ip, [r5, #88]
    ldr r1, [r5, #32]
    mov r0, ip
    bl sub_003620

@ File offset 0x1784.
.Lloc_001784:
    mov r0, #1

@ File offset 0x1788.
.Lloc_001788:
    add sp, sp, #136
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1790.
.Lloc_001790:
    .fill 0x4, 1, 0x00

@ File offset 0x1794.
.type sub_001794, %function
sub_001794:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0005b8
    ldr r1, .Lloc_0017d0
    str r1, [r0], #32
    str r4, [r0], #4
    bl import_veneer_0005c0
    sub r0, r0, #36
    mov r1, #0
    str r1, [r0, #72]
    str r1, [r0, #76]
    str r1, [r0, #80]
    str r1, [r0, #84]
    str r1, [r0, #88]
    pop {r4, pc}

@ File offset 0x17d0.
.Lloc_0017d0:
    .fill 0x4, 1, 0x00

@ File offset 0x17d4.
.type sub_0017d4, %function
sub_0017d4:
    ldr r1, .Lloc_001814
    push {r4, lr}
    str r1, [r0], #36
    bl import_veneer_0005c8
    sub r4, r0, #36
    ldr r0, .Lloc_001818
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001808
    bl import_veneer_000358
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1808.
.Lloc_001808:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0003b0

@ File offset 0x1814.
.Lloc_001814:
    .fill 0x4, 1, 0x00

@ File offset 0x1818.
.Lloc_001818:
    .fill 0x4, 1, 0x00

@ File offset 0x181c.
.type sub_00181c, %function
sub_00181c:
    ldr r1, .Lloc_001858
    push {r4, lr}
    str r1, [r0], #36
    bl import_veneer_0005c8
    sub r4, r0, #36
    ldr r0, .Lloc_00185c
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001850
    bl import_veneer_000358
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1850.
.Lloc_001850:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1858.
.Lloc_001858:
    .fill 0x4, 1, 0x00

@ File offset 0x185c.
.Lloc_00185c:
    .fill 0x4, 1, 0x00

@ File offset 0x1860.
.type sub_001860, %function
sub_001860:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_call_and_return_at_001860_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    mov r1, #65536
    bl import_veneer_0005d0
    ldr r1, [r4, #128]
    mov r0, r4
    pop {r4, lr}
    mov r2, #0
    b import_veneer_0005d8
#endif

@ File offset 0x1884.
.type sub_001884, %function
sub_001884:
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    cmp r0, #0
    beq .Lloc_0018bc
    cmp r0, #1
    beq .Lloc_001924
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    mov r0, #0
    pop {r3, r4, r5, pc}

@ File offset 0x18bc.
.Lloc_0018bc:
    mov r0, r1
    bl import_veneer_000498
    str r0, [r4, #176]
    ldr r0, [r4, #128]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r5, r0
    ldr r0, [r4, #128]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    ldr r1, [r4, #128]
    str r5, [sp]
    ldr r3, [r4, #176]
    ldr ip, [r4, #180]
    ldr r2, [r1, #8]
    and r1, r3, #255
    mov r3, r0
    mov r0, ip
    bl sub_0008b8
    ldr r0, [r4, #164]
    add r0, r0, #1
    str r0, [r4, #164]

@ File offset 0x1924.
.Lloc_001924:
    ldr r0, [r4, #180]
    bl text_start
    ldr r0, [r4, #180]
    nop {0}
    bl sub_004464
    cmp r0, #0
    movne r0, #0
    moveq r0, #1
    pop {r3, r4, r5, pc}

@ File offset 0x1948.
.type sub_001948, %function
sub_001948:
    push {r4, r5, r6, lr}
    mov r4, r0
    vpush {d8-d9}
    ldr r0, [r0, #152]
    bl import_veneer_0005e0
    ldr r0, [r4, #152]
    mov r1, #0
    bl import_veneer_0005e8
    bl import_veneer_0005f0
    cmp r0, #0
    beq .Lloc_001a6c
    mov r4, r0
    add r5, r0, #416
    ldr r0, .Lloc_001a7c
    vldr s16, .Lliteral_001a74
    vldr s18, .Lliteral_001a78
    vmov.f32 s17, s16
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0019e4
    ldr r0, .Lloc_001a7c
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_0019e4
    ldr r0, .Lloc_001a80
    vstr s18, [r0]
    vstr s16, [r0, #4]
    vstr s16, [r0, #8]
    vstr s16, [r0, #12]
    vstr s16, [r0, #16]
    vstr s18, [r0, #20]
    vstr s16, [r0, #24]
    vstr s16, [r0, #28]
    vstr s16, [r0, #32]
    vstr s16, [r0, #36]
    vstr s18, [r0, #40]
    vstr s16, [r0, #44]
    ldr r0, .Lloc_001a7c
    bl import_veneer_000440

@ File offset 0x19e4.
.Lloc_0019e4:
    ldr r1, .Lloc_001a80
    mov r0, r5
    bl import_veneer_0005f8
    vmov.f32 s0, s17
    mov r1, #0
    mov r2, #1065353216
    str r1, [r4, #420]
    str r2, [r4, #416]
    add r3, r4, #432
    str r1, [r4, #424]
    vstr s0, [r4, #428]
    stm r3, {r1, r2}
    add r3, r4, #452
    str r1, [r4, #440]
    vstr s0, [r4, #444]
    str r1, [r4, #448]
    stm r3, {r1, r2}
    add r0, r4, #416
    vstr s17, [r4, #460]
    add r6, r4, #496
    vldmia r0, {s0-s7}
    add r0, r4, #464
    vstmia r0, {s0-s7}
    add r0, r4, #448
    ldm r0, {r0, r1, r2, r3}
    stm r6, {r0, r1, r2, r3}
    vldr s0, [r4, #524]
    vldr s1, [r4, #512]
    vmul.f32 s0, s0, s1
    vstr s0, [r4, #540]
    vldr s0, [r4, #528]
    vldr s1, [r4, #516]
    vmul.f32 s0, s0, s1
    vstr s0, [r4, #544]

@ File offset 0x1a6c.
.Lloc_001a6c:
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0x1a74.
.Lliteral_001a74:
    .fill 0x4, 1, 0x00

@ File offset 0x1a78.
.Lliteral_001a78:
    .word 0x3f800000

@ Import _ZGVZN2nn4math5MTX348IdentityEvE8identity (VA 0x00672100)
@ File offset 0x1a7c.
.Lloc_001a7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN2nn4math5MTX348IdentityEvE8identity (VA 0x006a24b4)
@ File offset 0x1a80.
.Lloc_001a80:
    .fill 0x4, 1, 0x00

@ File offset 0x1a84.
.type sub_001a84, %function
sub_001a84:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    sub sp, sp, #24
    mov r9, #1
    ldr r0, .Lloc_001c00
    mov r5, r1
    mov r4, #0
    ldr r0, [r0]
    str r9, [sp]
    str r9, [sp, #4]
    str r0, [sp, #16]
    add r0, sp, #16
    str r0, [sp, #12]
    strb r9, [sp, #8]
    ldr r1, [r1, #4]
    mov r0, #40
    bl import_veneer_000398
    cmp r0, #0
    beq .Lloc_001adc
    ldr r1, [r5, #8]
    mov r2, sp
    bl import_veneer_000600

@ File offset 0x1adc.
.Lloc_001adc:
    str r0, [r6, #152]
    ldr r0, [r6, #180]
    bl sub_0044ac
    ldr ip, [r6, #152]
    mov r3, #0
    mov r1, r0
    mov r2, r3
    mov r0, ip
    bl import_veneer_000608
    ldr r0, [r6, #152]
    mov r1, #0
    bl import_veneer_000610
    ldr r5, [r0, #8]
    mov r8, r4
    mov r1, #0
    ldr r0, [r5]
    ldr r2, [r5, #8]
    ldr r7, [r0, #4]
    cmp r2, #0
    ldr r0, [r5, #12]
    ldrhi r3, [r5, #4]
    movhi ip, #12
    bls .Lloc_001b60

@ File offset 0x1b38.
.Lloc_001b38:
    add sl, ip, r0, lsl #4
    ldrb sl, [r3, sl]
    cmp sl, #0
    beq .Lloc_001be0
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_001b38

@ File offset 0x1b60.
.Lloc_001b60:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x1b74.
.Lloc_001b74:
    add r0, r4, #4
    strb r9, [r4, #12]
    stm r0, {r7, r8}
    mov r1, #0
    ldr r0, [r7]
    str r0, [r4]
    ldr r0, [r7]
    str r4, [r0, #4]
    str r4, [r7]
    ldr r0, [r5, #16]
    add r0, r0, #1
    str r0, [r5, #16]
    ldr r0, [r6, #152]
    bl import_veneer_000610
    ldr ip, [r6, #132]
    mov r3, #0
    mov r2, r0
    mov r1, r3
    mov r0, ip
    bl import_veneer_000618
    ldr r0, [r6, #132]!
    mov r3, #0
    ldr r2, [r6, #24]
    mov r1, r3
    bl import_veneer_000620
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1be0.
.Lloc_001be0:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r5, #12]
    movcs r1, #0
    adds r4, r3, r0, lsl #4
    str r1, [r5, #12]
    bne .Lloc_001b74
    b .Lloc_001b60

@ File offset 0x1c00.
.Lloc_001c00:
    .fill 0x4, 1, 0x00

@ File offset 0x1c04.
.type sub_001c04, %function
sub_001c04:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    ldr r0, [r0, #140]
    sub sp, sp, #16
    mov r6, r2
    mov r1, r2
    bl sub_003a48
    cmp r6, #0
    mov r4, #0
    movhi r8, #0
    bls .Lloc_001ca4

@ File offset 0x1c34.
.Lloc_001c34:
    strh r8, [sp]
    strb r8, [sp, #2]
    strb r8, [sp, #4]
    strb r8, [sp, #3]
    strb r8, [sp, #5]
    str r8, [sp, #8]
    ldr r1, [r7, r4, lsl #2]
    mov r0, sp
    bl import_veneer_000628
    ldrb r0, [sp, #5]
    cmp r0, #0
    beq .Lloc_001c78
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x1c78.
.Lloc_001c78:
    ldr r0, [r5, #140]
    mov r2, sp
    mov r1, r4
    bl sub_002f08
    ldr r0, [r5, #140]
    mov r2, #0
    mov r1, r4
    bl sub_002f48
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_001c34

@ File offset 0x1ca4.
.Lloc_001ca4:
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1cac.
.type sub_001cac, %function
sub_001cac:
    push {r4, r5, r6, lr}
    sub sp, sp, #24
    mov r4, r0
    mov r5, r1
    add r0, sp, #8
    bl import_veneer_000630
    ldr r0, [r4, #180]
    bl sub_004488
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000638
    ldr r0, [r5, #28]
    add r1, sp, #8
    bl sub_002e28
    str r0, [r4, #192]
    add r0, sp, #16
    bl import_veneer_000640
    ldr r0, [r4, #180]
    bl sub_0044a0
    mov r1, r0
    add r0, sp, #16
    bl import_veneer_000648
    ldr r0, [r5, #28]
    add r1, sp, #16
    bl sub_002e28
    str r0, [r4, #188]
    ldr r1, [r5, #4]
    mov r0, #216
    bl import_veneer_000398
    cmp r0, #0
    blne import_veneer_000650
    mov r6, #0
    str r0, [r4, #160]
    str r6, [sp]
    ldr r2, [r5, #8]!
    ldr r3, [r4, #192]
    ldr r1, [r5, #20]
    bl import_veneer_000658
    str r6, [sp]
    mov r3, #0
    ldr r0, [r4, #132]
    ldr r2, [r4, #160]
    mov r1, r3
    bl import_veneer_000660
    ldr r0, [r4, #160]
    ldr r1, [r4, #188]
    mov r3, #31
    ldr r2, [r0]
    ldr ip, [r2, #56]
    mov r2, #0
    blx ip
    ldr r0, [r4, #160]
    mov r2, #31
    vldr s0, .Lliteral_001dc8
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    ldr r0, [r4, #160]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, #1
    blx ip
    add r0, sp, #16
    bl import_veneer_000668
    add r0, sp, #8
    bl import_veneer_000670
    add sp, sp, #24
    pop {r4, r5, r6, pc}

@ File offset 0x1dc8.
.Lliteral_001dc8:
    .word 0x3f800000

@ File offset 0x1dcc.
.type sub_001dcc, %function
sub_001dcc:
    ldr r0, [r0, #156]
    vldr s0, .Lliteral_001dd8
    b import_veneer_000678

@ File offset 0x1dd8.
.Lliteral_001dd8:
    .word 0x3f800000

@ File offset 0x1ddc.
.type sub_001ddc, %function
sub_001ddc:
    ldr r0, [r0, #156]
    cmp r1, #0
    beq .Lloc_001df0
    vldr s0, .Lliteral_001df8
    b import_veneer_000678

@ File offset 0x1df0.
.Lloc_001df0:
    vldr s0, .Lliteral_001dfc
    b import_veneer_000678

@ File offset 0x1df8.
.Lliteral_001df8:
    .word 0x3f800000

@ File offset 0x1dfc.
.Lliteral_001dfc:
    .fill 0x4, 1, 0x00

@ File offset 0x1e00.
.type sub_001e00, %function
sub_001e00:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, #0
    mov r4, r0
    ldr r0, .Lliteral_001e88
    strb r5, [sp, #2]
    strb r5, [sp, #3]
    strb r5, [sp, #4]
    strb r5, [sp, #5]
    str r5, [sp, #8]
    strh r0, [sp]
    ldr r0, [r4, #140]
    mov r2, sp
    mov r1, r5
    bl sub_002f08
    mov r2, #0
    ldr r0, [r4, #140]
    mov r1, r2
    bl sub_002f48
    mov r0, #249
    strh r0, [sp]
    mov r1, #2
    strb r5, [sp, #2]
    strb r1, [sp, #3]
    ldr r0, [r4, #140]
    mov r2, sp
    mov r1, #1
    bl sub_002f08
    ldr r0, [r4, #140]
    mov r2, #0
    mov r1, #1
    bl sub_002f48
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1e88.
.Lliteral_001e88:
    .word 0x00000253

@ File offset 0x1e8c.
.type sub_001e8c, %function
sub_001e8c:
    push {r4, r5, r6, r7, r8, lr}
    subs r6, r1, #0
    mov r7, r0
    mov r5, #1
    mov r4, #0
    bls .Lloc_001ec0

@ File offset 0x1ea4.
.Lloc_001ea4:
    ldr r0, [r7, #140]
    mov r1, r4
    bl sub_002e18
    add r4, r4, #1
    cmp r6, r4
    and r5, r5, r0
    bhi .Lloc_001ea4

@ File offset 0x1ec0.
.Lloc_001ec0:
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1ec8.
.type sub_001ec8, %function
sub_001ec8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r5, r1
    bl sub_001204
    cmp r0, #0
    beq .Lloc_001ef4
    ldr r0, [r4, #144]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_000a30

@ File offset 0x1ef4.
.Lloc_001ef4:
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000350

@ File offset 0x1f0c.
.type sub_001f0c, %function
sub_001f0c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    mov r1, #0
    bl sub_002e18
    cmp r0, #0
    beq .Lloc_001f54
    ldr r0, [r4, #140]
    mov r1, #1
    bl sub_002e18
    cmp r0, #0
    beq .Lloc_001f54
    ldr r0, [r4, #140]
    mov r2, #1
    mov r1, #0
    bl sub_003930
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1f54.
.Lloc_001f54:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1f5c.
.type sub_001f5c, %function
sub_001f5c:
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #148]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #1
    beq .Lloc_001fb0
    mov r1, #0
    mov r0, r4
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_001fb0
    mov r0, r4
    bl import_veneer_000688
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_000690

@ File offset 0x1fb0.
.Lloc_001fb0:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1fb8.
.type sub_001fb8, %function
sub_001fb8:
    push {r4, r5, r6, r7, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #68
    ldr r0, [r0, #168]
    cmp r0, #0
    beq .Lloc_002000
    cmp r0, #1
    beq .Lloc_002150
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    add sp, sp, #68
    mov r0, #0
    vpop {d8}
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2000.
.Lloc_002000:
    ldr r6, .Lloc_002170
    add r3, sp, #52
    ldr r4, [r5, #128]
    add r0, r6, #4
    ldm r0, {r0, r1, r2}
    stm r3, {r0, r1, r2}
    ldr r0, [r5, #180]
    bl sub_002d84
    add r6, r6, #16
    str r0, [sp, #52]
    ldm r6, {r0, r1, r2, r3, ip}
    add r6, sp, #32
    stm r6, {r0, r1, r2, r3, ip}
    ldr r0, [r5, #180]
    bl sub_002d84
    mov r1, r0
    mov r0, #0
    add r6, sp, #52
    add r7, sp, #4
    str r1, [sp, #44]
    str r0, [sp, #20]
    mov r1, #1
    add ip, sp, #32
    str r6, [sp]
    stm r7, {r1, ip}
    add r7, sp, #12
    mvn r3, #0
    stm r7, {r1, r3}
    add r1, sp, #24
    mov r2, #8
    stm r1, {r0, r2}
    mov r2, r0
    mov r3, #32
    mov r1, r4
    mov r0, r5
    bl import_veneer_000698
    ldr r6, [r5, #128]
    vldr s16, [r5, #136]
    mov r0, r5
    mov r1, r6
    bl sub_0023c8
    mov r1, r6
    mov r0, r5
    bl sub_001cac
    mov r1, r6
    mov r0, r5
    bl sub_001a84
    str r6, [sp]
    vstr s16, [sp, #4]
    ldr r0, [r5, #132]
    mov r4, #0
    mov r7, sp
    str r0, [sp, #8]

@ File offset 0x20d4.
.Lloc_0020d4:
    ldr r0, [r5, #180]
    mov r1, r4
    bl sub_0044b8
    add r1, r7, r4, lsl #2
    add r4, r4, #1
    cmp r4, #6
    str r0, [r1, #12]
    blt .Lloc_0020d4
    ldr r1, [r6, #4]
    mov r0, #472
    bl import_veneer_000398
    cmp r0, #0
    movne r1, sp
    blne sub_003fb8
    str r0, [r5, #140]
    ldr r1, [r5, #156]
    str r1, [r0, #468]
    str r6, [sp]
    vstr s16, [sp, #4]
    ldr r0, [r5, #132]
    str r0, [sp, #8]
    ldr r1, [r6, #4]
    mov r0, #112
    bl import_veneer_000398
    cmp r0, #0
    movne r1, sp
    blne sub_001218
    str r0, [r5, #144]
    ldr r0, [r5, #168]
    add r0, r0, #1
    str r0, [r5, #168]

@ File offset 0x2150.
.Lloc_002150:
    ldr r0, [r5, #140]
    bl sub_003788
    add sp, sp, #68
    cmp r0, #0
    vpop {d8}
    movne r0, #0
    moveq r0, #1
    pop {r4, r5, r6, r7, pc}

@ File offset 0x2170.
.Lloc_002170:
    .fill 0x4, 1, 0x00

@ File offset 0x2174.
.type sub_002174, %function
sub_002174:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0006a0
    ldrb r0, [r4, #148]
    cmp r0, #1
    beq .Lloc_0021f0
    ldr r0, [r4, #156]
    cmp r0, #0
    blne import_veneer_0006a8
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0021b4
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2

@ File offset 0x21b4.
.Lloc_0021b4:
    ldr r0, [r4, #144]
    cmp r0, #0
    blne sub_001020
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_0021dc
    bl sub_003cb4
    ldr r0, [r4, #140]
    cmp r0, #0
    blne sub_003af8

@ File offset 0x21dc.
.Lloc_0021dc:
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_0021f0
    pop {r4, lr}
    b import_veneer_0006b0

@ File offset 0x21f0.
.Lloc_0021f0:
    pop {r4, pc}

@ File offset 0x21f4.
.type sub_0021f4, %function
sub_0021f4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #144]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_002234
    bl sub_000ea8
    cmp r0, #0
    beq .Lloc_002388
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_002230
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x2230.
.Lloc_002230:
    str r5, [r4, #144]

@ File offset 0x2234.
.Lloc_002234:
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_00226c
    bl sub_003e84
    cmp r0, #0
    nop {0}
    beq .Lloc_002388
    ldr r0, [r4, #140]
    cmp r0, #0
    beq .Lloc_002268
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x2268.
.Lloc_002268:
    str r5, [r4, #140]

@ File offset 0x226c.
.Lloc_00226c:
    ldr r0, [r4, #152]
    bl import_veneer_0006b8
    ldr r0, [r4, #152]
    mov r1, #0
    bl import_veneer_0006c0
    ldr r0, [r4, #152]
    cmp r0, #0
    beq .Lloc_00229c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #152]

@ File offset 0x229c.
.Lloc_00229c:
    mov r3, #0
    ldr r0, [r4, #132]
    ldr r2, [r4, #160]
    mov r1, r3
    bl import_veneer_0006c8
    ldr r0, [r4, #160]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0022dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x22dc.
.Lloc_0022dc:
    ldr r0, [r4, #188]
    cmp r0, #0
    beq .Lloc_0022f8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #188]

@ File offset 0x22f8.
.Lloc_0022f8:
    ldr r0, [r4, #192]
    cmp r0, #0
    beq .Lloc_002314
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #192]

@ File offset 0x2314.
.Lloc_002314:
    ldr r0, [r4, #184]
    cmp r0, #0
    beq .Lloc_002330
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #184]

@ File offset 0x2330.
.Lloc_002330:
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_00234c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #156]

@ File offset 0x234c.
.Lloc_00234c:
    ldr r0, [r4, #200]
    cmp r0, #0
    beq .Lloc_002368
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #200]

@ File offset 0x2368.
.Lloc_002368:
    ldr r0, [r4, #196]
    cmp r0, #0
    beq .Lloc_002384
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #196]

@ File offset 0x2384.
.Lloc_002384:
    mov r0, #1

@ File offset 0x2388.
.Lloc_002388:
    pop {r4, r5, r6, pc}

@ File offset 0x238c.
.type sub_00238c, %function
sub_00238c:
    push {r4, lr}
    mov r4, r0
    mov r0, #1
    strb r0, [r4, #148]
    mov r0, r4
    bl sub_0021f4
    cmp r0, #0
    beq .Lloc_0023c4
    mov r0, r4
    bl import_veneer_0006d0
    mov r0, #0
    str r0, [r4, #164]
    str r0, [r4, #168]
    mov r0, #1

@ File offset 0x23c4.
.Lloc_0023c4:
    pop {r4, pc}

@ File offset 0x23c8.
.type sub_0023c8, %function
sub_0023c8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8-d10}
    sub sp, sp, #72
    add r0, sp, #24
    bl import_veneer_0006d8
    ldr r0, [r4, #180]
    bl sub_004494
    mov r1, r0
    add r0, sp, #24
    bl import_veneer_0006e0
    ldr r0, [r5, #28]
    add r1, sp, #24
    bl sub_002e28
    str r0, [r4, #196]
    ldr r2, [r5, #28]
    mov r1, r0
    mov r0, r2
    bl import_veneer_0006e8
    str r0, [r4, #200]
    ldr ip, [r4, #132]
    mov r3, #0
    mov r2, r0
    mov r1, r3
    mov r0, ip
    bl import_veneer_0006f0
    ldr r0, [r4, #132]
    ldr r2, [r4, #200]
    mov r3, #1
    mov r1, #0
    bl import_veneer_0006f0
    ldr r0, [r4, #132]
    ldr r2, [r4, #200]
    mov r3, #2
    mov r1, #0
    bl import_veneer_0006f0
    ldr r1, [r5, #4]
    mov r0, #180
    bl import_veneer_000398
    cmp r0, #0
    blne import_veneer_0006f8
    str r0, [r4, #156]
    ldr r1, [r4, #128]
    mov r7, #0
    str r7, [sp]
    ldr r3, [r4, #200]
    ldr r2, [r1, #8]
    ldr r1, [r1, #28]
    bl import_veneer_000700
    mov r3, #0
    ldr r0, [r4, #132]
    ldr r2, [r4, #156]
    mov r1, r3
    bl import_veneer_000708
    ldr r0, [r4, #132]
    ldr r2, [r4, #156]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000708
    ldr r0, [r4, #132]
    ldr r2, [r4, #156]
    mov r3, #2
    mov r1, #0
    bl import_veneer_000708
    add r0, sp, #8
    bl import_veneer_000640
    ldr r0, [r4, #180]
    bl sub_0044f8
    mov r1, r0
    add r0, sp, #8
    bl import_veneer_000648
    ldr r0, [r5, #28]
    add r1, sp, #8
    bl sub_002e28
    str r0, [r4, #184]
    ldr r2, [r4, #156]
    mov r1, r0
    mov r0, r2
    bl import_veneer_000710
    vldr s16, .Lliteral_0027b0
    ldr r0, [r4, #156]
    vmov.f32 s0, s16
    bl import_veneer_000678
    ldr r0, [r4, #156]
    mov r1, #1
    bl import_veneer_000718
    add r0, sp, #8
    bl import_veneer_000668
    ldr r2, [r4, #200]
    vldr s1, .Lliteral_0027b8
    vldr s20, .Lliteral_0027b4
    vldr s2, .Lliteral_0027bc
    vstr s1, [r2, #124]
    vstr s1, [r2, #128]
    vstr s1, [r2, #132]
    vstr s20, [r2, #136]
    vstr s2, [r2, #140]
    vstr s2, [r2, #144]
    vstr s2, [r2, #148]
    vstr s20, [r2, #152]
    mov r1, #1
    mov r0, r2
    bl import_veneer_000720
    ldr r0, [r4, #128]
    vldr s17, .Lliteral_0027c0
    vldr s18, .Lliteral_0027c4
    vldr s19, .Lliteral_0027c8
    ldr r0, [r0, #28]
    mov r1, #0
    bl import_veneer_000728
    mov r6, r0
    str r7, [r0, #124]
    ldr r0, [r4, #128]
    ldr r0, [r0, #28]
    bl import_veneer_000730
    mov r5, r0
    add r1, pc, #552  @ .Ldata_0027cc
    add r0, r0, #180
    bl import_veneer_000738
    add r0, r5, #180
    bl import_veneer_000740
    mov r1, r0
    ldrb r0, [r0]
    ldr r8, .Lliteral_0027e0
    cmp r0, #0
    mov r0, r8
    beq .Lloc_0025e4

@ File offset 0x25c8.
.Lloc_0025c8:
    ldr r3, .Lliteral_0027e0
    ldrb r2, [r1]
    mul r0, r0, r3
    ldrb r3, [r1, #1]!
    eor r0, r0, r2
    cmp r3, #0
    bne .Lloc_0025c8

@ File offset 0x25e4.
.Lloc_0025e4:
    vmov.f32 s2, s16
    str r0, [r5, #308]
    mov r0, #1
    vmov.f32 s0, s16
    vmov.f32 s1, s16
    strb r0, [r5, #248]
    add r0, r5, #32
    vldr s21, .Lliteral_0027e4
    mov r1, r5
    vstmia r0, {s0-s2}
    add r0, r5, #264
    vstmia r0, {s17-s19}
    mov r0, r6
    vstr s21, [r5, #276]
    vstr s21, [r5, #280]
    vstr s21, [r5, #284]
    vstr s20, [r5, #288]
    bl import_veneer_000748
    ldr r2, [r6, #124]
    ldr r0, [r4, #200]
    mov r1, r6
    add r2, r0, r2, lsl #2
    str r6, [r2, #360]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    ldr r0, [r4, #128]
    mov r1, #0
    ldr r0, [r0, #28]
    bl import_veneer_000728
    mov r7, r0
    mov r0, #2
    str r0, [r7, #124]
    ldr r0, [r4, #128]
    ldr r0, [r0, #28]
    bl import_veneer_000730
    mov r5, r0
    add r1, pc, #332  @ .Ldata_0027cc
    add r0, r0, #180
    bl import_veneer_000738
    add r0, r5, #180
    nop {0}
    bl import_veneer_000740
    ldrb r1, [r0]
    cmp r1, #0
    mov r1, r8
    beq .Lloc_0026bc

@ File offset 0x26a0.
.Lloc_0026a0:
    ldr r3, .Lliteral_0027e0
    ldrb r2, [r0]
    mul r1, r1, r3
    ldrb r3, [r0, #1]!
    eor r1, r1, r2
    cmp r3, #0
    bne .Lloc_0026a0

@ File offset 0x26bc.
.Lloc_0026bc:
    mov r0, #1
    vmov.f32 s1, s16
    str r1, [r5, #308]
    vmov.f32 s0, s16
    strb r0, [r5, #248]
    add r0, r5, #32
    vstr s16, [r5, #40]
    vstmia r0, {s0-s1}
    add r0, r5, #264
    vstmia r0, {s17-s19}
    vstr s21, [r5, #276]
    vstr s21, [r5, #280]
    vstr s21, [r5, #284]
    vstr s20, [r5, #288]
    ldr r0, [r4, #128]
    ldr r0, [r0, #28]
    bl import_veneer_000730
    mov r6, r0
    add r1, pc, #220  @ .Ldata_0027e8
    add r0, r0, #180
    bl import_veneer_000738
    add r0, r6, #180
    nop {0}
    bl import_veneer_000740
    ldrb r1, [r0]
    cmp r1, #0
    beq .Lloc_002744

@ File offset 0x2728.
.Lloc_002728:
    ldr r1, .Lliteral_0027e0
    ldrb r2, [r0]
    ldrb r3, [r0, #1]!
    mul r1, r8, r1
    cmp r3, #0
    eor r8, r1, r2
    bne .Lloc_002728

@ File offset 0x2744.
.Lloc_002744:
    mov r0, #0
    str r8, [r6, #308]
    vldr s0, .Lliteral_0027f8
    strb r0, [r6, #248]
    vstr s0, [r6, #276]
    vstr s0, [r6, #280]
    vstr s0, [r6, #284]
    vstr s20, [r6, #288]
    mov r1, r5
    mov r0, r7
    bl import_veneer_000748
    mov r1, r6
    mov r0, r7
    bl import_veneer_000748
    ldr r2, [r7, #124]
    ldr r0, [r4, #200]
    mov r1, r7
    add r2, r0, r2, lsl #2
    str r7, [r2, #360]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    add r0, sp, #24
    bl import_veneer_000750
    add sp, sp, #72
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x27b0.
.Lliteral_0027b0:
    .fill 0x4, 1, 0x00

@ File offset 0x27b4.
.Lliteral_0027b4:
    .word 0x3f800000

@ File offset 0x27b8.
.Lliteral_0027b8:
    .word 0xc8f42400

@ File offset 0x27bc.
.Lliteral_0027bc:
    .word 0x48f42400

@ File offset 0x27c0.
.Lliteral_0027c0:
    .word 0x3fe66666

@ File offset 0x27c4.
.Lliteral_0027c4:
    .word 0xbfe66666

@ File offset 0x27c8.
.Lliteral_0027c8:
    .word 0xbfc00000

@ File offset 0x27cc.
.Ldata_0027cc:
    .asciz "DirectionalLight"
    .byte 0x00, 0x00, 0x00

@ File offset 0x27e0.
.Lliteral_0027e0:
    .word 0x01000193

@ File offset 0x27e4.
.Lliteral_0027e4:
    .word 0x3f333333

@ File offset 0x27e8.
.Ldata_0027e8:
    .asciz "AmbientLight"
    .byte 0x00, 0x00, 0x00

@ File offset 0x27f8.
.Lliteral_0027f8:
    .word 0x3e4ccccd

@ File offset 0x27fc.
.type sub_0027fc, %function
sub_0027fc:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r3
    mov r7, r2
    ldr r2, [r1, #20]
    mov r5, r1
    mov r3, r2
    bl import_veneer_000758
    mov r4, r0
    ldr r0, .Lloc_00289c
    mov r1, #0
    add r2, r4, #128
    str r0, [r4]
    str r1, [r4, #140]
    str r1, [r4, #144]
    stm r2, {r5, r6, r7}
    mov r0, #36
    strb r1, [r4, #148]
    strb r1, [r4, #149]
    str r1, [r4, #152]
    str r1, [r4, #156]
    str r1, [r4, #160]
    str r1, [r4, #164]
    str r1, [r4, #168]
    str r1, [r4, #172]
    str r1, [r4, #176]
    str r1, [r4, #184]
    str r1, [r4, #188]
    str r1, [r4, #192]
    str r1, [r4, #196]
    str r1, [r4, #200]
    ldr r1, [r5, #4]
    bl import_veneer_000398
    cmp r0, #0
    beq .Lloc_002890
    ldr r2, [r4, #136]
    ldr r1, [r5, #8]
    bl sub_000934

@ File offset 0x2890.
.Lloc_002890:
    str r0, [r4, #180]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x289c.
.Lloc_00289c:
    .fill 0x4, 1, 0x00

@ File offset 0x28a0.
.type sub_0028a0, %function
sub_0028a0:
    push {r4, lr}
    ldr r2, .Lloc_0028e8
    ldr r1, [r0, #180]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_0028d4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #180]

@ File offset 0x28d4.
.Lloc_0028d4:
    mov r0, r4
    bl import_veneer_000760
    pop {r4, lr}
    nop {0}
    b import_veneer_0003b0

@ File offset 0x28e8.
.Lloc_0028e8:
    .fill 0x4, 1, 0x00

@ File offset 0x28ec.
.type sub_0028ec, %function
sub_0028ec:
    push {r4, r5, r6, lr}
    mov r6, r0
    mov r5, r1
    vpush {d8-d9}
    sub sp, sp, #40
    mov r4, r2
    vldr s16, .Lliteral_002a70
    vldr s18, .Lliteral_002a74
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s18, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s18, [sp, #28]
    ldr r0, [r2, #12]
    mov r1, sp
    ldr r0, [r0, #72]
    cmp r0, #0
    beq .Lloc_00294c
    bl import_veneer_0007a0
    cmp r0, #0
    bne .Lloc_002960

@ File offset 0x294c.
.Lloc_00294c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x2960.
.Lloc_002960:
    vldr s0, [sp, #20]
    vldr s1, [sp, #4]
    vldr s17, .Lliteral_002a78
    vadd.f32 s0, s0, s1
    vldr s1, [r5, #428]
    vcmp.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    beq .Lloc_002a10
    vldr s2, [r5, #432]
    vcmp.f32 s2, s0
    vmrs APSR_nzcv, fpscr
    vldreq s17, .Lliteral_002a7c
    beq .Lloc_002a10
    vsub.f32 s2, s2, s1
    vsub.f32 s0, s0, s1
    vldr s3, [r5, #444]
    vldr s4, [r5, #436]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s18, [sp, #20]
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    vdiv.f32 s1, s3, s2
    vstr s16, [sp, #32]
    vstr s18, [sp, #36]
    ldr r0, [r4, #12]
    add r1, sp, #8
    vmla.f32 s17, s1, s0
    ldr r0, [r0, #72]
    cmp r0, #0
    vadd.f32 s17, s17, s4
    beq .Lloc_0029f4
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    bne .Lloc_002a08

@ File offset 0x29f4.
.Lloc_0029f4:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x2a08.
.Lloc_002a08:
    vldr s0, [sp, #32]
    vsub.f32 s17, s17, s0

@ File offset 0x2a10.
.Lloc_002a10:
    vldr s0, [r4, #48]
    vldr s1, .Lliteral_002a80
    mov r1, sp
    add r0, sp, #4
    vmul.f32 s0, s0, s1
    vldr s1, .Lliteral_002a84
    vmul.f32 s0, s0, s1
    bl import_veneer_0007a8
    vldmia sp, {s1-s2}
    vldr s3, [r4, #24]
    vldr s4, [r4, #32]
    vmul.f32 s0, s1, s16
    vmul.f32 s1, s1, s17
    vmla.f32 s0, s2, s17
    vmls.f32 s1, s2, s16
    vldr s2, [r4, #28]
    vadd.f32 s3, s3, s0
    vadd.f32 s0, s4, s1
    vstr s3, [r6]
    vstr s2, [r6, #4]
    vstr s0, [r6, #8]
    add sp, sp, #40
    vpop {d8-d9}
    pop {r4, r5, r6, pc}

@ File offset 0x2a70.
.Lliteral_002a70:
    .fill 0x4, 1, 0x00

@ File offset 0x2a74.
.Lliteral_002a74:
    .word 0x3f800000

@ File offset 0x2a78.
.Lliteral_002a78:
    .word 0xc2f00000

@ File offset 0x2a7c.
.Lliteral_002a7c:
    .word 0xc33e0000

@ File offset 0x2a80.
.Lliteral_002a80:
    .word 0x3c8efa36

@ File offset 0x2a84.
.Lliteral_002a84:
    .word 0x4222f983

@ File offset 0x2a88.
.type sub_002a88, %function
sub_002a88:
    push {r4, lr}
    mov r4, r1
    mov r2, r1
    sub sp, sp, #16
    mov r1, r0
    mov r0, sp
    bl sub_0028ec
    ldr r1, [r4, #12]
    ldr r2, [sp]
    str r2, [r1, #60]
    ldr r2, [sp, #4]
    str r2, [r1, #64]
    ldr r2, [sp, #8]
    str r2, [r1, #68]
    ldr r0, [r1, #72]
    cmp r0, #0
    beq .Lloc_002af8
    ldr r2, [sp]
    add r1, r0, #6144
    add r1, r1, #788
    add r0, r0, #6912
    str r2, [r1]
    ldr r2, [sp, #4]
    str r2, [r1, #4]
    ldr r2, [sp, #8]
    str r2, [r1, #8]
    mov r1, #1
    strb r1, [r0]

@ File offset 0x2af8.
.Lloc_002af8:
    add r0, r4, #36
    vldr s2, .Lliteral_002b30
    vldr s3, [r4, #44]
    vldmia r0, {s0-s1}
    ldr r0, [r4, #12]
    vmul.f32 s0, s0, s2
    vmul.f32 s1, s1, s2
    vmul.f32 s2, s3, s2
    ldr r0, [r0, #72]
    cmp r0, #0
    movne r1, #5
    blne import_veneer_0007b0
    add sp, sp, #16
    pop {r4, pc}

@ File offset 0x2b30.
.Lliteral_002b30:
    .word 0x3c8efa36

@ File offset 0x2b34.
.type sub_002b34, %function
sub_002b34:
    push {r4, lr}
    ldr r3, .Lloc_002ba8
    mov r4, r1
    add r1, r2, r2, lsl #1
    vpush {d8}
    add r1, r3, r1, lsl #2
    sub sp, sp, #16
    vldmia r1, {s1-s3}
    ldr r1, .Lloc_002bac
    vldr s16, .Lliteral_002bb0
    add r1, r1, r2, lsl #2
    mov r2, r4
    vldr s0, [r1]
    add r1, r4, #24
    vstmia r1, {s1-s3}
    mov r1, r0
    vstr s16, [r4, #36]
    vstr s0, [r4, #40]
    vstr s16, [r4, #44]
    vstr s0, [r4, #48]
    mov r0, sp
    bl sub_0028ec
    vstr s16, [sp, #4]
    ldr r0, [r4, #60]
    mov r1, sp
    bl import_veneer_000448
    add sp, sp, #16
    vpop {d8}
    pop {r4, pc}

@ File offset 0x2ba8.
.Lloc_002ba8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bac.
.Lloc_002bac:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb0.
.Lliteral_002bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bb4.
.type sub_002bb4, %function
sub_002bb4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, #0
    mov sl, r6
    mov r9, #255
    vpush {d8}
    vmov.f32 s16, s0
    ldr r5, [r0, #56]

@ File offset 0x2bd0.
.Lloc_002bd0:
    add r0, r6, r6, lsl #1
    add r4, r5, r0, lsl #3
    vldr s0, [r4, #44]
    vcmp.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    ldrheq r0, [r4, #40]
    cmpeq r0, #255
    bne .Lloc_002c20
    ldrd r0, [r5, #28]
    cmp r1, r0
    strcs sl, [r5, #32]
    ldr r0, [r5, #32]
    uxth r1, r0
    strh r1, [r4, #40]
    ldrh r2, [r4, #42]
    ldr r0, [r5]
    bl sub_00386c
    ldr r0, [r5, #32]
    add r0, r0, #1
    str r0, [r5, #32]

@ File offset 0x2c20.
.Lloc_002c20:
    vldr s0, [r4, #48]
    vcmp.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bne .Lloc_002c80
    ldrh r1, [r4, #40]
    cmp r1, #255
    beq .Lloc_002c80
    ldr r0, [r5]
    mov r2, #0
    bl sub_002f40
    ldr r1, [r5, #28]
    sub r0, r1, #1
    cmp r0, #4
    bcc .Lloc_002c7c
    ldrh r7, [r4, #40]
    ldrh r8, [r4, #42]
    add r0, r7, #4
    bl import_veneer_0007b8
    mov r3, r1
    ldr r0, [r5]
    mov r2, r7
    mov r1, r8
    bl sub_003c9c

@ File offset 0x2c7c.
.Lloc_002c7c:
    strh r9, [r4, #40]

@ File offset 0x2c80.
.Lloc_002c80:
    vldr s0, [r4, #52]
    vcmp.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bne .Lloc_002ca0
    ldrh r1, [r4, #40]
    cmp r1, #255
    ldrne r0, [r5]
    blne sub_003aec

@ File offset 0x2ca0.
.Lloc_002ca0:
    vldr s0, [r4, #56]
    vcmp.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    bne .Lloc_002cc4
    ldr r0, [r5, #28]
    sub r0, r0, #1
    cmp r0, #4
    ldrcs r0, [r5]
    blcs sub_00370c

@ File offset 0x2cc4.
.Lloc_002cc4:
    add r6, r6, #1
    cmp r6, #4
    blt .Lloc_002bd0
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x2cd8.
.type sub_002cd8, %function
sub_002cd8:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_call_and_return_value_at_002cd8, 0x20
#else
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r2, #0
    mov r1, #16
    bl import_veneer_0007c0
    cmp r0, #0
    movne r0, #1
    pop {r4, pc}
#endif

@ File offset 0x2cf8.
.type sub_002cf8, %function
sub_002cf8:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_call_sequence_at_002cf8_uint32, 0x44
    .set .Lloc_002d34, sub_002cf8 + 0x3c
    .set .Lloc_002d38, sub_002cf8 + 0x40
#else
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r5, r0
    mov r1, #0
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_002d34
    mov r0, r5
    bl import_veneer_000688
    mov r2, r4
    mov r1, #0
    bl import_veneer_0007c8
    cmp r0, #0
    movne r0, #0
    bne .Lloc_002d38

@ File offset 0x2d34.
.Lloc_002d34:
    mov r0, #1

@ File offset 0x2d38.
.Lloc_002d38:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x2d3c.
.type sub_002d3c, %function
sub_002d3c:
    push {r3, r4, r5, lr}
    mov r4, r1
    mov r5, r0
    mov r1, #0
    bl import_veneer_000680
    cmp r0, #0
    beq .Lloc_002d78
    mov r0, r5
    bl import_veneer_000688
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, r4
    mov r1, #0
    bl import_veneer_0007d0

@ File offset 0x2d78.
.Lloc_002d78:
    pop {r3, r4, r5, pc}

@ File offset 0x2d7c.
.type sub_002d7c, %function
sub_002d7c:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_loaded_at_002d7c, 0x8
#else
    ldr r0, [r0, #156]
    b import_veneer_0007d8
#endif

@ File offset 0x2d84.
.type sub_002d84, %function
sub_002d84:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r6, .Lloc_002e14
    mov r4, #0

@ File offset 0x2d94.
.Lloc_002d94:
    nop {0}
    bl import_veneer_0007e0
    add r1, r4, r4, lsl #1
    add r1, r6, r1, lsl #1
    ldrh r1, [r1]
    cmp r0, r1
    bne .Lloc_002de4
    ldrb r0, [r5, #32]
    cmp r0, #0
    add r0, r4, r4, lsl #1
    add r0, r6, r0, lsl #1
    beq .Lloc_002dd4
    ldrh r1, [r0, #4]
    ldr r0, [r5, #8]
    pop {r4, r5, r6, lr}
    b import_veneer_0007e8

@ File offset 0x2dd4.
.Lloc_002dd4:
    ldrh r1, [r0, #2]
    ldr r0, [r5, #8]
    pop {r4, r5, r6, lr}
    b import_veneer_0007e8

@ File offset 0x2de4.
.Lloc_002de4:
    add r4, r4, #1
    cmp r4, #9
    bcc .Lloc_002d94
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    ldr r0, [r5, #8]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_0007e8

@ File offset 0x2e14.
.Lloc_002e14:
    .fill 0x4, 1, 0x00

@ File offset 0x2e18.
.type sub_002e18, %function
sub_002e18:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_field_access_at_002e18_uint32, 0x10
#else
    add r1, r1, r1, lsl #4
    add r0, r0, r1, lsl #2
    ldrsb r0, [r0, #37]
    bx lr
#endif

@ File offset 0x2e28.
.type sub_002e28, %function
sub_002e28:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    ldr r6, .Lloc_002efc
    ldr r7, .Lloc_002f00
    ldr r0, [r6]
    cmp r0, #0
    bne .Lloc_002e88
    ldr r0, [r7]
    cmp r0, #0
    beq .Lloc_002e68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x2e68.
.Lloc_002e68:
    cmp r4, #0
    bne .Lloc_002e84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x2e84.
.Lloc_002e84:
    str r4, [r7]

@ File offset 0x2e88.
.Lloc_002e88:
    ldr r0, [r6]
    cmp r5, #0
    add r0, r0, #1
    str r0, [r6]
    bne .Lloc_002eb0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x2eb0.
.Lloc_002eb0:
    ldr r0, .Lloc_002f04
    mov r1, r5
    ldr r0, [r0]
    bl import_veneer_0007f0
    mov r4, r0
    ldr r0, [r6]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r6]
    moveq r0, #0
    streq r0, [r7]
    bge .Lloc_002ef4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x2ef4.
.Lloc_002ef4:
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x2efc.
.Lloc_002efc:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x2f00.
.Lloc_002f00:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x2f04.
.Lloc_002f04:
    .fill 0x4, 1, 0x00

@ File offset 0x2f08.
.type sub_002f08, %function
sub_002f08:
    add ip, r1, r1, lsl #4
    push {r4}
    ldm r2, {r1, r3}
    add r0, r0, ip, lsl #2
    ldr r2, [r2, #8]
    str r1, [r0, #20]
    str r3, [r0, #24]
    mov ip, #0
    str r2, [r0, #28]
    mov r4, #1
    strb ip, [r0, #37]
    str r4, [r0, #40]
    pop {r4}
    bx lr

@ File offset 0x2f40.
.type sub_002f40, %function
sub_002f40:
    ldr r0, [r0, #140]
    mov r0, r0

@ File offset 0x2f48.
.type sub_002f48, %function
sub_002f48:
    add r1, r1, r1, lsl #4
    push {r4, r5, r6, lr}
    add r4, r0, r1, lsl #2
    mov r5, r2
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_002f74
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, r5
    blx r2

@ File offset 0x2f74.
.Lloc_002f74:
    strb r5, [r4, #36]
    pop {r4, r5, r6, pc}

@ File offset 0x2f7c.
.type sub_002f7c, %function
sub_002f7c:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_test_word_40, 20
#else
    ldr r0, [r0, #64]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    bx lr
#endif

@ File offset 0x2f90.
.type sub_002f90, %function
sub_002f90:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #180]
    ldr r1, .Lloc_002fcc
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002fc0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #180]

@ File offset 0x2fc0.
.Lloc_002fc0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000760

@ File offset 0x2fcc.
.Lloc_002fcc:
    .fill 0x4, 1, 0x00

@ File offset 0x2fd0.
.type sub_002fd0, %function
sub_002fd0:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r5, r0, #24
    ldr r0, [r0, #40]
    ldr r1, .Lloc_00303c
    add r0, r1, r0, lsl #3
    ldm r0, {r1, r2}
    tst r2, #1
    add r0, r4, r2, asr #1
    beq .Lloc_003000
    ldr r2, [r0]
    ldr r1, [r2, r1]

@ File offset 0x3000.
.Lloc_003000:
    nop {0}
    blx r1
    cmp r0, #5
    str r0, [r5, #16]
    moveq r0, #2
    beq .Lloc_003038
    ldr r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_003034
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1

@ File offset 0x3034.
.Lloc_003034:
    mov r0, #0

@ File offset 0x3038.
.Lloc_003038:
    pop {r4, r5, r6, pc}

@ File offset 0x303c.
.Lloc_00303c:
    .fill 0x4, 1, 0x00

@ File offset 0x3040.
.type sub_003040, %function
sub_003040:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_call_sequence_at_003040_uint32, 0x24
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000768
    mov r1, #0
    bl import_veneer_000770
    cmp r0, #0
    ldrne r0, [r4, #48]
    moveq r0, #2
    pop {r4, pc}
#endif

@ File offset 0x3064.
.type sub_003064, %function
sub_003064:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov sl, r0
    ldr r0, [r0, #56]
    cmp r0, #0
    bne .Lloc_00313c
    ldr r0, [sl, #60]
    mov r5, sl
    ldr r1, [r0, #4]
    mov r0, #136
    bl import_veneer_000398
    str r0, [r5, #56]
    ldr r0, [r5, #60]
    ldr r1, [r0, #4]
    mov r0, #204
    bl import_veneer_000398
    cmp r0, #0
    beq .Lloc_0030b4
    ldr r1, [r5, #60]
    ldrd r2, [r5, #32]
    bl sub_0027fc

@ File offset 0x30b4.
.Lloc_0030b4:
    ldr r1, [r5, #56]
    str r0, [r1]
    bl sub_001860
    ldr r0, [r5, #24]!
    mov r4, #0
    ldr r6, [r5, #32]
    ldr r0, [r0]
    bl import_veneer_000778
    cmp r0, #0
    nop {0}
    bls .Lloc_00313c

@ File offset 0x30e0.
.Lloc_0030e0:
    ldr r0, [r5]
    mov r1, r4
    ldr r0, [r0]
    bl import_veneer_000780
    mov r7, r0
    mov r1, #2
    bl import_veneer_000788
    cmp r0, #0
    nop {0}
    bne .Lloc_003120
    ldr r0, [r6, #28]
    add r0, r6, r0, lsl #2
    str r7, [r0, #4]
    ldr r0, [r6, #28]
    add r0, r0, #1
    str r0, [r6, #28]

@ File offset 0x3120.
.Lloc_003120:
    ldr r0, [r5]
    add r4, r4, #1
    ldr r0, [r0]
    bl import_veneer_000778
    cmp r0, r4
    nop {0}
    bhi .Lloc_0030e0

@ File offset 0x313c.
.Lloc_00313c:
    add r0, sl, #52
    add r8, sl, #24
    ldm r0, {r0, r4}
    cmp r0, #6
    mov r7, r4
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00325c

@ File offset 0x3158.
.Lloc_003158:
    .fill 0x4, 1, 0x00

@ File offset 0x315c.
.Lloc_00315c:
    .fill 0x4, 1, 0x00

@ File offset 0x3160.
.Lloc_003160:
    .fill 0x4, 1, 0x00

@ File offset 0x3164.
.Lloc_003164:
    .fill 0x4, 1, 0x00

@ File offset 0x3168.
.Lloc_003168:
    .fill 0x4, 1, 0x00

@ File offset 0x316c.
.Lloc_00316c:
    .fill 0x4, 1, 0x00

@ File offset 0x3170.
.type sub_003170, %function
sub_003170:
    ldr r0, [r8]
    ldr r1, [r0, #4]
    ldr r0, [r7]
    bl sub_001884
    cmp r0, #0
    nop {0}
    bne .Lloc_00325c
    ldr r0, [r7]
    bl sub_001fb8
    cmp r0, #0
    nop {0}
    bne .Lloc_00325c
    ldr r0, [r8]
    ldr r1, [r0, #4]
    ldr r0, [r7]
    bl sub_000d60
    ldr r0, [r8, #28]
    add r0, r0, #1
    str r0, [r8, #28]
    b .Lloc_00325c

@ File offset 0x31c0.
.type sub_0031c0, %function
sub_0031c0:
    ldr r0, [r7]
    bl sub_000a5c
    cmp r0, #0
    nop {0}
    beq .Lloc_00325c
    ldr r0, [r7]
    bl sub_001e00
    ldr r0, [r8, #28]
    add r0, r0, #1
    str r0, [r8, #28]
    b .Lloc_00325c

@ File offset 0x31ec.
.type sub_0031ec, %function
sub_0031ec:
    ldr r0, [r7]
    bl sub_001f0c
    cmp r0, #0
    nop {0}
    beq .Lloc_00325c
    ldr r0, [r8, #28]
    add r0, r0, #1
    str r0, [r8, #28]

@ File offset 0x320c.
.type sub_00320c, %function
sub_00320c:
    ldr r0, [r7]
    ldr r2, [r7, #28]
    add r1, r7, #4
    bl sub_001c04
    ldr r0, [r8, #28]
    add r0, r0, #1
    str r0, [r8, #28]

@ File offset 0x3228.
.type sub_003228, %function
sub_003228:
    ldr r0, [sl, #56]
    ldr r1, [r7, #28]
    ldr r0, [r0]
    bl sub_001e8c
    cmp r0, #0
    nop {0}
    beq .Lloc_00325c
    ldr r0, [r7]
    mov r1, #1
    bl sub_001ec8
    ldr r0, [r8, #28]
    add r0, r0, #1
    str r0, [r8, #28]

@ File offset 0x325c.
.Lloc_00325c:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x3264.
.type sub_003264, %function
sub_003264:
    ldr r0, [r4, #28]
    mov r2, #96
    sub r9, r0, #1
    ldr r0, .Lloc_00334c
    cmp r9, #4
    movcs r9, #3
    ldr r1, [r0, r9, lsl #2]
    add r0, r4, #40
    bl import_veneer_000790
    mov fp, #0
    strh fp, [r4, #64]
    ldrh r2, [r4, #66]
    ldr r0, [r4]
    mov r1, fp
    bl sub_00386c
    mov r0, #1
    str r0, [r4, #32]
    ldrh r2, [r4, #66]
    ldr r0, [r4]
    mov r1, #0
    bl sub_003f84
    ldr r0, [r4, #84]
    cmp r9, #1
    mov r5, #1
    bcc .Lloc_0032f0

@ File offset 0x32c8.
.Lloc_0032c8:
    add r0, r0, r0, lsl #1
    mov r1, r5
    add r6, r4, r0, lsl #3
    ldr r0, [r4]
    ldrh r2, [r6, #42]
    bl sub_003f84
    ldr r0, [r6, #60]
    add r5, r5, #1
    cmp r9, r5
    bcs .Lloc_0032c8

@ File offset 0x32f0.
.Lloc_0032f0:
    ldr r0, [r7]
    mov r1, #1
    bl sub_001ddc
    ldr r0, [sl, #56]
    ldr r0, [r0]
    bl sub_001dcc
    ldr r0, [r7]
    nop {0}
    bl sub_001948
    ldr r0, [r7]
    nop {0}
    bl sub_000a40
    mov r4, #3
    str fp, [r8, #28]
    bl import_veneer_000768
    ldr r1, .Lloc_003350
    mov r2, #1
    ldr r3, [r1, #4]
    mov r1, #0
    bl import_veneer_000798
    mov r0, #2
    str r4, [sl, #48]
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x334c.
.Lloc_00334c:
    .fill 0x4, 1, 0x00

@ File offset 0x3350.
.Lloc_003350:
    .fill 0x4, 1, 0x00

@ File offset 0x3354.
.type sub_003354, %function
sub_003354:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    add r5, r0, #24
    vpush {d8}
    ldr r4, [r0, #56]
    ldr r0, [r4]
    bl sub_002d7c
    vcvt.u32.f32 s16, s0
    ldr r0, [r5, #28]
    mov r8, #1
    cmp r0, #0
    beq .Lloc_0033a4
    cmp r0, #1
    mov r7, #2
    beq .Lloc_0033bc
    cmp r0, #2
    beq .Lloc_003400
    cmp r0, #3
    bne .Lloc_0034a4
    b .Lloc_00342c

@ File offset 0x33a4.
.Lloc_0033a4:
    ldr r0, [r6, #68]
    add r0, r0, #1
    cmp r0, #1
    str r0, [r6, #68]
    strne r8, [r5, #28]
    b .Lloc_0034a4

@ File offset 0x33bc.
.Lloc_0033bc:
    ldr r0, [r5]
    ldrb r0, [r0, #12]
    cmp r0, #0
    ldr r0, [r4]
    beq .Lloc_0033e4
    mov r1, #3
    bl sub_002d3c
    nop {0}
    nop {0}
    b .Lloc_0033f0

@ File offset 0x33e4.
.Lloc_0033e4:
    mov r1, #4
    bl sub_002d3c
    strb r8, [r4, #36]

@ File offset 0x33f0.
.Lloc_0033f0:
    ldr r0, [r4]
    mov r1, #0
    bl sub_002d3c
    str r7, [r5, #28]

@ File offset 0x3400.
.Lloc_003400:
    ldr r0, [r4]
    mov r1, #0
    bl sub_002cf8
    cmp r0, #0
    nop {0}
    bne .Lloc_0034a4
    ldr r0, [r4]
    mov r1, #1
    bl sub_002d3c
    mov r0, #3
    str r0, [r5, #28]

@ File offset 0x342c.
.Lloc_00342c:
    ldrb r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_0034a4
    ldr r0, [r4]
    bl sub_002cd8
    cmp r0, #0
    nop {0}
    beq .Lloc_0034a4
    ldr r1, [r5]
    mov r0, #0
    ldrb r1, [r1, #12]
    cmp r1, #0
    strne r0, [r5, #28]
    movne r0, #4
    bne .Lloc_00349c
    mov r1, #5
    str r1, [r5, #20]!
    mov r4, #1
    str r0, [r5, #8]
    bl import_veneer_000768
    mov r1, #0
    nop {0}
    bl import_veneer_0007f8
    mov r1, #30
    mov r0, #60
    bl import_veneer_000800
    mov r0, r7
    str r4, [r6, #48]

@ File offset 0x349c.
.Lloc_00349c:
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x34a4.
.Lloc_0034a4:
    ldr r0, [r4]
    bl sub_00450c
    vcvt.f32.u32 s0, s16
    cmp r0, #0
    mov r0, r6
    strbne r8, [r4, #36]
    bl sub_002bb4
    vpop {d8}
    mov r0, #3
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x34cc.
.type sub_0034cc, %function
sub_0034cc:
    push {r4, r5, r6, lr}
    mov r6, r0
    add r4, r0, #24
    vpush {d8}
    ldr r5, [r0, #56]
    ldr r0, [r5]
    bl sub_002d7c
    vcvt.u32.f32 s16, s0
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_003504
    cmp r0, #1
    bne .Lloc_003598
    b .Lloc_00352c

@ File offset 0x3504.
.Lloc_003504:
    ldr r0, [r5]
    mov r1, #2
    bl sub_002d3c
    mov r3, #0
    ldr r0, .Lliteral_0035b0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000808
    mov r0, #1
    str r0, [r4, #28]

@ File offset 0x352c.
.Lloc_00352c:
    ldr r0, [r5]
    mov r1, #2
    bl sub_002cf8
    cmp r0, #0
    nop {0}
    bne .Lloc_003598
    ldr r0, [r5]
    bl sub_002cd8
    cmp r0, #0
    nop {0}
    beq .Lloc_003598
    mov r1, #5
    str r1, [r4, #20]!
    mov r0, #0
    str r0, [r4, #8]
    mov r4, #1
    bl import_veneer_000768
    mov r1, #0
    nop {0}
    bl import_veneer_0007f8
    mov r1, #30
    mov r0, #60
    bl import_veneer_000800
    str r4, [r6, #48]
    mov r0, #2
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0x3598.
.Lloc_003598:
    vcvt.f32.u32 s0, s16
    mov r0, r6
    bl sub_002bb4
    vpop {d8}
    mov r0, #4
    pop {r4, r5, r6, pc}

@ File offset 0x35b0.
.Lliteral_0035b0:
    .word 0x0009021b

@ File offset 0x35b4.
.type sub_0035b4, %function
sub_0035b4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    cmp r0, #0
    moveq r0, #1
    streq r0, [r4, #64]
    beq .Lloc_003618
    ldr r0, [r4, #56]
    ldr r0, [r0]
    bl sub_00238c
    cmp r0, #0
    beq .Lloc_003618
    ldr r0, [r4, #56]
    ldr r0, [r0]
    cmp r0, #0
    beq .Lloc_003600
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x3600.
.Lloc_003600:
    ldr r0, [r4, #56]
    bl import_veneer_0003b0
    mov r0, #0
    str r0, [r4, #56]
    ldr r0, [r4, #44]
    pop {r4, pc}

@ File offset 0x3618.
.Lloc_003618:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x3620.
.type sub_003620, %function
sub_003620:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r5, r1
    mov r7, r2
    vpush {d8}
    mov r6, r3
    ldr r0, [r1]
    vldr s16, [sp, #32]
    cmp r0, #0
    bne .Lloc_00365c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x365c.
.Lloc_00365c:
    mov r0, #0
    str r0, [r4, #40]
    str r5, [r4, #24]
    str r7, [r4, #60]
    vstr s16, [r4, #36]
    mov r0, r6
    str r6, [r4, #28]
    bl import_veneer_000590
    str r0, [r4, #32]
    vpop {d8}
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x3688.
.type sub_003688, %function
sub_003688:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_return_constant, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x3690.
.type sub_003690, %function
sub_003690:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_indirect_dispatch_value_at_003690, 0x20
    .set .Lloc_0036ac, sub_003690 + 0x1c
#else
    ldr r0, [r0, #56]
    cmp r0, #0
    beq .Lloc_0036ac
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #56]
    bx r2

@ File offset 0x36ac.
.Lloc_0036ac:
    bx lr
#endif

@ File offset 0x36b0.
.type sub_0036b0, %function
sub_0036b0:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_return_2_at_0036b0, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x36b8.
.type sub_0036b8, %function
sub_0036b8:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_bound_reference_at_0036b8_uint32, 0x4c
    .set .Lloc_003700, sub_0036b8 + 0x48
#else
    mov r1, #0
    ldr r2, .Lloc_003700
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #24]
    str r2, [r0]
    str r1, [r0, #28]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    str r1, [r0, #56]
    str r1, [r0, #60]
    str r1, [r0, #64]
    str r1, [r0, #68]
    bx lr

@ File offset 0x3700.
.Lloc_003700:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3704.
.type sub_003704, %function
sub_003704:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_at_003704, 0x4
#else
    b import_veneer_0003b0
#endif

@ File offset 0x3708.
.type sub_003708, %function
sub_003708:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x370c.
.type sub_00370c, %function
sub_00370c:
    ldr r0, [r0, #140]
    mov r0, r0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #456]
    cmp r0, #255
    beq .Lloc_003784
    add r0, r0, r0, lsl #4
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #80]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0
    blx r2
    ldr r0, [r4, #460]
    add r0, r0, r0, lsl #4
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #80]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #1
    blx r2
    add r2, r4, #460
    ldm r2, {r0, r2}
    add r0, r0, r0, lsl #4
    add r0, r4, r0, lsl #2
    add r1, r0, #20
    mov r0, r4
    pop {r4, lr}
    b sub_002b34

@ File offset 0x3784.
.Lloc_003784:
    pop {r4, pc}

@ File offset 0x3788.
.type sub_003788, %function
sub_003788:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #448]
    sub sp, sp, #12
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0037cc
    cmp r0, #1
    beq .Lloc_0037f8
    cmp r0, #2
    beq .Lloc_00385c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350
    b .Lloc_003860

@ File offset 0x37cc.
.Lloc_0037cc:
    ldr r0, [r4, #4]
    mov r1, #6
    str r1, [sp]
    ldr r3, [r4, #12]
    ldr r1, [r0, #8]
    ldr r0, [r4, #16]
    mov r2, r1
    bl import_veneer_000810
    ldr r0, [r4, #448]
    add r0, r0, #1
    str r0, [r4, #448]

@ File offset 0x37f8.
.Lloc_0037f8:
    ldr r0, [r4, #16]
    bl import_veneer_000818
    cmp r0, #0
    nop {0}
    beq .Lloc_003864
    ldr r0, [r4, #4]
    mov r3, #0
    mov r2, r3
    ldr r1, [r0, #28]
    ldr r0, [r4, #16]
    bl import_veneer_000820
    strb r5, [sp]
    strb r5, [sp, #1]
    strb r5, [sp, #2]
    strb r5, [sp, #3]
    str r5, [sp, #4]
    strb r5, [sp, #8]
    ldr r0, [r4, #4]
    mov r2, sp
    ldr r1, [r0, #8]
    ldr r0, [r4, #16]
    bl import_veneer_000828
    ldr r0, [r4, #448]
    add r0, r0, #1
    str r0, [r4, #448]

@ File offset 0x385c.
.Lloc_00385c:
    str r5, [r4, #448]

@ File offset 0x3860.
.Lloc_003860:
    mov r0, #1

@ File offset 0x3864.
.Lloc_003864:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x386c.
.type sub_00386c, %function
sub_00386c:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r2
    ldr r0, [r0, #140]
    mov r5, r1
    mov r2, #1
    bl sub_002f48
    ldr r0, [r4, #140]
    mov r2, r6
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
    ldr ip, .Lloc_0038e4
    add r3, r2, r2, lsl #1
    add r1, r1, r1, lsl #4
    add r3, ip, r3, lsl #2
    add r1, r0, r1, lsl #2
    vldmia r3, {s1-s3}
    ldr r3, .Lloc_0038e8
    add r2, r3, r2, lsl #2
    add r3, r1, #60
    vldr s0, [r2]
    add r2, r1, #44
    vstmia r2, {s1-s3}
    vldr s1, .Lliteral_0038ec
    vstr s1, [r1, #56]
    vstmia r3, {s0-s1}
    vstr s0, [r1, #68]
    add r1, r1, #20
    b sub_002a88

@ File offset 0x38e4.
.Lloc_0038e4:
    .fill 0x4, 1, 0x00

@ File offset 0x38e8.
.Lloc_0038e8:
    .fill 0x4, 1, 0x00

@ File offset 0x38ec.
.Lliteral_0038ec:
    .fill 0x4, 1, 0x00

@ File offset 0x38f0.
.type sub_0038f0, %function
sub_0038f0:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_float_fields_at_0038f0_uint32, 0x40
    .set .Lliteral_00392c, sub_0038f0 + 0x3c
#else
    mov r1, #0
    strh r1, [r0]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    strb r1, [r0, #4]
    vldr s0, .Lliteral_00392c
    strb r1, [r0, #5]
    str r1, [r0, #8]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstr s0, [r0, #36]
    vstr s0, [r0, #40]
    vstr s0, [r0, #44]
    bx lr

@ File offset 0x392c.
.Lliteral_00392c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x3930.
.type sub_003930, %function
sub_003930:
    push {r4, r5, lr}
    sub sp, sp, #36
    vldr s0, .Lliteral_003a38
    mov r4, r0
    vstr s0, [sp]
    vldr s1, .Lliteral_003a3c
    vstr s0, [sp, #4]
    add r0, sp, #8
    mov r5, r2
    vstmia r0, {s0-s1}
    add r0, r1, r1, lsl #4
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    add r2, sp, #24
    add r0, r4, r0, lsl #2
    vstmia r2, {s0-s1}
    mov r1, sp
    ldr r0, [r0, #32]
    ldr r0, [r0, #72]
    cmp r0, #0
    beq .Lloc_003990
    bl import_veneer_0007a0
    cmp r0, #0
    bne .Lloc_0039a4

@ File offset 0x3990.
.Lloc_003990:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x39a4.
.Lloc_0039a4:
    vldr s0, [sp, #20]
    vldr s1, [sp, #4]
    mov r1, sp
    vadd.f32 s0, s0, s1
    vstr s0, [r4, #428]
    ldr r0, [sp, #24]
    str r0, [r4, #436]
    add r0, r5, r5, lsl #4
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #32]
    ldr r0, [r0, #72]
    cmp r0, #0
    beq .Lloc_0039e8
    bl import_veneer_0007a0
    cmp r0, #0
    nop {0}
    bne .Lloc_0039fc

@ File offset 0x39e8.
.Lloc_0039e8:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x39fc.
.Lloc_0039fc:
    vldr s0, [sp, #20]
    vldr s1, [sp, #4]
    vldr s3, .Lliteral_003a40
    vldr s2, .Lliteral_003a44
    vadd.f32 s0, s0, s1
    vstr s0, [r4, #432]
    vldr s0, [sp, #24]
    vstr s0, [r4, #440]
    vldr s1, [r4, #436]
    vadd.f32 s0, s0, s3
    vadd.f32 s1, s1, s2
    vsub.f32 s0, s0, s1
    vstr s0, [r4, #444]
    add sp, sp, #36
    pop {r4, r5, pc}

@ File offset 0x3a38.
.Lliteral_003a38:
    .fill 0x4, 1, 0x00

@ File offset 0x3a3c.
.Lliteral_003a3c:
    .word 0x3f800000

@ File offset 0x3a40.
.Lliteral_003a40:
    .word 0xc33e0000

@ File offset 0x3a44.
.Lliteral_003a44:
    .word 0xc2f00000

@ File offset 0x3a48.
.type sub_003a48, %function
sub_003a48:
    ldr ip, .Lloc_003ae4
    rsb r3, r1, #6
    push {r4, r5, r6, r7, r8, r9}
    add r2, r3, r3, lsl #1
    cmp r1, #0
    add r9, ip, r3, lsl #2
    ldr r3, .Lloc_003ae8
    add r7, r3, r2, lsl #2
    add r3, r3, #96
    add r8, r3, r2, lsl #2
    mov r3, #0
    bls .Lloc_003adc

@ File offset 0x3a78.
.Lloc_003a78:
    add r2, r3, r3, lsl #1
    add ip, r3, r3, lsl #4
    add r4, r7, r2, lsl #2
    add r5, r8, r2, lsl #2
    vldr s0, [r4]
    add r2, r0, ip, lsl #2
    add r6, r9, r3, lsl #2
    vstr s0, [r2, #44]
    vldr s0, [r4, #4]
    add r3, r3, #1
    vstr s0, [r2, #48]
    ldr r4, [r4, #8]
    cmp r1, r3
    str r4, [r2, #52]
    ldr ip, [r5]
    str ip, [r2, #56]
    vldr s1, [r6]
    vldr s0, [r5, #4]
    vadd.f32 s0, s0, s1
    vstr s0, [r2, #60]
    ldr ip, [r5, #8]
    str ip, [r2, #64]
    ldr ip, [r6]
    str ip, [r2, #68]
    bhi .Lloc_003a78

@ File offset 0x3adc.
.Lloc_003adc:
    pop {r4, r5, r6, r7, r8, r9}
    bx lr

@ File offset 0x3ae4.
.Lloc_003ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ae8.
.Lloc_003ae8:
    .fill 0x4, 1, 0x00

@ File offset 0x3aec.
.type sub_003aec, %function
sub_003aec:
    ldr r0, [r0, #140]
    mov r0, r0
    bx lr

@ File offset 0x3af8.
.type sub_003af8, %function
sub_003af8:
    push {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r0, #16]
    bl import_veneer_000830
    mov r4, #0

@ File offset 0x3b0c.
.Lloc_003b0c:
    add r0, r4, r4, lsl #4
    add r5, r6, r0, lsl #2
    ldr r0, [r5, #32]
    cmp r0, #0
    beq .Lloc_003b2c
    ldr r1, [r0]
    ldr r1, [r1, #20]
    blx r1

@ File offset 0x3b2c.
.Lloc_003b2c:
    ldr r0, [r5, #80]
    cmp r0, #0
    beq .Lloc_003b48
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2

@ File offset 0x3b48.
.Lloc_003b48:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_003b0c
    pop {r4, r5, r6, pc}

@ File offset 0x3b58.
.Lloc_003b58:
    ldr r1, [r0, #468]
    cmp r1, #0
    bxeq lr
    push {r4, lr}
    sub sp, sp, #80
    mov r4, r0
    mov r2, #1
    add r0, sp, #60
    bl import_veneer_000838
    add r1, sp, #60
    vldr s7, .Lliteral_003c98
    mov r0, #0
    vldmia r1, {s2-s4}
    add r3, sp, #24
    mov r2, sp

@ File offset 0x3b94.
.Lloc_003b94:
    add r1, r0, r0, lsl #4
    add r1, r4, r1, lsl #2
    add r1, r1, #20
    str r1, [r2, r0, lsl #2]
    ldrb ip, [r1, #17]
    cmp ip, #0
    addeq r1, r3, r0, lsl #2
    vstreq s7, [r1]
    beq .Lloc_003bec
    ldr r1, [r1, #12]
    add ip, r3, r0, lsl #2
    add r1, r1, #60
    vldr s0, [r1]
    vldr s6, [r1, #4]
    vldr s1, [r1, #8]
    vsub.f32 s5, s0, s2
    vsub.f32 s0, s6, s3
    vsub.f32 s1, s1, s4
    vmul.f32 s5, s5, s5
    vmla.f32 s5, s0, s0
    vmla.f32 s5, s1, s1
    vstr s5, [ip]

@ File offset 0x3bec.
.Lloc_003bec:
    add r0, r0, #1
    cmp r0, #6
    blt .Lloc_003b94
    mov r0, #0
    mov r1, r0
    b .Lloc_003c10

@ File offset 0x3c04.
.Lloc_003c04:
    cmp r0, #6
    mov r1, r0
    bcs .Lloc_003c50

@ File offset 0x3c10.
.Lloc_003c10:
    add ip, r3, r0, lsl #2
    add r4, r3, r1, lsl #2
    vldr s0, [ip]
    vldr s1, [r4]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bcs .Lloc_003c44
    vstr s1, [ip]
    vstr s0, [r4]
    ldr r4, [r2, r1, lsl #2]
    ldr ip, [r2, r0, lsl #2]
    str r4, [r2, r0, lsl #2]
    str ip, [r2, r1, lsl #2]

@ File offset 0x3c44.
.Lloc_003c44:
    add r1, r1, #1
    cmp r1, #6
    bcc .Lloc_003c10

@ File offset 0x3c50.
.Lloc_003c50:
    add r0, r0, #1
    cmp r0, #5
    bcc .Lloc_003c04
    mov r0, #0

@ File offset 0x3c60.
.Lloc_003c60:
    ldr r1, [r2, r0, lsl #2]
    ldrb r3, [r1, #17]
    cmp r3, #0
    beq .Lloc_003c84
    ldr r3, [r1, #12]
    add r1, r0, #129
    ldr r3, [r3, #72]
    ldr r3, [r3, #4]
    strb r1, [r3, #312]

@ File offset 0x3c84.
.Lloc_003c84:
    add r0, r0, #1
    cmp r0, #6
    bcc .Lloc_003c60
    add sp, sp, #80
    pop {r4, pc}

@ File offset 0x3c98.
.Lliteral_003c98:
    .fill 0x4, 1, 0x00

@ File offset 0x3c9c.
.type sub_003c9c, %function
sub_003c9c:
    ldr r0, [r0, #140]
    mov r0, r0
    str r1, [r0, #464]
    add r0, r0, #456
    stm r0, {r2, r3}
    bx lr

@ File offset 0x3cb4.
.type sub_003cb4, %function
sub_003cb4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, #0
    mov r6, r0
    mov r9, #2
    mov sl, r4
    vpush {d8}
    mov r8, #1
    vldr s16, .Lliteral_003e7c

@ File offset 0x3cd4.
.Lloc_003cd4:
    add r1, r4, r4, lsl #4
    mov r0, r6
    add r1, r6, r1, lsl #2
    add r5, r1, #20
    ldr r1, [r1, #40]
    cmp r1, #0
    beq .Lloc_003d04
    cmp r1, #1
    beq .Lloc_003dac
    cmp r1, #2
    bne .Lloc_003e60
    b .Lloc_003dc4

@ File offset 0x3d04.
.Lloc_003d04:
    ldrb r0, [r5, #17]
    cmp r0, #0
    beq .Lloc_003e60
    ldr r0, [r5, #12]
    bl import_veneer_000840
    cmp r0, #0
    nop {0}
    beq .Lloc_003e60
    ldrb r0, [r5, #18]
    cmp r0, #0
    bne .Lloc_003d8c
    ldr r0, [r5, #12]
    ldr r7, .Lliteral_003e80
    ldr r0, [r0, #72]
    ldrsh r7, [r0, r7]
    mov r0, #1000
    bl import_veneer_000848
    cmp r0, r7
    nop {0}
    bge .Lloc_003d8c
    ldr r0, [r5, #12]
    mov r1, #1
    bl import_veneer_000850
    cmp r0, #0
    nop {0}
    beq .Lloc_003d8c
    mov r1, #1
    ldr r0, [r5, #12]
    mov r3, r1
    mov r2, #0
    bl import_veneer_000858
    mov r0, #1

@ File offset 0x3d84.
.Lloc_003d84:
    strb r0, [r5, #18]
    b .Lloc_003e60

@ File offset 0x3d8c.
.Lloc_003d8c:
    mov r1, #0
    ldr r0, [r5, #12]
    mov r3, #1
    mov r2, r1
    bl import_veneer_000858
    mov r0, #0
    nop {0}
    b .Lloc_003d84

@ File offset 0x3dac.
.Lloc_003dac:
    ldr r0, [r5, #12]
    mov r1, r5
    bl import_veneer_000860
    str r9, [r5, #20]
    nop {0}
    b .Lloc_003e60

@ File offset 0x3dc4.
.Lloc_003dc4:
    ldr r1, [r5, #12]
    ldrb r1, [r1, #48]
    cmp r1, #2
    bne .Lloc_003e60
    mov r1, r5
    bl sub_002a88
    mov r1, #0
    ldr r0, [r5, #12]
    mov r7, r5
    mov r3, #1
    mov r2, r1
    bl import_veneer_000858
    mov r0, #0
    strb r0, [r7, #18]
    ldr r0, [r5, #12]
    ldr r1, [r5, #52]
    ldr r0, [r0, #72]
    and r1, r1, #255
    bl import_veneer_000868
    ldr r0, [r5, #12]
    vmov.f32 s0, s16
    ldr r0, [r0, #72]
    cmp r0, #0
    beq .Lloc_003e44
    mov r1, r0
    add r0, r0, #6144
    add r0, r0, #772
    add r1, r1, #6912
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    strb r8, [r1]

@ File offset 0x3e44.
.Lloc_003e44:
    ldr r0, [r5, #12]
    ldrsb r1, [r5, #16]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    strb r8, [r5, #17]
    str sl, [r5, #20]

@ File offset 0x3e60.
.Lloc_003e60:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_003cd4
    vpop {d8}
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b .Lloc_003b58

@ File offset 0x3e7c.
.Lliteral_003e7c:
    .word 0x3f800000

@ File offset 0x3e80.
.Lliteral_003e80:
    .word 0x000015c8

@ File offset 0x3e84.
.type sub_003e84, %function
sub_003e84:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #452]
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_003ed0
    cmp r0, #1
    beq .Lloc_003f00
    cmp r0, #2
    beq .Lloc_003f48
    cmp r0, #3
    beq .Lloc_003f68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x3ec8.
.Lloc_003ec8:
    mov r0, #1

@ File offset 0x3ecc.
.Lloc_003ecc:
    pop {r4, r5, r6, pc}

@ File offset 0x3ed0.
.Lloc_003ed0:
    add r0, r4, r4, lsl #4
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #32]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_003ed0
    ldr r0, [r5, #452]
    add r0, r0, #1
    str r0, [r5, #452]

@ File offset 0x3f00.
.Lloc_003f00:
    mov r6, #1
    mov r4, #0

@ File offset 0x3f08.
.Lloc_003f08:
    add r0, r4, r4, lsl #4
    add r0, r5, r0, lsl #2
    ldr r0, [r0, #32]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    add r4, r4, #1
    cmp r4, #6
    and r6, r6, r0
    bcc .Lloc_003f08
    cmp r6, #0
    ldrne r0, [r5, #452]
    moveq r0, #0
    addne r0, r0, #1
    strne r0, [r5, #452]
    beq .Lloc_003ecc

@ File offset 0x3f48.
.Lloc_003f48:
    ldr r0, [r5, #16]
    bl import_veneer_000870
    ldr r0, [r5, #16]
    nop {0}
    bl import_veneer_000878
    ldr r0, [r5, #452]
    add r0, r0, #1
    str r0, [r5, #452]

@ File offset 0x3f68.
.Lloc_003f68:
    ldr r0, [r5, #16]
    bl import_veneer_000880
    cmp r0, #0
    movne r0, #0
    strne r0, [r5, #452]
    bne .Lloc_003ec8
    pop {r4, r5, r6, pc}

@ File offset 0x3f84.
.type sub_003f84, %function
sub_003f84:
    ldr r0, [r0, #140]
    mov r0, r0
    add r1, r1, r1, lsl #4
    push {r4, lr}
    add r4, r0, r1, lsl #2
    add r1, r4, #20
    bl sub_002b34
    ldr r0, [r4, #80]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    pop {r4, lr}
    mov r1, #1
    bx r2

@ File offset 0x3fb8.
.type sub_003fb8, %function
sub_003fb8:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #76
    mov r8, r1
    mov r3, #6
    mov r2, #68
    ldr r1, .Lloc_0042a4
    str r1, [r0]
    ldr r1, [r8]
    str r1, [r0, #4]
    ldr r1, [r8, #8]
    str r1, [r0, #8]
    ldr r1, [r8, #4]
    str r1, [r0, #12]
    ldr r1, .Lloc_0042a8
    add r0, r0, #20
    bl import_veneer_000578
    vldr s0, .Lliteral_0042ac
    mov r5, #0
    vstr s0, [r0, #408]
    vstr s0, [r0, #412]
    vstr s0, [r0, #416]
    vstr s0, [r0, #420]
    vstr s0, [r0, #424]
    mov r1, #255
    str r5, [r0, #428]
    str r1, [r0, #436]
    add r2, r0, #444
    str r5, [r0, #432]
    str r1, [r0, #440]
    stm r2, {r1, r5}
    sub r4, r0, #20
    ldr r0, [r0, #-16]
    ldr r1, [r0, #4]
    mov r0, #116
    bl import_veneer_000398
    cmp r0, #0
    blne import_veneer_000888
    str r0, [r4, #16]
    strb r5, [sp, #60]
    strb r5, [sp, #61]
    str r5, [sp, #48]
    str r5, [sp, #52]
    str r5, [sp, #56]
    strb r5, [sp, #62]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    str r0, [sp, #48]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    strb r5, [sp, #60]
    strh r5, [sp, #4]
    strb r5, [sp, #8]
    strb r5, [sp, #61]
    strb r5, [sp, #6]
    strb r5, [sp, #9]
    str r0, [sp, #52]
    strb r5, [sp, #62]
    strb r5, [sp, #7]
    strb r5, [sp, #28]
    str r5, [sp, #12]
    str r5, [sp, #16]
    str r5, [sp, #20]
    str r5, [sp, #24]
    strb r5, [sp, #29]
    strb r5, [sp, #30]
    str r5, [sp, #32]
    strb r5, [sp, #36]
    str r5, [sp, #40]
    str r5, [sp, #44]
    ldr r1, [r4, #16]
    mov r0, #2
    mov r2, #15
    str r1, [sp, #32]
    ldr r1, [r4, #8]
    strd r0, [sp, #40]
    add r1, sp, #48
    add r0, sp, #16
    bl import_veneer_000580
    mov r1, #408
    add r0, r4, #20
    bl import_veneer_000890
    ldr sl, .Lloc_0042b0
    ldr fp, .Lloc_0042b4
    mov r6, #0

@ File offset 0x4114.
.Lloc_004114:
    ldr r0, [r4, #4]
    ldr r1, [r0, #4]
    mov r0, #76
    bl import_veneer_000398
    cmp r0, #0
    moveq r1, #0
    beq .Lloc_00413c
    add r1, sp, #4
    bl import_veneer_000898
    mov r1, r0

@ File offset 0x413c.
.Lloc_00413c:
    add r0, r6, r6, lsl #4
    add r2, r8, r6, lsl #2
    add r0, r4, r0, lsl #2
    add r5, r0, #20
    str r1, [r0, #32]
    str r6, [r0, #72]
    ldr r1, [r2, #12]
    str r1, [r0, #76]
    add r0, sp, #64
    bl import_veneer_000630
    ldr r1, [r5, #56]
    add r0, sp, #64
    bl import_veneer_000638
    ldr r0, [r4, #4]
    add r9, sp, #64
    ldr r7, [r0, #28]
    ldr r0, [fp]
    cmp r0, #0
    bne .Lloc_0041c8
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_0041a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x41a8.
.Lloc_0041a8:
    cmp r7, #0
    bne .Lloc_0041c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x41c4.
.Lloc_0041c4:
    str r7, [sl]

@ File offset 0x41c8.
.Lloc_0041c8:
    ldr r0, [fp]
    mov r1, r9
    add r0, r0, #1
    str r0, [fp]
    ldr r0, .Lloc_0042b8
    ldr r0, [r0]
    bl import_veneer_0007f0
    mov r7, r0
    ldr r0, [fp]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [fp]
    moveq r0, #0
    streq r0, [sl]
    bge .Lloc_004218
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x4218.
.Lloc_004218:
    str r7, [r5, #64]
    ldr r0, [r4, #4]
    ldr r1, [r0, #4]
    mov r0, #216
    bl import_veneer_000398
    cmp r0, #0
    nop {0}
    blne import_veneer_000650
    str r0, [r5, #60]
    ldr r1, [r4, #4]
    mov r7, #0
    str r7, [sp]
    ldr r3, [r5, #64]
    ldr r2, [r1, #8]
    ldr r1, [r1, #28]
    bl import_veneer_000658
    str r7, [sp]
    ldr r0, [r4, #8]
    ldr r2, [r5, #60]
    mov r3, #1
    mov r1, #0
    bl import_veneer_000660
    ldr r0, [r5, #60]
    ldr r1, [r0]
    ldr r2, [r1, #20]
    mov r1, #0
    blx r2
    add r0, sp, #64
    bl import_veneer_000670
    add r6, r6, #1
    cmp r6, #6
    bcc .Lloc_004114
    add sp, sp, #76
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x42a4.
.Lloc_0042a4:
    .fill 0x4, 1, 0x00

@ File offset 0x42a8.
.Lloc_0042a8:
    .fill 0x4, 1, 0x00

@ File offset 0x42ac.
.Lliteral_0042ac:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x42b0.
.Lloc_0042b0:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x42b4.
.Lloc_0042b4:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x42b8.
.Lloc_0042b8:
    .fill 0x4, 1, 0x00

@ File offset 0x42bc.
.type sub_0042bc, %function
sub_0042bc:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_release_result_at_0042bc, 0x10
#else
    push {r4, lr}
    bl sub_0042cc
    pop {r4, lr}
    b import_veneer_0003b0
#endif

@ File offset 0x42cc.
.type sub_0042cc, %function
sub_0042cc:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, #0
    mov r7, r0
    ldr r0, .Lloc_00439c
    mov r8, r5
    str r0, [r7]

@ File offset 0x42e4.
.Lloc_0042e4:
    add r0, r5, r5, lsl #4
    mov r3, #1
    add r6, r7, r0, lsl #2
    ldr r0, [r7, #8]
    ldr r2, [r6, #80]
    add r4, r6, #20
    mov r1, #0
    bl import_veneer_0006c8
    ldr r0, [r4, #60]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_004330
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #60]

@ File offset 0x4330.
.Lloc_004330:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_00434c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #64]

@ File offset 0x434c.
.Lloc_00434c:
    ldr r0, [r6, #32]
    cmp r0, #0
    beq .Lloc_004368
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #32]

@ File offset 0x4368.
.Lloc_004368:
    add r5, r5, #1
    cmp r5, #6
    bcc .Lloc_0042e4
    ldr r0, [r7, #16]
    cmp r0, #0
    beq .Lloc_004394
    bl import_veneer_0008a0
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r8, [r7, #16]

@ File offset 0x4394.
.Lloc_004394:
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x439c.
.Lloc_00439c:
    .fill 0x4, 1, 0x00

@ File offset 0x43a0.
.type sub_0043a0, %function
sub_0043a0:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43a4.
.type sub_0043a4, %function
sub_0043a4:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43a8.
.type sub_0043a8, %function
sub_0043a8:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43ac.
.type sub_0043ac, %function
sub_0043ac:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43b0.
.type sub_0043b0, %function
sub_0043b0:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43b4.
.type sub_0043b4, %function
sub_0043b4:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43b8.
.type sub_0043b8, %function
sub_0043b8:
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

@ File offset 0x43e8.
.type sub_0043e8, %function
sub_0043e8:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43ec.
.type sub_0043ec, %function
sub_0043ec:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_empty_callback_at_003708, 4
#else
    bx lr
#endif

@ File offset 0x43f0.
.type sub_0043f0, %function
sub_0043f0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_004424
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_004418
    bl import_veneer_000358
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4418.
.Lloc_004418:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0003b0

@ File offset 0x4424.
.Lloc_004424:
    .fill 0x4, 1, 0x00

@ File offset 0x4428.
.type sub_004428, %function
sub_004428:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_004458
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_004450
    bl import_veneer_000358
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4450.
.Lloc_004450:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x4458.
.Lloc_004458:
    .fill 0x4, 1, 0x00

@ File offset 0x445c.
.type sub_00445c, %function
sub_00445c:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_return_0_at_00445c, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4464.
.type sub_004464, %function
sub_004464:
    ldr r1, [r0, #28]
    cmp r1, #0
    bne .Lloc_004480
    ldr r0, [r0, #24]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_004484

@ File offset 0x4480.
.Lloc_004480:
    mov r0, #0

@ File offset 0x4484.
.Lloc_004484:
    bx lr

@ File offset 0x4488.
.type sub_004488, %function
sub_004488:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_loaded_at_004488, 0xc
#else
    ldr r0, [r0, #8]
    mov r1, #12
    b import_veneer_0007e8
#endif

@ File offset 0x4494.
.type sub_004494, %function
sub_004494:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_loaded_at_004494, 0xc
#else
    ldr r0, [r0, #8]
    mov r1, #14
    b import_veneer_0007e8
#endif

@ File offset 0x44a0.
.type sub_0044a0, %function
sub_0044a0:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_loaded_at_0044a0, 0xc
#else
    ldr r0, [r0, #8]
    mov r1, #13
    b import_veneer_0007e8
#endif

@ File offset 0x44ac.
.type sub_0044ac, %function
sub_0044ac:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_loaded_at_0044ac, 0xc
#else
    ldr r0, [r0, #8]
    mov r1, #11
    b import_veneer_0007e8
#endif

@ File offset 0x44b8.
.type sub_0044b8, %function
sub_0044b8:
    push {r4, r5, r6, lr}
    cmp r1, #6
    mov r5, r0
    mov r4, r1
    bcc .Lloc_0044e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000350

@ File offset 0x44e0.
.Lloc_0044e0:
    ldr r1, .Lloc_0044f4
    ldr r0, [r5, #8]
    ldr r1, [r1, r4, lsl #2]
    pop {r4, r5, r6, lr}
    b import_veneer_0007e8

@ File offset 0x44f4.
.Lloc_0044f4:
    .fill 0x4, 1, 0x00

@ File offset 0x44f8.
.type sub_0044f8, %function
sub_0044f8:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_loaded_at_0044f8, 0xc
#else
    ldr r0, [r0, #8]
    mov r1, #15
    b import_veneer_0007e8
#endif

@ File offset 0x4504.
.type sub_004504, %function
sub_004504:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_return_1_at_004504, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x450c.
.type sub_00450c, %function
sub_00450c:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_forward_loaded_at_00450c, 0x8
#else
    ldr r0, [r0, #156]
    b import_veneer_0008a8
#endif

@ File offset 0x4514.
.type sub_004514, %function
sub_004514:
    ldr r0, .Lloc_004528
    vldr s0, .Lliteral_004524
    vstr s0, [r0]
    bx lr

@ File offset 0x4524.
.Lliteral_004524:
    .word 0x3f32b8c3

@ File offset 0x4528.
.Lloc_004528:
    .fill 0x4, 1, 0x00

@ File offset 0x452c.
.type sub_00452c, %function
sub_00452c:
#ifdef CRO_USE_CPP
    cpp_body dendou_demo_initialize_scenegraph_at_00452c, 0x2c0
    .set .Lloc_004590, sub_00452c + 0x64
    .set .Lloc_0045c0, sub_00452c + 0x94
    .set .Lloc_0045e8, sub_00452c + 0xbc
    .set .Lloc_00463c, sub_00452c + 0x110
    .set .Lloc_00466c, sub_00452c + 0x140
    .set .Lloc_004694, sub_00452c + 0x168
    .set .Lloc_0046e8, sub_00452c + 0x1bc
    .set .Lloc_004718, sub_00452c + 0x1ec
    .set .Lloc_004748, sub_00452c + 0x21c
    .set .Lliteral_004750, sub_00452c + 0x224
    .set .Lliteral_004754, sub_00452c + 0x228
    .set .Lloc_004758, sub_00452c + 0x22c
    .set .Lloc_00475c, sub_00452c + 0x230
    .set .Lloc_004760, sub_00452c + 0x234
    .set .Lloc_004764, sub_00452c + 0x238
    .set .Ldata_004768, sub_00452c + 0x23c
    .set .Lloc_004778, sub_00452c + 0x24c
    .set .Lloc_00477c, sub_00452c + 0x250
    .set .Lloc_004780, sub_00452c + 0x254
    .set .Lloc_004784, sub_00452c + 0x258
    .set .Ldata_004788, sub_00452c + 0x25c
    .set .Lloc_0047a4, sub_00452c + 0x278
    .set .Lloc_0047a8, sub_00452c + 0x27c
    .set .Lloc_0047ac, sub_00452c + 0x280
    .set .Lloc_0047b0, sub_00452c + 0x284
    .set .Ldata_0047b4, sub_00452c + 0x288
    .set .Lloc_0047e8, sub_00452c + 0x2bc
#else
    ldr r0, .Lloc_004758
    vldr s0, .Lliteral_004750
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00475c
    ldr r4, .Lliteral_004754
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045e8
    ldr r0, .Lloc_00475c
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_0045e8
    ldr r0, .Lloc_004760
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045c0
    ldr r0, .Lloc_004760
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_0045c0
    ldr r1, .Lloc_004764
    add r0, pc, #472  @ .Ldata_004768
    str r4, [r1]

@ File offset 0x4590.
.Lloc_004590:
    ldr r2, [r1]
    ldr r3, .Lliteral_004754
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004590
    ldr r0, .Lloc_004760
    bl import_veneer_000440

@ File offset 0x45c0.
.Lloc_0045c0:
    ldr r0, .Lloc_004764
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_004778
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00475c
    bl import_veneer_000440

@ File offset 0x45e8.
.Lloc_0045e8:
    ldr r0, .Lloc_00477c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004694
    ldr r0, .Lloc_00477c
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004694
    ldr r0, .Lloc_004780
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00466c
    ldr r0, .Lloc_004780
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_00466c
    ldr r1, .Lloc_004784
    add r0, pc, #332  @ .Ldata_004788
    str r4, [r1]

@ File offset 0x463c.
.Lloc_00463c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004754
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00463c
    ldr r0, .Lloc_004780
    bl import_veneer_000440

@ File offset 0x466c.
.Lloc_00466c:
    ldr r0, .Lloc_004784
    ldr r1, .Lloc_004778
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_0047a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00477c
    bl import_veneer_000440

@ File offset 0x4694.
.Lloc_004694:
    ldr r0, .Lloc_0047a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004748
    ldr r0, .Lloc_0047a8
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004748
    ldr r0, .Lloc_0047ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004718
    ldr r0, .Lloc_0047ac
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004718
    ldr r1, .Lloc_0047b0
    add r0, pc, #204  @ .Ldata_0047b4
    str r4, [r1]

@ File offset 0x46e8.
.Lloc_0046e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004754
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046e8
    ldr r0, .Lloc_0047ac
    bl import_veneer_000440

@ File offset 0x4718.
.Lloc_004718:
    ldr r0, .Lloc_0047b0
    ldr r1, .Lloc_0047a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_0047e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0047a8
    pop {r4, lr}
    b import_veneer_000440

@ File offset 0x4748.
.Lloc_004748:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4750.
.Lliteral_004750:
    .word 0x3f32b8c3

@ File offset 0x4754.
.Lliteral_004754:
    .word 0x01000193

@ File offset 0x4758.
.Lloc_004758:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x475c.
.Lloc_00475c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4760.
.Lloc_004760:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4764.
.Lloc_004764:
    .fill 0x4, 1, 0x00

@ File offset 0x4768.
.Ldata_004768:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4778.
.Lloc_004778:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x477c.
.Lloc_00477c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4780.
.Lloc_004780:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4784.
.Lloc_004784:
    .fill 0x4, 1, 0x00

@ File offset 0x4788.
.Ldata_004788:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x47a4.
.Lloc_0047a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x47a8.
.Lloc_0047a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x47ac.
.Lloc_0047ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x47b0.
.Lloc_0047b0:
    .fill 0x4, 1, 0x00

@ File offset 0x47b4.
.Ldata_0047b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x47e8.
.Lloc_0047e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x47ec.
.type sub_0047ec, %function
sub_0047ec:
    ldr r0, .Lloc_004a20
    ldr r1, .Lloc_004a28
    vldr s0, .Lliteral_004a1c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r1, [r1]
    ldr r4, .Lliteral_004a24
    str r1, [r0, #4]
    ldr r0, .Lloc_004a2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0048b4
    ldr r0, .Lloc_004a2c
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_0048b4
    ldr r0, .Lloc_004a30
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00488c
    ldr r0, .Lloc_004a30
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_00488c
    ldr r1, .Lloc_004a34
    add r0, pc, #476  @ .Ldata_004a38
    str r4, [r1]

@ File offset 0x485c.
.Lloc_00485c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00485c
    ldr r0, .Lloc_004a30
    bl import_veneer_000440

@ File offset 0x488c.
.Lloc_00488c:
    ldr r0, .Lloc_004a34
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_004a48
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a2c
    bl import_veneer_000440

@ File offset 0x48b4.
.Lloc_0048b4:
    ldr r0, .Lloc_004a4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004960
    ldr r0, .Lloc_004a4c
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004960
    ldr r0, .Lloc_004a50
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004938
    ldr r0, .Lloc_004a50
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004938
    ldr r1, .Lloc_004a54
    add r0, pc, #336  @ .Ldata_004a58
    str r4, [r1]

@ File offset 0x4908.
.Lloc_004908:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004908
    ldr r0, .Lloc_004a50
    bl import_veneer_000440

@ File offset 0x4938.
.Lloc_004938:
    ldr r0, .Lloc_004a54
    ldr r1, .Lloc_004a48
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_004a74
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004a4c
    bl import_veneer_000440

@ File offset 0x4960.
.Lloc_004960:
    ldr r0, .Lloc_004a78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a14
    ldr r0, .Lloc_004a78
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004a14
    ldr r0, .Lloc_004a7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049e4
    ldr r0, .Lloc_004a7c
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_0049e4
    ldr r1, .Lloc_004a80
    add r0, pc, #208  @ .Ldata_004a84
    str r4, [r1]

@ File offset 0x49b4.
.Lloc_0049b4:
    ldr r2, [r1]
    ldr r3, .Lliteral_004a24
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0049b4
    ldr r0, .Lloc_004a7c
    bl import_veneer_000440

@ File offset 0x49e4.
.Lloc_0049e4:
    ldr r0, .Lloc_004a80
    ldr r1, .Lloc_004a74
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_004ab8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004a78
    pop {r4, lr}
    b import_veneer_000440

@ File offset 0x4a14.
.Lloc_004a14:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4a1c.
.Lliteral_004a1c:
    .word 0x3f32b8c3

@ File offset 0x4a20.
.Lloc_004a20:
    .fill 0x4, 1, 0x00

@ File offset 0x4a24.
.Lliteral_004a24:
    .word 0x01000193

@ Import _ZN3app4util17DEFAULT_FADE_SYNCE (VA 0x0059cd94)
@ File offset 0x4a28.
.Lloc_004a28:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4a2c.
.Lloc_004a2c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4a30.
.Lloc_004a30:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4a34.
.Lloc_004a34:
    .fill 0x4, 1, 0x00

@ File offset 0x4a38.
.Ldata_004a38:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4a48.
.Lloc_004a48:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4a4c.
.Lloc_004a4c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4a50.
.Lloc_004a50:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4a54.
.Lloc_004a54:
    .fill 0x4, 1, 0x00

@ File offset 0x4a58.
.Ldata_004a58:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4a74.
.Lloc_004a74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4a78.
.Lloc_004a78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4a7c.
.Lloc_004a7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4a80.
.Lloc_004a80:
    .fill 0x4, 1, 0x00

@ File offset 0x4a84.
.Ldata_004a84:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ab8.
.Lloc_004ab8:
    .fill 0x4, 1, 0x00

@ File offset 0x4abc.
.type sub_004abc, %function
sub_004abc:
    ldr r0, .Lloc_004dd8
    vldr s0, .Lliteral_004dd4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004de8
    vldr s0, .Lliteral_004ddc
    vldr s3, .Lliteral_004de0
    vldr s2, .Lliteral_004de4
    vstr s0, [r0]
    vstr s3, [r0, #4]
    vstr s2, [r0, #8]
    add r3, r0, #0
    vldr s1, .Lliteral_004dec
    add r1, r3, #36
    vstr s1, [r3, #12]
    vstr s3, [r3, #16]
    vstr s0, [r3, #20]
    vstr s0, [r3, #24]
    vstr s3, [r3, #28]
    vstr s1, [r3, #32]
    vstr s0, [r3, #44]
    add r0, r0, #96
    vstmia r1, {s2-s3}
    add r2, r0, #0
    vstr s0, [r3, #48]
    vstr s3, [r3, #52]
    vstr s1, [r3, #56]
    vstr s1, [r3, #60]
    vstr s3, [r3, #64]
    vldr s1, .Lliteral_004df0
    vstr s0, [r3, #68]
    vldr s2, .Lliteral_004df4
    vstr s1, [r3, #72]
    vstr s3, [r3, #76]
    vstr s2, [r3, #80]
    add r3, r3, #84
    vldr s2, .Lliteral_004df8
    vstr s1, [r3]
    vstr s3, [r3, #4]
    vstr s2, [r3, #8]
    vldr s2, .Lliteral_004dfc
    vstr s0, [r0]
    vstr s2, [r0, #4]
    vstr s0, [r0, #8]
    vldr s1, .Lliteral_004e00
    add r0, r2, #12
    ldr r4, .Lliteral_004e04
    vstmia r0, {s0-s1}
    add r0, r2, #36
    vstr s0, [r2, #20]
    vstr s0, [r2, #24]
    vstr s2, [r2, #28]
    vstr s0, [r2, #32]
    vstmia r0, {s0-s1}
    add r0, r2, #60
    vstr s0, [r2, #44]
    vstr s0, [r2, #48]
    vstr s2, [r2, #52]
    vstr s0, [r2, #56]
    vstmia r0, {s0-s1}
    vstr s0, [r2, #68]
    vstr s0, [r2, #72]
    vstr s0, [r2, #76]
    vstr s0, [r2, #80]
    add r2, r2, #84
    ldr r0, .Lloc_004e08
    vstr s0, [r2]
    vstr s0, [r2, #4]
    vstr s0, [r2, #8]
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c74
    ldr r0, .Lloc_004e08
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_004c74
    ldr r0, .Lloc_004e0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c4c
    ldr r0, .Lloc_004e0c
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_004c4c
    ldr r1, .Lloc_004e10
    add r0, pc, #504  @ .Ldata_004e14
    str r4, [r1]

@ File offset 0x4c1c.
.Lloc_004c1c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c1c
    ldr r0, .Lloc_004e0c
    bl import_veneer_000440

@ File offset 0x4c4c.
.Lloc_004c4c:
    ldr r0, .Lloc_004e10
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_004e24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e08
    bl import_veneer_000440

@ File offset 0x4c74.
.Lloc_004c74:
    ldr r0, .Lloc_004e28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d20
    ldr r0, .Lloc_004e28
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004d20
    ldr r0, .Lloc_004e2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004cf8
    ldr r0, .Lloc_004e2c
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004cf8
    ldr r1, .Lloc_004e30
    add r0, pc, #364  @ .Ldata_004e34
    str r4, [r1]

@ File offset 0x4cc8.
.Lloc_004cc8:
    ldr r3, [r1]
    ldr r2, .Lliteral_004e04
    mul r2, r3, r2
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004cc8
    ldr r0, .Lloc_004e2c
    bl import_veneer_000440

@ File offset 0x4cf8.
.Lloc_004cf8:
    ldr r0, .Lloc_004e30
    ldr r1, .Lloc_004e24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_004e50
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e28
    bl import_veneer_000440

@ File offset 0x4d20.
.Lloc_004d20:
    ldr r0, .Lloc_004e54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e98
    ldr r0, .Lloc_004e54
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004e98
    ldr r0, .Lloc_004e58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004da4
    ldr r0, .Lloc_004e58
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004da4
    ldr r1, .Lloc_004e5c
    add r0, pc, #236  @ .Ldata_004e60
    str r4, [r1]

@ File offset 0x4d74.
.Lloc_004d74:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e04
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004d74
    ldr r0, .Lloc_004e58
    bl import_veneer_000440

@ File offset 0x4da4.
.Lloc_004da4:
    ldr r0, .Lloc_004e5c
    ldr r1, .Lloc_004e50
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_004e94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e54
    pop {r4, lr}
    b import_veneer_000440

@ File offset 0x4dd4.
.Lliteral_004dd4:
    .word 0x3f32b8c3

@ File offset 0x4dd8.
.Lloc_004dd8:
    .fill 0x4, 1, 0x00

@ File offset 0x4ddc.
.Lliteral_004ddc:
    .fill 0x4, 1, 0x00

@ File offset 0x4de0.
.Lliteral_004de0:
    .word 0x3f000000

@ File offset 0x4de4.
.Lliteral_004de4:
    .word 0xc3340000

@ File offset 0x4de8.
.Lloc_004de8:
    .fill 0x4, 1, 0x00

@ File offset 0x4dec.
.Lliteral_004dec:
    .word 0x43340000

@ File offset 0x4df0.
.Lliteral_004df0:
    .word 0xc2b40000

@ File offset 0x4df4.
.Lliteral_004df4:
    .word 0xc3190000

@ File offset 0x4df8.
.Lliteral_004df8:
    .word 0x43190000

@ File offset 0x4dfc.
.Lliteral_004dfc:
    .word 0x41800000

@ File offset 0x4e00.
.Lliteral_004e00:
    .word 0xc1800000

@ File offset 0x4e04.
.Lliteral_004e04:
    .word 0x01000193

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4e08.
.Lloc_004e08:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4e0c.
.Lloc_004e0c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4e10.
.Lloc_004e10:
    .fill 0x4, 1, 0x00

@ File offset 0x4e14.
.Ldata_004e14:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4e24.
.Lloc_004e24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e28.
.Lloc_004e28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e2c.
.Lloc_004e2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e30.
.Lloc_004e30:
    .fill 0x4, 1, 0x00

@ File offset 0x4e34.
.Ldata_004e34:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e50.
.Lloc_004e50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e54.
.Lloc_004e54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e58.
.Lloc_004e58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e5c.
.Lloc_004e5c:
    .fill 0x4, 1, 0x00

@ File offset 0x4e60.
.Ldata_004e60:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4e94.
.Lloc_004e94:
    .fill 0x4, 1, 0x00

@ File offset 0x4e98.
.Lloc_004e98:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4ea0.
.type sub_004ea0, %function
sub_004ea0:
    ldr r0, .Lloc_0050cc
    vldr s0, .Lliteral_0050c4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #8]
    ldr r0, .Lloc_0050d0
    ldr r4, .Lliteral_0050c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f5c
    ldr r0, .Lloc_0050d0
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_004f5c
    ldr r0, .Lloc_0050d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f34
    ldr r0, .Lloc_0050d4
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_004f34
    ldr r1, .Lloc_0050d8
    add r0, pc, #472  @ .Ldata_0050dc
    str r4, [r1]

@ File offset 0x4f04.
.Lloc_004f04:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f04
    ldr r0, .Lloc_0050d4
    bl import_veneer_000440

@ File offset 0x4f34.
.Lloc_004f34:
    ldr r0, .Lloc_0050d8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_0050ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050d0
    bl import_veneer_000440

@ File offset 0x4f5c.
.Lloc_004f5c:
    ldr r0, .Lloc_0050f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005008
    ldr r0, .Lloc_0050f0
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_005008
    ldr r0, .Lloc_0050f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fe0
    ldr r0, .Lloc_0050f4
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_004fe0
    ldr r1, .Lloc_0050f8
    add r0, pc, #332  @ .Ldata_0050fc
    str r4, [r1]

@ File offset 0x4fb0.
.Lloc_004fb0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fb0
    ldr r0, .Lloc_0050f4
    bl import_veneer_000440

@ File offset 0x4fe0.
.Lloc_004fe0:
    ldr r0, .Lloc_0050f8
    ldr r1, .Lloc_0050ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_005118
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050f0
    bl import_veneer_000440

@ File offset 0x5008.
.Lloc_005008:
    ldr r0, .Lloc_00511c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050bc
    ldr r0, .Lloc_00511c
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_0050bc
    ldr r0, .Lloc_005120
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00508c
    ldr r0, .Lloc_005120
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_00508c
    ldr r1, .Lloc_005124
    add r0, pc, #204  @ .Ldata_005128
    str r4, [r1]

@ File offset 0x505c.
.Lloc_00505c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050c8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00505c
    ldr r0, .Lloc_005120
    bl import_veneer_000440

@ File offset 0x508c.
.Lloc_00508c:
    ldr r0, .Lloc_005124
    ldr r1, .Lloc_005118
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0008b0
    ldr r0, .Lloc_00515c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_00511c
    pop {r4, lr}
    b import_veneer_000440

@ File offset 0x50bc.
.Lloc_0050bc:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x50c4.
.Lliteral_0050c4:
    .word 0x3f32b8c3

@ File offset 0x50c8.
.Lliteral_0050c8:
    .word 0x01000193

@ File offset 0x50cc.
.Lloc_0050cc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x50d0.
.Lloc_0050d0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x50d4.
.Lloc_0050d4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x50d8.
.Lloc_0050d8:
    .fill 0x4, 1, 0x00

@ File offset 0x50dc.
.Ldata_0050dc:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x50ec.
.Lloc_0050ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x50f0.
.Lloc_0050f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x50f4.
.Lloc_0050f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

@ File offset 0x50fc.
.Ldata_0050fc:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5118.
.Lloc_005118:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x511c.
.Lloc_00511c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5120.
.Lloc_005120:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5124.
.Lloc_005124:
    .fill 0x4, 1, 0x00

@ File offset 0x5128.
.Ldata_005128:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x515c.
.Lloc_00515c:
    .fill 0x4, 1, 0x00

@ File offset 0x5160.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x5210.
.Lloc_005210:
    .fill 0x4, 1, 0x00

@ File offset 0x5214.
.Lloc_005214:
    .fill 0x4, 1, 0x00

@ File offset 0x5218.
.Lloc_005218:
    .fill 0x4, 1, 0x00

@ File offset 0x521c.
.Lloc_00521c:
    .fill 0x4, 1, 0x00

@ File offset 0x5220.
text_end:
    .fill 0xde0, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .word 0x00000001, 0x00020000, 0x000a000a, 0x00050003
    .word 0x00040005, 0x00070006, 0x00020005, 0x00070002
    .word 0x00040003, 0x00080008, 0x00090008, 0x00010001
    .word 0x0009000a, 0x00000009, 0x00000010, 0x00000011
    .word 0x00000012, 0x00000013, 0x00000014, 0x00000015
    .fill 0x28, 1, 0x00
    .word 0x000100ff, 0x44fa0000, 0x44fa0000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000ff, 0x43c58000, 0x430a0000, 0x41700000
    .word 0x43810000, 0x00000001, 0x000300ff, 0x44fa0000
    .word 0x44fa0000, 0x00000000, 0x00000000, 0x00000000
    .word 0x000200ff, 0x44fa0000, 0x44fa0000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000100ff, 0x44fa0000, 0x44fa0000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x000000ff, 0x43c58000, 0x430a0000, 0x41700000
    .word 0x43810000, 0x00000003, 0x000300ff, 0x44fa0000
    .word 0x44fa0000, 0x00000000, 0x00000000, 0x00000000
    .word 0x000200ff, 0x43110000, 0x43c20000, 0x43820000
    .word 0x43f90000, 0x00000001, 0x000100ff, 0x41a00000
    .word 0x43838000, 0x43040000, 0x00000000, 0x00000002
    .word 0x000600ff, 0x43b00000, 0x42c00000, 0x43ed0000
    .fill 0x8, 1, 0x00
    .word 0x000700ff, 0x433a0000, 0x43d78000, 0x43978000
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x000200ff, 0x44fa0000, 0x44fa0000
    .fill 0xc, 1, 0x00
    .word 0x000100ff, 0x41a00000, 0x43838000, 0x43040000
    .word 0x43bf8000, 0x00000003, 0x000000ff, 0x43c58000
    .word 0x430a0000, 0x41700000, 0x43810000, 0x00000000
    .word 0x000300ff, 0x43870000, 0x41500000, 0x43c30000
    .word 0x43050000, 0x00000001, 0x000200ff, 0x43110000
    .word 0x43c20000, 0x43820000, 0x43f90000, 0x00000002
    .word 0x00000001, 0x00000000, 0x00000000, 0xffffffff
    .fill 0x8, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00010001, 0x00000000
    .word 0x00000004, 0x00090000, 0x00090000, 0x00000001
    .word 0x00000004, 0x00090000, 0x00090001, 0x00000000
    .word 0xc2b40000, 0xc3340000, 0xc3870000, 0xc3340000
    .word 0xc2b40000, 0x41f00000, 0x43160000

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7061334e, 0x64313170, 0x6f646e65, 0x65645f75
    .word 0x30316f6d, 0x656c6946, 0x64616f4c, 0x00457265
    .word 0x7061334e, 0x64313170, 0x6f646e65, 0x65645f75
    .word 0x31316f6d, 0x79616c50, 0x6f4d7265, 0x456c6564
    .word 0x61334e00, 0x31317070, 0x646e6564, 0x645f756f
    .word 0x346f6d65, 0x636f7250, 0x334e0045, 0x31707061
    .word 0x6e656431, 0x5f756f64, 0x6f6d6564, 0x65695634
    .word 0x4e004577, 0x70706133, 0x65643131, 0x756f646e
    .word 0x6d65645f, 0x7246356f, 0x45656d61, 0x61334e00
    .word 0x31317070, 0x646e6564, 0x645f756f, 0x396f6d65
    .word 0x656b6f50, 0x65646f4d, 0x4e00456c, 0x6c666734
    .word 0x72703432, 0x3131636f, 0x65736142, 0x636f7250
    .word 0x45737365, 0x61364e00, 0x696c7070, 0x72663562
    .word 0x39656d61, 0x6c6c6543, 0x65707553, 0xff004572
    .fill 0x48, 1, 0x00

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
    .fill 0x48, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xb78, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "DendouDemo"

@ File offset 0x700b.
module_name_end:
    .byte 0x00

@ File offset 0x700c.
segments:
    .word 0x000180, 0x50a0, 0  @ segment 0
    .word 0x006000, 0x48c, 1  @ segment 1
    .word 0x00be00, 0x74, 2  @ segment 2
    .word 0x000000, 0x108, 3  @ segment 3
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
    cro_patch ((.Lloc_000894 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000584 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00057c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004781, 2, 0, 0, 0, 0x0
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00004881, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00475c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00477c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a4c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00511c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001a7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004760 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004780 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005120 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00003e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00003e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00003f01, 2, 1, 0, 0, 0x0
    cro_patch 0x00003ec1, 2, 1, 0, 0, 0x0
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000042c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004301, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00075c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000764 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000844 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000854 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00085c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00089c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00060c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004a28 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000624 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00059c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00061c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000664 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00070c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000574 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000694 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004778 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a48 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e50 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005118 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e94 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00515c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00074c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00072c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00073c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00064c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000644 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00066c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00063c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000634 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002f00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002efc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0042b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00076c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00079c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00080c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00084c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_000d5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003d41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00058c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00071c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000714 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000704 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0006fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00065c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000654 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00062c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000824 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000814 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00087c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00082c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000874 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00081c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000834 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00088c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00086c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00068c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004241, 2, 1, 0, 0, 0x0
    cro_patch 0x00004201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000614 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0005a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00078c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00077c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000784 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000744 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000594 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00083c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0007dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0008ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002801, 2, 1, 0, 0, 0x0
    cro_patch 0x00002741, 2, 1, 0, 0, 0x0
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002641, 2, 0, 0, 0, 0x8
    cro_patch 0x00002901, 2, 0, 0, 0, 0x8
    cro_patch 0x00002981, 2, 0, 0, 0, 0x8
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x8
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002781, 2, 0, 0, 0, 0x8
    cro_patch 0x00002841, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_001a80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004764 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a34 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e10 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004784 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0047b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004a80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005124 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7c80.
import_patches_end:
named_imports:
    .word 0x008308, 0x007074  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x008318, 0x007080  @ __aeabi_memcpy (VA 0x002fec20 ARM)
    .word 0x008327, 0x00708c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x008337, 0x007098  @ __aeabi_uidivmod (VA 0x001176b0 ARM)
    .word 0x008348, 0x0070a4  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x008369, 0x0070b0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x00837d, 0x0070bc  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x008391, 0x0070c8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0083a4, 0x0070ec  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0083ab, 0x0070f8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x00840d, 0x007128  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008481, 0x007158  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x008504, 0x007188  @ _ZGVZN2nn4math5MTX348IdentityEvE8identity (VA 0x00672100)
    .word 0x00852e, 0x007194  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x008574, 0x0071c4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0085c9, 0x0071f4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x008627, 0x007224  @ _ZN2nn4math10SinCosFIdxEPfS1_f (VA 0x00276d40 ARM)
    .word 0x008646, 0x007230  @ _ZN2nn4math5ARMv612MTX34CopyAsmEPNS0_5MTX34EPKS2_ (VA 0x00109038 ARM)
    .word 0x008678, 0x00723c  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0086a5, 0x007248  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0086dd, 0x007254  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x008718, 0x007260  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008754, 0x00726c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x008797, 0x007278  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0087b7, 0x007284  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00882a, 0x007290  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00884d, 0x00729c  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x008886, 0x0072a8  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x0088c7, 0x0072b4  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x0088e2, 0x0072c0  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x008953, 0x0072cc  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x008970, 0x0072d8  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x0089b1, 0x0072e4  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x0089c7, 0x0072f0  @ _ZN3app4tool15PokeSimpleModel10IsEndAnimeEv (VA 0x002f100c ARM)
    .word 0x0089f3, 0x0072fc  @ _ZN3app4tool15PokeSimpleModel20IsAvailableAnimationEN8PokeTool11MODEL_ANIMEE (VA 0x002f114c ARM)
    .word 0x008a40, 0x007308  @ _ZN3app4tool15PokeSimpleModel8SetAnimeEN8PokeTool11MODEL_ANIMEEbb (VA 0x002f1518 ARM)
    .word 0x008a82, 0x007314  @ _ZN3app4tool15PokeSimpleModel9StartLoadERKN8PokeTool11SimpleParamE (VA 0x002f1600 ARM)
    .word 0x008ac5, 0x007320  @ _ZN3app4tool15PokeSimpleModelC1ERKNS1_15_tag_init_paramE (VA 0x002f16f0 ARM)
    .word 0x008afe, 0x00732c  @ _ZN3app4util10EffectUtil25EffectSystemClearResourceEj (VA 0x003057ec ARM)
    .word 0x008b34, 0x007338  @ _ZN3app4util10EffectUtil25EffectSystemEntryResourceEPvjPN2nw3eft7EnvInfoE (VA 0x00305860 ARM)
    .word 0x008b7e, 0x007344  @ _ZN3app4util10EffectUtil34UpdateForMode1Res1EmitterSet1GroupEv (VA 0x003058d4 ARM)
    .word 0x008bbd, 0x007350  @ _ZN3app4util10EffectUtil45KillAllEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305970 ARM)
    .word 0x008c07, 0x00735c  @ _ZN3app4util10EffectUtil53CreateAllEffectEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305a3c ARM)
    .word 0x008c59, 0x007368  @ _ZN3app4util10EffectUtilC1EPN4gfl24heap11CtrHeapBaseERKNS1_11DescriptionE (VA 0x003060e4 ARM)
    .word 0x008ca3, 0x007374  @ _ZN3app4util17DEFAULT_FADE_SYNCE (VA 0x0059cd94)
    .word 0x008cc4, 0x007380  @ _ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x00307444 ARM)
    .word 0x008d49, 0x00738c  @ _ZN3app4util19AppRenderingManager11RemoveModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEj (VA 0x00307bbc ARM)
    .word 0x008daf, 0x007398  @ _ZN3app4util19AppRenderingManager15AddDressUpModelENS1_15RenderPlaceType3TagEPN7poke_3d5model12DressUpModelEj (VA 0x00308094 ARM)
    .word 0x008e1d, 0x0073a4  @ _ZN3app4util19AppRenderingManager15SetEffectCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030835c ARM)
    .word 0x008e89, 0x0073b0  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x008f13, 0x0073bc  @ _ZN3app4util19AppRenderingManager18RemoveDressUpModelENS1_15RenderPlaceType3TagEPN7poke_3d5model12DressUpModelEj (VA 0x003089c0 ARM)
    .word 0x008f84, 0x0073c8  @ _ZN3app4util19AppRenderingManager25SetEffectRenderPathConfigENS1_15RenderPlaceType3TagERKN4gfl26Effect16EffectRenderPath6ConfigEj (VA 0x003096f4 ARM)
    .word 0x009006, 0x0073d4  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x009047, 0x0073e0  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x009072, 0x0073ec  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x00909e, 0x0073f8  @ _ZN3app4util19AppRenderingManager8AddModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEjb (VA 0x0030ba50 ARM)
    .word 0x009101, 0x007404  @ _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
    .word 0x009166, 0x007410  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x00918c, 0x00741c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x0091cf, 0x007428  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x0091ea, 0x007434  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x009200, 0x007440  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x009216, 0x00744c  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x00923a, 0x007458  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x009260, 0x007464  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0092ca, 0x007470  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x00931d, 0x00747c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x00937d, 0x0074ac  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0093ef, 0x0074dc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x009470, 0x00750c  @ _ZN4gfl215renderingengine10scenegraph8instance12LightSetNode8AddLightEPNS2_9LightNodeE (VA 0x0032723c ARM)
    .word 0x0094c7, 0x007518  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator15CreateLightNodeEPNS_3gfx12IGLAllocatorE (VA 0x00327714 ARM)
    .word 0x009530, 0x007524  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00327d5c ARM)
    .word 0x0095b8, 0x007530  @ _ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator18CreateLightSetNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE (VA 0x00328118 ARM)
    .word 0x009641, 0x00753c  @ _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode8SetMovedEi (VA 0x00328a98 ARM)
    .word 0x00968e, 0x007548  @ _ZN4gfl215renderingengine10scenegraph8NodeName11SetNodeNameEPKc (VA 0x00301a98 ARM)
    .word 0x0096ce, 0x007554  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData16SetBinaryEnvDataEPc (VA 0x0032c454 ARM)
    .word 0x009723, 0x007560  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataC1Ev (VA 0x0032c7b0 ARM)
    .word 0x009767, 0x00756c  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev (VA 0x0032c7ec ARM)
    .word 0x0097ab, 0x007578  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData13SetMotionDataEPc (VA 0x0032ca20 ARM)
    .word 0x0097fd, 0x007584  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataC1Ev (VA 0x0032cae4 ARM)
    .word 0x009841, 0x007590  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev (VA 0x0032cafc ARM)
    .word 0x009885, 0x00759c  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x0098f0, 0x0075a8  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x009936, 0x0075c0  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
    .word 0x00998b, 0x0075cc  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
    .word 0x0099d3, 0x0075d8  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
    .word 0x009a1b, 0x0075e4  @ _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
    .word 0x009a64, 0x0075f0  @ _ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE (VA 0x0033f6e8 ARM)
    .word 0x009aaf, 0x0075fc  @ _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
    .word 0x009b00, 0x007608  @ _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
    .word 0x009b2e, 0x007614  @ _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
    .word 0x009b51, 0x007620  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x009b74, 0x00762c  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x009ba1, 0x007644  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x009bd2, 0x00765c  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x009c1a, 0x007668  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x009c53, 0x007674  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x009c7f, 0x007680  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x009cbf, 0x00768c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x009ce8, 0x007698  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x009d32, 0x0076a4  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x009d68, 0x0076b0  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x009d91, 0x0076bc  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x009db7, 0x0076c8  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x009dd9, 0x0076d4  @ _ZN4gfl26Effect6Handle13GetEmitterSetEv (VA 0x0035de7c ARM)
    .word 0x009e01, 0x0076e0  @ _ZN5Sound12EndAppBGMReqENS_9FadeFrameES0_ (VA 0x003aa52c ARM)
    .word 0x009e2b, 0x0076ec  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009e41, 0x0076f8  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x009e60, 0x007704  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x009e98, 0x007710  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x009eb8, 0x00771c  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x009eeb, 0x007728  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x009f21, 0x007734  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x009f58, 0x007740  @ _ZN6System6GflUse13GetPublicRandEj (VA 0x003e9f3c ARM)
    .word 0x009f7b, 0x007758  @ _ZN6System7DressUp25GetDressUpArcIdListBattleEv (VA 0x003ed67c ARM)
    .word 0x009fab, 0x007764  @ _ZN6System7GetLangEv (VA 0x003ed8d8 ARM)
    .word 0x009fc0, 0x007770  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009ff8, 0x00777c  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x00a01f, 0x007788  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x00a05d, 0x007794  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x00a076, 0x0077a0  @ _ZN7poke_3d5model10BaseCamera15UpdateAnimationEv (VA 0x0040d11c ARM)
    .word 0x00a0a7, 0x0077ac  @ _ZN7poke_3d5model10BaseCamera16SetAnimationLoopEi (VA 0x0040d2c4 ARM)
    .word 0x00a0d9, 0x0077b8  @ _ZN7poke_3d5model10BaseCamera21SetAnimationStepFrameEf (VA 0x0040d490 ARM)
    .word 0x00a110, 0x0077c4  @ _ZN7poke_3d5model10BaseCamera35ChangeAnimationGlobalByResourceNodeEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeE (VA 0x0040d4c0 ARM)
    .word 0x00a190, 0x0077d0  @ _ZN7poke_3d5model10BaseCamera6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8instance11DrawEnvNodeEj (VA 0x0040d530 ARM)
    .word 0x00a222, 0x0077dc  @ _ZN7poke_3d5model10BaseCameraC1Ev (VA 0x0040d6ec ARM)
    .word 0x00a244, 0x0077e8  @ _ZN7poke_3d5model10CharaModel11UpdateMouthEv (VA 0x0040dad8 ARM)
    .word 0x00a271, 0x0077f4  @ _ZN7poke_3d5model10CharaModel14SetupRandomFucEPFjjE (VA 0x0040dd54 ARM)
    .word 0x00a2a5, 0x007800  @ _ZN7poke_3d5model10CharaModel16SetAutoBlinkModeENS1_13AutoBlinkModeE (VA 0x0040dd5c ARM)
    .word 0x00a2ea, 0x00780c  @ _ZN7poke_3d5model10CharaModel9UpdateEyeEv (VA 0x0040e01c ARM)
    .word 0x00a314, 0x007818  @ _ZN7poke_3d5model12DressUpModelC1Ev (VA 0x0040f3d8 ARM)
    .word 0x00a338, 0x007824  @ _ZN7poke_3d5model17CharaModelFactory10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEj (VA 0x00411270 ARM)
    .word 0x00a3a0, 0x007830  @ _ZN7poke_3d5model17CharaModelFactory10SetupModelEPN4gfl23gfx12IGLAllocatorEj (VA 0x004113f4 ARM)
    .word 0x00a3ed, 0x00783c  @ _ZN7poke_3d5model17CharaModelFactory11UnloadModelEj (VA 0x00412c64 ARM)
    .word 0x00a421, 0x007848  @ _ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj (VA 0x004a4ca0 ARM)
    .word 0x00a457, 0x007854  @ _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj (VA 0x004116b0 ARM)
    .word 0x00a48e, 0x007860  @ _ZN7poke_3d5model17CharaModelFactory18CreateDressUpModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_12DressUpModelEPNS0_27DressUpModelResourceManagerEj (VA 0x00411868 ARM)
    .word 0x00a532, 0x00786c  @ _ZN7poke_3d5model17CharaModelFactory21SetupDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEj (VA 0x00413000 ARM)
    .word 0x00a5a2, 0x007878  @ _ZN7poke_3d5model17CharaModelFactory22UnloadDynamicAnimationEj (VA 0x004130b4 ARM)
    .word 0x00a5e1, 0x007884  @ _ZN7poke_3d5model17CharaModelFactory24IsDynamicAnimationLoadedEj (VA 0x004a4e6c ARM)
    .word 0x00a622, 0x007890  @ _ZN7poke_3d5model17CharaModelFactory25LoadDynamicAnimationAsyncEj (VA 0x00411f4c ARM)
    .word 0x00a664, 0x00789c  @ _ZN7poke_3d5model17CharaModelFactoryC1Ev (VA 0x004120e4 ARM)
    .word 0x00a68d, 0x0078a8  @ _ZN7poke_3d5model17CharaModelFactoryD1Ev (VA 0x00412108 ARM)
    .word 0x00a6b6, 0x0078b4  @ _ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi (VA 0x004142c0 ARM)
    .word 0x00a729, 0x0078c0  @ _ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x00414460 ARM)
    .word 0x00a782, 0x0078cc  @ _ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE (VA 0x00414568 ARM)
    .word 0x00a7dd, 0x0078d8  @ _ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE (VA 0x0041460c ARM)
    .word 0x00a839, 0x0078e4  @ _ZN7poke_3d5model27DressUpModelResourceManager22SetupDressUpPartsAsyncEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00414724 ARM)
    .word 0x00a8b0, 0x0078f0  @ _ZN7poke_3d5model27DressUpModelResourceManager26WaitSetupDressUpPartsAsyncEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE (VA 0x00415c2c ARM)
    .word 0x00a92b, 0x0078fc  @ _ZN7poke_3d5model27DressUpModelResourceManager28SetupDressUpDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseERKNS0_12DressUpParamEj (VA 0x00414750 ARM)
    .word 0x00a9c1, 0x007908  @ _ZN7poke_3d5model27DressUpModelResourceManager29UnloadDressUpDynamicAnimationERKNS0_12DressUpParamEj (VA 0x00414810 ARM)
    .word 0x00aa26, 0x007914  @ _ZN7poke_3d5model27DressUpModelResourceManager31IsDressUpDynamicAnimationLoadedERKNS0_12DressUpParamEj (VA 0x004148c4 ARM)
    .word 0x00aa8d, 0x007920  @ _ZN7poke_3d5model27DressUpModelResourceManager32LoadDressUpDynamicAnimationAsyncERKNS0_12DressUpParamEj (VA 0x0041498c ARM)
    .word 0x00aaf5, 0x00792c  @ _ZN7poke_3d5model27DressUpModelResourceManagerC1Ev (VA 0x00414b54 ARM)
    .word 0x00ab28, 0x007938  @ _ZN7poke_3d5model27DressUpModelResourceManagerD1Ev (VA 0x00414b78 ARM)
    .word 0x00ab5b, 0x007944  @ _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
    .word 0x00ab9b, 0x007950  @ _ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x00417340 ARM)
    .word 0x00abf2, 0x00795c  @ _ZN7poke_3d5model9BaseModel11SetRotationERKN4gfl24math7Vector3ENS3_13EulerRotation13RotationOrderE (VA 0x0041712c ARM)
    .word 0x00ac55, 0x007968  @ _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
    .word 0x00ace8, 0x007974  @ _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
    .word 0x00ad08, 0x007980  @ _ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE (VA 0x0042df28 ARM)
    .word 0x00ad53, 0x00798c  @ _ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb (VA 0x0042f0d0 ARM)
    .word 0x00ad9c, 0x007998  @ _ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi (VA 0x0042f4f8 ARM)
    .word 0x00ae05, 0x0079a4  @ _ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv (VA 0x0042f750 ARM)
    .word 0x00ae36, 0x0079b0  @ _ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE (VA 0x0042fa68 ARM)
    .word 0x00ae97, 0x0079bc  @ _ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv (VA 0x0042fb98 ARM)
    .word 0x00aecc, 0x0079c8  @ _ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv (VA 0x0042fe98 ARM)
    .word 0x00af05, 0x0079d4  @ _ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv (VA 0x0042ff10 ARM)
    .word 0x00af3e, 0x0079e0  @ _ZN8PokeTool15PokeModelSystem6UpdateEv (VA 0x0042ff4c ARM)
    .word 0x00af65, 0x0079ec  @ _ZN8PokeTool15PokeModelSystemC1Ev (VA 0x0042ffc4 ARM)
    .word 0x00af87, 0x0079f8  @ _ZN8PokeTool15PokeModelSystemD1Ev (VA 0x00430020 ARM)
    .word 0x00afa9, 0x007a04  @ _ZN8PokeTool9PokeModel18GetMotionCollisionEPN4gfl24math4AABBE (VA 0x00435540 ARM)
    .word 0x00afe7, 0x007a10  @ _ZN8PokeTool9PokeModel25SetStencilReferenceOffsetEh (VA 0x004356e0 ARM)
    .word 0x00b01b, 0x007a1c  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00b049, 0x007a28  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x00b06a, 0x007a34  @ _ZNK3app2ui6UIView13GetLayoutWorkEj (VA 0x0048d384 ARM)
    .word 0x00b08e, 0x007a40  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00b0ad, 0x007a4c  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00b0cc, 0x007a58  @ _ZNK3app4util10EffectUtil43GetEffectHandleForMode1Res1EmitterSet1GroupEj (VA 0x0048e720 ARM)
    .word 0x00b115, 0x007a64  @ _ZNK3app4util10EffectUtil7GetDataEj (VA 0x0048e764 ARM)
    .word 0x00b139, 0x007a70  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00b16a, 0x007a7c  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x00b199, 0x007a88  @ _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
    .word 0x00b1cf, 0x007a94  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x00b1f4, 0x007aa0  @ _ZNK3pml9PokeParty21GetMemberPointerConstEj (VA 0x00493eb4 ARM)
    .word 0x00b220, 0x007aac  @ _ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv (VA 0x00493fb8 ARM)
    .word 0x00b25f, 0x007ab8  @ _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
    .word 0x00b297, 0x007ac4  @ _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
    .word 0x00b2d0, 0x007ad0  @ _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
    .word 0x00b30e, 0x007adc  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x00b338, 0x007ae8  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00b36b, 0x007af4  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00b39c, 0x007b00  @ _ZNK7poke_3d5model10BaseCamera11GetPositionEb (VA 0x004a35e4 ARM)
    .word 0x00b3ca, 0x007b0c  @ _ZNK7poke_3d5model10BaseCamera17GetAnimationFrameEv (VA 0x004a3f14 ARM)
    .word 0x00b3fe, 0x007b18  @ _ZNK7poke_3d5model10BaseCamera20IsAnimationLastFrameEv (VA 0x004a40e0 ARM)
    .word 0x00b435, 0x007b24  @ _ZNK7poke_3d5model17CharaModelFactory14CanUnloadModelEj (VA 0x004a4d28 ARM)
    .word 0x00b46d, 0x007b30  @ _ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE (VA 0x004a4f4c ARM)
    .word 0x00b4ca, 0x007b3c  @ _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
    .word 0x00b512, 0x007b48  @ _ZNK8Savedata8MyStatus10GetDressupEv (VA 0x004a835c ARM)
    .word 0x00b537, 0x007b54  @ _ZNK8Savedata8MyStatus6GetSexEv (VA 0x004a86d4 ARM)
    .word 0x00b557, 0x007b60  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00b577, 0x007b6c  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x00b58c, 0x007b78  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00b5a4, 0x007b84  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00b5ca, 0x007bc0  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00b5f3, 0x007be4  @ _ZZN2nn4math5MTX348IdentityEvE8identity (VA 0x006a24b4)
    .word 0x00b61b, 0x007bf0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00b65f, 0x007c20  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00b6b2, 0x007c50  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8308.
named_imports_end:
import_strings:
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_uidivmod"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN2nn4math5MTX348IdentityEvE8identity"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN2nn4math10SinCosFIdxEPfS1_f"
    .asciz "_ZN2nn4math5ARMv612MTX34CopyAsmEPNS0_5MTX34EPKS2_"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4tool15PokeSimpleModel10IsEndAnimeEv"
    .asciz "_ZN3app4tool15PokeSimpleModel20IsAvailableAnimationEN8PokeTool11MODEL_ANIMEE"
    .asciz "_ZN3app4tool15PokeSimpleModel8SetAnimeEN8PokeTool11MODEL_ANIMEEbb"
    .asciz "_ZN3app4tool15PokeSimpleModel9StartLoadERKN8PokeTool11SimpleParamE"
    .asciz "_ZN3app4tool15PokeSimpleModelC1ERKNS1_15_tag_init_paramE"
    .asciz "_ZN3app4util10EffectUtil25EffectSystemClearResourceEj"
    .asciz "_ZN3app4util10EffectUtil25EffectSystemEntryResourceEPvjPN2nw3eft7EnvInfoE"
    .asciz "_ZN3app4util10EffectUtil34UpdateForMode1Res1EmitterSet1GroupEv"
    .asciz "_ZN3app4util10EffectUtil45KillAllEmitterSetForMode1Res1EmitterSet1GroupEv"
    .asciz "_ZN3app4util10EffectUtil53CreateAllEffectEmitterSetForMode1Res1EmitterSet1GroupEv"
    .asciz "_ZN3app4util10EffectUtilC1EPN4gfl24heap11CtrHeapBaseERKNS1_11DescriptionE"
    .asciz "_ZN3app4util17DEFAULT_FADE_SYNCE"
    .asciz "_ZN3app4util19AppRenderingManager10AddDrawEnvENS1_15RenderPlaceType3TagEPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEj"
    .asciz "_ZN3app4util19AppRenderingManager11RemoveModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEj"
    .asciz "_ZN3app4util19AppRenderingManager15AddDressUpModelENS1_15RenderPlaceType3TagEPN7poke_3d5model12DressUpModelEj"
    .asciz "_ZN3app4util19AppRenderingManager15SetEffectCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager18RemoveDressUpModelENS1_15RenderPlaceType3TagEPN7poke_3d5model12DressUpModelEj"
    .asciz "_ZN3app4util19AppRenderingManager25SetEffectRenderPathConfigENS1_15RenderPlaceType3TagERKN4gfl26Effect16EffectRenderPath6ConfigEj"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManager8AddModelENS1_15RenderPlaceType3TagEPN7poke_3d5model9BaseModelEjb"
    .asciz "_ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10IsAnimeEndEjj"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance12LightSetNode8AddLightEPNS2_9LightNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator15CreateLightNodeEPNS_3gfx12IGLAllocatorE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator17CreateDrawEnvNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance15InstanceCreator18CreateLightSetNodeEPNS_3gfx12IGLAllocatorEPNS1_8resource12ResourceNodeE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode8SetMovedEi"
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
    .asciz "_ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager18AddArcFileCloseReqERKNS1_15ArcFileCloseReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26Effect6Handle13GetEmitterSetEv"
    .asciz "_ZN5Sound12EndAppBGMReqENS_9FadeFrameES0_"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System6GflUse13GetPublicRandEj"
    .asciz "_ZN6System7DressUp25GetDressUpArcIdListBattleEv"
    .asciz "_ZN6System7GetLangEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model10BaseCamera15UpdateAnimationEv"
    .asciz "_ZN7poke_3d5model10BaseCamera16SetAnimationLoopEi"
    .asciz "_ZN7poke_3d5model10BaseCamera21SetAnimationStepFrameEf"
    .asciz "_ZN7poke_3d5model10BaseCamera35ChangeAnimationGlobalByResourceNodeEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeE"
    .asciz "_ZN7poke_3d5model10BaseCamera6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8instance11DrawEnvNodeEj"
    .asciz "_ZN7poke_3d5model10BaseCameraC1Ev"
    .asciz "_ZN7poke_3d5model10CharaModel11UpdateMouthEv"
    .asciz "_ZN7poke_3d5model10CharaModel14SetupRandomFucEPFjjE"
    .asciz "_ZN7poke_3d5model10CharaModel16SetAutoBlinkModeENS1_13AutoBlinkModeE"
    .asciz "_ZN7poke_3d5model10CharaModel9UpdateEyeEv"
    .asciz "_ZN7poke_3d5model12DressUpModelC1Ev"
    .asciz "_ZN7poke_3d5model17CharaModelFactory10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory10SetupModelEPN4gfl23gfx12IGLAllocatorEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory11UnloadModelEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory18CreateDressUpModelEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS0_12DressUpModelEPNS0_27DressUpModelResourceManagerEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory21SetupDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory22UnloadDynamicAnimationEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory24IsDynamicAnimationLoadedEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactory25LoadDynamicAnimationAsyncEj"
    .asciz "_ZN7poke_3d5model17CharaModelFactoryC1Ev"
    .asciz "_ZN7poke_3d5model17CharaModelFactoryD1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager10InitializeEPN4gfl22fs16AsyncFileManagerEPNS2_4heap11CtrHeapBaseEPi"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager18UnloadDressUpPartsERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager20IsDressUpPartsLoadedERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager21LoadDressUpPartsAsyncERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager22SetupDressUpPartsAsyncEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager26WaitSetupDressUpPartsAsyncEPN4gfl23gfx12IGLAllocatorERKNS0_12DressUpParamE"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager28SetupDressUpDynamicAnimationEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseERKNS0_12DressUpParamEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager29UnloadDressUpDynamicAnimationERKNS0_12DressUpParamEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager31IsDressUpDynamicAnimationLoadedERKNS0_12DressUpParamEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManager32LoadDressUpDynamicAnimationAsyncERKNS0_12DressUpParamEj"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerC1Ev"
    .asciz "_ZN7poke_3d5model27DressUpModelResourceManagerD1Ev"
    .asciz "_ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model9BaseModel11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE"
    .asciz "_ZN7poke_3d5model9BaseModel11SetRotationERKN4gfl24math7Vector3ENS3_13EulerRotation13RotationOrderE"
    .asciz "_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_"
    .asciz "_ZN7poke_3d5model9BaseModelC1Ev"
    .asciz "_ZN8PokeTool14GetSimpleParamEPNS_11SimpleParamEPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb"
    .asciz "_ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi"
    .asciz "_ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE"
    .asciz "_ZN8PokeTool15PokeModelSystem19DeletePokeModelHeapEv"
    .asciz "_ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem6UpdateEv"
    .asciz "_ZN8PokeTool15PokeModelSystemC1Ev"
    .asciz "_ZN8PokeTool15PokeModelSystemD1Ev"
    .asciz "_ZN8PokeTool9PokeModel18GetMotionCollisionEPN4gfl24math4AABBE"
    .asciz "_ZN8PokeTool9PokeModel25SetStencilReferenceOffsetEh"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView13GetLayoutWorkEj"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util10EffectUtil43GetEffectHandleForMode1Res1EmitterSet1GroupEj"
    .asciz "_ZNK3app4util10EffectUtil7GetDataEj"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK3pml9PokeParty21GetMemberPointerConstEj"
    .asciz "_ZNK4gfl215renderingengine10scenegraph8NodeName11GetNodeNameEv"
    .asciz "_ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model10BaseCamera11GetPositionEb"
    .asciz "_ZNK7poke_3d5model10BaseCamera17GetAnimationFrameEv"
    .asciz "_ZNK7poke_3d5model10BaseCamera20IsAnimationLastFrameEv"
    .asciz "_ZNK7poke_3d5model17CharaModelFactory14CanUnloadModelEj"
    .asciz "_ZNK7poke_3d5model27DressUpModelResourceManager21CanUnloadDressUpPartsERKNS0_12DressUpParamE"
    .asciz "_ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE"
    .asciz "_ZNK8Savedata8MyStatus10GetDressupEv"
    .asciz "_ZNK8Savedata8MyStatus6GetSexEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN2nn4math5MTX348IdentityEvE8identity"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0xb70e.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0xb710.
internal_patches:
    cro_patch ((.Lloc_000d54 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000d58 - text_start) << 4), 2, 3, 0, 0, 0xc
    cro_patch ((.Lloc_002ba8 - text_start) << 4), 2, 3, 0, 0, 0x18
    cro_patch ((.Lloc_0038e4 - text_start) << 4), 2, 3, 0, 0, 0x18
    cro_patch ((.Lloc_003ae8 - text_start) << 4), 2, 3, 0, 0, 0x18
    cro_patch ((.Lloc_004de8 - text_start) << 4), 2, 3, 0, 0, 0x18
    cro_patch ((.Lloc_000ea4 - text_start) << 4), 2, 1, 0, 0, 0x21c
    cro_patch ((.Lloc_001c00 - text_start) << 4), 2, 1, 0, 0, 0x1f8
    cro_patch ((.Lloc_002170 - text_start) << 4), 2, 1, 0, 0, 0x1f8
    cro_patch ((.Lloc_002bac - text_start) << 4), 2, 1, 0, 0, 0x23c
    cro_patch ((.Lloc_0038e8 - text_start) << 4), 2, 1, 0, 0, 0x23c
    cro_patch ((.Lloc_003ae4 - text_start) << 4), 2, 1, 0, 0, 0x23c
    cro_patch ((.Lloc_002e14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0044f4 - text_start) << 4), 2, 1, 0, 0, 0x38
    cro_patch ((.Lloc_00303c - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_000d4c - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_0050cc - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_00334c - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_003350 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004a20 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_004528 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_004758 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_004dd8 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_00521c - text_start) << 4), 2, 0, 0, 0, 0x4394
    cro_patch ((.Lloc_005210 - text_start) << 4), 2, 0, 0, 0, 0x43ac
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x466c
    cro_patch ((.Lloc_005218 - text_start) << 4), 2, 0, 0, 0, 0x493c
    cro_patch ((.Lloc_005214 - text_start) << 4), 2, 0, 0, 0, 0x4d20
    cro_patch ((.Lloc_0001b0 - text_start) << 4), 2, 0, 0, 0, 0x1ac
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 0, 0, 0, 0x44
    cro_patch ((.Lloc_0001b8 - text_start) << 4), 2, 0, 0, 0, 0xa0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 0, 0, 0, 0x138
    cro_patch ((.Lloc_0001c0 - text_start) << 4), 2, 0, 0, 0, 0x198
    cro_patch ((.Lloc_000a84 - text_start) << 4), 2, 0, 0, 0, 0x924
    cro_patch ((.Lloc_000a88 - text_start) << 4), 2, 0, 0, 0, 0x964
    cro_patch ((.Lloc_000a8c - text_start) << 4), 2, 0, 0, 0, 0x9bc
    cro_patch ((.Lloc_000a90 - text_start) << 4), 2, 0, 0, 0, 0x9dc
    cro_patch ((.Lloc_000a94 - text_start) << 4), 2, 0, 0, 0, 0xa08
    cro_patch ((.Lloc_000a98 - text_start) << 4), 2, 0, 0, 0, 0xa7c
    cro_patch ((.Lloc_000a9c - text_start) << 4), 2, 0, 0, 0, 0xacc
    cro_patch ((.Lloc_000aa0 - text_start) << 4), 2, 0, 0, 0, 0xbac
    cro_patch ((.Lloc_000ec0 - text_start) << 4), 2, 0, 0, 0, 0xd54
    cro_patch ((.Lloc_000ec4 - text_start) << 4), 2, 0, 0, 0, 0xd74
    cro_patch ((.Lloc_000ec8 - text_start) << 4), 2, 0, 0, 0, 0xda8
    cro_patch ((.Lloc_000ecc - text_start) << 4), 2, 0, 0, 0, 0xdf4
    cro_patch ((.Lloc_000ed0 - text_start) << 4), 2, 0, 0, 0, 0xe7c
    cro_patch ((.Lloc_001058 - text_start) << 4), 2, 0, 0, 0, 0x1068
    cro_patch ((.Lloc_00105c - text_start) << 4), 2, 0, 0, 0, 0xeec
    cro_patch ((.Lloc_001060 - text_start) << 4), 2, 0, 0, 0, 0xf28
    cro_patch ((.Lloc_001064 - text_start) << 4), 2, 0, 0, 0, 0xfbc
    cro_patch ((.Lloc_001068 - text_start) << 4), 2, 0, 0, 0, 0xffc
    cro_patch ((.Lloc_003158 - text_start) << 4), 2, 0, 0, 0, 0x2ff0
    cro_patch ((.Lloc_00315c - text_start) << 4), 2, 0, 0, 0, 0x3040
    cro_patch ((.Lloc_003160 - text_start) << 4), 2, 0, 0, 0, 0x306c
    cro_patch ((.Lloc_003164 - text_start) << 4), 2, 0, 0, 0, 0x308c
    cro_patch ((.Lloc_003168 - text_start) << 4), 2, 0, 0, 0, 0x30a8
    cro_patch ((.Lloc_00316c - text_start) << 4), 2, 0, 0, 0, 0x30e4
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x5008
    cro_patch 0x0004ff80, 2, 0, 0, 0, 0x5010
    cro_patch 0x0004ffc0, 2, 0, 0, 0, 0x5018
    cro_patch 0x00050000, 2, 0, 0, 0, 0x5024
    cro_patch 0x00050040, 2, 0, 0, 0, 0x5034
    cro_patch 0x00003941, 2, 0, 0, 0, 0x804
    cro_patch 0x00003901, 2, 0, 0, 0, 0x85c
    cro_patch 0x00003a41, 2, 0, 0, 0, 0x1178
    cro_patch 0x00003a01, 2, 0, 0, 0, 0x11bc
    cro_patch 0x00000082, 2, 1, 0, 0, 0x78
    cro_patch 0x000000c2, 2, 1, 0, 0, 0xd8
    cro_patch 0x00000102, 2, 1, 0, 0, 0x138
    cro_patch 0x00000142, 2, 1, 0, 0, 0x198
    cro_patch 0x00003bc1, 2, 0, 0, 0, 0x11f8
    cro_patch 0x00003c01, 2, 0, 0, 0, 0x1230
    cro_patch 0x00003c81, 2, 0, 0, 0, 0x1268
    cro_patch 0x00003c41, 2, 0, 0, 0, 0x131c
    cro_patch 0x00003b81, 2, 0, 0, 0, 0x136c
    cro_patch 0x00003b41, 2, 0, 0, 0, 0x1654
    cro_patch 0x00003b01, 2, 0, 0, 0, 0x169c
    cro_patch 0x00004181, 2, 0, 0, 0, 0x1ddc
    cro_patch 0x00004141, 2, 0, 0, 0, 0x1ff4
    cro_patch 0x00003f81, 2, 0, 0, 0, 0x2720
    cro_patch 0x00003f41, 2, 0, 0, 0, 0x2e10
    cro_patch 0x00004481, 2, 0, 0, 0, 0x2e50
    cro_patch 0x00000601, 2, 0, 0, 0, 0x2ec0
    cro_patch 0x00000501, 2, 0, 0, 0, 0x2ee4
    cro_patch 0x00000681, 2, 0, 0, 0, 0x31d4
    cro_patch 0x00000701, 2, 0, 0, 0, 0x334c
    cro_patch 0x00000581, 2, 0, 0, 0, 0x3434
    cro_patch 0x00004501, 2, 0, 0, 0, 0x3508
    cro_patch 0x000044c1, 2, 0, 0, 0, 0x3510
    cro_patch 0x00004441, 2, 0, 0, 0, 0x3530
    cro_patch 0x00004401, 2, 0, 0, 0, 0x3584
    cro_patch 0x000043c1, 2, 0, 0, 0, 0x3588
    cro_patch ((.Lloc_0042a8 - text_start) << 4), 2, 0, 0, 0, 0x3770
    cro_patch 0x00004641, 2, 0, 0, 0, 0x413c
    cro_patch 0x00004601, 2, 0, 0, 0, 0x414c
    cro_patch 0x00004041, 2, 0, 0, 0, 0x4220
    cro_patch 0x000040c1, 2, 0, 0, 0, 0x4224
    cro_patch 0x00004081, 2, 0, 0, 0, 0x4228
    cro_patch 0x00004281, 2, 0, 0, 0, 0x422c
    cro_patch 0x00004101, 2, 0, 0, 0, 0x4230
    cro_patch 0x00003e81, 2, 0, 0, 0, 0x4234
    cro_patch ((.Lloc_001790 - text_start) << 4), 2, 0, 0, 0, 0x4238
    cro_patch 0x00004801, 2, 0, 0, 0, 0x4268
    cro_patch 0x00004841, 2, 0, 0, 0, 0x426c
    cro_patch 0x00004741, 2, 0, 0, 0, 0x4270
    cro_patch 0x00004701, 2, 0, 0, 0, 0x42a8
    cro_patch 0x00004541, 2, 0, 0, 0, 0x42dc
    cro_patch 0x00003cc1, 2, 0, 0, 0, 0x4384
    cro_patch 0x000038c1, 2, 1, 0, 0, 0x25c
    cro_patch 0x000039c1, 2, 1, 0, 0, 0x264
    cro_patch 0x00003ac1, 2, 1, 0, 0, 0x26c
    cro_patch 0x00003dc1, 2, 1, 0, 0, 0x278
    cro_patch 0x00004381, 2, 1, 0, 0, 0x284
    cro_patch 0x000045c1, 2, 1, 0, 0, 0x290
    cro_patch 0x000046c1, 2, 1, 0, 0, 0x298
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x2a0
    cro_patch 0x00002601, 2, 1, 0, 0, 0x2a8
    cro_patch 0x00002681, 2, 1, 0, 0, 0x2c8
    cro_patch 0x00002701, 2, 1, 0, 0, 0x2e9
    cro_patch 0x000027c1, 2, 1, 0, 0, 0x302
    cro_patch 0x00002881, 2, 1, 0, 0, 0x31b
    cro_patch 0x00002941, 2, 1, 0, 0, 0x335
    cro_patch 0x000029c1, 2, 1, 0, 0, 0x353
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x36d
    cro_patch ((.Lloc_000980 - text_start) << 4), 2, 1, 0, 0, 0x390
    cro_patch ((.Lloc_0009d8 - text_start) << 4), 2, 1, 0, 0, 0x390
    cro_patch ((.Lloc_000a2c - text_start) << 4), 2, 1, 0, 0, 0x390
    cro_patch ((.Lloc_0012f0 - text_start) << 4), 2, 1, 0, 0, 0x3a0
    cro_patch ((.Lloc_001338 - text_start) << 4), 2, 1, 0, 0, 0x3a0
    cro_patch ((.Lloc_001374 - text_start) << 4), 2, 1, 0, 0, 0x3a0
    cro_patch ((.Lloc_0017d0 - text_start) << 4), 2, 1, 0, 0, 0x3b0
    cro_patch ((.Lloc_001814 - text_start) << 4), 2, 1, 0, 0, 0x3b0
    cro_patch ((.Lloc_001858 - text_start) << 4), 2, 1, 0, 0, 0x3b0
    cro_patch ((.Lloc_00289c - text_start) << 4), 2, 1, 0, 0, 0x3e0
    cro_patch ((.Lloc_0028e8 - text_start) << 4), 2, 1, 0, 0, 0x3e0
    cro_patch ((.Lloc_002fcc - text_start) << 4), 2, 1, 0, 0, 0x3e0
    cro_patch ((.Lloc_003700 - text_start) << 4), 2, 1, 0, 0, 0x43c
    cro_patch ((.Lloc_0042a4 - text_start) << 4), 2, 1, 0, 0, 0x460
    cro_patch ((.Lloc_00439c - text_start) << 4), 2, 1, 0, 0, 0x460
    cro_patch ((.Lloc_001818 - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((.Lloc_00185c - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((.Lloc_004424 - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((.Lloc_004458 - text_start) << 4), 2, 1, 0, 0, 0x470
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x508c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x50a0
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x48c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x48c

@ File offset 0xbe00.
data:
internal_patches_end:
data_start:
    .fill 0x74, 1, 0x00

@ File offset 0xbe74.
data_end:
    .fill 0x18c, 1, 0xcc

cro_end:
