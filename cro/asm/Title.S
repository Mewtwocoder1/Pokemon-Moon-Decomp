#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x11d8b374, 0x736e73e4, 0x2e25d1ec, 0x9f856834
    .word 0xce26f57a, 0xa0df2ce1, 0x9e42ef96, 0x2e91036d
    .word 0xa0357c54, 0x3cb03809, 0xd3fcb488, 0xfe674702
    .word 0xa4bca65a, 0x465cdb5a, 0xc781f3f6, 0xa89ca513
    .word 0xe0f3d71a, 0xdda776bd, 0x99b61686, 0x13d7cd3a
    .word 0x51782a61, 0x77b25044, 0x8e858b13, 0xdc098376
    .word 0xda897aee, 0x053f7306, 0x338bb488, 0x78fca433
    .word 0x41c2e118, 0xe6d6e0f0, 0xd1dfc7ac, 0x8b59837e

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x40, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x00405c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x004070, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x004bc8, 0x0  @ indexed_imports
    .word 0x004bc8, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00651c, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00651c, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN8PokeTool15PokeModelSystemC1Ev (VA 0x0042ffc4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN7poke_3d5model10BaseCamera11SetPositionERKN4gfl24math7Vector3E (VA 0x0040d03c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN7poke_3d5model10BaseCamera11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x0040d064 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN7poke_3d5model10BaseCamera14SetAspectRatioEf (VA 0x0040d104 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN7poke_3d5model10BaseCamera7SetFovyEf (VA 0x0040d5c4 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv (VA 0x0042f750 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv (VA 0x0042ff10 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN8PokeTool15PokeModelSystemD1Ev (VA 0x00430020 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv (VA 0x0042fe98 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN8PokeTool15PokeModelSystem17CreateModelSimpleEPKNS_11SimpleParamERKNS_9PokeModel11SetupOptionE (VA 0x0042f8b0 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN8PokeTool9PokeModel15ChangeAnimationENS_11MODEL_ANIMEEb (VA 0x00434f24 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN8PokeTool9PokeModel18SetAnimationIsLoopEb (VA 0x00434e30 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN8PokeTool9PokeModel12IsFinishLoadEv (VA 0x00433e40 ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN8PokeTool9PokeModel6CreateEv (VA 0x004357f4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util19AppRenderingManager12AddPokeModelENS1_15RenderPlaceType3TagEPN8PokeTool9PokeModelEj (VA 0x00307ce0 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN7poke_3d5model12PokemonModel15UpdateAnimationEf (VA 0x0040fa34 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN8PokeTool15PokeModelSystem11DeleteModelEPNS_9PokeModelE (VA 0x0042efbc ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util19AppRenderingManager15RemovePokeModelENS1_15RenderPlaceType3TagEPN8PokeTool9PokeModelEj (VA 0x003081cc ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi (VA 0x0042f4f8 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb (VA 0x0042f0d0 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN5Sound9EndBGMReqENS_9FadeFrameE (VA 0x003aea9c ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ File offset 0x408.
.type sub_000408, %function
sub_000408:
#ifdef CRO_USE_CPP
    cpp_body title_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x410.
.type sub_000410, %function
sub_000410:
#ifdef CRO_USE_CPP
    cpp_body title_return_1_at_000410, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x418.
.type sub_000418, %function
sub_000418:
#ifdef CRO_USE_CPP
    cpp_body title_return_1_at_000410, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x420.
.type sub_000420, %function
sub_000420:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x424.
.type sub_000424, %function
sub_000424:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x428.
.type sub_000428, %function
sub_000428:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x42c.
.type sub_00042c, %function
sub_00042c:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x430.
.type sub_000430, %function
sub_000430:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x434.
.type sub_000434, %function
sub_000434:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x438.
.type sub_000438, %function
sub_000438:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x43c.
.type sub_00043c, %function
sub_00043c:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x440.
.type sub_000440, %function
sub_000440:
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

@ File offset 0x470.
.type sub_000470, %function
sub_000470:
    push {r4, r5, r6, lr}
    movs r5, r1
    sub sp, sp, #16
    mov r4, r0
    bne .Lloc_000498
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x498.
.Lloc_000498:
    ldr r0, [r5, #8]
    cmp r0, #0
    bne .Lloc_0004b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x4b8.
.Lloc_0004b8:
    ldr r0, [r5]
    cmp r0, #0
    bne .Lloc_0004d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x4d8.
.Lloc_0004d8:
    ldr r0, [r5, #4]
    cmp r0, #0
    bne .Lloc_0004f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x4f8.
.Lloc_0004f8:
    mov r0, #0
    str r5, [r4, #28]
    mov r2, #95
    strb r0, [r5, #12]
    mov r6, #1
    str r2, [r4, #56]
    add r1, pc, #372  @ .Ldata_00068c
    strb r6, [r4, #72]
    strd r0, [sp]
    ldr r0, [r4, #28]
    mov r3, #0
    mov r2, #4096
    mvn r1, #1
    ldr r0, [r0]
    bl import_veneer_000188
    mov r1, r0
    str r0, [r4, #36]
    mov r0, #36
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_000198
    mov r1, #16777216
    str r0, [r4, #32]
    str r1, [sp]
    ldr r1, [r4, #28]
    ldr r3, .Lliteral_000698
    ldm r1, {r1, r2}
    bl import_veneer_0001a0
    ldr r0, [r4, #32]
    ldr r1, [r0, #8]
    mov r0, #32
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0005b0
    ldr r1, [r4, #32]
    mov r2, #255
    mov r3, #128
    str r2, [sp, #8]
    str r3, [sp, #4]
    str r6, [sp]
    ldr r3, [r1, #8]
    ldr r1, [r4, #56]
    mov r2, #0
    bl import_veneer_0001a8

@ File offset 0x5b0.
.Lloc_0005b0:
    str r0, [r4, #76]
    ldr r0, [r4, #32]
    ldr r1, [r0, #8]
    mov r0, #116
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_0001b0
    cmp r0, #0
    str r0, [r4, #60]
    bne .Lloc_0005f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x5f0.
.Lloc_0005f0:
    ldr r0, [r4, #32]
    mov r3, #0
    add r2, r4, #68
    add r1, r4, #64
    bl import_veneer_0001b8
    ldrb r0, [r4, #72]
    ldr r1, .Lloc_00069c
    add r0, r0, r0, lsl #4
    add r6, r1, r0, lsl #2
    ldr r0, [r4, #68]
    add r1, r6, #36
    bl import_veneer_0001c0
    add r0, r6, #48
    mov r1, #5
    vldmia r0, {s0-s2}
    ldr r0, [r4, #68]
    bl import_veneer_0001c8
    ldr r0, [r4, #68]
    vldr s0, .Lliteral_0006a0
    bl import_veneer_0001d0
    ldr r0, [r4, #68]
    vldr s0, [r6, #60]
    bl import_veneer_0001d8
    ldr r0, [r5, #8]
    ldr r2, [r4, #68]
    mov r3, #0
    mov r1, #1
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    mov r1, #4
    nop {0}
    bl import_veneer_0001f0
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #1
    b sub_0015d8

@ File offset 0x68c.
.Ldata_00068c:
    .asciz "TitleFrame"
    .byte 0x00

@ File offset 0x698.
.Lliteral_000698:
    .word 0x00070800

@ File offset 0x69c.
.Lloc_00069c:
    .fill 0x4, 1, 0x00

@ File offset 0x6a0.
.Lliteral_0006a0:
    .word 0x3faaaaab

@ File offset 0x6a4.
.type sub_0006a4, %function
sub_0006a4:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #40]
    cmp r0, #3
    bcs .Lloc_0006c4
    mov r1, #3
    mov r0, r4
    bl sub_0015d8

@ File offset 0x6c4.
.Lloc_0006c4:
    ldrb r0, [r4, #40]
    cmp r0, #3
    bne .Lloc_0006f8
    bl import_veneer_0001e8
    mov r1, #1
    nop {0}
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0006f8
    mov r1, #4
    mov r0, r4
    bl sub_0015d8

@ File offset 0x6f8.
.Lloc_0006f8:
    ldrb r0, [r4, #40]
    cmp r0, #5
    bne .Lloc_00072c
    bl import_veneer_0001e8
    mov r1, #1
    nop {0}
    bl import_veneer_0001f8
    cmp r0, #0
    nop {0}
    beq .Lloc_00072c
    mov r1, #6
    mov r0, r4
    bl sub_0015d8

@ File offset 0x72c.
.Lloc_00072c:
    ldrb r0, [r4, #40]
    cmp r0, #6
    bne .Lloc_00074c
    ldr r0, [r4, #52]
    bl sub_000bd0
    cmp r0, #0
    movne r0, #2
    bne .Lloc_00078c

@ File offset 0x74c.
.Lloc_00074c:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000764
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1

@ File offset 0x764.
.Lloc_000764:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_00077c
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1

@ File offset 0x77c.
.Lloc_00077c:
    ldr r0, [r4, #52]
    cmp r0, #0
    blne sub_001498
    mov r0, #0

@ File offset 0x78c.
.Lloc_00078c:
    pop {r4, pc}

@ File offset 0x790.
.type sub_000790, %function
sub_000790:
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000200
    cmp r0, #0
    bne .Lloc_0007cc
    mov r2, #0
    mov r1, #4096
    mov r0, r5
    bl import_veneer_000200
    cmp r0, #0
    beq .Lloc_0007e0

@ File offset 0x7cc.
.Lloc_0007cc:
    mov r1, #5
    mov r0, r4
    bl sub_0015d8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x7e0.
.Lloc_0007e0:
    mov r2, #0
    mov r1, #4
    mov r0, r5
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_000844
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_000844
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_000844
    ldr r1, [r4, #28]
    mov r0, #1
    strb r0, [r1, #13]
    b .Lloc_0007cc

@ File offset 0x844.
.Lloc_000844:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x84c.
.type sub_00084c, %function
sub_00084c:
#ifdef CRO_USE_CPP
    cpp_body title_return_1_at_000410, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x854.
.type sub_000854, %function
sub_000854:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_00087c
    cmp r5, #1
    beq .Lloc_000890
    cmp r5, #2
    beq .Lloc_0008ac
    b .Lloc_0008a0

@ File offset 0x87c.
.Lloc_00087c:
    ldr r0, [r4, #60]
    bl import_veneer_000210
    mov r5, #1
    nop {0}
    b .Lloc_0008a0

@ File offset 0x890.
.Lloc_000890:
    ldr r0, [r4, #60]
    bl import_veneer_000218
    cmp r0, #0
    movne r5, #2

@ File offset 0x8a0.
.Lloc_0008a0:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x8ac.
.Lloc_0008ac:
    ldr r0, [r4, #28]
    mov r2, #0
    mov r1, #1
    ldr r0, [r0, #8]
    bl import_veneer_000220
    ldr r0, [r4, #52]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0008e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0x8e0.
.Lloc_0008e0:
    ldr r0, [r4, #60]
    cmp r0, #0
    beq .Lloc_000900
    bl import_veneer_000228
    nop {0}
    nop {0}
    bl import_veneer_000230
    str r5, [r4, #60]

@ File offset 0x900.
.Lloc_000900:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_00091c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #44]

@ File offset 0x91c.
.Lloc_00091c:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_000938
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r5, [r4, #48]

@ File offset 0x938.
.Lloc_000938:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_000954
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #76]

@ File offset 0x954.
.Lloc_000954:
    ldr r0, [r4, #64]
    cmp r0, #0
    beq .Lloc_000970
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #64]

@ File offset 0x970.
.Lloc_000970:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_00098c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x98c.
.Lloc_00098c:
    ldr r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_0009a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #32]

@ File offset 0x9a8.
.Lloc_0009a8:
    ldr r0, [r4, #36]
    bl import_veneer_000238
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x9b8.
.type sub_0009b8, %function
sub_0009b8:
    push {r4, r5, r6, lr}
    mov r4, r0
    ands r0, r1, #255
    cmpne r0, #1
    mov r5, r1
    bne .Lloc_0009dc
    ldr r0, [r4, #44]
    cmp r0, #0
    blne import_veneer_000240

@ File offset 0x9dc.
.Lloc_0009dc:
    ldr r0, [r4, #48]
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000240
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_000a04
    mov r1, r5
    pop {r4, r5, r6, lr}
    b .Lloc_000bcc

@ File offset 0xa04.
.Lloc_000a04:
    pop {r4, r5, r6, pc}

@ File offset 0xa08.
.type sub_000a08, %function
sub_000a08:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    cmp r0, #0
    bne .Lloc_000a30
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xa30.
.Lloc_000a30:
    ldr r0, [r4, #28]
    cmp r0, #0
    bne .Lloc_000a50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xa50.
.Lloc_000a50:
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    cmp r0, #0
    bne .Lloc_000a74
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xa74.
.Lloc_000a74:
    ldrb r0, [r4, #40]
    cmp r0, #1
    moveq r5, #1
    bne .Lloc_000ac0
    ldr r0, [r4, #76]
    bl import_veneer_000248
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000250
    cmp r0, #0
    ldr r0, [r4, #60]
    moveq r5, #0
    bl import_veneer_000258
    cmp r0, #0
    cmpne r5, #0
    beq .Lloc_000ac0
    mov r1, #2
    mov r0, r4
    bl sub_0015d8

@ File offset 0xac0.
.Lloc_000ac0:
    ldrb r0, [r4, #40]
    cmp r0, #2
    bne .Lloc_000b14
    ldr r0, [r4, #52]
    bl sub_001498
    ldr r0, [r4, #52]
    ldrb r1, [r0, #40]
    cmp r1, #1
    bls .Lloc_000b14
    ldr r1, [r0, #44]
    vldr s0, .Lliteral_000b1c
    add r0, r1, #6144
    add r0, r0, #788
    add r1, r1, #6912
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    mov r0, #1
    strb r0, [r1]
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0xb14.
.Lloc_000b14:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xb1c.
.Lliteral_000b1c:
    .fill 0x4, 1, 0x00

@ File offset 0xb20.
.type sub_000b20, %function
sub_000b20:
    ldr r2, .Lloc_000b7c
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    add r3, r2, #44
    str r2, [r0]
    str r3, [r0, #24]
    strb r1, [r0, #40]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #28]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #60]
    add ip, r0, #52
    str r1, [r0, #64]
    mvn r2, #-16777216
    str r1, [r0, #68]
    stm ip, {r1, r2}
    mov r3, #2
    strb r3, [r0, #72]
    str r1, [r0, #76]
    bx lr

@ File offset 0xb7c.
.Lloc_000b7c:
    .fill 0x4, 1, 0x00

@ File offset 0xb80.
.type sub_000b80, %function
sub_000b80:
#ifdef CRO_USE_CPP
    cpp_body title_forward_at_000b80, 0x4
#else
    b import_veneer_000230
#endif

@ File offset 0xb84.
.type sub_000b84, %function
sub_000b84:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0xb88.
.type sub_000b88, %function
sub_000b88:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #32]
    add r2, r4, #16
    add r1, r4, #4
    bl import_veneer_000260
    cmp r0, #0
    str r0, [r4, #44]
    bne .Lloc_000bc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xbc0.
.Lloc_000bc0:
    mov r0, #1
    strb r0, [r4, #40]
    pop {r4, pc}

@ File offset 0xbcc.
.Lloc_000bcc:
    bx lr

@ File offset 0xbd0.
.type sub_000bd0, %function
sub_000bd0:
    ldrb r1, [r0, #40]
    cmp r1, #3
    ldreq r0, [r0, #44]
    cmpeq r0, #0
    movne r0, #0
    moveq r0, #1
    bx lr

@ File offset 0xbec.
.type sub_000bec, %function
sub_000bec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #40]
    mov r6, r1
    mov r5, r2
    cmp r0, #1
    bhi .Lloc_000c20
    mov r3, #0
    pop {r4, r5, r6, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000180

@ File offset 0xc20.
.Lloc_000c20:
    ldr r0, [r4, #44]
    cmp r0, #0
    bne .Lloc_000c40
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xc40.
.Lloc_000c40:
    ldr r0, [r4, #44]
    mov r2, #0
    mov r1, r6
    bl import_veneer_000268
    ldr r0, [r4, #44]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000270

@ File offset 0xc60.
.Lloc_000c60:
    mov r1, #3
    strb r1, [r0, #40]
    mov r1, #0
    strb r1, [r0, #41]
    bx lr

@ File offset 0xc74.
.type sub_000c74, %function
sub_000c74:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_000d2c
    mov r6, #0
    mov r5, r1
    str r0, [r4]
    strh r6, [r4, #4]
    strb r6, [r4, #6]
    strb r6, [r4, #7]
    strb r6, [r4, #8]
    strb r6, [r4, #9]
    str r6, [r4, #12]
    str r6, [r4, #16]
    str r6, [r4, #20]
    str r6, [r4, #24]
    strb r6, [r4, #28]
    strb r6, [r4, #29]
    strb r6, [r4, #30]
    str r6, [r4, #32]
    str r6, [r4, #36]
    ldr r0, [r5, #28]
    cmp r0, #0
    bne .Lloc_000ce4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xce4.
.Lloc_000ce4:
    ldr r0, [r5, #32]
    cmp r0, #0
    bne .Lloc_000d04
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xd04.
.Lloc_000d04:
    str r6, [r4, #44]
    strb r6, [r4, #40]
    strb r6, [r4, #41]
    add r0, r4, #4
    vldmia r5, {s0-s7}
    vstmia r0, {s0-s7}
    ldr r0, [r5, #32]
    str r0, [r4, #36]
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0xd2c.
.Lloc_000d2c:
    .fill 0x4, 1, 0x00

@ File offset 0xd30.
.type sub_000d30, %function
sub_000d30:
#ifdef CRO_USE_CPP
    cpp_body title_forward_at_000d30, 0x4
#else
    b import_veneer_000230
#endif

@ File offset 0xd34.
.type sub_000d34, %function
sub_000d34:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0xd38.
.type sub_000d38, %function
sub_000d38:
    push {r4, r5, r6, lr}
    sub sp, sp, #64
    ldr r2, .Lloc_000ddc
    vldr s0, [r0, #152]
    mov r1, #0
    add r5, r2, #4
    add r2, r2, #12
    vldmia r5, {s1-s2}
    add r5, sp, #52
    add r6, sp, #52
    add lr, sp, #4
    vstmia r5, {s0-s2}
    add r5, sp, #32
    mov r3, #8
    vldmia r2, {s1-s5}
    add r2, sp, #32
    mvn ip, #0
    mov r4, r0
    vstmia r2, {s1-s5}
    mov r2, #1
    vldr s1, [r0, #136]
    vstr s1, [sp, #36]
    vldr s1, [r0, #140]
    vstr s1, [sp, #40]
    vstr s0, [sp, #44]
    str r1, [sp, #20]
    str r6, [sp]
    stm lr, {r2, r5}
    add r5, sp, #24
    stm r5, {r1, r3}
    add r1, sp, #12
    mov r3, #32
    stm r1, {r2, ip}
    mov r2, #0
    ldr r1, [r0, #128]
    bl import_veneer_000278
    add sp, sp, #64
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000280

@ File offset 0xddc.
.Lloc_000ddc:
    .fill 0x4, 1, 0x00

@ File offset 0xde0.
.type sub_000de0, %function
sub_000de0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_000288
    ldrb r1, [r4, #156]
    mov r6, #1
    cmp r1, #1
    bne .Lloc_000e7c
    ldr r2, [r4, #144]
    mov r1, #0
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_000e7c
    ldrb r0, [r4, #156]
    mov r5, #2
    cmp r0, #2
    bne .Lloc_000e34
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0xe34.
.Lloc_000e34:
    mov r0, r4
    strb r5, [r4, #156]
    bl import_veneer_000288
    mov r5, r0
    ldrb r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_000f50
    cmp r0, #1
    beq .Lloc_000ed8
    cmp r0, #2
    beq .Lloc_000f08
    cmp r0, #3
    beq .Lloc_000e88
    cmp r0, #4
    bne .Lloc_000f50
    mov r1, #0
    mov r0, r4
    bl import_veneer_000280

@ File offset 0xe7c.
.Lloc_000e7c:
    ldrb r0, [r4, #156]
    cmp r0, #3
    bne .Lloc_000f50

@ File offset 0xe88.
.Lloc_000e88:
    mov r0, #4
    strb r0, [r4, #156]
    mov r0, r4
    bl import_veneer_000288
    mov r5, r0
    ldrb r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_000f50
    cmp r0, #1
    beq .Lloc_000f2c
    cmp r0, #2
    beq .Lloc_000f54
    cmp r0, #3
    beq .Lloc_000f50
    cmp r0, #4
    bne .Lloc_000f50
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #0
    b import_veneer_000280

@ File offset 0xed8.
.Lloc_000ed8:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000280
    str r6, [sp]
    ldr r2, [r4, #144]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_000e7c

@ File offset 0xf08.
.Lloc_000f08:
    str r6, [sp]
    ldr r2, [r4, #148]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_000e7c

@ File offset 0xf2c.
.Lloc_000f2c:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000280
    str r6, [sp]
    ldr r2, [r4, #144]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298

@ File offset 0xf50.
.Lloc_000f50:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xf54.
.Lloc_000f54:
    str r6, [sp]
    ldr r2, [r4, #148]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xf70.
.type sub_000f70, %function
sub_000f70:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000288
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_0002a0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xfa4.
.type sub_000fa4, %function
sub_000fa4:
#ifdef CRO_USE_CPP
    cpp_body title_call_and_return_at_000fa4_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl sub_000de0
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002a8
#endif

@ File offset 0xfbc.
.type sub_000fbc, %function
sub_000fbc:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_0002b0
    ldr r1, .Lloc_001078
    mov r5, r0
    mov r6, #0
    str r1, [r0], #128
    str r6, [r0]
    str r6, [r0, #4]
    str r6, [r0, #24]
    str r6, [r0, #8]
    str r6, [r0, #12]
    str r6, [r0, #16]
    str r6, [r0, #20]
    ldr r0, [r4]
    cmp r0, #0
    bne .Lloc_001020
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1020.
.Lloc_001020:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_001040
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1040.
.Lloc_001040:
    ldr r0, [r4, #24]
    cmp r0, #0
    bne .Lloc_001060
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1060.
.Lloc_001060:
    strb r6, [r5, #156]
    add r0, r5, #128
    vldmia r4, {s0-s6}
    vstmia r0, {s0-s6}
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1078.
.Lloc_001078:
    .fill 0x4, 1, 0x00

@ File offset 0x107c.
.type sub_00107c, %function
sub_00107c:
#ifdef CRO_USE_CPP
    cpp_body title_call_sequence_at_00107c_uint32, 0x34
    .set .Lloc_0010ac, sub_00107c + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0010ac
    str r0, [r4]
    mov r0, r4
    bl import_veneer_0002b8
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, r4
    bl import_veneer_0002c8
    pop {r4, lr}
    b import_veneer_000230

@ File offset 0x10ac.
.Lloc_0010ac:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x10b0.
.type sub_0010b0, %function
sub_0010b0:
#ifdef CRO_USE_CPP
    cpp_body title_call_sequence_at_0010b0_uint32, 0x30
    .set .Lloc_0010dc, sub_0010b0 + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_0010dc
    str r0, [r4]
    mov r0, r4
    bl import_veneer_0002b8
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002c8

@ File offset 0x10dc.
.Lloc_0010dc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x10e0.
.type sub_0010e0, %function
sub_0010e0:
    push {r4, r5, r6, lr}
    sub sp, sp, #64
    ldr r2, .Lloc_001184
    vldr s0, [r0, #152]
    mov r1, #0
    add r5, r2, #4
    add r2, r2, #12
    vldmia r5, {s1-s2}
    add r5, sp, #52
    add r6, sp, #52
    add lr, sp, #4
    vstmia r5, {s0-s2}
    add r5, sp, #32
    mov r3, #8
    vldmia r2, {s1-s5}
    add r2, sp, #32
    mvn ip, #0
    mov r4, r0
    vstmia r2, {s1-s5}
    mov r2, #1
    vldr s1, [r0, #136]
    vstr s1, [sp, #36]
    vldr s1, [r0, #140]
    vstr s1, [sp, #40]
    vstr s0, [sp, #44]
    str r1, [sp, #20]
    str r6, [sp]
    stm lr, {r2, r5}
    add r5, sp, #24
    stm r5, {r1, r3}
    add r1, sp, #12
    mov r3, #32
    stm r1, {r2, ip}
    mov r2, #0
    ldr r1, [r0, #128]
    bl import_veneer_000278
    add sp, sp, #64
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000280

@ File offset 0x1184.
.Lloc_001184:
    .fill 0x4, 1, 0x00

@ File offset 0x1188.
.type sub_001188, %function
sub_001188:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_000288
    ldrb r1, [r4, #156]
    mov r6, #1
    cmp r1, #1
    bne .Lloc_001224
    ldr r2, [r4, #144]
    mov r1, #0
    bl import_veneer_000290
    cmp r0, #0
    beq .Lloc_001224
    ldrb r0, [r4, #156]
    mov r5, #2
    cmp r0, #2
    bne .Lloc_0011dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x11dc.
.Lloc_0011dc:
    mov r0, r4
    strb r5, [r4, #156]
    bl import_veneer_000288
    mov r5, r0
    ldrb r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_0012f8
    cmp r0, #1
    beq .Lloc_001280
    cmp r0, #2
    beq .Lloc_0012b0
    cmp r0, #3
    beq .Lloc_001230
    cmp r0, #4
    bne .Lloc_0012f8
    mov r1, #0
    mov r0, r4
    bl import_veneer_000280

@ File offset 0x1224.
.Lloc_001224:
    ldrb r0, [r4, #156]
    cmp r0, #3
    bne .Lloc_0012f8

@ File offset 0x1230.
.Lloc_001230:
    mov r0, #4
    strb r0, [r4, #156]
    mov r0, r4
    bl import_veneer_000288
    mov r5, r0
    ldrb r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_0012f8
    cmp r0, #1
    beq .Lloc_0012d4
    cmp r0, #2
    beq .Lloc_0012fc
    cmp r0, #3
    beq .Lloc_0012f8
    cmp r0, #4
    bne .Lloc_0012f8
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #0
    b import_veneer_000280

@ File offset 0x1280.
.Lloc_001280:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000280
    str r6, [sp]
    ldr r2, [r4, #144]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_001224

@ File offset 0x12b0.
.Lloc_0012b0:
    str r6, [sp]
    ldr r2, [r4, #148]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    nop {0}
    nop {0}
    b .Lloc_001224

@ File offset 0x12d4.
.Lloc_0012d4:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000280
    str r6, [sp]
    ldr r2, [r4, #144]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298

@ File offset 0x12f8.
.Lloc_0012f8:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x12fc.
.Lloc_0012fc:
    str r6, [sp]
    ldr r2, [r4, #148]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1318.
.type sub_001318, %function
sub_001318:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #156]
    cmp r0, r5
    bne .Lloc_001344
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1344.
.Lloc_001344:
    mov r0, r4
    strb r5, [r4, #156]
    bl import_veneer_000288
    mov r5, r0
    ldrb r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_0013b8
    cmp r0, #1
    mov r6, #1
    beq .Lloc_001394
    cmp r0, #2
    beq .Lloc_0013bc
    cmp r0, #3
    beq .Lloc_0013b8
    cmp r0, #4
    bne .Lloc_0013b8
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #0
    b import_veneer_000280

@ File offset 0x1394.
.Lloc_001394:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000280
    str r6, [sp]
    ldr r2, [r4, #144]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298

@ File offset 0x13b8.
.Lloc_0013b8:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x13bc.
.Lloc_0013bc:
    str r6, [sp]
    ldr r2, [r4, #148]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x13d8.
.type sub_0013d8, %function
sub_0013d8:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #156]
    cmp r0, r5
    bne .Lloc_001404
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1404.
.Lloc_001404:
    mov r0, r4
    strb r5, [r4, #156]
    bl import_veneer_000288
    mov r5, r0
    ldrb r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_001478
    cmp r0, #1
    mov r6, #1
    beq .Lloc_001454
    cmp r0, #2
    beq .Lloc_00147c
    cmp r0, #3
    beq .Lloc_001478
    cmp r0, #4
    bne .Lloc_001478
    mov r0, r4
    pop {r3, r4, r5, r6, r7, lr}
    mov r1, #0
    b import_veneer_000280

@ File offset 0x1454.
.Lloc_001454:
    mov r1, #1
    mov r0, r4
    bl import_veneer_000280
    str r6, [sp]
    ldr r2, [r4, #144]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298

@ File offset 0x1478.
.Lloc_001478:
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x147c.
.Lloc_00147c:
    str r6, [sp]
    ldr r2, [r4, #148]
    mov r3, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_000298
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1498.
.type sub_001498, %function
sub_001498:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #40]
    mov r5, #1
    cmp r0, #1
    beq .Lloc_0014bc
    cmp r0, #2
    beq .Lloc_001558
    b .Lloc_001564

@ File offset 0x14bc.
.Lloc_0014bc:
    ldr r0, [r4, #44]
    cmp r0, #0
    bne .Lloc_0014dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x14dc.
.Lloc_0014dc:
    ldr r0, [r4, #44]
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001554
    ldr r0, [r4, #44]
    bl import_veneer_0002d8
    ldr r1, [r4, #44]
    vldr s0, .Lliteral_0015d0
    mov r2, #1
    add r0, r1, #6144
    add r0, r0, #788
    add r1, r1, #6912
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    strb r5, [r1]
    ldr r0, [r4, #44]
    mov r1, #8
    bl import_veneer_000268
    ldr r0, [r4, #44]
    mov r1, #1
    bl import_veneer_000270
    ldr r0, [r4, #36]
    ldr r2, [r4, #44]
    mov r3, #0
    mov r1, #1
    bl import_veneer_0002e0
    mov r0, #2
    strb r0, [r4, #40]

@ File offset 0x1554.
.Lloc_001554:
    pop {r4, r5, r6, pc}

@ File offset 0x1558.
.Lloc_001558:
    ldr r0, [r4, #44]
    vldr s0, .Lliteral_0015d4
    bl import_veneer_0002e8

@ File offset 0x1564.
.Lloc_001564:
    ldrb r0, [r4, #40]
    cmp r0, #3
    bne .Lloc_001554
    ldrb r0, [r4, #41]
    cmp r0, #0
    beq .Lloc_0015ac
    cmp r0, #1
    bne .Lloc_001554
    ldr r1, [r4, #44]
    cmp r1, #0
    beq .Lloc_0015a0
    ldr r0, [r4, #32]
    bl import_veneer_0002f0
    mov r0, #0
    str r0, [r4, #44]

@ File offset 0x15a0.
.Lloc_0015a0:
    mov r0, #2
    strb r0, [r4, #41]
    pop {r4, r5, r6, pc}

@ File offset 0x15ac.
.Lloc_0015ac:
    ldr r2, [r4, #44]
    cmp r2, #0
    beq .Lloc_001554
    ldr r0, [r4, #36]
    mov r3, #0
    mov r1, #1
    bl import_veneer_0002f8
    strb r5, [r4, #41]
    pop {r4, r5, r6, pc}

@ File offset 0x15d0.
.Lliteral_0015d0:
    .fill 0x4, 1, 0x00

@ File offset 0x15d4.
.Lliteral_0015d4:
    .word 0xbf800000

@ File offset 0x15d8.
.type sub_0015d8, %function
sub_0015d8:
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #52
    cmp r1, #1
    mov r4, r0
    strb r1, [r0, #40]
    beq .Lloc_00164c
    ldr r6, .Lloc_001a0c
    cmp r1, #2
    mov r5, #0
    beq .Lloc_001694
    cmp r1, #3
    beq .Lloc_001758
    cmp r1, #4
    beq .Lloc_001914
    cmp r1, #5
    beq .Lloc_001928
    cmp r1, #6
    bne .Lloc_00168c
    ldr r0, [r4, #44]
    mov r1, #0
    bl import_veneer_000300
    ldr r0, [r4, #44]
    mov r0, r0
    ldr r0, [r4, #48]
    mov r0, r0
    ldr r0, [r4, #52]
    add sp, sp, #52
    pop {r4, r5, r6, r7, lr}
    b .Lloc_000c60

@ File offset 0x164c.
.Lloc_00164c:
    ldr r0, [r4, #76]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    bl import_veneer_000308
    nop {0}
    nop {0}
    bl import_veneer_000310
    mov r3, r0
    ldr r0, [r4, #32]
    mov r1, #1
    str r1, [sp]
    ldr r1, [r0, #8]
    ldr r0, [r4, #60]
    mov r2, r1
    bl import_veneer_000318

@ File offset 0x168c.
.Lloc_00168c:
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1694.
.Lloc_001694:
    mov r3, #0
    ldr r0, [r4, #60]
    mov r2, r3
    mov r1, r3
    bl import_veneer_000320
    strb r5, [sp, #4]
    strh r5, [sp]
    strb r5, [sp, #5]
    strb r5, [sp, #2]
    strb r5, [sp, #24]
    strb r5, [sp, #3]
    str r5, [sp, #8]
    str r5, [sp, #12]
    strb r5, [sp, #25]
    str r5, [sp, #16]
    str r5, [sp, #20]
    strb r5, [sp, #26]
    str r5, [sp, #28]
    str r5, [sp, #32]
    ldr r0, [r4, #32]
    ldr r0, [r0, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #32]
    ldr r0, [r0, #8]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #16]
    ldrb r0, [r4, #72]
    add r0, r0, r0, lsl #4
    add r0, r6, r0, lsl #2
    ldrh r0, [r0, #64]
    strh r0, [sp]
    ldr r0, [r4, #60]
    str r0, [sp, #28]
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    str r0, [sp, #32]
    ldr r1, [r4, #36]
    mov r0, #48
    bl import_veneer_000190
    cmp r0, #0
    movne r1, sp
    blne sub_000c74
    str r0, [r4, #52]
    nop {0}
    bl sub_000b88
    add sp, sp, #52
    pop {r4, r5, r6, r7, pc}

@ File offset 0x1758.
.Lloc_001758:
    nop {0}
    bl import_veneer_0001e8
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_000328
    ldr r0, .Lliteral_001a10
    mov r1, #10
    bl import_veneer_000330
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #24]
    str r5, [sp, #8]
    str r5, [sp, #12]
    str r5, [sp, #16]
    str r5, [sp, #20]
    ldr r0, [r4, #76]
    ldr r0, [r0, #16]
    cmp r0, #0
    str r0, [sp, #24]
    bne .Lloc_0017c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x17c0.
.Lloc_0017c0:
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    str r0, [sp, #4]
    ldr r0, [r4, #32]
    str r0, [sp]
    ldrb r0, [r4, #72]
    add r0, r0, r0, lsl #4
    add r0, r6, r0, lsl #2
    ldr r1, [r0, #8]
    str r1, [sp, #16]
    ldr r1, [r0, #12]
    str r1, [sp, #20]
    ldr r1, [r0, #4]
    str r1, [sp, #12]
    ldr r0, [r0]
    str r0, [sp, #8]
    ldr r1, [r4, #36]
    mov r0, #160
    bl import_veneer_000190
    cmp r0, #0
    movne r1, sp
    blne sub_001a68
    str r0, [r4, #44]
    nop {0}
    bl sub_0010e0
    ldr r0, [r4, #44]
    add r1, r4, #24
    bl import_veneer_000338
    ldr r0, [r4, #44]
    mov r1, #1
    bl sub_0013d8
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #24]
    str r5, [sp, #8]
    str r5, [sp, #12]
    str r5, [sp, #16]
    str r5, [sp, #20]
    ldr r0, [r4, #76]
    ldr r0, [r0, #16]
    cmp r0, #0
    str r0, [sp, #24]
    bne .Lloc_001880
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1880.
.Lloc_001880:
    ldr r0, [r4, #28]
    ldr r0, [r0, #8]
    str r0, [sp, #4]
    ldr r0, [r4, #32]
    str r0, [sp]
    ldrb r0, [r4, #72]
    add r0, r0, r0, lsl #4
    add r0, r6, r0, lsl #2
    ldr r1, [r0, #24]
    str r1, [sp, #16]
    ldr r1, [r0, #28]
    str r1, [sp, #20]
    ldr r1, [r0, #20]
    str r1, [sp, #12]
    ldr r0, [r0, #16]
    str r0, [sp, #8]
    ldr r1, [r4, #36]
    mov r0, #160
    bl import_veneer_000190
    cmp r0, #0
    movne r1, sp
    blne sub_000fbc
    str r0, [r4, #48]
    nop {0}
    bl sub_000d38
    ldr r0, [r4, #48]
    mov r1, #1
    bl sub_001318
    ldr r0, [r4, #52]
    mov r2, #1
    mov r1, #0
    bl sub_000bec
    ldr r0, [r4, #44]
    add sp, sp, #52
    mov r1, #0
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000300

@ File offset 0x1914.
.Lloc_001914:
    ldr r0, [r0, #44]
    add sp, sp, #52
    mov r1, #1
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000300

@ File offset 0x1928.
.Lloc_001928:
    ldrb r0, [r4, #72]
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    add r0, r0, r0, lsl #4
    add r0, r6, r0, lsl #2
    ldr r0, [r0, #32]
    bl import_veneer_000340
    ldr r0, [r4, #44]
    mov r1, #0
    bl import_veneer_000300
    ldr r0, [r4, #44]
    mov r1, #3
    bl sub_0013d8
    ldr r0, [r4, #48]
    mov r1, #3
    bl sub_001318
    nop {0}
    nop {0}
    bl import_veneer_0001e8
    mov r4, r0
    ldr r0, .Lloc_001a14
    vldr s0, .Lliteral_001a18
    mov r7, #2
    add r6, r0, #16
    ldr r1, [r0]
    add r3, sp, #16
    mov r2, #1
    str r1, [sp, #16]
    ldr r1, [r0, #4]
    str r1, [sp, #20]
    ldr r1, [r0, #8]
    str r1, [sp, #24]
    vstr s0, [sp, #28]
    ldr r1, [r6]
    str r1, [sp, #32]
    ldr r1, [r6, #4]
    str r1, [sp, #36]
    ldr r1, [r6, #8]
    str r1, [sp, #40]
    vstr s0, [sp, #44]
    str r5, [sp, #8]
    stm sp, {r0, r7}
    mov r1, #0
    mov r0, r4
    bl import_veneer_000348
    mov r2, #1
    add r3, sp, #32
    mov r1, r2
    mov r0, r4
    strd r6, [sp]
    str r5, [sp, #8]
    bl import_veneer_000348
    add sp, sp, #52
    mov r0, #10
    pop {r4, r5, r6, r7, lr}
    b import_veneer_000350

@ File offset 0x1a0c.
.Lloc_001a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a10.
.Lliteral_001a10:
    .word 0x00010001

@ File offset 0x1a14.
.Lloc_001a14:
    .fill 0x4, 1, 0x00

@ File offset 0x1a18.
.Lliteral_001a18:
    .fill 0x4, 1, 0x00

@ File offset 0x1a1c.
.type sub_001a1c, %function
sub_001a1c:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000288
    mov r3, #0
    mov r1, #128
    stm sp, {r1, r3}
    ldr r1, [r4, #132]
    mov r2, r5
    bl import_veneer_0002a0
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x1a50.
.type sub_001a50, %function
sub_001a50:
#ifdef CRO_USE_CPP
    cpp_body title_call_and_return_at_001a50_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl sub_001188
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002a8
#endif

@ File offset 0x1a68.
.type sub_001a68, %function
sub_001a68:
    push {r4, r5, r6, lr}
    mov r4, r1
    ldr r1, [r1]
    ldr r2, [r1, #20]
    mov r3, r2
    bl import_veneer_0002b0
    ldr r1, .Lloc_001b24
    mov r5, r0
    mov r6, #0
    str r1, [r0], #128
    str r6, [r0]
    str r6, [r0, #4]
    str r6, [r0, #24]
    str r6, [r0, #8]
    str r6, [r0, #12]
    str r6, [r0, #16]
    str r6, [r0, #20]
    ldr r0, [r4]
    cmp r0, #0
    bne .Lloc_001acc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1acc.
.Lloc_001acc:
    ldr r0, [r4, #4]
    cmp r0, #0
    bne .Lloc_001aec
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1aec.
.Lloc_001aec:
    ldr r0, [r4, #24]
    cmp r0, #0
    bne .Lloc_001b0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1b0c.
.Lloc_001b0c:
    strb r6, [r5, #156]
    add r0, r5, #128
    vldmia r4, {s0-s6}
    vstmia r0, {s0-s6}
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1b24.
.Lloc_001b24:
    .fill 0x4, 1, 0x00

@ File offset 0x1b28.
.type sub_001b28, %function
sub_001b28:
#ifdef CRO_USE_CPP
    cpp_body title_call_sequence_at_001b28_uint32, 0x34
    .set .Lloc_001b58, sub_001b28 + 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_001b58
    str r0, [r4]
    mov r0, r4
    bl import_veneer_0002b8
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, r4
    bl import_veneer_0002c8
    pop {r4, lr}
    b import_veneer_000230

@ File offset 0x1b58.
.Lloc_001b58:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b5c.
.type sub_001b5c, %function
sub_001b5c:
#ifdef CRO_USE_CPP
    cpp_body title_call_sequence_at_001b5c_uint32, 0x30
    .set .Lloc_001b88, sub_001b5c + 0x2c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_001b88
    str r0, [r4]
    mov r0, r4
    bl import_veneer_0002b8
    mov r0, r4
    bl import_veneer_0002c0
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002c8

@ File offset 0x1b88.
.Lloc_001b88:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x1b8c.
.type sub_001b8c, %function
sub_001b8c:
    push {r4, r5, r6, lr}
    movs r4, r1
    mov r5, r0
    bne .Lloc_001bb0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000180

@ File offset 0x1bb0.
.Lloc_001bb0:
    str r4, [r5, #80]
    pop {r4, r5, r6, pc}

@ File offset 0x1bb8.
.type sub_001bb8, %function
sub_001bb8:
#ifdef CRO_USE_CPP
    cpp_body title_call_sequence_value_at_001bb8, 0x2c
    .set .Lloc_001be0, sub_001bb8 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    bl import_veneer_000358
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_001be0
    ldr r0, [r4, #48]
    bl import_veneer_000360
    mov r0, #0

@ File offset 0x1be0.
.Lloc_001be0:
    pop {r4, pc}
#endif

@ File offset 0x1be4.
.type sub_001be4, %function
sub_001be4:
#ifdef CRO_USE_CPP
    cpp_body title_forward_loaded_at_001be4, 0x8
#else
    ldr r0, [r0, #48]
    b import_veneer_000368
#endif

@ File offset 0x1bec.
.type sub_001bec, %function
sub_001bec:
    ldr r2, [r0, #56]
    cmp r2, r1
    bne .Lloc_001c30
    ldr r1, [r0, #80]
    mov r2, #0
    cmp r1, #0
    beq .Lloc_001c2c
    ldrb r3, [r0, #72]
    cmp r3, #1
    strbeq r2, [r1]
    beq .Lloc_001c2c
    ldrb r3, [r0, #73]
    cmp r3, #1
    moveq r3, #2
    movne r3, #1
    strb r3, [r1]

@ File offset 0x1c2c.
.Lloc_001c2c:
    str r2, [r0, #56]

@ File offset 0x1c30.
.Lloc_001c30:
    bx lr

@ File offset 0x1c34.
.type sub_001c34, %function
sub_001c34:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #4]
    cmp r5, #0
    beq .Lloc_001c5c
    cmp r5, #1
    beq .Lloc_001c70
    cmp r5, #2
    beq .Lloc_001c8c
    b .Lloc_001c80

@ File offset 0x1c5c.
.Lloc_001c5c:
    ldr r0, [r4, #52]
    bl import_veneer_000370
    cmp r0, #0
    moveq r5, #1
    b .Lloc_001c80

@ File offset 0x1c70.
.Lloc_001c70:
    ldr r0, [r4, #48]
    bl import_veneer_000378
    cmp r0, #0
    movne r5, #2

@ File offset 0x1c80.
.Lloc_001c80:
    mov r0, #0
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}

@ File offset 0x1c8c.
.Lloc_001c8c:
    ldr r0, [r4, #52]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_001cac
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #52]

@ File offset 0x1cac.
.Lloc_001cac:
    ldr r0, [r4, #48]
    cmp r0, #0
    beq .Lloc_001cc8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #48]

@ File offset 0x1cc8.
.Lloc_001cc8:
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_001ce4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #76]

@ File offset 0x1ce4.
.Lloc_001ce4:
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_001d00
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #44]

@ File offset 0x1d00.
.Lloc_001d00:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_001d14
    bl import_veneer_000238
    str r5, [r4, #40]

@ File offset 0x1d14.
.Lloc_001d14:
    ldr r0, [r4, #36]
    cmp r0, #0
    beq .Lloc_001d28
    bl import_veneer_000238
    str r5, [r4, #36]

@ File offset 0x1d28.
.Lloc_001d28:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1d30.
.type sub_001d30, %function
sub_001d30:
#ifdef CRO_USE_CPP
    cpp_body title_call_and_return_at_001d30_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    mov r5, r2
    mov r1, r2
    bl import_veneer_000380
    ldr r0, [r4, #48]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000388
#endif

@ File offset 0x1d58.
.type sub_001d58, %function
sub_001d58:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #132
    mov r5, r0
    ldr r7, [r0, #4]
    cmp r7, #0
    beq .Lloc_001d84
    cmp r7, #1
    beq .Lloc_001f08
    cmp r7, #2
    beq .Lloc_001f34
    b .Lloc_001f24

@ File offset 0x1d84.
.Lloc_001d84:
    mov r0, #5
    bl import_veneer_000390
    mov r8, #0
    mov r3, r8
    mov r2, #983040
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000188
    str r0, [r5, #36]
    mov r0, #5
    bl import_veneer_000390
    mov r3, #0
    mov r2, #31457280
    mvn r1, #1
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_000188
    mov r1, r0
    str r0, [r5, #40]
    mov r0, #36
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_000198
    mov r1, #20971520
    str r0, [r5, #44]
    str r1, [sp]
    add r1, r5, #36
    mov r3, #614400
    ldm r1, {r1, r2}
    bl import_veneer_0001a0
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #44
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_001e2c
    ldr r1, [r5, #44]
    ldr r1, [r1, #8]
    bl import_veneer_000398

@ File offset 0x1e2c.
.Lloc_001e2c:
    str r0, [r5, #76]
    ldr r1, .Lloc_001fdc
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003a0
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r4, #0
    mov sl, #32
    mov r9, #4
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0x1e64.
.Lloc_001e64:
    add r0, sp, #8
    strb r8, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r4, r4, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r8, [sp, #24]
    bl import_veneer_0003a8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_001e64
    mov r1, #3
    mov r0, #1
    strb r1, [sp, #60]
    strb r0, [sp, #32]
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_0003b0
    str r0, [r5, #48]
    mov r0, r5
    bl import_veneer_0003b8
    nop {0}
    nop {0}
    bl import_veneer_000310
    str r0, [sp]
    ldr r0, [r5, #48]
    ldr r2, [r5, #44]
    ldr r3, [r5, #76]
    add r1, sp, #32
    bl import_veneer_0003c0
    add r7, r7, #1
    nop {0}
    b .Lloc_001f24

@ File offset 0x1f08.
.Lloc_001f08:
    ldr r0, [r5, #48]
    bl import_veneer_000360
    ldr r0, [r5, #48]
    nop {0}
    bl import_veneer_0003c8
    cmp r0, #0
    movne r7, #2

@ File offset 0x1f24.
.Lloc_001f24:
    str r7, [r5, #4]
    add sp, sp, #132
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1f34.
.Lloc_001f34:
    ldr r0, [r5, #44]
    ldr r1, [r0, #8]
    mov r0, #24
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_001f5c
    ldr r1, [r5, #44]
    ldr r1, [r1, #8]
    bl import_veneer_0003d0

@ File offset 0x1f5c.
.Lloc_001f5c:
    str r0, [r5, #52]
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #80
    bl import_veneer_000190
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_001f84
    bl sub_000b20
    mov r6, r0

@ File offset 0x1f84.
.Lloc_001f84:
    mov r1, r6
    mov r0, r4
    bl import_veneer_0003d8
    str r4, [r6, #20]
    str r6, [r5, #56]
    ldr r1, [r5, #44]
    mov r0, r6
    ldr r1, [r1, #4]
    str r1, [r5, #60]
    ldr r1, [r5, #44]
    ldr r1, [r1, #8]
    str r1, [r5, #64]
    ldr r1, [r5, #48]
    str r1, [r5, #68]
    add r1, r5, #60
    bl sub_000470
    ldr r0, [r5, #52]
    add r1, r5, #32
    str r1, [r0, #20]
    add sp, sp, #132
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1fdc.
.Lloc_001fdc:
    .fill 0x4, 1, 0x00

@ File offset 0x1fe0.
.type sub_001fe0, %function
sub_001fe0:
    push {r4, lr}
    bl import_veneer_0003e0
    ldr r1, .Lloc_002034
    add r2, r1, #52
    str r2, [r0, #32]
    mov r2, #0
    str r1, [r0]
    str r2, [r0, #60]
    str r2, [r0, #64]
    str r2, [r0, #68]
    strb r2, [r0, #72]
    strb r2, [r0, #73]
    str r2, [r0, #36]
    str r2, [r0, #40]
    str r2, [r0, #44]
    str r2, [r0, #48]
    str r2, [r0, #52]
    str r2, [r0, #56]
    str r2, [r0, #80]
    str r2, [r0, #76]
    pop {r4, pc}

@ File offset 0x2034.
.Lloc_002034:
    .fill 0x4, 1, 0x00

@ File offset 0x2038.
.type sub_002038, %function
sub_002038:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_00206c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002060
    bl import_veneer_0003e8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x2060.
.Lloc_002060:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000230

@ File offset 0x206c.
.Lloc_00206c:
    .fill 0x4, 1, 0x00

@ File offset 0x2070.
.type sub_002070, %function
sub_002070:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0020a0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002098
    bl import_veneer_0003e8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x2098.
.Lloc_002098:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x20a0.
.Lloc_0020a0:
    .fill 0x4, 1, 0x00

@ File offset 0x20a4.
.type sub_0020a4, %function
sub_0020a4:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x20a8.
.type sub_0020a8, %function
sub_0020a8:
#ifdef CRO_USE_CPP
    cpp_body title_empty_callback_at_000420, 4
#else
    bx lr
#endif

@ File offset 0x20ac.
.type sub_0020ac, %function
sub_0020ac:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0020e0
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0020d4
    bl import_veneer_0003e8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x20d4.
.Lloc_0020d4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000230

@ File offset 0x20e0.
.Lloc_0020e0:
    .fill 0x4, 1, 0x00

@ File offset 0x20e4.
.type sub_0020e4, %function
sub_0020e4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_002114
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00210c
    bl import_veneer_0003e8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x210c.
.Lloc_00210c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2114.
.Lloc_002114:
    .fill 0x4, 1, 0x00

@ File offset 0x2118.
.type sub_002118, %function
sub_002118:
#ifdef CRO_USE_CPP
    cpp_body title_return_0_at_002118, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2120.
.type sub_002120, %function
sub_002120:
#ifdef CRO_USE_CPP
    cpp_body title_return_1_at_000410, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2128.
.type sub_002128, %function
sub_002128:
    push {r4, r5, r6, lr}
    mov r5, r1
    sub r4, r0, #24
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl import_veneer_000200
    cmp r0, #0
    beq .Lloc_002160

@ File offset 0x214c.
.Lloc_00214c:
    mov r1, #5
    mov r0, r4
    bl sub_0015d8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x2160.
.Lloc_002160:
    mov r2, #0
    mov r1, #4096
    mov r0, r5
    bl import_veneer_000200
    cmp r0, #0
    nop {0}
    bne .Lloc_00214c
    mov r2, #0
    mov r1, #4
    mov r0, r5
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_0021e0
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_0021e0
    mov r2, #0
    mov r1, #64
    mov r0, r5
    bl import_veneer_000208
    cmp r0, #0
    nop {0}
    beq .Lloc_0021e0
    ldr r1, [r4, #28]
    mov r0, #1
    strb r0, [r1, #13]
    b .Lloc_00214c

@ File offset 0x21e0.
.Lloc_0021e0:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x21e8.
.type sub_0021e8, %function
sub_0021e8:
#ifdef CRO_USE_CPP
    cpp_body title_return_1_at_000410, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x21f0.
.type sub_0021f0, %function
sub_0021f0:
    sub r0, r0, #32
    ldr r2, [r0, #56]
    cmp r2, r1
    bne .Lloc_002238
    ldr r1, [r0, #80]
    mov r2, #0
    cmp r1, #0
    beq .Lloc_002234
    ldrb r3, [r0, #72]
    cmp r3, #1
    strbeq r2, [r1]
    beq .Lloc_002234
    ldrb r3, [r0, #73]
    cmp r3, #1
    moveq r3, #2
    movne r3, #1
    strb r3, [r1]

@ File offset 0x2234.
.Lloc_002234:
    str r2, [r0, #56]

@ File offset 0x2238.
.Lloc_002238:
    bx lr

@ File offset 0x223c.
.type sub_00223c, %function
sub_00223c:
    ldr r0, .Lloc_002250
    vldr s0, .Lliteral_00224c
    vstr s0, [r0]
    bx lr

@ File offset 0x224c.
.Lliteral_00224c:
    .word 0x3f32b8c3

@ File offset 0x2250.
.Lloc_002250:
    .fill 0x4, 1, 0x00

@ File offset 0x2254.
.type sub_002254, %function
sub_002254:
    ldr r0, .Lloc_002500
    vldr s0, .Lliteral_0024fc
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002508
    vldr s0, .Lliteral_002504
    vldr s1, .Lliteral_00250c
    ldr r1, .Lloc_002510
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    add r0, r0, #16
    vldr s2, .Lliteral_002514
    vstr s1, [r0]
    vstr s1, [r0, #4]
    vstr s1, [r0, #8]
    vstr s0, [r0, #12]
    vldr s0, .Lliteral_00251c
    vldr s3, .Lliteral_002518
    vstr s0, [r1, #44]
    add r0, r1, #36
    vldr s0, .Lliteral_002520
    add r2, r1, #104
    vstmia r0, {s2-s3}
    vldr s2, .Lliteral_002524
    vstr s0, [r1, #48]
    vstr s2, [r1, #52]
    vldr s0, .Lliteral_00252c
    vstr s1, [r1, #56]
    vstr s0, [r1, #112]
    vldr s2, .Lliteral_002528
    vldr s0, .Lliteral_002530
    add r1, r1, #116
    vstmia r2, {s1-s2}
    ldr r0, .Lloc_002538
    ldr r4, .Lliteral_002534
    vstmia r1, {s0-s1}
    vstr s1, [r1, #8]
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002394
    ldr r0, .Lloc_002538
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_002394
    ldr r0, .Lloc_00253c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00236c
    ldr r0, .Lloc_00253c
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_00236c
    ldr r1, .Lloc_002540
    add r0, pc, #520  @ .Ldata_002544
    str r4, [r1]

@ File offset 0x233c.
.Lloc_00233c:
    ldr r3, [r1]
    ldr r2, .Lliteral_002534
    mul r2, r3, r2
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00233c
    ldr r0, .Lloc_00253c
    bl import_veneer_0003f8

@ File offset 0x236c.
.Lloc_00236c:
    ldr r0, .Lloc_002540
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002554
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002538
    bl import_veneer_0003f8

@ File offset 0x2394.
.Lloc_002394:
    ldr r0, .Lloc_002558
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002440
    ldr r0, .Lloc_002558
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002440
    ldr r0, .Lloc_00255c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002418
    ldr r0, .Lloc_00255c
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002418
    ldr r1, .Lloc_002560
    add r0, pc, #380  @ .Ldata_002564
    str r4, [r1]

@ File offset 0x23e8.
.Lloc_0023e8:
    ldr r3, [r1]
    ldr r2, .Lliteral_002534
    mul r2, r3, r2
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0023e8
    ldr r0, .Lloc_00255c
    bl import_veneer_0003f8

@ File offset 0x2418.
.Lloc_002418:
    ldr r0, .Lloc_002560
    ldr r1, .Lloc_002554
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002580
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002558
    bl import_veneer_0003f8

@ File offset 0x2440.
.Lloc_002440:
    ldr r0, .Lloc_002584
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024f4
    ldr r0, .Lloc_002584
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0024f4
    ldr r0, .Lloc_002588
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024c4
    ldr r0, .Lloc_002588
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0024c4
    ldr r1, .Lloc_00258c
    add r0, pc, #252  @ .Ldata_002590
    str r4, [r1]

@ File offset 0x2494.
.Lloc_002494:
    ldr r3, [r1]
    ldr r2, .Lliteral_002534
    mul r2, r3, r2
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002494
    ldr r0, .Lloc_002588
    bl import_veneer_0003f8

@ File offset 0x24c4.
.Lloc_0024c4:
    ldr r0, .Lloc_00258c
    ldr r1, .Lloc_002580
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_0025c4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002584
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x24f4.
.Lloc_0024f4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x24fc.
.Lliteral_0024fc:
    .word 0x3f32b8c3

@ File offset 0x2500.
.Lloc_002500:
    .fill 0x4, 1, 0x00

@ File offset 0x2504.
.Lliteral_002504:
    .word 0x437f0000

@ File offset 0x2508.
.Lloc_002508:
    .fill 0x4, 1, 0x00

@ File offset 0x250c.
.Lliteral_00250c:
    .fill 0x4, 1, 0x00

@ File offset 0x2510.
.Lloc_002510:
    .fill 0x4, 1, 0x00

@ File offset 0x2514.
.Lliteral_002514:
    .word 0x44390000

@ File offset 0x2518.
.Lliteral_002518:
    .word 0xc3160000

@ File offset 0x251c.
.Lliteral_00251c:
    .word 0x44988000

@ File offset 0x2520.
.Lliteral_002520:
    .word 0x3e8efa35

@ File offset 0x2524.
.Lliteral_002524:
    .word 0x3f137207

@ File offset 0x2528.
.Lliteral_002528:
    .word 0xc38e8000

@ File offset 0x252c.
.Lliteral_00252c:
    .word 0x44b86000

@ File offset 0x2530.
.Lliteral_002530:
    .word 0x3ea9c91f

@ File offset 0x2534.
.Lliteral_002534:
    .word 0x01000193

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2538.
.Lloc_002538:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x253c.
.Lloc_00253c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2540.
.Lloc_002540:
    .fill 0x4, 1, 0x00

@ File offset 0x2544.
.Ldata_002544:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2554.
.Lloc_002554:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2558.
.Lloc_002558:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x255c.
.Lloc_00255c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2560.
.Lloc_002560:
    .fill 0x4, 1, 0x00

@ File offset 0x2564.
.Ldata_002564:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2580.
.Lloc_002580:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2584.
.Lloc_002584:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2588.
.Lloc_002588:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x258c.
.Lloc_00258c:
    .fill 0x4, 1, 0x00

@ File offset 0x2590.
.Ldata_002590:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x25c4.
.Lloc_0025c4:
    .fill 0x4, 1, 0x00

@ File offset 0x25c8.
.type sub_0025c8, %function
sub_0025c8:
#ifdef CRO_USE_CPP
    cpp_body title_initialize_scenegraph_at_0025c8, 0x2c0
    .set .Lloc_00262c, sub_0025c8 + 0x64
    .set .Lloc_00265c, sub_0025c8 + 0x94
    .set .Lloc_002684, sub_0025c8 + 0xbc
    .set .Lloc_0026d8, sub_0025c8 + 0x110
    .set .Lloc_002708, sub_0025c8 + 0x140
    .set .Lloc_002730, sub_0025c8 + 0x168
    .set .Lloc_002784, sub_0025c8 + 0x1bc
    .set .Lloc_0027b4, sub_0025c8 + 0x1ec
    .set .Lloc_0027e4, sub_0025c8 + 0x21c
    .set .Lliteral_0027ec, sub_0025c8 + 0x224
    .set .Lliteral_0027f0, sub_0025c8 + 0x228
    .set .Lloc_0027f4, sub_0025c8 + 0x22c
    .set .Lloc_0027f8, sub_0025c8 + 0x230
    .set .Lloc_0027fc, sub_0025c8 + 0x234
    .set .Lloc_002800, sub_0025c8 + 0x238
    .set .Ldata_002804, sub_0025c8 + 0x23c
    .set .Lloc_002814, sub_0025c8 + 0x24c
    .set .Lloc_002818, sub_0025c8 + 0x250
    .set .Lloc_00281c, sub_0025c8 + 0x254
    .set .Lloc_002820, sub_0025c8 + 0x258
    .set .Ldata_002824, sub_0025c8 + 0x25c
    .set .Lloc_002840, sub_0025c8 + 0x278
    .set .Lloc_002844, sub_0025c8 + 0x27c
    .set .Lloc_002848, sub_0025c8 + 0x280
    .set .Lloc_00284c, sub_0025c8 + 0x284
    .set .Ldata_002850, sub_0025c8 + 0x288
    .set .Lloc_002884, sub_0025c8 + 0x2bc
#else
    ldr r0, .Lloc_0027f4
    vldr s0, .Lliteral_0027ec
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0027f8
    ldr r4, .Lliteral_0027f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002684
    ldr r0, .Lloc_0027f8
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_002684
    ldr r0, .Lloc_0027fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00265c
    ldr r0, .Lloc_0027fc
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_00265c
    ldr r1, .Lloc_002800
    add r0, pc, #472  @ .Ldata_002804
    str r4, [r1]

@ File offset 0x262c.
.Lloc_00262c:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00262c
    ldr r0, .Lloc_0027fc
    bl import_veneer_0003f8

@ File offset 0x265c.
.Lloc_00265c:
    ldr r0, .Lloc_002800
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002814
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0027f8
    bl import_veneer_0003f8

@ File offset 0x2684.
.Lloc_002684:
    ldr r0, .Lloc_002818
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002730
    ldr r0, .Lloc_002818
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002730
    ldr r0, .Lloc_00281c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002708
    ldr r0, .Lloc_00281c
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002708
    ldr r1, .Lloc_002820
    add r0, pc, #332  @ .Ldata_002824
    str r4, [r1]

@ File offset 0x26d8.
.Lloc_0026d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0026d8
    ldr r0, .Lloc_00281c
    bl import_veneer_0003f8

@ File offset 0x2708.
.Lloc_002708:
    ldr r0, .Lloc_002820
    ldr r1, .Lloc_002814
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002840
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002818
    bl import_veneer_0003f8

@ File offset 0x2730.
.Lloc_002730:
    ldr r0, .Lloc_002844
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027e4
    ldr r0, .Lloc_002844
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0027e4
    ldr r0, .Lloc_002848
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027b4
    ldr r0, .Lloc_002848
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0027b4
    ldr r1, .Lloc_00284c
    add r0, pc, #204  @ .Ldata_002850
    str r4, [r1]

@ File offset 0x2784.
.Lloc_002784:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027f0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002784
    ldr r0, .Lloc_002848
    bl import_veneer_0003f8

@ File offset 0x27b4.
.Lloc_0027b4:
    ldr r0, .Lloc_00284c
    ldr r1, .Lloc_002840
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002884
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002844
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x27e4.
.Lloc_0027e4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x27ec.
.Lliteral_0027ec:
    .word 0x3f32b8c3

@ File offset 0x27f0.
.Lliteral_0027f0:
    .word 0x01000193

@ File offset 0x27f4.
.Lloc_0027f4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x27f8.
.Lloc_0027f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x27fc.
.Lloc_0027fc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2800.
.Lloc_002800:
    .fill 0x4, 1, 0x00

@ File offset 0x2804.
.Ldata_002804:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2814.
.Lloc_002814:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2818.
.Lloc_002818:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x281c.
.Lloc_00281c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2820.
.Lloc_002820:
    .fill 0x4, 1, 0x00

@ File offset 0x2824.
.Ldata_002824:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2840.
.Lloc_002840:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2844.
.Lloc_002844:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2848.
.Lloc_002848:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x284c.
.Lloc_00284c:
    .fill 0x4, 1, 0x00

@ File offset 0x2850.
.Ldata_002850:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2884.
.Lloc_002884:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2888.
.type sub_002888, %function
sub_002888:
#ifdef CRO_USE_CPP
    cpp_body title_initialize_scenegraph_at_002888, 0x2c0
    .set .Lloc_0028ec, sub_002888 + 0x64
    .set .Lloc_00291c, sub_002888 + 0x94
    .set .Lloc_002944, sub_002888 + 0xbc
    .set .Lloc_002998, sub_002888 + 0x110
    .set .Lloc_0029c8, sub_002888 + 0x140
    .set .Lloc_0029f0, sub_002888 + 0x168
    .set .Lloc_002a44, sub_002888 + 0x1bc
    .set .Lloc_002a74, sub_002888 + 0x1ec
    .set .Lloc_002aa4, sub_002888 + 0x21c
    .set .Lliteral_002aac, sub_002888 + 0x224
    .set .Lliteral_002ab0, sub_002888 + 0x228
    .set .Lloc_002ab4, sub_002888 + 0x22c
    .set .Lloc_002ab8, sub_002888 + 0x230
    .set .Lloc_002abc, sub_002888 + 0x234
    .set .Lloc_002ac0, sub_002888 + 0x238
    .set .Ldata_002ac4, sub_002888 + 0x23c
    .set .Lloc_002ad4, sub_002888 + 0x24c
    .set .Lloc_002ad8, sub_002888 + 0x250
    .set .Lloc_002adc, sub_002888 + 0x254
    .set .Lloc_002ae0, sub_002888 + 0x258
    .set .Ldata_002ae4, sub_002888 + 0x25c
    .set .Lloc_002b00, sub_002888 + 0x278
    .set .Lloc_002b04, sub_002888 + 0x27c
    .set .Lloc_002b08, sub_002888 + 0x280
    .set .Lloc_002b0c, sub_002888 + 0x284
    .set .Ldata_002b10, sub_002888 + 0x288
    .set .Lloc_002b44, sub_002888 + 0x2bc
#else
    ldr r0, .Lloc_002ab4
    vldr s0, .Lliteral_002aac
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002ab8
    ldr r4, .Lliteral_002ab0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002944
    ldr r0, .Lloc_002ab8
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_002944
    ldr r0, .Lloc_002abc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00291c
    ldr r0, .Lloc_002abc
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_00291c
    ldr r1, .Lloc_002ac0
    add r0, pc, #472  @ .Ldata_002ac4
    str r4, [r1]

@ File offset 0x28ec.
.Lloc_0028ec:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ab0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0028ec
    ldr r0, .Lloc_002abc
    bl import_veneer_0003f8

@ File offset 0x291c.
.Lloc_00291c:
    ldr r0, .Lloc_002ac0
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002ad4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ab8
    bl import_veneer_0003f8

@ File offset 0x2944.
.Lloc_002944:
    ldr r0, .Lloc_002ad8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029f0
    ldr r0, .Lloc_002ad8
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0029f0
    ldr r0, .Lloc_002adc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029c8
    ldr r0, .Lloc_002adc
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_0029c8
    ldr r1, .Lloc_002ae0
    add r0, pc, #332  @ .Ldata_002ae4
    str r4, [r1]

@ File offset 0x2998.
.Lloc_002998:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ab0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002998
    ldr r0, .Lloc_002adc
    bl import_veneer_0003f8

@ File offset 0x29c8.
.Lloc_0029c8:
    ldr r0, .Lloc_002ae0
    ldr r1, .Lloc_002ad4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002b00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ad8
    bl import_veneer_0003f8

@ File offset 0x29f0.
.Lloc_0029f0:
    ldr r0, .Lloc_002b04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002aa4
    ldr r0, .Lloc_002b04
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002aa4
    ldr r0, .Lloc_002b08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a74
    ldr r0, .Lloc_002b08
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002a74
    ldr r1, .Lloc_002b0c
    add r0, pc, #204  @ .Ldata_002b10
    str r4, [r1]

@ File offset 0x2a44.
.Lloc_002a44:
    ldr r2, [r1]
    ldr r3, .Lliteral_002ab0
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a44
    ldr r0, .Lloc_002b08
    bl import_veneer_0003f8

@ File offset 0x2a74.
.Lloc_002a74:
    ldr r0, .Lloc_002b0c
    ldr r1, .Lloc_002b00
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002b44
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002b04
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x2aa4.
.Lloc_002aa4:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2aac.
.Lliteral_002aac:
    .word 0x3f32b8c3

@ File offset 0x2ab0.
.Lliteral_002ab0:
    .word 0x01000193

@ File offset 0x2ab4.
.Lloc_002ab4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2ab8.
.Lloc_002ab8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2abc.
.Lloc_002abc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2ac0.
.Lloc_002ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ac4.
.Ldata_002ac4:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2ad4.
.Lloc_002ad4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2ad8.
.Lloc_002ad8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2adc.
.Lloc_002adc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2ae0.
.Lloc_002ae0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ae4.
.Ldata_002ae4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2b00.
.Lloc_002b00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2b04.
.Lloc_002b04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2b08.
.Lloc_002b08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2b0c.
.Lloc_002b0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2b10.
.Ldata_002b10:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2b44.
.Lloc_002b44:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2b48.
.type sub_002b48, %function
sub_002b48:
#ifdef CRO_USE_CPP
    cpp_body title_initialize_scenegraph_at_002b48, 0x2c0
    .set .Lloc_002bac, sub_002b48 + 0x64
    .set .Lloc_002bdc, sub_002b48 + 0x94
    .set .Lloc_002c04, sub_002b48 + 0xbc
    .set .Lloc_002c58, sub_002b48 + 0x110
    .set .Lloc_002c88, sub_002b48 + 0x140
    .set .Lloc_002cb0, sub_002b48 + 0x168
    .set .Lloc_002d04, sub_002b48 + 0x1bc
    .set .Lloc_002d34, sub_002b48 + 0x1ec
    .set .Lloc_002d64, sub_002b48 + 0x21c
    .set .Lliteral_002d6c, sub_002b48 + 0x224
    .set .Lliteral_002d70, sub_002b48 + 0x228
    .set .Lloc_002d74, sub_002b48 + 0x22c
    .set .Lloc_002d78, sub_002b48 + 0x230
    .set .Lloc_002d7c, sub_002b48 + 0x234
    .set .Lloc_002d80, sub_002b48 + 0x238
    .set .Ldata_002d84, sub_002b48 + 0x23c
    .set .Lloc_002d94, sub_002b48 + 0x24c
    .set .Lloc_002d98, sub_002b48 + 0x250
    .set .Lloc_002d9c, sub_002b48 + 0x254
    .set .Lloc_002da0, sub_002b48 + 0x258
    .set .Ldata_002da4, sub_002b48 + 0x25c
    .set .Lloc_002dc0, sub_002b48 + 0x278
    .set .Lloc_002dc4, sub_002b48 + 0x27c
    .set .Lloc_002dc8, sub_002b48 + 0x280
    .set .Lloc_002dcc, sub_002b48 + 0x284
    .set .Ldata_002dd0, sub_002b48 + 0x288
    .set .Lloc_002e04, sub_002b48 + 0x2bc
#else
    ldr r0, .Lloc_002d74
    vldr s0, .Lliteral_002d6c
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002d78
    ldr r4, .Lliteral_002d70
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c04
    ldr r0, .Lloc_002d78
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_002c04
    ldr r0, .Lloc_002d7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002bdc
    ldr r0, .Lloc_002d7c
    bl import_veneer_0003f0
    cmp r0, #0
    beq .Lloc_002bdc
    ldr r1, .Lloc_002d80
    add r0, pc, #472  @ .Ldata_002d84
    str r4, [r1]

@ File offset 0x2bac.
.Lloc_002bac:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002bac
    ldr r0, .Lloc_002d7c
    bl import_veneer_0003f8

@ File offset 0x2bdc.
.Lloc_002bdc:
    ldr r0, .Lloc_002d80
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002d94
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002d78
    bl import_veneer_0003f8

@ File offset 0x2c04.
.Lloc_002c04:
    ldr r0, .Lloc_002d98
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002cb0
    ldr r0, .Lloc_002d98
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002cb0
    ldr r0, .Lloc_002d9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002c88
    ldr r0, .Lloc_002d9c
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002c88
    ldr r1, .Lloc_002da0
    add r0, pc, #332  @ .Ldata_002da4
    str r4, [r1]

@ File offset 0x2c58.
.Lloc_002c58:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002c58
    ldr r0, .Lloc_002d9c
    bl import_veneer_0003f8

@ File offset 0x2c88.
.Lloc_002c88:
    ldr r0, .Lloc_002da0
    ldr r1, .Lloc_002d94
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002dc0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002d98
    bl import_veneer_0003f8

@ File offset 0x2cb0.
.Lloc_002cb0:
    ldr r0, .Lloc_002dc4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d64
    ldr r0, .Lloc_002dc4
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002d64
    ldr r0, .Lloc_002dc8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002d34
    ldr r0, .Lloc_002dc8
    bl import_veneer_0003f0
    cmp r0, #0
    nop {0}
    beq .Lloc_002d34
    ldr r1, .Lloc_002dcc
    add r0, pc, #204  @ .Ldata_002dd0
    str r4, [r1]

@ File offset 0x2d04.
.Lloc_002d04:
    ldr r2, [r1]
    ldr r3, .Lliteral_002d70
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002d04
    ldr r0, .Lloc_002dc8
    bl import_veneer_0003f8

@ File offset 0x2d34.
.Lloc_002d34:
    ldr r0, .Lloc_002dcc
    ldr r1, .Lloc_002dc0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000400
    ldr r0, .Lloc_002e04
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002dc4
    pop {r4, lr}
    b import_veneer_0003f8

@ File offset 0x2d64.
.Lloc_002d64:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2d6c.
.Lliteral_002d6c:
    .word 0x3f32b8c3

@ File offset 0x2d70.
.Lliteral_002d70:
    .word 0x01000193

@ File offset 0x2d74.
.Lloc_002d74:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2d78.
.Lloc_002d78:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2d7c.
.Lloc_002d7c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2d80.
.Lloc_002d80:
    .fill 0x4, 1, 0x00

@ File offset 0x2d84.
.Ldata_002d84:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2d94.
.Lloc_002d94:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2d98.
.Lloc_002d98:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2d9c.
.Lloc_002d9c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2da0.
.Lloc_002da0:
    .fill 0x4, 1, 0x00

@ File offset 0x2da4.
.Ldata_002da4:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2dc0.
.Lloc_002dc0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2dc4.
.Lloc_002dc4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2dc8.
.Lloc_002dc8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2dcc.
.Lloc_002dcc:
    .fill 0x4, 1, 0x00

@ File offset 0x2dd0.
.Ldata_002dd0:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2e04.
.Lloc_002e04:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2e08.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x2eb8.
.Lloc_002eb8:
    .fill 0x4, 1, 0x00

@ File offset 0x2ebc.
.Lloc_002ebc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ec0.
.Lloc_002ec0:
    .fill 0x4, 1, 0x00

@ File offset 0x2ec4.
.Lloc_002ec4:
    .fill 0x4, 1, 0x00

@ File offset 0x2ec8.
text_end:
    .fill 0x138, 1, 0x00

@ File offset 0x3000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x00000020, 0xffffffff, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0x00010101, 0x00000000, 0x00000020, 0xffffffff
    .fill 0x10, 1, 0x00
    .word 0x00010001

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002000

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7061334e, 0x69753270, 0x49553531, 0x75706e49
    .word 0x73694c74, 0x656e6574, 0x4e004572, 0x70706133
    .word 0x74697435, 0x3031656c, 0x6c746954, 0x61724665
    .word 0x0045656d, 0x7061334e, 0x69743570, 0x31656c74
    .word 0x6b6f5032, 0x646f4d65, 0x624f6c65, 0x4e00456a
    .word 0x70706133, 0x74697435, 0x3631656c, 0x6c746954
    .word 0x776f4c65, 0x49557265, 0x77617244, 0x334e0045
    .word 0x35707061, 0x6c746974, 0x54363165, 0x656c7469
    .word 0x65707055, 0x44495572, 0x45776172, 0x61334e00
    .word 0x74357070, 0x656c7469, 0x74695439, 0x7250656c
    .word 0x0045636f, 0x6667344e, 0x7034326c, 0x31636f72
    .word 0x73614231, 0x6f725065, 0x73736563, 0x364e0045
    .word 0x6c707061, 0x66356269, 0x656d6172, 0x70413631
    .word 0x61724670, 0x694c656d, 0x6e657473, 0x00457265
    .word 0x7061364e, 0x62696c70, 0x61726635, 0x4339656d
    .word 0x536c6c65, 0x72657075, 0xffff0045, 0x00000000
    .fill 0x28, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x2c, 1, 0x00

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
    .fill 0x2c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x8, 1, 0x00
    .word 0xffffffe0, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xccc, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "Title"

@ File offset 0x4006.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x4008.
segments:
    .word 0x000180, 0x2d48, 0  @ segment 0
    .word 0x003000, 0x338, 1  @ segment 1
    .word 0x006a68, 0xdc, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x4044.
segments_end:
named_exports:
    .word 0x00405c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x404c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x405c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x406f.
export_strings_end:
    .byte 0x00

@ File offset 0x4070.
import_patches:
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003241, 2, 0, 0, 0, 0x0
    cro_patch 0x00003281, 2, 0, 0, 0, 0x0
    cro_patch 0x00003341, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002538 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ab8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d78 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002558 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002818 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ad8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d98 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dc4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00253c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002abc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d7c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00255c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00281c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d9c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002588 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002848 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b08 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dc8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002401, 2, 0, 0, 0, 0x0
    cro_patch 0x000029c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002241, 2, 0, 0, 0, 0x0
    cro_patch 0x00002801, 2, 1, 0, 0, 0x0
    cro_patch 0x00002281, 2, 0, 0, 0, 0x0
    cro_patch 0x00002841, 2, 1, 0, 0, 0x0
    cro_patch 0x00002341, 2, 0, 0, 0, 0x0
    cro_patch 0x00002901, 2, 1, 0, 0, 0x0
    cro_patch 0x00002301, 2, 0, 0, 0, 0x0
    cro_patch 0x000028c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00002601, 2, 0, 0, 0, 0x0
    cro_patch 0x00002bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002701, 2, 0, 0, 0, 0x0
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002741, 2, 0, 0, 0, 0x0
    cro_patch 0x00002d01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002554 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002814 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ad4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d94 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dc0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0025c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002884 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002e04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00003001, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002441, 2, 0, 0, 0, 0x0
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002681, 2, 0, 0, 0, 0x0
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00002641, 2, 0, 0, 0, 0x0
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000781, 2, 0, 0, 0, 0x0
    cro_patch 0x00000841, 2, 1, 0, 0, 0x0
    cro_patch 0x00000981, 2, 1, 0, 0, 0x0
    cro_patch 0x00000401, 2, 0, 0, 0, 0x8
    cro_patch 0x00000681, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x8
    cro_patch 0x00000701, 2, 0, 0, 0, 0x8
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00000481, 2, 0, 0, 0, 0x8
    cro_patch 0x00000881, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ac0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002d80 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002da0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00258c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00284c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b0c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002dcc - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x4850.
import_patches_end:
named_imports:
    .word 0x004bc8, 0x004070  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x004bd8, 0x00407c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x004bf9, 0x004088  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x004c0d, 0x004094  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x004c21, 0x0040a0  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x004c34, 0x0040c4  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x004c3b, 0x0040d0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x004c9d, 0x004100  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004d11, 0x004130  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004d94, 0x004160  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004dda, 0x004190  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x004e2f, 0x0041c0  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x004e8d, 0x0041f0  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x004eb8, 0x0041fc  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x004efa, 0x004208  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x004f27, 0x004220  @ _ZN3app2ui11UIResponder20ReleaseButtonManagerEv (VA 0x002e6ea0 ARM)
    .word 0x004f57, 0x00422c  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x004f8f, 0x004244  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x004fca, 0x00425c  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x005006, 0x004274  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x005049, 0x00428c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x005069, 0x0042b0  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x0050dc, 0x0042c8  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x0050ff, 0x0042e0  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00511a, 0x0042ec  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x00518b, 0x0042f8  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x0051a8, 0x004304  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x0051dd, 0x004310  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x00521e, 0x00431c  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x005234, 0x004328  @ _ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj (VA 0x00307c68 ARM)
    .word 0x00527f, 0x004334  @ _ZN3app4util19AppRenderingManager12AddPokeModelENS1_15RenderPlaceType3TagEPN8PokeTool9PokeModelEj (VA 0x00307ce0 ARM)
    .word 0x0052e1, 0x004340  @ _ZN3app4util19AppRenderingManager15RemovePokeModelENS1_15RenderPlaceType3TagEPN8PokeTool9PokeModelEj (VA 0x003081cc ARM)
    .word 0x005346, 0x00434c  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x0053d0, 0x004358  @ _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
    .word 0x005487, 0x004364  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x0054c8, 0x004370  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x0054f3, 0x00437c  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x00551f, 0x004388  @ _ZN3app4util19AppRenderingManager9SetCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030bb68 ARM)
    .word 0x005584, 0x004394  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x0055aa, 0x0043a0  @ _ZN3app4util23AppUtilFileControlState5IsEndEv (VA 0x0030ccb0 ARM)
    .word 0x0055d8, 0x0043ac  @ _ZN3app4util23AppUtilFileControlState6UpdateEv (VA 0x0030cd2c ARM)
    .word 0x005607, 0x0043b8  @ _ZN3app4util23AppUtilFileControlStateC1EjjPN4gfl24heap11CtrHeapBaseEbjNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x0030cfa4 ARM)
    .word 0x005673, 0x0043c4  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x0056b6, 0x0043d0  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x0056cc, 0x0043dc  @ _ZN3app4util7G2DUtil10IsAnimeEndEjj (VA 0x0030f4fc ARM)
    .word 0x0056f0, 0x0043e8  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x005716, 0x0043f4  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x005780, 0x004400  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0057d3, 0x00440c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x005833, 0x00443c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x0058a5, 0x00446c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x005926, 0x00449c  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x00596f, 0x0044a8  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x0059b7, 0x0044b4  @ _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
    .word 0x005a10, 0x0044c0  @ _ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE (VA 0x00356dd4 ARM)
    .word 0x005a49, 0x0044cc  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x005a75, 0x0044d8  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x005ab5, 0x0044e4  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x005ade, 0x0044f0  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x005b28, 0x0044fc  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x005b5e, 0x004508  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x005b87, 0x004514  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x005ba9, 0x004520  @ _ZN5Sound11StartBGMReqEjNS_9FadeFrameE (VA 0x003a9924 ARM)
    .word 0x005bd0, 0x00452c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x005be6, 0x004538  @ _ZN5Sound9EndBGMReqENS_9FadeFrameE (VA 0x003aea9c ARM)
    .word 0x005c09, 0x004544  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x005c28, 0x004550  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x005c60, 0x00455c  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x005c80, 0x004568  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x005cb3, 0x004574  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x005ce9, 0x004580  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x005d20, 0x00458c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x005d58, 0x004598  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x005d7f, 0x0045a4  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x005dbd, 0x0045b0  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x005dd6, 0x0045bc  @ _ZN7poke_3d5model10BaseCamera11SetPositionERKN4gfl24math7Vector3E (VA 0x0040d03c ARM)
    .word 0x005e18, 0x0045c8  @ _ZN7poke_3d5model10BaseCamera11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE (VA 0x0040d064 ARM)
    .word 0x005e71, 0x0045d4  @ _ZN7poke_3d5model10BaseCamera14SetAspectRatioEf (VA 0x0040d104 ARM)
    .word 0x005ea1, 0x0045e0  @ _ZN7poke_3d5model10BaseCamera7SetFovyEf (VA 0x0040d5c4 ARM)
    .word 0x005ec9, 0x0045ec  @ _ZN7poke_3d5model12PokemonModel15UpdateAnimationEf (VA 0x0040fa34 ARM)
    .word 0x005efc, 0x0045f8  @ _ZN8PokeTool15PokeModelSystem11DeleteModelEPNS_9PokeModelE (VA 0x0042efbc ARM)
    .word 0x005f37, 0x004604  @ _ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb (VA 0x0042f0d0 ARM)
    .word 0x005f80, 0x004610  @ _ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi (VA 0x0042f4f8 ARM)
    .word 0x005fe9, 0x00461c  @ _ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv (VA 0x0042f750 ARM)
    .word 0x00601a, 0x004628  @ _ZN8PokeTool15PokeModelSystem17CreateModelSimpleEPKNS_11SimpleParamERKNS_9PokeModel11SetupOptionE (VA 0x0042f8b0 ARM)
    .word 0x00607c, 0x004634  @ _ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv (VA 0x0042fe98 ARM)
    .word 0x0060b5, 0x004640  @ _ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv (VA 0x0042ff10 ARM)
    .word 0x0060ee, 0x00464c  @ _ZN8PokeTool15PokeModelSystemC1Ev (VA 0x0042ffc4 ARM)
    .word 0x006110, 0x004658  @ _ZN8PokeTool15PokeModelSystemD1Ev (VA 0x00430020 ARM)
    .word 0x006132, 0x004664  @ _ZN8PokeTool9PokeModel12IsFinishLoadEv (VA 0x00433e40 ARM)
    .word 0x006159, 0x004670  @ _ZN8PokeTool9PokeModel15ChangeAnimationENS_11MODEL_ANIMEEb (VA 0x00434f24 ARM)
    .word 0x006194, 0x00467c  @ _ZN8PokeTool9PokeModel18SetAnimationIsLoopEb (VA 0x00434e30 ARM)
    .word 0x0061c1, 0x004688  @ _ZN8PokeTool9PokeModel6CreateEv (VA 0x004357f4 ARM)
    .word 0x0061e1, 0x004694  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x00620f, 0x0046ac  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x006230, 0x0046b8  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x00624f, 0x0046d0  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x00626e, 0x0046e8  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x00629f, 0x0046f4  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x0062ce, 0x004700  @ _ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE (VA 0x001049f8 ARM)
    .word 0x0062fe, 0x00470c  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x006331, 0x004718  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x006362, 0x004724  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x006382, 0x004730  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x006397, 0x004748  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x0063af, 0x004754  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x0063d5, 0x004790  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0063fe, 0x0047a8  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x006428, 0x0047c0  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00646c, 0x0047f0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0064bf, 0x004820  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x4bc8.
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
    .asciz "_ZN3app2ui11UIResponder15SetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE"
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder20ReleaseButtonManagerEv"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3app4util19AppRenderingManager11UnsetCameraENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager12AddPokeModelENS1_15RenderPlaceType3TagEPN8PokeTool9PokeModelEj"
    .asciz "_ZN3app4util19AppRenderingManager15RemovePokeModelENS1_15RenderPlaceType3TagEPN8PokeTool9PokeModelEj"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE"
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
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb"
    .asciz "_ZN4gfl24Fade11FadeManager17RequestDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Sound11StartBGMReqEjNS_9FadeFrameE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound9EndBGMReqENS_9FadeFrameE"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model10BaseCamera11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model10BaseCamera11SetRotationEfffN4gfl24math13EulerRotation13RotationOrderE"
    .asciz "_ZN7poke_3d5model10BaseCamera14SetAspectRatioEf"
    .asciz "_ZN7poke_3d5model10BaseCamera7SetFovyEf"
    .asciz "_ZN7poke_3d5model12PokemonModel15UpdateAnimationEf"
    .asciz "_ZN8PokeTool15PokeModelSystem11DeleteModelEPNS_9PokeModelE"
    .asciz "_ZN8PokeTool15PokeModelSystem12CreateSystemEPN4gfl23gfx12IGLAllocatorEbb"
    .asciz "_ZN8PokeTool15PokeModelSystem15InitSystemAsyncEPN4gfl24heap11CtrHeapBaseES4_PNS1_2fs16AsyncFileManagerEi"
    .asciz "_ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem17CreateModelSimpleEPKNS_11SimpleParamERKNS_9PokeModel11SetupOptionE"
    .asciz "_ZN8PokeTool15PokeModelSystem23IsFinishInitSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystem23IsFinishTermSystemAsyncEv"
    .asciz "_ZN8PokeTool15PokeModelSystemC1Ev"
    .asciz "_ZN8PokeTool15PokeModelSystemD1Ev"
    .asciz "_ZN8PokeTool9PokeModel12IsFinishLoadEv"
    .asciz "_ZN8PokeTool9PokeModel15ChangeAnimationENS_11MODEL_ANIMEEb"
    .asciz "_ZN8PokeTool9PokeModel18SetAnimationIsLoopEb"
    .asciz "_ZN8PokeTool9PokeModel6CreateEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK4gfl22ui6Button6IsHoldEjNS1_12InputStateIDE"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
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

@ File offset 0x651b.
import_strings_end:
    .byte 0x00

@ File offset 0x651c.
internal_patches:
    cro_patch ((.Lloc_001a14 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_002508 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000ddc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001184 - text_start) << 4), 2, 1, 0, 0, 0x20
    cro_patch ((.Lloc_00069c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_001a0c - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_002500 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_002510 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_002250 - text_start) << 4), 2, 2, 0, 0, 0x98
    cro_patch ((.Lloc_0027f4 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_002ab4 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_002d74 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x9c
    cro_patch ((.Lloc_002ec4 - text_start) << 4), 2, 0, 0, 0, 0x20bc
    cro_patch ((.Lloc_002ec0 - text_start) << 4), 2, 0, 0, 0, 0x20d4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2448
    cro_patch ((.Lloc_002ebc - text_start) << 4), 2, 0, 0, 0, 0x2708
    cro_patch ((.Lloc_002eb8 - text_start) << 4), 2, 0, 0, 0, 0x29c8
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x2cb0
    cro_patch 0x0002ca00, 2, 0, 0, 0, 0x2cb8
    cro_patch 0x0002ca40, 2, 0, 0, 0, 0x2cc0
    cro_patch 0x0002ca80, 2, 0, 0, 0, 0x2ccc
    cro_patch 0x0002cac0, 2, 0, 0, 0, 0x2cdc
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x288
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x290
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x298
    cro_patch 0x00002041, 2, 0, 0, 0, 0x2a0
    cro_patch 0x00002001, 2, 0, 0, 0, 0x2a4
    cro_patch 0x00002481, 2, 0, 0, 0, 0x2a8
    cro_patch 0x00002a41, 2, 0, 0, 0, 0x2a8
    cro_patch 0x00002501, 2, 0, 0, 0, 0x2ac
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x2ac
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x2b0
    cro_patch 0x00002a81, 2, 0, 0, 0, 0x2b0
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x2b4
    cro_patch 0x00002c81, 2, 0, 0, 0, 0x2b4
    cro_patch 0x00002541, 2, 0, 0, 0, 0x2b8
    cro_patch 0x00002b01, 2, 0, 0, 0, 0x2b8
    cro_patch 0x000022c1, 2, 0, 0, 0, 0x2bc
    cro_patch 0x00002881, 2, 0, 0, 0, 0x2bc
    cro_patch ((.Lloc_001fdc - text_start) << 4), 2, 0, 0, 0, 0x2c0
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x524
    cro_patch 0x00001e41, 2, 0, 0, 0, 0x610
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x6cc
    cro_patch 0x00001d81, 2, 0, 0, 0, 0x6d4
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x838
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x888
    cro_patch 0x00001c81, 2, 0, 0, 0, 0xa00
    cro_patch 0x00001c41, 2, 0, 0, 0, 0xa04
    cro_patch 0x00002181, 2, 0, 0, 0, 0xbb0
    cro_patch 0x00002141, 2, 0, 0, 0, 0xbb4
    cro_patch 0x000025c1, 2, 0, 0, 0, 0xdf0
    cro_patch 0x00002581, 2, 0, 0, 0, 0xe24
    cro_patch 0x000023c1, 2, 0, 0, 0, 0xefc
    cro_patch 0x00002381, 2, 0, 0, 0, 0xf30
    cro_patch 0x00002b81, 2, 0, 0, 0, 0x189c
    cro_patch 0x00002b41, 2, 0, 0, 0, 0x18d0
    cro_patch 0x00002981, 2, 0, 0, 0, 0x19a8
    cro_patch 0x00002941, 2, 0, 0, 0, 0x19dc
    cro_patch 0x00002e81, 2, 0, 0, 0, 0x1a38
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x1a64
    cro_patch 0x00003041, 2, 0, 0, 0, 0x1a6c
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x1ab4
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x1bb0
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x1bd8
    cro_patch 0x00002e01, 2, 0, 0, 0, 0x1eb8
    cro_patch 0x00002dc1, 2, 0, 0, 0, 0x1ef0
    cro_patch 0x000032c1, 2, 0, 0, 0, 0x1f24
    cro_patch 0x00003301, 2, 0, 0, 0, 0x1f28
    cro_patch 0x00003201, 2, 0, 0, 0, 0x1f2c
    cro_patch 0x000031c1, 2, 0, 0, 0, 0x1f64
    cro_patch 0x00001dc1, 2, 0, 0, 0, 0x1f98
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x1fa0
    cro_patch 0x00002081, 2, 0, 0, 0, 0x1fa8
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x2068
    cro_patch 0x00003101, 2, 0, 0, 0, 0x2070
    cro_patch 0x00000601, 2, 1, 0, 0, 0x40
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x48
    cro_patch 0x00001ec1, 2, 1, 0, 0, 0x48
    cro_patch 0x00002101, 2, 1, 0, 0, 0x68
    cro_patch 0x00002201, 2, 1, 0, 0, 0x70
    cro_patch 0x000027c1, 2, 1, 0, 0, 0x7c
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x88
    cro_patch 0x000030c1, 2, 1, 0, 0, 0x88
    cro_patch 0x00003181, 2, 1, 0, 0, 0xa8
    cro_patch 0x00000a01, 2, 1, 0, 0, 0xb0
    cro_patch 0x00000581, 2, 1, 0, 0, 0xb8
    cro_patch 0x00000441, 2, 1, 0, 0, 0xc0
    cro_patch 0x000004c1, 2, 1, 0, 0, 0xdb
    cro_patch 0x000006c1, 2, 1, 0, 0, 0xf4
    cro_patch 0x00000741, 2, 1, 0, 0, 0x10f
    cro_patch 0x00000801, 2, 1, 0, 0, 0x12e
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x14d
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x164
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x17e
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0x1a0
    cro_patch ((.Lloc_000b7c - text_start) << 4), 2, 1, 0, 0, 0x1c4
    cro_patch ((.Lloc_000d2c - text_start) << 4), 2, 1, 0, 0, 0x214
    cro_patch ((.Lloc_001078 - text_start) << 4), 2, 1, 0, 0, 0x224
    cro_patch ((.Lloc_0010ac - text_start) << 4), 2, 1, 0, 0, 0x224
    cro_patch ((.Lloc_0010dc - text_start) << 4), 2, 1, 0, 0, 0x224
    cro_patch ((.Lloc_001b24 - text_start) << 4), 2, 1, 0, 0, 0x280
    cro_patch ((.Lloc_001b58 - text_start) << 4), 2, 1, 0, 0, 0x280
    cro_patch ((.Lloc_001b88 - text_start) << 4), 2, 1, 0, 0, 0x280
    cro_patch ((.Lloc_002034 - text_start) << 4), 2, 1, 0, 0, 0x2dc
    cro_patch ((.Lloc_00206c - text_start) << 4), 2, 1, 0, 0, 0x31c
    cro_patch ((.Lloc_0020a0 - text_start) << 4), 2, 1, 0, 0, 0x31c
    cro_patch ((.Lloc_0020e0 - text_start) << 4), 2, 1, 0, 0, 0x31c
    cro_patch ((.Lloc_002114 - text_start) << 4), 2, 1, 0, 0, 0x31c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x2d34
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2d48
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x338
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x338

@ File offset 0x6a68.
data:
internal_patches_end:
data_start:
    .fill 0x10, 1, 0x00
    .word 0x00000012, 0x00000002, 0x00000000, 0x00000001
    .word 0x0000000f, 0x00000002, 0x00000000, 0x00000001
    .word 0x00050000, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00
    .word 0x3ea13709, 0x00000317, 0x00000014, 0x00000002
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000011, 0x00000002, 0x00000000
    .word 0x00000001, 0x00050001, 0x00000000, 0x00000000
    .fill 0x10, 1, 0x00
    .word 0x3ea136a4, 0x00000318, 0x00000000, 0x00000000
    .fill 0x3c, 1, 0x00

@ File offset 0x6b44.
data_end:
    .fill 0x4bc, 1, 0xcc

cro_end:
