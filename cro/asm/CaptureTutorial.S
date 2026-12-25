#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x734f2eb6, 0x052176ee, 0x76ff775e, 0x3f6efff4
    .word 0xa868ef9b, 0x97476687, 0x9ddbb66a, 0x1a338fff
    .word 0x016bc5fb, 0xa1eb9724, 0x7ff15956, 0x97cc83b2
    .word 0x0d0328c3, 0xd7c77250, 0xdbd8c5f8, 0xfa84f90b
    .word 0x170868f4, 0xbd88948a, 0x310046c0, 0x5748aa74
    .word 0x08ca3a59, 0xfcfc82d0, 0xb11296bb, 0x0aa740a7
    .word 0xf54404fe, 0xfe8ae2b2, 0xda04e2c7, 0x8fa10188
    .word 0x39a06052, 0x6268318d, 0x429657f4, 0x50188a58

@ File offset 0x80.
cro_header:
    .ascii "CRO0"
    .word module_name - cro_start, 0, 0
    .word cro_end - cro_start, 0x30, 0x0, 0x0
    .word ((nnroControlObject_ - text_start) << 4)
    .word 0xffffffff
    .word 0xffffffff
    .word 0xffffffff
    file_range text_start, code_range_end  @ code
    file_range data, data_end  @ data
    file_range module_name, module_name_end  @ module_name
    record_table segments, segments_end, 12  @ segments
    record_table named_exports, named_exports_end, 8  @ named_exports
    .word 0x00707c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x008064, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0094dc, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0094dc, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import Battle anonymous export (segment 0+0x3b694)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import Battle anonymous export (segment 0+0x9139c)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _Z17BATTLE_SETUP_InitP18BATTLE_SETUP_PARAM (VA 0x0014c46c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import Battle anonymous export (segment 0+0xdc034)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN8Savedata6MyItemC1Ev (VA 0x004428a8 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import Battle anonymous export (segment 0+0xdb858)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import Battle anonymous export (segment 0+0x313b4)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN3app4tool12FingerCursor16CreateLytBinDataEPNS_4util4HeapE (VA 0x002eb91c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4tool12FingerCursorC1EPNS_4util4HeapEPvPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEEh (VA 0x002eba80 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import Battle anonymous export (segment 0+0x7913c)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import Battle anonymous export (segment 0+0xaf7c4)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import Battle anonymous export (segment 0+0x7778c)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _Z22BATTLE_EFFECT_GetParam14BattleEffectIdP17BSP_BATTLE_EFFECT (VA 0x00150c44 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN5Field19SetUpFieldSituationEP19BTL_FIELD_SITUATIONPN7GameSys11GameManagerEPPKNS_14ZoneDataLoaderEjN3btl2bg16bgsys_far_typeIDENSA_17bgsys_near_typeIDEa (VA 0x00392dd8 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseERKNS0_11InitialSpecE (VA 0x00317ea4 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3pml8pokepara9CoreParam9ChangeSexENS_3SexE (VA 0x0031dcd4 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo (VA 0x0031d9c4 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _Z26DEFAULT_POWERUP_DESC_ClearP18DefaultPowerUpDesc (VA 0x001541a4 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import Battle anonymous export (segment 0+0x2885c)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import Battle anonymous export (segment 0+0x60364)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import Battle anonymous export (segment 0+0x62670)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import Battle anonymous export (segment 0+0xb04f8)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import Battle anonymous export (segment 0+0xaf2dc)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import Battle anonymous export (segment 0+0x39380)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import Battle anonymous export (segment 0+0xb0248)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import Battle anonymous export (segment 0+0x38118)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import Battle anonymous export (segment 0+0x3a1c4)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import Battle anonymous export (segment 0+0xb0624)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import Battle anonymous export (segment 0+0x39a54)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4tool12FingerCursor10StartAnimeENS1_8FormTypeE (VA 0x002eb898 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4tool12FingerCursor6SetPosERN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5b4 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3pml8pokepara9CoreParam7SetItemEt (VA 0x0031d9a0 ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN3pml8pokepara9CoreParam15SetTokuseiIndexEh (VA 0x0031c6a4 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN3pml8pokepara9CoreParam17ChangeTalentPowerENS0_7PowerIDEj (VA 0x0031cba8 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3pml8pokepara9CoreParam17ChangeEffortPowerENS0_7PowerIDEj (VA 0x0031ca30 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import Battle anonymous export (segment 0+0x458cc)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import Battle anonymous export (segment 0+0xb0224)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import Battle anonymous export (segment 0+0x52594)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import Battle anonymous export (segment 0+0x4afd0)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4tool12FingerCursor14IsEndPushAnimeENS1_8FormTypeE (VA 0x002eb8f4 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import Battle anonymous export (segment 0+0x90ff8)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3app4tool12FingerCursor9PushAnimeENS1_8FormTypeE (VA 0x002eba20 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZNK4gfl23str7MsgData11GetStrCountEv (VA 0x0049a978 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import Battle anonymous export (segment 0+0x3b27c)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import Battle anonymous export (segment 0+0xdbaf4)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import Battle anonymous export (segment 0+0x3b2c0)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import Battle anonymous export (segment 0+0x3b6ac)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import Battle anonymous export (segment 0+0x3c1f0)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import Battle anonymous export (segment 0+0xdbb84)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZN3app4tool12FingerCursor16DeleteLytBinDataEPv (VA 0x002eb9c8 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import Battle anonymous export (segment 0+0x626b0)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import Battle anonymous export (segment 0+0x28880)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import Battle anonymous export (segment 0+0xdc05c)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import Battle anonymous export (segment 0+0xdbbb0)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import Battle anonymous export (segment 0+0x3c2e8)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import Battle anonymous export (segment 0+0x8f314)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN5Sound17StartNewBGMFromMEEj (VA 0x003ad7fc ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import Battle anonymous export (segment 0+0x8c51c)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import Battle anonymous export (segment 0+0x8e048)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import Battle anonymous export (segment 0+0x8e028)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import Battle anonymous export (segment 0+0x919e0)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import Battle anonymous export (segment 0+0x915c4)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import Battle anonymous export (segment 0+0x357ac)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import Battle anonymous export (segment 0+0x333b8)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import Battle anonymous export (segment 0+0x8d170)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import Battle anonymous export (segment 0+0x8d28c)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ Import Battle anonymous export (segment 0+0x3a9a0)
@ File offset 0x480.
import_veneer_000480:
    cro_import_veneer .Lloc_000484

@ Import Battle anonymous export (segment 0+0x3aa7c)
@ File offset 0x488.
import_veneer_000488:
    cro_import_veneer .Lloc_00048c

@ Import Battle anonymous export (segment 0+0x38a3c)
@ File offset 0x490.
import_veneer_000490:
    cro_import_veneer .Lloc_000494

@ Import Battle anonymous export (segment 0+0xafa84)
@ File offset 0x498.
import_veneer_000498:
    cro_import_veneer .Lloc_00049c

@ Import Battle anonymous export (segment 0+0x39e34)
@ File offset 0x4a0.
import_veneer_0004a0:
    cro_import_veneer .Lloc_0004a4

@ Import Battle anonymous export (segment 0+0x3a758)
@ File offset 0x4a8.
import_veneer_0004a8:
    cro_import_veneer .Lloc_0004ac

@ Import Battle anonymous export (segment 0+0x3ad24)
@ File offset 0x4b0.
import_veneer_0004b0:
    cro_import_veneer .Lloc_0004b4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseEi (VA 0x004b4a00 ARM)
@ File offset 0x4b8.
import_veneer_0004b8:
    cro_import_veneer .Lloc_0004bc

@ Import Battle anonymous export (segment 0+0xde230)
@ File offset 0x4c0.
import_veneer_0004c0:
    cro_import_veneer .Lloc_0004c4

@ Import Battle anonymous export (segment 0+0x90ee8)
@ File offset 0x4c8.
import_veneer_0004c8:
    cro_import_veneer .Lloc_0004cc

@ Import _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
@ File offset 0x4d0.
import_veneer_0004d0:
    cro_import_veneer .Lloc_0004d4

@ Import Battle anonymous export (segment 0+0xddce8)
@ File offset 0x4d8.
import_veneer_0004d8:
    cro_import_veneer .Lloc_0004dc

@ Import _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
@ File offset 0x4e0.
import_veneer_0004e0:
    cro_import_veneer .Lloc_0004e4

@ Import Battle anonymous export (segment 0+0x8e570)
@ File offset 0x4e8.
import_veneer_0004e8:
    cro_import_veneer .Lloc_0004ec

@ Import Battle anonymous export (segment 0+0x39968)
@ File offset 0x4f0.
import_veneer_0004f0:
    cro_import_veneer .Lloc_0004f4

@ Import Battle anonymous export (segment 0+0x8e4fc)
@ File offset 0x4f8.
import_veneer_0004f8:
    cro_import_veneer .Lloc_0004fc

@ Import Battle anonymous export (segment 0+0x3ae04)
@ File offset 0x500.
import_veneer_000500:
    cro_import_veneer .Lloc_000504

@ Import Battle anonymous export (segment 0+0x3a88c)
@ File offset 0x508.
import_veneer_000508:
    cro_import_veneer .Lloc_00050c

@ Import Battle anonymous export (segment 0+0xaf1d8)
@ File offset 0x510.
import_veneer_000510:
    cro_import_veneer .Lloc_000514

@ Import Battle anonymous export (segment 0+0xaf148)
@ File offset 0x518.
import_veneer_000518:
    cro_import_veneer .Lloc_00051c

@ Import Battle anonymous export (segment 0+0x8f52c)
@ File offset 0x520.
import_veneer_000520:
    cro_import_veneer .Lloc_000524

@ Import Battle anonymous export (segment 0+0xdbb6c)
@ File offset 0x528.
import_veneer_000528:
    cro_import_veneer .Lloc_00052c

@ Import Battle anonymous export (segment 0+0xb0550)
@ File offset 0x530.
import_veneer_000530:
    cro_import_veneer .Lloc_000534

@ Import Battle anonymous export (segment 0+0x91150)
@ File offset 0x538.
import_veneer_000538:
    cro_import_veneer .Lloc_00053c

@ Import Battle anonymous export (segment 0+0x61cf8)
@ File offset 0x540.
import_veneer_000540:
    cro_import_veneer .Lloc_000544

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x548.
import_veneer_000548:
    cro_import_veneer .Lloc_00054c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x550.
import_veneer_000550:
    cro_import_veneer .Lloc_000554

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x558.
import_veneer_000558:
    cro_import_veneer .Lloc_00055c

@ Import __aeabi_memclr4 (VA 0x002fe954 ARM)
@ File offset 0x560.
import_veneer_000560:
    cro_import_veneer .Lloc_000564

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x568.
import_veneer_000568:
    cro_import_veneer .Lloc_00056c

@ File offset 0x570.
.type sub_000570, %function
sub_000570:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_initialize_and_forward_write_at_000570, 0x14
    .set .Lloc_000580, sub_000570 + 0x10
#else
    ldr r1, .Lloc_000580
    mov r3, #6
    mov r2, #24
    b import_veneer_000180

@ File offset 0x580.
.Lloc_000580:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x584.
.type sub_000584, %function
sub_000584:
    vldr s0, .Lliteral_0005a0
    vldr s1, .Lliteral_0005a4
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    add r1, r0, #16
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x5a0.
.Lliteral_0005a0:
    .fill 0x4, 1, 0x00

@ File offset 0x5a4.
.Lliteral_0005a4:
    .word 0x3f800000

@ File offset 0x5a8.
.type sub_0005a8, %function
sub_0005a8:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x5ac.
.type sub_0005ac, %function
sub_0005ac:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl sub_003cc8
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]
    pop {r4, pc}

@ File offset 0x5cc.
.type sub_0005cc, %function
sub_0005cc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    cmp r0, #0
    beq .Lloc_0005f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x5f4.
.Lloc_0005f4:
    ldr r1, [r4, #24]
    ldr r0, .Lliteral_000650
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne sub_001f6c
    adds r5, r4, #20
    mov r6, r0
    str r0, [r4, #68]
    bne .Lloc_000630
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x630.
.Lloc_000630:
    str r5, [r6, #792]
    ldrd r0, [r4, #64]
    str r0, [r1, #2180]
    ldrb r2, [r4, #56]
    ldr r1, [r4, #28]!
    ldr r0, [r4, #40]
    pop {r4, r5, r6, lr}
    b sub_000bec

@ File offset 0x650.
.Lliteral_000650:
    .word 0x000008d8

@ File offset 0x654.
.type sub_000654, %function
sub_000654:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_indirect_dispatch_value_at_000654, 0x2c
    .set .Lloc_00067c, sub_000654 + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    cmp r0, #0
    beq .Lloc_00067c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #68]

@ File offset 0x67c.
.Lloc_00067c:
    pop {r4, pc}
#endif

@ File offset 0x680.
.type sub_000680, %function
sub_000680:
    ldr r2, [r0, #68]
    cmp r2, #0
    beq .Lloc_0006a0
    ldrb r0, [r0, #17]
    cmp r0, #1
    bne .Lloc_0006a0
    mov r0, r2
    b .Lloc_001ed4

@ File offset 0x6a0.
.Lloc_0006a0:
    bx lr

@ File offset 0x6a4.
.type sub_0006a4, %function
sub_0006a4:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_indirect_dispatch_value_at_0006a4, 0x44
    .set .Lloc_0006e4, sub_0006a4 + 0x40
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_0006e4
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_0006e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #8]

@ File offset 0x6e4.
.Lloc_0006e4:
    pop {r4, pc}
#endif

@ File offset 0x6e8.
.type sub_0006e8, %function
sub_0006e8:
    push {r4, lr}
    ldr r1, [r0, #28]
    mov r4, r0
    mov r0, #12
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_000718
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    ldr r1, .Lloc_000724
    str r1, [r0]

@ File offset 0x718.
.Lloc_000718:
    str r0, [r4, #12]
    str r4, [r0, #4]
    pop {r4, pc}

@ File offset 0x724.
.Lloc_000724:
    .fill 0x4, 1, 0x00

@ File offset 0x728.
.type sub_000728, %function
sub_000728:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrd r0, [r4, #8]
    cmp r1, #0
    beq .Lloc_000790
    cmp r0, #0
    mov r5, #0
    beq .Lloc_000770
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000770
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]

@ File offset 0x770.
.Lloc_000770:
    ldr r0, [r4, #12]
    str r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r0, #1
    str r5, [r4, #12]
    pop {r4, r5, r6, pc}

@ File offset 0x790.
.Lloc_000790:
    cmp r0, #0
    beq .Lloc_0007a4
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1

@ File offset 0x7a4.
.Lloc_0007a4:
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_0007c8
    ldrb r1, [r4, #18]
    cmp r1, #1
    bne .Lloc_0007c8
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1

@ File offset 0x7c8.
.Lloc_0007c8:
    ldrb r0, [r4, #16]
    cmp r0, #0
    movne r0, #0
    moveq r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x7dc.
.type sub_0007dc, %function
sub_0007dc:
    ldr r0, [r0, #36]
    mov r0, r0
    ldr r0, [r0, #68]
    cmp r0, #0
    beq .Lloc_0007f4
    b import_veneer_000198

@ File offset 0x7f4.
.Lloc_0007f4:
    bx lr

@ File offset 0x7f8.
.type sub_0007f8, %function
sub_0007f8:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r6, r2
    ldr r1, .Lloc_0008b8
    mov r7, r3
    str r1, [r0], #20
    bl import_veneer_0001a0
    cmp r5, #0
    sub r4, r0, #20
    bne .Lloc_000834
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x834.
.Lloc_000834:
    cmp r6, #0
    bne .Lloc_000850
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x850.
.Lloc_000850:
    mov r0, #0
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #60]
    str r0, [r4, #68]
    strb r0, [r4, #16]
    strb r0, [r4, #17]
    strb r0, [r4, #18]
    strb r7, [r4, #56]
    mov r0, #5
    str r4, [r4, #4]
    bl import_veneer_0001a8
    mov r7, r0
    mov r0, #5
    bl import_veneer_0001a8
    mov r1, #36700160
    mov r2, r0
    str r1, [sp]
    mov r3, #1048576
    mov r1, r7
    add r0, r4, #20
    bl import_veneer_0001b0
    add r0, r4, #60
    stm r0, {r5, r6}
    mov r0, r4
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x8b8.
.Lloc_0008b8:
    .fill 0x4, 1, 0x00

@ File offset 0x8bc.
.type sub_0008bc, %function
sub_0008bc:
    ldr r1, .Lloc_000934
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #68]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_0008ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x8ec.
.Lloc_0008ec:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000920
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_000920
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]

@ File offset 0x920.
.Lloc_000920:
    add r0, r4, #20
    bl import_veneer_0001b8
    pop {r4, r5, r6, lr}
    sub r0, r0, #20
    b import_veneer_0001c0

@ File offset 0x934.
.Lloc_000934:
    .fill 0x4, 1, 0x00

@ File offset 0x938.
.type sub_000938, %function
sub_000938:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, .Lloc_0009ac
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #68]
    cmp r0, #0
    beq .Lloc_000968
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #68]

@ File offset 0x968.
.Lloc_000968:
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00099c
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    ldr r0, [r4, #8]
    cmp r0, #0
    beq .Lloc_00099c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]

@ File offset 0x99c.
.Lloc_00099c:
    add r0, r4, #20
    bl import_veneer_0001b8
    sub r0, r0, #20
    pop {r4, r5, r6, pc}

@ File offset 0x9ac.
.Lloc_0009ac:
    .fill 0x4, 1, 0x00

@ File offset 0x9b0.
.type sub_0009b0, %function
sub_0009b0:
    push {r4, lr}
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    movne r0, #0
    moveq r0, #1
    pop {r4, pc}

@ File offset 0x9d4.
.type sub_0009d4, %function
sub_0009d4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    cmp r0, #0
    beq .Lloc_0009fc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #36]

@ File offset 0x9fc.
.Lloc_0009fc:
    ldr r0, [r4, #32]
    bl import_veneer_0001c8
    mov r0, #1
    pop {r4, pc}

@ File offset 0xa0c.
.type sub_000a0c, %function
sub_000a0c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_indirect_dispatch_value_at_000a0c, 0x14
#else
    ldr r0, [r0, #36]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #20]
    bx r3
#endif

@ File offset 0xa20.
.type sub_000a20, %function
sub_000a20:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #8
    mov r0, #5
    bl import_veneer_0001a8
    mov r1, #0
    mov r3, r1
    str r1, [sp]
    str r1, [sp, #4]
    mov r2, #131072
    mvn r1, #1
    bl import_veneer_0001d0
    str r0, [r4, #32]
    bl import_veneer_0001d8
    mov r1, #4
    bl import_veneer_0001e0
    ldr r1, [r4, #32]
    mov r0, #72
    bl import_veneer_000190
    movs r6, r0
    beq .Lloc_000aa4
    ldr r0, [r4]
    ldr r1, [r0, #40]
    mov r0, r4
    blx r1
    and r5, r0, #255
    mov r0, r4
    bl import_veneer_0001e8
    mov r1, r0
    mov r3, r5
    mov r2, r4
    mov r0, r6
    bl sub_0007f8

@ File offset 0xaa4.
.Lloc_000aa4:
    str r0, [r4, #36]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    add sp, sp, #8
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0xac0.
.type sub_000ac0, %function
sub_000ac0:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_write_fields_return_at_000ac0, 0x24
    .set .Lloc_000ae0, sub_000ac0 + 0x20
#else
    push {r4, lr}
    bl import_veneer_0001f0
    ldr r1, .Lloc_000ae0
    str r1, [r0]
    mov r1, #0
    str r1, [r0, #32]
    str r1, [r0, #36]
    pop {r4, pc}

@ File offset 0xae0.
.Lloc_000ae0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0xae4.
.type sub_000ae4, %function
sub_000ae4:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000b18
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000b0c
    bl import_veneer_0001f8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xb0c.
.Lloc_000b0c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001c0

@ File offset 0xb18.
.Lloc_000b18:
    .fill 0x4, 1, 0x00

@ File offset 0xb1c.
.type sub_000b1c, %function
sub_000b1c:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000b4c
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000b44
    bl import_veneer_0001f8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xb44.
.Lloc_000b44:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xb4c.
.Lloc_000b4c:
    .fill 0x4, 1, 0x00

@ File offset 0xb50.
.type sub_000b50, %function
sub_000b50:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl sub_003cc8
    cmp r0, #0
    mov r5, #1
    beq .Lloc_000b7c
    ldr r0, [r4, #4]
    bl import_veneer_000200
    cmp r0, #0
    beq .Lloc_000b80

@ File offset 0xb7c.
.Lloc_000b7c:
    strb r5, [r4, #12]

@ File offset 0xb80.
.Lloc_000b80:
    pop {r4, r5, r6, pc}

@ File offset 0xb84.
.type sub_000b84, %function
sub_000b84:
    ldr r1, [r0, #8]
    cmp r1, #0
    bne .Lloc_000bac
    ldr r1, [r0, #16]
    cmp r1, #0
    movle r1, #1
    strble r1, [r0, #12]
    strle r1, [r0, #8]
    subgt r1, r1, #1
    strgt r1, [r0, #16]

@ File offset 0xbac.
.Lloc_000bac:
    bx lr

@ File offset 0xbb0.
.type sub_000bb0, %function
sub_000bb0:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl sub_00150c
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]
    pop {r4, pc}

@ File offset 0xbd0.
.type sub_000bd0, %function
sub_000bd0:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_and_return_value_at_000bd0, 0x1c
#else
    mov r2, #0
    mov r1, r2
    mov r0, r2
    push {r4, lr}
    bl import_veneer_000208
    mov r0, #0
    pop {r4, pc}
#endif

@ File offset 0xbec.
.type sub_000bec, %function
sub_000bec:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    add r7, r0, #2048
    ldr r0, [r0, #2260]
    sub sp, sp, #8
    mov r8, r1
    cmp r0, #0
    add r7, r7, #212
    beq .Lloc_000c30
    cmp r0, #1
    beq .Lloc_000edc
    cmp r0, #2
    beq .Lloc_000f00
    cmp r0, #3
    movne r0, #0
    bne .Lloc_000f5c
    b .Lloc_000f58

@ File offset 0xc30.
.Lloc_000c30:
    add r0, r4, #836
    strb r2, [r4, #2256]
    bl import_veneer_000210
    mov r6, #3
    mov r5, #0

@ File offset 0xc44.
.Lloc_000c44:
    mov r1, r8
    mov r0, #28
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_000218
    add r1, r4, r5, lsl #2
    add r5, r5, #1
    cmp r6, r5
    str r0, [r1, #808]
    bhi .Lloc_000c44
    ldrb r0, [r4, #2256]
    cmp r0, #0
    beq .Lloc_000c88
    cmp r0, #1
    bne .Lloc_000ccc
    b .Lloc_000cac

@ File offset 0xc88.
.Lloc_000c88:
    mov r1, r8
    mov r0, r4
    bl sub_000fe4
    ldr r0, [r4]
    mov r1, #0
    ldr r2, [r0, #32]
    mov r0, r4
    blx r2
    b .Lloc_000ccc

@ File offset 0xcac.
.Lloc_000cac:
    mov r1, r8
    mov r0, r4
    bl sub_001578
    ldr r0, [r4]
    mov r1, #1
    ldr r2, [r0, #32]
    mov r0, r4
    blx r2

@ File offset 0xccc.
.Lloc_000ccc:
    mov r6, #0
    mov r1, r8
    mov r0, #3584
    strb r6, [r4, #832]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_000220
    str r0, [r4, #2176]
    ldr r1, [r0]
    add r5, r4, #2176
    ldr r2, [r1, #16]
    mov r1, r8
    blx r2
    ldr r0, [r5]
    mov r3, #1
    mov r2, #50
    mov r1, #4
    bl import_veneer_000228
    ldr r0, [r5]
    mov r3, #1
    mov r2, #20
    mov r1, #17
    bl import_veneer_000228
    mov r1, r8
    mov r0, #48
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_000d64
    mov r0, #10
    bl import_veneer_000230
    mov r1, r0
    mov r3, r8
    mov r2, #20
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000238

@ File offset 0xd64.
.Lloc_000d64:
    str r0, [r4, #2212]
    mov r1, r8
    mov r0, #48
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_000da0
    mov r0, #10
    bl import_veneer_000230
    mov r1, r0
    mov r3, r8
    mov r2, #17
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000238

@ File offset 0xda0.
.Lloc_000da0:
    str r0, [r4, #2204]
    mov r1, r8
    mov r0, #48
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_000ddc
    mov r0, #10
    bl import_veneer_000230
    mov r1, r0
    mov r3, r8
    mov r2, #13
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000238

@ File offset 0xddc.
.Lloc_000ddc:
    str r0, [r4, #2208]
    mov r1, r8
    mov r0, #48
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_000e18
    mov r0, #10
    bl import_veneer_000230
    mov r1, r0
    mov r3, r8
    mov r2, #15
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000238

@ File offset 0xe18.
.Lloc_000e18:
    str r0, [r4, #2216]
    mov r1, r8
    mov r0, #48
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_000e54
    mov r0, #10
    bl import_veneer_000230
    mov r1, r0
    mov r3, r8
    mov r2, #18
    mov r0, r5
    str r6, [sp]
    bl import_veneer_000238

@ File offset 0xe54.
.Lloc_000e54:
    str r0, [r4, #2220]
    mov r1, r8
    mov r0, #16
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_000e7c
    mov r2, r8
    mov r1, #128
    bl import_veneer_000240

@ File offset 0xe7c.
.Lloc_000e7c:
    str r0, [r4, #2224]
    mov r1, r8
    mov r0, #16
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_000ea4
    mov r2, r8
    mov r1, #128
    bl import_veneer_000240

@ File offset 0xea4.
.Lloc_000ea4:
    str r0, [r4, #2228]
    mov r1, r8
    mov r0, #40
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r8
    blne import_veneer_000248
    str r0, [r4, #2232]
    add r0, r4, #2048
    add r0, r0, #188
    bl import_veneer_000250
    ldr r0, [r4, #2260]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0xedc.
.Lloc_000edc:
    mov r1, r8
    mov r0, r4
    bl import_veneer_000258
    cmp r0, #0
    nop {0}
    beq .Lloc_000f5c
    ldr r0, [r4, #2260]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0xf00.
.Lloc_000f00:
    ldr r0, [r4, #792]
    bl import_veneer_000260
    str r0, [r4, #2200]
    mov r1, r8
    mov r0, #136
    bl import_veneer_000190
    movs ip, r0
    nop {0}
    beq .Lloc_000f48
    ldr r0, [r4, #176]
    mov r2, #200
    mov r1, #1
    stm sp, {r1, r2}
    ldr r3, [r0, #1216]
    ldr r1, [r4, #792]
    ldr r2, [r4, #2200]
    mov r0, ip
    bl import_veneer_000268

@ File offset 0xf48.
.Lloc_000f48:
    str r0, [r4, #2196]
    ldr r0, [r4, #2260]
    add r0, r0, #1
    str r0, [r7]

@ File offset 0xf58.
.Lloc_000f58:
    mov r0, #1

@ File offset 0xf5c.
.Lloc_000f5c:
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xf64.
.type sub_000f64, %function
sub_000f64:
    mov r3, r2
    mov r2, r1
    ldr r0, [r0, #2220]
    mov r1, r3
    b import_veneer_000270

@ File offset 0xf78.
.type sub_000f78, %function
sub_000f78:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_loaded_at_000f78, 0x8
#else
    ldr r0, [r0, #216]
    b import_veneer_000278
#endif

@ File offset 0xf80.
.type sub_000f80, %function
sub_000f80:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_loaded_at_000f80, 0x8
#else
    ldr r0, [r0, #216]
    b import_veneer_000280
#endif

@ File offset 0xf88.
.type sub_000f88, %function
sub_000f88:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_sequence_at_000f88_uint32, 0x44
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [r0, #2224]
    add r5, r0, #2224
    ldr r0, [r0, #2204]
    bl import_veneer_000270
    ldr r2, [r5]
    add r5, r4, #2048
    ldr r0, [r4, #2232]
    ldr r1, [r4, #2228]
    add r5, r5, #180
    bl import_veneer_000288
    ldr r1, [r5]
    ldr r0, [r4, #216]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000290
#endif

@ File offset 0xfcc.
.type sub_000fcc, %function
sub_000fcc:
    cmp r1, #0
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0xfdc.
.type sub_000fdc, %function
sub_000fdc:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0xfe4.
.type sub_000fe4, %function
sub_000fe4:
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    add r1, r0, #876
    mov r0, #1
    vpush {d8}
    sub sp, sp, #92
    bl import_veneer_000298
    mov r5, #0
    str r5, [sp, #12]
    bl import_veneer_0002a0
    mov r2, #2
    add r7, sp, #4
    str r2, [sp]
    ldr r6, .Lliteral_001310
    mov r1, #12
    stm r7, {r1, r5}
    mov r1, r0
    mov r3, r6
    add r2, sp, #12
    add r0, r4, #840
    bl import_veneer_0002a8
    mvn r8, #0
    mov r7, r8
    mov r2, #3
    add r3, sp, #8
    str r8, [sp]
    str r7, [sp, #4]
    mov r1, r8
    mov r9, r8
    mov ip, r8
    stm r3, {r1, r2, r9, ip}
    mov r7, #1
    mov sl, #255
    add r8, r2, #800
    strh r6, [sp, #32]
    strh r7, [sp, #28]
    strb sl, [sp, #34]
    mov r2, #0
    strh r8, [sp, #24]
    strh sl, [sp, #30]
    strb r7, [sp, #35]
    mov r0, sp
    mov r1, r2
    strb r5, [sp, #26]
    str r6, [sp, #48]
    strb r5, [sp, #52]

@ File offset 0x109c.
.Lloc_00109c:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh r6, [r3, #36]
    cmp r1, #6
    add r2, r2, #1
    strh r6, [ip, #36]
    bcc .Lloc_00109c
    mvn r0, #0
    mov r1, #1
    strd r0, [sp, #8]
    mov r3, #0
    mov ip, #744
    mov r9, #7
    strh ip, [sp, #24]
    ldr r1, [sp, #104]
    mov r0, #16
    strh r9, [sp, #28]
    str r3, [sp, #16]
    str r3, [sp, #20]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_00110c
    ldr r1, [sp, #104]
    mov r2, sp
    bl import_veneer_0002b0

@ File offset 0x110c.
.Lloc_00110c:
    mov r1, #0
    str r0, [r4, #796]
    bl import_veneer_0002b8
    ldr r0, [r4, #796]
    mov r2, #33
    mov r1, #0
    bl import_veneer_0002c0
    ldr r0, [r4, #796]
    mov r2, #43
    mov r1, #1
    bl import_veneer_0002c0
    ldr r0, [r4, #796]
    mov r2, #28
    mov r1, #2
    bl import_veneer_0002c0
    ldr r0, [r4, #796]
    mov r2, #44
    mov r1, #3
    bl import_veneer_0002c0
    vldr s16, .Lliteral_001314
    vldr s17, .Lliteral_001318
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    add r1, sp, #76
    vstmia r1, {s16-s17}
    ldr r0, [r4, #796]
    strb r5, [sp, #84]
    strb r5, [sp, #85]
    str r0, [sp, #56]
    add r0, sp, #60
    str r5, [sp, #88]
    bl import_veneer_0002c8
    ldr r1, [sp, #104]
    mov r0, #768
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_0002d0
    add r1, sp, #56
    str r0, [r4, #820]
    bl import_veneer_0002d8
    ldr r0, [r4, #808]
    ldr r1, [r4, #820]
    bl import_veneer_0002e0
    mvn r1, #0
    mov r2, r1
    mov r3, r1
    mov r9, #3
    mov fp, r1
    mov ip, r1
    stm sp, {r1, r2, r3, r9, fp, ip}
    mov r2, #0
    mov r0, sp
    strh r6, [sp, #32]
    strh r7, [sp, #28]
    strb sl, [sp, #34]
    strh r8, [sp, #24]
    strh sl, [sp, #30]
    strb r7, [sp, #35]
    mov r1, r2
    strb r5, [sp, #26]
    str r6, [sp, #48]
    strb r5, [sp, #52]

@ File offset 0x1208.
.Lloc_001208:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh r6, [r3, #36]
    cmp r1, #6
    add r2, r2, #1
    strh r6, [ip, #36]
    bcc .Lloc_001208
    mvn r0, #0
    mov r1, #1
    add ip, r0, #732
    strd r0, [sp, #8]
    mov r2, #0
    mov r3, r2
    mov r6, #3
    strh ip, [sp, #24]
    ldr r1, [sp, #104]
    strd r2, [sp, #16]
    mov r0, #16
    strh r6, [sp, #28]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_001278
    ldr r1, [sp, #104]
    mov r2, sp
    bl import_veneer_0002b0

@ File offset 0x1278.
.Lloc_001278:
    mov r2, #64
    mov r1, #0
    str r0, [r4, #800]
    bl import_veneer_0002c0
    ldr r0, [r4, #800]
    mov r2, #45
    mov r1, #1
    bl import_veneer_0002c0
    ldr r0, [r4, #800]
    mov r1, #0
    bl import_veneer_0002b8
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    add r1, sp, #76
    vstmia r1, {s16-s17}
    ldr r0, [r4, #800]
    strb r7, [sp, #84]
    strb r5, [sp, #85]
    str r0, [sp, #56]
    add r0, sp, #60
    str r5, [sp, #88]
    bl import_veneer_0002c8
    ldr r1, [sp, #104]
    mov r0, #768
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_0002d0
    add r1, sp, #56
    str r0, [r4, #824]
    bl import_veneer_0002d8
    ldr r0, [r4, #812]!
    ldr r1, [r4, #12]
    bl import_veneer_0002e0
    add sp, sp, #92
    vpop {d8}
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1310.
.Lliteral_001310:
    .word 0x0000ffff

@ File offset 0x1314.
.Lliteral_001314:
    .fill 0x4, 1, 0x00

@ File offset 0x1318.
.Lliteral_001318:
    .word 0x3f800000

@ File offset 0x131c.
.type sub_00131c, %function
sub_00131c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_field_access_at_00131c_uint32, 0xc
#else
    add r0, r0, #2048
    add r0, r0, #188
    bx lr
#endif

@ File offset 0x1328.
.type sub_001328, %function
sub_001328:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_loaded_at_001328, 0x8
#else
    ldr r0, [r0, #216]
    b import_veneer_0002e8
#endif

@ File offset 0x1330.
.type sub_001330, %function
sub_001330:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_loaded_at_001330, 0x8
#else
    ldr r0, [r0, #216]
    b import_veneer_0002f0
#endif

@ File offset 0x1338.
.type sub_001338, %function
sub_001338:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_and_return_at_001338_uint32, 0x2c
#else
    push {r4, lr}
    add r3, r0, #2048
    ldr r1, [r0, #820]
    mov r4, r0
    add r3, r3, #124
    mov r2, #0
    bl import_veneer_0002f8
    ldr r0, [r4, #216]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000300
#endif

@ File offset 0x1364.
.type sub_001364, %function
sub_001364:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_and_return_value_at_001364, 0x28
#else
    push {lr}
    sub sp, sp, #12
    mov r2, #0
    mov r1, #1
    stm sp, {r1, r2}
    mov r3, #3
    mov r2, #4
    bl import_veneer_000308
    add sp, sp, #12
    pop {pc}
#endif

@ File offset 0x138c.
.type sub_00138c, %function
sub_00138c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_sequence_at_00138c_uint32, 0x50
    .set .Lloc_0013d8, sub_00138c + 0x4c
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #2212]
    cmp r0, #0
    beq .Lloc_0013d8
    ldr r2, [r4, #2224]
    add r5, r4, #2224
    bl import_veneer_000270
    add r6, r4, #2048
    ldr r2, [r5]
    ldr r0, [r4, #2232]
    ldr r1, [r4, #2228]
    add r6, r6, #180
    bl import_veneer_000288
    ldr r1, [r6]
    ldr r0, [r4, #216]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000290

@ File offset 0x13d8.
.Lloc_0013d8:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0x13dc.
.type sub_0013dc, %function
sub_0013dc:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r5, r0, #2224
    ldr r0, [r0, #2216]
    ldr r2, [r4, #2224]
    mov r1, #120
    bl import_veneer_000270
    add r6, r4, #2048
    ldr r2, [r5]
    ldr r0, [r4, #2232]
    ldr r1, [r4, #2228]
    add r6, r6, #180
    bl import_veneer_000288
    ldr r1, [r6]
    ldr r0, [r4, #216]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000290

@ File offset 0x1424.
.type sub_001424, %function
sub_001424:
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r4, r0
    moveq r0, #1
    addeq r1, r0, r2, lsl #2
    lslne r1, r2, #2
    ldr r0, [r4, #2208]
    ldr r2, [r4, #2224]
    add r5, r4, #2224
    bl import_veneer_000270
    ldr r2, [r5]
    add r5, r4, #2048
    ldr r0, [r4, #2232]
    ldr r1, [r4, #2228]
    add r5, r5, #180
    bl import_veneer_000288
    ldr r1, [r5]
    ldr r0, [r4, #216]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000290

@ File offset 0x1478.
.type sub_001478, %function
sub_001478:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1480.
.type sub_001480, %function
sub_001480:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_add_constant_at_001480, 8
#else
    add r0, r0, #880
    bx lr
#endif

@ File offset 0x1488.
.type sub_001488, %function
sub_001488:
    push {r3, r4, r5, lr}
    mov r4, r0
    add r0, r0, #2048
    add r0, r0, #124
    str r0, [sp]
    mov r3, #0
    ldr r1, [r4, #820]
    mov r2, r3
    mov r0, r4
    bl import_veneer_000310
    ldr r0, [r4, #216]
    pop {r3, r4, r5, lr}
    b import_veneer_000318

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r5, r0, #2224
    ldr r0, [r0, #2216]
    ldr r2, [r4, #2224]
    mov r1, #1
    bl import_veneer_000270
    add r6, r4, #2048
    ldr r2, [r5]
    ldr r0, [r4, #2232]
    ldr r1, [r4, #2228]
    add r6, r6, #180
    bl import_veneer_000288
    ldr r1, [r6]
    ldr r0, [r4, #216]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000290

@ File offset 0x1504.
.type sub_001504, %function
sub_001504:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_add_constant_at_001504, 8
#else
    add r0, r0, #840
    bx lr
#endif

@ File offset 0x150c.
.type sub_00150c, %function
sub_00150c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_at_00150c, 0x4
#else
    b import_veneer_000320
#endif

@ File offset 0x1510.
.type sub_001510, %function
sub_001510:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r4, r0, #2048
    ldr r0, [r0, #2196]
    mov r7, r1
    mov r6, r2
    cmp r0, #0
    add r4, r4, #148
    bne .Lloc_001548
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x1548.
.Lloc_001548:
    ldr r0, [r5, #2196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4]
    mov r1, r6
    bl import_veneer_000328
    ldr r0, [r4]
    mov r1, r7
    pop {r4, r5, r6, r7, r8, lr}
    b import_veneer_000330

@ File offset 0x1578.
.type sub_001578, %function
sub_001578:
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    add r1, r0, #876
    mov r0, #1
    vpush {d8}
    sub sp, sp, #100
    bl import_veneer_000298
    mov r5, #0
    str r5, [sp, #12]
    bl import_veneer_0002a0
    mov r2, #4
    add r7, sp, #4
    str r2, [sp]
    ldr r6, .Lliteral_001b64
    mov r1, #12
    stm r7, {r1, r5}
    mov r1, r0
    mov r3, r6
    add r2, sp, #12
    add r0, r4, #840
    bl import_veneer_0002a8
    mvn r9, #0
    mov r7, r9
    mov r8, r9
    mov r1, #3
    add r3, sp, #12
    str r9, [sp]
    str r7, [sp, #4]
    str r8, [sp, #8]
    mov r2, r9
    mov ip, r9
    stm r3, {r1, r2, ip}
    mov r7, #1
    mov r8, #255
    add r9, r1, #800
    strh r6, [sp, #32]
    strh r7, [sp, #28]
    strb r8, [sp, #34]
    mov r2, #0
    strh r9, [sp, #24]
    strh r8, [sp, #30]
    strb r7, [sp, #35]
    mov r0, sp
    mov r1, r2
    strb r5, [sp, #26]
    str r6, [sp, #48]
    strb r5, [sp, #52]

@ File offset 0x1634.
.Lloc_001634:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh r6, [r3, #36]
    cmp r1, #6
    add r2, r2, #1
    strh r6, [ip, #36]
    bcc .Lloc_001634
    mov r0, #0
    mvn r2, #0
    mov r3, #1
    mov r1, r0
    strd r2, [sp, #8]
    strd r0, [sp, #16]
    mov sl, #744
    mov ip, #10
    ldr r1, [sp, #112]
    mov r0, #16
    strh sl, [sp, #24]
    strh ip, [sp, #28]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0016a4
    ldr r1, [sp, #112]
    mov r2, sp
    bl import_veneer_0002b0

@ File offset 0x16a4.
.Lloc_0016a4:
    mov r1, #0
    str r0, [r4, #796]
    bl import_veneer_0002b8
    ldr r0, [r4, #796]
    mov r2, #33
    mov r1, #0
    bl import_veneer_0002c0
    ldr r0, [r4, #796]
    mov r2, #43
    mov r1, #1
    bl import_veneer_0002c0
    ldr r0, [r4, #796]
    mov r2, #28
    mov r1, #2
    bl import_veneer_0002c0
    ldr r0, [r4, #796]
    mov r2, #44
    mov r1, #3
    bl import_veneer_0002c0
    ldr r0, [r4, #796]
    mov r1, #776
    bl import_veneer_000338
    ldr r0, [r4, #796]
    mov r1, #0
    bl import_veneer_000340
    mov r2, #0
    ldr r0, [r4, #796]
    mov r1, r2
    bl import_veneer_000348
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000348
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #2
    bl import_veneer_000348
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #3
    bl import_veneer_000348
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #4
    bl import_veneer_000348
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #5
    bl import_veneer_000348
    mov r2, #0
    ldr r0, [r4, #796]
    mov r1, r2
    bl import_veneer_000350
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000350
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #2
    bl import_veneer_000350
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #3
    bl import_veneer_000350
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #4
    bl import_veneer_000350
    ldr r0, [r4, #796]
    mov r2, #0
    mov r1, #5
    bl import_veneer_000350
    vldr s16, .Lliteral_001b68
    vldr s17, .Lliteral_001b6c
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    add r1, sp, #76
    vstmia r1, {s16-s17}
    ldr r0, [r4, #796]
    strb r5, [sp, #84]
    strb r5, [sp, #85]
    str r0, [sp, #56]
    add r0, sp, #60
    str r5, [sp, #88]
    bl import_veneer_0002c8
    ldr r1, [sp, #112]
    mov r0, #768
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_0002d0
    add r1, sp, #56
    str r0, [r4, #820]
    bl import_veneer_0002d8
    ldr r0, [r4, #808]
    ldr r1, [r4, #820]
    bl import_veneer_0002e0
    strb r7, [sp, #92]
    ldr r1, [sp, #112]
    mov r0, #8
    bl import_veneer_000190
    cmp r0, #0
    addne r1, sp, #92
    blne import_veneer_000358
    mvn r1, #0
    str r0, [r4, #2184]
    mov r2, r1
    mov r3, r1
    mov sl, #3
    mov fp, r1
    mov ip, r1
    stm sp, {r1, r2, r3, sl, fp, ip}
    mov r2, #0
    mov r0, sp
    strh r6, [sp, #32]
    strh r7, [sp, #28]
    strb r8, [sp, #34]
    strh r9, [sp, #24]
    strh r8, [sp, #30]
    strb r7, [sp, #35]
    mov r1, r2
    strb r5, [sp, #26]
    str r6, [sp, #48]
    strb r5, [sp, #52]

@ File offset 0x1898.
.Lloc_001898:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh r6, [r3, #36]
    cmp r1, #6
    add r2, r2, #1
    strh r6, [ip, #36]
    bcc .Lloc_001898
    mvn r2, #0
    mov r0, #0
    mov r3, #1
    mov r1, r0
    strd r2, [sp, #8]
    strd r0, [sp, #16]
    add sl, r2, #732
    mov ip, #3
    ldr r1, [sp, #112]
    mov r0, #16
    strh sl, [sp, #24]
    strh ip, [sp, #28]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_001908
    ldr r1, [sp, #112]
    mov r2, sp
    bl import_veneer_0002b0

@ File offset 0x1908.
.Lloc_001908:
    str r0, [r4, #804]
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    add r1, sp, #76
    vstmia r1, {s16-s17}
    ldr r0, [r4, #804]
    strb r7, [sp, #84]
    strb r5, [sp, #85]
    str r0, [sp, #56]
    add r0, sp, #60
    str r5, [sp, #88]
    bl import_veneer_0002c8
    ldr r1, [sp, #112]
    mov r0, #768
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_0002d0
    add r1, sp, #56
    str r0, [r4, #828]
    bl import_veneer_0002d8
    ldr r0, [r4, #808]
    ldr r1, [r4, #828]
    bl import_veneer_0002e0
    mvn r1, #0
    mov r2, r1
    mov r3, r1
    mov sl, #3
    mov fp, r1
    mov ip, r1
    stm sp, {r1, r2, r3, sl, fp, ip}
    mov r2, #0
    mov r0, sp
    strh r6, [sp, #32]
    strh r7, [sp, #28]
    strb r8, [sp, #34]
    strh r9, [sp, #24]
    strh r8, [sp, #30]
    strb r7, [sp, #35]
    mov r1, r2
    strb r5, [sp, #26]
    str r6, [sp, #48]
    strb r5, [sp, #52]

@ File offset 0x19b4.
.Lloc_0019b4:
    add r3, r0, r2, lsl #1
    add r2, r2, #1
    add r1, r1, #2
    add ip, r0, r2, lsl #1
    strh r6, [r3, #36]
    cmp r1, #6
    add r2, r2, #1
    strh r6, [ip, #36]
    bcc .Lloc_0019b4
    add r8, sp, #8
    mvn r0, #0
    mov r3, #1
    stm r8, {r0, r3}
    mov r1, #0
    mov r6, #58
    mov ip, #7
    add r0, sp, #16
    mov r2, r1
    strh r6, [sp, #24]
    strh ip, [sp, #28]
    stm r0, {r1, r2}
    mov r0, #16
    ldr r1, [sp, #112]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_001a2c
    ldr r1, [sp, #112]
    mov r2, sp
    bl import_veneer_0002b0

@ File offset 0x1a2c.
.Lloc_001a2c:
    mov r2, #44
    mov r1, #0
    str r0, [r4, #800]
    bl import_veneer_0002c0
    ldr r0, [r4, #800]
    mov r2, #46
    mov r1, #1
    bl import_veneer_0002c0
    ldr r0, [r4, #800]
    mov r2, #52
    mov r1, #2
    bl import_veneer_0002c0
    ldr r0, [r4, #800]
    mov r1, #1
    bl import_veneer_0002b8
    ldr r0, [r4, #800]
    mov r1, #0
    bl import_veneer_000338
    ldr r0, [r4, #800]
    mov r1, #1
    bl import_veneer_000340
    mov r2, #0
    ldr r0, [r4, #800]
    mov r1, r2
    bl import_veneer_000348
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000348
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #2
    bl import_veneer_000348
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #3
    bl import_veneer_000348
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #4
    bl import_veneer_000348
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #5
    bl import_veneer_000348
    mov r2, #0
    ldr r0, [r4, #800]
    mov r1, r2
    bl import_veneer_000350
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #1
    bl import_veneer_000350
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #2
    bl import_veneer_000350
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #3
    bl import_veneer_000350
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #4
    bl import_veneer_000350
    ldr r0, [r4, #800]
    mov r2, #0
    mov r1, #5
    bl import_veneer_000350
    vstr s16, [sp, #68]
    vstr s16, [sp, #72]
    add r1, sp, #76
    vstmia r1, {s16-s17}
    ldr r0, [r4, #800]
    strb r7, [sp, #84]
    strb r5, [sp, #85]
    str r0, [sp, #56]
    b .Lloc_001b70

@ File offset 0x1b64.
.Lliteral_001b64:
    .word 0x0000ffff

@ File offset 0x1b68.
.Lliteral_001b68:
    .fill 0x4, 1, 0x00

@ File offset 0x1b6c.
.Lliteral_001b6c:
    .word 0x3f800000

@ File offset 0x1b70.
.Lloc_001b70:
    add r0, sp, #60
    str r5, [sp, #88]
    bl import_veneer_0002c8
    ldr r1, [sp, #112]
    mov r0, #768
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne import_veneer_0002d0
    add r1, sp, #56
    str r0, [r4, #824]
    bl import_veneer_0002d8
    ldr r0, [r4, #812]!
    ldr r1, [r4, #12]
    bl import_veneer_0002e0
    add sp, sp, #100
    vpop {d8}
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1bbc.
.type sub_001bbc, %function
sub_001bbc:
    push {r4, lr}
    ldr r0, [r0, #216]
    bl import_veneer_000360
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x1bd8.
.type sub_001bd8, %function
sub_001bd8:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_loaded_at_001bd8, 0x8
#else
    ldr r0, [r0, #216]
    b import_veneer_000368
#endif

@ File offset 0x1be0.
.type sub_001be0, %function
sub_001be0:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r5, r0, #2224
    ldr r0, [r0, #2216]
    ldr r2, [r4, #2224]
    mov r1, #1680
    bl import_veneer_000270
    add r6, r4, #2048
    ldr r2, [r5]
    ldr r0, [r4, #2232]
    ldr r1, [r4, #2228]
    add r6, r6, #180
    bl import_veneer_000288
    ldr r1, [r6]
    ldr r0, [r4, #216]
    pop {r4, r5, r6, lr}
    mov r2, #0
    b import_veneer_000290

@ File offset 0x1c28.
.type sub_001c28, %function
sub_001c28:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_loaded_at_001c28, 0x8
#else
    ldr r0, [r0, #216]
    b import_veneer_000370
#endif

@ File offset 0x1c30.
.type sub_001c30, %function
sub_001c30:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1c38.
.type sub_001c38, %function
sub_001c38:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #2196]
    mov r5, r1
    cmp r0, #0
    bne .Lloc_001c64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x1c64.
.Lloc_001c64:
    ldr r0, [r4, #2196]
    mov r1, r5
    bl import_veneer_000378
    cmp r0, #0
    nop {0}
    beq .Lloc_001c94
    ldr r0, [r4, #2196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    mov r0, #1

@ File offset 0x1c94.
.Lloc_001c94:
    pop {r4, r5, r6, pc}

@ File offset 0x1c98.
.type sub_001c98, %function
sub_001c98:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_at_001c98, 0x4
#else
    b import_veneer_000380
#endif

@ File offset 0x1c9c.
.type sub_001c9c, %function
sub_001c9c:
    push {r4, r5, r6, lr}
    mov r4, r0
    add r5, r0, #2048
    ldr r0, [r0, #2196]
    mov r6, r1
    add r5, r5, #148
    cmp r0, #0
    bne .Lloc_001cd0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x1cd0.
.Lloc_001cd0:
    ldr r0, [r4, #2196]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r5]
    mov r1, r6
    pop {r4, r5, r6, lr}
    b import_veneer_000388

@ File offset 0x1cf4.
.type sub_001cf4, %function
sub_001cf4:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    movs r5, r2
    mov r4, r0
    mov r7, r1
    bne .Lloc_001d18
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000208

@ File offset 0x1d18.
.Lloc_001d18:
    ldr r6, .Lliteral_001dac
    cmp r7, r6
    bne .Lloc_001d94
    ldr r7, [r4, #2216]
    movs r8, r5
    mov r5, #744
    beq .Lloc_001d94
    cmp r7, #0
    beq .Lloc_001d94
    mov r0, r7
    bl import_veneer_000390
    cmp r0, r6
    nop {0}
    bls .Lloc_001d94
    add r9, r4, #2048
    ldr r0, [r4, #2232]
    mov r2, r5
    mov r1, #0
    add r9, r9, #184
    bl import_veneer_000398
    add r5, r4, #2048
    ldr r2, [r4, #2228]
    add r5, r5, #180
    mov r1, r6
    mov r0, r7
    bl import_veneer_000270
    ldr r2, [r5]
    ldr r0, [r9]
    mov r1, r8
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b import_veneer_000288

@ File offset 0x1d94.
.Lloc_001d94:
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000188

@ File offset 0x1dac.
.Lliteral_001dac:
    .word 0x00000694

@ File offset 0x1db0.
.type sub_001db0, %function
sub_001db0:
    push {r3, r4, r5, r6, r7, lr}
    movs r5, r2
    mov r4, r0
    mov r6, r1
    bne .Lloc_001dd4
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000208

@ File offset 0x1dd4.
.Lloc_001dd4:
    add r7, r4, #2048
    cmp r6, #1
    add r7, r7, #180
    beq .Lloc_001df0
    cmp r6, #13
    beq .Lloc_001e58
    b .Lloc_001eb4

@ File offset 0x1df0.
.Lloc_001df0:
    cmp r5, #0
    beq .Lloc_001eb4
    ldrb r0, [r4, #2256]
    cmp r0, #0
    beq .Lloc_001e38
    ldr r0, [r4, #2232]
    mov r1, #0
    mov r2, #58
    bl import_veneer_000398
    ldr r0, [r4, #2204]
    ldr r2, [r4, #2228]
    mov r1, #1

@ File offset 0x1e20.
.Lloc_001e20:
    bl import_veneer_000270
    ldr r2, [r4, #2228]!
    mov r1, r5
    ldr r0, [r4, #4]
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000288

@ File offset 0x1e38.
.Lloc_001e38:
    ldr r2, .Lliteral_001ed0
    ldr r0, [r4, #2232]
    mov r1, #0
    bl import_veneer_000398
    ldr r0, [r4, #2204]
    ldr r2, [r4, #2228]
    mov r1, #3
    b .Lloc_001e20

@ File offset 0x1e58.
.Lloc_001e58:
    cmp r5, #0
    ldrne r2, [r4, #2212]
    cmpne r2, #0
    beq .Lloc_001eb4
    mov r1, #0
    str r1, [sp]
    ldr r0, [r4, #2232]
    mov r3, r1
    bl import_veneer_0003a0
    ldrb r0, [r4, #2256]
    ldr r0, [r4, #2232]
    mov r1, #1
    mov r2, #744
    bl import_veneer_000398
    ldr r0, [r4, #2204]
    ldr r2, [r4, #2228]
    mov r1, #19
    bl import_veneer_000270
    ldr r2, [r7]
    ldr r0, [r4, #2232]
    mov r1, r5
    pop {r3, r4, r5, r6, r7, lr}
    b import_veneer_000288

@ File offset 0x1eb4.
.Lloc_001eb4:
    add sp, sp, #4
    mov r3, #0
    pop {r4, r5, r6, r7, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000188

@ File offset 0x1ed0.
.Lliteral_001ed0:
    .word 0x000002db

@ File offset 0x1ed4.
.Lloc_001ed4:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #2196]
    mov r5, r1
    bl import_veneer_0003a8
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_0003b0

@ File offset 0x1ef8.
.type sub_001ef8, %function
sub_001ef8:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #2256]
    cmp r0, #1
    addeq r0, r4, #2048
    addeq r0, r0, #188
    bleq import_veneer_0003b8
    mov r0, r4
    bl import_veneer_0003c0
    ldr r0, [r4, #2196]
    cmp r0, #0
    beq .Lloc_001f30
    pop {r4, lr}
    b import_veneer_0003c8

@ File offset 0x1f30.
.Lloc_001f30:
    pop {r4, pc}

@ File offset 0x1f34.
.type sub_001f34, %function
sub_001f34:
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #1
    bl import_veneer_0003d0
    cmp r0, #0
    ldr r0, [r5, #2196]
    moveq r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    movne r4, #0
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1f6c.
.type sub_001f6c, %function
sub_001f6c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_sequence_at_001f6c_uint32, 0xb4
    .set .Lloc_002018, sub_001f6c + 0xac
    .set .Lloc_00201c, sub_001f6c + 0xb0
#else
    push {r4, lr}
    bl import_veneer_0003d8
    ldr r1, .Lloc_002018
    mov r3, #4
    mov r2, #144
    str r1, [r0], #976
    ldr r1, .Lloc_00201c
    bl import_veneer_000180
    add r0, r0, #1024
    add r0, r0, #236
    bl import_veneer_0003e0
    sub r0, r0, #2048
    sub r0, r0, #188
    mov r1, #0
    str r1, [r0, #792]
    str r1, [r0, #2176]
    str r1, [r0, #2204]
    str r1, [r0, #2208]
    str r1, [r0, #2212]
    str r1, [r0, #2216]
    str r1, [r0, #2220]
    str r1, [r0, #2224]
    str r1, [r0, #2228]
    str r1, [r0, #2232]
    str r1, [r0, #2196]
    str r1, [r0, #2200]
    str r1, [r0, #2180]
    str r1, [r0, #796]
    str r1, [r0, #800]
    str r1, [r0, #804]
    str r1, [r0, #808]
    str r1, [r0, #812]
    str r1, [r0, #816]
    str r1, [r0, #820]
    str r1, [r0, #824]
    str r1, [r0, #828]
    strb r1, [r0, #832]
    str r1, [r0, #2260]
    strb r1, [r0, #2256]
    str r1, [r0, #2184]
    str r1, [r0, #2188]
    str r1, [r0, #2192]
    pop {r4, pc}

@ File offset 0x2018.
.Lloc_002018:
    .fill 0x4, 1, 0x00

@ File offset 0x201c.
.Lloc_00201c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x2020.
.type sub_002020, %function
sub_002020:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_release_result_at_002020, 0x10
#else
    push {r4, lr}
    bl sub_002030
    pop {r4, lr}
    b import_veneer_0001c0
#endif

@ File offset 0x2030.
.type sub_002030, %function
sub_002030:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r8, #0
    ldr r0, [r0, #2196]
    ldr r1, .Lloc_00227c
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_002060
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r8, [r4, #2196]

@ File offset 0x2060.
.Lloc_002060:
    add r5, r4, #2048
    ldr r0, [r4, #2200]
    add r5, r5, #152
    bl import_veneer_0003e8
    str r8, [r5]
    ldr r0, [r4, #2176]
    cmp r0, #0
    beq .Lloc_002090
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2176]

@ File offset 0x2090.
.Lloc_002090:
    ldr r0, [r4, #808]
    bl import_veneer_0003f0
    ldr r0, [r4, #812]
    nop {0}
    bl import_veneer_0003f0
    mov r7, #3
    mov r5, #0

@ File offset 0x20ac.
.Lloc_0020ac:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #820]
    cmp r0, #0
    beq .Lloc_0020d0
    bl import_veneer_0003f8
    nop {0}
    nop {0}
    bl import_veneer_0001c0
    str r8, [r6, #820]

@ File offset 0x20d0.
.Lloc_0020d0:
    add r5, r5, #1
    cmp r5, r7
    bcc .Lloc_0020ac
    mov r7, #3
    mov r5, #0

@ File offset 0x20e4.
.Lloc_0020e4:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #796]
    cmp r0, #0
    beq .Lloc_002104
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r8, [r6, #796]

@ File offset 0x2104.
.Lloc_002104:
    add r5, r5, #1
    cmp r5, r7
    bcc .Lloc_0020e4
    mov r7, #3
    mov r5, #0

@ File offset 0x2118.
.Lloc_002118:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #808]
    cmp r0, #0
    beq .Lloc_00213c
    bl import_veneer_000400
    nop {0}
    nop {0}
    bl import_veneer_0001c0
    str r8, [r6, #808]

@ File offset 0x213c.
.Lloc_00213c:
    add r5, r5, #1
    cmp r5, r7
    bcc .Lloc_002118
    mov r7, #3
    mov r5, #0

@ File offset 0x2150.
.Lloc_002150:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #2184]
    cmp r0, #0
    beq .Lloc_002170
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r6, #2184]

@ File offset 0x2170.
.Lloc_002170:
    add r5, r5, #1
    cmp r7, r5
    bhi .Lloc_002150
    ldr r0, [r4, #2224]
    cmp r0, #0
    beq .Lloc_002198
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2224]

@ File offset 0x2198.
.Lloc_002198:
    ldr r0, [r4, #2228]
    cmp r0, #0
    beq .Lloc_0021b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2228]

@ File offset 0x21b4.
.Lloc_0021b4:
    ldr r0, [r4, #2232]
    cmp r0, #0
    beq .Lloc_0021d4
    bl import_veneer_000408
    nop {0}
    nop {0}
    bl import_veneer_0001c0
    str r8, [r4, #2232]

@ File offset 0x21d4.
.Lloc_0021d4:
    ldr r0, [r4, #2212]
    cmp r0, #0
    beq .Lloc_0021f0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2212]

@ File offset 0x21f0.
.Lloc_0021f0:
    ldr r0, [r4, #2204]
    cmp r0, #0
    beq .Lloc_00220c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2204]

@ File offset 0x220c.
.Lloc_00220c:
    ldr r0, [r4, #2208]
    cmp r0, #0
    beq .Lloc_002228
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2208]

@ File offset 0x2228.
.Lloc_002228:
    ldr r0, [r4, #2216]
    cmp r0, #0
    beq .Lloc_002244
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2216]

@ File offset 0x2244.
.Lloc_002244:
    ldr r0, [r4, #2220]
    cmp r0, #0
    beq .Lloc_002260
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r4, #2220]

@ File offset 0x2260.
.Lloc_002260:
    add r0, r4, #2048
    add r0, r0, #188
    bl import_veneer_000410
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #2048
    sub r0, r0, #188
    b import_veneer_000418

@ File offset 0x227c.
.Lloc_00227c:
    .fill 0x4, 1, 0x00

@ File offset 0x2280.
.type sub_002280, %function
sub_002280:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_0022b8
    ldr r0, [r4, #4]
    bl import_veneer_000420
    cmp r0, #0
    beq .Lloc_0022b8
    ldr r1, [r4, #16]
    mov r0, #1
    strb r0, [r4, #12]
    add r1, r1, #1
    str r1, [r4, #16]

@ File offset 0x22b8.
.Lloc_0022b8:
    pop {r4, pc}

@ File offset 0x22bc.
.type sub_0022bc, %function
sub_0022bc:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #16]
    mov r5, #1
    cmp r0, #2
    beq .Lloc_0022f0
    cmp r0, #1
    beq .Lloc_002378
    ldr r0, [r4, #4]
    bl sub_003cc4
    cmp r0, #0
    beq .Lloc_00235c
    b .Lloc_002358

@ File offset 0x22f0.
.Lloc_0022f0:
    ldr r0, [r4, #48]
    cmp r0, #0
    bne .Lloc_002328
    ldrb r0, [r4, #28]
    cmp r0, #1
    ldr r0, [r4, #4]
    beq .Lloc_002360
    bl sub_001c98
    cmp r0, #0
    nop {0}
    beq .Lloc_002328

@ File offset 0x231c.
.Lloc_00231c:
    ldr r0, [r4, #48]
    add r0, r0, #1
    str r0, [r4, #48]

@ File offset 0x2328.
.Lloc_002328:
    ldr r0, [r4, #48]
    cmp r0, #1
    bne .Lloc_00235c
    ldr r0, [r4, #44]
    cmp r0, #0
    subne r0, r0, #1
    strne r0, [r4, #44]
    bne .Lloc_00235c
    ldrb r0, [r4, #28]
    cmp r0, #0
    ldreq r0, [r4, #4]
    bleq sub_000f78

@ File offset 0x2358.
.Lloc_002358:
    strb r5, [r4, #12]

@ File offset 0x235c.
.Lloc_00235c:
    pop {r4, r5, r6, pc}

@ File offset 0x2360.
.Lloc_002360:
    nop {0}
    bl sub_003cc4
    cmp r0, #0
    nop {0}
    beq .Lloc_002328
    b .Lloc_00231c

@ File offset 0x2378.
.Lloc_002378:
    ldr r0, [r4, #48]
    cmp r0, #0
    bne .Lloc_0023ac
    ldr r0, .Lliteral_0023e0
    bl import_veneer_000428
    cmp r0, #0
    nop {0}
    beq .Lloc_0023ac
    ldr r0, [r4, #48]
    add r0, r0, #1
    str r0, [r4, #48]
    ldr r0, .Lliteral_0023e4
    bl import_veneer_000430

@ File offset 0x23ac.
.Lloc_0023ac:
    ldr r0, [r4, #48]
    cmp r0, #1
    bne .Lloc_00235c
    ldr r0, [r4, #4]
    bl sub_003cc4
    cmp r0, #0
    nop {0}
    beq .Lloc_00235c
    ldr r0, [r4, #48]
    strb r5, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #48]
    pop {r4, r5, r6, pc}

@ File offset 0x23e0.
.Lliteral_0023e0:
    .word 0x00040004

@ File offset 0x23e4.
.Lliteral_0023e4:
    .word 0x0001005f

@ File offset 0x23e8.
.type sub_0023e8, %function
sub_0023e8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_00242c
    ldr r0, [r4, #4]
    bl import_veneer_000438
    cmp r0, #0
    beq .Lloc_00242c
    ldrb r3, [r4, #23]
    ldrb r2, [r4, #22]
    ldrh r1, [r4, #20]
    ldr r0, [r4, #4]
    bl import_veneer_000440
    ldr r0, [r4, #16]
    add r0, r0, #1
    str r0, [r4, #16]

@ File offset 0x242c.
.Lloc_00242c:
    ldr r0, [r4, #16]
    cmp r0, #1
    bne .Lloc_00244c
    ldr r0, [r4, #4]
    bl import_veneer_000448
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]

@ File offset 0x244c.
.Lloc_00244c:
    pop {r4, pc}

@ File offset 0x2450.
.type sub_002450, %function
sub_002450:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x2454.
.type sub_002454, %function
sub_002454:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_set_word_8_at_002454, 12
#else
    mov r1, #0
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x2460.
.type sub_002460, %function
sub_002460:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [r4, #4]
    cmp r0, #0
    ldr r5, [r1, #68]
    beq .Lloc_002490
    cmp r0, #1
    beq .Lloc_0024c4
    cmp r0, #2
    beq .Lloc_002510
    b .Lloc_002558

@ File offset 0x2490.
.Lloc_002490:
    cmp r5, #0
    bne .Lloc_0024ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x24ac.
.Lloc_0024ac:
    mov r0, r5
    bl import_veneer_000450
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]
    b .Lloc_002558

@ File offset 0x24c4.
.Lloc_0024c4:
    cmp r5, #0
    bne .Lloc_0024e0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x24e0.
.Lloc_0024e0:
    mov r0, r5
    bl import_veneer_000458
    cmp r0, #0
    nop {0}
    beq .Lloc_002558
    ldr r0, [r4, #4]
    mov r1, #0
    strb r1, [r0, #18]
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]
    b .Lloc_002558

@ File offset 0x2510.
.Lloc_002510:
    cmp r5, #0
    bne .Lloc_00252c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x252c.
.Lloc_00252c:
    ldr r0, [r5]
    ldr r1, [r0, #12]
    mov r0, r5
    blx r1
    cmp r0, #0
    beq .Lloc_002558
    ldr r0, [r4, #4]
    bl sub_000654
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]

@ File offset 0x2558.
.Lloc_002558:
    ldr r0, [r4, #8]
    cmp r0, #3
    bne .Lloc_002570
    ldr r0, [r4, #4]
    mov r1, #1
    strb r1, [r0, #16]

@ File offset 0x2570.
.Lloc_002570:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x2578.
.type sub_002578, %function
sub_002578:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_at_002578, 0x4
#else
    b import_veneer_0001c0
#endif

@ File offset 0x257c.
.type sub_00257c, %function
sub_00257c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x2580.
.type sub_002580, %function
sub_002580:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x2584.
.type sub_002584, %function
sub_002584:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_set_word_8_at_002584, 12
#else
    mov r1, #0
    str r1, [r0, #8]
    bx lr
#endif

@ File offset 0x2590.
.type sub_002590, %function
sub_002590:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrd r0, [r4, #4]
    cmp r1, #0
    ldr r5, [r0, #68]
    beq .Lloc_0025c0
    cmp r1, #1
    mov r6, #1
    beq .Lloc_0025d8
    cmp r1, #2
    beq .Lloc_00260c
    b .Lloc_002644

@ File offset 0x25c0.
.Lloc_0025c0:
    nop {0}
    bl sub_0005cc
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]
    b .Lloc_002644

@ File offset 0x25d8.
.Lloc_0025d8:
    ldrb r2, [r0, #56]
    ldr r1, [r0, #28]
    mov r0, r5
    bl sub_000bec
    cmp r0, #0
    nop {0}
    beq .Lloc_002644
    ldr r0, [r4, #4]
    strb r6, [r0, #18]
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]
    b .Lloc_002644

@ File offset 0x260c.
.Lloc_00260c:
    cmp r5, #0
    bne .Lloc_002628
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2628.
.Lloc_002628:
    mov r0, r5
    bl import_veneer_000460
    ldr r0, [r4, #4]
    strb r6, [r0, #17]
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]

@ File offset 0x2644.
.Lloc_002644:
    ldr r0, [r4, #8]
    cmp r0, #3
    bne .Lloc_00268c
    cmp r5, #0
    bne .Lloc_00266c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x266c.
.Lloc_00266c:
    mov r0, r5
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_00268c
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]

@ File offset 0x268c.
.Lloc_00268c:
    ldr r0, [r4, #8]
    cmp r0, #4
    beq .Lloc_0026a0

@ File offset 0x2698.
.Lloc_002698:
    mov r0, #1
    pop {r4, r5, r6, pc}

@ File offset 0x26a0.
.Lloc_0026a0:
    ldr r4, [r4, #4]
    mov r0, #28
    ldr r1, [r4, #28]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0026e0
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    ldr r1, .Lloc_0026ec
    str r1, [r0]

@ File offset 0x26e0.
.Lloc_0026e0:
    str r0, [r4, #12]
    str r4, [r0, #4]
    b .Lloc_002698

@ File offset 0x26ec.
.Lloc_0026ec:
    .fill 0x4, 1, 0x00

@ File offset 0x26f0.
.type sub_0026f0, %function
sub_0026f0:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_at_0026f0, 0x4
#else
    b import_veneer_0001c0
#endif

@ File offset 0x26f4.
.type sub_0026f4, %function
sub_0026f4:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x26f8.
.type sub_0026f8, %function
sub_0026f8:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_sequence_value_at_0026f8, 0x28
    .set .Lloc_00271c, sub_0026f8 + 0x24
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_00271c
    bl sub_003e80
    bl import_veneer_0001c0
    mov r0, #0
    str r0, [r4, #24]

@ File offset 0x271c.
.Lloc_00271c:
    pop {r4, pc}
#endif

@ File offset 0x2720.
.type sub_002720, %function
sub_002720:
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #28
    mov r0, #0
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    strb r0, [r4, #20]
    strb r0, [r4, #21]
    str r0, [r4, #24]
    ldr r0, [r4, #4]
    ldr r7, .Lloc_0028a8
    ldrb r1, [r0, #56]
    cmp r1, #0
    beq .Lloc_00276c
    cmp r1, #1
    ldrne r0, [r4, #24]
    bne .Lloc_002804
    b .Lloc_002810

@ File offset 0x276c.
.Lloc_00276c:
    ldr r1, [r0, #28]
    mov r0, #40
    bl import_veneer_000190
    movs r5, r0
    nop {0}
    beq .Lloc_002800
    vldmia r7, {s0-s5}
    mov r6, #30
    mov r1, sp
    vstmia sp, {s0-s5}
    ldr ip, [r4, #4]
    ldr r0, [ip, #60]
    ldrb r2, [r0, #9]
    vmov r0, s1
    cmn r0, #1
    mov r0, #0
    beq .Lloc_0027dc

@ File offset 0x27b0.
.Lloc_0027b0:
    ldr r3, [r1, r0, lsl #3]
    cmp r3, r2
    bne .Lloc_0027c8
    add r0, r1, r0, lsl #3
    ldr r6, [r0, #4]
    b .Lloc_0027dc

@ File offset 0x27c8.
.Lloc_0027c8:
    add r0, r0, #1
    add r3, r1, r0, lsl #3
    ldr r3, [r3, #4]
    cmn r3, #1
    bne .Lloc_0027b0

@ File offset 0x27dc.
.Lloc_0027dc:
    vmov s0, r6
    mov r1, #27
    str r1, [sp]
    ldr r1, [ip, #28]!
    ldr r3, .Lloc_0028ac
    ldr r2, [ip, #40]
    vcvt.f32.u32 s0, s0
    mov r0, r5
    b .Lloc_0028a0

@ File offset 0x2800.
.Lloc_002800:
    str r0, [r4, #24]

@ File offset 0x2804.
.Lloc_002804:
    add sp, sp, #28
    pop {r4, r5, r6, r7, lr}
    b .Lloc_002d54

@ File offset 0x2810.
.Lloc_002810:
    ldr r1, [r0, #28]
    mov r0, #40
    bl import_veneer_000190
    movs ip, r0
    nop {0}
    beq .Lloc_002800
    vldmia r7, {s0-s5}
    mov r6, #30
    mov r1, sp
    vstmia sp, {s0-s5}
    ldr r5, [r4, #4]
    ldr r0, [r5, #60]
    ldrb r2, [r0, #9]
    vmov r0, s1
    cmn r0, #1
    mov r0, #0
    beq .Lloc_002880

@ File offset 0x2854.
.Lloc_002854:
    ldr r3, [r1, r0, lsl #3]
    cmp r3, r2
    bne .Lloc_00286c
    add r0, r1, r0, lsl #3
    ldr r6, [r0, #4]
    b .Lloc_002880

@ File offset 0x286c.
.Lloc_00286c:
    add r0, r0, #1
    add r3, r1, r0, lsl #3
    ldr r3, [r3, #4]
    cmn r3, #1
    bne .Lloc_002854

@ File offset 0x2880.
.Lloc_002880:
    vmov s0, r6
    mov r1, #18
    str r1, [sp]
    ldr r1, [r5, #28]!
    ldr r3, .Lloc_0028b0
    ldr r2, [r5, #40]
    vcvt.f32.u32 s0, s0
    mov r0, ip

@ File offset 0x28a0.
.Lloc_0028a0:
    bl sub_003d94
    b .Lloc_002800

@ File offset 0x28a8.
.Lloc_0028a8:
    .fill 0x4, 1, 0x00

@ File offset 0x28ac.
.Lloc_0028ac:
    .fill 0x4, 1, 0x00

@ File offset 0x28b0.
.Lloc_0028b0:
    .fill 0x4, 1, 0x00

@ File offset 0x28b4.
.type sub_0028b4, %function
sub_0028b4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    beq .Lloc_0028dc
    bl sub_003d48
    cmp r0, #0
    beq .Lloc_0028dc

@ File offset 0x28d4.
.Lloc_0028d4:
    mov r0, #1
    pop {r4, pc}

@ File offset 0x28dc.
.Lloc_0028dc:
    ldr r4, [r4, #4]
    mov r0, #12
    ldr r1, [r4, #28]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_00290c
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    ldr r1, .Lloc_002918
    str r1, [r0]

@ File offset 0x290c.
.Lloc_00290c:
    str r0, [r4, #12]
    str r4, [r0, #4]
    b .Lloc_0028d4

@ File offset 0x2918.
.Lloc_002918:
    .fill 0x4, 1, 0x00

@ File offset 0x291c.
.type sub_00291c, %function
sub_00291c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_at_00291c, 0x4
#else
    b import_veneer_0001c0
#endif

@ File offset 0x2920.
.type sub_002920, %function
sub_002920:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x2924.
.type sub_002924, %function
sub_002924:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_002968
    cmp r0, #1
    bne .Lloc_002964
    ldr r0, [r4, #4]
    bl import_veneer_000470
    cmp r0, #0
    beq .Lloc_002964
    ldr r0, [r4, #8]
    mov r1, #1
    strb r1, [r4, #12]
    add r0, r0, #1

@ File offset 0x2960.
.Lloc_002960:
    str r0, [r4, #8]

@ File offset 0x2964.
.Lloc_002964:
    pop {r4, pc}

@ File offset 0x2968.
.Lloc_002968:
    ldr r0, [r4, #4]
    bl import_veneer_000478
    ldr r0, [r4, #8]
    add r0, r0, #1
    b .Lloc_002960

@ File offset 0x297c.
.type sub_00297c, %function
sub_00297c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_write_fields_return_at_00297c, 0x24
    .set .Lloc_00299c, sub_00297c + 0x20
#else
    push {r4, lr}
    bl import_veneer_0001f0
    mov r1, #0
    str r1, [r0, #32]
    str r1, [r0, #36]
    ldr r1, .Lloc_00299c
    str r1, [r0]
    pop {r4, pc}

@ File offset 0x299c.
.Lloc_00299c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x29a0.
.type sub_0029a0, %function
sub_0029a0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0029d4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0029c8
    bl import_veneer_0001f8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x29c8.
.Lloc_0029c8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001c0

@ File offset 0x29d4.
.Lloc_0029d4:
    .fill 0x4, 1, 0x00

@ File offset 0x29d8.
.type sub_0029d8, %function
sub_0029d8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_002a08
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_002a00
    bl import_veneer_0001f8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x2a00.
.Lloc_002a00:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2a08.
.Lloc_002a08:
    .fill 0x4, 1, 0x00

@ File offset 0x2a0c.
.type sub_002a0c, %function
sub_002a0c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    beq .Lloc_002a34
    cmp r0, #1
    beq .Lloc_002a4c
    cmp r0, #2
    beq .Lloc_002aa4
    b .Lloc_002a6c

@ File offset 0x2a34.
.Lloc_002a34:
    ldr r0, [r4, #4]
    bl import_veneer_000480
    cmp r0, #0
    nop {0}
    beq .Lloc_002a6c
    b .Lloc_002a60

@ File offset 0x2a4c.
.Lloc_002a4c:
    ldr r0, [r4, #4]
    bl import_veneer_000488
    cmp r0, #0
    nop {0}
    beq .Lloc_002a6c

@ File offset 0x2a60.
.Lloc_002a60:
    ldr r0, [r4, #8]
    add r0, r0, #1
    str r0, [r4, #8]

@ File offset 0x2a6c.
.Lloc_002a6c:
    ldr r0, [r4, #8]
    cmp r0, #3
    bne .Lloc_002aa0
    ldr r0, [r4, #4]
    bl sub_001bbc
    cmp r0, #0
    nop {0}
    beq .Lloc_002aa0
    ldr r0, [r4, #8]
    mov r1, #1
    strb r1, [r4, #12]
    add r0, r0, #1
    str r0, [r4, #8]

@ File offset 0x2aa0.
.Lloc_002aa0:
    pop {r4, pc}

@ File offset 0x2aa4.
.Lloc_002aa4:
    ldr r0, [r4, #4]
    bl sub_001488
    nop {0}
    nop {0}
    b .Lloc_002a60

@ File offset 0x2ab8.
.type sub_002ab8, %function
sub_002ab8:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r6, [r0, #4]!
    ldr r4, [r0, #12]
    cmp r6, #0
    bne .Lloc_002ae4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2ae4.
.Lloc_002ae4:
    ldrb r0, [r4, #24]
    cmp r0, #0
    beq .Lloc_002b94
    ldr r1, [r4]
    cmp r0, #1
    mov r7, #0
    add r1, r1, #1
    str r1, [r4]
    beq .Lloc_002b24
    cmp r0, #2
    beq .Lloc_002b3c
    cmp r0, #3
    beq .Lloc_002b54
    cmp r0, #4
    beq .Lloc_002b7c
    b .Lloc_002b94

@ File offset 0x2b24.
.Lloc_002b24:
    ldrb r2, [r4, #25]
    add r1, r4, #12
    mov r0, r6
    bl sub_001510
    mov r0, #2
    strb r0, [r4, #24]

@ File offset 0x2b3c.
.Lloc_002b3c:
    ldrd r0, [r4]
    cmp r1, r0
    bhi .Lloc_002b94
    mov r0, #3
    str r7, [r4]
    strb r0, [r4, #24]

@ File offset 0x2b54.
.Lloc_002b54:
    ldr r0, [r4, #8]
    ldr r1, [r4]
    cmp r0, r1
    bhi .Lloc_002b94
    ldrb r1, [r4, #25]
    mov r0, r6
    bl sub_001c9c
    mov r0, #4
    str r7, [r4]
    strb r0, [r4, #24]

@ File offset 0x2b7c.
.Lloc_002b7c:
    ldrb r1, [r4, #25]
    mov r0, r6
    bl sub_001c38
    cmp r0, #0
    strne r7, [r4]
    strbne r7, [r4, #24]

@ File offset 0x2b94.
.Lloc_002b94:
    ldr r0, [r5, #16]
    ldrb r0, [r0, #24]
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r5, #12]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x2bac.
.type sub_002bac, %function
sub_002bac:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000200
    ldr r0, [r4, #4]
    bl sub_003cc8
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]
    pop {r4, pc}

@ File offset 0x2bd4.
.type sub_002bd4, %function
sub_002bd4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_002c04
    ldr r0, [r4, #4]
    bl import_veneer_000490
    cmp r0, #0
    beq .Lloc_002c04
    ldr r0, [r4, #16]
    add r0, r0, #1
    str r0, [r4, #16]

@ File offset 0x2c04.
.Lloc_002c04:
    ldr r0, [r4, #16]
    cmp r0, #1
    bne .Lloc_002c24
    ldr r0, [r4, #4]
    bl import_veneer_000498
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]

@ File offset 0x2c24.
.Lloc_002c24:
    pop {r4, pc}

@ File offset 0x2c28.
.type sub_002c28, %function
sub_002c28:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_0004a0
    cmp r0, #0
    beq .Lloc_002c88
    mov r1, #1
    cmp r0, #1
    strb r1, [r4, #12]
    beq .Lloc_002c7c
    cmp r0, #2
    beq .Lloc_002c8c
    cmp r0, #4
    cmpne r0, #3
    bne .Lloc_002c88

@ File offset 0x2c64.
.Lloc_002c64:
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_000188

@ File offset 0x2c7c.
.Lloc_002c7c:
    ldrb r0, [r4, #13]
    cmp r0, #0
    bne .Lloc_002c64

@ File offset 0x2c88.
.Lloc_002c88:
    pop {r4, pc}

@ File offset 0x2c8c.
.Lloc_002c8c:
    ldrb r0, [r4, #13]
    cmp r0, #1
    bne .Lloc_002c64
    pop {r4, pc}

@ File offset 0x2c9c.
.type sub_002c9c, %function
sub_002c9c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_002cd4
    ldr r0, [r4, #4]
    bl sub_003cc8
    cmp r0, #0
    beq .Lloc_002cd4
    ldr r0, [r4, #4]
    bl sub_000f80
    ldr r0, [r4, #16]
    add r0, r0, #1
    str r0, [r4, #16]

@ File offset 0x2cd4.
.Lloc_002cd4:
    ldr r0, [r4, #16]
    cmp r0, #1
    bne .Lloc_002cf4
    ldr r0, [r4, #4]
    bl import_veneer_000200
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]

@ File offset 0x2cf4.
.Lloc_002cf4:
    pop {r4, pc}

@ File offset 0x2cf8.
.type sub_002cf8, %function
sub_002cf8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_002d30
    ldr r0, [r4, #4]
    bl import_veneer_0004a8
    cmp r0, #0
    beq .Lloc_002d30
    ldr r1, [r4, #16]
    mov r0, #1
    strb r0, [r4, #12]
    add r1, r1, #1
    str r1, [r4, #16]

@ File offset 0x2d30.
.Lloc_002d30:
    pop {r4, pc}

@ File offset 0x2d34.
.type sub_002d34, %function
sub_002d34:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl sub_003ca8
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]
    pop {r4, pc}

@ File offset 0x2d54.
.Lloc_002d54:
    mov r0, r0

@ File offset 0x2d58.
.type sub_002d58, %function
sub_002d58:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #20
    mov r9, #0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_002d7c
    bl import_veneer_0001c0
    str r9, [r4, #20]

@ File offset 0x2d7c.
.Lloc_002d7c:
    ldr r0, [r4]
    ldr r1, [r4, #32]
    cmp r1, r0
    movls r0, #0
    bls .Lloc_002e6c
    ldr r1, [r4, #28]
    add r0, r0, r0, lsl #4
    ldr r5, .Lloc_0032d4
    add r6, r1, r0, lsl #3
    ldrb r0, [r6]
    cmp r0, #0
    beq .Lloc_002e74
    cmp r0, #1
    beq .Lloc_002ec4
    cmp r0, #2
    mov fp, #1
    beq .Lloc_002f18
    cmp r0, #4
    beq .Lloc_002ff4
    cmp r0, #3
    beq .Lloc_003058
    cmp r0, #5
    beq .Lloc_00312c
    cmp r0, #16
    beq .Lloc_003200
    cmp r0, #6
    beq .Lloc_0032f8
    cmp r0, #7
    beq .Lloc_0035c8
    cmp r0, #14
    beq .Lloc_003734
    cmp r0, #15
    beq .Lloc_0037ec
    cmp r0, #8
    beq .Lloc_003880
    cmp r0, #9
    beq .Lloc_0038e4
    cmp r0, #10
    beq .Lloc_00395c
    cmp r0, #11
    beq .Lloc_0039c0
    cmp r0, #12
    beq .Lloc_003a24
    cmp r0, #13
    beq .Lloc_003a88
    cmp r0, #17
    beq .Lloc_003ae0
    cmp r0, #18
    beq .Lloc_003b68
    cmp r0, #19
    beq .Lloc_003be8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2e5c.
.Lloc_002e5c:
    ldr r0, [r4]
    add r0, r0, #1
    str r0, [r4]
    mov r0, #1

@ File offset 0x2e6c.
.Lloc_002e6c:
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x2e74.
.Lloc_002e74:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_002ebc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2ebc.
.Lloc_002ebc:
    ldr r0, .Lloc_0032d8
    b .Lloc_003ad8

@ File offset 0x2ec4.
.Lloc_002ec4:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_002f0c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2f0c.
.Lloc_002f0c:
    ldr r0, .Lloc_0032dc
    stm r6, {r0, r7}
    b .Lloc_003c5c

@ File offset 0x2f18.
.Lloc_002f18:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #20
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    ldr sl, [r4, #16]
    stm r7, {r5, r9}
    cmp r8, #0
    str r9, [r7, #8]
    add r6, r6, #4
    strb r9, [r7, #12]
    bne .Lloc_002f68
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2f68.
.Lloc_002f68:
    ldr r0, .Lloc_0032e0
    cmp sl, #0
    stm r7, {r0, r8}
    bne .Lloc_002f8c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2f8c.
.Lloc_002f8c:
    cmp r6, #0
    bne .Lloc_002fa8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x2fa8.
.Lloc_002fa8:
    str sl, [r7, #16]
    ldrd r0, [r6, #8]
    vldr s1, [r6]
    vldr s3, [r6, #4]
    ldrb r3, [r6, #16]
    vcvt.f32.u32 s2, s1
    vcvt.f32.u32 s1, s3
    str r9, [sl]
    mov r2, sl
    vldr s0, .Lliteral_0032e4
    vcvt.u32.f32 s2, s2
    vcvt.u32.f32 s1, s1
    vstr s2, [sl, #4]
    vstr s1, [sl, #8]
    strd r0, [r2, #12]
    vstr s0, [sl, #20]
    strb fp, [sl, #24]
    strb r3, [sl, #25]
    b .Lloc_003be0

@ File offset 0x2ff4.
.Lloc_002ff4:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_00303c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x303c.
.Lloc_00303c:
    ldr r0, .Lloc_0032e8
    stm r6, {r0, r7}
    mov r0, r7
    bl sub_001338
    nop {0}
    nop {0}
    b .Lloc_003c5c

@ File offset 0x3058.
.Lloc_003058:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_0030a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x30a4.
.Lloc_0030a4:
    ldr r0, .Lloc_0032ec
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_0030c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x30c8.
.Lloc_0030c8:
    mov r0, r8
    bl sub_001bbc
    cmp r0, #0
    nop {0}
    bne .Lloc_0030f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x30f0.
.Lloc_0030f0:
    ldrb r1, [r6]
    mov r0, r8
    strb r1, [r7, #13]
    bl sub_001c28
    cmp r0, #0
    nop {0}
    bne .Lloc_003be0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_003be0

@ File offset 0x312c.
.Lloc_00312c:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #20
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_003178
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3178.
.Lloc_003178:
    ldr r0, .Lloc_0032f0
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_00319c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x319c.
.Lloc_00319c:
    mov r0, r8
    bl sub_003ca8
    cmp r0, #0
    nop {0}
    bne .Lloc_0031c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x31c4.
.Lloc_0031c4:
    ldrb r1, [r6]
    mov r0, r8
    strb r1, [r7, #13]
    bl sub_001bd8
    cmp r0, #0
    nop {0}
    bne .Lloc_003b60
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188
    nop {0}
    nop {0}
    b .Lloc_003b60

@ File offset 0x3200.
.Lloc_003200:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #24
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_00324c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x324c.
.Lloc_00324c:
    ldr r0, .Lloc_0032f4
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_003270
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3270.
.Lloc_003270:
    mov r0, r8
    bl sub_003ca8
    cmp r0, #0
    nop {0}
    bne .Lloc_003298
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3298.
.Lloc_003298:
    ldr r0, [r6]
    mov r1, #1
    str r0, [r7, #16]
    mov r0, r8
    bl sub_001bd8
    cmp r0, #0
    nop {0}
    bne .Lloc_0032cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x32cc.
.Lloc_0032cc:
    str r9, [r7, #20]
    b .Lloc_003be0

@ File offset 0x32d4.
.Lloc_0032d4:
    .fill 0x4, 1, 0x00

@ File offset 0x32d8.
.Lloc_0032d8:
    .fill 0x4, 1, 0x00

@ File offset 0x32dc.
.Lloc_0032dc:
    .fill 0x4, 1, 0x00

@ File offset 0x32e0.
.Lloc_0032e0:
    .fill 0x4, 1, 0x00

@ File offset 0x32e4.
.Lliteral_0032e4:
    .fill 0x4, 1, 0x00

@ File offset 0x32e8.
.Lloc_0032e8:
    .fill 0x4, 1, 0x00

@ File offset 0x32ec.
.Lloc_0032ec:
    .fill 0x4, 1, 0x00

@ File offset 0x32f0.
.Lloc_0032f0:
    .fill 0x4, 1, 0x00

@ File offset 0x32f4.
.Lloc_0032f4:
    .fill 0x4, 1, 0x00

@ File offset 0x32f8.
.Lloc_0032f8:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #52
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_003344
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3344.
.Lloc_003344:
    ldr r0, .Lloc_003c64
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_003368
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3368.
.Lloc_003368:
    str r9, [r7, #44]
    ldrb r0, [r6]
    cmp r0, #0
    beq .Lloc_0033a4
    cmp r0, #1
    beq .Lloc_003410
    cmp r0, #2
    beq .Lloc_003478
    cmp r0, #3
    beq .Lloc_003490
    cmp r0, #4
    beq .Lloc_0034f0
    cmp r0, #5
    beq .Lloc_003550
    b .Lloc_0035a4

@ File offset 0x33a4.
.Lloc_0033a4:
    ldr r0, [r8]
    ldrb r1, [r6, #8]
    ldr r2, [r0, #44]
    mov r0, r8
    blx r2
    mov sl, r0
    ldrb r0, [r6, #8]
    mov r5, #0
    cmp r0, #0
    moveq r5, #1
    mov r0, sl
    bl import_veneer_0004c0
    mov r2, r0
    mov r1, #0
    mov r0, r8
    bl sub_003ca0
    ldr r0, [r6, #4]
    and r1, r0, #255
    mov r0, sl
    bl import_veneer_0004c8
    mov r2, r0
    mov r1, r5
    mov r0, r8
    bl sub_001424
    nop {0}
    nop {0}
    b .Lloc_0035a4

@ File offset 0x3410.
.Lloc_003410:
    ldr r0, .Lliteral_003c68
    bl import_veneer_0004d0
    ldr r0, [r8]
    ldrb r1, [r6, #4]
    ldr r2, [r0, #44]
    mov r0, r8
    blx r2
    movs r5, r0
    bne .Lloc_003448
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3448.
.Lloc_003448:
    mov r0, r5
    bl import_veneer_0004c0
    mov r2, r0
    mov r1, #0
    mov r0, r8
    bl sub_003ca0
    mov r1, #74
    mov r0, r8
    bl sub_000f88
    nop {0}
    nop {0}
    b .Lloc_0035a4

@ File offset 0x3478.
.Lloc_003478:
    ldr r1, [r6, #4]
    mov r0, r8
    bl sub_00138c
    ldr r0, [r6, #8]
    str r0, [r7, #44]
    b .Lloc_0035a4

@ File offset 0x3490.
.Lloc_003490:
    ldr r0, [r8]
    ldrb r1, [r6, #4]
    ldr r2, [r0, #44]
    mov r0, r8
    blx r2
    movs r5, r0
    bne .Lloc_0034c0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x34c0.
.Lloc_0034c0:
    mov r0, r5
    bl import_veneer_0004c0
    mov r2, r0
    mov r1, #0
    mov r0, r8
    bl sub_003ca0
    mov r0, r8
    nop {0}
    bl sub_0013dc
    nop {0}
    nop {0}
    b .Lloc_0035a4

@ File offset 0x34f0.
.Lloc_0034f0:
    ldr r0, [r8]
    ldrb r1, [r6, #4]
    ldr r2, [r0, #44]
    mov r0, r8
    blx r2
    movs r5, r0
    bne .Lloc_003520
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3520.
.Lloc_003520:
    mov r0, r5
    bl import_veneer_0004c0
    mov r2, r0
    mov r1, #0
    mov r0, r8
    bl sub_003ca0
    mov r0, r8
    nop {0}
    bl sub_0014bc
    nop {0}
    nop {0}
    b .Lloc_0035a4

@ File offset 0x3550.
.Lloc_003550:
    ldr r0, [r8]
    ldrb r1, [r6, #4]
    ldr r2, [r0, #44]
    mov r0, r8
    blx r2
    movs r5, r0
    bne .Lloc_003580
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3580.
.Lloc_003580:
    mov r0, r5
    bl import_veneer_0004c0
    mov r2, r0
    mov r1, #0
    mov r0, r8
    bl sub_003ca0
    mov r0, r8
    nop {0}
    bl sub_001be0

@ File offset 0x35a4.
.Lloc_0035a4:
    str r9, [r7, #48]
    ldm r6, {r0, r1, r2, r3, ip}
    add r6, r6, #20
    add r8, r7, #16
    ldm r6, {r5, r6}
    stm r8, {r0, r1, r2, r3, ip}
    add r0, r7, #36
    stm r0, {r5, r6}
    b .Lloc_003be0

@ File offset 0x35c8.
.Lloc_0035c8:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #24
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_003614
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3614.
.Lloc_003614:
    ldr r0, .Lloc_003c6c
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_003638
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3638.
.Lloc_003638:
    ldrb r0, [r6, #16]
    strb r0, [r7, #23]
    ldrb r0, [r6]
    cmp r0, #0
    ldr r0, [r8]
    moveq sl, #0
    movne sl, #1
    moveq r5, #1
    ldr r2, [r0, #44]
    movne r5, #0
    mov r1, sl
    mov r0, r8
    blx r2
    str r0, [sp, #16]
    ldr r0, [r6, #12]
    cmp r0, #0
    ldr r0, [r6, #4]
    bne .Lloc_00368c
    and r1, r0, #255
    ldr r0, [sp, #16]
    bl import_veneer_0004c8

@ File offset 0x368c.
.Lloc_00368c:
    strh r0, [r7, #20]
    ldr r0, [r6, #8]
    cmp r0, #1065353216
    bge .Lloc_0036e8
    ldr r0, [r8]
    mov r1, r5
    ldr r2, [r0, #44]
    mov r0, r8
    blx r2
    str r0, [sp]
    bl import_veneer_0004d8
    bl import_veneer_0004e0
    uxth r0, r0
    vmov s0, r0
    vldr s1, [r6, #8]
    vcvt.f32.u32 s0, s0
    vmul.f32 s0, s1, s0
    vcvt.u32.f32 s0, s0
    vmov r1, s0
    sub r0, r0, r1
    uxth r1, r0
    ldr r0, [sp]
    bl import_veneer_0004e8

@ File offset 0x36e8.
.Lloc_0036e8:
    add r0, sp, #8
    str r9, [sp]
    str r9, [sp, #4]
    stm r0, {r9, fp}
    mov r2, r5
    ldrh r3, [r7, #20]
    mov r1, sl
    mov r0, r8
    bl import_veneer_0004f0
    ldr r0, [r6, #12]
    cmp r0, #0
    bne .Lloc_00372c
    ldr r0, [r6, #4]
    mov r2, #1
    and r1, r0, #255
    ldr r0, [sp, #16]
    bl import_veneer_0004f8

@ File offset 0x372c.
.Lloc_00372c:
    strb r5, [r7, #22]
    b .Lloc_003b60

@ File offset 0x3734.
.Lloc_003734:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #24
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_003780
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3780.
.Lloc_003780:
    ldr r0, .Lloc_003c70
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_0037a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x37a4.
.Lloc_0037a4:
    ldrb r0, [r6]
    ldr r3, [r6, #4]
    mov r1, #0
    cmp r0, #0
    ldr r0, .Lliteral_003c74
    uxth r3, r3
    strh r3, [r7, #20]
    stm sp, {r0, r9}
    mov r2, #1
    movne r1, #1
    movne r2, #0
    mov r0, r8
    str r9, [sp, #8]
    str r9, [sp, #12]
    bl import_veneer_000500
    nop {0}
    nop {0}
    b .Lloc_003b60

@ File offset 0x37ec.
.Lloc_0037ec:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #20
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_003838
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3838.
.Lloc_003838:
    ldr r0, .Lloc_003c78
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_00385c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x385c.
.Lloc_00385c:
    ldrb r0, [r6]
    mov r1, #0
    cmp r0, #0
    movne r1, #1
    mov r0, r8
    bl import_veneer_000508
    nop {0}
    nop {0}
    b .Lloc_003b60

@ File offset 0x3880.
.Lloc_003880:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_0038c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x38c8.
.Lloc_0038c8:
    ldr r0, .Lloc_003c7c
    stm r6, {r0, r7}
    mov r0, r7
    bl sub_001364
    nop {0}
    nop {0}
    b .Lloc_003c5c

@ File offset 0x38e4.
.Lloc_0038e4:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_00392c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x392c.
.Lloc_00392c:
    ldr r0, .Lloc_003c80
    mov r3, #0
    mov r2, r3
    stm r6, {r0, r7}
    mov r1, r3
    str r9, [sp, #4]
    str fp, [sp]
    ldr r0, [r6, #4]
    bl import_veneer_000510
    nop {0}
    nop {0}
    b .Lloc_003c5c

@ File offset 0x395c.
.Lloc_00395c:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_0039a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x39a4.
.Lloc_0039a4:
    ldr r0, .Lloc_003c84
    stm r6, {r0, r7}
    ldr r0, [r6, #4]
    bl import_veneer_000518
    nop {0}
    nop {0}
    b .Lloc_003c5c

@ File offset 0x39c0.
.Lloc_0039c0:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_003a08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3a08.
.Lloc_003a08:
    ldr r0, .Lloc_003c88
    stm r6, {r0, r7}
    mov r0, r7
    bl sub_001330
    nop {0}
    nop {0}
    b .Lloc_003c5c

@ File offset 0x3a24.
.Lloc_003a24:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_003a6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3a6c.
.Lloc_003a6c:
    ldr r0, .Lloc_003c8c
    stm r6, {r0, r7}
    mov r0, r7
    bl sub_001328
    nop {0}
    nop {0}
    b .Lloc_003c5c

@ File offset 0x3a88.
.Lloc_003a88:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #20
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_003ad0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3ad0.
.Lloc_003ad0:
    ldr r0, .Lloc_003c90
    str r9, [r6, #16]

@ File offset 0x3ad8.
.Lloc_003ad8:
    stm r6, {r0, r7}
    b .Lloc_003c5c

@ File offset 0x3ae0.
.Lloc_003ae0:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #20
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_003b2c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3b2c.
.Lloc_003b2c:
    ldr r0, .Lloc_003c94
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_003b50
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3b50.
.Lloc_003b50:
    ldrb r1, [r6]
    mov r2, #0
    mov r0, r8
    bl import_veneer_000520

@ File offset 0x3b60.
.Lloc_003b60:
    str r9, [r7, #16]
    b .Lloc_003be0

@ File offset 0x3b68.
.Lloc_003b68:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #20
    bl import_veneer_0004b8
    movs r7, r0
    nop {0}
    beq .Lloc_003be0
    ldr r8, [r4, #24]
    stm r7, {r5, r9}
    add r6, r6, #4
    str r9, [r7, #8]
    cmp r8, #0
    strb r9, [r7, #12]
    bne .Lloc_003bb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3bb4.
.Lloc_003bb4:
    ldr r0, .Lloc_003c98
    cmp r6, #0
    stm r7, {r0, r8}
    bne .Lloc_003bd8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3bd8.
.Lloc_003bd8:
    ldr r0, [r6]
    str r0, [r7, #16]

@ File offset 0x3be0.
.Lloc_003be0:
    str r7, [r4, #20]
    b .Lloc_002e5c

@ File offset 0x3be8.
.Lloc_003be8:
    ldr r1, [r4, #36]
    mov r2, #1
    mov r0, #16
    bl import_veneer_0004b8
    movs r6, r0
    nop {0}
    beq .Lloc_003c5c
    ldr r7, [r4, #24]
    stm r6, {r5, r9}
    str r9, [r6, #8]
    cmp r7, #0
    strb r9, [r6, #12]
    bne .Lloc_003c30
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3c30.
.Lloc_003c30:
    ldr r0, .Lloc_003c9c
    stm r6, {r0, r7}
    ldr r0, [r6, #4]
    ldr r1, [r0]
    ldr r5, [r0, #892]
    ldr r1, [r1, #64]
    blx r1
    mov r2, #10
    mov r1, r5
    bl import_veneer_000528
    strb fp, [r6, #12]

@ File offset 0x3c5c.
.Lloc_003c5c:
    str r6, [r4, #20]
    b .Lloc_002e5c

@ File offset 0x3c64.
.Lloc_003c64:
    .fill 0x4, 1, 0x00

@ File offset 0x3c68.
.Lliteral_003c68:
    .word 0x00040004

@ File offset 0x3c6c.
.Lloc_003c6c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c70.
.Lloc_003c70:
    .fill 0x4, 1, 0x00

@ File offset 0x3c74.
.Lliteral_003c74:
    .word 0x00000694

@ File offset 0x3c78.
.Lloc_003c78:
    .fill 0x4, 1, 0x00

@ File offset 0x3c7c.
.Lloc_003c7c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c80.
.Lloc_003c80:
    .fill 0x4, 1, 0x00

@ File offset 0x3c84.
.Lloc_003c84:
    .fill 0x4, 1, 0x00

@ File offset 0x3c88.
.Lloc_003c88:
    .fill 0x4, 1, 0x00

@ File offset 0x3c8c.
.Lloc_003c8c:
    .fill 0x4, 1, 0x00

@ File offset 0x3c90.
.Lloc_003c90:
    .fill 0x4, 1, 0x00

@ File offset 0x3c94.
.Lloc_003c94:
    .fill 0x4, 1, 0x00

@ File offset 0x3c98.
.Lloc_003c98:
    .fill 0x4, 1, 0x00

@ File offset 0x3c9c.
.Lloc_003c9c:
    .fill 0x4, 1, 0x00

@ File offset 0x3ca0.
.type sub_003ca0, %function
sub_003ca0:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_register_pokemon_name_number, 0x8
#else
    ldr r0, [r0, #2232]
    b import_veneer_000398
#endif

@ File offset 0x3ca8.
.type sub_003ca8, %function
sub_003ca8:
    push {r4, lr}
    ldr r0, [r0, #216]
    bl import_veneer_000530
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x3cc4.
.type sub_003cc4, %function
sub_003cc4:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_forward_at_003cc4, 0x4
#else
    b import_veneer_000538
#endif

@ File offset 0x3cc8.
.type sub_003cc8, %function
sub_003cc8:
    push {r4, lr}
    ldr r0, [r0, #216]
    bl import_veneer_000540
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    pop {r4, pc}

@ File offset 0x3ce4.
.type sub_003ce4, %function
sub_003ce4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    bl import_veneer_000200
    ldr r0, [r4, #4]
    bl sub_003cc8
    cmp r0, #0
    movne r0, #1
    strbne r0, [r4, #12]
    pop {r4, pc}

@ File offset 0x3d0c.
.type sub_003d0c, %function
sub_003d0c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    bne .Lloc_003d44
    ldr r0, [r4, #4]
    bl import_veneer_0004b0
    cmp r0, #0
    beq .Lloc_003d44
    ldr r1, [r4, #16]
    mov r0, #1
    strb r0, [r4, #12]
    add r1, r1, #1
    str r1, [r4, #16]

@ File offset 0x3d44.
.Lloc_003d44:
    pop {r4, pc}

@ File offset 0x3d48.
.type sub_003d48, %function
sub_003d48:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    beq .Lloc_003d8c
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r0, [r4, #20]
    ldrb r0, [r0, #12]
    cmp r0, #0
    movne r0, r4
    blne sub_002d58
    ldr r0, [r4, #20]
    cmp r0, #0
    movne r0, #1
    bne .Lloc_003d90

@ File offset 0x3d8c.
.Lloc_003d8c:
    mov r0, #0

@ File offset 0x3d90.
.Lloc_003d90:
    pop {r4, pc}

@ File offset 0x3d94.
.type sub_003d94, %function
sub_003d94:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    movs r8, r3
    mov r6, r1
    ldr r5, [sp, #32]
    mov r7, r2
    bne .Lloc_003dc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3dc4.
.Lloc_003dc4:
    cmp r5, #0
    bne .Lloc_003de0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3de0.
.Lloc_003de0:
    cmp r6, #0
    bne .Lloc_003dfc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3dfc.
.Lloc_003dfc:
    cmp r7, #0
    bne .Lloc_003e18
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x3e18.
.Lloc_003e18:
    mov r9, #0
    str r9, [r4]
    str r9, [r4, #4]
    str r9, [r4, #8]
    strb r9, [r4, #12]
    strb r9, [r4, #13]
    add r0, r4, #32
    str r9, [r4, #16]
    str r9, [r4, #20]
    stm r0, {r5, r6}
    add r2, r4, #24
    mov r1, r6
    mov r0, #28
    stm r2, {r7, r8}
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_003e74
    str r9, [r0]
    str r9, [r0, #4]
    str r9, [r0, #8]
    strb r9, [r0, #24]
    strb r9, [r0, #25]

@ File offset 0x3e74.
.Lloc_003e74:
    str r0, [r4, #16]
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x3e80.
.type sub_003e80, %function
sub_003e80:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    cmp r0, #0
    beq .Lloc_003ea0
    bl import_veneer_0001c0
    mov r0, #0
    str r0, [r4, #16]

@ File offset 0x3ea0.
.Lloc_003ea0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3ea8.
.type sub_003ea8, %function
sub_003ea8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    cmp r0, #0
    bne .Lloc_003ed4
    ldr r0, [r4, #4]
    ldr r0, [r0, #216]
    bl import_veneer_000530
    cmp r0, #2
    moveq r0, #1
    strbeq r0, [r4, #12]

@ File offset 0x3ed4.
.Lloc_003ed4:
    pop {r4, pc}

@ File offset 0x3ed8.
.type sub_003ed8, %function
sub_003ed8:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_ac, 8
#else
    ldr r0, [r0, #172]
    bx lr
#endif

@ File offset 0x3ee0.
.type sub_003ee0, %function
sub_003ee0:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_10_at_003ee0, 8
#else
    ldr r0, [r0, #16]
    bx lr
#endif

@ File offset 0x3ee8.
.type sub_003ee8, %function
sub_003ee8:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_indexed_word_20, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #32]
    bx lr
#endif

@ File offset 0x3ef4.
.type sub_003ef4, %function
sub_003ef4:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_18_at_003ef4, 8
#else
    ldr r0, [r0, #24]
    bx lr
#endif

@ File offset 0x3efc.
.type sub_003efc, %function
sub_003efc:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_60_at_003efc, 8
#else
    ldr r0, [r0, #96]
    bx lr
#endif

@ File offset 0x3f04.
.type sub_003f04, %function
sub_003f04:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_indexed_word_30, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #48]
    bx lr
#endif

@ File offset 0x3f10.
.type sub_003f10, %function
sub_003f10:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_indexed_word_4c, 12
#else
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #76]
    bx lr
#endif

@ File offset 0x3f1c.
.type sub_003f1c, %function
sub_003f1c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_1c_at_003f1c, 8
#else
    ldr r0, [r0, #28]
    bx lr
#endif

@ File offset 0x3f24.
.type sub_003f24, %function
sub_003f24:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_5c_at_003f24, 8
#else
    ldr r0, [r0, #92]
    bx lr
#endif

@ File offset 0x3f2c.
.type sub_003f2c, %function
sub_003f2c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_44_at_003f2c, 8
#else
    ldr r0, [r0, #68]
    bx lr
#endif

@ File offset 0x3f34.
.type sub_003f34, %function
sub_003f34:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_54_at_003f34, 8
#else
    ldr r0, [r0, #84]
    bx lr
#endif

@ File offset 0x3f3c.
.type sub_003f3c, %function
sub_003f3c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_40_at_003f3c, 8
#else
    ldr r0, [r0, #64]
    bx lr
#endif

@ File offset 0x3f44.
.type sub_003f44, %function
sub_003f44:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_signed_byte_316, 12
#else
    add r0, r0, #768
    ldrsb r0, [r0, #22]
    bx lr
#endif

@ File offset 0x3f50.
.type sub_003f50, %function
sub_003f50:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_set_byte_316, 8
#else
    strb r1, [r0, #790]
    bx lr
#endif

@ Export _ZN3btl8BgSystem8IsEnalbeEv
@ File offset 0x3f58.
.type sub_003f58, %function
sub_003f58:
.Lloc_003f58:
_ZN3btl8BgSystem8IsEnalbeEv:
    ldrsb r0, [r0, #32]
    bx lr

@ Export _ZN3btl8BgSystem9IsVisibleEv
@ File offset 0x3f60.
.type sub_003f60, %function
sub_003f60:
.Lloc_003f60:
_ZN3btl8BgSystem9IsVisibleEv:
    ldrsb r0, [r0, #33]
    bx lr

@ File offset 0x3f68.
.type sub_003f68, %function
sub_003f68:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x3f6c.
.type sub_003f6c, %function
sub_003f6c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x3f70.
.type sub_003f70, %function
sub_003f70:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_003fa4
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_003f98
    bl import_veneer_0001f8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3f98.
.Lloc_003f98:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001c0

@ File offset 0x3fa4.
.Lloc_003fa4:
    .fill 0x4, 1, 0x00

@ File offset 0x3fa8.
.type sub_003fa8, %function
sub_003fa8:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_003fd8
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_003fd0
    bl import_veneer_0001f8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x3fd0.
.Lloc_003fd0:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x3fd8.
.Lloc_003fd8:
    .fill 0x4, 1, 0x00

@ File offset 0x3fdc.
.type sub_003fdc, %function
sub_003fdc:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_1_at_003fdc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3fe4.
.type sub_003fe4, %function
sub_003fe4:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3fec.
.type sub_003fec, %function
sub_003fec:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x3ff4.
.type sub_003ff4, %function
sub_003ff4:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_1_at_003fdc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x3ffc.
.type sub_003ffc, %function
sub_003ffc:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4004.
.type sub_004004, %function
sub_004004:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x400c.
.type sub_00400c, %function
sub_00400c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4014.
.type sub_004014, %function
sub_004014:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_1_at_003fdc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x401c.
.type sub_00401c, %function
sub_00401c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_884_at_00401c, 8
#else
    ldr r0, [r0, #2180]
    bx lr
#endif

@ File offset 0x4024.
.type sub_004024, %function
sub_004024:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_byte_340_at_004024, 8
#else
    ldrb r0, [r0, #832]
    bx lr
#endif

@ File offset 0x402c.
.type sub_00402c, %function
sub_00402c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4034.
.type sub_004034, %function
sub_004034:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x403c.
.type sub_00403c, %function
sub_00403c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4044.
.type sub_004044, %function
sub_004044:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_field_access_at_004044_uint32, 0x8
#else
    mov r0, r1
    bx lr
#endif

@ File offset 0x404c.
.type sub_00404c, %function
sub_00404c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_field_access_at_00404c_uint32, 0x8
#else
    and r0, r1, #255
    bx lr
#endif

@ File offset 0x4054.
.type sub_004054, %function
sub_004054:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_field_access_at_004054_uint32, 0x8
#else
    mov r0, r1
    bx lr
#endif

@ File offset 0x405c.
.type sub_00405c, %function
sub_00405c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4064.
.type sub_004064, %function
sub_004064:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_4_at_004064, 8
#else
    mov r0, #4
    bx lr
#endif

@ File offset 0x406c.
.type sub_00406c, %function
sub_00406c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4074.
.type sub_004074, %function
sub_004074:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_field_access_at_004074_uint32, 0x10
#else
    and r1, r1, #1
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #820]
    bx lr
#endif

@ File offset 0x4084.
.type sub_004084, %function
sub_004084:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x408c.
.type sub_00408c, %function
sub_00408c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_1_at_003fdc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4094.
.type sub_004094, %function
sub_004094:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x409c.
.type sub_00409c, %function
sub_00409c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_328_at_00409c, 8
#else
    ldr r0, [r0, #808]
    bx lr
#endif

@ File offset 0x40a4.
.type sub_0040a4, %function
sub_0040a4:
    push {r4, lr}
    bl import_veneer_0002a0
    ldr r4, [r0, #36]
    cmp r4, #0
    bne .Lloc_0040cc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000188

@ File offset 0x40cc.
.Lloc_0040cc:
    ldr r0, [r4, #4]
    add r0, r0, #3744
    pop {r4, pc}

@ File offset 0x40d8.
.type sub_0040d8, %function
sub_0040d8:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_32c_at_0040d8, 8
#else
    ldr r0, [r0, #812]
    bx lr
#endif

@ File offset 0x40e0.
.type sub_0040e0, %function
sub_0040e0:
    cmp r1, #0
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x40f0.
.type sub_0040f0, %function
sub_0040f0:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_call_and_return_at_0040f0_uint32, 0x2c
    .set .Lloc_004118, sub_0040f0 + 0x28
#else
    cmp r1, #3
    addcc r0, r0, r1, lsl #2
    push {r4, lr}
    ldrcc r0, [r0, #2184]
    bcc .Lloc_004118
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl import_veneer_000208
    mov r0, #0

@ File offset 0x4118.
.Lloc_004118:
    pop {r4, pc}
#endif

@ File offset 0x411c.
.type sub_00411c, %function
sub_00411c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_1_at_003fdc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4124.
.type sub_004124, %function
sub_004124:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_word_880_at_004124, 8
#else
    ldr r0, [r0, #2176]
    bx lr
#endif

@ File offset 0x412c.
.type sub_00412c, %function
sub_00412c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_1_at_003fdc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x4134.
.type sub_004134, %function
sub_004134:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_byte_d4_at_004134, 8
#else
    ldrb r0, [r0, #212]
    bx lr
#endif

@ File offset 0x413c.
.type sub_00413c, %function
sub_00413c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_return_0_at_000fdc, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x4144.
.type sub_004144, %function
sub_004144:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_signed_byte_314, 12
#else
    add r0, r0, #768
    ldrsb r0, [r0, #20]
    bx lr
#endif

@ File offset 0x4150.
.type sub_004150, %function
sub_004150:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_get_signed_byte_315, 12
#else
    add r0, r0, #768
    ldrsb r0, [r0, #21]
    bx lr
#endif

@ File offset 0x415c.
.type sub_00415c, %function
sub_00415c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_initialize_scenegraph_at_00415c, 0x2c0
    .set .Lloc_0041c0, sub_00415c + 0x64
    .set .Lloc_0041f0, sub_00415c + 0x94
    .set .Lloc_004218, sub_00415c + 0xbc
    .set .Lloc_00426c, sub_00415c + 0x110
    .set .Lloc_00429c, sub_00415c + 0x140
    .set .Lloc_0042c4, sub_00415c + 0x168
    .set .Lloc_004318, sub_00415c + 0x1bc
    .set .Lloc_004348, sub_00415c + 0x1ec
    .set .Lloc_004378, sub_00415c + 0x21c
    .set .Lliteral_004380, sub_00415c + 0x224
    .set .Lliteral_004384, sub_00415c + 0x228
    .set .Lloc_004388, sub_00415c + 0x22c
    .set .Lloc_00438c, sub_00415c + 0x230
    .set .Lloc_004390, sub_00415c + 0x234
    .set .Lloc_004394, sub_00415c + 0x238
    .set .Ldata_004398, sub_00415c + 0x23c
    .set .Lloc_0043a8, sub_00415c + 0x24c
    .set .Lloc_0043ac, sub_00415c + 0x250
    .set .Lloc_0043b0, sub_00415c + 0x254
    .set .Lloc_0043b4, sub_00415c + 0x258
    .set .Ldata_0043b8, sub_00415c + 0x25c
    .set .Lloc_0043d4, sub_00415c + 0x278
    .set .Lloc_0043d8, sub_00415c + 0x27c
    .set .Lloc_0043dc, sub_00415c + 0x280
    .set .Lloc_0043e0, sub_00415c + 0x284
    .set .Ldata_0043e4, sub_00415c + 0x288
    .set .Lloc_004418, sub_00415c + 0x2bc
#else
    ldr r0, .Lloc_004388
    vldr s0, .Lliteral_004380
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00438c
    ldr r4, .Lliteral_004384
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004218
    ldr r0, .Lloc_00438c
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_004218
    ldr r0, .Lloc_004390
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041f0
    ldr r0, .Lloc_004390
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0041f0
    ldr r1, .Lloc_004394
    add r0, pc, #472  @ .Ldata_004398
    str r4, [r1]

@ File offset 0x41c0.
.Lloc_0041c0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004384
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041c0
    ldr r0, .Lloc_004390
    bl import_veneer_000550

@ File offset 0x41f0.
.Lloc_0041f0:
    ldr r0, .Lloc_004394
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0043a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00438c
    bl import_veneer_000550

@ File offset 0x4218.
.Lloc_004218:
    ldr r0, .Lloc_0043ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042c4
    ldr r0, .Lloc_0043ac
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0042c4
    ldr r0, .Lloc_0043b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00429c
    ldr r0, .Lloc_0043b0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00429c
    ldr r1, .Lloc_0043b4
    add r0, pc, #332  @ .Ldata_0043b8
    str r4, [r1]

@ File offset 0x426c.
.Lloc_00426c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004384
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00426c
    ldr r0, .Lloc_0043b0
    bl import_veneer_000550

@ File offset 0x429c.
.Lloc_00429c:
    ldr r0, .Lloc_0043b4
    ldr r1, .Lloc_0043a8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0043d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0043ac
    bl import_veneer_000550

@ File offset 0x42c4.
.Lloc_0042c4:
    ldr r0, .Lloc_0043d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004378
    ldr r0, .Lloc_0043d8
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_004378
    ldr r0, .Lloc_0043dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004348
    ldr r0, .Lloc_0043dc
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_004348
    ldr r1, .Lloc_0043e0
    add r0, pc, #204  @ .Ldata_0043e4
    str r4, [r1]

@ File offset 0x4318.
.Lloc_004318:
    ldr r2, [r1]
    ldr r3, .Lliteral_004384
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004318
    ldr r0, .Lloc_0043dc
    bl import_veneer_000550

@ File offset 0x4348.
.Lloc_004348:
    ldr r0, .Lloc_0043e0
    ldr r1, .Lloc_0043d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_004418
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0043d8
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x4378.
.Lloc_004378:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4380.
.Lliteral_004380:
    .word 0x3f32b8c3

@ File offset 0x4384.
.Lliteral_004384:
    .word 0x01000193

@ File offset 0x4388.
.Lloc_004388:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x438c.
.Lloc_00438c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4390.
.Lloc_004390:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4394.
.Lloc_004394:
    .fill 0x4, 1, 0x00

@ File offset 0x4398.
.Ldata_004398:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x43a8.
.Lloc_0043a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x43ac.
.Lloc_0043ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x43b0.
.Lloc_0043b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x43b4.
.Lloc_0043b4:
    .fill 0x4, 1, 0x00

@ File offset 0x43b8.
.Ldata_0043b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x43d4.
.Lloc_0043d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x43d8.
.Lloc_0043d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x43dc.
.Lloc_0043dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x43e0.
.Lloc_0043e0:
    .fill 0x4, 1, 0x00

@ File offset 0x43e4.
.Ldata_0043e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4418.
.Lloc_004418:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x441c.
.type sub_00441c, %function
sub_00441c:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_initialize_scenegraph_at_00441c, 0x2c0
    .set .Lloc_004480, sub_00441c + 0x64
    .set .Lloc_0044b0, sub_00441c + 0x94
    .set .Lloc_0044d8, sub_00441c + 0xbc
    .set .Lloc_00452c, sub_00441c + 0x110
    .set .Lloc_00455c, sub_00441c + 0x140
    .set .Lloc_004584, sub_00441c + 0x168
    .set .Lloc_0045d8, sub_00441c + 0x1bc
    .set .Lloc_004608, sub_00441c + 0x1ec
    .set .Lloc_004638, sub_00441c + 0x21c
    .set .Lliteral_004640, sub_00441c + 0x224
    .set .Lliteral_004644, sub_00441c + 0x228
    .set .Lloc_004648, sub_00441c + 0x22c
    .set .Lloc_00464c, sub_00441c + 0x230
    .set .Lloc_004650, sub_00441c + 0x234
    .set .Lloc_004654, sub_00441c + 0x238
    .set .Ldata_004658, sub_00441c + 0x23c
    .set .Lloc_004668, sub_00441c + 0x24c
    .set .Lloc_00466c, sub_00441c + 0x250
    .set .Lloc_004670, sub_00441c + 0x254
    .set .Lloc_004674, sub_00441c + 0x258
    .set .Ldata_004678, sub_00441c + 0x25c
    .set .Lloc_004694, sub_00441c + 0x278
    .set .Lloc_004698, sub_00441c + 0x27c
    .set .Lloc_00469c, sub_00441c + 0x280
    .set .Lloc_0046a0, sub_00441c + 0x284
    .set .Ldata_0046a4, sub_00441c + 0x288
    .set .Lloc_0046d8, sub_00441c + 0x2bc
#else
    ldr r0, .Lloc_004648
    vldr s0, .Lliteral_004640
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00464c
    ldr r4, .Lliteral_004644
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044d8
    ldr r0, .Lloc_00464c
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0044d8
    ldr r0, .Lloc_004650
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044b0
    ldr r0, .Lloc_004650
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0044b0
    ldr r1, .Lloc_004654
    add r0, pc, #472  @ .Ldata_004658
    str r4, [r1]

@ File offset 0x4480.
.Lloc_004480:
    ldr r2, [r1]
    ldr r3, .Lliteral_004644
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004480
    ldr r0, .Lloc_004650
    bl import_veneer_000550

@ File offset 0x44b0.
.Lloc_0044b0:
    ldr r0, .Lloc_004654
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_004668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00464c
    bl import_veneer_000550

@ File offset 0x44d8.
.Lloc_0044d8:
    ldr r0, .Lloc_00466c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004584
    ldr r0, .Lloc_00466c
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_004584
    ldr r0, .Lloc_004670
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00455c
    ldr r0, .Lloc_004670
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00455c
    ldr r1, .Lloc_004674
    add r0, pc, #332  @ .Ldata_004678
    str r4, [r1]

@ File offset 0x452c.
.Lloc_00452c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004644
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00452c
    ldr r0, .Lloc_004670
    bl import_veneer_000550

@ File offset 0x455c.
.Lloc_00455c:
    ldr r0, .Lloc_004674
    ldr r1, .Lloc_004668
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_004694
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00466c
    bl import_veneer_000550

@ File offset 0x4584.
.Lloc_004584:
    ldr r0, .Lloc_004698
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004638
    ldr r0, .Lloc_004698
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_004638
    ldr r0, .Lloc_00469c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004608
    ldr r0, .Lloc_00469c
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_004608
    ldr r1, .Lloc_0046a0
    add r0, pc, #204  @ .Ldata_0046a4
    str r4, [r1]

@ File offset 0x45d8.
.Lloc_0045d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004644
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0045d8
    ldr r0, .Lloc_00469c
    bl import_veneer_000550

@ File offset 0x4608.
.Lloc_004608:
    ldr r0, .Lloc_0046a0
    ldr r1, .Lloc_004694
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0046d8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004698
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x4638.
.Lloc_004638:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4640.
.Lliteral_004640:
    .word 0x3f32b8c3

@ File offset 0x4644.
.Lliteral_004644:
    .word 0x01000193

@ File offset 0x4648.
.Lloc_004648:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x464c.
.Lloc_00464c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4650.
.Lloc_004650:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4654.
.Lloc_004654:
    .fill 0x4, 1, 0x00

@ File offset 0x4658.
.Ldata_004658:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4668.
.Lloc_004668:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x466c.
.Lloc_00466c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4670.
.Lloc_004670:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4674.
.Lloc_004674:
    .fill 0x4, 1, 0x00

@ File offset 0x4678.
.Ldata_004678:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4694.
.Lloc_004694:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4698.
.Lloc_004698:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x469c.
.Lloc_00469c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x46a0.
.Lloc_0046a0:
    .fill 0x4, 1, 0x00

@ File offset 0x46a4.
.Ldata_0046a4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x46d8.
.Lloc_0046d8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x46dc.
.type sub_0046dc, %function
sub_0046dc:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, #0
    mov r1, #128
    ldr r0, .Lloc_004a9c
    vldr s0, .Lliteral_004a98
    vldr s1, .Lliteral_004aa8
    ldr r5, .Lloc_004aac
    vpush {d8-d10}
    sub sp, sp, #4160
    vstr s0, [r0]
    ldr r0, .Lloc_004aa4
    vldr s0, .Lliteral_004aa0
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r0, r0, #8
    vstmia r0, {s0-s1}
    add r0, r5, #4
    strb r4, [r5, #132]
    bl import_veneer_000560
    mov r9, sp
    add r7, r5, #140
    vldr s17, .Lliteral_004ab0
    mov r8, #30
    vldr s16, .Lliteral_004ab4
    mov r1, #128
    mov r0, r9
    bl import_veneer_000560
    add r0, sp, #8
    str r4, [sp, #4]
    str r8, [sp]
    mov fp, #1
    vstmia r0, {s16-s17}
    mov r6, fp
    mov r2, #128
    mov r1, r9
    mov r0, r7
    strb r4, [sp, #16]
    strb fp, [sp, #128]
    bl import_veneer_000568
    strb r6, [r7, #128]
    add r8, sp, #2656
    add r7, r5, #276
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #2784]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r8
    mov r0, r7
    strb r4, [sp, #2656]
    bl import_veneer_000568
    strb r4, [r7, #128]
    add r0, r5, #412
    mov r1, #128
    strb r4, [r5, #540]
    bl import_veneer_000560
    add r0, sp, #1024
    add r7, r5, #548
    vldr s18, .Lliteral_004ab8
    vldr s19, .Lliteral_004abc
    mov r8, #30
    mov r1, #128
    add r0, r0, #956
    bl import_veneer_000560
    add r0, sp, #1024
    add r0, r0, #964
    str r4, [sp, #1984]
    str r8, [sp, #1980]
    add r1, sp, #1024
    vstmia r0, {s18-s19}
    mov r2, #128
    add r1, r1, #956
    mov r0, r7
    strb r4, [sp, #1996]
    strb r6, [sp, #2108]
    bl import_veneer_000568
    add r8, sp, #2048
    strb r6, [r7, #128]
    add r8, r8, #740
    add r7, r5, #684
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #2916]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r8
    mov r0, r7
    strb r4, [sp, #2788]
    bl import_veneer_000568
    strb r4, [r7, #128]
    add r0, r5, #820
    mov r1, #128
    strb r4, [r5, #948]
    bl import_veneer_000560
    add r7, r5, #956
    bic r0, r0, #255
    add r8, sp, #1584
    orr r5, r0, r4
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #1712]
    bl import_veneer_000560
    add r3, sp, #1024
    add r3, r3, #564
    strb r4, [sp, #1584]
    mov r2, #128
    mov r1, r8
    mov r0, r7
    stm r3, {r4, r5}
    bl import_veneer_000568
    strb r4, [r7, #128]
    add r7, sp, #132
    ldr r5, .Lloc_004ac0
    vldr s16, .Lliteral_004ac4
    mov r1, #128
    mov r0, r7
    strb r4, [sp, #260]
    bl import_veneer_000560
    strb r4, [sp, #132]
    str r4, [sp, #136]
    vstr s16, [sp, #140]
    mov r2, #128
    mov r1, r7
    mov r0, r5
    str r4, [sp, #144]
    strb r6, [sp, #148]
    bl import_veneer_000568
    ldr r0, .Lloc_004aac
    strb r4, [r5, #128]
    add r8, sp, #1024
    add r7, r0, #1024
    bic r0, r0, #255
    add r8, r8, #692
    orr r5, r0, r6
    add r7, r7, #204
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #1844]
    bl import_veneer_000560
    add r3, sp, #1024
    add r3, r3, #696
    strb r4, [sp, #1716]
    mov r2, #128
    mov r1, r8
    mov r0, r7
    stm r3, {r4, r5}
    bl import_veneer_000568
    strb r4, [r7, #128]
    add r8, sp, #264
    ldr r5, .Lloc_004ac8
    mov r6, #1
    vldr s16, .Lliteral_004acc
    mov r7, #3
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #392]
    bl import_veneer_000560
    strb r6, [sp, #264]
    str r4, [sp, #268]
    vstr s16, [sp, #272]
    mov r2, #128
    mov r1, r8
    mov r0, r5
    str r4, [sp, #276]
    strb r7, [sp, #280]
    bl import_veneer_000568
    ldr r0, .Lloc_004aac
    add sl, sp, #1024
    strb r4, [r5, #128]
    add r8, r0, #1024
    bic r0, r0, #255
    add sl, sl, #164
    orr r6, r0, r4
    add r8, r8, #476
    mov r5, #1
    mov r7, #30
    mov r1, #128
    mov r0, sl
    strb r4, [sp, #1316]
    bl import_veneer_000560
    add r3, sp, #1024
    mov r9, #2
    add r3, r3, #168
    strb r9, [sp, #1188]
    str r6, [sp, #1200]
    mov r2, #128
    mov r1, sl
    mov r0, r8
    stm r3, {r5, r7}
    bl import_veneer_000568
    ldr r0, .Lloc_004ad0
    strb r4, [r8, #128]
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    ldr r6, .Lloc_004ad4
    vldr s16, .Lliteral_004ad8
    vldr s20, .Lliteral_004adc
    mov r1, #128
    add r0, sp, #2112
    bl import_veneer_000560
    add r0, sp, #2048
    str r4, [sp, #2116]
    str r7, [sp, #2112]
    vstr s16, [r0, #72]
    vstr s20, [r0, #76]
    mov r5, fp
    mov r2, #128
    add r1, sp, #2112
    mov r0, r6
    strb r4, [sp, #2128]
    strb fp, [sp, #2240]
    bl import_veneer_000568
    add r8, sp, #2048
    strb r5, [r6, #128]
    add r8, r8, #872
    add r6, r6, #136
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #3048]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r5, [sp, #2920]
    bl import_veneer_000568
    add r0, r6, #136
    strb r4, [r6, #128]
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    add r8, sp, #396
    add r6, r6, #272
    vldr s20, .Lliteral_004ae0
    vldr s16, .Lliteral_004ae4
    mov r1, #128
    mov r0, r8
    bl import_veneer_000560
    b .Lloc_004ae8

@ File offset 0x4a98.
.Lliteral_004a98:
    .word 0x3f32b8c3

@ File offset 0x4a9c.
.Lloc_004a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x4aa0.
.Lliteral_004aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x4aa4.
.Lloc_004aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x4aa8.
.Lliteral_004aa8:
    .word 0x437f0000

@ File offset 0x4aac.
.Lloc_004aac:
    .fill 0x4, 1, 0x00

@ File offset 0x4ab0.
.Lliteral_004ab0:
    .word 0x41200000

@ File offset 0x4ab4.
.Lliteral_004ab4:
    .word 0x42fe0000

@ File offset 0x4ab8.
.Lliteral_004ab8:
    .word 0x42ae0000

@ File offset 0x4abc.
.Lliteral_004abc:
    .word 0x42a40000

@ File offset 0x4ac0.
.Lloc_004ac0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ac4.
.Lliteral_004ac4:
    .word 0x3e4ccccd

@ File offset 0x4ac8.
.Lloc_004ac8:
    .fill 0x4, 1, 0x00

@ File offset 0x4acc.
.Lliteral_004acc:
    .word 0x3f666666

@ File offset 0x4ad0.
.Lloc_004ad0:
    .fill 0x4, 1, 0x00

@ File offset 0x4ad4.
.Lloc_004ad4:
    .fill 0x4, 1, 0x00

@ File offset 0x4ad8.
.Lliteral_004ad8:
    .word 0xc2fa0000

@ File offset 0x4adc.
.Lliteral_004adc:
    .word 0xc1f80000

@ File offset 0x4ae0.
.Lliteral_004ae0:
    .word 0x42b20000

@ File offset 0x4ae4.
.Lliteral_004ae4:
    .word 0x42c80000

@ File offset 0x4ae8.
.Lloc_004ae8:
    str r4, [sp, #400]
    str r7, [sp, #396]
    vstr s20, [sp, #404]
    vstr s16, [sp, #408]
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r5, [sp, #412]
    strb r5, [sp, #524]
    bl import_veneer_000568
    add r0, r6, #136
    strb r5, [r6, #128]
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    add r8, sp, #528
    add r6, r6, #272
    vldr s20, .Lliteral_004f08
    vldr s16, .Lliteral_004f0c
    mov r1, #128
    mov r0, r8
    bl import_veneer_000560
    str r4, [sp, #532]
    str r7, [sp, #528]
    vstr s20, [sp, #536]
    vstr s16, [sp, #540]
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r4, [sp, #544]
    strb r5, [sp, #656]
    bl import_veneer_000568
    add r0, r6, #136
    strb r5, [r6, #128]
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    add r8, sp, #660
    add r6, r6, #272
    vldr s16, .Lliteral_004f10
    mov r1, #128
    mov r0, r8
    bl import_veneer_000560
    str r4, [sp, #664]
    str r7, [sp, #660]
    vstr s17, [sp, #668]
    vstr s16, [sp, #672]
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r4, [sp, #676]
    strb r5, [sp, #788]
    bl import_veneer_000568
    add r0, r6, #136
    strb r5, [r6, #128]
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    add r0, r6, #272
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    add r0, r6, #408
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    add r8, r6, #544
    bic r1, r1, #255
    orr r6, r1, #1
    add r0, sp, #2048
    vldr s20, .Lliteral_004aa0
    mov r1, #128
    add r0, r0, #328
    strb r4, [sp, #2504]
    bl import_veneer_000560
    add r3, sp, #2048
    add r3, r3, #332
    mov r0, #2
    strb r9, [sp, #2376]
    add r1, sp, #2048
    stm r3, {r0, r4, r6}
    mov r2, #128
    add r1, r1, #328
    mov r0, r8
    bl import_veneer_000568
    add r0, r8, #136
    strb r4, [r8, #128]
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    mov r1, #1
    add r0, sp, #2560
    strb r1, [sp, #2641]
    strb r1, [sp, #2640]
    ldrh r1, [r0, #80]
    add r0, sp, #2048
    add r6, r8, #272
    str r1, [sp, #2640]
    mov r1, #128
    add r0, r0, #460
    strb r4, [sp, #2636]
    bl import_veneer_000560
    add r0, sp, #2560
    strb r5, [sp, #2508]
    ldrh r1, [r0, #80]
    add r0, sp, #2304
    mov r2, #128
    strh r1, [r0, #208]
    add r1, sp, #2048
    add r1, r1, #460
    mov r0, r6
    bl import_veneer_000568
    strb r4, [r6, #128]
    add r6, r8, #404
    add r0, r6, #4
    mov r1, #128
    strb r4, [r6, #132]
    bl import_veneer_000560
    add r0, sp, #2048
    add r8, r6, #140
    mov r9, #30
    vldr s16, .Lliteral_004ab4
    mov r1, #128
    add r0, r0, #196
    bl import_veneer_000560
    add r0, sp, #2048
    add r0, r0, #204
    str r4, [sp, #2248]
    str r9, [sp, #2244]
    add r1, sp, #2048
    vstmia r0, {s16-s17}
    mov r2, #128
    add r1, r1, #196
    mov r0, r8
    strb r4, [sp, #2260]
    strb r5, [sp, #2372]
    bl import_veneer_000568
    add r9, sp, #2048
    strb r5, [r8, #128]
    add r9, r9, #1004
    add r8, r6, #276
    mov r1, #128
    mov r0, r9
    strb r4, [sp, #3180]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r9
    mov r0, r8
    strb r4, [sp, #3052]
    bl import_veneer_000568
    strb r4, [r8, #128]
    add r0, r6, #412
    mov r1, #128
    strb r4, [r6, #540]
    bl import_veneer_000560
    add fp, sp, #1024
    bic r0, r0, #255
    add fp, fp, #296
    orr r9, r0, r4
    add sl, r6, #548
    mov r8, #3
    mov r1, #128
    mov r0, fp
    strb r4, [sp, #1448]
    bl import_veneer_000560
    mov r0, #2
    add r3, sp, #1328
    strb r0, [sp, #1320]
    str r8, [sp, #1324]
    mov r2, #128
    mov r1, fp
    mov r0, sl
    stm r3, {r7, r9}
    bl import_veneer_000568
    add fp, sp, #1024
    bic r0, r0, #255
    strb r4, [sl, #128]
    add fp, fp, #428
    orr r9, r0, r4
    add sl, r6, #684
    mov r8, #4
    mov r1, #128
    mov r0, fp
    strb r4, [sp, #1580]
    bl import_veneer_000560
    mov r0, #2
    add r3, sp, #1024
    add r3, r3, #436
    strb r0, [sp, #1452]
    str r8, [sp, #1456]
    mov r2, #128
    mov r1, fp
    mov r0, sl
    stm r3, {r7, r9}
    bl import_veneer_000568
    add r9, sp, #792
    add r8, r6, #820
    vldr s16, .Lliteral_004f14
    vldr s17, .Lliteral_004f18
    mov r1, #128
    mov r0, r9
    strb r4, [sl, #128]
    bl import_veneer_000560
    add r0, sp, #800
    str r4, [sp, #796]
    str r7, [sp, #792]
    mov r2, #128
    vstmia r0, {s16-s17}
    mov r1, r9
    mov r0, r8
    strb r4, [sp, #808]
    strb r5, [sp, #920]
    bl import_veneer_000568
    add r7, sp, #1024
    add r7, r7, #824
    strb r5, [r8, #128]
    add r6, r6, #956
    mov r1, #128
    mov r0, r7
    strb r4, [sp, #1976]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r7
    mov r0, r6
    bl import_veneer_000568
    strb r4, [r6, #128]
    add r8, sp, #3184
    ldr r6, .Lloc_004f1c
    mov r7, #60
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #3312]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r8
    mov r0, r6
    str r7, [sp, #3184]
    bl import_veneer_000568
    add r8, sp, #924
    strb r4, [r6, #128]
    add r6, r6, #136
    mov r7, #30
    mov r1, #128
    mov r0, r8
    bl import_veneer_000560
    add r0, sp, #932
    str r4, [sp, #928]
    str r7, [sp, #924]
    mov r2, #128
    vstmia r0, {s18-s19}
    mov r1, r8
    mov r0, r6
    strb r4, [sp, #940]
    strb r5, [sp, #1052]
    bl import_veneer_000568
    add r8, sp, #3072
    strb r5, [r6, #128]
    add r8, r8, #244
    add r6, r6, #136
    mov r7, #2
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #3444]
    b .Lloc_004f20

@ File offset 0x4f08.
.Lliteral_004f08:
    .word 0x42940000

@ File offset 0x4f0c.
.Lliteral_004f0c:
    .word 0x42b00000

@ File offset 0x4f10.
.Lliteral_004f10:
    .word 0xc2a20000

@ File offset 0x4f14.
.Lliteral_004f14:
    .word 0xc2dc0000

@ File offset 0x4f18.
.Lliteral_004f18:
    .word 0x42960000

@ File offset 0x4f1c.
.Lloc_004f1c:
    .fill 0x4, 1, 0x00

@ File offset 0x4f20.
.Lloc_004f20:
    bl import_veneer_000560
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r7, [sp, #3316]
    bl import_veneer_000568
    add r0, r6, #136
    strb r4, [r6, #128]
    mov r1, #128
    strb r4, [r0, #128]
    bl import_veneer_000560
    add r8, sp, #3072
    add r8, r8, #508
    add r6, r6, #272
    add r7, r7, #620
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #3708]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r4, [sp, #3580]
    str r7, [sp, #3584]
    bl import_veneer_000568
    strb r4, [r6, #128]
    add r8, sp, #3712
    add r6, r6, #136
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #3840]
    bl import_veneer_000560
    mov r0, #5
    strb r0, [sp, #3712]
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r4, [sp, #3716]
    bl import_veneer_000568
    strb r4, [r6, #128]
    add r8, sp, #1056
    add r6, r6, #136
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #1184]
    bl import_veneer_000560
    add r0, sp, #1024
    strb r4, [sp, #1056]
    str r7, [sp, #1060]
    vstr s20, [r0, #40]
    mov r2, #128
    mov r1, r8
    mov r0, r6
    str r5, [sp, #1068]
    strb r5, [sp, #1072]
    bl import_veneer_000568
    add r8, sp, #3072
    strb r4, [r6, #128]
    add r8, r8, #772
    add r6, r6, #136
    mov r1, #128
    mov r0, r8
    strb r4, [sp, #3972]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r8
    mov r0, r6
    strb r4, [sp, #3844]
    str r7, [sp, #3848]
    bl import_veneer_000568
    add r0, sp, #4096
    strb r4, [r6, #128]
    add r7, sp, #3072
    add r7, r7, #904
    strb r4, [r0, #8]
    add r6, r6, #136
    mov r1, #128
    mov r0, r7
    bl import_veneer_000560
    mov r1, #4
    strb r1, [sp, #3976]
    mov r2, #128
    mov r1, r7
    mov r0, r6
    strb r5, [sp, #3980]
    bl import_veneer_000568
    add r7, sp, #3072
    strb r4, [r6, #128]
    add r7, r7, #376
    add r6, r6, #136
    mov r1, #128
    mov r0, r7
    strb r4, [sp, #3576]
    bl import_veneer_000560
    mov r2, #128
    mov r1, r7
    mov r0, r6
    strb r5, [sp, #3448]
    bl import_veneer_000568
    ldr r0, .Lloc_0052e4
    strb r4, [r6, #128]
    ldr r4, .Lliteral_0052e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005164
    ldr r0, .Lloc_0052e4
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_005164
    ldr r0, .Lloc_0052e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005130
    ldr r0, .Lloc_0052e8
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_005130
    ldr r0, .Lloc_0052ec
    add r1, pc, #496  @ .Ldata_0052f0
    str r4, [r0]

@ File offset 0x5100.
.Lloc_005100:
    ldr r2, [r0]
    ldr r3, .Lliteral_0052e0
    mul r2, r2, r3
    str r2, [r0]
    ldrb r3, [r1]
    eor r2, r2, r3
    str r2, [r0]
    ldrb r2, [r1, #1]!
    cmp r2, #0
    bne .Lloc_005100
    ldr r0, .Lloc_0052e8
    bl import_veneer_000550

@ File offset 0x5130.
.Lloc_005130:
    ldr r0, .Lloc_0052ec
    mov r1, #0
    ldr r2, [r0]
    add r0, sp, #2048
    add r0, r0, #600
    bl import_veneer_000558
    add r3, sp, #2048
    add r3, r3, #600
    ldr r0, .Lloc_005300
    ldm r3, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0052e4
    bl import_veneer_000550

@ File offset 0x5164.
.Lloc_005164:
    ldr r0, .Lloc_005304
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00521c
    ldr r0, .Lloc_005304
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00521c
    ldr r0, .Lloc_005308
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0051e8
    ldr r0, .Lloc_005308
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0051e8
    ldr r0, .Lloc_00530c
    add r1, pc, #344  @ .Ldata_005310
    str r4, [r0]

@ File offset 0x51b8.
.Lloc_0051b8:
    ldr r2, [r0]
    ldr r3, .Lliteral_0052e0
    mul r2, r2, r3
    str r2, [r0]
    ldrb r3, [r1]
    eor r2, r2, r3
    str r2, [r0]
    ldrb r2, [r1, #1]!
    cmp r2, #0
    bne .Lloc_0051b8
    ldr r0, .Lloc_005308
    bl import_veneer_000550

@ File offset 0x51e8.
.Lloc_0051e8:
    ldr r0, .Lloc_00530c
    ldr r1, .Lloc_005300
    ldr r2, [r0]
    add r0, sp, #2048
    add r0, r0, #600
    bl import_veneer_000558
    add r3, sp, #2048
    add r3, r3, #600
    ldr r0, .Lloc_00532c
    ldm r3, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005304
    bl import_veneer_000550

@ File offset 0x521c.
.Lloc_00521c:
    ldr r0, .Lloc_005330
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052d4
    ldr r0, .Lloc_005330
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0052d4
    ldr r0, .Lloc_005334
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052a0
    ldr r0, .Lloc_005334
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0052a0
    ldr r0, .Lloc_005338
    add r1, pc, #204  @ .Ldata_00533c
    str r4, [r0]

@ File offset 0x5270.
.Lloc_005270:
    ldr r2, [r0]
    ldr r3, .Lliteral_0052e0
    mul r2, r2, r3
    str r2, [r0]
    ldrb r3, [r1]
    eor r2, r2, r3
    str r2, [r0]
    ldrb r2, [r1, #1]!
    cmp r2, #0
    bne .Lloc_005270
    ldr r0, .Lloc_005334
    bl import_veneer_000550

@ File offset 0x52a0.
.Lloc_0052a0:
    ldr r0, .Lloc_005338
    ldr r1, .Lloc_00532c
    ldr r2, [r0]
    add r0, sp, #2048
    add r0, r0, #600
    bl import_veneer_000558
    add r3, sp, #2048
    add r3, r3, #600
    ldr r0, .Lloc_005370
    ldm r3, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005330
    bl import_veneer_000550

@ File offset 0x52d4.
.Lloc_0052d4:
    add sp, sp, #4160
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ File offset 0x52e0.
.Lliteral_0052e0:
    .word 0x01000193

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x52e4.
.Lloc_0052e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x52e8.
.Lloc_0052e8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x52ec.
.Lloc_0052ec:
    .fill 0x4, 1, 0x00

@ File offset 0x52f0.
.Ldata_0052f0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5300.
.Lloc_005300:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5304.
.Lloc_005304:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5308.
.Lloc_005308:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x530c.
.Lloc_00530c:
    .fill 0x4, 1, 0x00

@ File offset 0x5310.
.Ldata_005310:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x532c.
.Lloc_00532c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5330.
.Lloc_005330:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x5334.
.Lloc_005334:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5338.
.Lloc_005338:
    .fill 0x4, 1, 0x00

@ File offset 0x533c.
.Ldata_00533c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5370.
.Lloc_005370:
    .fill 0x4, 1, 0x00

@ File offset 0x5374.
.type sub_005374, %function
sub_005374:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_initialize_scenegraph_at_005374, 0x2c0
    .set .Lloc_0053d8, sub_005374 + 0x64
    .set .Lloc_005408, sub_005374 + 0x94
    .set .Lloc_005430, sub_005374 + 0xbc
    .set .Lloc_005484, sub_005374 + 0x110
    .set .Lloc_0054b4, sub_005374 + 0x140
    .set .Lloc_0054dc, sub_005374 + 0x168
    .set .Lloc_005530, sub_005374 + 0x1bc
    .set .Lloc_005560, sub_005374 + 0x1ec
    .set .Lloc_005590, sub_005374 + 0x21c
    .set .Lliteral_005598, sub_005374 + 0x224
    .set .Lliteral_00559c, sub_005374 + 0x228
    .set .Lloc_0055a0, sub_005374 + 0x22c
    .set .Lloc_0055a4, sub_005374 + 0x230
    .set .Lloc_0055a8, sub_005374 + 0x234
    .set .Lloc_0055ac, sub_005374 + 0x238
    .set .Ldata_0055b0, sub_005374 + 0x23c
    .set .Lloc_0055c0, sub_005374 + 0x24c
    .set .Lloc_0055c4, sub_005374 + 0x250
    .set .Lloc_0055c8, sub_005374 + 0x254
    .set .Lloc_0055cc, sub_005374 + 0x258
    .set .Ldata_0055d0, sub_005374 + 0x25c
    .set .Lloc_0055ec, sub_005374 + 0x278
    .set .Lloc_0055f0, sub_005374 + 0x27c
    .set .Lloc_0055f4, sub_005374 + 0x280
    .set .Lloc_0055f8, sub_005374 + 0x284
    .set .Ldata_0055fc, sub_005374 + 0x288
    .set .Lloc_005630, sub_005374 + 0x2bc
#else
    ldr r0, .Lloc_0055a0
    vldr s0, .Lliteral_005598
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0055a4
    ldr r4, .Lliteral_00559c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005430
    ldr r0, .Lloc_0055a4
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_005430
    ldr r0, .Lloc_0055a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005408
    ldr r0, .Lloc_0055a8
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_005408
    ldr r1, .Lloc_0055ac
    add r0, pc, #472  @ .Ldata_0055b0
    str r4, [r1]

@ File offset 0x53d8.
.Lloc_0053d8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00559c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0053d8
    ldr r0, .Lloc_0055a8
    bl import_veneer_000550

@ File offset 0x5408.
.Lloc_005408:
    ldr r0, .Lloc_0055ac
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0055c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0055a4
    bl import_veneer_000550

@ File offset 0x5430.
.Lloc_005430:
    ldr r0, .Lloc_0055c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054dc
    ldr r0, .Lloc_0055c4
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0054dc
    ldr r0, .Lloc_0055c8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0054b4
    ldr r0, .Lloc_0055c8
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_0054b4
    ldr r1, .Lloc_0055cc
    add r0, pc, #332  @ .Ldata_0055d0
    str r4, [r1]

@ File offset 0x5484.
.Lloc_005484:
    ldr r2, [r1]
    ldr r3, .Lliteral_00559c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005484
    ldr r0, .Lloc_0055c8
    bl import_veneer_000550

@ File offset 0x54b4.
.Lloc_0054b4:
    ldr r0, .Lloc_0055cc
    ldr r1, .Lloc_0055c0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0055ec
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0055c4
    bl import_veneer_000550

@ File offset 0x54dc.
.Lloc_0054dc:
    ldr r0, .Lloc_0055f0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005590
    ldr r0, .Lloc_0055f0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_005590
    ldr r0, .Lloc_0055f4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005560
    ldr r0, .Lloc_0055f4
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_005560
    ldr r1, .Lloc_0055f8
    add r0, pc, #204  @ .Ldata_0055fc
    str r4, [r1]

@ File offset 0x5530.
.Lloc_005530:
    ldr r2, [r1]
    ldr r3, .Lliteral_00559c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005530
    ldr r0, .Lloc_0055f4
    bl import_veneer_000550

@ File offset 0x5560.
.Lloc_005560:
    ldr r0, .Lloc_0055f8
    ldr r1, .Lloc_0055ec
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_005630
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0055f0
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x5590.
.Lloc_005590:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5598.
.Lliteral_005598:
    .word 0x3f32b8c3

@ File offset 0x559c.
.Lliteral_00559c:
    .word 0x01000193

@ File offset 0x55a0.
.Lloc_0055a0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x55a4.
.Lloc_0055a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x55a8.
.Lloc_0055a8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x55ac.
.Lloc_0055ac:
    .fill 0x4, 1, 0x00

@ File offset 0x55b0.
.Ldata_0055b0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x55c0.
.Lloc_0055c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x55c4.
.Lloc_0055c4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x55c8.
.Lloc_0055c8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x55cc.
.Lloc_0055cc:
    .fill 0x4, 1, 0x00

@ File offset 0x55d0.
.Ldata_0055d0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x55ec.
.Lloc_0055ec:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x55f0.
.Lloc_0055f0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x55f4.
.Lloc_0055f4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x55f8.
.Lloc_0055f8:
    .fill 0x4, 1, 0x00

@ File offset 0x55fc.
.Ldata_0055fc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5630.
.Lloc_005630:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x5634.
.type sub_005634, %function
sub_005634:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_initialize_scenegraph_at_005634, 0x2c0
    .set .Lloc_005698, sub_005634 + 0x64
    .set .Lloc_0056c8, sub_005634 + 0x94
    .set .Lloc_0056f0, sub_005634 + 0xbc
    .set .Lloc_005744, sub_005634 + 0x110
    .set .Lloc_005774, sub_005634 + 0x140
    .set .Lloc_00579c, sub_005634 + 0x168
    .set .Lloc_0057f0, sub_005634 + 0x1bc
    .set .Lloc_005820, sub_005634 + 0x1ec
    .set .Lloc_005850, sub_005634 + 0x21c
    .set .Lliteral_005858, sub_005634 + 0x224
    .set .Lliteral_00585c, sub_005634 + 0x228
    .set .Lloc_005860, sub_005634 + 0x22c
    .set .Lloc_005864, sub_005634 + 0x230
    .set .Lloc_005868, sub_005634 + 0x234
    .set .Lloc_00586c, sub_005634 + 0x238
    .set .Ldata_005870, sub_005634 + 0x23c
    .set .Lloc_005880, sub_005634 + 0x24c
    .set .Lloc_005884, sub_005634 + 0x250
    .set .Lloc_005888, sub_005634 + 0x254
    .set .Lloc_00588c, sub_005634 + 0x258
    .set .Ldata_005890, sub_005634 + 0x25c
    .set .Lloc_0058ac, sub_005634 + 0x278
    .set .Lloc_0058b0, sub_005634 + 0x27c
    .set .Lloc_0058b4, sub_005634 + 0x280
    .set .Lloc_0058b8, sub_005634 + 0x284
    .set .Ldata_0058bc, sub_005634 + 0x288
    .set .Lloc_0058f0, sub_005634 + 0x2bc
#else
    ldr r0, .Lloc_005860
    vldr s0, .Lliteral_005858
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_005864
    ldr r4, .Lliteral_00585c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056f0
    ldr r0, .Lloc_005864
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0056f0
    ldr r0, .Lloc_005868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0056c8
    ldr r0, .Lloc_005868
    bl import_veneer_000548
    cmp r0, #0
    beq .Lloc_0056c8
    ldr r1, .Lloc_00586c
    add r0, pc, #472  @ .Ldata_005870
    str r4, [r1]

@ File offset 0x5698.
.Lloc_005698:
    ldr r2, [r1]
    ldr r3, .Lliteral_00585c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005698
    ldr r0, .Lloc_005868
    bl import_veneer_000550

@ File offset 0x56c8.
.Lloc_0056c8:
    ldr r0, .Lloc_00586c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_005880
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005864
    bl import_veneer_000550

@ File offset 0x56f0.
.Lloc_0056f0:
    ldr r0, .Lloc_005884
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00579c
    ldr r0, .Lloc_005884
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_00579c
    ldr r0, .Lloc_005888
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005774
    ldr r0, .Lloc_005888
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_005774
    ldr r1, .Lloc_00588c
    add r0, pc, #332  @ .Ldata_005890
    str r4, [r1]

@ File offset 0x5744.
.Lloc_005744:
    ldr r2, [r1]
    ldr r3, .Lliteral_00585c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005744
    ldr r0, .Lloc_005888
    bl import_veneer_000550

@ File offset 0x5774.
.Lloc_005774:
    ldr r0, .Lloc_00588c
    ldr r1, .Lloc_005880
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0058ac
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_005884
    bl import_veneer_000550

@ File offset 0x579c.
.Lloc_00579c:
    ldr r0, .Lloc_0058b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005850
    ldr r0, .Lloc_0058b0
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_005850
    ldr r0, .Lloc_0058b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005820
    ldr r0, .Lloc_0058b4
    bl import_veneer_000548
    cmp r0, #0
    nop {0}
    beq .Lloc_005820
    ldr r1, .Lloc_0058b8
    add r0, pc, #204  @ .Ldata_0058bc
    str r4, [r1]

@ File offset 0x57f0.
.Lloc_0057f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_00585c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0057f0
    ldr r0, .Lloc_0058b4
    bl import_veneer_000550

@ File offset 0x5820.
.Lloc_005820:
    ldr r0, .Lloc_0058b8
    ldr r1, .Lloc_0058ac
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000558
    ldr r0, .Lloc_0058f0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0058b0
    pop {r4, lr}
    b import_veneer_000550

@ File offset 0x5850.
.Lloc_005850:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5858.
.Lliteral_005858:
    .word 0x3f32b8c3

@ File offset 0x585c.
.Lliteral_00585c:
    .word 0x01000193

@ File offset 0x5860.
.Lloc_005860:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x5864.
.Lloc_005864:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x5868.
.Lloc_005868:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x586c.
.Lloc_00586c:
    .fill 0x4, 1, 0x00

@ File offset 0x5870.
.Ldata_005870:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x5880.
.Lloc_005880:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x5884.
.Lloc_005884:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5888.
.Lloc_005888:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x588c.
.Lloc_00588c:
    .fill 0x4, 1, 0x00

@ File offset 0x5890.
.Ldata_005890:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x58ac.
.Lloc_0058ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x58b0.
.Lloc_0058b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x58b4.
.Lloc_0058b4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x58b8.
.Lloc_0058b8:
    .fill 0x4, 1, 0x00

@ File offset 0x58bc.
.Ldata_0058bc:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x58f0.
.Lloc_0058f0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x58f4.
#include "control_object.inc"

@ File offset 0x59a0.
.type sub_0059a0, %function
sub_0059a0:
#ifdef CRO_USE_CPP
    cpp_body capture_tutorial_empty_callback_at_0005a8, 4
#else
    bx lr
#endif

@ File offset 0x59a4.
.Lloc_0059a4:
    .fill 0x4, 1, 0x00

@ File offset 0x59a8.
.Lloc_0059a8:
    .fill 0x4, 1, 0x00

@ File offset 0x59ac.
.Lloc_0059ac:
    .fill 0x4, 1, 0x00

@ File offset 0x59b0.
.Lloc_0059b0:
    .fill 0x4, 1, 0x00

@ File offset 0x59b4.
.Lloc_0059b4:
    .fill 0x4, 1, 0x00

@ File offset 0x59b8.
text_end:
    .fill 0x648, 1, 0x00

@ File offset 0x6000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x0000003c, 0x00000001, 0x0000001e, 0x00000002
    .word 0xffffffff

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import Battle anonymous export (segment 1+0xa518)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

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
    .word 0x7061334e, 0x61633770, 0x72757470, 0x53373165
    .word 0x74726174, 0x426e6957, 0x63534d47, 0x74706972
    .word 0x334e0045, 0x37707061, 0x74706163, 0x31657275
    .word 0x65704f38, 0x6761426e, 0x6e657645, 0x72635374
    .word 0x45747069, 0x61334e00, 0x63377070, 0x75747061
    .word 0x39316572, 0x74706143, 0x54657275, 0x726f7475
    .word 0x4d6c6169, 0x456e6961, 0x61334e00, 0x63377070
    .word 0x75747061, 0x39316572, 0x74706143, 0x54657275
    .word 0x726f7475, 0x506c6169, 0x45636f72, 0x61334e00
    .word 0x63377070, 0x75747061, 0x39316572, 0x736f6c43
    .word 0x67614265, 0x6e657645, 0x72635374, 0x45747069
    .word 0x61334e00, 0x63377070, 0x75747061, 0x39316572
    .word 0x74696157, 0x656d6954, 0x6d617246, 0x72635365
    .word 0x45747069, 0x61334e00, 0x63377070, 0x75747061
    .word 0x30326572, 0x726f6854, 0x6c614277, 0x6576456c
    .word 0x6353746e, 0x74706972, 0x334e0045, 0x37707061
    .word 0x74706163, 0x32657275, 0x70614331, 0x65727574
    .word 0x6f747554, 0x6c616972, 0x77656956, 0x00457265
    .word 0x7061334e, 0x61633770, 0x72757470, 0x44313265
    .word 0x41646165, 0x6f697463, 0x6576456e, 0x6353746e
    .word 0x74706972, 0x334e0045, 0x37707061, 0x74706163
    .word 0x32657275, 0x74755031, 0x7373654d, 0x45656761
    .word 0x746e6576, 0x69726353, 0x00457470, 0x7061334e
    .word 0x61633770, 0x72757470, 0x53313265, 0x6c706d69
    .word 0x65764565, 0x6353746e, 0x74706972, 0x65736142
    .word 0x334e0045, 0x37707061, 0x74706163, 0x32657275
    .word 0x74744133, 0x416b6361, 0x6f697463, 0x6576456e
    .word 0x6353746e, 0x74706972, 0x334e0045, 0x37707061
    .word 0x74706163, 0x32657275, 0x70614334, 0x65727574
    .word 0x6f747554, 0x6c616972, 0x74697845, 0x6e656353
    .word 0x4e004565, 0x70706133, 0x70616337, 0x65727574
    .word 0x61433432, 0x72757470, 0x74755465, 0x6169726f
    .word 0x696e496c, 0x65635374, 0x0045656e, 0x7061334e
    .word 0x61633770, 0x72757470, 0x43343265, 0x75747061
    .word 0x75546572, 0x69726f74, 0x614d6c61, 0x63536e69
    .word 0x45656e65, 0x61334e00, 0x63377070, 0x75747061
    .word 0x34326572, 0x42646e45, 0x6c747461, 0x72755465
    .word 0x6576456e, 0x6353746e, 0x74706972, 0x334e0045
    .word 0x37707061, 0x74706163, 0x32657275, 0x6e655a34
    .word 0x6b6f7972, 0x7a615775, 0x74755461, 0x6169726f
    .word 0x6f72506c, 0x4e004563, 0x70706133, 0x70616337
    .word 0x65727574, 0x74533632, 0x42747261, 0x6c747461
    .word 0x72755465, 0x6576456e, 0x6353746e, 0x74706972
    .word 0x334e0045, 0x37707061, 0x74706163, 0x32657275
    .word 0x73755037, 0x6e694668, 0x43726567, 0x6f737275
    .word 0x65764572, 0x6353746e, 0x74706972, 0x334e0045
    .word 0x37707061, 0x74706163, 0x32657275, 0x73755038
    .word 0x74754268, 0x426e6f74, 0x74496761, 0x76456d65
    .word 0x53746e65, 0x70697263, 0x4e004574, 0x70706133
    .word 0x70616337, 0x65727574, 0x61433932, 0x72757470
    .word 0x74755465, 0x6169726f, 0x746e496c, 0x61667265
    .word 0x63536563, 0x49656e65, 0x5f30534e, 0x61433931
    .word 0x72757470, 0x74755465, 0x6169726f, 0x69614d6c
    .word 0x4545456e, 0x61334e00, 0x63377070, 0x75747061
    .word 0x39326572, 0x68737550, 0x53646d43, 0x6c6c696b
    .word 0x656c6553, 0x76457463, 0x53746e65, 0x70697263
    .word 0x4e004574, 0x70706133, 0x70616337, 0x65727574
    .word 0x75503033, 0x6d436873, 0x74634164, 0x536e6f69
    .word 0x63656c65, 0x65764574, 0x6353746e, 0x74706972
    .word 0x334e0045, 0x37707061, 0x74706163, 0x33657275
    .word 0x73755031, 0x74754268, 0x426e6f74, 0x73556761
    .word 0x65744965, 0x6576456d, 0x6353746e, 0x74706972
    .word 0x334e0045, 0x37707061, 0x74706163, 0x33657275
    .word 0x74744132, 0x5a6b6361, 0x79726e65, 0x57756b6f
    .word 0x45617a61, 0x7645646e, 0x53746e65, 0x70697263
    .word 0x4e004574, 0x70706133, 0x70616337, 0x65727574
    .word 0x704f3233, 0x6b536e65, 0x536c6c69, 0x63656c65
    .word 0x72635374, 0x456e6565, 0x746e6576, 0x69726353
    .word 0x00457470, 0x7061334e, 0x61633770, 0x72757470
    .word 0x50323365, 0x42687375, 0x6f747475, 0x6761426e
    .word 0x65746143, 0x69726f67, 0x6e657645, 0x72635374
    .word 0x45747069, 0x61334e00, 0x63377070, 0x75747061
    .word 0x34336572, 0x61747441, 0x655a6b63, 0x6f79726e
    .word 0x6157756b, 0x6542617a, 0x456e6967, 0x746e6576
    .word 0x69726353, 0x00457470, 0x7061334e, 0x61633770
    .word 0x72757470, 0x50373365, 0x43687375, 0x655a646d
    .word 0x6f79726e, 0x6b53756b, 0x536c6c69, 0x63656c65
    .word 0x65764574, 0x6353746e, 0x74706972, 0x344e0045
    .word 0x326c6667, 0x6f727034, 0x42313163, 0x50657361
    .word 0x65636f72, 0x00457373, 0x00000000, 0x00000000
    .fill 0x58, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x44, 1, 0x00

@ Import Battle anonymous export (segment 0+0x35598)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0x3338c)
    .fill 0x20, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdeb20)
    .fill 0x18, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdea68)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde934)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde920)
    .fill 0xc, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde85c)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde7a8)
    .fill 0xc, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdf0a0)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0x80874)
    .fill 0xc, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde63c)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde604)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde670)
    .fill 0x8, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde6d8)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde788)
    .fill 0x14, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde88c)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde650)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdeacc)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdea98)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde8c0)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdecc4)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde734)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde7bc)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdd318)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdd7a8)
    .fill 0x8, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdeb44)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdedd0)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0x8ca68)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdeda4)
    .fill 0xc, 1, 0x00

@ Import Battle anonymous export (segment 0+0x8e5f8)
    .fill 0x8, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde93c)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde870)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde904)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde7ec)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde748)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdea00)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0x355b8)
    .fill 0x10, 1, 0x00

@ Import Battle anonymous export (segment 0+0x35690)
    .fill 0xc, 1, 0x00

@ Import Battle anonymous export (segment 0+0x795c4)
    .fill 0x3c, 1, 0x00

@ Import Battle anonymous export (segment 0+0x753dc)
    .fill 0xc, 1, 0x00

@ Import Battle anonymous export (segment 0+0xde80c)
    .fill 0xc, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdeb70)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdec24)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xded0c)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdedfc)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdf0c8)
    .fill 0x8, 1, 0x00

@ Import Battle anonymous export (segment 0+0x8b3c0)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdef7c)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdee5c)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdf188)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdf0b4)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0xdf174)
    .fill 0x4, 1, 0x00

@ Import Battle anonymous export (segment 0+0x10edc)
    .fill 0x10, 1, 0x00

@ Import Battle anonymous export (segment 0+0xded90)
    .fill 0x30, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xa4, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x9c, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x5bc, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "CaptureTutorial"

@ File offset 0x7010.
module_name_end:
segments:
    .word 0x000180, 0x5838, 0  @ segment 0
    .word 0x006000, 0xa48, 1  @ segment 1
    .word 0x00a1fc, 0x183c, 2  @ segment 2
    .word 0x000000, 0x10, 3  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x704c.
segments_end:
named_exports:
    .word 0x00707c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_
    .word 0x00708f, ((.Lloc_003f58 - text_start) << 4)  @ _ZN3btl8BgSystem8IsEnalbeEv
    .word 0x0070ab, ((.Lloc_003f60 - text_start) << 4)  @ _ZN3btl8BgSystem9IsVisibleEv

@ File offset 0x7064.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00010002
    .word 0x80010080, 0x00028002

@ File offset 0x707c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"
    .asciz "_ZN3btl8BgSystem8IsEnalbeEv"
    .asciz "_ZN3btl8BgSystem9IsVisibleEv"

@ File offset 0x70c8.
export_strings_end:
import_modules:
    .word 0x008434, 0x008064, 0, 0x008064, 122  @ Battle

@ File offset 0x70dc.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_000564 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00056c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00054c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000554 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x0
    cro_patch 0x0000a441, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00438c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00464c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005864 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00466c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005304 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005884 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004698 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005330 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004390 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004650 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005868 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004670 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005308 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055c8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005888 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00469c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005334 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055f4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00053c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007181, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007141, 2, 1, 0, 0, 0x0
    cro_patch 0x00008101, 2, 1, 0, 0, 0x0
    cro_patch 0x00008201, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000514 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008681, 2, 1, 0, 0, 0x0
    cro_patch 0x00008981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00049c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000494 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00051c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008b01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00050c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000484 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00048c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000544 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000534 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00052c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00055c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005300 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005880 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043d4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004694 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00532c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_004418 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046d8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005370 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005630 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006d01, 2, 0, 0, 0, 0x0
    cro_patch 0x00009981, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009941, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00007881, 2, 1, 0, 0, 0x0
    cro_patch 0x00007841, 2, 1, 0, 0, 0x0
    cro_patch 0x00007b01, 2, 1, 0, 0, 0x0
    cro_patch 0x000078c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007941, 2, 1, 0, 0, 0x0
    cro_patch 0x00007c41, 2, 1, 0, 0, 0x0
    cro_patch 0x00008081, 2, 1, 0, 0, 0x0
    cro_patch 0x00007981, 2, 1, 0, 0, 0x0
    cro_patch 0x00007681, 2, 1, 0, 0, 0x0
    cro_patch 0x00007c81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007cc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008041, 2, 1, 0, 0, 0x0
    cro_patch 0x00008741, 2, 1, 0, 0, 0x0
    cro_patch 0x00007641, 2, 1, 0, 0, 0x0
    cro_patch 0x00007fc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007bc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008001, 2, 1, 0, 0, 0x0
    cro_patch 0x00007581, 2, 1, 0, 0, 0x0
    cro_patch 0x00007541, 2, 1, 0, 0, 0x0
    cro_patch 0x00007f81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007f01, 2, 1, 0, 0, 0x0
    cro_patch 0x000082c1, 2, 1, 0, 0, 0x0
    cro_patch 0x000080c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007501, 2, 1, 0, 0, 0x0
    cro_patch 0x00007b81, 2, 1, 0, 0, 0x0
    cro_patch 0x00007b41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007381, 2, 1, 0, 0, 0x0
    cro_patch 0x00007781, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007d81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008801, 2, 1, 0, 0, 0x0
    cro_patch 0x00008841, 2, 1, 0, 0, 0x0
    cro_patch 0x00007d01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00008881, 2, 1, 0, 0, 0x0
    cro_patch 0x00008c01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007e41, 2, 1, 0, 0, 0x0
    cro_patch 0x00007dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x000088c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008a01, 2, 1, 0, 0, 0x0
    cro_patch 0x000089c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00007741, 2, 1, 0, 0, 0x0
    cro_patch 0x00008a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00008901, 2, 1, 0, 0, 0x0
    cro_patch 0x00008ac1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0004bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000741, 2, 1, 0, 0, 0x0
    cro_patch 0x00000441, 2, 1, 0, 0, 0x0
    cro_patch 0x00000901, 2, 0, 0, 0, 0x8
    cro_patch 0x00001041, 2, 0, 0, 0, 0x8
    cro_patch 0x000016c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00000181, 2, 0, 0, 0, 0x8
    cro_patch 0x00000241, 2, 0, 0, 0, 0x8
    cro_patch 0x00000301, 2, 0, 0, 0, 0x8
    cro_patch 0x000003c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000481, 2, 0, 0, 0, 0x8
    cro_patch 0x00000541, 2, 0, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000781, 2, 0, 0, 0, 0x8
    cro_patch 0x00000841, 2, 0, 0, 0, 0x8
    cro_patch 0x00000981, 2, 0, 0, 0, 0x8
    cro_patch 0x00000a41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000b01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000bc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000f81, 2, 0, 0, 0, 0x8
    cro_patch 0x000010c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001181, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x00001301, 2, 0, 0, 0, 0x8
    cro_patch 0x000013c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001481, 2, 0, 0, 0, 0x8
    cro_patch 0x00001541, 2, 0, 0, 0, 0x8
    cro_patch 0x00001601, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_004394 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004654 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0052ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00586c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004674 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00530c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055cc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00588c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0043e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0046a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0055f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0058b8 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x7dfc.
import_patches_end:
named_imports:
    .word 0x00843b, 0x0070dc  @ __aeabi_memclr4 (VA 0x002fe954 ARM)
    .word 0x00844b, 0x0070e8  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x00845b, 0x0070f4  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x00847c, 0x007100  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x008490, 0x00710c  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0084a4, 0x007118  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x0084b7, 0x007148  @ _Z17BATTLE_SETUP_InitP18BATTLE_SETUP_PARAM (VA 0x0014c46c ARM)
    .word 0x0084e2, 0x007154  @ _Z22BATTLE_EFFECT_GetParam14BattleEffectIdP17BSP_BATTLE_EFFECT (VA 0x00150c44 ARM)
    .word 0x008521, 0x007160  @ _Z26DEFAULT_POWERUP_DESC_ClearP18DefaultPowerUpDesc (VA 0x001541a4 ARM)
    .word 0x008555, 0x00716c  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00855c, 0x007178  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0085be, 0x0071b4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008632, 0x0071f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x0086b5, 0x00722c  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0086fb, 0x007268  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x008750, 0x0072a4  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x0087ae, 0x0072e0  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x0087ce, 0x0072ec  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008803, 0x0072f8  @ _ZN3app4tool12FingerCursor10StartAnimeENS1_8FormTypeE (VA 0x002eb898 ARM)
    .word 0x008839, 0x007304  @ _ZN3app4tool12FingerCursor14IsEndPushAnimeENS1_8FormTypeE (VA 0x002eb8f4 ARM)
    .word 0x008873, 0x007310  @ _ZN3app4tool12FingerCursor16CreateLytBinDataEPNS_4util4HeapE (VA 0x002eb91c ARM)
    .word 0x0088b0, 0x00731c  @ _ZN3app4tool12FingerCursor16DeleteLytBinDataEPv (VA 0x002eb9c8 ARM)
    .word 0x0088e0, 0x007328  @ _ZN3app4tool12FingerCursor6SetPosERN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE (VA 0x0030f5b4 ARM)
    .word 0x008963, 0x007334  @ _ZN3app4tool12FingerCursor9PushAnimeENS1_8FormTypeE (VA 0x002eba20 ARM)
    .word 0x008997, 0x007340  @ _ZN3app4tool12FingerCursorC1EPNS_4util4HeapEPvPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEEh (VA 0x002eba80 ARM)
    .word 0x008a03, 0x00734c  @ _ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj (VA 0x0030f19c ARM)
    .word 0x008a46, 0x007358  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x008a5c, 0x007364  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x008a72, 0x0076c4  @ _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseERKNS0_11InitialSpecE (VA 0x00317ea4 ARM)
    .word 0x008ac2, 0x0076d0  @ _ZN3pml8pokepara9CoreParam15SetTokuseiIndexEh (VA 0x0031c6a4 ARM)
    .word 0x008af0, 0x0076dc  @ _ZN3pml8pokepara9CoreParam17ChangeEffortPowerENS0_7PowerIDEj (VA 0x0031ca30 ARM)
    .word 0x008b2d, 0x0076e8  @ _ZN3pml8pokepara9CoreParam17ChangeTalentPowerENS0_7PowerIDEj (VA 0x0031cba8 ARM)
    .word 0x008b6a, 0x0076f4  @ _ZN3pml8pokepara9CoreParam7SetItemEt (VA 0x0031d9a0 ARM)
    .word 0x008b8f, 0x007700  @ _ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo (VA 0x0031d9c4 ARM)
    .word 0x008bbb, 0x00770c  @ _ZN3pml8pokepara9CoreParam9ChangeSexENS_3SexE (VA 0x0031dcd4 ARM)
    .word 0x008be9, 0x007718  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x008c3c, 0x007724  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x008c9c, 0x007760  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x008d0e, 0x00779c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x008d8f, 0x0077d8  @ _ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE (VA 0x00354664 ARM)
    .word 0x008dbe, 0x0077e4  @ _ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE (VA 0x00355f6c ARM)
    .word 0x008dec, 0x0077f0  @ _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE (VA 0x00356304 ARM)
    .word 0x008e2b, 0x0077fc  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x008e74, 0x007808  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x008ebc, 0x007814  @ _ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE (VA 0x00356b04 ARM)
    .word 0x008ef3, 0x007820  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x008f1c, 0x00782c  @ _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc (VA 0x00358174 ARM)
    .word 0x008f66, 0x007838  @ _ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE (VA 0x00358200 ARM)
    .word 0x008f9c, 0x007844  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x008fc5, 0x007850  @ _ZN4gfl25debug13GFLassertStopEPKcjS2_ (VA 0x001074bc ARM)
    .word 0x008feb, 0x00785c  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x00900d, 0x007868  @ _ZN5Field19SetUpFieldSituationEP19BTL_FIELD_SITUATIONPN7GameSys11GameManagerEPPKNS_14ZoneDataLoaderEjN3btl2bg16bgsys_far_typeIDENSA_17bgsys_near_typeIDEa (VA 0x00392dd8 ARM)
    .word 0x0090a7, 0x007874  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0090d6, 0x007880  @ _ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE (VA 0x003c0fb8 ARM)
    .word 0x009117, 0x00788c  @ _ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo (VA 0x003c1d44 ARM)
    .word 0x00914a, 0x007898  @ _ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_ (VA 0x003c234c ARM)
    .word 0x00917c, 0x0078a4  @ _ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003c2390 ARM)
    .word 0x0091ab, 0x0078b0  @ _ZN5print7WordSetD1Ev (VA 0x003c23f4 ARM)
    .word 0x0091c1, 0x0078bc  @ _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
    .word 0x0091db, 0x0078c8  @ _ZN5Sound17StartNewBGMFromMEEj (VA 0x003ad7fc ARM)
    .word 0x0091fa, 0x0078d4  @ _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
    .word 0x00920e, 0x0078e0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x009246, 0x0078f8  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x00926d, 0x007904  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0092ab, 0x00791c  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x0092c4, 0x007928  @ _ZN8Savedata6MyItem3AddEttb (VA 0x0044240c ARM)
    .word 0x0092e0, 0x007934  @ _ZN8Savedata6MyItemC1Ev (VA 0x004428a8 ARM)
    .word 0x0092f8, 0x007b98  @ _ZNK3pml8pokepara9CoreParam5GetHpEv (VA 0x00492c28 ARM)
    .word 0x00931c, 0x007ba4  @ _ZNK4gfl23str7MsgData11GetStrCountEv (VA 0x0049a978 ARM)
    .word 0x009341, 0x007bb0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x009361, 0x007bbc  @ _ZnwjPN4gfl24heap11CtrHeapBaseEi (VA 0x004b4a00 ARM)
    .word 0x009382, 0x007bd4  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00939a, 0x007be0  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x0093c0, 0x007c04  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0093e9, 0x007d48  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00942d, 0x007d84  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x009480, 0x007dc0  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8064.
named_imports_end:
anonymous_imports:
    .word 0x8e4fc0, 0x007370  @ Battle anonymous export (segment 0+0x8e4fc)
    .word 0x603640, 0x00737c  @ Battle anonymous export (segment 0+0x60364)
    .word 0x8e5700, 0x007388  @ Battle anonymous export (segment 0+0x8e570)
    .word 0x2885c0, 0x007394  @ Battle anonymous export (segment 0+0x2885c)
    .word 0x288800, 0x0073a0  @ Battle anonymous export (segment 0+0x28880)
    .word 0x313b40, 0x0073ac  @ Battle anonymous export (segment 0+0x313b4)
    .word 0x911500, 0x0073b8  @ Battle anonymous export (segment 0+0x91150)
    .word 0x3338c0, 0x0073c4  @ Battle anonymous export (segment 0+0x3338c)
    .word 0x333b80, 0x0073d0  @ Battle anonymous export (segment 0+0x333b8)
    .word 0x355980, 0x0073dc  @ Battle anonymous export (segment 0+0x35598)
    .word 0x355b80, 0x0073e8  @ Battle anonymous export (segment 0+0x355b8)
    .word 0x356900, 0x0073f4  @ Battle anonymous export (segment 0+0x35690)
    .word 0x357ac0, 0x007400  @ Battle anonymous export (segment 0+0x357ac)
    .word 0x915c40, 0x00740c  @ Battle anonymous export (segment 0+0x915c4)
    .word 0x8f3140, 0x007418  @ Battle anonymous export (segment 0+0x8f314)
    .word 0x919e00, 0x007424  @ Battle anonymous export (segment 0+0x919e0)
    .word 0x8f52c0, 0x007430  @ Battle anonymous export (segment 0+0x8f52c)
    .word 0x9139c0, 0x00743c  @ Battle anonymous export (segment 0+0x9139c)
    .word 0x381180, 0x007448  @ Battle anonymous export (segment 0+0x38118)
    .word 0xaf1d80, 0x007454  @ Battle anonymous export (segment 0+0xaf1d8)
    .word 0x753dc0, 0x007460  @ Battle anonymous export (segment 0+0x753dc)
    .word 0x8b3c00, 0x00746c  @ Battle anonymous export (segment 0+0x8b3c0)
    .word 0xafa840, 0x007478  @ Battle anonymous export (segment 0+0xafa84)
    .word 0x38a3c0, 0x007484  @ Battle anonymous export (segment 0+0x38a3c)
    .word 0x8c51c0, 0x007490  @ Battle anonymous export (segment 0+0x8c51c)
    .word 0x393800, 0x00749c  @ Battle anonymous export (segment 0+0x39380)
    .word 0x90ff80, 0x0074a8  @ Battle anonymous export (segment 0+0x90ff8)
    .word 0x399680, 0x0074b4  @ Battle anonymous export (segment 0+0x39968)
    .word 0x39a540, 0x0074c0  @ Battle anonymous export (segment 0+0x39a54)
    .word 0xaf1480, 0x0074cc  @ Battle anonymous export (segment 0+0xaf148)
    .word 0x39e340, 0x0074d8  @ Battle anonymous export (segment 0+0x39e34)
    .word 0x3a1c40, 0x0074e4  @ Battle anonymous export (segment 0+0x3a1c4)
    .word 0x10edc0, 0x0074f0  @ Battle anonymous export (segment 0+0x10edc)
    .word 0x3a7580, 0x0074fc  @ Battle anonymous export (segment 0+0x3a758)
    .word 0x3a88c0, 0x007508  @ Battle anonymous export (segment 0+0x3a88c)
    .word 0x3a9a00, 0x007514  @ Battle anonymous export (segment 0+0x3a9a0)
    .word 0x3aa7c0, 0x007520  @ Battle anonymous export (segment 0+0x3aa7c)
    .word 0x3ad240, 0x00752c  @ Battle anonymous export (segment 0+0x3ad24)
    .word 0x8d28c0, 0x007538  @ Battle anonymous export (segment 0+0x8d28c)
    .word 0x8d1700, 0x007544  @ Battle anonymous export (segment 0+0x8d170)
    .word 0x8e0280, 0x007550  @ Battle anonymous export (segment 0+0x8e028)
    .word 0x3ae040, 0x00755c  @ Battle anonymous export (segment 0+0x3ae04)
    .word 0x8e0480, 0x007568  @ Battle anonymous export (segment 0+0x8e048)
    .word 0x3b27c0, 0x007574  @ Battle anonymous export (segment 0+0x3b27c)
    .word 0x3b2c00, 0x007580  @ Battle anonymous export (segment 0+0x3b2c0)
    .word 0x3b6940, 0x00758c  @ Battle anonymous export (segment 0+0x3b694)
    .word 0x3b6ac0, 0x007598  @ Battle anonymous export (segment 0+0x3b6ac)
    .word 0x3c1f00, 0x0075a4  @ Battle anonymous export (segment 0+0x3c1f0)
    .word 0x3c2e80, 0x0075b0  @ Battle anonymous export (segment 0+0x3c2e8)
    .word 0x458cc0, 0x0075bc  @ Battle anonymous export (segment 0+0x458cc)
    .word 0x7913c0, 0x0075c8  @ Battle anonymous export (segment 0+0x7913c)
    .word 0xaf2dc0, 0x0075d4  @ Battle anonymous export (segment 0+0xaf2dc)
    .word 0x61cf80, 0x0075e0  @ Battle anonymous export (segment 0+0x61cf8)
    .word 0x7778c0, 0x0075ec  @ Battle anonymous export (segment 0+0x7778c)
    .word 0xaf7c40, 0x0075f8  @ Battle anonymous export (segment 0+0xaf7c4)
    .word 0xb02240, 0x007604  @ Battle anonymous export (segment 0+0xb0224)
    .word 0xb02480, 0x007610  @ Battle anonymous export (segment 0+0xb0248)
    .word 0x4afd00, 0x00761c  @ Battle anonymous export (segment 0+0x4afd0)
    .word 0xb04f80, 0x007628  @ Battle anonymous export (segment 0+0xb04f8)
    .word 0xb05500, 0x007634  @ Battle anonymous export (segment 0+0xb0550)
    .word 0xb06240, 0x007640  @ Battle anonymous export (segment 0+0xb0624)
    .word 0x525940, 0x00764c  @ Battle anonymous export (segment 0+0x52594)
    .word 0xdb8580, 0x007658  @ Battle anonymous export (segment 0+0xdb858)
    .word 0xdbaf40, 0x007664  @ Battle anonymous export (segment 0+0xdbaf4)
    .word 0xdbb6c0, 0x007670  @ Battle anonymous export (segment 0+0xdbb6c)
    .word 0xdbb840, 0x00767c  @ Battle anonymous export (segment 0+0xdbb84)
    .word 0xdbbb00, 0x007688  @ Battle anonymous export (segment 0+0xdbbb0)
    .word 0x626b00, 0x007694  @ Battle anonymous export (segment 0+0x626b0)
    .word 0x626700, 0x0076a0  @ Battle anonymous export (segment 0+0x62670)
    .word 0xdc0340, 0x0076ac  @ Battle anonymous export (segment 0+0xdc034)
    .word 0xdc05c0, 0x0076b8  @ Battle anonymous export (segment 0+0xdc05c)
    .word 0xddce80, 0x007940  @ Battle anonymous export (segment 0+0xddce8)
    .word 0x90ee80, 0x00794c  @ Battle anonymous export (segment 0+0x90ee8)
    .word 0xde2300, 0x007958  @ Battle anonymous export (segment 0+0xde230)
    .word 0xde6040, 0x007964  @ Battle anonymous export (segment 0+0xde604)
    .word 0xde63c0, 0x007970  @ Battle anonymous export (segment 0+0xde63c)
    .word 0xde6500, 0x00797c  @ Battle anonymous export (segment 0+0xde650)
    .word 0xde6700, 0x007988  @ Battle anonymous export (segment 0+0xde670)
    .word 0xde6d80, 0x007994  @ Battle anonymous export (segment 0+0xde6d8)
    .word 0xde7340, 0x0079a0  @ Battle anonymous export (segment 0+0xde734)
    .word 0xde7480, 0x0079ac  @ Battle anonymous export (segment 0+0xde748)
    .word 0xde7880, 0x0079b8  @ Battle anonymous export (segment 0+0xde788)
    .word 0xde7a80, 0x0079c4  @ Battle anonymous export (segment 0+0xde7a8)
    .word 0xde7bc0, 0x0079d0  @ Battle anonymous export (segment 0+0xde7bc)
    .word 0xdd3180, 0x0079dc  @ Battle anonymous export (segment 0+0xdd318)
    .word 0xde7ec0, 0x0079e8  @ Battle anonymous export (segment 0+0xde7ec)
    .word 0xde80c0, 0x0079f4  @ Battle anonymous export (segment 0+0xde80c)
    .word 0xde85c0, 0x007a00  @ Battle anonymous export (segment 0+0xde85c)
    .word 0xde8700, 0x007a0c  @ Battle anonymous export (segment 0+0xde870)
    .word 0xde88c0, 0x007a18  @ Battle anonymous export (segment 0+0xde88c)
    .word 0xde8c00, 0x007a24  @ Battle anonymous export (segment 0+0xde8c0)
    .word 0xde9040, 0x007a30  @ Battle anonymous export (segment 0+0xde904)
    .word 0xde9200, 0x007a3c  @ Battle anonymous export (segment 0+0xde920)
    .word 0xde9340, 0x007a48  @ Battle anonymous export (segment 0+0xde934)
    .word 0xde93c0, 0x007a54  @ Battle anonymous export (segment 0+0xde93c)
    .word 0x8e5f80, 0x007a60  @ Battle anonymous export (segment 0+0x8e5f8)
    .word 0x795c40, 0x007a6c  @ Battle anonymous export (segment 0+0x795c4)
    .word 0xdea000, 0x007a78  @ Battle anonymous export (segment 0+0xdea00)
    .word 0xdea680, 0x007a84  @ Battle anonymous export (segment 0+0xdea68)
    .word 0xdea980, 0x007a90  @ Battle anonymous export (segment 0+0xdea98)
    .word 0xdeacc0, 0x007a9c  @ Battle anonymous export (segment 0+0xdeacc)
    .word 0xdeb200, 0x007aa8  @ Battle anonymous export (segment 0+0xdeb20)
    .word 0x808740, 0x007ab4  @ Battle anonymous export (segment 0+0x80874)
    .word 0x8ca680, 0x007ac0  @ Battle anonymous export (segment 0+0x8ca68)
    .word 0xdeb440, 0x007acc  @ Battle anonymous export (segment 0+0xdeb44)
    .word 0xdeb700, 0x007ad8  @ Battle anonymous export (segment 0+0xdeb70)
    .word 0xdec240, 0x007ae4  @ Battle anonymous export (segment 0+0xdec24)
    .word 0xdd7a80, 0x007af0  @ Battle anonymous export (segment 0+0xdd7a8)
    .word 0xdecc40, 0x007afc  @ Battle anonymous export (segment 0+0xdecc4)
    .word 0xded0c0, 0x007b08  @ Battle anonymous export (segment 0+0xded0c)
    .word 0xded900, 0x007b14  @ Battle anonymous export (segment 0+0xded90)
    .word 0xdeda40, 0x007b20  @ Battle anonymous export (segment 0+0xdeda4)
    .word 0xdedd00, 0x007b2c  @ Battle anonymous export (segment 0+0xdedd0)
    .word 0xdedfc0, 0x007b38  @ Battle anonymous export (segment 0+0xdedfc)
    .word 0xdee5c0, 0x007b44  @ Battle anonymous export (segment 0+0xdee5c)
    .word 0xdef7c0, 0x007b50  @ Battle anonymous export (segment 0+0xdef7c)
    .word 0xdf0a00, 0x007b5c  @ Battle anonymous export (segment 0+0xdf0a0)
    .word 0xdf0b40, 0x007b68  @ Battle anonymous export (segment 0+0xdf0b4)
    .word 0xdf0c80, 0x007b74  @ Battle anonymous export (segment 0+0xdf0c8)
    .word 0xdf1740, 0x007b80  @ Battle anonymous export (segment 0+0xdf174)
    .word 0xdf1880, 0x007b8c  @ Battle anonymous export (segment 0+0xdf188)
    .word 0x0a5181, 0x007bc8  @ Battle anonymous export (segment 1+0xa518)

@ File offset 0x8434.
anonymous_imports_end:
import_strings:
    .asciz "Battle"
    .asciz "__aeabi_memclr4"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_Z17BATTLE_SETUP_InitP18BATTLE_SETUP_PARAM"
    .asciz "_Z22BATTLE_EFFECT_GetParam14BattleEffectIdP17BSP_BATTLE_EFFECT"
    .asciz "_Z26DEFAULT_POWERUP_DESC_ClearP18DefaultPowerUpDesc"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4tool12FingerCursor10StartAnimeENS1_8FormTypeE"
    .asciz "_ZN3app4tool12FingerCursor14IsEndPushAnimeENS1_8FormTypeE"
    .asciz "_ZN3app4tool12FingerCursor16CreateLytBinDataEPNS_4util4HeapE"
    .asciz "_ZN3app4tool12FingerCursor16DeleteLytBinDataEPv"
    .asciz "_ZN3app4tool12FingerCursor6SetPosERN4gfl24math22ExtendedVectorTemplateINS3_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEE"
    .asciz "_ZN3app4tool12FingerCursor9PushAnimeENS1_8FormTypeE"
    .asciz "_ZN3app4tool12FingerCursorC1EPNS_4util4HeapEPvPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEEh"
    .asciz "_ZN3app4util4Heap15LocalHeapCreateEPN4gfl24heap11CtrHeapBaseES5_jj"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseERKNS0_11InitialSpecE"
    .asciz "_ZN3pml8pokepara9CoreParam15SetTokuseiIndexEh"
    .asciz "_ZN3pml8pokepara9CoreParam17ChangeEffortPowerENS0_7PowerIDEj"
    .asciz "_ZN3pml8pokepara9CoreParam17ChangeTalentPowerENS0_7PowerIDEj"
    .asciz "_ZN3pml8pokepara9CoreParam7SetItemEt"
    .asciz "_ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo"
    .asciz "_ZN3pml8pokepara9CoreParam9ChangeSexENS_3SexE"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl23str6StrBufC1EjPNS_4heap11CtrHeapBaseE"
    .asciz "_ZN4gfl23str7MsgData9GetStringEjRNS0_6StrBufE"
    .asciz "_ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager15ForceDefaultOutENS0_4DISPE"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiNS0_8HeapTypeEbPKc"
    .asciz "_ZN4gfl24heap7Manager10DeleteHeapEPNS0_11CtrHeapBaseE"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug13GFLassertStopEPKcjS2_"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5Field19SetUpFieldSituationEP19BTL_FIELD_SITUATIONPN7GameSys11GameManagerEPPKNS_14ZoneDataLoaderEjN3btl2bg16bgsys_far_typeIDENSA_17bgsys_near_typeIDEa"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5print7WordSet12RegisterWordEjPN4gfl23str7MsgDataEjNS0_4FormE"
    .asciz "_ZN5print7WordSet22RegisterPokeMonsNameNoEj6MonsNo"
    .asciz "_ZN5print7WordSet6ExpandEPN4gfl23str6StrBufEPKS3_"
    .asciz "_ZN5print7WordSetC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN5print7WordSetD1Ev"
    .asciz "_ZN5Sound12IsMEFinishedEj"
    .asciz "_ZN5Sound17StartNewBGMFromMEEj"
    .asciz "_ZN5Sound7StartMEEj"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata6MyItem3AddEttb"
    .asciz "_ZN8Savedata6MyItemC1Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam5GetHpEv"
    .asciz "_ZNK4gfl23str7MsgData11GetStrCountEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseEi"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x94dc.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_004aa4 - text_start) << 4), 2, 3, 0, 0, 0x0
    cro_patch ((.Lloc_0028a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0028ac - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_0028b0 - text_start) << 4), 2, 2, 0, 0, 0xe68
    cro_patch ((.Lloc_004a9c - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004aac - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_004ac0 - text_start) << 4), 2, 2, 0, 0, 0x454
    cro_patch ((.Lloc_004ac8 - text_start) << 4), 2, 2, 0, 0, 0x564
    cro_patch ((.Lloc_004ad0 - text_start) << 4), 2, 2, 0, 0, 0x674
    cro_patch ((.Lloc_004ad4 - text_start) << 4), 2, 2, 0, 0, 0x6fc
    cro_patch ((.Lloc_004f1c - text_start) << 4), 2, 2, 0, 0, 0x12ac
    cro_patch ((.Lloc_004388 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_004648 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_0055a0 - text_start) << 4), 2, 2, 0, 0, 0x17f8
    cro_patch ((.Lloc_005860 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x17fc
    cro_patch ((.Lloc_0059ac - text_start) << 4), 2, 0, 0, 0, 0x3fdc
    cro_patch ((.Lloc_0059a4 - text_start) << 4), 2, 0, 0, 0, 0x429c
    cro_patch ((.Lloc_0059b0 - text_start) << 4), 2, 0, 0, 0, 0x455c
    cro_patch ((.Lloc_0059b4 - text_start) << 4), 2, 0, 0, 0, 0x51f4
    cro_patch ((.Lloc_0059a8 - text_start) << 4), 2, 0, 0, 0, 0x54b4
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x579c
    cro_patch 0x000578c0, 2, 0, 0, 0, 0x57a4
    cro_patch 0x00057900, 2, 0, 0, 0, 0x57ac
    cro_patch 0x00057940, 2, 0, 0, 0, 0x57b8
    cro_patch 0x00057980, 2, 0, 0, 0, 0x57c8
    cro_patch ((.Lloc_00201c - text_start) << 4), 2, 0, 0, 0, 0x3f0
    cro_patch ((.Lloc_000580 - text_start) << 4), 2, 0, 0, 0, 0x404
    cro_patch 0x00006741, 2, 0, 0, 0, 0x428
    cro_patch 0x00006801, 2, 0, 0, 0, 0x42c
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x500
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x524
    cro_patch 0x00006941, 2, 0, 0, 0, 0x568
    cro_patch 0x00006981, 2, 0, 0, 0, 0x5a8
    cro_patch 0x00006901, 2, 0, 0, 0, 0x73c
    cro_patch 0x000068c1, 2, 0, 0, 0, 0x7b8
    cro_patch 0x00006b81, 2, 0, 0, 0, 0x830
    cro_patch 0x00009801, 2, 0, 0, 0, 0x830
    cro_patch 0x00006bc1, 2, 0, 0, 0, 0x65c
    cro_patch 0x00009841, 2, 0, 0, 0, 0x65c
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x854
    cro_patch 0x000098c1, 2, 0, 0, 0, 0x854
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x88c
    cro_patch 0x00009881, 2, 0, 0, 0, 0x88c
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x8a0
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x8a0
    cro_patch 0x00006b01, 2, 0, 0, 0, 0x964
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x99c
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x9d0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0xa04
    cro_patch 0x00006f81, 2, 0, 0, 0, 0xa30
    cro_patch 0x000070c1, 2, 0, 0, 0, 0xa50
    cro_patch 0x00008641, 2, 0, 0, 0, 0xde4
    cro_patch 0x000087c1, 2, 0, 0, 0, 0xe4c
    cro_patch 0x000081c1, 2, 0, 0, 0, 0xe5c
    cro_patch 0x00007441, 2, 0, 0, 0, 0x119c
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x12f8
    cro_patch 0x00008301, 2, 0, 0, 0, 0x1300
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x1384
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x1ab0
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x1b74
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x1c30
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x1d78
    cro_patch 0x00007101, 2, 0, 0, 0, 0x1db4
    cro_patch 0x00007081, 2, 0, 0, 0, 0x1ea0
    cro_patch 0x00007041, 2, 0, 0, 0, 0x1eb0
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x2100
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x213c
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x2268
    cro_patch 0x00009181, 2, 0, 0, 0, 0x22d0
    cro_patch 0x00009101, 2, 0, 0, 0, 0x22d4
    cro_patch 0x00009141, 2, 0, 0, 0, 0x22e0
    cro_patch 0x000090c1, 2, 0, 0, 0, 0x23f8
    cro_patch 0x00009081, 2, 0, 0, 0, 0x23fc
    cro_patch 0x00009381, 2, 0, 0, 0, 0x2400
    cro_patch 0x00009301, 2, 0, 0, 0, 0x2404
    cro_patch 0x00009341, 2, 0, 0, 0, 0x2410
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x2570
    cro_patch 0x00009281, 2, 0, 0, 0, 0x2574
    cro_patch 0x00009581, 2, 0, 0, 0, 0x2578
    cro_patch 0x00009501, 2, 0, 0, 0, 0x25a0
    cro_patch 0x00009541, 2, 0, 0, 0, 0x2734
    cro_patch 0x000094c1, 2, 0, 0, 0, 0x279c
    cro_patch 0x00009481, 2, 0, 0, 0, 0x27a0
    cro_patch 0x00009681, 2, 0, 0, 0, 0x27a4
    cro_patch 0x00009781, 2, 0, 0, 0, 0x2820
    cro_patch 0x00009741, 2, 0, 0, 0, 0x2858
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x288c
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x2938
    cro_patch 0x00009c01, 2, 0, 0, 0, 0x2a2c
    cro_patch 0x000091c1, 2, 0, 0, 0, 0x5820
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x5820
    cro_patch 0x000095c1, 2, 0, 0, 0, 0x5820
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x2a54
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x2aa8
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x2b1c
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x2b78
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x2bb4
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x3b64
    cro_patch 0x0000a141, 2, 0, 0, 0, 0x3b8c
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x3d28
    cro_patch 0x00008601, 2, 0, 0, 0, 0x3d58
    cro_patch 0x00008341, 2, 0, 0, 0, 0x3d60
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x3d68
    cro_patch 0x00008481, 2, 0, 0, 0, 0x3d74
    cro_patch 0x000085c1, 2, 0, 0, 0, 0x3d7c
    cro_patch 0x00008401, 2, 0, 0, 0, 0x3d84
    cro_patch 0x000084c1, 2, 0, 0, 0, 0x3d90
    cro_patch 0x00008381, 2, 0, 0, 0, 0x3d9c
    cro_patch 0x00008581, 2, 0, 0, 0, 0x3da4
    cro_patch 0x00008501, 2, 0, 0, 0, 0x3dac
    cro_patch 0x00008541, 2, 0, 0, 0, 0x3db4
    cro_patch 0x00008441, 2, 0, 0, 0, 0x3dbc
    cro_patch 0x00007281, 2, 0, 0, 0, 0x3dc4
    cro_patch 0x00007241, 2, 0, 0, 0, 0x3dd0
    cro_patch 0x0000a3c1, 2, 0, 0, 0, 0x3de8
    cro_patch 0x0000a401, 2, 0, 0, 0, 0x3dec
    cro_patch 0x0000a301, 2, 0, 0, 0, 0x3df0
    cro_patch 0x0000a2c1, 2, 0, 0, 0, 0x3e28
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x3e5c
    cro_patch 0x00009901, 2, 0, 0, 0, 0x3e5c
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x3e64
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x3e6c
    cro_patch 0x00007201, 2, 0, 0, 0, 0x3e74
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x3e7c
    cro_patch 0x00007901, 2, 0, 0, 0, 0x3e84
    cro_patch 0x00007e81, 2, 0, 0, 0, 0x3e8c
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x3e94
    cro_patch 0x00007481, 2, 0, 0, 0, 0x3e9c
    cro_patch 0x00007801, 2, 0, 0, 0, 0x3ea4
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x3eac
    cro_patch 0x00008141, 2, 0, 0, 0, 0x3eb4
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x3ebc
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x3ec4
    cro_patch 0x00008781, 2, 0, 0, 0, 0x3ecc
    cro_patch 0x00008701, 2, 0, 0, 0, 0x3ed4
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x3edc
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x3ee4
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x3eec
    cro_patch 0x00007301, 2, 0, 0, 0, 0x3ef4
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x3f04
    cro_patch 0x00007401, 2, 0, 0, 0, 0x3f0c
    cro_patch 0x000077c1, 2, 0, 0, 0, 0x3f14
    cro_patch 0x00007341, 2, 0, 0, 0, 0x3f1c
    cro_patch 0x00007601, 2, 0, 0, 0, 0x3f24
    cro_patch 0x000073c1, 2, 0, 0, 0, 0x3f58
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x3f60
    cro_patch 0x00007701, 2, 0, 0, 0, 0x3f70
    cro_patch 0x00008941, 2, 0, 0, 0, 0x3f9c
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x3fa4
    cro_patch 0x000099c1, 2, 0, 0, 0, 0x3fac
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x3fb4
    cro_patch 0x00008181, 2, 0, 0, 0, 0x3fbc
    cro_patch 0x00008241, 2, 0, 0, 0, 0x3fc4
    cro_patch 0x00008281, 2, 0, 0, 0, 0x3fd0
    cro_patch 0x00006701, 2, 1, 0, 0, 0x18
    cro_patch 0x000067c1, 2, 1, 0, 0, 0x24
    cro_patch 0x00006881, 2, 1, 0, 0, 0x30
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x3c
    cro_patch 0x00006a81, 2, 1, 0, 0, 0x3c
    cro_patch 0x00006dc1, 2, 1, 0, 0, 0x48
    cro_patch 0x00006e81, 2, 1, 0, 0, 0x54
    cro_patch 0x00006f41, 2, 1, 0, 0, 0x60
    cro_patch 0x00007001, 2, 1, 0, 0, 0x6c
    cro_patch 0x00008d41, 2, 1, 0, 0, 0x78
    cro_patch 0x00008e01, 2, 1, 0, 0, 0x84
    cro_patch 0x00000201, 2, 1, 0, 0, 0x90
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x90
    cro_patch 0x00000501, 2, 1, 0, 0, 0x90
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x90
    cro_patch 0x00000681, 2, 1, 0, 0, 0x90
    cro_patch 0x00000801, 2, 1, 0, 0, 0x90
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x90
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x90
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x90
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x90
    cro_patch 0x00000f41, 2, 1, 0, 0, 0x90
    cro_patch 0x00001001, 2, 1, 0, 0, 0x90
    cro_patch 0x00001141, 2, 1, 0, 0, 0x90
    cro_patch 0x00001201, 2, 1, 0, 0, 0x90
    cro_patch 0x000012c1, 2, 1, 0, 0, 0x90
    cro_patch 0x00001381, 2, 1, 0, 0, 0x90
    cro_patch 0x00001441, 2, 1, 0, 0, 0x90
    cro_patch 0x00001501, 2, 1, 0, 0, 0x90
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x90
    cro_patch 0x00001681, 2, 1, 0, 0, 0x90
    cro_patch 0x00008ec1, 2, 1, 0, 0, 0x90
    cro_patch 0x00008f81, 2, 1, 0, 0, 0x98
    cro_patch 0x00009041, 2, 1, 0, 0, 0xa4
    cro_patch 0x00009241, 2, 1, 0, 0, 0xb0
    cro_patch 0x00009441, 2, 1, 0, 0, 0xbc
    cro_patch 0x00009641, 2, 1, 0, 0, 0xc8
    cro_patch 0x00009701, 2, 1, 0, 0, 0xd4
    cro_patch 0x00009a41, 2, 1, 0, 0, 0xe0
    cro_patch 0x00009b01, 2, 1, 0, 0, 0xec
    cro_patch 0x00009bc1, 2, 1, 0, 0, 0xf8
    cro_patch 0x00000381, 2, 1, 0, 0, 0x104
    cro_patch 0x00000ac1, 2, 1, 0, 0, 0x104
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x104
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x104
    cro_patch 0x00009c81, 2, 1, 0, 0, 0x10c
    cro_patch 0x00009d41, 2, 1, 0, 0, 0x118
    cro_patch 0x00009e01, 2, 1, 0, 0, 0x124
    cro_patch 0x00009ec1, 2, 1, 0, 0, 0x130
    cro_patch 0x00009f81, 2, 1, 0, 0, 0x13c
    cro_patch 0x0000a041, 2, 1, 0, 0, 0x148
    cro_patch 0x0000a101, 2, 1, 0, 0, 0x154
    cro_patch 0x0000a1c1, 2, 1, 0, 0, 0x160
    cro_patch 0x0000a281, 2, 1, 0, 0, 0x16c
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x174
    cro_patch 0x00000281, 2, 1, 0, 0, 0x196
    cro_patch 0x00000341, 2, 1, 0, 0, 0x1b9
    cro_patch 0x00000401, 2, 1, 0, 0, 0x1dd
    cro_patch 0x000004c1, 2, 1, 0, 0, 0x201
    cro_patch 0x00000581, 2, 1, 0, 0, 0x225
    cro_patch 0x00000641, 2, 1, 0, 0, 0x249
    cro_patch 0x00000701, 2, 1, 0, 0, 0x26e
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x294
    cro_patch 0x00000881, 2, 1, 0, 0, 0x2ba
    cro_patch 0x00000941, 2, 1, 0, 0, 0x2e0
    cro_patch 0x000009c1, 2, 1, 0, 0, 0x306
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x32e
    cro_patch 0x00000b41, 2, 1, 0, 0, 0x357
    cro_patch 0x00000c01, 2, 1, 0, 0, 0x380
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x3a9
    cro_patch 0x00000d81, 2, 1, 0, 0, 0x3d2
    cro_patch 0x00000e41, 2, 1, 0, 0, 0x3fb
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x426
    cro_patch 0x00000fc1, 2, 1, 0, 0, 0x452
    cro_patch 0x00001081, 2, 1, 0, 0, 0x47f
    cro_patch 0x00001101, 2, 1, 0, 0, 0x4c9
    cro_patch 0x000011c1, 2, 1, 0, 0, 0x4f7
    cro_patch 0x00001281, 2, 1, 0, 0, 0x526
    cro_patch 0x00001341, 2, 1, 0, 0, 0x556
    cro_patch 0x00001401, 2, 1, 0, 0, 0x587
    cro_patch 0x000014c1, 2, 1, 0, 0, 0x5b8
    cro_patch 0x00001581, 2, 1, 0, 0, 0x5e9
    cro_patch 0x00001641, 2, 1, 0, 0, 0x61c
    cro_patch 0x00001701, 2, 1, 0, 0, 0x652
    cro_patch ((.Lloc_003c9c - text_start) << 4), 2, 1, 0, 0, 0x674
    cro_patch ((.Lloc_003c80 - text_start) << 4), 2, 1, 0, 0, 0x680
    cro_patch ((.Lloc_0008b8 - text_start) << 4), 2, 1, 0, 0, 0x68c
    cro_patch ((.Lloc_000934 - text_start) << 4), 2, 1, 0, 0, 0x68c
    cro_patch ((.Lloc_0009ac - text_start) << 4), 2, 1, 0, 0, 0x68c
    cro_patch ((.Lloc_000ae0 - text_start) << 4), 2, 1, 0, 0, 0x6ac
    cro_patch ((.Lloc_003c84 - text_start) << 4), 2, 1, 0, 0, 0x6e0
    cro_patch ((.Lloc_003c98 - text_start) << 4), 2, 1, 0, 0, 0x6ec
    cro_patch ((.Lloc_003c7c - text_start) << 4), 2, 1, 0, 0, 0x6f8
    cro_patch ((.Lloc_002018 - text_start) << 4), 2, 1, 0, 0, 0x704
    cro_patch ((.Lloc_00227c - text_start) << 4), 2, 1, 0, 0, 0x704
    cro_patch ((.Lloc_003c94 - text_start) << 4), 2, 1, 0, 0, 0x8d8
    cro_patch ((.Lloc_003c64 - text_start) << 4), 2, 1, 0, 0, 0x8e4
    cro_patch ((.Lloc_0032d4 - text_start) << 4), 2, 1, 0, 0, 0x8f0
    cro_patch ((.Lloc_003c6c - text_start) << 4), 2, 1, 0, 0, 0x8fc
    cro_patch ((.Lloc_002918 - text_start) << 4), 2, 1, 0, 0, 0x908
    cro_patch ((.Lloc_000724 - text_start) << 4), 2, 1, 0, 0, 0x928
    cro_patch ((.Lloc_0026ec - text_start) << 4), 2, 1, 0, 0, 0x948
    cro_patch ((.Lloc_0032dc - text_start) << 4), 2, 1, 0, 0, 0x968
    cro_patch ((.Lloc_00299c - text_start) << 4), 2, 1, 0, 0, 0x974
    cro_patch ((.Lloc_0032d8 - text_start) << 4), 2, 1, 0, 0, 0x9a8
    cro_patch ((.Lloc_0032e0 - text_start) << 4), 2, 1, 0, 0, 0x9b4
    cro_patch ((.Lloc_003c8c - text_start) << 4), 2, 1, 0, 0, 0x9c0
    cro_patch ((.Lloc_0032f0 - text_start) << 4), 2, 1, 0, 0, 0x9cc
    cro_patch ((.Lloc_0032ec - text_start) << 4), 2, 1, 0, 0, 0x9d8
    cro_patch ((.Lloc_003c90 - text_start) << 4), 2, 1, 0, 0, 0x9e4
    cro_patch ((.Lloc_003c78 - text_start) << 4), 2, 1, 0, 0, 0x9f0
    cro_patch ((.Lloc_0032e8 - text_start) << 4), 2, 1, 0, 0, 0x9fc
    cro_patch ((.Lloc_003c88 - text_start) << 4), 2, 1, 0, 0, 0xa08
    cro_patch ((.Lloc_003c70 - text_start) << 4), 2, 1, 0, 0, 0xa14
    cro_patch ((.Lloc_0032f4 - text_start) << 4), 2, 1, 0, 0, 0xa20
    cro_patch ((.Lloc_000b18 - text_start) << 4), 2, 1, 0, 0, 0xa2c
    cro_patch ((.Lloc_000b4c - text_start) << 4), 2, 1, 0, 0, 0xa2c
    cro_patch ((.Lloc_0029d4 - text_start) << 4), 2, 1, 0, 0, 0xa2c
    cro_patch ((.Lloc_002a08 - text_start) << 4), 2, 1, 0, 0, 0xa2c
    cro_patch ((.Lloc_003fa4 - text_start) << 4), 2, 1, 0, 0, 0xa2c
    cro_patch ((.Lloc_003fd8 - text_start) << 4), 2, 1, 0, 0, 0xa2c
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5824
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5838
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xa48
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xa48

@ File offset 0xa1fc.
data:
internal_patches_end:
data_start:
    .fill 0x98, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000007, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000007, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x100, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000009, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x0000000b, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x0000000c, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x0000000d, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x0000000a, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000008, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x100, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000003, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000004, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000010, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000012, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000005, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000001, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x0000000e, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000007, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x0000000f, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000006, 0x00000000, 0x00000000, 0x00000000
    .fill 0x78, 1, 0x00
    .word 0x00000011, 0x00000000, 0x00000000, 0x00000000
    .fill 0xbc, 1, 0x00

@ File offset 0xba38.
data_end:
    .fill 0x5c8, 1, 0xcc

cro_end:
