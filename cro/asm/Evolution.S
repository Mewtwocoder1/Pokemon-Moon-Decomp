#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x89eab47f, 0x032594be, 0x3e9f96f7, 0x0efb07c5
    .word 0xe68053fd, 0xdc6ced2a, 0xea545fe6, 0x21705945
    .word 0x51dfbe1a, 0x4ae18de4, 0x0751c1a5, 0x1b5e4c3b
    .word 0xbbd21014, 0x01254e9a, 0x62ed87f6, 0x650ebcaf
    .word 0x1732fa19, 0x205425c5, 0x433c11f9, 0xb3ee6867
    .word 0xd9009b17, 0x2220c84d, 0xa716235a, 0x699a8b2a
    .word 0x6f9fdd6e, 0xde2cc99c, 0x4a6c6ed3, 0xf9330958
    .word 0x05b9f1c9, 0x0369b462, 0x19f206b8, 0x4fa5a102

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
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x008574, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x00a3a4, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x00a3a4, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo (VA 0x003c1d3c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN3app4util7G2DUtil9GetMsgWinEv (VA 0x00311820 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZN3App4Tool30CommonMessageWindowManipulatorD1Ev (VA 0x002d2760 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN6NetApp9Evolution9APP_PARAM8NextWazaEv (VA 0x003d0234 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZNK6NetApp9Evolution9APP_PARAM12IsForgotWazaEv (VA 0x004a2aa0 ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import _ZN6NetApp9Evolution9APP_PARAM18ForgetAndLearnWazaEv (VA 0x0031d9b0 ARM)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZNK6NetApp9Evolution9APP_PARAM17IsAbandonedForgetEv (VA 0x004a2ae0 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZNK6NetApp9Evolution9APP_PARAM14IsForgetCancelEv (VA 0x004a2abc ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN8PokeTool11PokeGetUtil19UpdatePokeAtPokeGetEPN4gfl24heap11CtrHeapBaseEPN3pml8pokepara12PokemonParamENS0_10CallerType3TagEPNS0_11ReturnParamEPNS0_6ExDataE (VA 0x0042b4cc ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import AppDemo anonymous export (segment 0+0x10dc)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import AppDemo anonymous export (segment 0+0x5ac)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import AppDemo anonymous export (segment 0+0x60c)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE (VA 0x0045ef08 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import SequencePlayer anonymous export (segment 0+0x4a38)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_ (VA 0x003aca94 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN6NetApp9Evolution9APP_PARAM8DoEvolveEPN4gfl24heap11CtrHeapBaseE (VA 0x003d0114 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app4tool14TwoButtonsViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEbNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f0d84 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app4tool14TwoButtonsView5SetupEPvS2_ (VA 0x002f0a14 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZN3app4tool14TwoButtonsView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb (VA 0x002f067c ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import AppDemo anonymous export (segment 0+0x78c)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import AppDemo anonymous export (segment 0+0x5f8)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import _ZN3app4util20AppDemoUtilityHelperC1Ev (VA 0x0030ca14 ARM)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import _ZN3app4util20AppDemoUtilityHelper5BeginEPN4gfl24heap11CtrHeapBaseE (VA 0x0030c95c ARM)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import AppDemo anonymous export (segment 0+0x7a0)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ Import _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseERKS1_ (VA 0x00317fb4 ARM)
@ File offset 0x418.
import_veneer_000418:
    cro_import_veneer .Lloc_00041c

@ Import _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
@ File offset 0x420.
import_veneer_000420:
    cro_import_veneer .Lloc_000424

@ Import _ZN3pml8pokepara9CoreParam6EvolveE6MonsNoj (VA 0x0031d72c ARM)
@ File offset 0x428.
import_veneer_000428:
    cro_import_veneer .Lloc_00042c

@ Import _ZN3app4util20AppDemoUtilityHelper3EndEv (VA 0x0030c900 ARM)
@ File offset 0x430.
import_veneer_000430:
    cro_import_veneer .Lloc_000434

@ Import _ZN3app4util20AppDemoUtilityHelperD1Ev (VA 0x0030ca70 ARM)
@ File offset 0x438.
import_veneer_000438:
    cro_import_veneer .Lloc_00043c

@ Import _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
@ File offset 0x440.
import_veneer_000440:
    cro_import_veneer .Lloc_000444

@ Import _ZN6NetApp9Evolution9APP_PARAM14IsAlolaSpeciesERKN3pml8pokepara9CoreParamE (VA 0x003d00e0 ARM)
@ File offset 0x448.
import_veneer_000448:
    cro_import_veneer .Lloc_00044c

@ Import SequencePlayer anonymous export (segment 0+0x3a28)
@ File offset 0x450.
import_veneer_000450:
    cro_import_veneer .Lloc_000454

@ Import _ZN3app4tool14TwoButtonsView12CursorMoveToEj (VA 0x002f3234 ARM)
@ File offset 0x458.
import_veneer_000458:
    cro_import_veneer .Lloc_00045c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x460.
import_veneer_000460:
    cro_import_veneer .Lloc_000464

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x468.
import_veneer_000468:
    cro_import_veneer .Lloc_00046c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x470.
import_veneer_000470:
    cro_import_veneer .Lloc_000474

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x478.
import_veneer_000478:
    cro_import_veneer .Lloc_00047c

@ File offset 0x480.
.type sub_000480, %function
sub_000480:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x484.
.type sub_000484, %function
sub_000484:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x488.
.type sub_000488, %function
sub_000488:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x48c.
.type sub_00048c, %function
sub_00048c:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x490.
.type sub_000490, %function
sub_000490:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x494.
.type sub_000494, %function
sub_000494:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x498.
.type sub_000498, %function
sub_000498:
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

@ File offset 0x4c8.
.type sub_0004c8, %function
sub_0004c8:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x4cc.
.type sub_0004cc, %function
sub_0004cc:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x4d0.
.type sub_0004d0, %function
sub_0004d0:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000504
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0004f8
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x4f8.
.Lloc_0004f8:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x504.
.Lloc_000504:
    .fill 0x4, 1, 0x00

@ File offset 0x508.
.type sub_000508, %function
sub_000508:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_000538
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_000530
    bl import_veneer_000180
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x530.
.Lloc_000530:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x538.
.Lloc_000538:
    .fill 0x4, 1, 0x00

@ File offset 0x53c.
.type sub_00053c, %function
sub_00053c:
    movs r2, r1
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    mov r0, #0
    ldr r1, [r1, #8]
    ldr r1, [r1, #8]
    beq .Lloc_000590
    cmp r2, #1
    beq .Lloc_0005b0
    cmp r2, #2
    beq .Lloc_0005d0
    cmp r2, #3
    bne .Lloc_0005f0
    mov r0, #56
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_0005f0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0020b4

@ File offset 0x590.
.Lloc_000590:
    mov r0, #96
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0005f0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_001c98

@ File offset 0x5b0.
.Lloc_0005b0:
    mov r0, #52
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0005f0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_00154c

@ File offset 0x5d0.
.Lloc_0005d0:
    mov r0, #76
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0005f0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0012bc

@ File offset 0x5f0.
.Lloc_0005f0:
    pop {r4, pc}

@ File offset 0x5f4.
.Lloc_0005f4:
    ldr r2, .Lloc_000604
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x604.
.Lloc_000604:
    .fill 0x4, 1, 0x00

@ File offset 0x608.
.type sub_000608, %function
sub_000608:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_at_000608, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x60c.
.type sub_00060c, %function
sub_00060c:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x610.
.type sub_000610, %function
sub_000610:
    push {r4, lr}
    ldr r0, [r0, #36]
    mov r4, #0
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    cmp r0, #0
    movne r4, #1
    mov r0, r4
    pop {r4, pc}

@ File offset 0x638.
.type sub_000638, %function
sub_000638:
#ifdef CRO_USE_CPP
    cpp_body evolution_indirect_dispatch_value_at_000638, 0x10
#else
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
#endif

@ File offset 0x648.
.type sub_000648, %function
sub_000648:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    cmp r0, #0
    movne r0, #0
    bne .Lloc_0006ac
    ldr r0, [r4, #36]
    mov r5, #0
    cmp r0, #0
    beq .Lloc_00068c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #36]

@ File offset 0x68c.
.Lloc_00068c:
    ldr r0, [r4, #40]
    cmp r0, #0
    beq .Lloc_0006a8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #40]

@ File offset 0x6a8.
.Lloc_0006a8:
    mov r0, #1

@ File offset 0x6ac.
.Lloc_0006ac:
    pop {r4, r5, r6, pc}

@ File offset 0x6b0.
.type sub_0006b0, %function
sub_0006b0:
#ifdef CRO_USE_CPP
    cpp_body evolution_indirect_dispatch_value_at_0006b0, 0x14
#else
    ldr r0, [r0, #36]
    mov r1, r2
    ldr r3, [r0]
    ldr r3, [r3, #24]
    bx r3
#endif

@ File offset 0x6c4.
.type sub_0006c4, %function
sub_0006c4:
    push {r4, r5, r6, lr}
    mov r4, r0
    sub sp, sp, #16
    mov r5, #0
    mov r0, #5
    bl import_veneer_000198
    mov r6, r0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq .Lloc_0006f8
    cmp r0, #1
    bne .Lloc_000790
    b .Lloc_000778

@ File offset 0x6f8.
.Lloc_0006f8:
    mov r1, r6
    mov r0, #164
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    blne sub_000834
    str r0, [r4, #40]
    ldr r1, [r4, #32]
    str r1, [r0, #60]
    ldrb r0, [r1]
    ldr r1, [r4, #40]
    cmp r0, #2
    movne r2, #0
    moveq r2, #2
    mov r0, sp
    bl sub_001478
    mov r1, r6
    mov r0, #112
    bl import_veneer_000190
    cmp r0, #0
    ldrne r1, [r4, #40]
    blne sub_001728
    str r0, [r4, #36]
    ldr r1, [r0]
    ldr r2, [r1, #8]
    mov r1, sp
    blx r2
    mov r0, sp
    mov r0, r0
    mov r0, #1
    str r0, [r4, #4]
    b .Lloc_000790

@ File offset 0x778.
.Lloc_000778:
    ldr r0, [r4, #36]
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    moveq r5, #1

@ File offset 0x790.
.Lloc_000790:
    add sp, sp, #16
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x79c.
.type sub_00079c, %function
sub_00079c:
#ifdef CRO_USE_CPP
    cpp_body evolution_write_fields_return_at_00079c, 0x2c
    .set .Lloc_0007c4, sub_00079c + 0x28
#else
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0001a0
    ldr r2, .Lloc_0007c4
    mov r1, #0
    str r1, [r0, #36]
    str r2, [r0]
    str r4, [r0, #32]
    str r1, [r0, #40]
    pop {r4, pc}

@ File offset 0x7c4.
.Lloc_0007c4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x7c8.
.type sub_0007c8, %function
sub_0007c8:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_0007fc
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_0007f0
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x7f0.
.Lloc_0007f0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x7fc.
.Lloc_0007fc:
    .fill 0x4, 1, 0x00

@ File offset 0x800.
.type sub_000800, %function
sub_000800:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_000830
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_000828
    bl import_veneer_000180
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0x828.
.Lloc_000828:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x830.
.Lloc_000830:
    .fill 0x4, 1, 0x00

@ File offset 0x834.
.type sub_000834, %function
sub_000834:
    mov r2, #4194304
    mov r1, #524288
    push {r4, lr}
    bl import_veneer_0001a8
    ldr r1, .Lloc_000878
    mov r4, #0
    mov r2, #2
    str r1, [r0]
    str r4, [r0, #60]
    strb r4, [r0, #64]
    ldr r1, [r0, #8]
    add r0, r0, #68
    ldr r1, [r1, #8]
    bl import_veneer_0001b0
    sub r0, r0, #68
    str r4, [r0, #160]
    pop {r4, pc}

@ File offset 0x878.
.Lloc_000878:
    .fill 0x4, 1, 0x00

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_sequence_at_00087c_uint32, 0x24
    .set .Lloc_00089c, sub_00087c + 0x20
#else
    ldr r1, .Lloc_00089c
    push {r4, lr}
    str r1, [r0], #68
    bl import_veneer_0001b8
    sub r0, r0, #68
    bl import_veneer_0001c0
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x89c.
.Lloc_00089c:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8a0.
.type sub_0008a0, %function
sub_0008a0:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_0008a0_uint32, 0x20
    .set .Lloc_0008bc, sub_0008a0 + 0x1c
#else
    ldr r1, .Lloc_0008bc
    push {r4, lr}
    str r1, [r0], #68
    bl import_veneer_0001b8
    pop {r4, lr}
    sub r0, r0, #68
    b import_veneer_0001c0

@ File offset 0x8bc.
.Lloc_0008bc:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x8c0.
.Lloc_0008c0:
    ldr r2, .Lloc_0008d0
    str r1, [r0, #4]
    str r2, [r0]
    bx lr

@ File offset 0x8d0.
.Lloc_0008d0:
    .fill 0x4, 1, 0x00

@ File offset 0x8d4.
.type sub_0008d4, %function
sub_0008d4:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_at_0008d4, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x8d8.
.type sub_0008d8, %function
sub_0008d8:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x8dc.
.type sub_0008dc, %function
sub_0008dc:
    ldr r0, .Lliteral_000970
    push {r4, lr}
    cmp r1, #0
    mov r4, #0
    beq .Lloc_000914
    ldr r2, .Lliteral_000974
    cmp r1, #1
    beq .Lloc_00092c
    cmp r1, #3
    beq .Lloc_000958
    cmp r1, #4
    moveq r0, r2
    bleq import_veneer_0001c8
    b .Lloc_000968

@ File offset 0x914.
.Lloc_000914:
    mvn r1, #0
    bl import_veneer_0001d0
    cmp r0, #0
    nop {0}
    bne .Lloc_000968
    b .Lloc_000950

@ File offset 0x92c.
.Lloc_00092c:
    mov r0, r2
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_000950
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    b .Lloc_000968

@ File offset 0x950.
.Lloc_000950:
    mov r4, #1
    b .Lloc_000968

@ File offset 0x958.
.Lloc_000958:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001e8

@ File offset 0x968.
.Lloc_000968:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x970.
.Lliteral_000970:
    .word 0x0005001e

@ File offset 0x974.
.Lliteral_000974:
    .word 0x00040001

@ File offset 0x978.
.type sub_000978, %function
sub_000978:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_0001f0
    mov r7, r0
    mov r1, #1
    bl import_veneer_0001f8
    mov r8, r0
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_000200
    mov r2, r6
    mov r1, #1
    mov r0, r7
    bl import_veneer_000208
    mov r2, #2
    mov r1, r8
    mov r0, r7
    bl import_veneer_000210
    add r0, r4, #172
    bl import_veneer_000218
    mov r3, #0
    mov r2, r3
    mov r1, r8
    add r0, r4, #172
    bl import_veneer_000220
    ldr r0, [r4, #260]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xa20.
.type sub_000a20, %function
sub_000a20:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_0001f0
    mov r7, r0
    mov r1, #1
    bl import_veneer_0001f8
    mov r8, r0
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_000200
    mov r2, r6
    mov r1, #1
    mov r0, r7
    bl import_veneer_000230
    mov r2, #3
    mov r1, r8
    mov r0, r7
    bl import_veneer_000210
    add r0, r4, #172
    bl import_veneer_000218
    mov r3, #0
    mov r2, r3
    mov r1, r8
    add r0, r4, #172
    bl import_veneer_000220
    ldr r0, [r4, #260]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xac8.
.type sub_000ac8, %function
sub_000ac8:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001f0
    mov r6, r0
    mov r1, #1
    bl import_veneer_0001f8
    mov r7, r0
    mov r2, r5
    mov r1, #0
    mov r0, r6
    bl import_veneer_000200
    mov r2, #0
    mov r1, r7
    mov r0, r6
    bl import_veneer_000210
    add r0, r4, #172
    bl import_veneer_000218
    mov r3, #0
    mov r2, r3
    mov r1, r7
    add r0, r4, #172
    bl import_veneer_000220
    ldr r0, [r4, #260]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xb5c.
.type sub_000b5c, %function
sub_000b5c:
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001f0
    mov r6, r0
    mov r1, #1
    bl import_veneer_0001f8
    mov r7, r0
    mov r2, r5
    mov r1, #0
    mov r0, r6
    bl import_veneer_000200
    mov r2, #1
    mov r1, r7
    mov r0, r6
    bl import_veneer_000210
    add r0, r4, #172
    bl import_veneer_000218
    mov r3, #0
    mov r2, r3
    mov r1, r7
    add r0, r4, #172
    bl import_veneer_000220
    ldr r0, [r4, #260]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0xbf0.
.type sub_000bf0, %function
sub_000bf0:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r7, r2
    mov r6, r3
    mov r4, r0
    bl import_veneer_0001f0
    mov r8, r0
    mov r1, #1
    bl import_veneer_0001f8
    mov r9, r0
    mov r2, r5
    mov r1, #0
    mov r0, r8
    bl import_veneer_000200
    mov r2, r7
    mov r1, #1
    mov r0, r8
    bl import_veneer_000230
    mov r2, r6
    mov r1, #2
    mov r0, r8
    bl import_veneer_000230
    mov r2, #4
    mov r1, r9
    mov r0, r8
    bl import_veneer_000210
    add r0, r4, #172
    bl import_veneer_000218
    mov r3, #0
    mov r2, r3
    mov r1, r9
    add r0, r4, #172
    bl import_veneer_000220
    ldr r0, [r4, #260]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xcac.
.type sub_000cac, %function
sub_000cac:
    push {r3, r4, r5, lr}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_000d04
    cmp r1, #1
    bne .Lloc_000d14
    bl import_veneer_0001f0
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #2
    mov r1, #0
    bl import_veneer_000228
    ldr r0, [r4, #256]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_000d14

@ File offset 0xcf0.
.Lloc_000cf0:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    add sp, sp, #4
    pop {r4, r5, lr}
    bx r2

@ File offset 0xd04.
.Lloc_000d04:
    ldr r0, [r0, #256]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_000cf0

@ File offset 0xd14.
.Lloc_000d14:
    pop {r3, r4, r5, pc}

@ File offset 0xd18.
.type sub_000d18, %function
sub_000d18:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_0001f0
    ldr r1, [r4, #168]
    mov r3, #0
    mov r2, #128
    strd r2, [sp]
    ldr r1, [r1, #44]
    mov r2, r5
    bl import_veneer_000238
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0xd50.
.type sub_000d50, %function
sub_000d50:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_000d50_uint32, 0x18
#else
    push {r4, lr}
    mov r4, r0
    bl import_veneer_000240
    add r0, r4, #172
    pop {r4, lr}
    b import_veneer_000248
#endif

@ File offset 0xd68.
.type sub_000d68, %function
sub_000d68:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r1
    sub sp, sp, #124
    mov r1, #89
    add r3, r4, #68
    mov r2, #6
    str r3, [sp, #8]
    str r1, [sp, #12]
    mov r7, #0
    mov r3, r2
    stm sp, {r2, r7}
    mov r2, #1
    mov r1, r4
    bl import_veneer_000250
    ldr r3, .Lloc_000ef8
    add r5, r0, #164
    add r2, r3, #104
    str r2, [r0, #160]
    str r3, [r0]
    add r1, r3, #124
    add r0, r0, #172
    stm r5, {r1, r4}
    bl import_veneer_000258
    str r7, [r0, #84]
    sub r4, r0, #172
    str r7, [r0, #88]
    mov r0, r4
    bl import_veneer_0001f0
    mov r6, r0
    mov r1, #0
    bl import_veneer_000260
    mov r5, r0
    mov r1, #0
    mov r0, r6
    bl import_veneer_000268
    mov r2, r0
    mov r1, r5
    add r0, sp, #16
    bl import_veneer_000270
    mvn r1, #0
    add r2, sp, #72
    str r7, [sp, #64]
    str r7, [sp, #68]
    stm r2, {r1, r7}
    lsr r0, r1, #16
    str r1, [sp, #80]
    str r1, [sp, #84]
    str r1, [sp, #88]
    str r0, [sp, #96]
    str r1, [sp, #92]
    str r0, [sp, #100]
    str r0, [sp, #104]
    str r0, [sp, #108]
    str r0, [sp, #112]
    str r0, [sp, #116]
    str r0, [sp, #120]
    ldr r0, [r4, #168]
    mov r1, #5
    mov r5, #19
    mov r8, #12
    ldr r0, [r0, #8]
    add lr, sp, #100
    str r1, [sp, #92]
    mov r2, #14
    mov r3, #16
    mov ip, #17
    str r5, [sp, #112]
    str r8, [sp, #120]
    stm lr, {r2, r3, ip}
    add r1, sp, #64
    add r9, r4, #160
    stm r1, {r0, r4, r7, r9}
    mov r2, #0
    add r0, r4, #172
    bl import_veneer_000278
    mov r0, #1
    mov r3, r0
    str r0, [sp]
    mov r2, #2
    mov r1, #0
    mov r0, r6
    bl import_veneer_000228
    mov r0, r6
    bl import_veneer_000280
    add r1, r4, #164
    str r1, [r0, #232]
    add r0, sp, #16
    bl import_veneer_000288
    mov r1, #21
    bl import_veneer_000290
    add r1, r0, #68
    str r0, [r4, #260]
    ldrb r0, [r0, #68]
    and r0, r0, #254
    strb r0, [r1]
    add r0, sp, #16
    bl import_veneer_000298
    add sp, sp, #124
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xef8.
.Lloc_000ef8:
    .fill 0x4, 1, 0x00

@ File offset 0xefc.
.type sub_000efc, %function
sub_000efc:
    ldr r2, .Lloc_000f30
    push {r4, lr}
    add r4, r0, #160
    str r2, [r0]
    add r1, r2, #104
    add r3, r2, #124
    add r0, r0, #172
    stm r4, {r1, r3}
    bl import_veneer_0002a0
    sub r0, r0, #172
    bl import_veneer_0002a8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0xf30.
.Lloc_000f30:
    .fill 0x4, 1, 0x00

@ File offset 0xf34.
.type sub_000f34, %function
sub_000f34:
    ldr r2, .Lloc_000f64
    push {r4, lr}
    add r4, r0, #160
    str r2, [r0]
    add r1, r2, #104
    add r3, r2, #124
    add r0, r0, #172
    stm r4, {r1, r3}
    bl import_veneer_0002a0
    pop {r4, lr}
    sub r0, r0, #172
    b import_veneer_0002a8

@ File offset 0xf64.
.Lloc_000f64:
    .fill 0x4, 1, 0x00

@ File offset 0xf68.
.type sub_000f68, %function
sub_000f68:
    push {r4}
    ldr r1, [r0, #56]
    add r4, r0, #36
    add ip, r0, #40
    add r2, r0, #44
    ldr r1, [r1, #12]
    add r3, r0, #48
    str r4, [r1, #24]
    ldr r1, [r0, #56]
    ldr r1, [r1, #12]
    ldr r1, [r1, #20]
    str ip, [r1, #1508]
    ldr r1, [r0, #68]
    str r2, [r1, #256]
    ldr r0, [r0, #72]
    str r3, [r0, #172]
    pop {r4}
    bx lr

@ File offset 0xfb0.
.type sub_000fb0, %function
sub_000fb0:
    ldr r2, [r0, #56]
    mov r1, #0
    ldr r2, [r2, #12]
    ldr r2, [r2, #20]
    str r1, [r2, #1508]
    ldr r2, [r0, #56]
    ldr r2, [r2, #12]
    str r1, [r2, #24]
    ldr r2, [r0, #68]
    str r1, [r2, #256]
    ldr r0, [r0, #72]
    str r1, [r0, #172]
    bx lr

@ File offset 0xfe4.
.type sub_000fe4, %function
sub_000fe4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #60]
    cmp r0, #10
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0xff8.
.type sub_000ff8, %function
sub_000ff8:
    pop {r4, pc}

@ File offset 0xffc.
.Lloc_000ffc:
    .fill 0x4, 1, 0x00

@ File offset 0x1000.
.Lloc_001000:
    .fill 0x4, 1, 0x00

@ File offset 0x1004.
.Lloc_001004:
    .fill 0x4, 1, 0x00

@ File offset 0x1008.
.Lloc_001008:
    .fill 0x4, 1, 0x00

@ File offset 0x100c.
.Lloc_00100c:
    .fill 0x4, 1, 0x00

@ File offset 0x1010.
.Lloc_001010:
    .fill 0x4, 1, 0x00

@ File offset 0x1014.
.Lloc_001014:
    .fill 0x4, 1, 0x00

@ File offset 0x1018.
.Lloc_001018:
    .fill 0x4, 1, 0x00

@ File offset 0x101c.
.Lloc_00101c:
    .fill 0x4, 1, 0x00

@ File offset 0x1020.
.Lloc_001020:
    .fill 0x4, 1, 0x00

@ File offset 0x1024.
.type sub_001024, %function
sub_001024:
    mov r0, #1
    str r0, [r4, #60]

@ File offset 0x102c.
.type sub_00102c, %function
sub_00102c:
    ldr r0, [r4, #52]
    ldr r0, [r0, #60]
    ldrb r1, [r0, #164]
    cmp r1, #0
    bne .Lloc_001050
    bl import_veneer_0002b0
    cmp r0, #0
    strb r0, [r4, #65]
    beq .Lloc_001058

@ File offset 0x1050.
.Lloc_001050:
    mov r0, #2
    b .Lloc_001144

@ File offset 0x1058.
.Lloc_001058:
    mov r1, #9
    mov r0, #6
    str r1, [r4, #60]
    strb r0, [r4, #64]
    pop {r4, pc}

@ File offset 0x106c.
.type sub_00106c, %function
sub_00106c:
    mov r0, #1
    strb r0, [r4, #66]
    ldr r0, [r4, #52]
    ldrb r0, [r0, #64]
    cmp r0, #0
    movne r0, #4
    moveq r0, #3
    b .Lloc_001144

@ File offset 0x108c.
.type sub_00108c, %function
sub_00108c:
    ldr r0, [r4, #52]
    ldr r0, [r0, #60]
    ldrb r1, [r0, #164]
    cmp r1, #0
    beq .Lloc_001184
    bl import_veneer_0002b8
    cmp r0, #0
    ldr r0, [r4, #52]
    ldr r0, [r0, #60]
    beq .Lloc_0010fc
    ldr ip, [r4, #68]
    ldrh r3, [r0, #40]
    ldrh r2, [r0, #32]
    ldr r1, [r0, #4]
    mov r0, ip
    bl sub_000bf0
    ldr r0, [r4, #52]
    ldr r0, [r0, #60]
    bl import_veneer_0002c0
    ldr r0, [r4, #52]
    mov r1, #0
    ldr r0, [r0, #60]
    strh r1, [r0, #32]
    strh r1, [r0, #40]
    str r1, [r0, #36]
    strb r1, [r0, #164]
    mov r0, #6
    b .Lloc_001144

@ File offset 0x10fc.
.Lloc_0010fc:
    nop {0}
    bl import_veneer_0002c8
    cmp r0, #0
    ldr r0, [r4, #52]
    beq .Lloc_00114c
    ldr r2, [r0, #60]
    ldr r0, [r4, #68]
    ldr r1, [r2, #4]
    ldrh r2, [r2, #40]
    bl sub_002a9c
    ldr r0, [r4, #52]
    mov r1, #0
    ldr r0, [r0, #60]
    strh r1, [r0, #32]
    strh r1, [r0, #40]
    str r1, [r0, #36]
    strb r1, [r0, #164]
    mov r0, #8

@ File offset 0x1144.
.Lloc_001144:
    str r0, [r4, #60]
    pop {r4, pc}

@ File offset 0x114c.
.Lloc_00114c:
    ldr r0, [r0, #60]
    bl import_veneer_0002d0
    cmp r0, #0
    nop {0}
    beq .Lloc_001198
    ldr r0, [r4, #52]
    ldr r1, [r0, #60]
    ldr r0, [r4, #68]
    ldrh r2, [r1, #40]
    ldr r1, [r1, #4]
    bl sub_0029f4
    mov r0, #7
    nop {0}
    b .Lloc_001144

@ File offset 0x1184.
.Lloc_001184:
    ldrb r1, [r4, #65]
    cmp r1, #1
    beq .Lloc_0011b0
    cmp r1, #2
    beq .Lloc_0011e4

@ File offset 0x1198.
.Lloc_001198:
    mov r3, #0
    pop {r4, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b import_veneer_0002d8

@ File offset 0x11b0.
.Lloc_0011b0:
    ldrh r2, [r0, #40]
    ldr r1, [r0, #4]
    ldr r0, [r4, #68]
    bl sub_000a20
    ldr r0, [r4, #52]
    mov r1, #0
    ldr r0, [r0, #60]
    strh r1, [r0, #32]
    strh r1, [r0, #40]
    str r1, [r0, #36]
    strb r1, [r0, #164]
    mov r0, #5
    b .Lloc_001144

@ File offset 0x11e4.
.Lloc_0011e4:
    ldrh r2, [r0, #40]
    ldr r1, [r0, #4]
    ldr r0, [r4, #68]
    bl sub_0029f4
    mov r0, #7
    nop {0}
    b .Lloc_001144

@ File offset 0x1200.
.type sub_001200, %function
sub_001200:
    ldr r0, [r4, #52]
    ldrsb r1, [r4, #64]
    str r1, [r0, #32]
    pop {r4, pc}

@ File offset 0x1210.
.type sub_001210, %function
sub_001210:
    cmp r1, #1
    ldreq r1, [r0, #60]
    cmpeq r1, #3
    bne .Lloc_00122c
    cmp r2, #3
    moveq r1, #4
    streq r1, [r0, #60]

@ File offset 0x122c.
.Lloc_00122c:
    bx lr

@ File offset 0x1230.
.type sub_001230, %function
sub_001230:
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #66]
    cmp r0, #0
    mvneq r0, #0
    beq .Lloc_001278
    mov r2, #0
    strb r2, [r4, #66]
    ldr r2, [r4, #52]
    mov r0, #1
    strb r0, [r2, #64]
    ldr r0, [r4, #56]
    bl sub_00293c
    ldr r0, [r4, #56]
    bl sub_002934
    cmp r0, #0
    movne r0, #67
    moveq r0, #66

@ File offset 0x1278.
.Lloc_001278:
    pop {r4, pc}

@ File offset 0x127c.
.type sub_00127c, %function
sub_00127c:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1280.
.type sub_001280, %function
sub_001280:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1288.
.type sub_001288, %function
sub_001288:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_value_at_001288, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #56]
    mov r1, #3
    bl sub_002830
    ldr r0, [r4, #56]
    ldr r1, [r0, #4]
    str r1, [r4, #68]
    ldr r0, [r0, #8]
    str r0, [r4, #72]
    mov r0, #1
    pop {r4, pc}
#endif

@ File offset 0x12b8.
.type sub_0012b8, %function
sub_0012b8:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x12bc.
.Lloc_0012bc:
    push {r4, r5, r6, lr}
    mov r4, r1
    bl import_veneer_0002e0
    ldr ip, .Lloc_00131c
    add r6, r0, #44
    add r3, ip, #120
    add r5, ip, #96
    str r3, [r0, #40]
    str r5, [r0, #36]
    add r1, ip, #140
    add r2, ip, #160
    str ip, [r0]
    stm r6, {r1, r2, r4}
    mov r1, #0
    ldr r3, [r4, #160]
    str r1, [r0, #60]
    mov r2, #255
    str r3, [r0, #56]
    strb r2, [r0, #64]
    strb r1, [r0, #65]
    strb r1, [r0, #66]
    str r1, [r0, #68]
    str r1, [r0, #72]
    pop {r4, r5, r6, pc}

@ File offset 0x131c.
.Lloc_00131c:
    .fill 0x4, 1, 0x00

@ File offset 0x1320.
.type sub_001320, %function
sub_001320:
#ifdef CRO_USE_CPP
    cpp_body evolution_release_result_at_001320, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1330.
.type sub_001330, %function
sub_001330:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_at_001330, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0x1334.
.type sub_001334, %function
sub_001334:
#ifdef CRO_USE_CPP
    cpp_body evolution_get_word_4, 8
#else
    ldr r0, [r0, #4]
    bx lr
#endif

@ File offset 0x133c.
.type sub_00133c, %function
sub_00133c:
#ifdef CRO_USE_CPP
    cpp_body evolution_get_word_8, 8
#else
    ldr r0, [r0, #8]
    bx lr
#endif

@ File offset 0x1344.
.type sub_001344, %function
sub_001344:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_5_at_001344, 8
#else
    mov r0, #5
    bx lr
#endif

@ File offset 0x134c.
.type sub_00134c, %function
sub_00134c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_00137c
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0005f4

@ File offset 0x137c.
.Lloc_00137c:
    pop {r4, pc}

@ File offset 0x1380.
.type sub_001380, %function
sub_001380:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #8
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_0013b0
    ldr r1, [r4, #4]
    pop {r4, lr}
    b .Lloc_0008c0

@ File offset 0x13b0.
.Lloc_0013b0:
    pop {r4, pc}

@ File offset 0x13b4.
.type sub_0013b4, %function
sub_0013b4:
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
    bl import_veneer_000190
    cmp r0, #0
    mov r7, #1
    mov r6, #0
    beq .Lloc_00145c
    ldr r1, .Lloc_001474
    mov r3, #3
    mov r2, #28
    bl import_veneer_0002f0
    strb r7, [r0, #85]
    mov r5, r0
    mov r4, #0
    mov r9, #32
    mov r8, #4
    mov sl, #16
    strb r6, [r0, #84]

@ File offset 0x141c.
.Lloc_00141c:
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
    bl import_veneer_0002f8
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_00141c
    mov r0, r5

@ File offset 0x145c.
.Lloc_00145c:
    strb r7, [r0]
    strb r7, [r0, #28]
    strb r6, [r0, #56]
    strb r6, [r0, #84]
    add sp, sp, #32
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1474.
.Lloc_001474:
    .fill 0x4, 1, 0x00

@ File offset 0x1478.
.type sub_001478, %function
sub_001478:
    ldr r3, .Lloc_00148c
    add ip, r0, #4
    str r3, [r0]
    stm ip, {r1, r2}
    bx lr

@ File offset 0x148c.
.Lloc_00148c:
    .fill 0x4, 1, 0x00

@ File offset 0x1490.
.type sub_001490, %function
sub_001490:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_at_001490, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1494.
.type sub_001494, %function
sub_001494:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1498.
.type sub_001498, %function
sub_001498:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x149c.
.type sub_00149c, %function
sub_00149c:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x14a0.
.type sub_0014a0, %function
sub_0014a0:
#ifdef CRO_USE_CPP
    cpp_body evolution_field_access_at_0014a0_uint32, 0x1c
    .set .Lloc_0014b8, sub_0014a0 + 0x18
#else
    ldr r1, [r0, #44]
    cmp r1, #1
    bne .Lloc_0014b8
    ldr r1, [r0, #36]
    ldrsb r0, [r0, #48]
    str r0, [r1, #32]

@ File offset 0x14b8.
.Lloc_0014b8:
    bx lr
#endif

@ File offset 0x14bc.
.type sub_0014bc, %function
sub_0014bc:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x14c4.
.type sub_0014c4, %function
sub_0014c4:
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, #0
    ldr r0, [r0, #36]
    mov r1, #2
    ldr r0, [r0, #60]
    strb r6, [r0, #1]
    ldr r0, [r4, #40]
    bl sub_002830
    ldr r1, [r4, #36]
    mov r5, #3
    ldr r3, [r1, #8]!
    ldr r0, [r1, #52]
    str r6, [sp]
    ldrb r1, [r0, #2]
    cmp r1, #1
    ldr r1, [r0, #4]
    ldr r0, [r3, #8]
    moveq r2, #5
    movne r2, #4
    mov r3, #0
    bl import_veneer_000300
    cmp r0, #0
    bne .Lloc_001538
    ldr r1, [r4, #36]
    mov r0, #2
    mov r5, r0
    ldr r1, [r1, #60]
    strb r0, [r1, #1]

@ File offset 0x1538.
.Lloc_001538:
    mov r0, #1
    strb r5, [r4, #48]
    str r0, [r4, #44]
    pop {r3, r4, r5, r6, r7, pc}

@ File offset 0x1548.
.type sub_001548, %function
sub_001548:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x154c.
.Lloc_00154c:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0002e0
    ldr r3, .Lloc_001580
    mov r2, #0
    mov r1, #255
    str r3, [r0]
    str r4, [r0, #36]
    ldr r3, [r4, #160]
    str r2, [r0, #44]
    str r3, [r0, #40]
    strb r1, [r0, #48]
    pop {r4, pc}

@ File offset 0x1580.
.Lloc_001580:
    .fill 0x4, 1, 0x00

@ File offset 0x1584.
.type sub_001584, %function
sub_001584:
#ifdef CRO_USE_CPP
    cpp_body evolution_release_result_at_001584, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1594.
.type sub_001594, %function
sub_001594:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_at_001594, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0x1598.
.type sub_001598, %function
sub_001598:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    mov r0, #56
    bl import_veneer_000190
    cmp r0, #0
    ldrne r1, [r4, #80]
    blne sub_00219c
    str r0, [r4, #84]
    ldr r1, [r4, #80]
    str r0, [r1, #160]
    pop {r4, pc}

@ File offset 0x15d0.
.type sub_0015d0, %function
sub_0015d0:
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #84]
    mov r4, #1
    bl sub_002458
    ldr r1, [r5, #84]
    cmp r0, #0
    mov r0, #1
    movne r4, #0
    ldr r5, [r1, #12]
    strb r0, [r5, #32]
    mov r0, r5
    bl import_veneer_000308
    cmp r0, #0
    bne .Lloc_001624
    mov r1, #0
    mov r0, r5
    bl import_veneer_000310
    mov r0, r5
    bl import_veneer_000318
    mov r4, #0

@ File offset 0x1624.
.Lloc_001624:
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x162c.
.type sub_00162c, %function
sub_00162c:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_00162c_uint32, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #80]
    mov r1, #0
    ldr r0, [r0, #40]
    bl import_veneer_000320
    ldr r3, [r4, #80]
    mov r2, r0
    pop {r4, lr}
    mov r1, #89
    add r0, r3, #68
    b import_veneer_000328
#endif

@ File offset 0x165c.
.type sub_00165c, %function
sub_00165c:
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    ldr r0, [r0, #80]
    ldr r4, [r0, #40]
    mov r0, #10
    bl import_veneer_000330
    mov r6, #255
    mov r5, #1
    mov r1, #0
    mov r2, r0
    mov r3, #89
    mov r0, r4
    stm sp, {r1, r5, r6}
    bl import_veneer_000338
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #133
    mov r1, #1
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000338
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #69
    mov r1, #2
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000338
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #70
    mov r1, #3
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000338
    add ip, sp, #4
    str r5, [sp]
    mov r3, #0
    mov r2, #76
    mov r1, #4
    mov r0, r4
    stm ip, {r5, r6}
    bl import_veneer_000338
    add sp, sp, #16
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000340

@ File offset 0x1728.
.type sub_001728, %function
sub_001728:
    push {r4, r5, r6, lr}
    mov r5, r1
    bl import_veneer_000348
    ldr r2, .Lloc_001770
    mov r1, #0
    str r1, [r0, #84]
    str r2, [r0]
    str r5, [r0, #80]
    str r1, [r0, #88]
    str r1, [r0, #92]
    str r1, [r0, #96]
    str r1, [r0, #100]
    str r1, [r0, #104]
    mov r4, r0
    str r1, [r0, #108]
    bl import_veneer_000350
    mov r0, r4
    pop {r4, r5, r6, pc}

@ File offset 0x1770.
.Lloc_001770:
    .fill 0x4, 1, 0x00

@ File offset 0x1774.
.type sub_001774, %function
sub_001774:
#ifdef CRO_USE_CPP
    cpp_body evolution_release_result_at_001774, 0x10
#else
    push {r4, lr}
    bl sub_001784
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x1784.
.type sub_001784, %function
sub_001784:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #84]
    ldr r1, .Lloc_001868
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0017b4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #84]

@ File offset 0x17b4.
.Lloc_0017b4:
    ldr r0, [r4, #96]
    cmp r0, #0
    beq .Lloc_0017d0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #96]

@ File offset 0x17d0.
.Lloc_0017d0:
    ldr r0, [r4, #100]
    cmp r0, #0
    beq .Lloc_0017ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #100]

@ File offset 0x17ec.
.Lloc_0017ec:
    ldr r0, [r4, #104]
    cmp r0, #0
    beq .Lloc_001808
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #104]

@ File offset 0x1808.
.Lloc_001808:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_001824
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #108]

@ File offset 0x1824.
.Lloc_001824:
    ldr r0, [r4, #92]
    cmp r0, #0
    beq .Lloc_001840
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #92]

@ File offset 0x1840.
.Lloc_001840:
    ldr r0, [r4, #88]
    cmp r0, #0
    beq .Lloc_00185c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #88]

@ File offset 0x185c.
.Lloc_00185c:
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000358

@ File offset 0x1868.
.Lloc_001868:
    .fill 0x4, 1, 0x00

@ File offset 0x186c.
.type sub_00186c, %function
sub_00186c:
    ldr r0, [r0, #4]
    mov r1, r2
    mov r0, r0
    cmp r1, #7
    ldrcc pc, [pc, r1, lsl #2]
    b .Lloc_0018b8

@ File offset 0x1884.
.Lloc_001884:
    .fill 0x4, 1, 0x00

@ File offset 0x1888.
.Lloc_001888:
    .fill 0x4, 1, 0x00

@ File offset 0x188c.
.Lloc_00188c:
    .fill 0x4, 1, 0x00

@ File offset 0x1890.
.Lloc_001890:
    .fill 0x4, 1, 0x00

@ File offset 0x1894.
.Lloc_001894:
    .fill 0x4, 1, 0x00

@ File offset 0x1898.
.Lloc_001898:
    .fill 0x4, 1, 0x00

@ File offset 0x189c.
.Lloc_00189c:
    .fill 0x4, 1, 0x00

@ File offset 0x18a0.
.type sub_0018a0, %function
sub_0018a0:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x18a8.
.type sub_0018a8, %function
sub_0018a8:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_2_at_0018a8, 8
#else
    mov r0, #2
    bx lr
#endif

@ File offset 0x18b0.
.type sub_0018b0, %function
sub_0018b0:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_3_at_0018b0, 8
#else
    mov r0, #3
    bx lr
#endif

@ File offset 0x18b8.
.Lloc_0018b8:
    mvn r0, #0
    bx lr

@ File offset 0x18c0.
.type sub_0018c0, %function
sub_0018c0:
    ldr r1, [r0, #64]
    add ip, r0, #40
    add r3, r0, #36
    add r2, r0, #44
    str ip, [r1, #24]
    ldr r1, [r0, #64]
    ldr r1, [r1, #20]
    str r3, [r1, #1508]
    ldr r0, [r0, #88]
    str r2, [r0, #256]
    bx lr

@ File offset 0x18ec.
.type sub_0018ec, %function
sub_0018ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    mov r5, #0
    str r5, [r0, #24]
    ldr r0, [r4, #64]
    ldr r0, [r0, #20]
    bl import_veneer_000360
    ldr r0, [r4, #88]
    str r5, [r0, #256]
    pop {r4, r5, r6, pc}

@ File offset 0x1918.
.type sub_001918, %function
sub_001918:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    cmp r0, #0
    beq .Lloc_001948
    subs r0, r0, #1
    str r0, [r4, #76]
    bne .Lloc_001948
    ldrb r2, [r4, #81]
    ldrb r1, [r4, #80]
    ldr r0, [r4, #72]
    bl import_veneer_000368

@ File offset 0x1948.
.Lloc_001948:
    ldr r0, [r4, #56]
    cmp r0, #6
    ldrcc pc, [pc, r0, lsl #2]

@ File offset 0x1954.
.type sub_001954, %function
sub_001954:
    pop {r4, r5, r6, pc}

@ File offset 0x1958.
.Lloc_001958:
    .fill 0x4, 1, 0x00

@ File offset 0x195c.
.Lloc_00195c:
    .fill 0x4, 1, 0x00

@ File offset 0x1960.
.Lloc_001960:
    .fill 0x4, 1, 0x00

@ File offset 0x1964.
.Lloc_001964:
    .fill 0x4, 1, 0x00

@ File offset 0x1968.
.Lloc_001968:
    .fill 0x4, 1, 0x00

@ File offset 0x196c.
.Lloc_00196c:
    .fill 0x4, 1, 0x00

@ File offset 0x1970.
.type sub_001970, %function
sub_001970:
    ldr r0, [r4, #48]
    ldr r0, [r0, #60]
    ldrb r0, [r0, #2]
    cmp r0, #0
    bne .Lloc_0019c4
    bl import_veneer_000370
    nop {0}
    nop {0}
    bl import_veneer_000378
    mov r1, #0
    nop {0}
    bl import_veneer_000380
    mov r2, #0
    mov r1, #32
    bl import_veneer_000388
    cmp r0, #0
    nop {0}
    beq .Lloc_0019c4
    ldr r0, [r4, #64]
    mov r1, #1
    bl import_veneer_000310

@ File offset 0x19c4.
.Lloc_0019c4:
    ldrb r0, [r4, #84]
    cmp r0, #0
    beq sub_001954
    ldr r0, [r4, #64]
    pop {r4, r5, r6, lr}
    mov r1, #0
    b import_veneer_000310

@ File offset 0x19e0.
.type sub_0019e0, %function
sub_0019e0:
    ldrb r0, [r4, #61]
    mov r5, #5
    cmp r0, #0
    beq .Lloc_001a14
    ldr r0, [r4, #48]
    ldr r1, [r0, #8]
    ldr r0, [r0, #60]
    ldr r1, [r1, #8]
    bl import_veneer_000390
    mov r0, #0
    strb r0, [r4, #60]
    str r5, [r4, #56]
    pop {r4, r5, r6, pc}

@ File offset 0x1a14.
.Lloc_001a14:
    ldr r1, [r4, #48]
    mov r0, #1
    ldr r1, [r1, #60]
    strb r0, [r1, #1]
    strb r0, [r4, #60]
    str r5, [r4, #56]
    pop {r4, r5, r6, pc}

@ File offset 0x1a30.
.type sub_001a30, %function
sub_001a30:
    ldr r0, [r4, #76]
    cmp r0, #0
    bne sub_001954
    ldr r0, [r4, #48]
    ldrsb r1, [r4, #60]
    str r1, [r0, #32]
    pop {r4, r5, r6, pc}

@ File offset 0x1a4c.
.type sub_001a4c, %function
sub_001a4c:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_at_001a4c, 0x4
#else
    b import_veneer_000188
#endif

@ File offset 0x1a50.
.type sub_001a50, %function
sub_001a50:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1a54.
.type sub_001a54, %function
sub_001a54:
    sub r0, r0, #36
    mov r0, r0

@ File offset 0x1a5c.
.type sub_001a5c, %function
sub_001a5c:
    cmp r1, #1
    bxne lr
    push {r4, r5, r6, lr}
    cmp r2, #15
    mov r4, r0
    mov r5, r3
    ldrcc pc, [pc, r2, lsl #2]

@ File offset 0x1a78.
.type sub_001a78, %function
sub_001a78:
    pop {r4, r5, r6, pc}

@ File offset 0x1a7c.
.Lloc_001a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a80.
.Lloc_001a80:
    .fill 0x4, 1, 0x00

@ File offset 0x1a84.
.Lloc_001a84:
    .fill 0x4, 1, 0x00

@ File offset 0x1a88.
.Lloc_001a88:
    .fill 0x4, 1, 0x00

@ File offset 0x1a8c.
.Lloc_001a8c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a90.
.Lloc_001a90:
    .fill 0x4, 1, 0x00

@ File offset 0x1a94.
.Lloc_001a94:
    .fill 0x4, 1, 0x00

@ File offset 0x1a98.
.Lloc_001a98:
    .fill 0x4, 1, 0x00

@ File offset 0x1a9c.
.Lloc_001a9c:
    .fill 0x4, 1, 0x00

@ File offset 0x1aa0.
.Lloc_001aa0:
    .fill 0x4, 1, 0x00

@ File offset 0x1aa4.
.Lloc_001aa4:
    .fill 0x4, 1, 0x00

@ File offset 0x1aa8.
.Lloc_001aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x1aac.
.Lloc_001aac:
    .fill 0x4, 1, 0x00

@ File offset 0x1ab0.
.Lloc_001ab0:
    .fill 0x4, 1, 0x00

@ File offset 0x1ab4.
.Lloc_001ab4:
    .fill 0x4, 1, 0x00

@ File offset 0x1ab8.
.type sub_001ab8, %function
sub_001ab8:
    ldr r0, [r4, #48]
    ldr r1, [r0, #60]
    ldr r0, [r4, #88]
    ldr r1, [r1, #4]
    bl sub_000ac8
    mov r0, #0
    strb r0, [r4, #84]
    pop {r4, r5, r6, pc}

@ File offset 0x1ad8.
.type sub_001ad8, %function
sub_001ad8:
    ldr r0, [r4, #48]
    ldr r1, [r0, #60]
    ldr r0, [r4, #88]
    ldrh r2, [r1, #8]
    ldr r1, [r1, #4]
    bl sub_000978
    mov r2, #1
    mov r1, #0
    strb r2, [r4, #61]
    mov r0, #3
    strb r1, [r4, #84]
    str r0, [r4, #56]
    pop {r4, r5, r6, pc}

@ File offset 0x1b0c.
.type sub_001b0c, %function
sub_001b0c:
    ldr r0, [r4, #48]
    ldr r1, [r0, #60]
    ldr r0, [r4, #88]
    ldr r1, [r1, #4]
    bl sub_000b5c
    mov r0, #0
    strb r0, [r4, #61]
    mov r1, #3
    strb r0, [r4, #84]
    str r1, [r4, #56]
    pop {r4, r5, r6, pc}

@ File offset 0x1b38.
.type sub_001b38, %function
sub_001b38:
    ldr r0, [r4, #52]
    mov r6, #10
    bl sub_002934
    cmp r0, #0
    nop {0}
    bne .Lloc_001bd8
    b .Lloc_001be0

@ File offset 0x1b54.
.Lloc_001b54:
    add r3, r4, #72
    mov r2, #10
    stm r3, {r1, r5}
    strb r2, [r4, #80]
    strb r6, [r4, #81]
    pop {r4, r5, r6, pc}

@ File offset 0x1b6c.
.type sub_001b6c, %function
sub_001b6c:
    ldr r0, [r4, #52]
    mov r6, #30
    bl sub_002934
    cmp r0, #0
    nop {0}
    bne .Lloc_001bd8
    b .Lloc_001be0

@ File offset 0x1b88.
.type sub_001b88, %function
sub_001b88:
    ldr r0, [r4, #52]
    mov r6, #60
    bl sub_002934
    cmp r0, #0
    nop {0}
    bne .Lloc_001bd8
    b .Lloc_001be0

@ File offset 0x1ba4.
.type sub_001ba4, %function
sub_001ba4:
    ldr r0, [r4, #52]
    mov r6, #90
    bl sub_002934
    cmp r0, #0
    nop {0}
    bne .Lloc_001bd8
    b .Lloc_001be0

@ File offset 0x1bc0.
.type sub_001bc0, %function
sub_001bc0:
    ldr r0, [r4, #52]
    mov r6, #120
    bl sub_002934
    cmp r0, #0
    nop {0}
    beq .Lloc_001be0

@ File offset 0x1bd8.
.Lloc_001bd8:
    ldr r1, .Lliteral_001be8
    b .Lloc_001b54

@ File offset 0x1be0.
.Lloc_001be0:
    ldr r1, .Lliteral_001bec
    b .Lloc_001b54

@ File offset 0x1be8.
.Lliteral_001be8:
    .word 0x00010006

@ File offset 0x1bec.
.Lliteral_001bec:
    .word 0x00010005

@ File offset 0x1bf0.
.type sub_001bf0, %function
sub_001bf0:
    cmp r1, #1
    bne .Lloc_001c18
    ldr r1, [r0, #56]
    cmp r1, #1
    moveq r1, #1
    strbeq r1, [r0, #84]
    beq .Lloc_001c18
    cmp r1, #3
    moveq r1, #4
    streq r1, [r0, #56]

@ File offset 0x1c18.
.Lloc_001c18:
    bx lr

@ File offset 0x1c1c.
.type sub_001c1c, %function
sub_001c1c:
    push {r4, lr}
    ldr r2, [r0, #48]
    mov r4, r0
    mov r0, #1
    strb r0, [r2, #64]
    ldr r0, [r4, #52]
    bl sub_00293c
    ldr r0, [r4, #52]
    bl sub_002934
    cmp r0, #0
    movne r0, #68
    moveq r0, #65
    pop {r4, pc}

@ File offset 0x1c50.
.type sub_001c50, %function
sub_001c50:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1c54.
.type sub_001c54, %function
sub_001c54:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1c5c.
.type sub_001c5c, %function
sub_001c5c:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_value_at_001c5c, 0x38
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    ldr r1, [r0, #12]
    str r1, [r4, #64]
    ldr r1, [r0, #4]
    str r1, [r4, #88]
    ldr r1, [r0, #8]
    str r1, [r4, #92]
    mov r1, #1
    bl sub_002830
    mov r0, #1
    str r0, [r4, #56]
    pop {r4, pc}
#endif

@ File offset 0x1c94.
.type sub_001c94, %function
sub_001c94:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x1c98.
.Lloc_001c98:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0002e0
    ldr r3, .Lloc_001d18
    add lr, r0, #44
    add ip, r3, #92
    add r2, ip, #20
    str r2, [r0, #40]
    str r3, [r0]
    add r1, ip, #44
    str ip, [r0, #36]
    stm lr, {r1, r4}
    mov r2, #0
    ldr r3, [r4, #160]
    str r2, [r0, #56]
    mov r1, #255
    str r3, [r0, #52]
    ldr r4, .Lloc_001d1c
    strb r1, [r0, #60]
    add lr, r0, #64
    mov ip, #65536
    strb r2, [r0, #61]
    stm lr, {r2, r4, ip}
    mov r3, #10
    str r2, [r0, #76]
    strb r3, [r0, #80]
    mov r1, #1
    strb r3, [r0, #81]
    strb r1, [r0, #84]
    str r2, [r0, #88]
    str r2, [r0, #92]
    pop {r4, pc}

@ File offset 0x1d18.
.Lloc_001d18:
    .fill 0x4, 1, 0x00

@ File offset 0x1d1c.
.Lloc_001d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d20.
.type sub_001d20, %function
sub_001d20:
    ldr r2, .Lloc_001d4c
    push {r4, lr}
    add r4, r0, #36
    add r3, r2, #112
    add r1, r2, #92
    add ip, r3, #24
    str r2, [r0]
    stm r4, {r1, r3, ip}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x1d4c.
.Lloc_001d4c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d50.
.type sub_001d50, %function
sub_001d50:
    ldr r1, .Lloc_001d74
    add r3, r1, #92
    str r1, [r0]
    add r1, r0, #40
    add r2, r3, #20
    add ip, r3, #44
    str r3, [r0, #36]
    stm r1, {r2, ip}
    b import_veneer_0002e8

@ File offset 0x1d74.
.Lloc_001d74:
    .fill 0x4, 1, 0x00

@ File offset 0x1d78.
.type sub_001d78, %function
sub_001d78:
    cmp r1, #0
    beq .Lloc_001da4
    cmp r1, #1
    bne .Lloc_001db4
    ldr r0, [r0, #172]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_001db4

@ File offset 0x1d98.
.Lloc_001d98:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x1da4.
.Lloc_001da4:
    ldr r0, [r0, #172]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_001d98

@ File offset 0x1db4.
.Lloc_001db4:
    bx lr

@ File offset 0x1db8.
.type sub_001db8, %function
sub_001db8:
    push {r3, r4, r5, lr}
    mov r5, r1
    ldr r1, [r1, #8]
    bl import_veneer_000398
    ldr r2, .Lloc_001f1c
    mov r4, r0
    mov r0, #0
    str r0, [r4, #168]
    add r3, r4, #160
    str r2, [r4]
    add r1, r2, #100
    str r0, [r4, #172]
    stm r3, {r1, r5}
    ldr r0, [r5, #8]
    ldr r1, [r0, #8]
    mov r0, #292
    bl import_veneer_000190
    movs ip, r0
    beq .Lloc_001e24
    ldr r0, [r4, #164]
    mov r1, #1
    str r1, [sp]
    mov r3, #0
    ldr r1, [r0, #8]!
    ldr r2, [r0, #36]
    mov r0, ip
    bl import_veneer_0003a0

@ File offset 0x1e24.
.Lloc_001e24:
    str r0, [r4, #168]
    ldr r0, [r4, #164]
    mov r1, #4
    ldr r0, [r0, #40]
    bl import_veneer_000320
    mov r5, r0
    ldr r0, [r4, #164]
    mov r1, #3
    ldr r0, [r0, #40]
    bl import_veneer_000320
    ldr r3, [r4, #168]
    mov r1, r0
    mov r2, r5
    mov r0, r3
    bl import_veneer_0003a8
    ldr r0, [r4, #168]
    add r1, r4, #160
    mov r2, #7
    str r1, [r0, #156]
    ldr r0, [r4, #164]
    mov r1, #89
    add r0, r0, #68
    bl import_veneer_0003b0
    ldr ip, [r4, #168]
    mov r3, #0
    mov r2, r0
    mov r1, r3
    mov r0, ip
    bl import_veneer_0003b8
    ldr r0, [r4, #164]
    mov r2, #8
    mov r1, #89
    add r0, r0, #68
    bl import_veneer_0003b0
    ldr ip, [r4, #168]
    mov r2, r0
    mov r3, #0
    mov r1, #1
    mov r0, ip
    bl import_veneer_0003b8
    ldr r0, [r4, #168]
    nop {0}
    bl import_veneer_0003c0
    ldr r2, .Lliteral_001f20
    mov r1, #0
    bl import_veneer_0003c8
    ldr r0, [r4, #168]
    nop {0}
    bl import_veneer_0003c0
    ldr r2, .Lliteral_001f24
    mov r1, #1
    bl import_veneer_0003c8
    ldr r1, [r4, #168]
    mov r0, r4
    bl import_veneer_0003d0
    ldr r0, [r4, #168]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    mov r0, r4
    pop {r3, r4, r5, pc}

@ File offset 0x1f1c.
.Lloc_001f1c:
    .fill 0x4, 1, 0x00

@ File offset 0x1f20.
.Lliteral_001f20:
    .word 0x00050006

@ File offset 0x1f24.
.Lliteral_001f24:
    .word 0x00050007

@ File offset 0x1f28.
.type sub_001f28, %function
sub_001f28:
    ldr r1, .Lloc_001f84
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    add r2, r1, #100
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_001f70
    bl import_veneer_0003d8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_001f70
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x1f70.
.Lloc_001f70:
    mov r0, r4
    bl import_veneer_0002a8
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x1f84.
.Lloc_001f84:
    .fill 0x4, 1, 0x00

@ File offset 0x1f88.
.type sub_001f88, %function
sub_001f88:
    ldr r1, .Lloc_001fdc
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    add r2, r1, #100
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_001fd0
    bl import_veneer_0003d8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_001fd0
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x1fd0.
.Lloc_001fd0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x1fdc.
.Lloc_001fdc:
    .fill 0x4, 1, 0x00

@ File offset 0x1fe0.
.type sub_001fe0, %function
sub_001fe0:
    ldr r1, [r0, #52]
    mov r2, #0
    ldr r1, [r1, #12]
    str r2, [r1, #24]
    ldr r0, [r0, #52]
    ldr r0, [r0, #12]
    ldr r0, [r0, #20]
    b import_veneer_000360

@ File offset 0x2000.
.type sub_002000, %function
sub_002000:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2004.
.type sub_002004, %function
sub_002004:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    cmp r0, #0
    beq .Lloc_002038
    cmp r0, #1
    beq .Lloc_00204c
    cmp r0, #2
    bne .Lloc_002034
    ldr r0, [r4, #40]
    ldrsb r1, [r4, #48]
    str r1, [r0, #32]

@ File offset 0x2034.
.Lloc_002034:
    pop {r4, pc}

@ File offset 0x2038.
.Lloc_002038:
    ldr r0, [r4, #52]
    mov r1, #1
    ldr r0, [r0, #12]
    strb r1, [r0, #32]
    str r1, [r4, #44]

@ File offset 0x204c.
.Lloc_00204c:
    ldr r0, [r4, #52]
    mov r1, #0
    ldr r0, [r0, #12]
    bl import_veneer_000310
    ldr r0, [r4, #52]
    ldr r0, [r0, #12]
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_002034
    mov r1, #2
    mov r0, #7
    str r1, [r4, #44]
    strb r0, [r4, #48]
    pop {r4, pc}

@ File offset 0x2088.
.type sub_002088, %function
sub_002088:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_minus_1_at_002088, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x2090.
.type sub_002090, %function
sub_002090:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2094.
.type sub_002094, %function
sub_002094:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x209c.
.type sub_00209c, %function
sub_00209c:
#ifdef CRO_USE_CPP
    cpp_body evolution_field_access_at_00209c_uint32, 0x14
#else
    ldr r1, [r0, #40]
    ldr r1, [r1, #160]
    str r1, [r0, #52]
    mov r0, #1
    bx lr
#endif

@ File offset 0x20b0.
.type sub_0020b0, %function
sub_0020b0:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x20b4.
.Lloc_0020b4:
    push {r4, lr}
    mov r4, r1
    bl import_veneer_0002e0
    ldr r3, .Lloc_0020ec
    mov r1, #0
    str r1, [r0, #44]
    add ip, r3, #84
    str r3, [r0]
    mov r2, #255
    str ip, [r0, #36]
    strb r2, [r0, #48]
    str r1, [r0, #52]
    str r4, [r0, #40]
    pop {r4, pc}

@ File offset 0x20ec.
.Lloc_0020ec:
    .fill 0x4, 1, 0x00

@ File offset 0x20f0.
.type sub_0020f0, %function
sub_0020f0:
#ifdef CRO_USE_CPP
    cpp_body evolution_release_result_at_0020f0, 0x10
#else
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2100.
.type sub_002100, %function
sub_002100:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_at_002100, 0x4
#else
    b import_veneer_0002e8
#endif

@ File offset 0x2104.
.type sub_002104, %function
sub_002104:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    mov r6, r1
    cmp r0, #0
    beq .Lloc_002134
    bl import_veneer_0003e0
    ldr r0, [r5, #12]
    mov r1, r6
    bl import_veneer_0003e8

@ File offset 0x2134.
.Lloc_002134:
    mov r4, #0

@ File offset 0x2138.
.Lloc_002138:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #20]
    cmp r0, #0
    movne r1, r6
    blne import_veneer_0003f0
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_002138
    pop {r4, r5, r6, pc}

@ File offset 0x215c.
.type sub_00215c, %function
sub_00215c:
    ldr r0, [r0, #84]
    mov r0, r0
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #12]
    cmp r0, #0
    blne import_veneer_000318
    mov r4, #0

@ File offset 0x217c.
.Lloc_00217c:
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #20]
    cmp r0, #0
    blne import_veneer_0003f8
    add r4, r4, #1
    cmp r4, #4
    bcc .Lloc_00217c
    pop {r4, r5, r6, pc}

@ File offset 0x219c.
.type sub_00219c, %function
sub_00219c:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r1
    mov r8, #0
    ldr r1, .Lloc_0022d8
    str r1, [r0], #12
    str r8, [r0], #4
    str r5, [r0], #20
    bl import_veneer_000400
    ldr r1, [r5, #8]
    sub r4, r0, #36
    mov r0, #264
    ldr r6, [r1, #8]
    mov r1, r6
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r5
    blne sub_000d68
    str r0, [r4, #4]
    mov r1, r6
    mov r0, #176
    bl import_veneer_000190
    cmp r0, #0
    movne r1, r5
    blne sub_001db8
    str r0, [r4, #8]
    str r8, [r4, #20]
    str r8, [r4, #24]
    str r8, [r4, #28]
    mov r0, #5
    str r8, [r4, #32]
    bl import_veneer_000198
    mov r7, r0
    mov r1, r6
    add r0, r4, #36
    bl import_veneer_000408
    mov r1, r6
    mov r0, #36
    bl import_veneer_000190
    cmp r0, #0
    beq .Lloc_002248
    mov r2, #2
    mov r1, r7
    bl import_veneer_000410

@ File offset 0x2248.
.Lloc_002248:
    str r0, [r4, #12]
    str r8, [r4, #48]
    mov r1, r6
    mov r0, #16
    str r8, [r4, #52]
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_00227c
    ldr r1, [r5, #60]
    ldr r2, [r1, #4]
    mov r1, r6
    bl import_veneer_000418

@ File offset 0x227c.
.Lloc_00227c:
    str r0, [r4, #48]
    mov r1, r6
    mov r0, #16
    bl import_veneer_000190
    cmp r0, #0
    nop {0}
    beq .Lloc_0022a4
    ldr r2, [r4, #48]
    mov r1, r6
    bl import_veneer_000418

@ File offset 0x22a4.
.Lloc_0022a4:
    str r0, [r4, #52]
    ldr r0, [r4, #48]
    bl import_veneer_000420
    mov r2, r0
    ldr r0, [r5, #60]
    ldrh r1, [r0, #8]
    cmp r2, r1
    beq .Lloc_0022d0
    ldr r2, [r0, #12]
    ldr r0, [r4, #52]
    bl import_veneer_000428

@ File offset 0x22d0.
.Lloc_0022d0:
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x22d8.
.Lloc_0022d8:
    .fill 0x4, 1, 0x00

@ File offset 0x22dc.
.type sub_0022dc, %function
sub_0022dc:
#ifdef CRO_USE_CPP
    cpp_body evolution_release_result_at_0022dc, 0x10
#else
    push {r4, lr}
    bl sub_0022ec
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x22ec.
.type sub_0022ec, %function
sub_0022ec:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r4, #0
    ldr r0, .Lloc_00239c
    mov r7, r4
    str r0, [r5]

@ File offset 0x2304.
.Lloc_002304:
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #48]
    cmp r0, #0
    beq .Lloc_002324
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r6, #48]

@ File offset 0x2324.
.Lloc_002324:
    add r4, r4, #1
    cmp r4, #2
    bcc .Lloc_002304
    ldr r0, [r5, #12]
    cmp r0, #0
    beq .Lloc_00234c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r5, #12]

@ File offset 0x234c.
.Lloc_00234c:
    add r0, r5, #36
    bl import_veneer_000430
    ldr r0, [r5, #8]
    cmp r0, #0
    beq .Lloc_002370
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r5, #8]

@ File offset 0x2370.
.Lloc_002370:
    ldr r0, [r5, #4]
    cmp r0, #0
    beq .Lloc_00238c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r5, #4]

@ File offset 0x238c.
.Lloc_00238c:
    add r0, r5, #36
    bl import_veneer_000438
    sub r0, r0, #36
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x239c.
.Lloc_00239c:
    .fill 0x4, 1, 0x00

@ File offset 0x23a0.
.type sub_0023a0, %function
sub_0023a0:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x23a8.
.type sub_0023a8, %function
sub_0023a8:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23ac.
.type sub_0023ac, %function
sub_0023ac:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23b0.
.type sub_0023b0, %function
sub_0023b0:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23b4.
.type sub_0023b4, %function
sub_0023b4:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23b8.
.type sub_0023b8, %function
sub_0023b8:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23bc.
.type sub_0023bc, %function
sub_0023bc:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23c0.
.type sub_0023c0, %function
sub_0023c0:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23c4.
.type sub_0023c4, %function
sub_0023c4:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23c8.
.type sub_0023c8, %function
sub_0023c8:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x23d0.
.type sub_0023d0, %function
sub_0023d0:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x23d8.
.type sub_0023d8, %function
sub_0023d8:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23dc.
.type sub_0023dc, %function
sub_0023dc:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23e0.
.type sub_0023e0, %function
sub_0023e0:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x23e4.
.type sub_0023e4, %function
sub_0023e4:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x23ec.
.type sub_0023ec, %function
sub_0023ec:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x23f4.
.type sub_0023f4, %function
sub_0023f4:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x23fc.
.type sub_0023fc, %function
sub_0023fc:
    push {r4}
    mov r4, #4
    mov ip, #8
    str r4, [r1]
    mov r0, #64
    str ip, [r2]
    str r0, [r3]
    pop {r4}
    bx lr

@ File offset 0x2420.
.type sub_002420, %function
sub_002420:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2428.
.type sub_002428, %function
sub_002428:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2430.
.type sub_002430, %function
sub_002430:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2438.
.type sub_002438, %function
sub_002438:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x2440.
.type sub_002440, %function
sub_002440:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2448.
.type sub_002448, %function
sub_002448:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2450.
.type sub_002450, %function
sub_002450:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x2458.
.type sub_002458, %function
sub_002458:
#ifdef CRO_USE_CPP
    cpp_body evolution_indirect_dispatch_at_002458_uint32, 0x40
    .set .Lloc_002490, sub_002458 + 0x38
    .set .Lloc_002494, sub_002458 + 0x3c
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    bne .Lloc_002490
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #68]
    blx r1
    cmp r0, #0
    beq .Lloc_002494

@ File offset 0x2490.
.Lloc_002490:
    mov r0, #1

@ File offset 0x2494.
.Lloc_002494:
    pop {r4, pc}
#endif

@ File offset 0x2498.
.type sub_002498, %function
sub_002498:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_1_at_0014bc, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x24a0.
.type sub_0024a0, %function
sub_0024a0:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_0_at_0023a0, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x24a8.
.type sub_0024a8, %function
sub_0024a8:
    push {r3, r4, r5, lr}
    cmp r1, #0
    sub r4, r0, #160
    beq .Lloc_002504
    cmp r1, #1
    bne .Lloc_002514
    mov r0, r4
    bl import_veneer_0001f0
    mov r1, #1
    mov r3, r1
    str r1, [sp]
    mov r2, #2
    mov r1, #0
    bl import_veneer_000228
    ldr r0, [r4, #256]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_002514

@ File offset 0x24f0.
.Lloc_0024f0:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    add sp, sp, #4
    pop {r4, r5, lr}
    bx r2

@ File offset 0x2504.
.Lloc_002504:
    ldr r0, [r4, #256]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_0024f0

@ File offset 0x2514.
.Lloc_002514:
    pop {r3, r4, r5, pc}

@ File offset 0x2518.
.type sub_002518, %function
sub_002518:
    ldr r2, .Lloc_00254c
    push {r4, lr}
    str r2, [r0, #-160]!
    add r4, r0, #160
    add r1, r2, #104
    add r3, r2, #124
    add r0, r0, #172
    stm r4, {r1, r3}
    bl import_veneer_0002a0
    sub r0, r0, #172
    bl import_veneer_0002a8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x254c.
.Lloc_00254c:
    .fill 0x4, 1, 0x00

@ File offset 0x2550.
.type sub_002550, %function
sub_002550:
    ldr r2, .Lloc_002580
    push {r4, lr}
    str r2, [r0, #-160]!
    add r4, r0, #160
    add r1, r2, #104
    add r3, r2, #124
    add r0, r0, #172
    stm r4, {r1, r3}
    bl import_veneer_0002a0
    pop {r4, lr}
    sub r0, r0, #172
    b import_veneer_0002a8

@ File offset 0x2580.
.Lloc_002580:
    .fill 0x4, 1, 0x00

@ File offset 0x2584.
.type sub_002584, %function
sub_002584:
    cmp r1, #0
    sub r0, r0, #160
    beq .Lloc_0025b4
    cmp r1, #1
    bne .Lloc_0025c4
    ldr r0, [r0, #172]
    mov r1, #1
    cmp r0, #0
    beq .Lloc_0025c4

@ File offset 0x25a8.
.Lloc_0025a8:
    ldr r2, [r0]
    ldr r2, [r2, #8]
    bx r2

@ File offset 0x25b4.
.Lloc_0025b4:
    ldr r0, [r0, #172]
    mov r1, #0
    cmp r0, #0
    bne .Lloc_0025a8

@ File offset 0x25c4.
.Lloc_0025c4:
    bx lr

@ File offset 0x25c8.
.type sub_0025c8, %function
sub_0025c8:
    ldr r1, .Lloc_002624
    push {r4, lr}
    sub r4, r0, #160
    ldr r0, [r0, #8]
    add r2, r1, #100
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_002610
    bl import_veneer_0003d8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_002610
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x2610.
.Lloc_002610:
    mov r0, r4
    bl import_veneer_0002a8
    pop {r4, lr}
    nop {0}
    b import_veneer_000188

@ File offset 0x2624.
.Lloc_002624:
    .fill 0x4, 1, 0x00

@ File offset 0x2628.
.type sub_002628, %function
sub_002628:
    ldr r1, .Lloc_00267c
    push {r4, lr}
    sub r4, r0, #160
    ldr r0, [r0, #8]
    add r2, r1, #100
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #160]
    beq .Lloc_002670
    bl import_veneer_0003d8
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_002670
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    mov r0, #0
    str r0, [r4, #168]

@ File offset 0x2670.
.Lloc_002670:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0002a8

@ File offset 0x267c.
.Lloc_00267c:
    .fill 0x4, 1, 0x00

@ File offset 0x2680.
.type sub_002680, %function
sub_002680:
    ldr r0, .Lliteral_002714
    push {r4, lr}
    cmp r1, #0
    mov r4, #0
    beq .Lloc_0026b8
    ldr r2, .Lliteral_002718
    cmp r1, #1
    beq .Lloc_0026d0
    cmp r1, #3
    beq .Lloc_0026fc
    cmp r1, #4
    moveq r0, r2
    bleq import_veneer_0001c8
    b .Lloc_00270c

@ File offset 0x26b8.
.Lloc_0026b8:
    mvn r1, #0
    bl import_veneer_0001d0
    cmp r0, #0
    nop {0}
    bne .Lloc_00270c
    b .Lloc_0026f4

@ File offset 0x26d0.
.Lloc_0026d0:
    mov r0, r2
    bl import_veneer_0001d8
    cmp r0, #0
    nop {0}
    beq .Lloc_0026f4
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    b .Lloc_00270c

@ File offset 0x26f4.
.Lloc_0026f4:
    mov r4, #1
    b .Lloc_00270c

@ File offset 0x26fc.
.Lloc_0026fc:
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    bl import_veneer_0001e8

@ File offset 0x270c.
.Lloc_00270c:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x2714.
.Lliteral_002714:
    .word 0x0005001e

@ File offset 0x2718.
.Lliteral_002718:
    .word 0x00040001

@ File offset 0x271c.
.type sub_00271c, %function
sub_00271c:
    push {r4, lr}
    sub r4, r0, #36
    ldrb r0, [r0, #30]
    cmp r0, #0
    mvneq r0, #0
    beq .Lloc_002764
    mov r2, #0
    strb r2, [r4, #66]
    ldr r2, [r4, #52]
    mov r0, #1
    strb r0, [r2, #64]
    ldr r0, [r4, #56]
    bl sub_00293c
    ldr r0, [r4, #56]
    bl sub_002934
    cmp r0, #0
    movne r0, #67
    moveq r0, #66

@ File offset 0x2764.
.Lloc_002764:
    pop {r4, pc}

@ File offset 0x2768.
.type sub_002768, %function
sub_002768:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x276c.
.type sub_00276c, %function
sub_00276c:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_00276c_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2780.
.type sub_002780, %function
sub_002780:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_adjusted_at_002780, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0002e8
#endif

@ File offset 0x2788.
.type sub_002788, %function
sub_002788:
    ldr r1, .Lloc_0027b8
    push {r4, lr}
    add r3, r1, #92
    str r3, [r0], #-36
    add r2, r3, #20
    str r1, [r0]
    add r1, r0, #40
    add ip, r3, #44
    stm r1, {r2, ip}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x27b8.
.Lloc_0027b8:
    .fill 0x4, 1, 0x00

@ File offset 0x27bc.
.type sub_0027bc, %function
sub_0027bc:
    ldr r2, .Lloc_0027e0
    add r1, r2, #92
    str r1, [r0], #-36
    add r3, r2, #112
    add r1, r0, #40
    add ip, r3, #24
    str r2, [r0]
    stm r1, {r3, ip}
    b import_veneer_0002e8

@ File offset 0x27e0.
.Lloc_0027e0:
    .fill 0x4, 1, 0x00

@ File offset 0x27e4.
.type sub_0027e4, %function
sub_0027e4:
#ifdef CRO_USE_CPP
    cpp_body evolution_return_minus_1_at_002088, 8
#else
    mvn r0, #0
    bx lr
#endif

@ File offset 0x27ec.
.type sub_0027ec, %function
sub_0027ec:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x27f0.
.type sub_0027f0, %function
sub_0027f0:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_0027f0_uint32, 0x14
#else
    sub r0, r0, #36
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2804.
.type sub_002804, %function
sub_002804:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_adjusted_at_002804, 0x8
#else
    sub r0, r0, #36
    b import_veneer_0002e8
#endif

@ File offset 0x280c.
.type sub_00280c, %function
sub_00280c:
    sub r0, r0, #40
    cmp r1, #1
    ldreq r1, [r0, #60]
    cmpeq r1, #3
    bne .Lloc_00282c
    cmp r2, #3
    moveq r1, #4
    streq r1, [r0, #60]

@ File offset 0x282c.
.Lloc_00282c:
    bx lr

@ File offset 0x2830.
.type sub_002830, %function
sub_002830:
    mov r2, #0
    str r2, [r0, #20]
    str r2, [r0, #24]
    str r2, [r0, #28]
    cmp r1, #1
    str r2, [r0, #32]
    beq .Lloc_00285c
    cmp r1, #2
    beq .Lloc_00286c
    cmp r1, #3
    bne .Lloc_00286c

@ File offset 0x285c.
.Lloc_00285c:
    add r1, r0, #4
    add r0, r0, #20
    ldm r1, {r1, r2}
    stm r0, {r1, r2}

@ File offset 0x286c.
.Lloc_00286c:
    bx lr

@ File offset 0x2870.
.type sub_002870, %function
sub_002870:
    push {r4, lr}
    cmp r1, #0
    mov r4, r0
    beq .Lloc_00288c
    cmp r1, #1
    bne .Lloc_0028fc
    b .Lloc_0028c0

@ File offset 0x288c.
.Lloc_00288c:
    ldr r0, [r4, #52]
    mov r2, #1
    mov r1, #3
    ldr r0, [r0, #60]
    strb r2, [r0, #164]
    ldr r0, [r4, #52]
    ldr r0, [r0, #60]
    strb r1, [r0, #1]
    mov r0, #4
    mov r1, #9
    strb r0, [r4, #64]
    str r1, [r4, #60]
    b .Lloc_0028fc

@ File offset 0x28c0.
.Lloc_0028c0:
    ldr r0, [r4, #52]
    ldr r2, [r0, #60]
    ldr r0, [r4, #68]
    ldr r1, [r2, #4]
    ldrh r2, [r2, #40]
    bl sub_002a9c
    ldr r0, [r4, #52]
    mov r1, #0
    ldr r0, [r0, #60]
    strh r1, [r0, #32]
    strh r1, [r0, #40]
    str r1, [r0, #36]
    strb r1, [r0, #164]
    mov r0, #8
    str r0, [r4, #60]

@ File offset 0x28fc.
.Lloc_0028fc:
    ldr r0, [r4, #72]
    pop {r4, lr}
    mov r0, r0

@ File offset 0x2908.
.Lloc_002908:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #0
    blx r2
    ldr r0, [r4, #168]
    pop {r4, lr}
    mov r1, #0
    b import_veneer_000440

@ File offset 0x2934.
.type sub_002934, %function
sub_002934:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_loaded_at_002934, 0x8
#else
    ldr r0, [r0, #52]
    b import_veneer_000448
#endif

@ File offset 0x293c.
.type sub_00293c, %function
sub_00293c:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_00293c_uint32, 0x30
#else
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r2, [r0, #48]
    mov r4, r0
    mov r1, #0
    mov r0, r5
    bl import_veneer_000450
    ldr r2, [r4, #52]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r1, #1
    b import_veneer_000450
#endif

@ File offset 0x296c.
.type sub_00296c, %function
sub_00296c:
    cmp r1, #0
    beq .Lloc_0029a8
    cmp r1, #1
    bne .Lloc_0029a4
    ldr r2, [r0, #60]
    mov r1, #9
    cmp r2, #5
    beq .Lloc_002998
    cmp r2, #8
    cmpne r2, #6
    bne .Lloc_0029a4

@ File offset 0x2998.
.Lloc_002998:
    mov r2, #5
    str r1, [r0, #60]
    strb r2, [r0, #64]

@ File offset 0x29a4.
.Lloc_0029a4:
    bx lr

@ File offset 0x29a8.
.Lloc_0029a8:
    ldr r1, [r0, #60]
    cmp r1, #7
    bne .Lloc_0029a4
    ldr r0, [r0, #72]
    mov r0, r0

@ File offset 0x29bc.
.Lloc_0029bc:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #168]
    mov r1, #0
    bl import_veneer_000458
    ldr r0, [r4, #168]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    ldr r0, [r4, #168]
    pop {r4, lr}
    mov r1, #1
    b import_veneer_000440

@ File offset 0x29f4.
.type sub_0029f4, %function
sub_0029f4:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_0001f0
    mov r7, r0
    mov r1, #1
    bl import_veneer_0001f8
    mov r8, r0
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_000200
    mov r2, r6
    mov r1, #1
    mov r0, r7
    bl import_veneer_000230
    mov r2, #6
    mov r1, r8
    mov r0, r7
    bl import_veneer_000210
    add r0, r4, #172
    bl import_veneer_000460
    mov r3, #0
    mov r2, r3
    mov r1, r8
    add r0, r4, #172
    bl import_veneer_000220
    ldr r0, [r4, #260]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2a9c.
.type sub_002a9c, %function
sub_002a9c:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r1
    mov r6, r2
    mov r4, r0
    bl import_veneer_0001f0
    mov r7, r0
    mov r1, #1
    bl import_veneer_0001f8
    mov r8, r0
    mov r2, r5
    mov r1, #0
    mov r0, r7
    bl import_veneer_000200
    mov r2, r6
    mov r1, #1
    mov r0, r7
    bl import_veneer_000230
    mov r2, #5
    mov r1, r8
    mov r0, r7
    bl import_veneer_000210
    add r0, r4, #172
    bl import_veneer_000218
    mov r3, #0
    mov r2, r3
    mov r1, r8
    add r0, r4, #172
    bl import_veneer_000220
    ldr r0, [r4, #260]
    mov r5, #1
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    mov r0, r4
    bl import_veneer_0001f0
    mov r3, #1
    mov r2, r3
    mov r1, #0
    str r5, [sp]
    bl import_veneer_000228
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x2b44.
.type sub_002b44, %function
sub_002b44:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_002b44_uint32, 0x14
#else
    sub r0, r0, #40
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2b58.
.type sub_002b58, %function
sub_002b58:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_adjusted_at_002b58, 0x8
#else
    sub r0, r0, #40
    b import_veneer_0002e8
#endif

@ File offset 0x2b60.
.type sub_002b60, %function
sub_002b60:
    push {r4, lr}
    sub r4, r0, #40
    mov r0, #1
    ldr r2, [r4, #48]
    strb r0, [r2, #64]
    ldr r0, [r4, #52]
    bl sub_00293c
    ldr r0, [r4, #52]
    bl sub_002934
    cmp r0, #0
    movne r0, #68
    moveq r0, #65
    pop {r4, pc}

@ File offset 0x2b94.
.type sub_002b94, %function
sub_002b94:
#ifdef CRO_USE_CPP
    cpp_body evolution_empty_callback_at_000480, 4
#else
    bx lr
#endif

@ File offset 0x2b98.
.type sub_002b98, %function
sub_002b98:
    ldr r1, .Lloc_002bc8
    push {r4, lr}
    add r3, r1, #92
    str r3, [r0, #-4]!
    add r2, r3, #20
    str r1, [r0, #-36]!
    add r1, r0, #40
    add ip, r3, #44
    stm r1, {r2, ip}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2bc8.
.Lloc_002bc8:
    .fill 0x4, 1, 0x00

@ File offset 0x2bcc.
.type sub_002bcc, %function
sub_002bcc:
    ldr r2, .Lloc_002bf0
    add r1, r2, #92
    str r1, [r0, #-4]!
    add r3, r2, #112
    str r2, [r0, #-36]!
    add r1, r0, #40
    add ip, r3, #24
    stm r1, {r3, ip}
    b import_veneer_0002e8

@ File offset 0x2bf0.
.Lloc_002bf0:
    .fill 0x4, 1, 0x00

@ File offset 0x2bf4.
.type sub_002bf4, %function
sub_002bf4:
    cmp r1, #0
    sub r0, r0, #44
    beq .Lloc_002c34
    cmp r1, #1
    bne .Lloc_002c30
    ldr r2, [r0, #60]
    mov r1, #9
    cmp r2, #5
    beq .Lloc_002c24
    cmp r2, #8
    cmpne r2, #6
    bne .Lloc_002c30

@ File offset 0x2c24.
.Lloc_002c24:
    mov r2, #5
    str r1, [r0, #60]
    strb r2, [r0, #64]

@ File offset 0x2c30.
.Lloc_002c30:
    bx lr

@ File offset 0x2c34.
.Lloc_002c34:
    ldr r1, [r0, #60]
    cmp r1, #7
    bne .Lloc_002c30
    ldr r0, [r0, #72]
    b .Lloc_0029bc

@ File offset 0x2c48.
.type sub_002c48, %function
sub_002c48:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_002c48_uint32, 0x14
#else
    sub r0, r0, #44
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2c5c.
.type sub_002c5c, %function
sub_002c5c:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_adjusted_at_002c5c, 0x8
#else
    sub r0, r0, #44
    b import_veneer_0002e8
#endif

@ File offset 0x2c64.
.type sub_002c64, %function
sub_002c64:
    cmp r1, #1
    sub r0, r0, #44
    bne .Lloc_002c90
    ldr r1, [r0, #56]
    cmp r1, #1
    moveq r1, #1
    strbeq r1, [r0, #84]
    beq .Lloc_002c90
    cmp r1, #3
    moveq r1, #4
    streq r1, [r0, #56]

@ File offset 0x2c90.
.Lloc_002c90:
    bx lr

@ File offset 0x2c94.
.type sub_002c94, %function
sub_002c94:
    ldr r1, .Lloc_002cc8
    push {r4, lr}
    add r3, r1, #92
    str r1, [r0, #-44]
    sub r1, r0, #4
    str r3, [r0, #-8]
    add r2, r3, #20
    add ip, r3, #44
    sub r0, r0, #44
    stm r1, {r2, ip}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188

@ File offset 0x2cc8.
.Lloc_002cc8:
    .fill 0x4, 1, 0x00

@ File offset 0x2ccc.
.type sub_002ccc, %function
sub_002ccc:
    ldr r2, .Lloc_002cf4
    add r1, r2, #92
    str r1, [r0, #-8]
    add r3, r2, #112
    sub r1, r0, #4
    str r2, [r0, #-44]
    add ip, r3, #24
    sub r0, r0, #44
    stm r1, {r3, ip}
    b import_veneer_0002e8

@ File offset 0x2cf4.
.Lloc_002cf4:
    .fill 0x4, 1, 0x00

@ File offset 0x2cf8.
.type sub_002cf8, %function
sub_002cf8:
    push {r4, lr}
    cmp r1, #0
    sub r4, r0, #48
    beq .Lloc_002d14
    cmp r1, #1
    bne .Lloc_002d84
    b .Lloc_002d48

@ File offset 0x2d14.
.Lloc_002d14:
    ldr r0, [r4, #52]
    mov r2, #1
    mov r1, #3
    ldr r0, [r0, #60]
    strb r2, [r0, #164]
    ldr r0, [r4, #52]
    ldr r0, [r0, #60]
    strb r1, [r0, #1]
    mov r0, #4
    mov r1, #9
    strb r0, [r4, #64]
    str r1, [r4, #60]
    b .Lloc_002d84

@ File offset 0x2d48.
.Lloc_002d48:
    ldr r0, [r4, #52]
    ldr r2, [r0, #60]
    ldr r0, [r4, #68]
    ldr r1, [r2, #4]
    ldrh r2, [r2, #40]
    bl sub_002a9c
    ldr r0, [r4, #52]
    mov r1, #0
    ldr r0, [r0, #60]
    strh r1, [r0, #32]
    strh r1, [r0, #40]
    str r1, [r0, #36]
    strb r1, [r0, #164]
    mov r0, #8
    str r0, [r4, #60]

@ File offset 0x2d84.
.Lloc_002d84:
    ldr r0, [r4, #72]
    pop {r4, lr}
    b .Lloc_002908

@ File offset 0x2d90.
.type sub_002d90, %function
sub_002d90:
#ifdef CRO_USE_CPP
    cpp_body evolution_call_and_return_at_002d90_uint32, 0x14
#else
    sub r0, r0, #48
    push {r4, lr}
    bl import_veneer_0002e8
    pop {r4, lr}
    b import_veneer_000188
#endif

@ File offset 0x2da4.
.type sub_002da4, %function
sub_002da4:
#ifdef CRO_USE_CPP
    cpp_body evolution_forward_adjusted_at_002da4, 0x8
#else
    sub r0, r0, #48
    b import_veneer_0002e8
#endif

@ File offset 0x2dac.
.type sub_002dac, %function
sub_002dac:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_002dac, 0x2c0
    .set .Lloc_002e10, sub_002dac + 0x64
    .set .Lloc_002e40, sub_002dac + 0x94
    .set .Lloc_002e68, sub_002dac + 0xbc
    .set .Lloc_002ebc, sub_002dac + 0x110
    .set .Lloc_002eec, sub_002dac + 0x140
    .set .Lloc_002f14, sub_002dac + 0x168
    .set .Lloc_002f68, sub_002dac + 0x1bc
    .set .Lloc_002f98, sub_002dac + 0x1ec
    .set .Lloc_002fc8, sub_002dac + 0x21c
    .set .Lliteral_002fd0, sub_002dac + 0x224
    .set .Lliteral_002fd4, sub_002dac + 0x228
    .set .Lloc_002fd8, sub_002dac + 0x22c
    .set .Lloc_002fdc, sub_002dac + 0x230
    .set .Lloc_002fe0, sub_002dac + 0x234
    .set .Lloc_002fe4, sub_002dac + 0x238
    .set .Ldata_002fe8, sub_002dac + 0x23c
    .set .Lloc_002ff8, sub_002dac + 0x24c
    .set .Lloc_002ffc, sub_002dac + 0x250
    .set .Lloc_003000, sub_002dac + 0x254
    .set .Lloc_003004, sub_002dac + 0x258
    .set .Ldata_003008, sub_002dac + 0x25c
    .set .Lloc_003024, sub_002dac + 0x278
    .set .Lloc_003028, sub_002dac + 0x27c
    .set .Lloc_00302c, sub_002dac + 0x280
    .set .Lloc_003030, sub_002dac + 0x284
    .set .Ldata_003034, sub_002dac + 0x288
    .set .Lloc_003068, sub_002dac + 0x2bc
#else
    ldr r0, .Lloc_002fd8
    vldr s0, .Lliteral_002fd0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_002fdc
    ldr r4, .Lliteral_002fd4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e68
    ldr r0, .Lloc_002fdc
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_002e68
    ldr r0, .Lloc_002fe0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002e40
    ldr r0, .Lloc_002fe0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_002e40
    ldr r1, .Lloc_002fe4
    add r0, pc, #472  @ .Ldata_002fe8
    str r4, [r1]

@ File offset 0x2e10.
.Lloc_002e10:
    ldr r2, [r1]
    ldr r3, .Lliteral_002fd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002e10
    ldr r0, .Lloc_002fe0
    bl import_veneer_000470

@ File offset 0x2e40.
.Lloc_002e40:
    ldr r0, .Lloc_002fe4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_002ff8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002fdc
    bl import_veneer_000470

@ File offset 0x2e68.
.Lloc_002e68:
    ldr r0, .Lloc_002ffc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f14
    ldr r0, .Lloc_002ffc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002f14
    ldr r0, .Lloc_003000
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002eec
    ldr r0, .Lloc_003000
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002eec
    ldr r1, .Lloc_003004
    add r0, pc, #332  @ .Ldata_003008
    str r4, [r1]

@ File offset 0x2ebc.
.Lloc_002ebc:
    ldr r2, [r1]
    ldr r3, .Lliteral_002fd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002ebc
    ldr r0, .Lloc_003000
    bl import_veneer_000470

@ File offset 0x2eec.
.Lloc_002eec:
    ldr r0, .Lloc_003004
    ldr r1, .Lloc_002ff8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003024
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002ffc
    bl import_veneer_000470

@ File offset 0x2f14.
.Lloc_002f14:
    ldr r0, .Lloc_003028
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002fc8
    ldr r0, .Lloc_003028
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002fc8
    ldr r0, .Lloc_00302c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002f98
    ldr r0, .Lloc_00302c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_002f98
    ldr r1, .Lloc_003030
    add r0, pc, #204  @ .Ldata_003034
    str r4, [r1]

@ File offset 0x2f68.
.Lloc_002f68:
    ldr r2, [r1]
    ldr r3, .Lliteral_002fd4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002f68
    ldr r0, .Lloc_00302c
    bl import_veneer_000470

@ File offset 0x2f98.
.Lloc_002f98:
    ldr r0, .Lloc_003030
    ldr r1, .Lloc_003024
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003068
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003028
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x2fc8.
.Lloc_002fc8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x2fd0.
.Lliteral_002fd0:
    .word 0x3f32b8c3

@ File offset 0x2fd4.
.Lliteral_002fd4:
    .word 0x01000193

@ File offset 0x2fd8.
.Lloc_002fd8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x2fdc.
.Lloc_002fdc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2fe0.
.Lloc_002fe0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2fe4.
.Lloc_002fe4:
    .fill 0x4, 1, 0x00

@ File offset 0x2fe8.
.Ldata_002fe8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2ff8.
.Lloc_002ff8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x2ffc.
.Lloc_002ffc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3000.
.Lloc_003000:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3004.
.Lloc_003004:
    .fill 0x4, 1, 0x00

@ File offset 0x3008.
.Ldata_003008:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3024.
.Lloc_003024:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3028.
.Lloc_003028:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x302c.
.Lloc_00302c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3030.
.Lloc_003030:
    .fill 0x4, 1, 0x00

@ File offset 0x3034.
.Ldata_003034:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3068.
.Lloc_003068:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x306c.
.type sub_00306c, %function
sub_00306c:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_00306c, 0x2c0
    .set .Lloc_0030d0, sub_00306c + 0x64
    .set .Lloc_003100, sub_00306c + 0x94
    .set .Lloc_003128, sub_00306c + 0xbc
    .set .Lloc_00317c, sub_00306c + 0x110
    .set .Lloc_0031ac, sub_00306c + 0x140
    .set .Lloc_0031d4, sub_00306c + 0x168
    .set .Lloc_003228, sub_00306c + 0x1bc
    .set .Lloc_003258, sub_00306c + 0x1ec
    .set .Lloc_003288, sub_00306c + 0x21c
    .set .Lliteral_003290, sub_00306c + 0x224
    .set .Lliteral_003294, sub_00306c + 0x228
    .set .Lloc_003298, sub_00306c + 0x22c
    .set .Lloc_00329c, sub_00306c + 0x230
    .set .Lloc_0032a0, sub_00306c + 0x234
    .set .Lloc_0032a4, sub_00306c + 0x238
    .set .Ldata_0032a8, sub_00306c + 0x23c
    .set .Lloc_0032b8, sub_00306c + 0x24c
    .set .Lloc_0032bc, sub_00306c + 0x250
    .set .Lloc_0032c0, sub_00306c + 0x254
    .set .Lloc_0032c4, sub_00306c + 0x258
    .set .Ldata_0032c8, sub_00306c + 0x25c
    .set .Lloc_0032e4, sub_00306c + 0x278
    .set .Lloc_0032e8, sub_00306c + 0x27c
    .set .Lloc_0032ec, sub_00306c + 0x280
    .set .Lloc_0032f0, sub_00306c + 0x284
    .set .Ldata_0032f4, sub_00306c + 0x288
    .set .Lloc_003328, sub_00306c + 0x2bc
#else
    ldr r0, .Lloc_003298
    vldr s0, .Lliteral_003290
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00329c
    ldr r4, .Lliteral_003294
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003128
    ldr r0, .Lloc_00329c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003128
    ldr r0, .Lloc_0032a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003100
    ldr r0, .Lloc_0032a0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003100
    ldr r1, .Lloc_0032a4
    add r0, pc, #472  @ .Ldata_0032a8
    str r4, [r1]

@ File offset 0x30d0.
.Lloc_0030d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0030d0
    ldr r0, .Lloc_0032a0
    bl import_veneer_000470

@ File offset 0x3100.
.Lloc_003100:
    ldr r0, .Lloc_0032a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0032b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00329c
    bl import_veneer_000470

@ File offset 0x3128.
.Lloc_003128:
    ldr r0, .Lloc_0032bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031d4
    ldr r0, .Lloc_0032bc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0031d4
    ldr r0, .Lloc_0032c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0031ac
    ldr r0, .Lloc_0032c0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0031ac
    ldr r1, .Lloc_0032c4
    add r0, pc, #332  @ .Ldata_0032c8
    str r4, [r1]

@ File offset 0x317c.
.Lloc_00317c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00317c
    ldr r0, .Lloc_0032c0
    bl import_veneer_000470

@ File offset 0x31ac.
.Lloc_0031ac:
    ldr r0, .Lloc_0032c4
    ldr r1, .Lloc_0032b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0032e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0032bc
    bl import_veneer_000470

@ File offset 0x31d4.
.Lloc_0031d4:
    ldr r0, .Lloc_0032e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003288
    ldr r0, .Lloc_0032e8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003288
    ldr r0, .Lloc_0032ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003258
    ldr r0, .Lloc_0032ec
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003258
    ldr r1, .Lloc_0032f0
    add r0, pc, #204  @ .Ldata_0032f4
    str r4, [r1]

@ File offset 0x3228.
.Lloc_003228:
    ldr r2, [r1]
    ldr r3, .Lliteral_003294
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003228
    ldr r0, .Lloc_0032ec
    bl import_veneer_000470

@ File offset 0x3258.
.Lloc_003258:
    ldr r0, .Lloc_0032f0
    ldr r1, .Lloc_0032e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003328
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0032e8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3288.
.Lloc_003288:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3290.
.Lliteral_003290:
    .word 0x3f32b8c3

@ File offset 0x3294.
.Lliteral_003294:
    .word 0x01000193

@ File offset 0x3298.
.Lloc_003298:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x329c.
.Lloc_00329c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x32a0.
.Lloc_0032a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x32a4.
.Lloc_0032a4:
    .fill 0x4, 1, 0x00

@ File offset 0x32a8.
.Ldata_0032a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x32b8.
.Lloc_0032b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x32bc.
.Lloc_0032bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x32c0.
.Lloc_0032c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x32c4.
.Lloc_0032c4:
    .fill 0x4, 1, 0x00

@ File offset 0x32c8.
.Ldata_0032c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x32e4.
.Lloc_0032e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x32e8.
.Lloc_0032e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x32ec.
.Lloc_0032ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x32f0.
.Lloc_0032f0:
    .fill 0x4, 1, 0x00

@ File offset 0x32f4.
.Ldata_0032f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3328.
.Lloc_003328:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x332c.
.type sub_00332c, %function
sub_00332c:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_00332c, 0x2c0
    .set .Lloc_003390, sub_00332c + 0x64
    .set .Lloc_0033c0, sub_00332c + 0x94
    .set .Lloc_0033e8, sub_00332c + 0xbc
    .set .Lloc_00343c, sub_00332c + 0x110
    .set .Lloc_00346c, sub_00332c + 0x140
    .set .Lloc_003494, sub_00332c + 0x168
    .set .Lloc_0034e8, sub_00332c + 0x1bc
    .set .Lloc_003518, sub_00332c + 0x1ec
    .set .Lloc_003548, sub_00332c + 0x21c
    .set .Lliteral_003550, sub_00332c + 0x224
    .set .Lliteral_003554, sub_00332c + 0x228
    .set .Lloc_003558, sub_00332c + 0x22c
    .set .Lloc_00355c, sub_00332c + 0x230
    .set .Lloc_003560, sub_00332c + 0x234
    .set .Lloc_003564, sub_00332c + 0x238
    .set .Ldata_003568, sub_00332c + 0x23c
    .set .Lloc_003578, sub_00332c + 0x24c
    .set .Lloc_00357c, sub_00332c + 0x250
    .set .Lloc_003580, sub_00332c + 0x254
    .set .Lloc_003584, sub_00332c + 0x258
    .set .Ldata_003588, sub_00332c + 0x25c
    .set .Lloc_0035a4, sub_00332c + 0x278
    .set .Lloc_0035a8, sub_00332c + 0x27c
    .set .Lloc_0035ac, sub_00332c + 0x280
    .set .Lloc_0035b0, sub_00332c + 0x284
    .set .Ldata_0035b4, sub_00332c + 0x288
    .set .Lloc_0035e8, sub_00332c + 0x2bc
#else
    ldr r0, .Lloc_003558
    vldr s0, .Lliteral_003550
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00355c
    ldr r4, .Lliteral_003554
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033e8
    ldr r0, .Lloc_00355c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0033e8
    ldr r0, .Lloc_003560
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0033c0
    ldr r0, .Lloc_003560
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0033c0
    ldr r1, .Lloc_003564
    add r0, pc, #472  @ .Ldata_003568
    str r4, [r1]

@ File offset 0x3390.
.Lloc_003390:
    ldr r2, [r1]
    ldr r3, .Lliteral_003554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003390
    ldr r0, .Lloc_003560
    bl import_veneer_000470

@ File offset 0x33c0.
.Lloc_0033c0:
    ldr r0, .Lloc_003564
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003578
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00355c
    bl import_veneer_000470

@ File offset 0x33e8.
.Lloc_0033e8:
    ldr r0, .Lloc_00357c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003494
    ldr r0, .Lloc_00357c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003494
    ldr r0, .Lloc_003580
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00346c
    ldr r0, .Lloc_003580
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_00346c
    ldr r1, .Lloc_003584
    add r0, pc, #332  @ .Ldata_003588
    str r4, [r1]

@ File offset 0x343c.
.Lloc_00343c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00343c
    ldr r0, .Lloc_003580
    bl import_veneer_000470

@ File offset 0x346c.
.Lloc_00346c:
    ldr r0, .Lloc_003584
    ldr r1, .Lloc_003578
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0035a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00357c
    bl import_veneer_000470

@ File offset 0x3494.
.Lloc_003494:
    ldr r0, .Lloc_0035a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003548
    ldr r0, .Lloc_0035a8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003548
    ldr r0, .Lloc_0035ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003518
    ldr r0, .Lloc_0035ac
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003518
    ldr r1, .Lloc_0035b0
    add r0, pc, #204  @ .Ldata_0035b4
    str r4, [r1]

@ File offset 0x34e8.
.Lloc_0034e8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003554
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0034e8
    ldr r0, .Lloc_0035ac
    bl import_veneer_000470

@ File offset 0x3518.
.Lloc_003518:
    ldr r0, .Lloc_0035b0
    ldr r1, .Lloc_0035a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0035e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0035a8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3548.
.Lloc_003548:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3550.
.Lliteral_003550:
    .word 0x3f32b8c3

@ File offset 0x3554.
.Lliteral_003554:
    .word 0x01000193

@ File offset 0x3558.
.Lloc_003558:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x355c.
.Lloc_00355c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3560.
.Lloc_003560:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3564.
.Lloc_003564:
    .fill 0x4, 1, 0x00

@ File offset 0x3568.
.Ldata_003568:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3578.
.Lloc_003578:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x357c.
.Lloc_00357c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3580.
.Lloc_003580:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3584.
.Lloc_003584:
    .fill 0x4, 1, 0x00

@ File offset 0x3588.
.Ldata_003588:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x35a4.
.Lloc_0035a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x35a8.
.Lloc_0035a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x35ac.
.Lloc_0035ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x35b0.
.Lloc_0035b0:
    .fill 0x4, 1, 0x00

@ File offset 0x35b4.
.Ldata_0035b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x35e8.
.Lloc_0035e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x35ec.
.type sub_0035ec, %function
sub_0035ec:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_0035ec, 0x2c0
    .set .Lloc_003650, sub_0035ec + 0x64
    .set .Lloc_003680, sub_0035ec + 0x94
    .set .Lloc_0036a8, sub_0035ec + 0xbc
    .set .Lloc_0036fc, sub_0035ec + 0x110
    .set .Lloc_00372c, sub_0035ec + 0x140
    .set .Lloc_003754, sub_0035ec + 0x168
    .set .Lloc_0037a8, sub_0035ec + 0x1bc
    .set .Lloc_0037d8, sub_0035ec + 0x1ec
    .set .Lloc_003808, sub_0035ec + 0x21c
    .set .Lliteral_003810, sub_0035ec + 0x224
    .set .Lliteral_003814, sub_0035ec + 0x228
    .set .Lloc_003818, sub_0035ec + 0x22c
    .set .Lloc_00381c, sub_0035ec + 0x230
    .set .Lloc_003820, sub_0035ec + 0x234
    .set .Lloc_003824, sub_0035ec + 0x238
    .set .Ldata_003828, sub_0035ec + 0x23c
    .set .Lloc_003838, sub_0035ec + 0x24c
    .set .Lloc_00383c, sub_0035ec + 0x250
    .set .Lloc_003840, sub_0035ec + 0x254
    .set .Lloc_003844, sub_0035ec + 0x258
    .set .Ldata_003848, sub_0035ec + 0x25c
    .set .Lloc_003864, sub_0035ec + 0x278
    .set .Lloc_003868, sub_0035ec + 0x27c
    .set .Lloc_00386c, sub_0035ec + 0x280
    .set .Lloc_003870, sub_0035ec + 0x284
    .set .Ldata_003874, sub_0035ec + 0x288
    .set .Lloc_0038a8, sub_0035ec + 0x2bc
#else
    ldr r0, .Lloc_003818
    vldr s0, .Lliteral_003810
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00381c
    ldr r4, .Lliteral_003814
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0036a8
    ldr r0, .Lloc_00381c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0036a8
    ldr r0, .Lloc_003820
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003680
    ldr r0, .Lloc_003820
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003680
    ldr r1, .Lloc_003824
    add r0, pc, #472  @ .Ldata_003828
    str r4, [r1]

@ File offset 0x3650.
.Lloc_003650:
    ldr r2, [r1]
    ldr r3, .Lliteral_003814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003650
    ldr r0, .Lloc_003820
    bl import_veneer_000470

@ File offset 0x3680.
.Lloc_003680:
    ldr r0, .Lloc_003824
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003838
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00381c
    bl import_veneer_000470

@ File offset 0x36a8.
.Lloc_0036a8:
    ldr r0, .Lloc_00383c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003754
    ldr r0, .Lloc_00383c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003754
    ldr r0, .Lloc_003840
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00372c
    ldr r0, .Lloc_003840
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_00372c
    ldr r1, .Lloc_003844
    add r0, pc, #332  @ .Ldata_003848
    str r4, [r1]

@ File offset 0x36fc.
.Lloc_0036fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0036fc
    ldr r0, .Lloc_003840
    bl import_veneer_000470

@ File offset 0x372c.
.Lloc_00372c:
    ldr r0, .Lloc_003844
    ldr r1, .Lloc_003838
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003864
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00383c
    bl import_veneer_000470

@ File offset 0x3754.
.Lloc_003754:
    ldr r0, .Lloc_003868
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003808
    ldr r0, .Lloc_003868
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003808
    ldr r0, .Lloc_00386c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0037d8
    ldr r0, .Lloc_00386c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0037d8
    ldr r1, .Lloc_003870
    add r0, pc, #204  @ .Ldata_003874
    str r4, [r1]

@ File offset 0x37a8.
.Lloc_0037a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_003814
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0037a8
    ldr r0, .Lloc_00386c
    bl import_veneer_000470

@ File offset 0x37d8.
.Lloc_0037d8:
    ldr r0, .Lloc_003870
    ldr r1, .Lloc_003864
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0038a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003868
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3808.
.Lloc_003808:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3810.
.Lliteral_003810:
    .word 0x3f32b8c3

@ File offset 0x3814.
.Lliteral_003814:
    .word 0x01000193

@ File offset 0x3818.
.Lloc_003818:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x381c.
.Lloc_00381c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3820.
.Lloc_003820:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3824.
.Lloc_003824:
    .fill 0x4, 1, 0x00

@ File offset 0x3828.
.Ldata_003828:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3838.
.Lloc_003838:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x383c.
.Lloc_00383c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3840.
.Lloc_003840:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3844.
.Lloc_003844:
    .fill 0x4, 1, 0x00

@ File offset 0x3848.
.Ldata_003848:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3864.
.Lloc_003864:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3868.
.Lloc_003868:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x386c.
.Lloc_00386c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3870.
.Lloc_003870:
    .fill 0x4, 1, 0x00

@ File offset 0x3874.
.Ldata_003874:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x38a8.
.Lloc_0038a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x38ac.
.type sub_0038ac, %function
sub_0038ac:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_0038ac, 0x2c0
    .set .Lloc_003910, sub_0038ac + 0x64
    .set .Lloc_003940, sub_0038ac + 0x94
    .set .Lloc_003968, sub_0038ac + 0xbc
    .set .Lloc_0039bc, sub_0038ac + 0x110
    .set .Lloc_0039ec, sub_0038ac + 0x140
    .set .Lloc_003a14, sub_0038ac + 0x168
    .set .Lloc_003a68, sub_0038ac + 0x1bc
    .set .Lloc_003a98, sub_0038ac + 0x1ec
    .set .Lloc_003ac8, sub_0038ac + 0x21c
    .set .Lliteral_003ad0, sub_0038ac + 0x224
    .set .Lliteral_003ad4, sub_0038ac + 0x228
    .set .Lloc_003ad8, sub_0038ac + 0x22c
    .set .Lloc_003adc, sub_0038ac + 0x230
    .set .Lloc_003ae0, sub_0038ac + 0x234
    .set .Lloc_003ae4, sub_0038ac + 0x238
    .set .Ldata_003ae8, sub_0038ac + 0x23c
    .set .Lloc_003af8, sub_0038ac + 0x24c
    .set .Lloc_003afc, sub_0038ac + 0x250
    .set .Lloc_003b00, sub_0038ac + 0x254
    .set .Lloc_003b04, sub_0038ac + 0x258
    .set .Ldata_003b08, sub_0038ac + 0x25c
    .set .Lloc_003b24, sub_0038ac + 0x278
    .set .Lloc_003b28, sub_0038ac + 0x27c
    .set .Lloc_003b2c, sub_0038ac + 0x280
    .set .Lloc_003b30, sub_0038ac + 0x284
    .set .Ldata_003b34, sub_0038ac + 0x288
    .set .Lloc_003b68, sub_0038ac + 0x2bc
#else
    ldr r0, .Lloc_003ad8
    vldr s0, .Lliteral_003ad0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003adc
    ldr r4, .Lliteral_003ad4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003968
    ldr r0, .Lloc_003adc
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003968
    ldr r0, .Lloc_003ae0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003940
    ldr r0, .Lloc_003ae0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003940
    ldr r1, .Lloc_003ae4
    add r0, pc, #472  @ .Ldata_003ae8
    str r4, [r1]

@ File offset 0x3910.
.Lloc_003910:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003910
    ldr r0, .Lloc_003ae0
    bl import_veneer_000470

@ File offset 0x3940.
.Lloc_003940:
    ldr r0, .Lloc_003ae4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003af8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003adc
    bl import_veneer_000470

@ File offset 0x3968.
.Lloc_003968:
    ldr r0, .Lloc_003afc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a14
    ldr r0, .Lloc_003afc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003a14
    ldr r0, .Lloc_003b00
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0039ec
    ldr r0, .Lloc_003b00
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0039ec
    ldr r1, .Lloc_003b04
    add r0, pc, #332  @ .Ldata_003b08
    str r4, [r1]

@ File offset 0x39bc.
.Lloc_0039bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0039bc
    ldr r0, .Lloc_003b00
    bl import_veneer_000470

@ File offset 0x39ec.
.Lloc_0039ec:
    ldr r0, .Lloc_003b04
    ldr r1, .Lloc_003af8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003b24
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003afc
    bl import_veneer_000470

@ File offset 0x3a14.
.Lloc_003a14:
    ldr r0, .Lloc_003b28
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ac8
    ldr r0, .Lloc_003b28
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003ac8
    ldr r0, .Lloc_003b2c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003a98
    ldr r0, .Lloc_003b2c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003a98
    ldr r1, .Lloc_003b30
    add r0, pc, #204  @ .Ldata_003b34
    str r4, [r1]

@ File offset 0x3a68.
.Lloc_003a68:
    ldr r2, [r1]
    ldr r3, .Lliteral_003ad4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003a68
    ldr r0, .Lloc_003b2c
    bl import_veneer_000470

@ File offset 0x3a98.
.Lloc_003a98:
    ldr r0, .Lloc_003b30
    ldr r1, .Lloc_003b24
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003b68
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003b28
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3ac8.
.Lloc_003ac8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3ad0.
.Lliteral_003ad0:
    .word 0x3f32b8c3

@ File offset 0x3ad4.
.Lliteral_003ad4:
    .word 0x01000193

@ File offset 0x3ad8.
.Lloc_003ad8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3adc.
.Lloc_003adc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3ae0.
.Lloc_003ae0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3ae4.
.Lloc_003ae4:
    .fill 0x4, 1, 0x00

@ File offset 0x3ae8.
.Ldata_003ae8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3af8.
.Lloc_003af8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3afc.
.Lloc_003afc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3b00.
.Lloc_003b00:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3b04.
.Lloc_003b04:
    .fill 0x4, 1, 0x00

@ File offset 0x3b08.
.Ldata_003b08:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3b24.
.Lloc_003b24:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3b28.
.Lloc_003b28:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3b2c.
.Lloc_003b2c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3b30.
.Lloc_003b30:
    .fill 0x4, 1, 0x00

@ File offset 0x3b34.
.Ldata_003b34:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3b68.
.Lloc_003b68:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3b6c.
.type sub_003b6c, %function
sub_003b6c:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_003b6c, 0x2c0
    .set .Lloc_003bd0, sub_003b6c + 0x64
    .set .Lloc_003c00, sub_003b6c + 0x94
    .set .Lloc_003c28, sub_003b6c + 0xbc
    .set .Lloc_003c7c, sub_003b6c + 0x110
    .set .Lloc_003cac, sub_003b6c + 0x140
    .set .Lloc_003cd4, sub_003b6c + 0x168
    .set .Lloc_003d28, sub_003b6c + 0x1bc
    .set .Lloc_003d58, sub_003b6c + 0x1ec
    .set .Lloc_003d88, sub_003b6c + 0x21c
    .set .Lliteral_003d90, sub_003b6c + 0x224
    .set .Lliteral_003d94, sub_003b6c + 0x228
    .set .Lloc_003d98, sub_003b6c + 0x22c
    .set .Lloc_003d9c, sub_003b6c + 0x230
    .set .Lloc_003da0, sub_003b6c + 0x234
    .set .Lloc_003da4, sub_003b6c + 0x238
    .set .Ldata_003da8, sub_003b6c + 0x23c
    .set .Lloc_003db8, sub_003b6c + 0x24c
    .set .Lloc_003dbc, sub_003b6c + 0x250
    .set .Lloc_003dc0, sub_003b6c + 0x254
    .set .Lloc_003dc4, sub_003b6c + 0x258
    .set .Ldata_003dc8, sub_003b6c + 0x25c
    .set .Lloc_003de4, sub_003b6c + 0x278
    .set .Lloc_003de8, sub_003b6c + 0x27c
    .set .Lloc_003dec, sub_003b6c + 0x280
    .set .Lloc_003df0, sub_003b6c + 0x284
    .set .Ldata_003df4, sub_003b6c + 0x288
    .set .Lloc_003e28, sub_003b6c + 0x2bc
#else
    ldr r0, .Lloc_003d98
    vldr s0, .Lliteral_003d90
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_003d9c
    ldr r4, .Lliteral_003d94
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c28
    ldr r0, .Lloc_003d9c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003c28
    ldr r0, .Lloc_003da0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003c00
    ldr r0, .Lloc_003da0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003c00
    ldr r1, .Lloc_003da4
    add r0, pc, #472  @ .Ldata_003da8
    str r4, [r1]

@ File offset 0x3bd0.
.Lloc_003bd0:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003bd0
    ldr r0, .Lloc_003da0
    bl import_veneer_000470

@ File offset 0x3c00.
.Lloc_003c00:
    ldr r0, .Lloc_003da4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003db8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003d9c
    bl import_veneer_000470

@ File offset 0x3c28.
.Lloc_003c28:
    ldr r0, .Lloc_003dbc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cd4
    ldr r0, .Lloc_003dbc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003cd4
    ldr r0, .Lloc_003dc0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003cac
    ldr r0, .Lloc_003dc0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003cac
    ldr r1, .Lloc_003dc4
    add r0, pc, #332  @ .Ldata_003dc8
    str r4, [r1]

@ File offset 0x3c7c.
.Lloc_003c7c:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003c7c
    ldr r0, .Lloc_003dc0
    bl import_veneer_000470

@ File offset 0x3cac.
.Lloc_003cac:
    ldr r0, .Lloc_003dc4
    ldr r1, .Lloc_003db8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003de4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_003dbc
    bl import_veneer_000470

@ File offset 0x3cd4.
.Lloc_003cd4:
    ldr r0, .Lloc_003de8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d88
    ldr r0, .Lloc_003de8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003d88
    ldr r0, .Lloc_003dec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003d58
    ldr r0, .Lloc_003dec
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003d58
    ldr r1, .Lloc_003df0
    add r0, pc, #204  @ .Ldata_003df4
    str r4, [r1]

@ File offset 0x3d28.
.Lloc_003d28:
    ldr r2, [r1]
    ldr r3, .Lliteral_003d94
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003d28
    ldr r0, .Lloc_003dec
    bl import_veneer_000470

@ File offset 0x3d58.
.Lloc_003d58:
    ldr r0, .Lloc_003df0
    ldr r1, .Lloc_003de4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_003e28
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_003de8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x3d88.
.Lloc_003d88:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x3d90.
.Lliteral_003d90:
    .word 0x3f32b8c3

@ File offset 0x3d94.
.Lliteral_003d94:
    .word 0x01000193

@ File offset 0x3d98.
.Lloc_003d98:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x3d9c.
.Lloc_003d9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x3da0.
.Lloc_003da0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x3da4.
.Lloc_003da4:
    .fill 0x4, 1, 0x00

@ File offset 0x3da8.
.Ldata_003da8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x3db8.
.Lloc_003db8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x3dbc.
.Lloc_003dbc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x3dc0.
.Lloc_003dc0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x3dc4.
.Lloc_003dc4:
    .fill 0x4, 1, 0x00

@ File offset 0x3dc8.
.Ldata_003dc8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x3de4.
.Lloc_003de4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x3de8.
.Lloc_003de8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x3dec.
.Lloc_003dec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x3df0.
.Lloc_003df0:
    .fill 0x4, 1, 0x00

@ File offset 0x3df4.
.Ldata_003df4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x3e28.
.Lloc_003e28:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x3e2c.
.type sub_003e2c, %function
sub_003e2c:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_003e2c, 0x2c0
    .set .Lloc_003e90, sub_003e2c + 0x64
    .set .Lloc_003ec0, sub_003e2c + 0x94
    .set .Lloc_003ee8, sub_003e2c + 0xbc
    .set .Lloc_003f3c, sub_003e2c + 0x110
    .set .Lloc_003f6c, sub_003e2c + 0x140
    .set .Lloc_003f94, sub_003e2c + 0x168
    .set .Lloc_003fe8, sub_003e2c + 0x1bc
    .set .Lloc_004018, sub_003e2c + 0x1ec
    .set .Lloc_004048, sub_003e2c + 0x21c
    .set .Lliteral_004050, sub_003e2c + 0x224
    .set .Lliteral_004054, sub_003e2c + 0x228
    .set .Lloc_004058, sub_003e2c + 0x22c
    .set .Lloc_00405c, sub_003e2c + 0x230
    .set .Lloc_004060, sub_003e2c + 0x234
    .set .Lloc_004064, sub_003e2c + 0x238
    .set .Ldata_004068, sub_003e2c + 0x23c
    .set .Lloc_004078, sub_003e2c + 0x24c
    .set .Lloc_00407c, sub_003e2c + 0x250
    .set .Lloc_004080, sub_003e2c + 0x254
    .set .Lloc_004084, sub_003e2c + 0x258
    .set .Ldata_004088, sub_003e2c + 0x25c
    .set .Lloc_0040a4, sub_003e2c + 0x278
    .set .Lloc_0040a8, sub_003e2c + 0x27c
    .set .Lloc_0040ac, sub_003e2c + 0x280
    .set .Lloc_0040b0, sub_003e2c + 0x284
    .set .Ldata_0040b4, sub_003e2c + 0x288
    .set .Lloc_0040e8, sub_003e2c + 0x2bc
#else
    ldr r0, .Lloc_004058
    vldr s0, .Lliteral_004050
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00405c
    ldr r4, .Lliteral_004054
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ee8
    ldr r0, .Lloc_00405c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003ee8
    ldr r0, .Lloc_004060
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003ec0
    ldr r0, .Lloc_004060
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_003ec0
    ldr r1, .Lloc_004064
    add r0, pc, #472  @ .Ldata_004068
    str r4, [r1]

@ File offset 0x3e90.
.Lloc_003e90:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003e90
    ldr r0, .Lloc_004060
    bl import_veneer_000470

@ File offset 0x3ec0.
.Lloc_003ec0:
    ldr r0, .Lloc_004064
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004078
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00405c
    bl import_veneer_000470

@ File offset 0x3ee8.
.Lloc_003ee8:
    ldr r0, .Lloc_00407c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f94
    ldr r0, .Lloc_00407c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003f94
    ldr r0, .Lloc_004080
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_003f6c
    ldr r0, .Lloc_004080
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_003f6c
    ldr r1, .Lloc_004084
    add r0, pc, #332  @ .Ldata_004088
    str r4, [r1]

@ File offset 0x3f3c.
.Lloc_003f3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003f3c
    ldr r0, .Lloc_004080
    bl import_veneer_000470

@ File offset 0x3f6c.
.Lloc_003f6c:
    ldr r0, .Lloc_004084
    ldr r1, .Lloc_004078
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0040a4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00407c
    bl import_veneer_000470

@ File offset 0x3f94.
.Lloc_003f94:
    ldr r0, .Lloc_0040a8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004048
    ldr r0, .Lloc_0040a8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004048
    ldr r0, .Lloc_0040ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004018
    ldr r0, .Lloc_0040ac
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004018
    ldr r1, .Lloc_0040b0
    add r0, pc, #204  @ .Ldata_0040b4
    str r4, [r1]

@ File offset 0x3fe8.
.Lloc_003fe8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004054
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_003fe8
    ldr r0, .Lloc_0040ac
    bl import_veneer_000470

@ File offset 0x4018.
.Lloc_004018:
    ldr r0, .Lloc_0040b0
    ldr r1, .Lloc_0040a4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0040e8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0040a8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4048.
.Lloc_004048:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4050.
.Lliteral_004050:
    .word 0x3f32b8c3

@ File offset 0x4054.
.Lliteral_004054:
    .word 0x01000193

@ File offset 0x4058.
.Lloc_004058:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x405c.
.Lloc_00405c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4060.
.Lloc_004060:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4064.
.Lloc_004064:
    .fill 0x4, 1, 0x00

@ File offset 0x4068.
.Ldata_004068:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4078.
.Lloc_004078:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x407c.
.Lloc_00407c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4080.
.Lloc_004080:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4084.
.Lloc_004084:
    .fill 0x4, 1, 0x00

@ File offset 0x4088.
.Ldata_004088:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x40a4.
.Lloc_0040a4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x40a8.
.Lloc_0040a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x40ac.
.Lloc_0040ac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x40b0.
.Lloc_0040b0:
    .fill 0x4, 1, 0x00

@ File offset 0x40b4.
.Ldata_0040b4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x40e8.
.Lloc_0040e8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x40ec.
.type sub_0040ec, %function
sub_0040ec:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_0040ec, 0x2c0
    .set .Lloc_004150, sub_0040ec + 0x64
    .set .Lloc_004180, sub_0040ec + 0x94
    .set .Lloc_0041a8, sub_0040ec + 0xbc
    .set .Lloc_0041fc, sub_0040ec + 0x110
    .set .Lloc_00422c, sub_0040ec + 0x140
    .set .Lloc_004254, sub_0040ec + 0x168
    .set .Lloc_0042a8, sub_0040ec + 0x1bc
    .set .Lloc_0042d8, sub_0040ec + 0x1ec
    .set .Lloc_004308, sub_0040ec + 0x21c
    .set .Lliteral_004310, sub_0040ec + 0x224
    .set .Lliteral_004314, sub_0040ec + 0x228
    .set .Lloc_004318, sub_0040ec + 0x22c
    .set .Lloc_00431c, sub_0040ec + 0x230
    .set .Lloc_004320, sub_0040ec + 0x234
    .set .Lloc_004324, sub_0040ec + 0x238
    .set .Ldata_004328, sub_0040ec + 0x23c
    .set .Lloc_004338, sub_0040ec + 0x24c
    .set .Lloc_00433c, sub_0040ec + 0x250
    .set .Lloc_004340, sub_0040ec + 0x254
    .set .Lloc_004344, sub_0040ec + 0x258
    .set .Ldata_004348, sub_0040ec + 0x25c
    .set .Lloc_004364, sub_0040ec + 0x278
    .set .Lloc_004368, sub_0040ec + 0x27c
    .set .Lloc_00436c, sub_0040ec + 0x280
    .set .Lloc_004370, sub_0040ec + 0x284
    .set .Ldata_004374, sub_0040ec + 0x288
    .set .Lloc_0043a8, sub_0040ec + 0x2bc
#else
    ldr r0, .Lloc_004318
    vldr s0, .Lliteral_004310
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00431c
    ldr r4, .Lliteral_004314
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0041a8
    ldr r0, .Lloc_00431c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0041a8
    ldr r0, .Lloc_004320
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004180
    ldr r0, .Lloc_004320
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004180
    ldr r1, .Lloc_004324
    add r0, pc, #472  @ .Ldata_004328
    str r4, [r1]

@ File offset 0x4150.
.Lloc_004150:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004150
    ldr r0, .Lloc_004320
    bl import_veneer_000470

@ File offset 0x4180.
.Lloc_004180:
    ldr r0, .Lloc_004324
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004338
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00431c
    bl import_veneer_000470

@ File offset 0x41a8.
.Lloc_0041a8:
    ldr r0, .Lloc_00433c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004254
    ldr r0, .Lloc_00433c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004254
    ldr r0, .Lloc_004340
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00422c
    ldr r0, .Lloc_004340
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_00422c
    ldr r1, .Lloc_004344
    add r0, pc, #332  @ .Ldata_004348
    str r4, [r1]

@ File offset 0x41fc.
.Lloc_0041fc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0041fc
    ldr r0, .Lloc_004340
    bl import_veneer_000470

@ File offset 0x422c.
.Lloc_00422c:
    ldr r0, .Lloc_004344
    ldr r1, .Lloc_004338
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004364
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00433c
    bl import_veneer_000470

@ File offset 0x4254.
.Lloc_004254:
    ldr r0, .Lloc_004368
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004308
    ldr r0, .Lloc_004368
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004308
    ldr r0, .Lloc_00436c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0042d8
    ldr r0, .Lloc_00436c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0042d8
    ldr r1, .Lloc_004370
    add r0, pc, #204  @ .Ldata_004374
    str r4, [r1]

@ File offset 0x42a8.
.Lloc_0042a8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004314
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0042a8
    ldr r0, .Lloc_00436c
    bl import_veneer_000470

@ File offset 0x42d8.
.Lloc_0042d8:
    ldr r0, .Lloc_004370
    ldr r1, .Lloc_004364
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0043a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004368
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4308.
.Lloc_004308:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4310.
.Lliteral_004310:
    .word 0x3f32b8c3

@ File offset 0x4314.
.Lliteral_004314:
    .word 0x01000193

@ File offset 0x4318.
.Lloc_004318:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x431c.
.Lloc_00431c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4320.
.Lloc_004320:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4324.
.Lloc_004324:
    .fill 0x4, 1, 0x00

@ File offset 0x4328.
.Ldata_004328:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4338.
.Lloc_004338:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x433c.
.Lloc_00433c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4340.
.Lloc_004340:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4344.
.Lloc_004344:
    .fill 0x4, 1, 0x00

@ File offset 0x4348.
.Ldata_004348:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4364.
.Lloc_004364:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4368.
.Lloc_004368:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x436c.
.Lloc_00436c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4370.
.Lloc_004370:
    .fill 0x4, 1, 0x00

@ File offset 0x4374.
.Ldata_004374:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x43a8.
.Lloc_0043a8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x43ac.
.type sub_0043ac, %function
sub_0043ac:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_0043ac, 0x2c0
    .set .Lloc_004410, sub_0043ac + 0x64
    .set .Lloc_004440, sub_0043ac + 0x94
    .set .Lloc_004468, sub_0043ac + 0xbc
    .set .Lloc_0044bc, sub_0043ac + 0x110
    .set .Lloc_0044ec, sub_0043ac + 0x140
    .set .Lloc_004514, sub_0043ac + 0x168
    .set .Lloc_004568, sub_0043ac + 0x1bc
    .set .Lloc_004598, sub_0043ac + 0x1ec
    .set .Lloc_0045c8, sub_0043ac + 0x21c
    .set .Lliteral_0045d0, sub_0043ac + 0x224
    .set .Lliteral_0045d4, sub_0043ac + 0x228
    .set .Lloc_0045d8, sub_0043ac + 0x22c
    .set .Lloc_0045dc, sub_0043ac + 0x230
    .set .Lloc_0045e0, sub_0043ac + 0x234
    .set .Lloc_0045e4, sub_0043ac + 0x238
    .set .Ldata_0045e8, sub_0043ac + 0x23c
    .set .Lloc_0045f8, sub_0043ac + 0x24c
    .set .Lloc_0045fc, sub_0043ac + 0x250
    .set .Lloc_004600, sub_0043ac + 0x254
    .set .Lloc_004604, sub_0043ac + 0x258
    .set .Ldata_004608, sub_0043ac + 0x25c
    .set .Lloc_004624, sub_0043ac + 0x278
    .set .Lloc_004628, sub_0043ac + 0x27c
    .set .Lloc_00462c, sub_0043ac + 0x280
    .set .Lloc_004630, sub_0043ac + 0x284
    .set .Ldata_004634, sub_0043ac + 0x288
    .set .Lloc_004668, sub_0043ac + 0x2bc
#else
    ldr r0, .Lloc_0045d8
    vldr s0, .Lliteral_0045d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0045dc
    ldr r4, .Lliteral_0045d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004468
    ldr r0, .Lloc_0045dc
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004468
    ldr r0, .Lloc_0045e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004440
    ldr r0, .Lloc_0045e0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004440
    ldr r1, .Lloc_0045e4
    add r0, pc, #472  @ .Ldata_0045e8
    str r4, [r1]

@ File offset 0x4410.
.Lloc_004410:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004410
    ldr r0, .Lloc_0045e0
    bl import_veneer_000470

@ File offset 0x4440.
.Lloc_004440:
    ldr r0, .Lloc_0045e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0045f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045dc
    bl import_veneer_000470

@ File offset 0x4468.
.Lloc_004468:
    ldr r0, .Lloc_0045fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004514
    ldr r0, .Lloc_0045fc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004514
    ldr r0, .Lloc_004600
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0044ec
    ldr r0, .Lloc_004600
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0044ec
    ldr r1, .Lloc_004604
    add r0, pc, #332  @ .Ldata_004608
    str r4, [r1]

@ File offset 0x44bc.
.Lloc_0044bc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0044bc
    ldr r0, .Lloc_004600
    bl import_veneer_000470

@ File offset 0x44ec.
.Lloc_0044ec:
    ldr r0, .Lloc_004604
    ldr r1, .Lloc_0045f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004624
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0045fc
    bl import_veneer_000470

@ File offset 0x4514.
.Lloc_004514:
    ldr r0, .Lloc_004628
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0045c8
    ldr r0, .Lloc_004628
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0045c8
    ldr r0, .Lloc_00462c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004598
    ldr r0, .Lloc_00462c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004598
    ldr r1, .Lloc_004630
    add r0, pc, #204  @ .Ldata_004634
    str r4, [r1]

@ File offset 0x4568.
.Lloc_004568:
    ldr r2, [r1]
    ldr r3, .Lliteral_0045d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004568
    ldr r0, .Lloc_00462c
    bl import_veneer_000470

@ File offset 0x4598.
.Lloc_004598:
    ldr r0, .Lloc_004630
    ldr r1, .Lloc_004624
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004668
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004628
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x45c8.
.Lloc_0045c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x45d0.
.Lliteral_0045d0:
    .word 0x3f32b8c3

@ File offset 0x45d4.
.Lliteral_0045d4:
    .word 0x01000193

@ File offset 0x45d8.
.Lloc_0045d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x45dc.
.Lloc_0045dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x45e0.
.Lloc_0045e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x45e4.
.Lloc_0045e4:
    .fill 0x4, 1, 0x00

@ File offset 0x45e8.
.Ldata_0045e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x45f8.
.Lloc_0045f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x45fc.
.Lloc_0045fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4600.
.Lloc_004600:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4604.
.Lloc_004604:
    .fill 0x4, 1, 0x00

@ File offset 0x4608.
.Ldata_004608:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4624.
.Lloc_004624:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4628.
.Lloc_004628:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x462c.
.Lloc_00462c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4630.
.Lloc_004630:
    .fill 0x4, 1, 0x00

@ File offset 0x4634.
.Ldata_004634:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4668.
.Lloc_004668:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x466c.
.type sub_00466c, %function
sub_00466c:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_00466c, 0x2c0
    .set .Lloc_0046d0, sub_00466c + 0x64
    .set .Lloc_004700, sub_00466c + 0x94
    .set .Lloc_004728, sub_00466c + 0xbc
    .set .Lloc_00477c, sub_00466c + 0x110
    .set .Lloc_0047ac, sub_00466c + 0x140
    .set .Lloc_0047d4, sub_00466c + 0x168
    .set .Lloc_004828, sub_00466c + 0x1bc
    .set .Lloc_004858, sub_00466c + 0x1ec
    .set .Lloc_004888, sub_00466c + 0x21c
    .set .Lliteral_004890, sub_00466c + 0x224
    .set .Lliteral_004894, sub_00466c + 0x228
    .set .Lloc_004898, sub_00466c + 0x22c
    .set .Lloc_00489c, sub_00466c + 0x230
    .set .Lloc_0048a0, sub_00466c + 0x234
    .set .Lloc_0048a4, sub_00466c + 0x238
    .set .Ldata_0048a8, sub_00466c + 0x23c
    .set .Lloc_0048b8, sub_00466c + 0x24c
    .set .Lloc_0048bc, sub_00466c + 0x250
    .set .Lloc_0048c0, sub_00466c + 0x254
    .set .Lloc_0048c4, sub_00466c + 0x258
    .set .Ldata_0048c8, sub_00466c + 0x25c
    .set .Lloc_0048e4, sub_00466c + 0x278
    .set .Lloc_0048e8, sub_00466c + 0x27c
    .set .Lloc_0048ec, sub_00466c + 0x280
    .set .Lloc_0048f0, sub_00466c + 0x284
    .set .Ldata_0048f4, sub_00466c + 0x288
    .set .Lloc_004928, sub_00466c + 0x2bc
#else
    ldr r0, .Lloc_004898
    vldr s0, .Lliteral_004890
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00489c
    ldr r4, .Lliteral_004894
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004728
    ldr r0, .Lloc_00489c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004728
    ldr r0, .Lloc_0048a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004700
    ldr r0, .Lloc_0048a0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004700
    ldr r1, .Lloc_0048a4
    add r0, pc, #472  @ .Ldata_0048a8
    str r4, [r1]

@ File offset 0x46d0.
.Lloc_0046d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0046d0
    ldr r0, .Lloc_0048a0
    bl import_veneer_000470

@ File offset 0x4700.
.Lloc_004700:
    ldr r0, .Lloc_0048a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0048b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00489c
    bl import_veneer_000470

@ File offset 0x4728.
.Lloc_004728:
    ldr r0, .Lloc_0048bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047d4
    ldr r0, .Lloc_0048bc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0047d4
    ldr r0, .Lloc_0048c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0047ac
    ldr r0, .Lloc_0048c0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0047ac
    ldr r1, .Lloc_0048c4
    add r0, pc, #332  @ .Ldata_0048c8
    str r4, [r1]

@ File offset 0x477c.
.Lloc_00477c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00477c
    ldr r0, .Lloc_0048c0
    bl import_veneer_000470

@ File offset 0x47ac.
.Lloc_0047ac:
    ldr r0, .Lloc_0048c4
    ldr r1, .Lloc_0048b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0048e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0048bc
    bl import_veneer_000470

@ File offset 0x47d4.
.Lloc_0047d4:
    ldr r0, .Lloc_0048e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004888
    ldr r0, .Lloc_0048e8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004888
    ldr r0, .Lloc_0048ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004858
    ldr r0, .Lloc_0048ec
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004858
    ldr r1, .Lloc_0048f0
    add r0, pc, #204  @ .Ldata_0048f4
    str r4, [r1]

@ File offset 0x4828.
.Lloc_004828:
    ldr r2, [r1]
    ldr r3, .Lliteral_004894
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004828
    ldr r0, .Lloc_0048ec
    bl import_veneer_000470

@ File offset 0x4858.
.Lloc_004858:
    ldr r0, .Lloc_0048f0
    ldr r1, .Lloc_0048e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004928
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0048e8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4888.
.Lloc_004888:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4890.
.Lliteral_004890:
    .word 0x3f32b8c3

@ File offset 0x4894.
.Lliteral_004894:
    .word 0x01000193

@ File offset 0x4898.
.Lloc_004898:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x489c.
.Lloc_00489c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x48a0.
.Lloc_0048a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x48a4.
.Lloc_0048a4:
    .fill 0x4, 1, 0x00

@ File offset 0x48a8.
.Ldata_0048a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x48b8.
.Lloc_0048b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x48bc.
.Lloc_0048bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x48c0.
.Lloc_0048c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x48c4.
.Lloc_0048c4:
    .fill 0x4, 1, 0x00

@ File offset 0x48c8.
.Ldata_0048c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x48e4.
.Lloc_0048e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x48e8.
.Lloc_0048e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x48ec.
.Lloc_0048ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x48f0.
.Lloc_0048f0:
    .fill 0x4, 1, 0x00

@ File offset 0x48f4.
.Ldata_0048f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4928.
.Lloc_004928:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x492c.
.type sub_00492c, %function
sub_00492c:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_00492c, 0x2c0
    .set .Lloc_004990, sub_00492c + 0x64
    .set .Lloc_0049c0, sub_00492c + 0x94
    .set .Lloc_0049e8, sub_00492c + 0xbc
    .set .Lloc_004a3c, sub_00492c + 0x110
    .set .Lloc_004a6c, sub_00492c + 0x140
    .set .Lloc_004a94, sub_00492c + 0x168
    .set .Lloc_004ae8, sub_00492c + 0x1bc
    .set .Lloc_004b18, sub_00492c + 0x1ec
    .set .Lloc_004b48, sub_00492c + 0x21c
    .set .Lliteral_004b50, sub_00492c + 0x224
    .set .Lliteral_004b54, sub_00492c + 0x228
    .set .Lloc_004b58, sub_00492c + 0x22c
    .set .Lloc_004b5c, sub_00492c + 0x230
    .set .Lloc_004b60, sub_00492c + 0x234
    .set .Lloc_004b64, sub_00492c + 0x238
    .set .Ldata_004b68, sub_00492c + 0x23c
    .set .Lloc_004b78, sub_00492c + 0x24c
    .set .Lloc_004b7c, sub_00492c + 0x250
    .set .Lloc_004b80, sub_00492c + 0x254
    .set .Lloc_004b84, sub_00492c + 0x258
    .set .Ldata_004b88, sub_00492c + 0x25c
    .set .Lloc_004ba4, sub_00492c + 0x278
    .set .Lloc_004ba8, sub_00492c + 0x27c
    .set .Lloc_004bac, sub_00492c + 0x280
    .set .Lloc_004bb0, sub_00492c + 0x284
    .set .Ldata_004bb4, sub_00492c + 0x288
    .set .Lloc_004be8, sub_00492c + 0x2bc
#else
    ldr r0, .Lloc_004b58
    vldr s0, .Lliteral_004b50
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004b5c
    ldr r4, .Lliteral_004b54
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049e8
    ldr r0, .Lloc_004b5c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0049e8
    ldr r0, .Lloc_004b60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0049c0
    ldr r0, .Lloc_004b60
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_0049c0
    ldr r1, .Lloc_004b64
    add r0, pc, #472  @ .Ldata_004b68
    str r4, [r1]

@ File offset 0x4990.
.Lloc_004990:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004990
    ldr r0, .Lloc_004b60
    bl import_veneer_000470

@ File offset 0x49c0.
.Lloc_0049c0:
    ldr r0, .Lloc_004b64
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004b78
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b5c
    bl import_veneer_000470

@ File offset 0x49e8.
.Lloc_0049e8:
    ldr r0, .Lloc_004b7c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a94
    ldr r0, .Lloc_004b7c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004a94
    ldr r0, .Lloc_004b80
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004a6c
    ldr r0, .Lloc_004b80
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004a6c
    ldr r1, .Lloc_004b84
    add r0, pc, #332  @ .Ldata_004b88
    str r4, [r1]

@ File offset 0x4a3c.
.Lloc_004a3c:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004a3c
    ldr r0, .Lloc_004b80
    bl import_veneer_000470

@ File offset 0x4a6c.
.Lloc_004a6c:
    ldr r0, .Lloc_004b84
    ldr r1, .Lloc_004b78
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004ba4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004b7c
    bl import_veneer_000470

@ File offset 0x4a94.
.Lloc_004a94:
    ldr r0, .Lloc_004ba8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b48
    ldr r0, .Lloc_004ba8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004b48
    ldr r0, .Lloc_004bac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004b18
    ldr r0, .Lloc_004bac
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004b18
    ldr r1, .Lloc_004bb0
    add r0, pc, #204  @ .Ldata_004bb4
    str r4, [r1]

@ File offset 0x4ae8.
.Lloc_004ae8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004b54
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004ae8
    ldr r0, .Lloc_004bac
    bl import_veneer_000470

@ File offset 0x4b18.
.Lloc_004b18:
    ldr r0, .Lloc_004bb0
    ldr r1, .Lloc_004ba4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004be8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004ba8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4b48.
.Lloc_004b48:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4b50.
.Lliteral_004b50:
    .word 0x3f32b8c3

@ File offset 0x4b54.
.Lliteral_004b54:
    .word 0x01000193

@ File offset 0x4b58.
.Lloc_004b58:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4b5c.
.Lloc_004b5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4b60.
.Lloc_004b60:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4b64.
.Lloc_004b64:
    .fill 0x4, 1, 0x00

@ File offset 0x4b68.
.Ldata_004b68:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4b78.
.Lloc_004b78:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4b7c.
.Lloc_004b7c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4b80.
.Lloc_004b80:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4b84.
.Lloc_004b84:
    .fill 0x4, 1, 0x00

@ File offset 0x4b88.
.Ldata_004b88:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4ba4.
.Lloc_004ba4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4ba8.
.Lloc_004ba8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4bac.
.Lloc_004bac:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4bb0.
.Lloc_004bb0:
    .fill 0x4, 1, 0x00

@ File offset 0x4bb4.
.Ldata_004bb4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4be8.
.Lloc_004be8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4bec.
.type sub_004bec, %function
sub_004bec:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_004bec, 0x2c0
    .set .Lloc_004c50, sub_004bec + 0x64
    .set .Lloc_004c80, sub_004bec + 0x94
    .set .Lloc_004ca8, sub_004bec + 0xbc
    .set .Lloc_004cfc, sub_004bec + 0x110
    .set .Lloc_004d2c, sub_004bec + 0x140
    .set .Lloc_004d54, sub_004bec + 0x168
    .set .Lloc_004da8, sub_004bec + 0x1bc
    .set .Lloc_004dd8, sub_004bec + 0x1ec
    .set .Lloc_004e08, sub_004bec + 0x21c
    .set .Lliteral_004e10, sub_004bec + 0x224
    .set .Lliteral_004e14, sub_004bec + 0x228
    .set .Lloc_004e18, sub_004bec + 0x22c
    .set .Lloc_004e1c, sub_004bec + 0x230
    .set .Lloc_004e20, sub_004bec + 0x234
    .set .Lloc_004e24, sub_004bec + 0x238
    .set .Ldata_004e28, sub_004bec + 0x23c
    .set .Lloc_004e38, sub_004bec + 0x24c
    .set .Lloc_004e3c, sub_004bec + 0x250
    .set .Lloc_004e40, sub_004bec + 0x254
    .set .Lloc_004e44, sub_004bec + 0x258
    .set .Ldata_004e48, sub_004bec + 0x25c
    .set .Lloc_004e64, sub_004bec + 0x278
    .set .Lloc_004e68, sub_004bec + 0x27c
    .set .Lloc_004e6c, sub_004bec + 0x280
    .set .Lloc_004e70, sub_004bec + 0x284
    .set .Ldata_004e74, sub_004bec + 0x288
    .set .Lloc_004ea8, sub_004bec + 0x2bc
#else
    ldr r0, .Lloc_004e18
    vldr s0, .Lliteral_004e10
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_004e1c
    ldr r4, .Lliteral_004e14
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004ca8
    ldr r0, .Lloc_004e1c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004ca8
    ldr r0, .Lloc_004e20
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004c80
    ldr r0, .Lloc_004e20
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004c80
    ldr r1, .Lloc_004e24
    add r0, pc, #472  @ .Ldata_004e28
    str r4, [r1]

@ File offset 0x4c50.
.Lloc_004c50:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004c50
    ldr r0, .Lloc_004e20
    bl import_veneer_000470

@ File offset 0x4c80.
.Lloc_004c80:
    ldr r0, .Lloc_004e24
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004e38
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e1c
    bl import_veneer_000470

@ File offset 0x4ca8.
.Lloc_004ca8:
    ldr r0, .Lloc_004e3c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d54
    ldr r0, .Lloc_004e3c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004d54
    ldr r0, .Lloc_004e40
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004d2c
    ldr r0, .Lloc_004e40
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004d2c
    ldr r1, .Lloc_004e44
    add r0, pc, #332  @ .Ldata_004e48
    str r4, [r1]

@ File offset 0x4cfc.
.Lloc_004cfc:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004cfc
    ldr r0, .Lloc_004e40
    bl import_veneer_000470

@ File offset 0x4d2c.
.Lloc_004d2c:
    ldr r0, .Lloc_004e44
    ldr r1, .Lloc_004e38
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004e64
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_004e3c
    bl import_veneer_000470

@ File offset 0x4d54.
.Lloc_004d54:
    ldr r0, .Lloc_004e68
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004e08
    ldr r0, .Lloc_004e68
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004e08
    ldr r0, .Lloc_004e6c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004dd8
    ldr r0, .Lloc_004e6c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004dd8
    ldr r1, .Lloc_004e70
    add r0, pc, #204  @ .Ldata_004e74
    str r4, [r1]

@ File offset 0x4da8.
.Lloc_004da8:
    ldr r2, [r1]
    ldr r3, .Lliteral_004e14
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004da8
    ldr r0, .Lloc_004e6c
    bl import_veneer_000470

@ File offset 0x4dd8.
.Lloc_004dd8:
    ldr r0, .Lloc_004e70
    ldr r1, .Lloc_004e64
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_004ea8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_004e68
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x4e08.
.Lloc_004e08:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x4e10.
.Lliteral_004e10:
    .word 0x3f32b8c3

@ File offset 0x4e14.
.Lliteral_004e14:
    .word 0x01000193

@ File offset 0x4e18.
.Lloc_004e18:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x4e1c.
.Lloc_004e1c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x4e20.
.Lloc_004e20:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x4e24.
.Lloc_004e24:
    .fill 0x4, 1, 0x00

@ File offset 0x4e28.
.Ldata_004e28:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x4e38.
.Lloc_004e38:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x4e3c.
.Lloc_004e3c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x4e40.
.Lloc_004e40:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x4e44.
.Lloc_004e44:
    .fill 0x4, 1, 0x00

@ File offset 0x4e48.
.Ldata_004e48:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x4e64.
.Lloc_004e64:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x4e68.
.Lloc_004e68:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x4e6c.
.Lloc_004e6c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x4e70.
.Lloc_004e70:
    .fill 0x4, 1, 0x00

@ File offset 0x4e74.
.Ldata_004e74:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x4ea8.
.Lloc_004ea8:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x4eac.
.type sub_004eac, %function
sub_004eac:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_004eac, 0x2c0
    .set .Lloc_004f10, sub_004eac + 0x64
    .set .Lloc_004f40, sub_004eac + 0x94
    .set .Lloc_004f68, sub_004eac + 0xbc
    .set .Lloc_004fbc, sub_004eac + 0x110
    .set .Lloc_004fec, sub_004eac + 0x140
    .set .Lloc_005014, sub_004eac + 0x168
    .set .Lloc_005068, sub_004eac + 0x1bc
    .set .Lloc_005098, sub_004eac + 0x1ec
    .set .Lloc_0050c8, sub_004eac + 0x21c
    .set .Lliteral_0050d0, sub_004eac + 0x224
    .set .Lliteral_0050d4, sub_004eac + 0x228
    .set .Lloc_0050d8, sub_004eac + 0x22c
    .set .Lloc_0050dc, sub_004eac + 0x230
    .set .Lloc_0050e0, sub_004eac + 0x234
    .set .Lloc_0050e4, sub_004eac + 0x238
    .set .Ldata_0050e8, sub_004eac + 0x23c
    .set .Lloc_0050f8, sub_004eac + 0x24c
    .set .Lloc_0050fc, sub_004eac + 0x250
    .set .Lloc_005100, sub_004eac + 0x254
    .set .Lloc_005104, sub_004eac + 0x258
    .set .Ldata_005108, sub_004eac + 0x25c
    .set .Lloc_005124, sub_004eac + 0x278
    .set .Lloc_005128, sub_004eac + 0x27c
    .set .Lloc_00512c, sub_004eac + 0x280
    .set .Lloc_005130, sub_004eac + 0x284
    .set .Ldata_005134, sub_004eac + 0x288
    .set .Lloc_005168, sub_004eac + 0x2bc
#else
    ldr r0, .Lloc_0050d8
    vldr s0, .Lliteral_0050d0
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0050dc
    ldr r4, .Lliteral_0050d4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f68
    ldr r0, .Lloc_0050dc
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004f68
    ldr r0, .Lloc_0050e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004f40
    ldr r0, .Lloc_0050e0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_004f40
    ldr r1, .Lloc_0050e4
    add r0, pc, #472  @ .Ldata_0050e8
    str r4, [r1]

@ File offset 0x4f10.
.Lloc_004f10:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004f10
    ldr r0, .Lloc_0050e0
    bl import_veneer_000470

@ File offset 0x4f40.
.Lloc_004f40:
    ldr r0, .Lloc_0050e4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0050f8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050dc
    bl import_veneer_000470

@ File offset 0x4f68.
.Lloc_004f68:
    ldr r0, .Lloc_0050fc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005014
    ldr r0, .Lloc_0050fc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_005014
    ldr r0, .Lloc_005100
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_004fec
    ldr r0, .Lloc_005100
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_004fec
    ldr r1, .Lloc_005104
    add r0, pc, #332  @ .Ldata_005108
    str r4, [r1]

@ File offset 0x4fbc.
.Lloc_004fbc:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_004fbc
    ldr r0, .Lloc_005100
    bl import_veneer_000470

@ File offset 0x4fec.
.Lloc_004fec:
    ldr r0, .Lloc_005104
    ldr r1, .Lloc_0050f8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_005124
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0050fc
    bl import_veneer_000470

@ File offset 0x5014.
.Lloc_005014:
    ldr r0, .Lloc_005128
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0050c8
    ldr r0, .Lloc_005128
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0050c8
    ldr r0, .Lloc_00512c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005098
    ldr r0, .Lloc_00512c
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_005098
    ldr r1, .Lloc_005130
    add r0, pc, #204  @ .Ldata_005134
    str r4, [r1]

@ File offset 0x5068.
.Lloc_005068:
    ldr r2, [r1]
    ldr r3, .Lliteral_0050d4
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005068
    ldr r0, .Lloc_00512c
    bl import_veneer_000470

@ File offset 0x5098.
.Lloc_005098:
    ldr r0, .Lloc_005130
    ldr r1, .Lloc_005124
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_005168
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_005128
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x50c8.
.Lloc_0050c8:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x50d0.
.Lliteral_0050d0:
    .word 0x3f32b8c3

@ File offset 0x50d4.
.Lliteral_0050d4:
    .word 0x01000193

@ File offset 0x50d8.
.Lloc_0050d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x50dc.
.Lloc_0050dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x50e0.
.Lloc_0050e0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x50e4.
.Lloc_0050e4:
    .fill 0x4, 1, 0x00

@ File offset 0x50e8.
.Ldata_0050e8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x50f8.
.Lloc_0050f8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x50fc.
.Lloc_0050fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x5100.
.Lloc_005100:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x5104.
.Lloc_005104:
    .fill 0x4, 1, 0x00

@ File offset 0x5108.
.Ldata_005108:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x5124.
.Lloc_005124:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x5128.
.Lloc_005128:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x512c.
.Lloc_00512c:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x5130.
.Lloc_005130:
    .fill 0x4, 1, 0x00

@ File offset 0x5134.
.Ldata_005134:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5168.
.Lloc_005168:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x516c.
.type sub_00516c, %function
sub_00516c:
#ifdef CRO_USE_CPP
    cpp_body evolution_initialize_scenegraph_at_00516c, 0x2c0
    .set .Lloc_0051d0, sub_00516c + 0x64
    .set .Lloc_005200, sub_00516c + 0x94
    .set .Lloc_005228, sub_00516c + 0xbc
    .set .Lloc_00527c, sub_00516c + 0x110
    .set .Lloc_0052ac, sub_00516c + 0x140
    .set .Lloc_0052d4, sub_00516c + 0x168
    .set .Lloc_005328, sub_00516c + 0x1bc
    .set .Lloc_005358, sub_00516c + 0x1ec
    .set .Lloc_005388, sub_00516c + 0x21c
    .set .Lliteral_005390, sub_00516c + 0x224
    .set .Lliteral_005394, sub_00516c + 0x228
    .set .Lloc_005398, sub_00516c + 0x22c
    .set .Lloc_00539c, sub_00516c + 0x230
    .set .Lloc_0053a0, sub_00516c + 0x234
    .set .Lloc_0053a4, sub_00516c + 0x238
    .set .Ldata_0053a8, sub_00516c + 0x23c
    .set .Lloc_0053b8, sub_00516c + 0x24c
    .set .Lloc_0053bc, sub_00516c + 0x250
    .set .Lloc_0053c0, sub_00516c + 0x254
    .set .Lloc_0053c4, sub_00516c + 0x258
    .set .Ldata_0053c8, sub_00516c + 0x25c
    .set .Lloc_0053e4, sub_00516c + 0x278
    .set .Lloc_0053e8, sub_00516c + 0x27c
    .set .Lloc_0053ec, sub_00516c + 0x280
    .set .Lloc_0053f0, sub_00516c + 0x284
    .set .Ldata_0053f4, sub_00516c + 0x288
    .set .Lloc_005428, sub_00516c + 0x2bc
#else
    ldr r0, .Lloc_005398
    vldr s0, .Lliteral_005390
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00539c
    ldr r4, .Lliteral_005394
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005228
    ldr r0, .Lloc_00539c
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_005228
    ldr r0, .Lloc_0053a0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005200
    ldr r0, .Lloc_0053a0
    bl import_veneer_000468
    cmp r0, #0
    beq .Lloc_005200
    ldr r1, .Lloc_0053a4
    add r0, pc, #472  @ .Ldata_0053a8
    str r4, [r1]

@ File offset 0x51d0.
.Lloc_0051d0:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0051d0
    ldr r0, .Lloc_0053a0
    bl import_veneer_000470

@ File offset 0x5200.
.Lloc_005200:
    ldr r0, .Lloc_0053a4
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0053b8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00539c
    bl import_veneer_000470

@ File offset 0x5228.
.Lloc_005228:
    ldr r0, .Lloc_0053bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052d4
    ldr r0, .Lloc_0053bc
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0052d4
    ldr r0, .Lloc_0053c0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0052ac
    ldr r0, .Lloc_0053c0
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_0052ac
    ldr r1, .Lloc_0053c4
    add r0, pc, #332  @ .Ldata_0053c8
    str r4, [r1]

@ File offset 0x527c.
.Lloc_00527c:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00527c
    ldr r0, .Lloc_0053c0
    bl import_veneer_000470

@ File offset 0x52ac.
.Lloc_0052ac:
    ldr r0, .Lloc_0053c4
    ldr r1, .Lloc_0053b8
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_0053e4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0053bc
    bl import_veneer_000470

@ File offset 0x52d4.
.Lloc_0052d4:
    ldr r0, .Lloc_0053e8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005388
    ldr r0, .Lloc_0053e8
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_005388
    ldr r0, .Lloc_0053ec
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_005358
    ldr r0, .Lloc_0053ec
    bl import_veneer_000468
    cmp r0, #0
    nop {0}
    beq .Lloc_005358
    ldr r1, .Lloc_0053f0
    add r0, pc, #204  @ .Ldata_0053f4
    str r4, [r1]

@ File offset 0x5328.
.Lloc_005328:
    ldr r2, [r1]
    ldr r3, .Lliteral_005394
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_005328
    ldr r0, .Lloc_0053ec
    bl import_veneer_000470

@ File offset 0x5358.
.Lloc_005358:
    ldr r0, .Lloc_0053f0
    ldr r1, .Lloc_0053e4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000478
    ldr r0, .Lloc_005428
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0053e8
    pop {r4, lr}
    b import_veneer_000470

@ File offset 0x5388.
.Lloc_005388:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x5390.
.Lliteral_005390:
    .word 0x3f32b8c3

@ File offset 0x5394.
.Lliteral_005394:
    .word 0x01000193

@ File offset 0x5398.
.Lloc_005398:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x539c.
.Lloc_00539c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x53a0.
.Lloc_0053a0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x53a4.
.Lloc_0053a4:
    .fill 0x4, 1, 0x00

@ File offset 0x53a8.
.Ldata_0053a8:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x53b8.
.Lloc_0053b8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x53bc.
.Lloc_0053bc:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x53c0.
.Lloc_0053c0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x53c4.
.Lloc_0053c4:
    .fill 0x4, 1, 0x00

@ File offset 0x53c8.
.Ldata_0053c8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x53e4.
.Lloc_0053e4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x53e8.
.Lloc_0053e8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x53ec.
.Lloc_0053ec:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x53f0.
.Lloc_0053f0:
    .fill 0x4, 1, 0x00

@ File offset 0x53f4.
.Ldata_0053f4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x5428.
.Lloc_005428:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x542c.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x54dc.
.Lloc_0054dc:
    .fill 0x4, 1, 0x00

@ File offset 0x54e0.
.Lloc_0054e0:
    .fill 0x4, 1, 0x00

@ File offset 0x54e4.
.Lloc_0054e4:
    .fill 0x4, 1, 0x00

@ File offset 0x54e8.
.Lloc_0054e8:
    .fill 0x4, 1, 0x00

@ File offset 0x54ec.
.Lloc_0054ec:
    .fill 0x4, 1, 0x00

@ File offset 0x54f0.
.Lloc_0054f0:
    .fill 0x4, 1, 0x00

@ File offset 0x54f4.
.Lloc_0054f4:
    .fill 0x4, 1, 0x00

@ File offset 0x54f8.
.Lloc_0054f8:
    .fill 0x4, 1, 0x00

@ File offset 0x54fc.
.Lloc_0054fc:
    .fill 0x4, 1, 0x00

@ File offset 0x5500.
.Lloc_005500:
    .fill 0x4, 1, 0x00

@ File offset 0x5504.
.Lloc_005504:
    .fill 0x4, 1, 0x00

@ File offset 0x5508.
.Lloc_005508:
    .fill 0x4, 1, 0x00

@ File offset 0x550c.
.Lloc_00550c:
    .fill 0x4, 1, 0x00

@ File offset 0x5510.
text_end:
    .fill 0xaf0, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
@ File offset 0x6000.
rodata_start:
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000003

@ Import _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x0000a002, 0x00000000
    .word 0x0000a400

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000005

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402, 0x00000000
    .word 0x00002802, 0x00000000, 0x00002c02, 0x00000000
    .word 0x00003002

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000004

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402, 0x00000000
    .word 0x00002802, 0x00000000, 0x00002c02

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00000002, 0x00000000
    .word 0x0000a002

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00002402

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
    .word 0x7041334e, 0x6f543470, 0x30336c6f, 0x6d6d6f43
    .word 0x654d6e6f, 0x67617373, 0x6e695765, 0x4d776f64
    .word 0x70696e61, 0x74616c75, 0x3331726f, 0x65764549
    .word 0x6148746e, 0x656c646e, 0x4e004572, 0x70704133
    .word 0x70704137, 0x6f6d6544, 0x70413431, 0x6d654470
    .word 0x6974556f, 0x7974696c, 0x45493331, 0x746e6576
    .word 0x646e6148, 0x4572656c, 0x61334e00, 0x74347070
    .word 0x316c6f6f, 0x6f775434, 0x74747542, 0x56736e6f
    .word 0x31776569, 0x76454933, 0x48746e65, 0x6c646e61
    .word 0x00457265, 0x6667344e, 0x7034326c, 0x31636f72
    .word 0x73614231, 0x6f725065, 0x73736563, 0x354e0045
    .word 0x6e697270, 0x4d313174, 0x61436773, 0x61626c6c
    .word 0x00456b63, 0x654e364e, 0x70704174, 0x6f764539
    .word 0x6974756c, 0x32316e6f, 0x6d617246, 0x63614665
    .word 0x79726f74, 0x364e0045, 0x4174654e, 0x45397070
    .word 0x756c6f76, 0x6e6f6974, 0x76453331, 0x74756c6f
    .word 0x506e6f69, 0x45636f72, 0x4e364e00, 0x70417465
    .word 0x76453970, 0x74756c6f, 0x316e6f69, 0x6f764533
    .word 0x6974756c, 0x6f576e6f, 0x00456b72, 0x654e364e
    .word 0x70704174, 0x6f764539, 0x6974756c, 0x33316e6f
    .word 0x6d617246, 0x69775365, 0x65686374, 0x4e004572
    .word 0x74654e36, 0x39707041, 0x6c6f7645, 0x6f697475
    .word 0x5534316e, 0x72657070, 0x77656956, 0x6d65445f
    .word 0x4933316f, 0x6e657645, 0x6e614874, 0x72656c64
    .word 0x364e0045, 0x4174654e, 0x45397070, 0x756c6f76
    .word 0x6e6f6974, 0x70553431, 0x56726570, 0x5f776569
    .word 0x6f6d6544, 0x364e0045, 0x4174654e, 0x45397070
    .word 0x756c6f76, 0x6e6f6974, 0x72463531, 0x5f656d61
    .word 0x63656843, 0x7a61576b, 0x4e004561, 0x74654e36
    .word 0x39707041, 0x6c6f7645, 0x6f697475, 0x4536316e
    .word 0x756c6f76, 0x6e6f6974, 0x6c697542, 0x45726564
    .word 0x4e364e00, 0x70417465, 0x76453970, 0x74756c6f
    .word 0x316e6f69, 0x61724636, 0x435f656d, 0x6b636568
    .word 0x616b755a, 0x4e00456e, 0x74654e36, 0x39707041
    .word 0x6c6f7645, 0x6f697475, 0x4137316e, 0x696c7070
    .word 0x69746163, 0x79536e6f, 0x6d657473, 0x364e0045
    .word 0x4174654e, 0x45397070, 0x756c6f76, 0x6e6f6974
    .word 0x72463931, 0x5f656d61, 0x6c6f7645, 0x6f697475
    .word 0x6d65446e, 0x4436316f, 0x79616c65, 0x47426465
    .word 0x6168434d, 0x4565676e, 0x4e364e00, 0x70417465
    .word 0x76453970, 0x74756c6f, 0x316e6f69, 0x61724639
    .word 0x455f656d, 0x756c6f76, 0x6e6f6974, 0x6f6d6544
    .word 0x364e0045, 0x4174654e, 0x45397070, 0x756c6f76
    .word 0x6e6f6974, 0x6f4c3931, 0x56726577, 0x5f776569
    .word 0x656c6553, 0x6f697463, 0x4933316e, 0x6e657645
    .word 0x6e614874, 0x72656c64, 0x364e0045, 0x4174654e
    .word 0x45397070, 0x756c6f76, 0x6e6f6974, 0x6f4c3931
    .word 0x56726577, 0x5f776569, 0x656c6553, 0x6f697463
    .word 0x4e00456e, 0x74654e36, 0x39707041, 0x6c6f7645
    .word 0x6f697475, 0x4630326e, 0x656d6172, 0x6961575f
    .word 0x726f4674, 0x6f6d6544, 0x45646e45, 0x4e364e00
    .word 0x70417465, 0x76453970, 0x74756c6f, 0x326e6f69
    .word 0x6f764532, 0x6974756c, 0x69566e6f, 0x6f437765
    .word 0x6961746e, 0x4572656e, 0x44374e00, 0x4c6f6d65
    .word 0x53386269, 0x65757165, 0x3165636e, 0x71655336
    .word 0x636e6575, 0x6c614365, 0x6361426c, 0x4e00456b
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
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x40, 1, 0x00

@ Import _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .fill 0x30, 1, 0x00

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
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffff5c, 0x00000000, 0x00000000, 0x00000000
    .fill 0xc, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x34, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd0, 0x00000000, 0x00000000, 0x00000000
    .fill 0x6c, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x30, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .fill 0x5c, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x30, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0xffffffd8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x8, 1, 0x00
    .word 0xffffffd4, 0x00000000, 0x00000000, 0x00000000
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
    .fill 0x8, 1, 0x00
    .word 0xffffff60, 0x00000000, 0x00000000, 0x00000000
    .fill 0x14, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .fill 0x4, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .fill 0x8, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .fill 0x10, 1, 0x00

@ Import _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .fill 0x28, 1, 0x00
    .word 0xffffffdc, 0x00000000, 0x00000000, 0x00000000
    .fill 0x5dc, 1, 0x00

@ File offset 0x7000.
code_range_end:
module_name:
    .asciz "Evolution"

@ File offset 0x700a.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x700c.
segments:
    .word 0x000180, 0x5390, 0  @ segment 0
    .word 0x006000, 0xa3c, 1  @ segment 1
    .word 0x00b490, 0x78, 2  @ segment 2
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
import_modules:
    .word 0x0085b4, 0x008574, 0, 0x008574, 6  @ AppDemo
    .word 0x0085bc, 0x008574, 0, 0x0085a4, 2  @ SequencePlayer

@ File offset 0x709c.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00046c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000474 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00005d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00005d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00005e41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002fdc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00329c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00355c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00381c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003adc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003d9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00405c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00431c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00489c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e1c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00539c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002ffc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00357c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00383c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003afc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dbc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00407c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00433c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e3c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050fc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003028 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003868 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004368 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004628 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005128 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002fe0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003560 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004060 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004320 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b60 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003000 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003580 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003840 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b00 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dc0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004080 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004340 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004600 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b80 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e40 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005100 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00302c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00386c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b2c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040ac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00436c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00462c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048ec - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bac - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e6c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_00512c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006741, 2, 0, 0, 0, 0x0
    cro_patch 0x000096c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006581, 2, 0, 0, 0, 0x0
    cro_patch 0x00009501, 2, 1, 0, 0, 0x0
    cro_patch 0x000065c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009541, 2, 1, 0, 0, 0x0
    cro_patch 0x00006681, 2, 0, 0, 0, 0x0
    cro_patch 0x00009601, 2, 1, 0, 0, 0x0
    cro_patch 0x00006641, 2, 0, 0, 0, 0x0
    cro_patch 0x000095c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006941, 2, 0, 0, 0, 0x0
    cro_patch 0x000098c1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006a41, 2, 0, 0, 0, 0x0
    cro_patch 0x000099c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch 0x00009841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000444 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00045c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000464 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000434 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00043c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00041c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00042c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00047c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002ff8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003578 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003838 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003af8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003db8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004078 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004338 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e38 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050f8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003024 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003864 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003de4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004364 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004624 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ba4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005124 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003068 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003328 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0038a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b68 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003e28 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0043a8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004668 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004928 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004be8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004ea8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005168 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005428 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00044c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000454 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006281, 2, 1, 0, 0, 0x0
    cro_patch 0x00006241, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00007f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c01, 2, 0, 0, 0, 0x0
    cro_patch 0x00009d41, 2, 1, 0, 0, 0x0
    cro_patch 0x00006f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008001, 2, 0, 0, 0, 0x0
    cro_patch 0x00008c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009dc1, 2, 1, 0, 0, 0x0
    cro_patch 0x00006e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00007f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00008bc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009d01, 2, 1, 0, 0, 0x0
    cro_patch 0x00007041, 2, 0, 0, 0, 0x0
    cro_patch 0x00008101, 2, 0, 0, 0, 0x0
    cro_patch 0x00008d81, 2, 0, 0, 0, 0x0
    cro_patch 0x00009ec1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00008541, 2, 1, 0, 0, 0x0
    cro_patch 0x00008501, 2, 1, 0, 0, 0x0
    cro_patch 0x00008401, 2, 1, 0, 0, 0x0
    cro_patch 0x000085c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008481, 2, 1, 0, 0, 0x0
    cro_patch 0x00008601, 2, 1, 0, 0, 0x0
    cro_patch 0x00008441, 2, 1, 0, 0, 0x0
    cro_patch 0x000084c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00008581, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00006781, 2, 0, 0, 0, 0x0
    cro_patch 0x00009701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000069c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00009941, 2, 1, 0, 0, 0x0
    cro_patch 0x00006981, 2, 0, 0, 0, 0x0
    cro_patch 0x00009901, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000424 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000003c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000981, 2, 0, 0, 0, 0x0
    cro_patch 0x00000d41, 2, 0, 0, 0, 0x0
    cro_patch 0x00000fc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00001541, 2, 1, 0, 0, 0x0
    cro_patch 0x00000481, 2, 1, 0, 0, 0x0
    cro_patch 0x00000e01, 2, 1, 0, 0, 0x0
    cro_patch 0x00000701, 2, 0, 0, 0, 0x0
    cro_patch 0x000017c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x00000081, 2, 0, 0, 0, 0x8
    cro_patch 0x00000101, 2, 0, 0, 0, 0x8
    cro_patch 0x00000181, 2, 0, 0, 0, 0x8
    cro_patch 0x00000201, 2, 0, 0, 0, 0x8
    cro_patch 0x00000581, 2, 0, 0, 0, 0x8
    cro_patch 0x00000e41, 2, 0, 0, 0, 0x8
    cro_patch 0x000011c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001641, 2, 0, 0, 0, 0x8
    cro_patch 0x000016c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001801, 2, 0, 0, 0, 0x8
    cro_patch 0x00001881, 2, 0, 0, 0, 0x8
    cro_patch 0x00001901, 2, 1, 0, 0, 0x8
    cro_patch 0x00000281, 2, 0, 0, 0, 0x8
    cro_patch 0x00000341, 2, 0, 0, 0, 0x8
    cro_patch 0x00000401, 2, 0, 0, 0, 0x8
    cro_patch 0x000004c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000cc1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d81, 2, 0, 0, 0, 0x8
    cro_patch 0x00001741, 2, 1, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x00000881, 2, 0, 0, 0, 0x8
    cro_patch 0x00000ec1, 2, 0, 0, 0, 0x8
    cro_patch 0x00001241, 2, 0, 0, 0, 0x8
    cro_patch 0x00001441, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002fe4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003564 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003824 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003ae4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004064 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004324 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0045e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048a4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b64 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e24 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0050e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003004 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003584 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003844 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b04 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003dc4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004084 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004344 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004604 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048c4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004b84 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e44 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005104 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_003030 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0032f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0035b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003870 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003b30 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_003df0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0040b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004370 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004630 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0048f0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004bb0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_004e70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_005130 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_0053f0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x8134.
import_patches_end:
named_imports:
    .word 0x0085cb, 0x00709c  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x0085db, 0x0070a8  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x0085fc, 0x0070b4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x008610, 0x0070c0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x008624, 0x0070cc  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x008637, 0x0070f0  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x00863e, 0x0070fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0086a0, 0x0071a4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x008714, 0x00724c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x008797, 0x0072f4  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0087dd, 0x00739c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x008832, 0x007444  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x008890, 0x0074ec  @ _ZN3app2ui11UIResponder16GetButtonManagerEv (VA 0x002e6b20 ARM)
    .word 0x0088bc, 0x0074f8  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x0088e9, 0x007510  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x008921, 0x007528  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x00895c, 0x007540  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x008998, 0x007558  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x0089db, 0x007570  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x0089fe, 0x00757c  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x008a1e, 0x007594  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x008a3e, 0x0075a0  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x008ab1, 0x0075b8  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x008ad4, 0x0075d0  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x008afd, 0x0075dc  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x008b18, 0x0075f4  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x008b4d, 0x007600  @ _ZN3app2ui6UIView8SetModalEb (VA 0x002e7fb0 ARM)
    .word 0x008b6a, 0x00760c  @ _ZN3app4tool13ButtonManager17SetButtonSelectSEEjj (VA 0x002ec3c8 ARM)
    .word 0x008b9c, 0x007618  @ _ZN3app4tool14TwoButtonsView12CursorMoveToEj (VA 0x002f3234 ARM)
    .word 0x008bc9, 0x007624  @ _ZN3app4tool14TwoButtonsView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb (VA 0x002f067c ARM)
    .word 0x008c1c, 0x007630  @ _ZN3app4tool14TwoButtonsView5SetupEPvS2_ (VA 0x002f0a14 ARM)
    .word 0x008c45, 0x00763c  @ _ZN3app4tool14TwoButtonsViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEbNS2_7G2DUtil18SETUP_DISPLAY_TYPEE (VA 0x002f0d84 ARM)
    .word 0x008cb1, 0x007648  @ _ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb (VA 0x002d2128 ARM)
    .word 0x008d02, 0x007654  @ _ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv (VA 0x002d2288 ARM)
    .word 0x008d3f, 0x007660  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x008d82, 0x00766c  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x008dca, 0x007678  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE (VA 0x002d2430 ARM)
    .word 0x008e22, 0x007684  @ _ZN3App4Tool30CommonMessageWindowManipulatorC1Ev (VA 0x002d26ec ARM)
    .word 0x008e53, 0x007690  @ _ZN3App4Tool30CommonMessageWindowManipulatorD1Ev (VA 0x002d2760 ARM)
    .word 0x008e84, 0x00769c  @ _ZN3app4util13GetPaneHelper5ClearEv (VA 0x00307088 ARM)
    .word 0x008ea8, 0x0076a8  @ _ZN3app4util13GetPaneHelper7GetPaneEj (VA 0x003070b4 ARM)
    .word 0x008ece, 0x0076b4  @ _ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE (VA 0x003070e8 ARM)
    .word 0x008f14, 0x0076c0  @ _ZN3app4util13GetPaneHelperD1Ev (VA 0x0030712c ARM)
    .word 0x008f34, 0x0076cc  @ _ZN3app4util20AppDemoUtilityHelper3EndEv (VA 0x0030c900 ARM)
    .word 0x008f5d, 0x0076d8  @ _ZN3app4util20AppDemoUtilityHelper5BeginEPN4gfl24heap11CtrHeapBaseE (VA 0x0030c95c ARM)
    .word 0x008fa1, 0x0076e4  @ _ZN3app4util20AppDemoUtilityHelperC1Ev (VA 0x0030ca14 ARM)
    .word 0x008fc8, 0x0076f0  @ _ZN3app4util20AppDemoUtilityHelperD1Ev (VA 0x0030ca70 ARM)
    .word 0x008fef, 0x0076fc  @ _ZN3app4util7G2DUtil10StartAnimeEjjbb (VA 0x0030f62c ARM)
    .word 0x009015, 0x007708  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x00903b, 0x007714  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x009076, 0x007720  @ _ZN3app4util7G2DUtil19GetLayoutResourceIDEj (VA 0x00310cec ARM)
    .word 0x0090a2, 0x00772c  @ _ZN3app4util7G2DUtil19SetRegisterWazaNameEjj (VA 0x003c1530 ARM)
    .word 0x0090cf, 0x007738  @ _ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo (VA 0x003c1d3c ARM)
    .word 0x009104, 0x007744  @ _ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE (VA 0x003c1ad0 ARM)
    .word 0x00914f, 0x007750  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x0091b9, 0x00775c  @ _ZN3app4util7G2DUtil9GetMsgWinEv (VA 0x00311820 ARM)
    .word 0x0091da, 0x0077a4  @ _ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseERKS1_ (VA 0x00317fb4 ARM)
    .word 0x00921b, 0x0077b0  @ _ZN3pml8pokepara9CoreParam6EvolveE6MonsNoj (VA 0x0031d72c ARM)
    .word 0x009246, 0x0077bc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x009299, 0x0077c8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0092f9, 0x007870  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x00936b, 0x007918  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x0093ec, 0x0079c0  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x009435, 0x0079cc  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x00945e, 0x0079d8  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x009487, 0x0079e4  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x0094a9, 0x0079f0  @ _ZN5print15GetMessageArcIdEN6System9MSGLANGIDE (VA 0x003bfb9c ARM)
    .word 0x0094d8, 0x0079fc  @ _ZN5Sound12IsMEFinishedEj (VA 0x003aa7a0 ARM)
    .word 0x0094f2, 0x007a08  @ _ZN5Sound12IsSEFinishedEji (VA 0x003aa80c ARM)
    .word 0x00950d, 0x007a14  @ _ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_ (VA 0x003aca94 ARM)
    .word 0x00953b, 0x007a20  @ _ZN5Sound18StartBaseBGMFromMEEv (VA 0x003ada60 ARM)
    .word 0x00955b, 0x007a2c  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x009571, 0x007a38  @ _ZN5Sound7StartMEEj (VA 0x003ae990 ARM)
    .word 0x009585, 0x007a44  @ _ZN6NetApp9Evolution9APP_PARAM14IsAlolaSpeciesERKN3pml8pokepara9CoreParamE (VA 0x003d00e0 ARM)
    .word 0x0095d0, 0x007a50  @ _ZN6NetApp9Evolution9APP_PARAM18ForgetAndLearnWazaEv (VA 0x0031d9b0 ARM)
    .word 0x009605, 0x007a5c  @ _ZN6NetApp9Evolution9APP_PARAM8DoEvolveEPN4gfl24heap11CtrHeapBaseE (VA 0x003d0114 ARM)
    .word 0x009648, 0x007a68  @ _ZN6NetApp9Evolution9APP_PARAM8NextWazaEv (VA 0x003d0234 ARM)
    .word 0x009672, 0x007a8c  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x0096aa, 0x007a98  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x0096e8, 0x007aa4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x009701, 0x007ab0  @ _ZN8PokeTool11PokeGetUtil19UpdatePokeAtPokeGetEPN4gfl24heap11CtrHeapBaseEPN3pml8pokepara12PokemonParamENS0_10CallerType3TagEPNS0_11ReturnParamEPNS0_6ExDataE (VA 0x0042b4cc ARM)
    .word 0x00979e, 0x007abc  @ _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv (VA 0x0045e7dc ARM)
    .word 0x0097d2, 0x007aec  @ _ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv (VA 0x0045e974 ARM)
    .word 0x009802, 0x007b1c  @ _ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv (VA 0x0045ebb4 ARM)
    .word 0x009833, 0x007b4c  @ _ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi (VA 0x0045ecb8 ARM)
    .word 0x009865, 0x007b7c  @ _ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE (VA 0x0045ece0 ARM)
    .word 0x0098a9, 0x007b88  @ _ZN9NetAppLib6System15NetAppFrameBaseD1Ev (VA 0x0045ed4c ARM)
    .word 0x0098d3, 0x007b94  @ _ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE (VA 0x0045ed6c ARM)
    .word 0x009936, 0x007ba0  @ _ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE (VA 0x0045ef08 ARM)
    .word 0x00997c, 0x007bac  @ _ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi (VA 0x0045ef60 ARM)
    .word 0x0099b7, 0x007bb8  @ _ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj (VA 0x0045f5c4 ARM)
    .word 0x0099e6, 0x007bc4  @ _ZN9NetAppLib6System19ApplicationWorkBaseD1Ev (VA 0x0045f6d4 ARM)
    .word 0x009a14, 0x007bd0  @ _ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv (VA 0x0045ffd4 ARM)
    .word 0x009a55, 0x007bdc  @ _ZN9NetAppLib6System21ApplicationSystemBase3EndEv (VA 0x0045fff4 ARM)
    .word 0x009a87, 0x007be8  @ _ZN9NetAppLib6System21ApplicationSystemBase4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x00460200 ARM)
    .word 0x009ad2, 0x007bf4  @ _ZN9NetAppLib6System21ApplicationSystemBase5BuildEPNS0_25IApplicationSystemBuilderE (VA 0x00460278 ARM)
    .word 0x009b26, 0x007c00  @ _ZN9NetAppLib6System21ApplicationSystemBase6ResumeEv (VA 0x0046077c ARM)
    .word 0x009b5b, 0x007c0c  @ _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv (VA 0x004607b0 ARM)
    .word 0x009b90, 0x007c18  @ _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv (VA 0x00460950 ARM)
    .word 0x009bc6, 0x007c24  @ _ZN9NetAppLib6System21ApplicationSystemBase7LoadingEv (VA 0x00460abc ARM)
    .word 0x009bfc, 0x007c30  @ _ZN9NetAppLib6System21ApplicationSystemBase7PreDrawEv (VA 0x00460d84 ARM)
    .word 0x009c32, 0x007c3c  @ _ZN9NetAppLib6System21ApplicationSystemBase7SuspendEv (VA 0x00460dc4 ARM)
    .word 0x009c68, 0x007c48  @ _ZN9NetAppLib6System21ApplicationSystemBaseC1Ev (VA 0x00460e08 ARM)
    .word 0x009c98, 0x007c54  @ _ZN9NetAppLib6System21ApplicationSystemBaseD1Ev (VA 0x00460eb8 ARM)
    .word 0x009cc8, 0x007c60  @ _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00460f50 ARM)
    .word 0x009d6c, 0x007c78  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPN3app4util4HeapE (VA 0x00461030 ARM)
    .word 0x009dad, 0x007c84  @ _ZN9NetAppLib6System22NetApplicationViewBaseC2EPNS0_19ApplicationWorkBaseEijjN3app4util7G2DUtil18SETUP_DISPLAY_TYPEEPNS_7Message14MessageUtilityEj (VA 0x00461074 ARM)
    .word 0x009e40, 0x007c90  @ _ZN9NetAppLib6System22NetApplicationViewBaseD2Ev (VA 0x004611d8 ARM)
    .word 0x009e71, 0x007c9c  @ _ZN9NetAppLib7Message14MessageUtility14LoadFromMemoryEjPKv (VA 0x00461208 ARM)
    .word 0x009eac, 0x007ca8  @ _ZN9NetAppLib7Message14MessageUtility9GetStringEjj (VA 0x00461340 ARM)
    .word 0x009edf, 0x007cb4  @ _ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj (VA 0x004613b4 ARM)
    .word 0x009f23, 0x007cc0  @ _ZN9NetAppLib7Message14MessageUtilityD1Ev (VA 0x00461584 ARM)
    .word 0x009f4d, 0x007ccc  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x009f7b, 0x007ce4  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x009f9c, 0x007cf0  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x009fbb, 0x007d08  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x009fda, 0x007d20  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00a001, 0x007d38  @ _ZNK3pml8pokepara9CoreParam9GetMonsNoEv (VA 0x004935ac ARM)
    .word 0x00a029, 0x007d44  @ _ZNK4gfl22ui13DeviceManager9GetButtonEh (VA 0x001049c8 ARM)
    .word 0x00a051, 0x007d50  @ _ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE (VA 0x00498fd8 ARM)
    .word 0x00a084, 0x007d5c  @ _ZNK6NetApp9Evolution9APP_PARAM12IsForgotWazaEv (VA 0x004a2aa0 ARM)
    .word 0x00a0b4, 0x007d68  @ _ZNK6NetApp9Evolution9APP_PARAM14IsForgetCancelEv (VA 0x004a2abc ARM)
    .word 0x00a0e6, 0x007d74  @ _ZNK6NetApp9Evolution9APP_PARAM17IsAbandonedForgetEv (VA 0x004a2ae0 ARM)
    .word 0x00a11b, 0x007d80  @ _ZNK7GameSys11GameManager18GetUiDeviceManagerEv (VA 0x00104a40 ARM)
    .word 0x00a14b, 0x007d8c  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x00a16b, 0x007d98  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x00a183, 0x007da4  @ _ZTIN9NetAppLib6System15NetAppFrameBaseE (VA 0x005f9a30)
    .word 0x00a1ac, 0x007dd4  @ _ZTIN9NetAppLib6System19ApplicationWorkBaseE (VA 0x005f9a44)
    .word 0x00a1d9, 0x007de0  @ _ZTIN9NetAppLib6System21ApplicationSystemBaseE (VA 0x005f9a54)
    .word 0x00a208, 0x007dec  @ _ZTIN9NetAppLib6System22NetApplicationViewBaseE (VA 0x005f9a5c)
    .word 0x00a238, 0x007e04  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x00a25e, 0x007ea0  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00a287, 0x007f00  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x00a2b1, 0x007f3c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00a2f5, 0x007fe4  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00a348, 0x00808c  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x8574.
named_imports_end:
anonymous_imports:
    .word 0x005ac0, 0x007768  @ AppDemo anonymous export (segment 0+0x5ac)
    .word 0x005f80, 0x007774  @ AppDemo anonymous export (segment 0+0x5f8)
    .word 0x0060c0, 0x007780  @ AppDemo anonymous export (segment 0+0x60c)
    .word 0x0078c0, 0x00778c  @ AppDemo anonymous export (segment 0+0x78c)
    .word 0x007a00, 0x007798  @ AppDemo anonymous export (segment 0+0x7a0)
    .word 0x010dc0, 0x007d2c  @ AppDemo anonymous export (segment 0+0x10dc)
    .word 0x03a280, 0x007a74  @ SequencePlayer anonymous export (segment 0+0x3a28)
    .word 0x04a380, 0x007a80  @ SequencePlayer anonymous export (segment 0+0x4a38)

@ File offset 0x85b4.
anonymous_imports_end:
import_strings:
    .asciz "AppDemo"
    .asciz "SequencePlayer"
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
    .asciz "_ZN3app2ui11UIResponder17OnSetInputEnabledEb"
    .asciz "_ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj"
    .asciz "_ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj"
    .asciz "_ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj"
    .asciz "_ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj"
    .asciz "_ZN3app2ui6UIView10AddSubViewEPS1_"
    .asciz "_ZN3app2ui6UIView10SetVisibleEb"
    .asciz "_ZN3app2ui6UIView10UpdateTreeEv"
    .asciz "_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii"
    .asciz "_ZN3app2ui6UIView13DoInputActionEv"
    .asciz "_ZN3app2ui6UIView19RemoveFromSuperViewEv"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIView8SetModalEb"
    .asciz "_ZN3app4tool13ButtonManager17SetButtonSelectSEEjj"
    .asciz "_ZN3app4tool14TwoButtonsView12CursorMoveToEj"
    .asciz "_ZN3app4tool14TwoButtonsView16SetTextBoxStringENS1_9TextBoxIDEPN4gfl23str6StrBufEb"
    .asciz "_ZN3app4tool14TwoButtonsView5SetupEPvS2_"
    .asciz "_ZN3app4tool14TwoButtonsViewC1EPNS_4util4HeapEPNS2_19AppRenderingManagerEbNS2_7G2DUtil18SETUP_DISPLAY_TYPEE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator11ShowMessageEPKN4gfl23str6StrBufEbb"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator12UpdateWindowEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoEPN2nw3lyt5PartsE"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorC1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulatorD1Ev"
    .asciz "_ZN3app4util13GetPaneHelper5ClearEv"
    .asciz "_ZN3app4util13GetPaneHelper7GetPaneEj"
    .asciz "_ZN3app4util13GetPaneHelperC1EPN4gfl23lyt5LytWkEPNS3_13LytMultiResIDE"
    .asciz "_ZN3app4util13GetPaneHelperD1Ev"
    .asciz "_ZN3app4util20AppDemoUtilityHelper3EndEv"
    .asciz "_ZN3app4util20AppDemoUtilityHelper5BeginEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util20AppDemoUtilityHelperC1Ev"
    .asciz "_ZN3app4util20AppDemoUtilityHelperD1Ev"
    .asciz "_ZN3app4util7G2DUtil10StartAnimeEjjbb"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil19GetLayoutResourceIDEj"
    .asciz "_ZN3app4util7G2DUtil19SetRegisterWazaNameEjj"
    .asciz "_ZN3app4util7G2DUtil21SetRegisterMonsNameNoEj6MonsNo"
    .asciz "_ZN3app4util7G2DUtil23SetRegisterPokeNickNameEjPKN3pml8pokepara9CoreParamE"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN3app4util7G2DUtil9GetMsgWinEv"
    .asciz "_ZN3pml8pokepara12PokemonParamC1EPN4gfl24heap11CtrHeapBaseERKS1_"
    .asciz "_ZN3pml8pokepara9CoreParam6EvolveE6MonsNoj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN5print15GetMessageArcIdEN6System9MSGLANGIDE"
    .asciz "_ZN5Sound12IsMEFinishedEj"
    .asciz "_ZN5Sound12IsSEFinishedEji"
    .asciz "_ZN5Sound15ChangeAppBGMReqEjNS_9FadeFrameES0_"
    .asciz "_ZN5Sound18StartBaseBGMFromMEEv"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN5Sound7StartMEEj"
    .asciz "_ZN6NetApp9Evolution9APP_PARAM14IsAlolaSpeciesERKN3pml8pokepara9CoreParamE"
    .asciz "_ZN6NetApp9Evolution9APP_PARAM18ForgetAndLearnWazaEv"
    .asciz "_ZN6NetApp9Evolution9APP_PARAM8DoEvolveEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN6NetApp9Evolution9APP_PARAM8NextWazaEv"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8PokeTool11PokeGetUtil19UpdatePokeAtPokeGetEPN4gfl24heap11CtrHeapBaseEPN3pml8pokepara12PokemonParamENS0_10CallerType3TagEPNS0_11ReturnParamEPNS0_6ExDataE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase7EndFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase8InitFuncEv"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBase9exitFrameEi"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseC1EPNS0_19ApplicationWorkBaseE"
    .asciz "_ZN9NetAppLib6System15NetAppFrameBaseD1Ev"
    .asciz "_ZN9NetAppLib6System15ResourceManager14AddLoadRequestEijjbbN4gfl22fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN9NetAppLib6System15ResourceManager15FontLoadRequestENS1_8FontTypeE"
    .asciz "_ZN9NetAppLib6System15ResourceManager17GetResourceBufferEi"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseC1Ejj"
    .asciz "_ZN9NetAppLib6System19ApplicationWorkBaseD1Ev"
    .asciz "_ZN9NetAppLib6System21ApplicationSystemBase17NonUseFadeRequestEv"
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
    .asciz "_ZN9NetAppLib7Message14MessageUtilityC1EPN4gfl24heap11CtrHeapBaseEj"
    .asciz "_ZN9NetAppLib7Message14MessageUtilityD1Ev"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK3pml8pokepara9CoreParam9GetMonsNoEv"
    .asciz "_ZNK4gfl22ui13DeviceManager9GetButtonEh"
    .asciz "_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE"
    .asciz "_ZNK6NetApp9Evolution9APP_PARAM12IsForgotWazaEv"
    .asciz "_ZNK6NetApp9Evolution9APP_PARAM14IsForgetCancelEv"
    .asciz "_ZNK6NetApp9Evolution9APP_PARAM17IsAbandonedForgetEv"
    .asciz "_ZNK7GameSys11GameManager18GetUiDeviceManagerEv"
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

@ File offset 0xa3a4.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_002fd8 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_003298 - text_start) << 4), 2, 2, 0, 0, 0x28
    cro_patch ((.Lloc_003558 - text_start) << 4), 2, 2, 0, 0, 0x34
    cro_patch ((.Lloc_003818 - text_start) << 4), 2, 2, 0, 0, 0x1c
    cro_patch ((.Lloc_003ad8 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((.Lloc_003d98 - text_start) << 4), 2, 2, 0, 0, 0x30
    cro_patch ((.Lloc_004058 - text_start) << 4), 2, 2, 0, 0, 0x20
    cro_patch ((.Lloc_004318 - text_start) << 4), 2, 2, 0, 0, 0x24
    cro_patch ((.Lloc_0045d8 - text_start) << 4), 2, 2, 0, 0, 0x2c
    cro_patch ((.Lloc_004898 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_004b58 - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_004e18 - text_start) << 4), 2, 2, 0, 0, 0x18
    cro_patch ((.Lloc_0050d8 - text_start) << 4), 2, 2, 0, 0, 0x10
    cro_patch ((.Lloc_005398 - text_start) << 4), 2, 2, 0, 0, 0x14
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x38
    cro_patch ((.Lloc_0054dc - text_start) << 4), 2, 0, 0, 0, 0x2c2c
    cro_patch ((.Lloc_005500 - text_start) << 4), 2, 0, 0, 0, 0x2eec
    cro_patch ((.Lloc_00550c - text_start) << 4), 2, 0, 0, 0, 0x31ac
    cro_patch ((.Lloc_0054f4 - text_start) << 4), 2, 0, 0, 0, 0x346c
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x372c
    cro_patch ((.Lloc_005508 - text_start) << 4), 2, 0, 0, 0, 0x39ec
    cro_patch ((.Lloc_0054f8 - text_start) << 4), 2, 0, 0, 0, 0x3cac
    cro_patch ((.Lloc_0054fc - text_start) << 4), 2, 0, 0, 0, 0x3f6c
    cro_patch ((.Lloc_005504 - text_start) << 4), 2, 0, 0, 0, 0x422c
    cro_patch ((.Lloc_0054e0 - text_start) << 4), 2, 0, 0, 0, 0x44ec
    cro_patch ((.Lloc_0054e4 - text_start) << 4), 2, 0, 0, 0, 0x47ac
    cro_patch ((.Lloc_0054f0 - text_start) << 4), 2, 0, 0, 0, 0x4a6c
    cro_patch ((.Lloc_0054e8 - text_start) << 4), 2, 0, 0, 0, 0x4d2c
    cro_patch ((.Lloc_0054ec - text_start) << 4), 2, 0, 0, 0, 0x4fec
    cro_patch ((.Lloc_000ffc - text_start) << 4), 2, 0, 0, 0, 0xea4
    cro_patch ((.Lloc_001000 - text_start) << 4), 2, 0, 0, 0, 0xeac
    cro_patch ((.Lloc_001004 - text_start) << 4), 2, 0, 0, 0, 0xeec
    cro_patch ((.Lloc_001008 - text_start) << 4), 2, 0, 0, 0, 0xe78
    cro_patch ((.Lloc_00100c - text_start) << 4), 2, 0, 0, 0, 0xf0c
    cro_patch ((.Lloc_001010 - text_start) << 4), 2, 0, 0, 0, 0xe78
    cro_patch ((.Lloc_001014 - text_start) << 4), 2, 0, 0, 0, 0xe78
    cro_patch ((.Lloc_001018 - text_start) << 4), 2, 0, 0, 0, 0xe78
    cro_patch ((.Lloc_00101c - text_start) << 4), 2, 0, 0, 0, 0xe78
    cro_patch ((.Lloc_001020 - text_start) << 4), 2, 0, 0, 0, 0x1080
    cro_patch ((.Lloc_001884 - text_start) << 4), 2, 0, 0, 0, 0x1720
    cro_patch ((.Lloc_001888 - text_start) << 4), 2, 0, 0, 0, 0x1730
    cro_patch ((.Lloc_00188c - text_start) << 4), 2, 0, 0, 0, 0x1730
    cro_patch ((.Lloc_001890 - text_start) << 4), 2, 0, 0, 0, 0x1728
    cro_patch ((.Lloc_001894 - text_start) << 4), 2, 0, 0, 0, 0x1730
    cro_patch ((.Lloc_001898 - text_start) << 4), 2, 0, 0, 0, 0x1728
    cro_patch ((.Lloc_00189c - text_start) << 4), 2, 0, 0, 0, 0x1730
    cro_patch ((.Lloc_001958 - text_start) << 4), 2, 0, 0, 0, 0x17d4
    cro_patch ((.Lloc_00195c - text_start) << 4), 2, 0, 0, 0, 0x17f0
    cro_patch ((.Lloc_001960 - text_start) << 4), 2, 0, 0, 0, 0x17d4
    cro_patch ((.Lloc_001964 - text_start) << 4), 2, 0, 0, 0, 0x17d4
    cro_patch ((.Lloc_001968 - text_start) << 4), 2, 0, 0, 0, 0x1860
    cro_patch ((.Lloc_00196c - text_start) << 4), 2, 0, 0, 0, 0x18b0
    cro_patch ((.Lloc_001a7c - text_start) << 4), 2, 0, 0, 0, 0x1938
    cro_patch ((.Lloc_001a80 - text_start) << 4), 2, 0, 0, 0, 0x1958
    cro_patch ((.Lloc_001a84 - text_start) << 4), 2, 0, 0, 0, 0x198c
    cro_patch ((.Lloc_001a88 - text_start) << 4), 2, 0, 0, 0, 0x18f8
    cro_patch ((.Lloc_001a8c - text_start) << 4), 2, 0, 0, 0, 0x18f8
    cro_patch ((.Lloc_001a90 - text_start) << 4), 2, 0, 0, 0, 0x18f8
    cro_patch ((.Lloc_001a94 - text_start) << 4), 2, 0, 0, 0, 0x18f8
    cro_patch ((.Lloc_001a98 - text_start) << 4), 2, 0, 0, 0, 0x18f8
    cro_patch ((.Lloc_001a9c - text_start) << 4), 2, 0, 0, 0, 0x18f8
    cro_patch ((.Lloc_001aa0 - text_start) << 4), 2, 0, 0, 0, 0x18f8
    cro_patch ((.Lloc_001aa4 - text_start) << 4), 2, 0, 0, 0, 0x19b8
    cro_patch ((.Lloc_001aa8 - text_start) << 4), 2, 0, 0, 0, 0x19ec
    cro_patch ((.Lloc_001aac - text_start) << 4), 2, 0, 0, 0, 0x1a08
    cro_patch ((.Lloc_001ab0 - text_start) << 4), 2, 0, 0, 0, 0x1a24
    cro_patch ((.Lloc_001ab4 - text_start) << 4), 2, 0, 0, 0, 0x1a40
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x52d4
    cro_patch 0x00052c40, 2, 0, 0, 0, 0x52dc
    cro_patch 0x00052c80, 2, 0, 0, 0, 0x52e4
    cro_patch 0x00052cc0, 2, 0, 0, 0, 0x52f0
    cro_patch 0x00052d00, 2, 0, 0, 0, 0x5300
    cro_patch 0x000067c1, 2, 0, 0, 0, 0x300
    cro_patch 0x00009741, 2, 0, 0, 0, 0x300
    cro_patch 0x00006841, 2, 0, 0, 0, 0x304
    cro_patch 0x000097c1, 2, 0, 0, 0, 0x304
    cro_patch 0x00006801, 2, 0, 0, 0, 0x308
    cro_patch 0x00009781, 2, 0, 0, 0, 0x308
    cro_patch 0x00006a01, 2, 0, 0, 0, 0x30c
    cro_patch 0x00009981, 2, 0, 0, 0, 0x30c
    cro_patch 0x00006881, 2, 0, 0, 0, 0x310
    cro_patch 0x00009801, 2, 0, 0, 0, 0x310
    cro_patch 0x00006601, 2, 0, 0, 0, 0x314
    cro_patch 0x00009581, 2, 0, 0, 0, 0x314
    cro_patch ((.Lloc_001474 - text_start) << 4), 2, 0, 0, 0, 0x318
    cro_patch 0x00005dc1, 2, 0, 0, 0, 0x348
    cro_patch 0x00005e01, 2, 0, 0, 0, 0x34c
    cro_patch 0x00005d01, 2, 0, 0, 0, 0x350
    cro_patch 0x00005cc1, 2, 0, 0, 0, 0x388
    cro_patch 0x00006f81, 2, 0, 0, 0, 0x2220
    cro_patch 0x00008041, 2, 0, 0, 0, 0x2220
    cro_patch 0x00008cc1, 2, 0, 0, 0, 0x2220
    cro_patch 0x00009e01, 2, 0, 0, 0, 0x2220
    cro_patch 0x00005f01, 2, 0, 0, 0, 0x3bc
    cro_patch 0x00005f81, 2, 0, 0, 0, 0x488
    cro_patch 0x00005f41, 2, 0, 0, 0, 0x48c
    cro_patch 0x00006101, 2, 0, 0, 0, 0x490
    cro_patch 0x00006141, 2, 0, 0, 0, 0x4b8
    cro_patch 0x000061c1, 2, 0, 0, 0, 0x4c8
    cro_patch 0x00006181, 2, 0, 0, 0, 0x530
    cro_patch 0x000060c1, 2, 0, 0, 0, 0x544
    cro_patch 0x00006081, 2, 0, 0, 0, 0x648
    cro_patch 0x00006041, 2, 0, 0, 0, 0x680
    cro_patch 0x00006381, 2, 0, 0, 0, 0x6fc
    cro_patch 0x00006341, 2, 0, 0, 0, 0x720
    cro_patch 0x00006441, 2, 0, 0, 0, 0x16ec
    cro_patch 0x000064c1, 2, 0, 0, 0, 0x754
    cro_patch 0x00006481, 2, 0, 0, 0, 0x758
    cro_patch 0x00006b41, 2, 0, 0, 0, 0x75c
    cro_patch 0x00006b01, 2, 0, 0, 0, 0xb2c
    cro_patch 0x00006901, 2, 0, 0, 0, 0xb98
    cro_patch 0x000068c1, 2, 0, 0, 0, 0xbd0
    cro_patch 0x00006701, 2, 0, 0, 0, 0xd7c
    cro_patch 0x000066c1, 2, 0, 0, 0, 0xdb4
    cro_patch 0x00007101, 2, 0, 0, 0, 0xde8
    cro_patch 0x00007141, 2, 0, 0, 0, 0xe30
    cro_patch 0x00007181, 2, 0, 0, 0, 0xe64
    cro_patch 0x000072c1, 2, 0, 0, 0, 0x1090
    cro_patch 0x00007301, 2, 0, 0, 0, 0x27ec
    cro_patch 0x00007241, 2, 0, 0, 0, 0x10b0
    cro_patch 0x00007341, 2, 0, 0, 0, 0x26f0
    cro_patch 0x00007281, 2, 0, 0, 0, 0x10fc
    cro_patch 0x000070c1, 2, 0, 0, 0, 0x1100
    cro_patch 0x00007081, 2, 0, 0, 0, 0x1108
    cro_patch 0x00006f01, 2, 0, 0, 0, 0x1138
    cro_patch 0x00006e41, 2, 0, 0, 0, 0x11a0
    cro_patch 0x00006e01, 2, 0, 0, 0, 0x11b0
    cro_patch 0x00007a81, 2, 0, 0, 0, 0x11b4
    cro_patch 0x00007ac1, 2, 0, 0, 0, 0x11bc
    cro_patch 0x00007b01, 2, 0, 0, 0, 0x11c4
    cro_patch 0x00007981, 2, 0, 0, 0, 0x11cc
    cro_patch 0x00007941, 2, 0, 0, 0, 0x1200
    cro_patch 0x00007a01, 2, 0, 0, 0, 0x1234
    cro_patch 0x00007e01, 2, 0, 0, 0, 0x1310
    cro_patch 0x00007dc1, 2, 0, 0, 0, 0x1314
    cro_patch 0x000081c1, 2, 0, 0, 0, 0x1318
    cro_patch 0x00008201, 2, 0, 0, 0, 0x131c
    cro_patch 0x00008241, 2, 0, 0, 0, 0x1320
    cro_patch 0x00008181, 2, 0, 0, 0, 0x133c
    cro_patch 0x00008141, 2, 0, 0, 0, 0x1344
    cro_patch 0x00007fc1, 2, 0, 0, 0, 0x13c8
    cro_patch 0x00007f01, 2, 0, 0, 0, 0x1404
    cro_patch 0x00007ec1, 2, 0, 0, 0, 0x1414
    cro_patch 0x000086c1, 2, 0, 0, 0, 0x1418
    cro_patch 0x000088c1, 2, 0, 0, 0, 0x1450
    cro_patch 0x00008841, 2, 0, 0, 0, 0x1fdc
    cro_patch 0x00008681, 2, 0, 0, 0, 0x14ac
    cro_patch 0x00008641, 2, 0, 0, 0, 0x14dc
    cro_patch 0x00008881, 2, 0, 0, 0, 0x1f84
    cro_patch 0x000083c1, 2, 0, 0, 0, 0x15f4
    cro_patch 0x00008381, 2, 0, 0, 0, 0x1604
    cro_patch 0x00008e41, 2, 0, 0, 0, 0x1740
    cro_patch 0x00008e81, 2, 0, 0, 0, 0x176c
    cro_patch 0x00008ec1, 2, 0, 0, 0, 0x1798
    cro_patch 0x00008a81, 2, 0, 0, 0, 0x18cc
    cro_patch 0x00008a41, 2, 0, 0, 0, 0x18d0
    cro_patch 0x00008f81, 2, 0, 0, 0, 0x18dc
    cro_patch 0x00009041, 2, 0, 0, 0, 0x1a70
    cro_patch 0x00008fc1, 2, 0, 0, 0, 0x1a9c
    cro_patch 0x00009001, 2, 0, 0, 0, 0x1ad0
    cro_patch 0x00008e01, 2, 0, 0, 0, 0x1ad4
    cro_patch 0x00008dc1, 2, 0, 0, 0, 0x1adc
    cro_patch 0x00008c41, 2, 0, 0, 0, 0x1b14
    cro_patch 0x00008b81, 2, 0, 0, 0, 0x1ba0
    cro_patch 0x00008b41, 2, 0, 0, 0, 0x1bd0
    cro_patch 0x00009a81, 2, 0, 0, 0, 0x1bf8
    cro_patch 0x00009681, 2, 0, 0, 0, 0x1da8
    cro_patch 0x00009641, 2, 0, 0, 0, 0x1e08
    cro_patch 0x00009f81, 2, 0, 0, 0, 0x1e60
    cro_patch 0x00009fc1, 2, 0, 0, 0, 0x1e80
    cro_patch 0x0000a001, 2, 0, 0, 0, 0x1e84
    cro_patch 0x0000a0c1, 2, 0, 0, 0, 0x1f08
    cro_patch 0x0000a101, 2, 0, 0, 0, 0x1f10
    cro_patch 0x00009f41, 2, 0, 0, 0, 0x1f14
    cro_patch 0x00009f01, 2, 0, 0, 0, 0x1f1c
    cro_patch 0x00009d81, 2, 0, 0, 0, 0x1f30
    cro_patch 0x00009cc1, 2, 0, 0, 0, 0x1f70
    cro_patch 0x00009c81, 2, 0, 0, 0, 0x1f80
    cro_patch 0x0000a381, 2, 0, 0, 0, 0x215c
    cro_patch 0x0000a341, 2, 0, 0, 0, 0x216c
    cro_patch 0x00009881, 2, 0, 0, 0, 0x2228
    cro_patch 0x000071c1, 2, 0, 0, 0, 0x222c
    cro_patch 0x00008281, 2, 0, 0, 0, 0x222c
    cro_patch 0x00008f01, 2, 0, 0, 0, 0x222c
    cro_patch 0x0000a041, 2, 0, 0, 0, 0x222c
    cro_patch 0x00007201, 2, 0, 0, 0, 0x2230
    cro_patch 0x000082c1, 2, 0, 0, 0, 0x2230
    cro_patch 0x00008f41, 2, 0, 0, 0, 0x2230
    cro_patch 0x0000a081, 2, 0, 0, 0, 0x2230
    cro_patch 0x00007001, 2, 0, 0, 0, 0x2234
    cro_patch 0x000080c1, 2, 0, 0, 0, 0x2234
    cro_patch 0x00008d41, 2, 0, 0, 0, 0x2234
    cro_patch 0x00009e81, 2, 0, 0, 0, 0x2234
    cro_patch 0x00006fc1, 2, 0, 0, 0, 0x2238
    cro_patch 0x00008081, 2, 0, 0, 0, 0x2238
    cro_patch 0x00008d01, 2, 0, 0, 0, 0x2238
    cro_patch 0x00009e41, 2, 0, 0, 0, 0x2238
    cro_patch 0x00008781, 2, 0, 0, 0, 0x223c
    cro_patch 0x000087c1, 2, 0, 0, 0, 0x2240
    cro_patch 0x00008801, 2, 0, 0, 0, 0x2244
    cro_patch 0x00008941, 2, 0, 0, 0, 0x2248
    cro_patch 0x00008701, 2, 0, 0, 0, 0x2250
    cro_patch 0x00008741, 2, 0, 0, 0, 0x2258
    cro_patch 0x00008901, 2, 0, 0, 0, 0x225c
    cro_patch 0x00008981, 2, 0, 0, 0, 0x2260
    cro_patch 0x00007c81, 2, 0, 0, 0, 0x2264
    cro_patch 0x00007b41, 2, 0, 0, 0, 0x226c
    cro_patch 0x00007bc1, 2, 0, 0, 0, 0x2274
    cro_patch 0x00007b81, 2, 0, 0, 0, 0x227c
    cro_patch 0x00007d81, 2, 0, 0, 0, 0x22a0
    cro_patch 0x00007cc1, 2, 0, 0, 0, 0x22a8
    cro_patch 0x00007d41, 2, 0, 0, 0, 0x22b0
    cro_patch 0x000079c1, 2, 0, 0, 0, 0x22b8
    cro_patch 0x00007d01, 2, 0, 0, 0, 0x22c0
    cro_patch 0x00007c01, 2, 0, 0, 0, 0x22c8
    cro_patch 0x00007a41, 2, 0, 0, 0, 0x22d0
    cro_patch 0x00006201, 2, 0, 0, 0, 0x2318
    cro_patch 0x00007c41, 2, 0, 0, 0, 0x2320
    cro_patch 0x00006c81, 2, 0, 0, 0, 0x2328
    cro_patch 0x00006c41, 2, 0, 0, 0, 0x2398
    cro_patch 0x00006c01, 2, 0, 0, 0, 0x23d0
    cro_patch 0x00009bc1, 2, 0, 0, 0, 0x2404
    cro_patch 0x00009b81, 2, 0, 0, 0, 0x2448
    cro_patch 0x00009b41, 2, 0, 0, 0, 0x24a8
    cro_patch 0x00006d41, 2, 0, 0, 0, 0x2500
    cro_patch 0x00007481, 2, 0, 0, 0, 0x259c
    cro_patch 0x000074c1, 2, 0, 0, 0, 0x25e8
    cro_patch 0x00007441, 2, 0, 0, 0, 0x25ec
    cro_patch 0x00007401, 2, 0, 0, 0, 0x2600
    cro_patch 0x00009181, 2, 0, 0, 0, 0x18d4
    cro_patch 0x00009141, 2, 0, 0, 0, 0x2608
    cro_patch 0x00009101, 2, 0, 0, 0, 0x263c
    cro_patch 0x0000a241, 2, 0, 0, 0, 0x2664
    cro_patch 0x0000a281, 2, 0, 0, 0, 0x266c
    cro_patch 0x0000a201, 2, 0, 0, 0, 0x2670
    cro_patch 0x0000a1c1, 2, 0, 0, 0, 0x2684
    cro_patch 0x00007601, 2, 0, 0, 0, 0x268c
    cro_patch 0x000075c1, 2, 0, 0, 0, 0x29c4
    cro_patch 0x00007581, 2, 0, 0, 0, 0x29d8
    cro_patch 0x000092c1, 2, 0, 0, 0, 0x29e0
    cro_patch 0x00009301, 2, 0, 0, 0, 0x2a14
    cro_patch 0x00009281, 2, 0, 0, 0, 0x2a18
    cro_patch 0x00009241, 2, 0, 0, 0, 0x2a4c
    cro_patch 0x00007741, 2, 0, 0, 0, 0x2a74
    cro_patch 0x00007701, 2, 0, 0, 0, 0x2ac8
    cro_patch 0x000076c1, 2, 0, 0, 0, 0x2adc
    cro_patch 0x00009441, 2, 0, 0, 0, 0x2ae4
    cro_patch 0x00009401, 2, 0, 0, 0, 0x2b14
    cro_patch 0x000093c1, 2, 0, 0, 0, 0x2b4c
    cro_patch 0x00007881, 2, 0, 0, 0, 0x2b78
    cro_patch 0x00007841, 2, 0, 0, 0, 0x2c10
    cro_patch 0x00007801, 2, 0, 0, 0, 0x2c24
    cro_patch 0x000013c1, 2, 1, 0, 0, 0x10
    cro_patch 0x00000781, 2, 1, 0, 0, 0x0
    cro_patch 0x00000a01, 2, 1, 0, 0, 0x8
    cro_patch 0x000010c1, 2, 1, 0, 0, 0x8
    cro_patch 0x000015c1, 2, 1, 0, 0, 0x8
    cro_patch 0x00005c81, 2, 1, 0, 0, 0x18
    cro_patch 0x00000801, 2, 1, 0, 0, 0x20
    cro_patch 0x00005ec1, 2, 1, 0, 0, 0x28
    cro_patch 0x00006001, 2, 1, 0, 0, 0x34
    cro_patch 0x00006301, 2, 1, 0, 0, 0x40
    cro_patch 0x00006401, 2, 1, 0, 0, 0x4c
    cro_patch 0x00000b01, 2, 1, 0, 0, 0x58
    cro_patch 0x00001141, 2, 1, 0, 0, 0x58
    cro_patch 0x00006541, 2, 1, 0, 0, 0x60
    cro_patch 0x00006bc1, 2, 1, 0, 0, 0x60
    cro_patch 0x00006d01, 2, 1, 0, 0, 0x60
    cro_patch 0x00006dc1, 2, 1, 0, 0, 0x88
    cro_patch 0x000073c1, 2, 1, 0, 0, 0x88
    cro_patch 0x00007541, 2, 1, 0, 0, 0x88
    cro_patch 0x00007681, 2, 1, 0, 0, 0x88
    cro_patch 0x000077c1, 2, 1, 0, 0, 0x88
    cro_patch 0x00007901, 2, 1, 0, 0, 0xc0
    cro_patch 0x00007e81, 2, 1, 0, 0, 0xcc
    cro_patch 0x00008341, 2, 1, 0, 0, 0xd8
    cro_patch 0x00008a01, 2, 1, 0, 0, 0xe4
    cro_patch 0x00008b01, 2, 1, 0, 0, 0xec
    cro_patch 0x000090c1, 2, 1, 0, 0, 0xec
    cro_patch 0x00009201, 2, 1, 0, 0, 0xec
    cro_patch 0x00009381, 2, 1, 0, 0, 0xec
    cro_patch 0x00000b81, 2, 1, 0, 0, 0x11c
    cro_patch 0x000094c1, 2, 1, 0, 0, 0x124
    cro_patch 0x00009b01, 2, 1, 0, 0, 0x124
    cro_patch 0x00009c41, 2, 1, 0, 0, 0x144
    cro_patch 0x0000a181, 2, 1, 0, 0, 0x144
    cro_patch 0x0000a301, 2, 1, 0, 0, 0x164
    cro_patch 0x00000a81, 2, 1, 0, 0, 0x16c
    cro_patch 0x00001041, 2, 1, 0, 0, 0x16c
    cro_patch 0x00001341, 2, 1, 0, 0, 0x174
    cro_patch 0x00000301, 2, 1, 0, 0, 0x180
    cro_patch 0x00000541, 2, 1, 0, 0, 0x188
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x190
    cro_patch 0x00000141, 2, 1, 0, 0, 0x201
    cro_patch 0x00000041, 2, 1, 0, 0, 0x198
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x1d3
    cro_patch 0x000001c1, 2, 1, 0, 0, 0x22c
    cro_patch 0x00000241, 2, 1, 0, 0, 0x246
    cro_patch 0x000002c1, 2, 1, 0, 0, 0x25c
    cro_patch 0x00000381, 2, 1, 0, 0, 0x27e
    cro_patch 0x00000441, 2, 1, 0, 0, 0x2a1
    cro_patch 0x00000501, 2, 1, 0, 0, 0x2c4
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x2e7
    cro_patch 0x00000641, 2, 1, 0, 0, 0x31a
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x33e
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x363
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x389
    cro_patch 0x00000dc1, 2, 1, 0, 0, 0x3af
    cro_patch 0x00000e81, 2, 1, 0, 0, 0x3d6
    cro_patch 0x00000f01, 2, 1, 0, 0, 0x411
    cro_patch 0x00001201, 2, 1, 0, 0, 0x43a
    cro_patch 0x00001281, 2, 1, 0, 0, 0x472
    cro_patch 0x00001481, 2, 1, 0, 0, 0x49b
    cro_patch 0x00001681, 2, 1, 0, 0, 0x4c5
    cro_patch 0x00001701, 2, 1, 0, 0, 0x4f1
    cro_patch 0x00001781, 2, 1, 0, 0, 0x517
    cro_patch 0x00001841, 2, 1, 0, 0, 0x538
    cro_patch 0x000018c1, 2, 1, 0, 0, 0x566
    cro_patch 0x00001941, 2, 1, 0, 0, 0x595
    cro_patch ((.Lloc_000504 - text_start) << 4), 2, 1, 0, 0, 0x5cc
    cro_patch ((.Lloc_000538 - text_start) << 4), 2, 1, 0, 0, 0x5cc
    cro_patch ((.Lloc_0007fc - text_start) << 4), 2, 1, 0, 0, 0x5cc
    cro_patch ((.Lloc_000830 - text_start) << 4), 2, 1, 0, 0, 0x5cc
    cro_patch ((.Lloc_000604 - text_start) << 4), 2, 1, 0, 0, 0x5f0
    cro_patch ((.Lloc_0007c4 - text_start) << 4), 2, 1, 0, 0, 0x604
    cro_patch ((.Lloc_000878 - text_start) << 4), 2, 1, 0, 0, 0x634
    cro_patch ((.Lloc_00089c - text_start) << 4), 2, 1, 0, 0, 0x634
    cro_patch ((.Lloc_0008bc - text_start) << 4), 2, 1, 0, 0, 0x634
    cro_patch ((.Lloc_0008d0 - text_start) << 4), 2, 1, 0, 0, 0x644
    cro_patch ((.Lloc_000ef8 - text_start) << 4), 2, 1, 0, 0, 0x658
    cro_patch ((.Lloc_000f30 - text_start) << 4), 2, 1, 0, 0, 0x658
    cro_patch ((.Lloc_000f64 - text_start) << 4), 2, 1, 0, 0, 0x658
    cro_patch ((.Lloc_00254c - text_start) << 4), 2, 1, 0, 0, 0x658
    cro_patch ((.Lloc_002580 - text_start) << 4), 2, 1, 0, 0, 0x658
    cro_patch ((.Lloc_00131c - text_start) << 4), 2, 1, 0, 0, 0x6e0
    cro_patch ((.Lloc_00148c - text_start) << 4), 2, 1, 0, 0, 0x794
    cro_patch ((.Lloc_001580 - text_start) << 4), 2, 1, 0, 0, 0x7ec
    cro_patch ((.Lloc_001770 - text_start) << 4), 2, 1, 0, 0, 0x838
    cro_patch ((.Lloc_001868 - text_start) << 4), 2, 1, 0, 0, 0x838
    cro_patch ((.Lloc_001d1c - text_start) << 4), 2, 1, 0, 0, 0x8a4
    cro_patch ((.Lloc_001d18 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_001d4c - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_001d74 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_0027b8 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_0027e0 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_002bc8 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_002bf0 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_002cc8 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_002cf4 - text_start) << 4), 2, 1, 0, 0, 0x8b4
    cro_patch ((.Lloc_001f1c - text_start) << 4), 2, 1, 0, 0, 0x950
    cro_patch ((.Lloc_001f84 - text_start) << 4), 2, 1, 0, 0, 0x950
    cro_patch ((.Lloc_001fdc - text_start) << 4), 2, 1, 0, 0, 0x950
    cro_patch ((.Lloc_002624 - text_start) << 4), 2, 1, 0, 0, 0x950
    cro_patch ((.Lloc_00267c - text_start) << 4), 2, 1, 0, 0, 0x950
    cro_patch ((.Lloc_0020ec - text_start) << 4), 2, 1, 0, 0, 0x9c8
    cro_patch ((.Lloc_0022d8 - text_start) << 4), 2, 1, 0, 0, 0xa34
    cro_patch ((.Lloc_00239c - text_start) << 4), 2, 1, 0, 0, 0xa34
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x5358
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x5390
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0xa3c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0xa3c

@ File offset 0xb490.
data:
internal_patches_end:
data_start:
    .fill 0x78, 1, 0x00

@ File offset 0xb508.
data_end:
    .fill 0xaf8, 1, 0xcc

cro_end:
