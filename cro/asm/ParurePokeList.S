#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xd637a273, 0xe893730f, 0xb745b65d, 0x2dcf3714
    .word 0xcc1f8c2b, 0x9e3daded, 0x2f4e7899, 0x4b744c59
    .word 0x2d3d3c18, 0xe93604e7, 0x2b0c7e5a, 0x8545542c
    .word 0x010a2cad, 0xe5d488fb, 0x81d19e7c, 0xb2fef276
    .word 0x94ec0db3, 0x6bcf1e0e, 0x811458a0, 0xc65716e3
    .word 0xdccd4e43, 0xafc6a46a, 0x733317d4, 0x5de74075
    .word 0x6a5eea4f, 0x47f5c53e, 0x58d8264a, 0xd7b677bc
    .word 0x64b83abd, 0x88d902ea, 0x64dc3f68, 0x48b20286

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
    .word 0x00407c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x0040c8, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x004dc0, 0x0  @ indexed_imports
    .word 0x004dc0, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x006e78, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x006e78, 0x0  @ unknown_130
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

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZdaPv (VA 0x00357cd8 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZNK3pml8pokepara9CoreParam9CheckDirtEv (VA 0x00493508 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3app4util10EffectUtilC1Ev (VA 0x00306130 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3app4util10EffectUtil6CreateEPN4gfl24heap11CtrHeapBaseERKNS1_11DescriptionE (VA 0x00305b00 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util10EffectUtil25EffectSystemEntryResourceEPvjPN2nw3eft7EnvInfoE (VA 0x00305860 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZNK3app4util10EffectUtil7GetDataEj (VA 0x0048e764 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN7poke_3d5model10BaseCamera17SetupCameraLookAtERKN4gfl24math7Vector3ES6_S6_ (VA 0x0040d2f8 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN3app4util19AppRenderingManager25SetEffectRenderPathConfigENS1_15RenderPlaceType3TagERKN4gfl26Effect16EffectRenderPath6ConfigEj (VA 0x003096f4 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3app4util19AppRenderingManager15SetEffectCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030835c ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4util10EffectUtil53CreateAllEffectEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305a3c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util19AppRenderingManager27UnsetEffectRenderPathConfigENS1_15RenderPlaceType3TagEj (VA 0x00309e18 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util19AppRenderingManager17UnsetEffectCameraENS1_15RenderPlaceType3TagEj (VA 0x0030894c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3app4util10EffectUtil45KillAllEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305970 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util10EffectUtil25EffectSystemClearResourceEj (VA 0x003057ec ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util10EffectUtil34UpdateForMode1Res1EmitterSet1GroupEv (VA 0x003058d4 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3app4tool8PokeIcon23LoadDummyTextureRequestEv (VA 0x003053ec ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app4tool8PokeIcon26IsLoadDummyTextureFinishedEv (VA 0x003054b0 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3app4tool8PokeIcon23ReplaceReadDummyTextureEPN2nw3lyt7PictureEjj (VA 0x00305444 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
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

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN8PokeTool9nakayoshi13GetFriendshipEPKN3pml8pokepara9CoreParamEPKN8Savedata8MyStatusE (VA 0x004928e0 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZN3App5Event15PokeParureEvent17IsNoHungryPokemonE6MonsNo (VA 0x002d6c7c ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZNK3pml8pokepara9CoreParam7GetFeedEv (VA 0x00491ca4 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZNK3pml8pokepara9CoreParam16GetNadenadeValueEv (VA 0x004914b0 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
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

@ Import _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ File offset 0x528.
.type sub_000528, %function
sub_000528:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x530.
.type sub_000530, %function
sub_000530:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r7, r0
    bl import_veneer_000180
    mov r1, #1
    str r0, [sp, #4]
    bl import_veneer_000188
    mov r8, r0
    ldr r0, [sp, #4]
    mov r1, #0
    bl import_veneer_000190
    ldr r0, [r0]
    mov r2, #1
    str r0, [sp, #8]
    ldr r0, [r7, #136]
    ldr r1, [r0, #4]
    mov r0, #288
    bl import_veneer_000198
    ldr r9, .Lloc_000734
    mov r6, r0
    mov r4, #0
    add sl, r9, #288
    add fp, sl, #32

@ File offset 0x58c.
.Lloc_00058c:
    add r1, r4, r4, lsl #3
    add r0, r9, r1, lsl #2
    add r5, r6, r1, lsl #2
    vldmia r0, {s0-s7}
    vstmia r5, {s0-s7}
    ldr r0, [r0, #32]
    str r0, [r5, #32]
    ldr r1, [sl, r4, lsl #2]
    mov r0, r8
    bl import_veneer_0001a0
    str r0, [r5, #4]
    mov r1, r0
    ldr r2, [fp, r4, lsl #2]
    add r3, sp, #8
    mov r0, r8
    bl import_veneer_0001a8
    add r4, r4, #1
    cmp r4, #8
    str r0, [r5, #8]
    bcc .Lloc_00058c
    mov r0, #8
    str r0, [sp]
    ldr r1, [r7, #136]
    mov r3, r6
    mov r2, r8
    mov r0, r7
    bl import_veneer_0001b0
    mov r0, r6
    nop {0}
    bl import_veneer_0001b8
    mov r0, r7
    nop {0}
    bl import_veneer_0001c0
    ldr r5, .Lliteral_000738
    mov r8, r0
    mov r4, #0

@ File offset 0x61c.
.Lloc_00061c:
    mov r2, r5
    mov r1, r4
    mov r0, r8
    bl import_veneer_0001c8
    add r4, r4, #1
    cmp r4, #6
    bls .Lloc_00061c
    ldr r2, .Lliteral_00073c
    mov r1, #7
    mov r0, r8
    bl import_veneer_0001c8
    ldr r0, [r7, #152]
    nop {0}
    bl import_veneer_0001d0
    ldr sl, .Lloc_000740
    mov r5, r0
    mov r4, #0
    mov r9, #1
    sub fp, sl, #428

@ File offset 0x668.
.Lloc_000668:
    cmp r4, r5
    bcs .Lloc_000704
    ldr r0, [r7, #152]
    mov r1, r4
    bl import_veneer_0001d8
    mov r6, r0
    nop {0}
    bl import_veneer_0001e0
    cmp r0, #0
    nop {0}
    bne .Lloc_0006a8
    mov r0, r6
    bl import_veneer_0001e8
    cmp r0, #0
    nop {0}
    beq .Lloc_0006d0

@ File offset 0x6a8.
.Lloc_0006a8:
    add r0, sl, r4, lsl #3
    str r9, [sp]
    ldr r2, [r0, #4]
    mov r3, #1
    ldr r0, [sp, #4]
    mov r1, r3
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_0006e8

@ File offset 0x6d0.
.Lloc_0006d0:
    str r9, [sp]
    ldr r2, [sl, r4, lsl #3]
    mov r3, #1
    ldr r0, [sp, #4]
    mov r1, r3
    bl import_veneer_0001f0

@ File offset 0x6e8.
.Lloc_0006e8:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_000668
    add r0, sp, #8
    bl import_veneer_0001f8
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x704.
.Lloc_000704:
    mov r2, #1
    mov r1, r4
    mov r0, r8
    bl import_veneer_000200
    ldr r2, [fp, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_0006d0

@ File offset 0x734.
.Lloc_000734:
    .fill 0x4, 1, 0x00

@ File offset 0x738.
.Lliteral_000738:
    .word 0x00050006

@ File offset 0x73c.
.Lliteral_00073c:
    .word 0x00050007

@ File offset 0x740.
.Lloc_000740:
    .fill 0x4, 1, 0x00

@ File offset 0x744.
.type sub_000744, %function
sub_000744:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r6, r1
    sub sp, sp, #40
    ldr r0, [r0, #136]
    ldr r1, [r0, #4]
    mov r0, #40
    bl import_veneer_000210
    cmp r0, #0
    blne import_veneer_000218
    str r0, [r4, #156]
    ldr r0, .Lloc_000918
    mov r9, #1
    mov r5, #0
    mov r2, sp
    ldr r0, [r0]
    str r9, [sp]
    str r9, [sp, #4]
    str r0, [sp, #16]
    add r0, sp, #16
    strb r9, [sp, #8]
    str r0, [sp, #12]
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    ldr r0, [r4, #156]
    bl import_veneer_000220
    mov r3, #0
    ldr r0, [r4, #156]
    mov r2, r3
    mov r1, r6
    bl import_veneer_000228
    ldr r0, [r4, #156]
    mov r1, #0
    bl import_veneer_000230
    ldr r6, [r0, #8]
    mov r8, r5
    mov r1, #0
    ldr r0, [r6]
    ldr r2, [r6, #8]
    ldr r7, [r0, #4]
    cmp r2, #0
    ldr r0, [r6, #12]
    ldrhi r3, [r6, #4]
    movhi ip, #12
    bls .Lloc_000820

@ File offset 0x7f8.
.Lloc_0007f8:
    add sl, ip, r0, lsl #4
    ldrb sl, [r3, sl]
    cmp sl, #0
    beq .Lloc_0008f8
    add r0, r0, #1
    cmp r2, r0
    movls r0, #0
    add r1, r1, #1
    cmp r2, r1
    bhi .Lloc_0007f8

@ File offset 0x820.
.Lloc_000820:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000238

@ File offset 0x834.
.Lloc_000834:
    add r0, r5, #4
    strb r9, [r5, #12]
    stm r0, {r7, r8}
    mov r3, #0
    ldr r0, [r7]
    add r2, r4, #164
    add r1, r4, #160
    str r0, [r5]
    ldr r0, [r7]
    str r5, [r0, #4]
    str r5, [r7]
    ldr r0, [r6, #16]
    add r0, r0, #1
    str r0, [r6, #16]
    ldr r0, [r4, #136]
    bl import_veneer_000240
    vldr s0, .Lliteral_00091c
    add r3, sp, #24
    vldr s1, .Lliteral_000920
    vldr s2, .Lliteral_000928
    add r2, sp, #12
    vstmia r3, {s0-s1}
    mov r1, sp
    vstr s0, [sp, #32]
    vstr s0, [sp, #12]
    vstr s0, [sp, #16]
    vstr s0, [sp, #20]
    vldr s1, .Lliteral_000924
    vstmia sp, {s0-s2}
    ldr r0, [r4, #164]
    bl import_veneer_000248
    ldr r0, [r4, #156]
    mov r1, #0
    bl import_veneer_000230
    ldr ip, [r4, #140]
    mov r3, #0
    mov r2, r0
    mov r1, r3
    mov r0, ip
    bl import_veneer_000250
    mov r3, #0
    ldr r0, [r4, #140]
    ldr r2, [r4, #164]
    mov r1, r3
    bl import_veneer_000258
    ldr r0, [r4, #156]
    add sp, sp, #40
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000260

@ File offset 0x8f8.
.Lloc_0008f8:
    add r1, r0, #1
    cmp r1, r2
    str r1, [r6, #12]
    movcs r1, #0
    adds r5, r3, r0, lsl #4
    str r1, [r6, #12]
    bne .Lloc_000834
    b .Lloc_000820

@ File offset 0x918.
.Lloc_000918:
    .fill 0x4, 1, 0x00

@ File offset 0x91c.
.Lliteral_00091c:
    .fill 0x4, 1, 0x00

@ File offset 0x920.
.Lliteral_000920:
    .word 0x3f800000

@ File offset 0x924.
.Lliteral_000924:
    .word 0x40a00000

@ File offset 0x928.
.Lliteral_000928:
    .word 0x41200000

@ File offset 0x92c.
.type sub_00092c, %function
sub_00092c:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #156]
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_000998
    ldrb r1, [r4, #183]
    cmp r1, #0
    beq .Lloc_00095c
    cmp r1, #1
    beq .Lloc_00099c
    b .Lloc_000994

@ File offset 0x95c.
.Lloc_00095c:
    mov r2, #0
    ldr r0, [r4, #140]
    mov r1, r2
    bl import_veneer_000268
    mov r2, #0
    ldr r0, [r4, #140]
    mov r1, r2
    bl import_veneer_000270
    ldr r0, [r4, #156]
    nop {0}
    bl import_veneer_000278
    ldrb r0, [r4, #183]
    add r0, r0, #1
    strb r0, [r4, #183]

@ File offset 0x994.
.Lloc_000994:
    mov r0, #0

@ File offset 0x998.
.Lloc_000998:
    pop {r4, r5, r6, pc}

@ File offset 0x99c.
.Lloc_00099c:
    mov r1, #0
    bl import_veneer_000280
    ldr r0, [r4, #164]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0009c4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #164]

@ File offset 0x9c4.
.Lloc_0009c4:
    ldr r0, [r4, #160]
    cmp r0, #0
    beq .Lloc_0009e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #160]

@ File offset 0x9e0.
.Lloc_0009e0:
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_0009fc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #156]

@ File offset 0x9fc.
.Lloc_0009fc:
    mov r0, #1
    strb r5, [r4, #183]
    pop {r4, r5, r6, pc}

@ File offset 0xa08.
.type sub_000a08, %function
sub_000a08:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #92
    ldr r0, .Lloc_000c08
    mov r5, r2
    add r6, sp, #80
    ldrd r2, [r0, #32]
    stm r6, {r1, r2, r3}
    add r2, r0, #40
    vldmia r2, {s0-s2}
    add r2, r0, #56
    vldmia r2, {s3-s6}
    add r2, sp, #40
    vstmia r2, {s0-s2}
    add r2, sp, #56
    vstmia r2, {s3-s6}
    ldr r0, [r0, #76]
    str r1, [sp, #52]
    str r1, [sp, #72]
    str r0, [sp, #76]
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #48
    bl import_veneer_000210
    cmp r0, #0
    beq .Lloc_000a80
    ldr r1, [r4, #136]
    ldr r2, [r1, #8]
    mov r1, r5
    bl import_veneer_000288

@ File offset 0xa80.
.Lloc_000a80:
    str r0, [r4, #168]
    ldr r0, [r4, #136]
    ldr r1, [r0, #8]
    mov r0, #40
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_000aac
    ldr r1, [r4, #136]
    ldr r1, [r1, #8]
    bl import_veneer_000290

@ File offset 0xaac.
.Lloc_000aac:
    mov r1, #0
    add r3, sp, #28
    str r0, [r4, #172]
    mov r2, #8
    strd r0, [sp, #20]
    stm r3, {r1, r2}
    add r2, sp, #40
    ldr r0, [r4, #168]
    mov r1, #2
    str r2, [sp, #8]
    str r0, [sp, #16]
    mov r7, #1
    add r3, sp, #80
    str r1, [sp, #12]
    stm sp, {r3, r7}
    ldr r1, [r4, #136]
    mov r3, #2
    mov r2, #0
    mov r0, r4
    bl import_veneer_000298
    mov r0, r4
    nop {0}
    bl sub_000530
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r6, r0
    mov r1, #1
    bl import_veneer_000188
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000190
    ldr r0, [r0]
    mov r3, #3
    mov r2, #107
    str r0, [sp]
    mov r1, #1
    mov r0, r6
    bl import_veneer_0002a0
    mov r3, #4
    mov r2, #109
    mov r1, #1
    mov r0, r6
    bl import_veneer_0002a0
    mov r3, #5
    mov r2, #111
    mov r1, #1
    mov r0, r6
    bl import_veneer_0002a0
    mov r1, #102
    mov r0, r5
    bl import_veneer_0001a0
    mov r1, r0
    mov r3, sp
    mov r2, #21
    mov r0, r5
    bl import_veneer_0002a8
    mov r1, r0
    mov r2, #6
    mov r0, r6
    bl import_veneer_0002b0
    mov r1, #96
    mov r0, r5
    bl import_veneer_0001a0
    mov r1, r0
    mov r3, sp
    mov r2, #35
    mov r0, r5
    bl import_veneer_0002a8
    mov r1, r0
    mov r2, #7
    mov r0, r6
    bl import_veneer_0002b0
    mov r0, sp
    nop {0}
    bl import_veneer_0001f8
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r2, #0
    mov r3, #1
    mov r1, r2
    str r7, [sp]
    bl import_veneer_0001f0
    add sp, sp, #92
    pop {r4, r5, r6, r7, pc}

@ File offset 0xc08.
.Lloc_000c08:
    .fill 0x4, 1, 0x00

@ File offset 0xc0c.
.type sub_000c0c, %function
sub_000c0c:
    cmp r1, #5
    push {r4, lr}
    bhi .Lloc_000c24
    bl sub_0011a0
    mov r0, #0
    pop {r4, pc}

@ File offset 0xc24.
.Lloc_000c24:
    cmp r1, #6
    beq .Lloc_000c38
    cmp r1, #7
    beq .Lloc_000c54
    b .Lloc_000c68

@ File offset 0xc38.
.Lloc_000c38:
    ldr r2, [r0, #144]
    ldrb r1, [r0, #182]
    ldr r0, [r2]
    ldr r3, [r0]
    mov r0, r2
    blx r3
    b .Lloc_000c68

@ File offset 0xc54.
.Lloc_000c54:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #6
    blx r2

@ File offset 0xc68.
.Lloc_000c68:
    mov r0, #0
    pop {r4, pc}

@ File offset 0xc70.
.type sub_000c70, %function
sub_000c70:
    push {r4, r5, r6, lr}
    mov r5, #0
    mov r4, r0
    strb r5, [r0, #184]
    ldr r0, [r0]
    ldr r1, [r0, #68]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne .Lloc_000d7c
    mov r0, r4
    bl sub_00092c
    cmp r0, #0
    beq .Lloc_000d78
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_000d30
    ldrb r1, [r4, #183]
    cmp r1, #0
    beq .Lloc_000ccc
    cmp r1, #1
    beq .Lloc_000cfc
    b .Lloc_000d7c

@ File offset 0xccc.
.Lloc_000ccc:
    nop {0}
    bl import_veneer_0002b8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d7c
    ldr r0, [r4, #136]
    ldr r1, [r0, #4]
    ldr r0, [r4, #176]
    bl import_veneer_0002c0
    ldrb r0, [r4, #183]
    add r0, r0, #1
    strb r0, [r4, #183]

@ File offset 0xcfc.
.Lloc_000cfc:
    ldr r0, [r4, #176]
    bl import_veneer_0002c8
    cmp r0, #0
    nop {0}
    beq .Lloc_000d7c
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_000d2c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #176]

@ File offset 0xd2c.
.Lloc_000d2c:
    strb r5, [r4, #183]

@ File offset 0xd30.
.Lloc_000d30:
    mov r0, r4
    bl import_veneer_0002d0
    ldr r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_000d58
    bl import_veneer_0002d8
    nop {0}
    nop {0}
    bl import_veneer_0002e0
    str r5, [r4, #172]

@ File offset 0xd58.
.Lloc_000d58:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_000d74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #168]

@ File offset 0xd74.
.Lloc_000d74:
    mov r0, #1

@ File offset 0xd78.
.Lloc_000d78:
    pop {r4, r5, r6, pc}

@ File offset 0xd7c.
.Lloc_000d7c:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xd84.
.type sub_000d84, %function
sub_000d84:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #8
    ldrb r0, [r0, #184]
    mov r5, r1
    cmp r0, #0
    beq .Lloc_000de0
    mov r0, r4
    bl import_veneer_000180
    mov r8, #0
    mov r7, #128
    stm sp, {r7, r8}
    ldr r1, [r4, #140]
    mov r6, r0
    mov r3, r8
    mov r2, r5
    bl import_veneer_0002e8
    stm sp, {r7, r8}
    ldr r1, [r4, #140]
    mov r3, #1
    mov r2, r5
    mov r0, r6
    bl import_veneer_0002e8

@ File offset 0xde0.
.Lloc_000de0:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xde8.
.type sub_000de8, %function
sub_000de8:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r3
    bl sub_000a08
    ldr r0, [r5, #132]
    ldr r1, [r0]
    mov r0, r5
    bl sub_0011a0
    mov r0, r5
    bl import_veneer_000180
    ldrb r1, [r5, #182]
    ldr r2, .Lloc_000eac
    mov r3, #1
    ldr r2, [r2, r1, lsl #2]
    mov r1, r3
    bl import_veneer_000208
    ldr r0, [r5, #136]
    ldr r1, [r0, #4]
    mov r0, #24
    bl import_veneer_000210
    movs ip, r0
    beq .Lloc_000e60
    ldr r0, [r5, #136]
    mov r1, #1
    str r1, [sp]
    add r0, r0, #4
    mov r3, #6
    ldm r0, {r1, r2}
    mov r0, ip
    bl import_veneer_0002f0

@ File offset 0xe60.
.Lloc_000e60:
    mov r4, #0
    str r0, [r5, #176]

@ File offset 0xe68.
.Lloc_000e68:
    ldr r0, [r5, #176]
    mov r1, r4
    bl import_veneer_0002f8
    add r4, r4, #1
    cmp r4, #7
    bcc .Lloc_000e68
    ldr r0, [r5, #136]
    ldr r1, [r0, #4]
    ldr r0, [r5, #176]
    bl import_veneer_000300
    mov r1, r6
    mov r0, r5
    bl sub_000744
    add r1, r5, #128
    mov r0, r5
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000308

@ File offset 0xeac.
.Lloc_000eac:
    .fill 0x4, 1, 0x00

@ File offset 0xeb0.
.type sub_000eb0, %function
sub_000eb0:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    bl import_veneer_000310
    ldrb r0, [r4, #181]
    cmp r0, #0
    beq .Lloc_000ed4
    cmp r0, #1
    bne .Lloc_000fb8
    b .Lloc_000f14

@ File offset 0xed4.
.Lloc_000ed4:
    ldr r0, [r4, #152]
    bl import_veneer_0001d0
    ldrb r1, [r4, #180]
    cmp r0, r1
    bls .Lloc_000fb8
    ldr r0, [r4, #152]
    bl import_veneer_0001d8
    ldr ip, [r4, #176]
    mov r2, r0
    ldrb r1, [r4, #180]
    mov r3, #0
    mov r0, ip
    bl import_veneer_000318
    ldrb r0, [r4, #181]
    add r0, r0, #1
    strb r0, [r4, #181]

@ File offset 0xf14.
.Lloc_000f14:
    ldrb r1, [r4, #180]
    ldr r0, [r4, #176]
    bl import_veneer_000320
    cmp r0, #0
    nop {0}
    beq .Lloc_000fb8
    ldrb r5, [r4, #180]
    mov r0, r4
    bl import_veneer_000180
    mov r6, r0
    mov r1, #1
    bl import_veneer_000188
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000190
    ldr r0, [r0]
    str r0, [sp]
    ldr r0, .Lloc_000fc4
    ldr r1, [r0, r5, lsl #2]
    mov r0, r7
    bl import_veneer_0001a0
    mov r1, r0
    mov r3, sp
    mov r2, #11
    mov r0, r7
    bl import_veneer_000328
    mov r5, r0
    mov r0, sp
    bl import_veneer_0001f8
    mov r2, r5
    mov r5, #0
    str r5, [sp]
    ldrb r1, [r4, #180]
    ldr r0, [r4, #176]
    mov r3, r5
    bl import_veneer_000330
    ldrb r0, [r4, #180]
    strb r5, [r4, #181]
    add r0, r0, #1
    strb r0, [r4, #180]

@ File offset 0xfb8.
.Lloc_000fb8:
    ldr r0, [r4, #156]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000338

@ File offset 0xfc4.
.Lloc_000fc4:
    .fill 0x4, 1, 0x00

@ File offset 0xfc8.
.type sub_000fc8, %function
sub_000fc8:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldrb r0, [r0, #183]
    cmp r0, #0
    beq .Lloc_000fe8
    cmp r0, #1
    bne .Lloc_0010e0
    b .Lloc_001010

@ File offset 0xfe8.
.Lloc_000fe8:
    ldr r0, [r4, #176]
    bl import_veneer_000340
    cmp r0, #0
    nop {0}
    beq .Lloc_0010e0
    ldr r0, [r4, #176]
    bl import_veneer_000348
    ldrb r0, [r4, #183]
    add r0, r0, #1
    strb r0, [r4, #183]

@ File offset 0x1010.
.Lloc_001010:
    ldr r0, [r4, #176]
    bl import_veneer_000350
    cmp r0, #0
    nop {0}
    beq .Lloc_0010e0
    ldr r0, [r4, #152]
    mov r5, #0
    bl import_veneer_0001d0
    cmp r0, #0
    ldrhi r8, .Lloc_0010e8
    bls .Lloc_0010c0

@ File offset 0x103c.
.Lloc_00103c:
    mov r0, r4
    bl import_veneer_000180
    mov r6, r0
    mov r1, #1
    bl import_veneer_000188
    mov r7, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000190
    ldr r0, [r0]
    str r0, [sp]
    ldr r1, [r8, r5, lsl #2]
    mov r0, r7
    bl import_veneer_0001a0
    mov r1, r0
    mov r3, sp
    mov r2, #11
    mov r0, r7
    bl import_veneer_000328
    mov r6, r0
    mov r0, sp
    bl import_veneer_0001f8
    mov r3, #0
    ldr r0, [r4, #176]
    mov r1, r6
    mov r2, r3
    bl import_veneer_000358
    ldr r0, [r4, #152]
    add r5, r5, #1
    bl import_veneer_0001d0
    cmp r0, r5
    nop {0}
    bhi .Lloc_00103c

@ File offset 0x10c0.
.Lloc_0010c0:
    mov r0, #0
    strb r0, [r4, #181]
    strb r0, [r4, #183]
    mov r1, #1
    mov r0, r4
    bl import_veneer_000360
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10e0.
.Lloc_0010e0:
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x10e8.
.Lloc_0010e8:
    .fill 0x4, 1, 0x00

@ File offset 0x10ec.
.type sub_0010ec, %function
sub_0010ec:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r6, r1
    ldr r2, [r2, #20]
    mov r7, r3
    mov r1, r5
    mov r3, r2
    bl import_veneer_000368
    ldr r2, .Lloc_00119c
    mov r1, #0
    str r1, [r0, #144]
    str r2, [r0]
    str r1, [r0, #148]
    str r1, [r0, #152]
    str r1, [r0, #156]
    add r8, r0, #128
    str r1, [r0, #160]
    add r3, r2, #100
    str r1, [r0, #164]
    stm r8, {r3, r6}
    mov r4, r0
    str r1, [r0, #168]
    add r8, r4, #136
    str r1, [r4, #172]
    str r1, [r4, #176]
    stm r8, {r5, r7}
    mov r2, #255
    strb r1, [r4, #180]
    mov r3, #6
    strb r2, [r4, #181]
    strb r3, [r4, #182]
    mov ip, #1
    strb r1, [r4, #183]
    strb ip, [r4, #184]
    bl import_veneer_000360
    bl import_veneer_000370
    ldr r1, [r0, #36]
    ldr r0, [r1, #4]
    add r2, r0, #3744
    str r2, [r4, #148]
    ldr r1, [r1, #12]
    mov r0, r4
    str r1, [r4, #152]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x119c.
.Lloc_00119c:
    .fill 0x4, 1, 0x00

@ File offset 0x11a0.
.type sub_0011a0, %function
sub_0011a0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #20
    mov r5, r1
    mov r8, r0
    bl import_veneer_000180
    str r0, [sp, #4]
    ldrb r0, [r8, #182]
    cmp r0, r5
    beq .Lloc_0016f4
    and r1, r5, #255
    strb r1, [r8, #182]
    ldr r0, [r8, #152]
    bl import_veneer_0001d8
    mov r1, #2
    str r0, [sp, #8]
    bl import_veneer_0003e0
    mov r7, r0
    ldr r0, [sp, #8]
    bl import_veneer_0001e8
    str r0, [sp, #12]
    ldr r0, [r8, #132]
    ldrb r1, [r8, #182]
    ldr r0, [r0]
    cmp r1, r0
    beq .Lloc_00120c
    cmp r7, #0
    beq .Lloc_00122c

@ File offset 0x120c.
.Lloc_00120c:
    mov r0, r8
    bl import_veneer_0001c0
    mov r1, #6
    nop {0}
    bl import_veneer_0003e8
    nop {0}
    nop {0}
    b .Lloc_001240

@ File offset 0x122c.
.Lloc_00122c:
    mov r0, r8
    bl import_veneer_0001c0
    mov r2, #0
    mov r1, #6
    bl import_veneer_0003f0

@ File offset 0x1240.
.Lloc_001240:
    add r3, sp, #4
    mov r1, #0
    ldm r3, {r0, r2}
    bl import_veneer_0003f8
    ldr r0, [sp, #4]
    mov r3, #2
    mov r2, #105
    mov r1, #1
    bl import_veneer_000400
    ldr r9, [sp, #8]
    mov r0, r8
    bl import_veneer_000180
    mov r4, #0
    cmp r7, #0
    mov sl, r0
    mov r6, r4
    mov r3, #128
    bne .Lloc_0012e8
    ldr r1, [r8, #148]
    mov r4, #1
    mov r0, r9
    bl import_veneer_000408
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_0012e4
    sub r1, r0, #1
    cmp r1, #48
    movls r6, #1
    bls .Lloc_0012e4
    sub r1, r0, #50
    cmp r1, #49
    movls r6, #2
    bls .Lloc_0012e4
    sub r1, r0, #100
    cmp r1, #49
    movls r6, #3
    bls .Lloc_0012e4
    sub r0, r0, #150
    cmp r0, #104
    movls r6, #4
    movhi r6, #5

@ File offset 0x12e4.
.Lloc_0012e4:
    mov r3, #255

@ File offset 0x12e8.
.Lloc_0012e8:
    mov r2, #107
    mov r1, #1
    mov r0, sl
    bl import_veneer_000410
    mov r3, r4
    mov r2, #143
    mov r1, #1
    mov r0, sl
    bl import_veneer_000208
    ldr r9, .Lloc_00171c
    mov r4, #0

@ File offset 0x1314.
.Lloc_001314:
    cmp r4, r6
    ldr r2, [r9, r4, lsl #2]
    bcs .Lloc_00133c
    mov r3, #1
    mov r1, r3
    mov r0, sl
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_00134c

@ File offset 0x133c.
.Lloc_00133c:
    mov r3, #0
    mov r1, #1
    mov r0, sl
    bl import_veneer_000208

@ File offset 0x134c.
.Lloc_00134c:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_001314
    ldr sl, [sp, #8]
    mov r0, r8
    bl import_veneer_000180
    mov r4, #0
    cmp r7, #0
    mov fp, r0
    mov r6, r4
    mov r9, #128
    bne .Lloc_0013f8
    mov r0, sl
    bl import_veneer_000418
    nop {0}
    nop {0}
    bl import_veneer_000420
    cmp r0, #0
    nop {0}
    bne .Lloc_0013f8
    mov r4, #1
    mov r0, sl
    bl import_veneer_000428
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_0013f4
    sub r1, r0, #1
    cmp r1, #48
    movls r6, #1
    bls .Lloc_0013f4
    sub r1, r0, #50
    cmp r1, #49
    movls r6, #2
    bls .Lloc_0013f4
    sub r1, r0, #100
    cmp r1, #49
    movls r6, #3
    bls .Lloc_0013f4
    sub r0, r0, #150
    cmp r0, #104
    movls r6, #4
    movhi r6, #5

@ File offset 0x13f4.
.Lloc_0013f4:
    mov r9, #255

@ File offset 0x13f8.
.Lloc_0013f8:
    mov r3, r9
    mov r2, #109
    mov r1, #1
    mov r0, fp
    bl import_veneer_000410
    mov r3, r4
    mov r2, #145
    mov r1, #1
    mov r0, fp
    bl import_veneer_000208
    ldr r9, .Lloc_001720
    mov r4, #0

@ File offset 0x1428.
.Lloc_001428:
    cmp r4, r6
    ldr r2, [r9, r4, lsl #2]
    bcs .Lloc_001450
    mov r3, #1
    mov r1, r3
    mov r0, fp
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_001460

@ File offset 0x1450.
.Lloc_001450:
    mov r3, #0
    mov r1, #1
    mov r0, fp
    bl import_veneer_000208

@ File offset 0x1460.
.Lloc_001460:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_001428
    ldr r9, [sp, #8]
    mov r0, r8
    bl import_veneer_000180
    mov r4, #0
    cmp r7, #0
    mov r8, r0
    mov r6, r4
    mov r3, #128
    bne .Lloc_0014ec
    mov r4, #1
    mov r0, r9
    bl import_veneer_000430
    cmp r0, #0
    moveq r6, #0
    beq .Lloc_0014e8
    sub r1, r0, #1
    cmp r1, #48
    movls r6, #1
    bls .Lloc_0014e8
    sub r1, r0, #50
    cmp r1, #49
    movls r6, #2
    bls .Lloc_0014e8
    sub r1, r0, #100
    cmp r1, #49
    movls r6, #3
    bls .Lloc_0014e8
    sub r0, r0, #150
    cmp r0, #104
    movls r6, #4
    movhi r6, #5

@ File offset 0x14e8.
.Lloc_0014e8:
    mov r3, #255

@ File offset 0x14ec.
.Lloc_0014ec:
    mov r2, #111
    mov r1, #1
    mov r0, r8
    bl import_veneer_000410
    mov r3, r4
    mov r2, #147
    mov r1, #1
    mov r0, r8
    bl import_veneer_000208
    ldr r9, .Lloc_001724
    mov r4, #0

@ File offset 0x1518.
.Lloc_001518:
    cmp r4, r6
    ldr r2, [r9, r4, lsl #2]
    bcs .Lloc_001540
    mov r3, #1
    mov r1, r3
    mov r0, r8
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_001550

@ File offset 0x1540.
.Lloc_001540:
    mov r3, #0
    mov r1, #1
    mov r0, r8
    bl import_veneer_000208

@ File offset 0x1550.
.Lloc_001550:
    add r4, r4, #1
    cmp r4, #5
    bcc .Lloc_001518
    cmp r7, #0
    bne .Lloc_001598
    ldr r0, [sp, #8]
    bl import_veneer_0001e0
    ldr r1, [sp, #12]
    orrs r0, r0, r1
    beq .Lloc_001598
    mov r3, #1
    ldr r0, [sp, #4]
    mov r2, #127
    mov r1, r3
    bl import_veneer_000208
    nop {0}
    nop {0}
    b .Lloc_0015ac

@ File offset 0x1598.
.Lloc_001598:
    ldr r0, [sp, #4]
    mov r3, #0
    mov r2, #127
    mov r1, #1
    bl import_veneer_000208

@ File offset 0x15ac.
.Lloc_0015ac:
    ldr fp, .Lloc_001728
    mov r4, #0
    mov r6, #1
    add r8, fp, #24
    add r9, fp, #72
    add sl, fp, #48

@ File offset 0x15c4.
.Lloc_0015c4:
    cmp r4, r5
    bne .Lloc_0016fc
    mov r3, #1
    str r6, [sp]
    ldr r2, [fp, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r1, r3
    bl import_veneer_0001f0
    cmp r7, #0
    nop {0}
    bne .Lloc_00165c
    ldr r0, [sp, #8]
    bl import_veneer_000438
    cmp r0, #0
    nop {0}
    beq .Lloc_00165c
    ldr r0, [sp, #12]
    cmp r0, #0
    beq .Lloc_0016a8
    ldr r2, [r8, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000440
    ldr r2, [sl, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000440
    mov r3, #1
    str r6, [sp]
    ldr r2, [r9, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r1, r3
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_0016e8

@ File offset 0x165c.
.Lloc_00165c:
    ldr r2, [r8, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000440
    ldr r2, [r9, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000440
    mov r3, #1
    str r6, [sp]
    ldr r2, [sl, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r1, r3
    bl import_veneer_0001f0
    nop {0}
    nop {0}
    b .Lloc_0016e8

@ File offset 0x16a8.
.Lloc_0016a8:
    ldr r2, [sl, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000440
    ldr r2, [r9, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000440
    mov r3, #1
    str r6, [sp]
    ldr r2, [r8, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r1, r3
    bl import_veneer_0001f0

@ File offset 0x16e8.
.Lloc_0016e8:
    add r4, r4, #1
    cmp r4, #6
    bcc .Lloc_0015c4

@ File offset 0x16f4.
.Lloc_0016f4:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x16fc.
.Lloc_0016fc:
    ldr r2, [fp, r4, lsl #2]
    ldr r0, [sp, #4]
    mov r3, #0
    mov r1, #1
    bl import_veneer_000440
    nop {0}
    nop {0}
    b .Lloc_00165c

@ File offset 0x171c.
.Lloc_00171c:
    .fill 0x4, 1, 0x00

@ File offset 0x1720.
.Lloc_001720:
    .fill 0x4, 1, 0x00

@ File offset 0x1724.
.Lloc_001724:
    .fill 0x4, 1, 0x00

@ File offset 0x1728.
.Lloc_001728:
    .fill 0x4, 1, 0x00

@ File offset 0x172c.
.type sub_00172c, %function
sub_00172c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_release_result_at_00172c, 0x10
#else
    push {r4, lr}
    bl import_veneer_000378
    pop {r4, lr}
    b import_veneer_0002e0
#endif

@ File offset 0x173c.
.type sub_00173c, %function
sub_00173c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_forward_at_00173c, 0x4
#else
    b import_veneer_000378
#endif

@ File offset 0x1740.
.type sub_001740, %function
sub_001740:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_call_sequence_value_at_001740, 0x2c
    .set .Lloc_001768, sub_001740 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    bl import_veneer_000380
    cmp r0, #0
    moveq r0, #1
    beq .Lloc_001768
    ldr r0, [r4, #76]
    bl import_veneer_000388
    mov r0, #0

@ File offset 0x1768.
.Lloc_001768:
    pop {r4, pc}
#endif

@ File offset 0x176c.
.type sub_00176c, %function
sub_00176c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_forward_loaded_at_00176c, 0x8
#else
    ldr r0, [r0, #76]
    b import_veneer_000390
#endif

@ File offset 0x1774.
.type sub_001774, %function
sub_001774:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r6, r0
    sub sp, sp, #132
    ldr r1, [r0, #36]
    mov r0, #312
    bl import_veneer_000210
    cmp r0, #0
    blne import_veneer_000398
    str r0, [r6, #76]
    ldr r1, .Lloc_001864
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0003a0
    mov r7, #0
    mov r9, #1
    strb r7, [r0, #84]
    mov r5, r0
    mov r4, r7
    mov sl, #32
    mov r8, #4
    mov fp, #16
    strb r9, [r0, #85]

@ File offset 0x17d0.
.Lloc_0017d0:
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
    bl import_veneer_0003a8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_0017d0
    str r7, [sp, #40]
    mov r0, #8
    strb r9, [sp, #60]
    str r7, [sp, #68]
    str r7, [sp, #72]
    str r7, [sp, #44]
    strb r9, [sp, #88]
    str r7, [sp, #96]
    str r7, [sp, #100]
    strb r0, [sp, #32]
    bl import_veneer_000370
    nop {0}
    nop {0}
    bl import_veneer_0003b0
    str r0, [sp]
    ldr r0, [r6, #76]
    mov r3, #0
    add r2, r6, #40
    add r1, sp, #32
    bl import_veneer_0003b8
    add sp, sp, #132
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1864.
.Lloc_001864:
    .fill 0x4, 1, 0x00
    str r1, [r0, #32]
    bx lr

@ File offset 0x1870.
.type sub_001870, %function
sub_001870:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_001890
    cmp r0, #1
    bne .Lloc_001920
    b .Lloc_0018d8

@ File offset 0x1890.
.Lloc_001890:
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0018cc
    bl import_veneer_0003c0
    cmp r0, #0
    nop {0}
    bne .Lloc_001920
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_0018cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #80]

@ File offset 0x18cc.
.Lloc_0018cc:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x18d8.
.Lloc_0018d8:
    ldr r0, [r4, #76]
    bl import_veneer_0003c8
    cmp r0, #0
    nop {0}
    beq .Lloc_001920
    ldr r0, [r4, #76]
    cmp r0, #0
    beq .Lloc_001904
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x1904.
.Lloc_001904:
    add r0, r4, #40
    bl import_veneer_0003d0
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_0003d8
    mov r0, #1
    pop {r4, pc}

@ File offset 0x1920.
.Lloc_001920:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x1928.
.type sub_001928, %function
sub_001928:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_call_and_return_at_001928_uint32, 0x28
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r5, r2
    mov r1, r2
    bl import_veneer_000448
    ldr r0, [r4, #76]
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000450
#endif

@ File offset 0x1950.
.type sub_001950, %function
sub_001950:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #8
    cmp r0, #0
    beq .Lloc_001974
    cmp r0, #1
    bne .Lloc_001a6c
    b .Lloc_0019d8

@ File offset 0x1974.
.Lloc_001974:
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
    mov r1, #5242880
    mov r2, r5
    str r1, [sp]
    mov r3, #524288
    mov r1, r2
    add r0, r4, #40
    bl import_veneer_000468
    mov r0, r4
    nop {0}
    bl sub_001774
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x19d8.
.Lloc_0019d8:
    ldr r0, [r4, #76]
    bl import_veneer_000388
    ldr r0, [r4, #76]
    nop {0}
    bl import_veneer_000470
    cmp r0, #0
    nop {0}
    beq .Lloc_001a6c
    ldr r1, [r4, #36]
    mov r0, #24
    bl import_veneer_000210
    cmp r0, #0
    ldrne r1, [r4, #36]
    blne import_veneer_000478
    str r0, [r4, #80]
    ldr r1, [r0, #4]
    mov r6, r0
    mov r0, #60
    bl import_veneer_000210
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_001a38
    bl sub_00211c
    mov r5, r0

@ File offset 0x1a38.
.Lloc_001a38:
    mov r1, r5
    mov r0, r6
    bl import_veneer_000480
    str r6, [r5, #20]
    str r5, [r4, #84]
    ldr r1, [r4, #32]
    ldr r3, [r4, #76]
    mov r0, r5
    add r2, r4, #40
    bl sub_001e58
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x1a6c.
.Lloc_001a6c:
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x1a78.
.type sub_001a78, %function
sub_001a78:
    push {r4, lr}
    bl import_veneer_000488
    ldr r1, .Lloc_001ab0
    mov r4, #0
    str r1, [r0]
    str r4, [r0, #32]
    str r4, [r0, #36]!
    add r0, r0, #4
    bl import_veneer_000490
    sub r0, r0, #40
    str r4, [r0, #76]
    str r4, [r0, #80]
    str r4, [r0, #84]
    pop {r4, pc}

@ File offset 0x1ab0.
.Lloc_001ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ab4.
.type sub_001ab4, %function
sub_001ab4:
    ldr r1, .Lloc_001af4
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000498
    sub r4, r0, #40
    ldr r0, .Lloc_001af8
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001ae8
    bl import_veneer_0004a0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1ae8.
.Lloc_001ae8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002e0

@ File offset 0x1af4.
.Lloc_001af4:
    .fill 0x4, 1, 0x00

@ File offset 0x1af8.
.Lloc_001af8:
    .fill 0x4, 1, 0x00

@ File offset 0x1afc.
.type sub_001afc, %function
sub_001afc:
    ldr r1, .Lloc_001b38
    push {r4, lr}
    str r1, [r0], #40
    bl import_veneer_000498
    sub r4, r0, #40
    ldr r0, .Lloc_001b3c
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001b30
    bl import_veneer_0004a0
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x1b30.
.Lloc_001b30:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x1b38.
.Lloc_001b38:
    .fill 0x4, 1, 0x00

@ File offset 0x1b3c.
.Lloc_001b3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1b40.
.type sub_001b40, %function
sub_001b40:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    bl import_veneer_0004a8
    ldr r0, [r4, #4]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_001b74
    cmp r0, #1
    beq .Lloc_001cdc
    cmp r0, #2
    beq .Lloc_001c24
    b .Lloc_001cdc

@ File offset 0x1b74.
.Lloc_001b74:
    ldrh r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_001b94
    cmp r0, #1
    beq .Lloc_001ba8
    cmp r0, #2
    bne .Lloc_001cdc
    b .Lloc_001bdc

@ File offset 0x1b94.
.Lloc_001b94:
    ldr r0, [r4, #52]
    mov r0, #1
    ldrh r0, [r4, #56]
    add r0, r0, #1
    strh r0, [r4, #56]

@ File offset 0x1ba8.
.Lloc_001ba8:
    ldr r0, [r4, #52]
    bl sub_000fc8
    cmp r0, #0
    nop {0}
    beq .Lloc_001cdc
    bl import_veneer_0004b0
    mov r3, #2
    mov r2, #1
    mov r1, #4
    bl import_veneer_0004b8
    ldrh r0, [r4, #56]
    add r0, r0, #1
    strh r0, [r4, #56]

@ File offset 0x1bdc.
.Lloc_001bdc:
    nop {0}
    bl import_veneer_0004b0
    mov r5, r0
    mov r1, #0
    bl import_veneer_0004c0
    cmp r0, #0
    nop {0}
    beq .Lloc_001cdc
    mov r1, #1
    mov r0, r5
    bl import_veneer_0004c0
    cmp r0, #0
    nop {0}
    beq .Lloc_001cdc
    mov r0, #1
    str r0, [r4, #4]
    strh r6, [r4, #56]
    b .Lloc_001cdc

@ File offset 0x1c24.
.Lloc_001c24:
    ldrh r0, [r4, #56]
    cmp r0, #0
    beq .Lloc_001c3c
    cmp r0, #1
    bne .Lloc_001cdc
    b .Lloc_001ca4

@ File offset 0x1c3c.
.Lloc_001c3c:
    ldr r0, .Lloc_001ce4
    ldr r0, [r0, #4]
    tst r0, #1
    bne .Lloc_001c84
    ldr r0, .Lloc_001ce8
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_001c84
    ldr r0, .Lloc_001cf0
    vldr s0, .Lliteral_001cec
    vldr s1, .Lliteral_001cf4
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_001ce8
    bl import_veneer_0004d0

@ File offset 0x1c84.
.Lloc_001c84:
    nop {0}
    bl import_veneer_0004b0
    ldr r2, .Lloc_001cf0
    mov r1, #4
    bl import_veneer_0004d8
    ldrh r0, [r4, #56]
    add r0, r0, #1
    strh r0, [r4, #56]

@ File offset 0x1ca4.
.Lloc_001ca4:
    nop {0}
    bl import_veneer_0004b0
    mov r4, r0
    mov r1, #0
    bl import_veneer_0004c0
    cmp r0, #0
    nop {0}
    beq .Lloc_001cdc
    mov r1, #1
    mov r0, r4
    bl import_veneer_0004c0
    cmp r0, #0
    movne r0, #2
    bne .Lloc_001ce0

@ File offset 0x1cdc.
.Lloc_001cdc:
    mov r0, #0

@ File offset 0x1ce0.
.Lloc_001ce0:
    pop {r4, r5, r6, pc}

@ File offset 0x1ce4.
.Lloc_001ce4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ce8.
.Lloc_001ce8:
    .fill 0x4, 1, 0x00

@ File offset 0x1cec.
.Lliteral_001cec:
    .fill 0x4, 1, 0x00

@ File offset 0x1cf0.
.Lloc_001cf0:
    .fill 0x4, 1, 0x00

@ File offset 0x1cf4.
.Lliteral_001cf4:
    .word 0x437f0000

@ File offset 0x1cf8.
.type sub_001cf8, %function
sub_001cf8:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #24
    ldrh r0, [r0, #58]
    mov r6, #1
    mov r7, #255
    cmp r0, #5
    mov r8, #128
    mov r5, #0
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001e38

@ File offset 0x1d24.
.Lloc_001d24:
    .fill 0x4, 1, 0x00

@ File offset 0x1d28.
.Lloc_001d28:
    .fill 0x4, 1, 0x00

@ File offset 0x1d2c.
.Lloc_001d2c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d30.
.Lloc_001d30:
    .fill 0x4, 1, 0x00

@ File offset 0x1d34.
.Lloc_001d34:
    .fill 0x4, 1, 0x00

@ File offset 0x1d38.
.type sub_001d38, %function
sub_001d38:
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, #250
    bl import_veneer_0004e0
    ldrh r0, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #58]

@ File offset 0x1d5c.
.type sub_001d5c, %function
sub_001d5c:
    mov r0, #250
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_001e4c
    ldr r0, [r4, #32]
    str r5, [sp, #12]
    str r7, [sp, #8]
    str r5, [sp, #16]
    stm sp, {r6, r8}
    ldr r3, [r0, #8]
    add r2, r4, #40
    mov r1, #0
    mov r0, #250
    bl import_veneer_0004f0
    ldrh r0, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #58]

@ File offset 0x1da4.
.type sub_001da4, %function
sub_001da4:
    add r0, r4, #40
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_001e4c
    ldr r0, [r4, #32]
    str r5, [sp, #12]
    str r7, [sp, #8]
    str r5, [sp, #16]
    stm sp, {r6, r8}
    ldr r3, [r0, #8]
    add r2, r4, #48
    mov r1, #1
    mov r0, #250
    bl import_veneer_0004f0
    ldrh r0, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #58]

@ File offset 0x1dec.
.type sub_001dec, %function
sub_001dec:
    add r0, r4, #48
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_001e4c
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #250
    bl import_veneer_000500
    ldrh r0, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #58]

@ File offset 0x1e1c.
.type sub_001e1c, %function
sub_001e1c:
    mov r0, #250
    bl import_veneer_000508
    cmp r0, #0
    movne r0, #1
    strhne r5, [r4, #58]
    bne .Lloc_001e50
    b .Lloc_001e4c

@ File offset 0x1e38.
.Lloc_001e38:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000238

@ File offset 0x1e4c.
.Lloc_001e4c:
    mov r0, #0

@ File offset 0x1e50.
.Lloc_001e50:
    add sp, sp, #24
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x1e58.
.type sub_001e58, %function
sub_001e58:
    add r0, r0, #28
    stm r0, {r1, r2, r3}
    bx lr

@ File offset 0x1e64.
.type sub_001e64, %function
sub_001e64:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_001ea4
    bl sub_000c70
    cmp r0, #0
    beq .Lloc_001ec8
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_001ea4
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #52]

@ File offset 0x1ea4.
.Lloc_001ea4:
    ldr r0, [r4, #44]
    bl import_veneer_0004a0
    ldr r0, [r4, #48]
    nop {0}
    bl import_veneer_0004a0
    ldr r0, [r4, #40]
    nop {0}
    bl import_veneer_0004a0
    mov r0, #2

@ File offset 0x1ec8.
.Lloc_001ec8:
    pop {r4, pc}

@ File offset 0x1ecc.
.type sub_001ecc, %function
sub_001ecc:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_forward_loaded_at_001ecc, 0x8
#else
    ldr r0, [r0, #52]
    b import_veneer_000510
#endif

@ File offset 0x1ed4.
.type sub_001ed4, %function
sub_001ed4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    sub sp, sp, #24
    cmp r0, #0
    beq .Lloc_001f08
    cmp r0, #1
    beq .Lloc_001f70
    cmp r0, #2
    beq .Lloc_001f90
    cmp r0, #3
    bne .Lloc_0020e4
    b .Lloc_002094

@ File offset 0x1f08.
.Lloc_001f08:
    ldr r0, .Lloc_0020f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001f50
    ldr r0, .Lloc_0020f0
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_001f50
    ldr r0, .Lloc_0020f8
    vldr s0, .Lliteral_0020f4
    vldr s1, .Lliteral_0020fc
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    ldr r0, .Lloc_0020f0
    bl import_veneer_0004d0

@ File offset 0x1f50.
.Lloc_001f50:
    nop {0}
    bl import_veneer_0004b0
    ldr r2, .Lloc_0020f8
    mov r1, #4
    bl import_veneer_0004d8
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x1f70.
.Lloc_001f70:
    mov r0, r4
    bl sub_001cf8
    cmp r0, #0
    nop {0}
    beq .Lloc_0020e4
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x1f90.
.Lloc_001f90:
    mov r0, #10
    bl import_veneer_000518
    mov r5, r0
    ldrh r0, [r4, #58]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_001fc8
    cmp r0, #1
    beq .Lloc_001fec
    cmp r0, #2
    beq .Lloc_002040
    cmp r0, #3
    bne .Lloc_0020e4
    b .Lloc_002070

@ File offset 0x1fc8.
.Lloc_001fc8:
    ldr r0, [r4, #32]
    mov r3, #255
    mov r2, #0
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_0004e0
    ldrh r0, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #58]

@ File offset 0x1fec.
.Lloc_001fec:
    mov r0, r5
    bl import_veneer_0004e8
    cmp r0, #0
    nop {0}
    beq .Lloc_0020e4
    ldr r0, [r4, #32]
    mov r2, #4
    add r3, sp, #8
    str r2, [sp, #4]
    mov r1, #255
    stm r3, {r1, r6}
    add r2, r4, #44
    str r6, [sp, #16]
    str r6, [sp]
    ldr r3, [r0, #8]
    mov r1, #75
    mov r0, r5
    bl import_veneer_0004f0
    ldrh r0, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #58]

@ File offset 0x2040.
.Lloc_002040:
    add r0, r4, #44
    bl import_veneer_0004f8
    cmp r0, #0
    nop {0}
    beq .Lloc_0020e4
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, r5
    bl import_veneer_000500
    ldrh r0, [r4, #58]
    add r0, r0, #1
    strh r0, [r4, #58]

@ File offset 0x2070.
.Lloc_002070:
    mov r0, r5
    bl import_veneer_000508
    cmp r0, #0
    nop {0}
    beq .Lloc_0020e4
    strh r6, [r4, #58]
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x2094.
.Lloc_002094:
    ldr r0, [r4, #32]
    ldr r1, [r0, #4]
    mov r0, #188
    bl import_veneer_000210
    cmp r0, #0
    nop {0}
    beq .Lloc_0020bc
    add r1, r4, #28
    ldm r1, {r1, r2, r3}
    bl sub_0010ec

@ File offset 0x20bc.
.Lloc_0020bc:
    add r1, r4, #40
    str r0, [r4, #52]
    ldm r1, {r1, r2, r3}
    bl sub_000de8
    ldr r0, [r4, #52]
    add r1, r4, #24
    str r1, [r0, #144]
    add sp, sp, #24
    mov r0, #2
    pop {r4, r5, r6, pc}

@ File offset 0x20e4.
.Lloc_0020e4:
    add sp, sp, #24
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0x20f0.
.Lloc_0020f0:
    .fill 0x4, 1, 0x00

@ File offset 0x20f4.
.Lliteral_0020f4:
    .fill 0x4, 1, 0x00

@ File offset 0x20f8.
.Lloc_0020f8:
    .fill 0x4, 1, 0x00

@ File offset 0x20fc.
.Lliteral_0020fc:
    .word 0x437f0000

@ File offset 0x2100.
.type sub_002100, %function
sub_002100:
    ldr r2, [r0, #28]
    str r1, [r2]
    mov r1, #2
    mov r2, #0
    str r1, [r0, #4]
    strh r2, [r0, #56]
    bx lr

@ File offset 0x211c.
.type sub_00211c, %function
sub_00211c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_bound_reference_at_00211c_uint32, 0x48
    .set .Lloc_002160, sub_00211c + 0x44
#else
    ldr r2, .Lloc_002160
    mov r1, #0
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #28]
    add r3, r2, #40
    str r2, [r0]
    str r3, [r0, #24]
    str r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    str r1, [r0, #44]
    str r1, [r0, #48]
    str r1, [r0, #52]
    strh r1, [r0, #56]
    strh r1, [r0, #58]
    bx lr

@ File offset 0x2160.
.Lloc_002160:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2164.
.type sub_002164, %function
sub_002164:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_forward_at_002164, 0x4
#else
    b import_veneer_0002e0
#endif

@ File offset 0x2168.
.type sub_002168, %function
sub_002168:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x216c.
.type sub_00216c, %function
sub_00216c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_return_1_at_00216c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2174.
.type sub_002174, %function
sub_002174:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_return_1_at_00216c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x217c.
.type sub_00217c, %function
sub_00217c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_return_1_at_00216c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2184.
.type sub_002184, %function
sub_002184:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x2188.
.type sub_002188, %function
sub_002188:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x218c.
.type sub_00218c, %function
sub_00218c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x2190.
.type sub_002190, %function
sub_002190:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x2194.
.type sub_002194, %function
sub_002194:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x2198.
.type sub_002198, %function
sub_002198:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x219c.
.type sub_00219c, %function
sub_00219c:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x21a0.
.type sub_0021a0, %function
sub_0021a0:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x21a4.
.type sub_0021a4, %function
sub_0021a4:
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

@ Export _ZN3btl8BgSystem8IsEnalbeEv
@ File offset 0x21d4.
.type sub_0021d4, %function
sub_0021d4:
.Lloc_0021d4:
_ZN3btl8BgSystem8IsEnalbeEv:
    ldrsb r0, [r0, #32]
    bx lr

@ Export _ZN3btl8BgSystem9IsVisibleEv
@ File offset 0x21dc.
.type sub_0021dc, %function
sub_0021dc:
.Lloc_0021dc:
_ZN3btl8BgSystem9IsVisibleEv:
    ldrsb r0, [r0, #33]
    bx lr

@ File offset 0x21e4.
.type sub_0021e4, %function
sub_0021e4:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x21e8.
.type sub_0021e8, %function
sub_0021e8:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_empty_callback_at_002168, 4
#else
    bx lr
#endif

@ File offset 0x21ec.
.type sub_0021ec, %function
sub_0021ec:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_002220
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002214
    bl import_veneer_0004a0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x2214.
.Lloc_002214:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002e0

@ File offset 0x2220.
.Lloc_002220:
    .fill 0x4, 1, 0x00

@ File offset 0x2224.
.type sub_002224, %function
sub_002224:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_002254
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_00224c
    bl import_veneer_0004a0
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x224c.
.Lloc_00224c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2254.
.Lloc_002254:
    .fill 0x4, 1, 0x00

@ File offset 0x2258.
.type sub_002258, %function
sub_002258:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_return_0_at_002258, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2260.
.type sub_002260, %function
sub_002260:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_return_1_at_00216c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2268.
.type sub_002268, %function
sub_002268:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_return_1_at_00216c, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2270.
.type sub_002270, %function
sub_002270:
    cmp r1, #5
    sub r0, r0, #128
    push {r4, lr}
    bhi .Lloc_002288
    bl sub_0011a0
    b .Lloc_0022b4

@ File offset 0x2288.
.Lloc_002288:
    cmp r1, #6
    beq .Lloc_00229c
    cmp r1, #7
    beq .Lloc_0022bc
    b .Lloc_0022b4

@ File offset 0x229c.
.Lloc_00229c:
    ldr r2, [r0, #144]
    ldrb r1, [r0, #182]
    ldr r0, [r2]
    ldr r3, [r0]
    mov r0, r2
    blx r3

@ File offset 0x22b4.
.Lloc_0022b4:
    mov r0, #0
    pop {r4, pc}

@ File offset 0x22bc.
.Lloc_0022bc:
    ldr r0, [r0, #144]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, #6
    blx r2
    mov r0, #0
    pop {r4, pc}

@ File offset 0x22d8.
.type sub_0022d8, %function
sub_0022d8:
    ldr r2, [r0, #4]
    str r1, [r2]
    mov r1, #2
    mov r2, #0
    str r1, [r0, #-20]
    strh r2, [r0, #32]
    bx lr

@ File offset 0x22f4.
.type sub_0022f4, %function
sub_0022f4:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_initialize_scenegraph_at_0022f4, 0x2c0
    .set .Lloc_002358, sub_0022f4 + 0x64
    .set .Lloc_002388, sub_0022f4 + 0x94
    .set .Lloc_0023b0, sub_0022f4 + 0xbc
    .set .Lloc_002404, sub_0022f4 + 0x110
    .set .Lloc_002434, sub_0022f4 + 0x140
    .set .Lloc_00245c, sub_0022f4 + 0x168
    .set .Lloc_0024b0, sub_0022f4 + 0x1bc
    .set .Lloc_0024e0, sub_0022f4 + 0x1ec
    .set .Lloc_002510, sub_0022f4 + 0x21c
    .set .Lliteral_002518, sub_0022f4 + 0x224
    .set .Lliteral_00251c, sub_0022f4 + 0x228
    .set .Lloc_002520, sub_0022f4 + 0x22c
    .set .Lloc_002524, sub_0022f4 + 0x230
    .set .Lloc_002528, sub_0022f4 + 0x234
    .set .Lloc_00252c, sub_0022f4 + 0x238
    .set .Ldata_002530, sub_0022f4 + 0x23c
    .set .Lloc_002540, sub_0022f4 + 0x24c
    .set .Lloc_002544, sub_0022f4 + 0x250
    .set .Lloc_002548, sub_0022f4 + 0x254
    .set .Lloc_00254c, sub_0022f4 + 0x258
    .set .Ldata_002550, sub_0022f4 + 0x25c
    .set .Lloc_00256c, sub_0022f4 + 0x278
    .set .Lloc_002570, sub_0022f4 + 0x27c
    .set .Lloc_002574, sub_0022f4 + 0x280
    .set .Lloc_002578, sub_0022f4 + 0x284
    .set .Ldata_00257c, sub_0022f4 + 0x288
    .set .Lloc_0025b0, sub_0022f4 + 0x2bc
#else
    ldr r0, .Lloc_002520
    vldr s0, .Lliteral_002518
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002524
    ldr r4, .Lliteral_00251c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023b0
    ldr r0, .Lloc_002524
    bl import_veneer_0004c8
    cmp r0, #0
    beq .Lloc_0023b0
    ldr r0, .Lloc_002528
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002388
    ldr r0, .Lloc_002528
    bl import_veneer_0004c8
    cmp r0, #0
    beq .Lloc_002388
    ldr r1, .Lloc_00252c
    add r0, pc, #472  @ .Ldata_002530
    str r4, [r1]

@ File offset 0x2358.
.Lloc_002358:
    ldr r2, [r1]
    ldr r3, .Lliteral_00251c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002358
    ldr r0, .Lloc_002528
    bl import_veneer_0004d0

@ File offset 0x2388.
.Lloc_002388:
    ldr r0, .Lloc_00252c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_002540
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002524
    bl import_veneer_0004d0

@ File offset 0x23b0.
.Lloc_0023b0:
    ldr r0, .Lloc_002544
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00245c
    ldr r0, .Lloc_002544
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00245c
    ldr r0, .Lloc_002548
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002434
    ldr r0, .Lloc_002548
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002434
    ldr r1, .Lloc_00254c
    add r0, pc, #332  @ .Ldata_002550
    str r4, [r1]

@ File offset 0x2404.
.Lloc_002404:
    ldr r2, [r1]
    ldr r3, .Lliteral_00251c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002404
    ldr r0, .Lloc_002548
    bl import_veneer_0004d0

@ File offset 0x2434.
.Lloc_002434:
    ldr r0, .Lloc_00254c
    ldr r1, .Lloc_002540
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_00256c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002544
    bl import_veneer_0004d0

@ File offset 0x245c.
.Lloc_00245c:
    ldr r0, .Lloc_002570
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002510
    ldr r0, .Lloc_002570
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002510
    ldr r0, .Lloc_002574
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024e0
    ldr r0, .Lloc_002574
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0024e0
    ldr r1, .Lloc_002578
    add r0, pc, #204  @ .Ldata_00257c
    str r4, [r1]

@ File offset 0x24b0.
.Lloc_0024b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00251c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0024b0
    ldr r0, .Lloc_002574
    bl import_veneer_0004d0

@ File offset 0x24e0.
.Lloc_0024e0:
    ldr r0, .Lloc_002578
    ldr r1, .Lloc_00256c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_0025b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002570
    pop {r4, lr}
    b import_veneer_0004d0

@ File offset 0x2510.
.Lloc_002510:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2518.
.Lliteral_002518:
    .word 0x3f32b8c3

@ File offset 0x251c.
.Lliteral_00251c:
    .word 0x01000193

@ File offset 0x2520.
.Lloc_002520:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2524.
.Lloc_002524:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2528.
.Lloc_002528:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x252c.
.Lloc_00252c:
    .fill 0x4, 1, 0x00

@ File offset 0x2530.
.Ldata_002530:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2540.
.Lloc_002540:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2544.
.Lloc_002544:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2548.
.Lloc_002548:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x254c.
.Lloc_00254c:
    .fill 0x4, 1, 0x00

@ File offset 0x2550.
.Ldata_002550:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x256c.
.Lloc_00256c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2570.
.Lloc_002570:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2574.
.Lloc_002574:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2578.
.Lloc_002578:
    .fill 0x4, 1, 0x00

@ File offset 0x257c.
.Ldata_00257c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x25b0.
.Lloc_0025b0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x25b4.
.type sub_0025b4, %function
sub_0025b4:
#ifdef CRO_USE_CPP
    cpp_body parure_poke_list_initialize_scenegraph_at_0025b4, 0x2c0
    .set .Lloc_002618, sub_0025b4 + 0x64
    .set .Lloc_002648, sub_0025b4 + 0x94
    .set .Lloc_002670, sub_0025b4 + 0xbc
    .set .Lloc_0026c4, sub_0025b4 + 0x110
    .set .Lloc_0026f4, sub_0025b4 + 0x140
    .set .Lloc_00271c, sub_0025b4 + 0x168
    .set .Lloc_002770, sub_0025b4 + 0x1bc
    .set .Lloc_0027a0, sub_0025b4 + 0x1ec
    .set .Lloc_0027d0, sub_0025b4 + 0x21c
    .set .Lliteral_0027d8, sub_0025b4 + 0x224
    .set .Lliteral_0027dc, sub_0025b4 + 0x228
    .set .Lloc_0027e0, sub_0025b4 + 0x22c
    .set .Lloc_0027e4, sub_0025b4 + 0x230
    .set .Lloc_0027e8, sub_0025b4 + 0x234
    .set .Lloc_0027ec, sub_0025b4 + 0x238
    .set .Ldata_0027f0, sub_0025b4 + 0x23c
    .set .Lloc_002800, sub_0025b4 + 0x24c
    .set .Lloc_002804, sub_0025b4 + 0x250
    .set .Lloc_002808, sub_0025b4 + 0x254
    .set .Lloc_00280c, sub_0025b4 + 0x258
    .set .Ldata_002810, sub_0025b4 + 0x25c
    .set .Lloc_00282c, sub_0025b4 + 0x278
    .set .Lloc_002830, sub_0025b4 + 0x27c
    .set .Lloc_002834, sub_0025b4 + 0x280
    .set .Lloc_002838, sub_0025b4 + 0x284
    .set .Ldata_00283c, sub_0025b4 + 0x288
    .set .Lloc_002870, sub_0025b4 + 0x2bc
#else
    ldr r0, .Lloc_0027e0
    vldr s0, .Lliteral_0027d8
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0027e4
    ldr r4, .Lliteral_0027dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002670
    ldr r0, .Lloc_0027e4
    bl import_veneer_0004c8
    cmp r0, #0
    beq .Lloc_002670
    ldr r0, .Lloc_0027e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002648
    ldr r0, .Lloc_0027e8
    bl import_veneer_0004c8
    cmp r0, #0
    beq .Lloc_002648
    ldr r1, .Lloc_0027ec
    add r0, pc, #472  @ .Ldata_0027f0
    str r4, [r1]

@ File offset 0x2618.
.Lloc_002618:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002618
    ldr r0, .Lloc_0027e8
    bl import_veneer_0004d0

@ File offset 0x2648.
.Lloc_002648:
    ldr r0, .Lloc_0027ec
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_002800
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0027e4
    bl import_veneer_0004d0

@ File offset 0x2670.
.Lloc_002670:
    ldr r0, .Lloc_002804
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00271c
    ldr r0, .Lloc_002804
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_00271c
    ldr r0, .Lloc_002808
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026f4
    ldr r0, .Lloc_002808
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0026f4
    ldr r1, .Lloc_00280c
    add r0, pc, #332  @ .Ldata_002810
    str r4, [r1]

@ File offset 0x26c4.
.Lloc_0026c4:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0026c4
    ldr r0, .Lloc_002808
    bl import_veneer_0004d0

@ File offset 0x26f4.
.Lloc_0026f4:
    ldr r0, .Lloc_00280c
    ldr r1, .Lloc_002800
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_00282c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002804
    bl import_veneer_0004d0

@ File offset 0x271c.
.Lloc_00271c:
    ldr r0, .Lloc_002830
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027d0
    ldr r0, .Lloc_002830
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0027d0
    ldr r0, .Lloc_002834
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0027a0
    ldr r0, .Lloc_002834
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0027a0
    ldr r1, .Lloc_002838
    add r0, pc, #204  @ .Ldata_00283c
    str r4, [r1]

@ File offset 0x2770.
.Lloc_002770:
    ldr r2, [r1]
    ldr r3, .Lliteral_0027dc
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002770
    ldr r0, .Lloc_002834
    bl import_veneer_0004d0

@ File offset 0x27a0.
.Lloc_0027a0:
    ldr r0, .Lloc_002838
    ldr r1, .Lloc_00282c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_002870
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002830
    pop {r4, lr}
    b import_veneer_0004d0

@ File offset 0x27d0.
.Lloc_0027d0:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x27d8.
.Lliteral_0027d8:
    .word 0x3f32b8c3

@ File offset 0x27dc.
.Lliteral_0027dc:
    .word 0x01000193

@ File offset 0x27e0.
.Lloc_0027e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x27e4.
.Lloc_0027e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x27e8.
.Lloc_0027e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x27ec.
.Lloc_0027ec:
    .fill 0x4, 1, 0x00

@ File offset 0x27f0.
.Ldata_0027f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2800.
.Lloc_002800:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2804.
.Lloc_002804:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2808.
.Lloc_002808:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x280c.
.Lloc_00280c:
    .fill 0x4, 1, 0x00

@ File offset 0x2810.
.Ldata_002810:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x282c.
.Lloc_00282c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2830.
.Lloc_002830:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2834.
.Lloc_002834:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2838.
.Lloc_002838:
    .fill 0x4, 1, 0x00

@ File offset 0x283c.
.Ldata_00283c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2870.
.Lloc_002870:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x2874.
.type sub_002874, %function
sub_002874:
    ldr r0, .Lloc_002aa0
    vldr s0, .Lliteral_002a98
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0, #8]
    ldr r0, .Lloc_002aa4
    ldr r4, .Lliteral_002a9c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002930
    ldr r0, .Lloc_002aa4
    bl import_veneer_0004c8
    cmp r0, #0
    beq .Lloc_002930
    ldr r0, .Lloc_002aa8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002908
    ldr r0, .Lloc_002aa8
    bl import_veneer_0004c8
    cmp r0, #0
    beq .Lloc_002908
    ldr r1, .Lloc_002aac
    add r0, pc, #472  @ .Ldata_002ab0
    str r4, [r1]

@ File offset 0x28d8.
.Lloc_0028d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0028d8
    ldr r0, .Lloc_002aa8
    bl import_veneer_0004d0

@ File offset 0x2908.
.Lloc_002908:
    ldr r0, .Lloc_002aac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_002ac0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002aa4
    bl import_veneer_0004d0

@ File offset 0x2930.
.Lloc_002930:
    ldr r0, .Lloc_002ac4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029dc
    ldr r0, .Lloc_002ac4
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0029dc
    ldr r0, .Lloc_002ac8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029b4
    ldr r0, .Lloc_002ac8
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r1, .Lloc_002acc
    add r0, pc, #332  @ .Ldata_002ad0
    str r4, [r1]

@ File offset 0x2984.
.Lloc_002984:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002984
    ldr r0, .Lloc_002ac8
    bl import_veneer_0004d0

@ File offset 0x29b4.
.Lloc_0029b4:
    ldr r0, .Lloc_002acc
    ldr r1, .Lloc_002ac0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_002aec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ac4
    bl import_veneer_0004d0

@ File offset 0x29dc.
.Lloc_0029dc:
    ldr r0, .Lloc_002af0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a90
    ldr r0, .Lloc_002af0
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002a90
    ldr r0, .Lloc_002af4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002a60
    ldr r0, .Lloc_002af4
    bl import_veneer_0004c8
    cmp r0, #0
    nop {0}
    beq .Lloc_002a60
    ldr r1, .Lloc_002af8
    add r0, pc, #204  @ .Ldata_002afc
    str r4, [r1]

@ File offset 0x2a30.
.Lloc_002a30:
    ldr r2, [r1]
    ldr r3, .Lliteral_002a9c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002a30
    ldr r0, .Lloc_002af4
    bl import_veneer_0004d0

@ File offset 0x2a60.
.Lloc_002a60:
    ldr r0, .Lloc_002af8
    ldr r1, .Lloc_002aec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000520
    ldr r0, .Lloc_002b30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002af0
    pop {r4, lr}
    b import_veneer_0004d0

@ File offset 0x2a90.
.Lloc_002a90:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2a98.
.Lliteral_002a98:
    .word 0x3f32b8c3

@ File offset 0x2a9c.
.Lliteral_002a9c:
    .word 0x01000193

@ File offset 0x2aa0.
.Lloc_002aa0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2aa4.
.Lloc_002aa4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2aa8.
.Lloc_002aa8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2aac.
.Lloc_002aac:
    .fill 0x4, 1, 0x00

@ File offset 0x2ab0.
.Ldata_002ab0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2ac0.
.Lloc_002ac0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2ac4.
.Lloc_002ac4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x2ac8.
.Lloc_002ac8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x2acc.
.Lloc_002acc:
    .fill 0x4, 1, 0x00

@ File offset 0x2ad0.
.Ldata_002ad0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x2aec.
.Lloc_002aec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x2af0.
.Lloc_002af0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x2af4.
.Lloc_002af4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x2af8.
.Lloc_002af8:
    .fill 0x4, 1, 0x00

@ File offset 0x2afc.
.Ldata_002afc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2b30.
.Lloc_002b30:
    .fill 0x4, 1, 0x00

@ File offset 0x2b34.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x2be4.
.Lloc_002be4:
    .fill 0x4, 1, 0x00

@ File offset 0x2be8.
.Lloc_002be8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bec.
text_end:
    .fill 0x414, 1, 0x00

@ File offset 0x3000.
rodata_start:
    .word 0x00000001, 0x0000005a, 0x0000005b, 0x0000005c
    .word 0x0000005d, 0x0000005e, 0x0000005f, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000025, 0x00000001
    .fill 0x6, 1, 0x00
    .byte 0x01, 0x00
    .fill 0x4, 1, 0x00
    .word 0x0000003f, 0x00000092, 0x00000000, 0x00010100
    .fill 0xc, 1, 0x00
    .word 0x00000062, 0x00000063, 0x00000064, 0x00000067
    .word 0x00000066, 0x00000065, 0x00000001, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000006a, 0x0000006b, 0x0000006c, 0x0000006f
    .word 0x0000006e, 0x0000006d, 0x00000002, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000072, 0x00000073, 0x00000074, 0x00000077
    .word 0x00000076, 0x00000075, 0x00000003, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000007a, 0x0000007b, 0x0000007c, 0x0000007f
    .word 0x0000007e, 0x0000007d, 0x00000004, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000082, 0x00000083, 0x00000084, 0x00000087
    .word 0x00000086, 0x00000085, 0x00000005, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000008a, 0x0000008b, 0x0000008c, 0x0000008f
    .word 0x0000008e, 0x0000008d, 0x00000006, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x0000005c, 0x0000005d, 0x0000005e, 0x00000061
    .word 0x00000060, 0x0000005f, 0x00000007, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00000056, 0x00000057, 0x00000058, 0x0000005b
    .word 0x0000005a, 0x00000059, 0x00000089, 0x0000008a
    .word 0x0000008b, 0x0000008c, 0x0000008d, 0x0000008e
    .word 0x00000066, 0x00000063, 0x00000033, 0x00000033
    .word 0x00000033, 0x00000033, 0x00000033, 0x00000033
    .word 0x00000017, 0x00000001, 0x00000068, 0x00000069
    .word 0x00000070, 0x00000071, 0x00000078, 0x00000079
    .word 0x00000080, 0x00000081, 0x00000088, 0x00000089
    .word 0x00000090, 0x00000091, 0x00000071, 0x00000073
    .word 0x00000075, 0x00000077, 0x00000079, 0x0000007b
    .fill 0x4, 1, 0x00
    .word 0x00000001, 0x00000002, 0x00000003, 0x00000004
    .word 0x00000005, 0x0000000a, 0x00000017, 0x00000024
    .word 0x00000031, 0x0000003e, 0x0000004b, 0x00000012
    .word 0x0000001f, 0x0000002c, 0x00000039, 0x00000046
    .word 0x00000053, 0x0000000d, 0x0000001a, 0x00000027
    .word 0x00000034, 0x00000041, 0x0000004e, 0x00000046
    .word 0x00000048, 0x0000004a, 0x0000004c, 0x0000004e
    .word 0x0000003c, 0x0000003e, 0x00000040, 0x00000042
    .word 0x00000044, 0x00000050, 0x00000052, 0x00000054
    .word 0x00000056, 0x00000058

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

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

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x00001802

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x50303170, 0x50656b6f, 0x72757261
    .word 0x50383165, 0x72757261, 0x6b6f5065, 0x73694c65
    .word 0x61724474, 0x694c3877, 0x6e657473, 0x00457265
    .word 0x7041334e, 0x50303170, 0x50656b6f, 0x72757261
    .word 0x50383165, 0x72757261, 0x6b6f5065, 0x73694c65
    .word 0x61724474, 0x4e004577, 0x70704133, 0x6f503031
    .word 0x6150656b, 0x65727572, 0x61503831, 0x65727572
    .word 0x656b6f50, 0x7473694c, 0x636f7250, 0x334e0045
    .word 0x31707041, 0x6b6f5030, 0x72615065, 0x31657275
    .word 0x72615039, 0x50657275, 0x4c656b6f, 0x46747369
    .word 0x656d6172, 0x334e0045, 0x32707061, 0x35316975
    .word 0x6e494955, 0x4c747570, 0x65747369, 0x4572656e
    .word 0x67344e00, 0x34326c66, 0x636f7270, 0x61423131
    .word 0x72506573, 0x7365636f, 0x4e004573, 0x70706136
    .word 0x3562696c, 0x6d617266, 0x65433965, 0x75536c6c
    .word 0x45726570, 0xffffff00, 0x00000000, 0x00000000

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
    .fill 0x3c, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x2c, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xafc, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "ParurePokeList"

@ File offset 0x400f.
module_name_end:
    .byte 0x00

@ File offset 0x4010.
segments:
    .word 0x000180, 0x2a6c, 0  @ segment 0
    .word 0x003000, 0x508, 1  @ segment 1
    .word 0x00734c, 0x54, 2  @ segment 2
    .word 0x000000, 0x20, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x404c.
segments_end:
named_exports:
    .word 0x00407c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_
    .word 0x00408f, ((.Lloc_0021d4 - text_start) << 4)  @ _ZN3btl8BgSystem8IsEnalbeEv
    .word 0x0040ab, ((.Lloc_0021dc - text_start) << 4)  @ _ZN3btl8BgSystem9IsVisibleEv

@ File offset 0x4064.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00010002
    .word 0x80010080, 0x00028002

@ File offset 0x407c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"
    .asciz "_ZN3btl8BgSystem8IsEnalbeEv"
    .asciz "_ZN3btl8BgSystem9IsVisibleEv"

@ File offset 0x40c8.
export_strings_end:
import_patches:
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00004f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00005041, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002524 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002aa4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002544 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002804 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ac4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002570 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002830 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002af0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002528 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002aa8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002548 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002808 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ac8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002574 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002834 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002af4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000041c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004001, 2, 1, 0, 0, 0x0
    cro_patch 0x00004041, 2, 1, 0, 0, 0x0
    cro_patch 0x00004101, 2, 1, 0, 0, 0x0
    cro_patch 0x000040c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000043c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000044c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004501, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002540 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002800 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002ac0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00256c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00282c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002aec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0025b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002b30 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00004a81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00004441, 2, 1, 0, 0, 0x0
    cro_patch 0x00004401, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00002c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00002941, 2, 0, 0, 0, 0x8
    cro_patch 0x00002e81, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x8
    cro_patch 0x00002f81, 2, 1, 0, 0, 0x8
    cro_patch 0x00002bc1, 2, 1, 0, 0, 0x8
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00002c81, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00252c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0027ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002aac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00254c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00280c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002acc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002578 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002838 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002af8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x4920.
import_patches_end:
named_imports:
    .word 0x004dc0, 0x0040c8  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x004dd0, 0x0040d4  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x004df1, 0x0040e0  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x004e05, 0x0040ec  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x004e19, 0x0040f8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x004e2c, 0x00411c  @ _ZdaPv (VA 0x00357cd8 ARM)
    .word 0x004e33, 0x004128  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x004e3a, 0x004134  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x004e9c, 0x004158  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004f10, 0x00417c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004f93, 0x0041a0  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004fd9, 0x0041c4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x00502e, 0x0041e8  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00508c, 0x00420c  @ _ZN3app2ui11UIResponder15SetInputEnabledEb (VA 0x002e6b00 ARM)
    .word 0x0050b7, 0x004218  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0050e3, 0x004224  @ _ZN3app2ui11UIResponder16SetInputListenerEPNS0_15UIInputListenerE (VA 0x002e6b98 ARM)
    .word 0x005125, 0x004230  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x005152, 0x00423c  @ _ZN3app2ui11UIResponder19CreateButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj (VA 0x002e6c68 ARM)
    .word 0x0051b7, 0x004248  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x0051ef, 0x004254  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00522a, 0x004260  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x005266, 0x00426c  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0052a9, 0x004278  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x0052c9, 0x004284  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0052e9, 0x004290  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00535c, 0x00429c  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00537f, 0x0042a8  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00539a, 0x0042b4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x00542d, 0x0042c0  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00544a, 0x0042cc  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x00547f, 0x0042d8  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x0054c0, 0x0042e4  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x0054d6, 0x0042f0  @ _ZN3app4tool13ButtonManager16SetButtonPassiveEjb (VA 0x002ec13c ARM)
    .word 0x005507, 0x0042fc  @ _ZN3app4tool13ButtonManager16SetButtonVisibleEjb (VA 0x002ec198 ARM)
    .word 0x005538, 0x004308  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x00556a, 0x004314  @ _ZN3app4tool13ButtonManager18SetButtonInvisibleEj (VA 0x002ec4f4 ARM)
    .word 0x00559c, 0x004320  @ _ZN3app4tool8PokeIcon10IsFileOpenEv (VA 0x00304f04 ARM)
    .word 0x0055c0, 0x00432c  @ _ZN3app4tool8PokeIcon11IsFileCloseEv (VA 0x00304f0c ARM)
    .word 0x0055e5, 0x004338  @ _ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb (VA 0x00304f14 ARM)
    .word 0x005626, 0x004344  @ _ZN3app4tool8PokeIcon12IsModuleFreeEv (VA 0x00305048 ARM)
    .word 0x00564c, 0x004350  @ _ZN3app4tool8PokeIcon14IsLoadFinishedEj (VA 0x0030508c ARM)
    .word 0x005674, 0x00435c  @ _ZN3app4tool8PokeIcon18AllocTextureBufferEj (VA 0x003051e0 ARM)
    .word 0x0056a0, 0x004368  @ _ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj (VA 0x003053a0 ARM)
    .word 0x0056e0, 0x004374  @ _ZN3app4tool8PokeIcon23LoadDummyTextureRequestEv (VA 0x003053ec ARM)
    .word 0x005711, 0x004380  @ _ZN3app4tool8PokeIcon23ReplaceReadDummyTextureEPN2nw3lyt7PictureEjj (VA 0x00305444 ARM)
    .word 0x005755, 0x00438c  @ _ZN3app4tool8PokeIcon26IsLoadDummyTextureFinishedEv (VA 0x003054b0 ARM)
    .word 0x005789, 0x004398  @ _ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE (VA 0x003054e8 ARM)
    .word 0x0057c3, 0x0043a4  @ _ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE (VA 0x0030550c ARM)
    .word 0x0057fe, 0x0043b0  @ _ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb (VA 0x00305550 ARM)
    .word 0x005836, 0x0043bc  @ _ZN3app4util10EffectUtil25EffectSystemClearResourceEj (VA 0x003057ec ARM)
    .word 0x00586c, 0x0043c8  @ _ZN3app4util10EffectUtil25EffectSystemEntryResourceEPvjPN2nw3eft7EnvInfoE (VA 0x00305860 ARM)
    .word 0x0058b6, 0x0043d4  @ _ZN3app4util10EffectUtil34UpdateForMode1Res1EmitterSet1GroupEv (VA 0x003058d4 ARM)
    .word 0x0058f5, 0x0043e0  @ _ZN3app4util10EffectUtil45KillAllEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305970 ARM)
    .word 0x00593f, 0x0043ec  @ _ZN3app4util10EffectUtil53CreateAllEffectEmitterSetForMode1Res1EmitterSet1GroupEv (VA 0x00305a3c ARM)
    .word 0x005991, 0x0043f8  @ _ZN3app4util10EffectUtil6CreateEPN4gfl24heap11CtrHeapBaseERKNS1_11DescriptionE (VA 0x00305b00 ARM)
    .word 0x0059e0, 0x004404  @ _ZN3app4util10EffectUtilC1Ev (VA 0x00306130 ARM)
    .word 0x0059fd, 0x004410  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x005a28, 0x00441c  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x005a51, 0x004428  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x005a7b, 0x004434  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x005aeb, 0x004440  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x005b51, 0x00444c  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x005b92, 0x004458  @ _ZN3app4util19AppRenderingManager15SetEffectCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj (VA 0x0030835c ARM)
    .word 0x005bfe, 0x004464  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x005c88, 0x004470  @ _ZN3app4util19AppRenderingManager17UnsetEffectCameraENS1_15RenderPlaceType3TagEj (VA 0x0030894c ARM)
    .word 0x005cd9, 0x00447c  @ _ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE (VA 0x00308c58 ARM)
    .word 0x005d90, 0x004488  @ _ZN3app4util19AppRenderingManager25SetEffectRenderPathConfigENS1_15RenderPlaceType3TagERKN4gfl26Effect16EffectRenderPath6ConfigEj (VA 0x003096f4 ARM)
    .word 0x005e12, 0x004494  @ _ZN3app4util19AppRenderingManager27UnsetEffectRenderPathConfigENS1_15RenderPlaceType3TagEj (VA 0x00309e18 ARM)
    .word 0x005e6d, 0x0044a0  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x005eae, 0x0044ac  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x005ed9, 0x0044b8  @ _ZN3app4util19AppRenderingManager7PreDrawEv (VA 0x0030ba38 ARM)
    .word 0x005f05, 0x0044c4  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x005f2b, 0x0044d0  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x005f6e, 0x0044dc  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x005f89, 0x0044e8  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x005f9f, 0x0044f4  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x005fb5, 0x004500  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x005fdb, 0x00450c  @ _ZN3app4util7G2DUtil12SetPaneAlphaEjjh (VA 0x0030f874 ARM)
    .word 0x006002, 0x004518  @ _ZN3app4util7G2DUtil14SetPaneVisibleEjjb (VA 0x0030fd78 ARM)
    .word 0x00602b, 0x004524  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x006057, 0x004530  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj (VA 0x00311148 ARM)
    .word 0x006086, 0x00453c  @ _ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj (VA 0x00311080 ARM)
    .word 0x0060c5, 0x004548  @ _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
    .word 0x006110, 0x004554  @ _ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj (VA 0x00311380 ARM)
    .word 0x006145, 0x004560  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0061af, 0x00456c  @ _ZN3app4util7G2DUtil9StopAnimeEjjb (VA 0x003118e0 ARM)
    .word 0x0061d2, 0x004578  @ _ZN3App5Event15PokeParureEvent17IsNoHungryPokemonE6MonsNo (VA 0x002d6c7c ARM)
    .word 0x00620c, 0x004584  @ _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
    .word 0x006232, 0x004590  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x006285, 0x00459c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0062e5, 0x0045c0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x006357, 0x0045e4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0063d8, 0x004608  @ _ZN4gfl23lyt13LytMultiResIDD1Ev (VA 0x0034fed4 ARM)
    .word 0x0063f8, 0x004614  @ _ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE (VA 0x00356298 ARM)
    .word 0x00642a, 0x004620  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x006473, 0x00462c  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x0064bb, 0x004638  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x0064e7, 0x004644  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x006529, 0x004650  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x006569, 0x00465c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x006592, 0x004668  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x0065dc, 0x004674  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x006612, 0x004680  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x00663b, 0x00468c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00665d, 0x004698  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x00668c, 0x0046a4  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x0066bb, 0x0046b0  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x0066d1, 0x0046bc  @ _ZN6applib5frame7Manager3EndEv (VA 0x003edca0 ARM)
    .word 0x0066f0, 0x0046c8  @ _ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x003edd04 ARM)
    .word 0x006728, 0x0046d4  @ _ZN6applib5frame7Manager4MainEv (VA 0x003edd58 ARM)
    .word 0x006748, 0x0046e0  @ _ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE (VA 0x003ee084 ARM)
    .word 0x00677b, 0x0046ec  @ _ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003ee0c4 ARM)
    .word 0x0067b1, 0x0046f8  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0067e9, 0x004704  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x006827, 0x004710  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x006840, 0x00471c  @ _ZN7poke_3d5model10BaseCamera17SetupCameraLookAtERKN4gfl24math7Vector3ES6_S6_ (VA 0x0040d2f8 ARM)
    .word 0x00688e, 0x004728  @ _ZN8PokeTool9nakayoshi13GetFriendshipEPKN3pml8pokepara9CoreParamEPKN8Savedata8MyStatusE (VA 0x004928e0 ARM)
    .word 0x0068e6, 0x004734  @ _ZnajPN4gfl24heap11CtrHeapBaseEi (VA 0x004b499c ARM)
    .word 0x006907, 0x004740  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x006935, 0x00474c  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x006956, 0x004758  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x006975, 0x004764  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x006994, 0x004770  @ _ZNK3app4util10EffectUtil7GetDataEj (VA 0x0048e764 ARM)
    .word 0x0069b8, 0x00477c  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x0069e9, 0x004788  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x006a18, 0x004794  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x006a3f, 0x0047a0  @ _ZNK3pml8pokepara9CoreParam16GetNadenadeValueEv (VA 0x004914b0 ARM)
    .word 0x006a6f, 0x0047ac  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x006a93, 0x0047b8  @ _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
    .word 0x006ac9, 0x0047c4  @ _ZNK3pml8pokepara9CoreParam7GetFeedEv (VA 0x00491ca4 ARM)
    .word 0x006aef, 0x0047d0  @ _ZNK3pml8pokepara9CoreParam8HaveSickEv (VA 0x0049331c ARM)
    .word 0x006b16, 0x0047dc  @ _ZNK3pml8pokepara9CoreParam9CheckDirtEv (VA 0x00493508 ARM)
    .word 0x006b3e, 0x0047e8  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x006b66, 0x0047f4  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x006b8b, 0x004800  @ _ZNK4gfl23lyt5LytWk12GetPartsPaneEj (VA 0x004995f4 ARM)
    .word 0x006baf, 0x00480c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499d30 ARM)
    .word 0x006bfb, 0x004818  @ _ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x00499e3c ARM)
    .word 0x006c47, 0x004824  @ _ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE (VA 0x0049a14c ARM)
    .word 0x006c8b, 0x004830  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x006cbc, 0x00483c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x006cdc, 0x004848  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x006cf1, 0x004854  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x006d09, 0x004860  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x006d2f, 0x004890  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x006d58, 0x00489c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x006d82, 0x0048b4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x006dc6, 0x0048d8  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x006e19, 0x0048fc  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x4dc0.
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
    .asciz "_ZN3app4tool13ButtonManager16SetButtonPassiveEjb"
    .asciz "_ZN3app4tool13ButtonManager16SetButtonVisibleEjb"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool13ButtonManager18SetButtonInvisibleEj"
    .asciz "_ZN3app4tool8PokeIcon10IsFileOpenEv"
    .asciz "_ZN3app4tool8PokeIcon11IsFileCloseEv"
    .asciz "_ZN3app4tool8PokeIcon11ReadRequestEjPKN3pml8pokepara9CoreParamEb"
    .asciz "_ZN3app4tool8PokeIcon12IsModuleFreeEv"
    .asciz "_ZN3app4tool8PokeIcon14IsLoadFinishedEj"
    .asciz "_ZN3app4tool8PokeIcon18AllocTextureBufferEj"
    .asciz "_ZN3app4tool8PokeIcon18ReplaceReadTextureEjPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool8PokeIcon23LoadDummyTextureRequestEv"
    .asciz "_ZN3app4tool8PokeIcon23ReplaceReadDummyTextureEPN2nw3lyt7PictureEjj"
    .asciz "_ZN3app4tool8PokeIcon26IsLoadDummyTextureFinishedEv"
    .asciz "_ZN3app4tool8PokeIcon8FileOpenEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIcon9FileCloseEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4tool8PokeIconC1EPN4gfl24heap11CtrHeapBaseES5_jb"
    .asciz "_ZN3app4util10EffectUtil25EffectSystemClearResourceEj"
    .asciz "_ZN3app4util10EffectUtil25EffectSystemEntryResourceEPvjPN2nw3eft7EnvInfoE"
    .asciz "_ZN3app4util10EffectUtil34UpdateForMode1Res1EmitterSet1GroupEv"
    .asciz "_ZN3app4util10EffectUtil45KillAllEmitterSetForMode1Res1EmitterSet1GroupEv"
    .asciz "_ZN3app4util10EffectUtil53CreateAllEffectEmitterSetForMode1Res1EmitterSet1GroupEv"
    .asciz "_ZN3app4util10EffectUtil6CreateEPN4gfl24heap11CtrHeapBaseERKNS1_11DescriptionE"
    .asciz "_ZN3app4util10EffectUtilC1Ev"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager15SetEffectCameraENS1_15RenderPlaceType3TagEPN7poke_3d5model10BaseCameraEj"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager17UnsetEffectCameraENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager19CreateDefaultCameraEPNS0_4HeapEPPN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeEPPN7poke_3d5model10BaseCameraENS1_15RenderPlaceType3TagE"
    .asciz "_ZN3app4util19AppRenderingManager25SetEffectRenderPathConfigENS1_15RenderPlaceType3TagERKN4gfl26Effect16EffectRenderPath6ConfigEj"
    .asciz "_ZN3app4util19AppRenderingManager27UnsetEffectRenderPathConfigENS1_15RenderPlaceType3TagEj"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManager7PreDrawEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil12SetPaneAlphaEjjh"
    .asciz "_ZN3app4util7G2DUtil14SetPaneVisibleEjjb"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEjjj"
    .asciz "_ZN3app4util7G2DUtil20SetTextBoxPaneStringEPN2nw3lyt7TextBoxEj"
    .asciz "_ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN3app4util7G2DUtil26SetTextBoxPaneStringExpandEjjj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9StopAnimeEjjb"
    .asciz "_ZN3App5Event15PokeParureEvent17IsNoHungryPokemonE6MonsNo"
    .asciz "_ZN3pml9PokeParty16GetMemberPointerEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23lyt13LytMultiResIDD1Ev"
    .asciz "_ZN4gfl23str7MsgDataC1EPKvPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN6applib5frame7Manager3EndEv"
    .asciz "_ZN6applib5frame7Manager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN6applib5frame7Manager4MainEv"
    .asciz "_ZN6applib5frame7Manager8CallProcEPNS0_9CellSuperE"
    .asciz "_ZN6applib5frame7ManagerC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN7poke_3d5model10BaseCamera17SetupCameraLookAtERKN4gfl24math7Vector3ES6_S6_"
    .asciz "_ZN8PokeTool9nakayoshi13GetFriendshipEPKN3pml8pokepara9CoreParamEPKN8Savedata8MyStatusE"
    .asciz "_ZnajPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util10EffectUtil7GetDataEj"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3pml8pokepara9CoreParam16GetNadenadeValueEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE"
    .asciz "_ZNK3pml8pokepara9CoreParam7GetFeedEv"
    .asciz "_ZNK3pml8pokepara9CoreParam8HaveSickEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9CheckDirtEv"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK4gfl23lyt5LytWk12GetPartsPaneEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk14GetTextBoxPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
    .asciz "_ZNK4gfl23lyt5LytWk7GetPaneEPN2nw3lyt5PartsEjPKNS0_13LytMultiResIDE"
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

@ File offset 0x6e75.
import_strings_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x6e78.
internal_patches:
    cro_patch ((.Lloc_001cf0 - text_start) << 4), 2, 3, 0, 0, 0x10
    cro_patch ((.Lloc_0020f8 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_000734 - text_start) << 4), 2, 1, 0, 0, 0x50
    cro_patch ((.Lloc_000740 - text_start) << 4), 2, 1, 0, 0, 0x1b0
    cro_patch ((.Lloc_000918 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000c08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000eac - text_start) << 4), 2, 1, 0, 0, 0x1e0
    cro_patch ((.Lloc_000fc4 - text_start) << 4), 2, 1, 0, 0, 0x4
    cro_patch ((.Lloc_0010e8 - text_start) << 4), 2, 1, 0, 0, 0x4
    cro_patch ((.Lloc_00171c - text_start) << 4), 2, 1, 0, 0, 0x258
    cro_patch ((.Lloc_001720 - text_start) << 4), 2, 1, 0, 0, 0x26c
    cro_patch ((.Lloc_001724 - text_start) << 4), 2, 1, 0, 0, 0x280
    cro_patch ((.Lloc_001728 - text_start) << 4), 2, 1, 0, 0, 0x1f8
    cro_patch ((.Lloc_001ce4 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_001ce8 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_0020f0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002aa0 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002520 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0027e0 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x2174
    cro_patch ((.Lloc_002be8 - text_start) << 4), 2, 0, 0, 0, 0x2434
    cro_patch ((.Lloc_002be4 - text_start) << 4), 2, 0, 0, 0, 0x26f4
    cro_patch ((.Lloc_001d24 - text_start) << 4), 2, 0, 0, 0, 0x1bb8
    cro_patch ((.Lloc_001d28 - text_start) << 4), 2, 0, 0, 0, 0x1bdc
    cro_patch ((.Lloc_001d2c - text_start) << 4), 2, 0, 0, 0, 0x1c24
    cro_patch ((.Lloc_001d30 - text_start) << 4), 2, 0, 0, 0, 0x1c6c
    cro_patch ((.Lloc_001d34 - text_start) << 4), 2, 0, 0, 0, 0x1c9c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x29dc
    cro_patch 0x00029cc0, 2, 0, 0, 0, 0x29e4
    cro_patch 0x00029d00, 2, 0, 0, 0, 0x29ec
    cro_patch 0x00029d40, 2, 0, 0, 0, 0x29f8
    cro_patch 0x00029d80, 2, 0, 0, 0, 0x2a08
    cro_patch 0x00004581, 2, 0, 0, 0, 0x3a8
    cro_patch 0x00004541, 2, 0, 0, 0, 0xa8c
    cro_patch 0x00004381, 2, 0, 0, 0, 0xc04
    cro_patch 0x00004341, 2, 0, 0, 0, 0xd30
    cro_patch 0x00004181, 2, 0, 0, 0, 0x15ac
    cro_patch 0x00004141, 2, 0, 0, 0, 0x15bc
    cro_patch 0x00004941, 2, 0, 0, 0, 0x15c0
    cro_patch 0x00004981, 2, 0, 0, 0, 0x15ec
    cro_patch 0x00004a01, 2, 0, 0, 0, 0x16f0
    cro_patch 0x000049c1, 2, 0, 0, 0, 0x17a8
    cro_patch 0x00004901, 2, 0, 0, 0, 0x17d0
    cro_patch 0x000048c1, 2, 0, 0, 0, 0x1934
    cro_patch 0x00004881, 2, 0, 0, 0, 0x197c
    cro_patch 0x00004c41, 2, 0, 0, 0, 0x19c0
    cro_patch 0x00004cc1, 2, 0, 0, 0, 0x1ce4
    cro_patch 0x00004c81, 2, 0, 0, 0, 0x1d4c
    cro_patch 0x00004c01, 2, 0, 0, 0, 0x1d54
    cro_patch 0x00004d41, 2, 0, 0, 0, 0x1f80
    cro_patch 0x00004bc1, 2, 0, 0, 0, 0x1fe4
    cro_patch 0x00004b81, 2, 0, 0, 0, 0x1fe8
    cro_patch 0x00004641, 2, 0, 0, 0, 0x1fec
    cro_patch 0x00004681, 2, 0, 0, 0, 0x1ff4
    cro_patch 0x00004701, 2, 0, 0, 0, 0x1ffc
    cro_patch 0x00004781, 2, 0, 0, 0, 0x2004
    cro_patch 0x00004741, 2, 0, 0, 0, 0x2008
    cro_patch 0x00004241, 2, 0, 0, 0, 0x200c
    cro_patch 0x000042c1, 2, 0, 0, 0, 0x2010
    cro_patch 0x00004281, 2, 0, 0, 0, 0x2014
    cro_patch 0x00004481, 2, 0, 0, 0, 0x2018
    cro_patch 0x00004301, 2, 0, 0, 0, 0x201c
    cro_patch 0x00004081, 2, 0, 0, 0, 0x2020
    cro_patch ((.Lloc_001864 - text_start) << 4), 2, 0, 0, 0, 0x2024
    cro_patch 0x00004fc1, 2, 0, 0, 0, 0x2064
    cro_patch 0x00005001, 2, 0, 0, 0, 0x2068
    cro_patch 0x00004f01, 2, 0, 0, 0, 0x206c
    cro_patch 0x00004ec1, 2, 0, 0, 0, 0x20a4
    cro_patch 0x00004d01, 2, 0, 0, 0, 0x20d8
    cro_patch 0x00004a41, 2, 0, 0, 0, 0x20e0
    cro_patch 0x000047c1, 2, 0, 0, 0, 0x20e8
    cro_patch 0x000046c1, 2, 0, 0, 0, 0x20f0
    cro_patch 0x00004e01, 2, 0, 0, 0, 0x2158
    cro_patch 0x00002e01, 2, 1, 0, 0, 0x294
    cro_patch 0x00003fc1, 2, 1, 0, 0, 0x29c
    cro_patch 0x00004601, 2, 1, 0, 0, 0x29c
    cro_patch 0x00004841, 2, 1, 0, 0, 0x2bc
    cro_patch 0x00004b41, 2, 1, 0, 0, 0x2c8
    cro_patch 0x00004dc1, 2, 1, 0, 0, 0x2c8
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x2e8
    cro_patch 0x00004e81, 2, 1, 0, 0, 0x2f0
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x2f8
    cro_patch 0x00002981, 2, 1, 0, 0, 0x300
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x330
    cro_patch 0x00002c01, 2, 1, 0, 0, 0x357
    cro_patch 0x00002cc1, 2, 1, 0, 0, 0x37e
    cro_patch 0x00002ec1, 2, 1, 0, 0, 0x3a6
    cro_patch 0x00002f41, 2, 1, 0, 0, 0x3c1
    cro_patch 0x00002fc1, 2, 1, 0, 0, 0x3db
    cro_patch ((.Lloc_00119c - text_start) << 4), 2, 1, 0, 0, 0x400
    cro_patch ((.Lloc_001ab0 - text_start) << 4), 2, 1, 0, 0, 0x488
    cro_patch ((.Lloc_001af4 - text_start) << 4), 2, 1, 0, 0, 0x488
    cro_patch ((.Lloc_001b38 - text_start) << 4), 2, 1, 0, 0, 0x488
    cro_patch ((.Lloc_002160 - text_start) << 4), 2, 1, 0, 0, 0x4b8
    cro_patch ((.Lloc_001af8 - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((.Lloc_001b3c - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((.Lloc_002220 - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((.Lloc_002254 - text_start) << 4), 2, 1, 0, 0, 0x4ec
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x2a60
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2a6c
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x508
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x508

@ File offset 0x734c.
data:
internal_patches_end:
data_start:
    .fill 0x54, 1, 0x00

@ File offset 0x73a0.
data_end:
    .fill 0xc60, 1, 0xcc

cro_end:
