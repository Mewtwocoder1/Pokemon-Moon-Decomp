#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x52663144, 0x5d519251, 0xf0d261cc, 0xb737c4e5
    .word 0x544d5a29, 0x1f3c1fe5, 0x1dee9961, 0x229ca767
    .word 0x9ce6e5e0, 0x4f321dc2, 0xbf033f97, 0x83bc9c5b
    .word 0xf7ea2984, 0xcdcbad97, 0x414ee8bf, 0x8f9537ee
    .word 0x56e6d2bb, 0x1ba02f13, 0xbd948190, 0xda2dd4d8
    .word 0x1a936b5d, 0x669d2da8, 0x9956a00c, 0xe4b0919e
    .word 0x45d5c0f2, 0xcd3e986a, 0xfc14e312, 0x918719fa
    .word 0x2484fc79, 0xb1ae3b34, 0x47575432, 0x0156e82a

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
    .word 0x003064, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x003078, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x003ba0, 0x0  @ indexed_imports
    .word 0x003ba0, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x005530, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x005530, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN3App4Tool23CommonMessageWindowViewD1Ev (VA 0x002d2078 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN8Savedata8PlayTime12PushSaveTimeEv (VA 0x00443e90 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN8Savedata8GameTimeC1Ev (VA 0x004438f4 ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN8Savedata8GameTime7SetDateEPKN4gfl26system4DateE (VA 0x00443890 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN8Savedata8PlayTime11SetSaveTimeEPNS_8GameTimeE (VA 0x00443db0 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f31cc ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN8Savedata8GameTimeD1Ev (VA 0x0044391c ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN7GameSys8GameData8SaveMainEv (VA 0x003f3154 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN8Savedata8PlayTime11PopSaveTimeEv (VA 0x00443da4 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE (VA 0x003ef0c8 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE (VA 0x004a3240 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x2a0.
import_veneer_0002a0:
    cro_import_veneer .Lloc_0002a4

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x2a8.
import_veneer_0002a8:
    cro_import_veneer .Lloc_0002ac

@ Import _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
@ File offset 0x2b0.
import_veneer_0002b0:
    cro_import_veneer .Lloc_0002b4

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x2b8.
import_veneer_0002b8:
    cro_import_veneer .Lloc_0002bc

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x2c0.
import_veneer_0002c0:
    cro_import_veneer .Lloc_0002c4

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x2c8.
import_veneer_0002c8:
    cro_import_veneer .Lloc_0002cc

@ Import _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij (VA 0x0030f29c ARM)
@ File offset 0x2d0.
import_veneer_0002d0:
    cro_import_veneer .Lloc_0002d4

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x2d8.
import_veneer_0002d8:
    cro_import_veneer .Lloc_0002dc

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x2e0.
import_veneer_0002e0:
    cro_import_veneer .Lloc_0002e4

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x2e8.
import_veneer_0002e8:
    cro_import_veneer .Lloc_0002ec

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x2f0.
import_veneer_0002f0:
    cro_import_veneer .Lloc_0002f4

@ Import _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
@ File offset 0x2f8.
import_veneer_0002f8:
    cro_import_veneer .Lloc_0002fc

@ Import _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
@ File offset 0x300.
import_veneer_000300:
    cro_import_veneer .Lloc_000304

@ Import _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
@ File offset 0x308.
import_veneer_000308:
    cro_import_veneer .Lloc_00030c

@ Import _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
@ File offset 0x310.
import_veneer_000310:
    cro_import_veneer .Lloc_000314

@ Import _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
@ File offset 0x318.
import_veneer_000318:
    cro_import_veneer .Lloc_00031c

@ Import _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
@ File offset 0x320.
import_veneer_000320:
    cro_import_veneer .Lloc_000324

@ Import _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
@ File offset 0x328.
import_veneer_000328:
    cro_import_veneer .Lloc_00032c

@ Import _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
@ File offset 0x330.
import_veneer_000330:
    cro_import_veneer .Lloc_000334

@ Import _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
@ File offset 0x338.
import_veneer_000338:
    cro_import_veneer .Lloc_00033c

@ Import _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
@ File offset 0x340.
import_veneer_000340:
    cro_import_veneer .Lloc_000344

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x348.
import_veneer_000348:
    cro_import_veneer .Lloc_00034c

@ Import _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
@ File offset 0x350.
import_veneer_000350:
    cro_import_veneer .Lloc_000354

@ Import _ZN3App4Tool23CommonMessageWindowViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002d1fa4 ARM)
@ File offset 0x358.
import_veneer_000358:
    cro_import_veneer .Lloc_00035c

@ Import _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
@ File offset 0x360.
import_veneer_000360:
    cro_import_veneer .Lloc_000364

@ Import _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
@ File offset 0x368.
import_veneer_000368:
    cro_import_veneer .Lloc_00036c

@ Import _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
@ File offset 0x370.
import_veneer_000370:
    cro_import_veneer .Lloc_000374

@ Import _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
@ File offset 0x378.
import_veneer_000378:
    cro_import_veneer .Lloc_00037c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
@ File offset 0x380.
import_veneer_000380:
    cro_import_veneer .Lloc_000384

@ Import _ZN3App4Tool23CommonMessageWindowView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002d1d04 ARM)
@ File offset 0x388.
import_veneer_000388:
    cro_import_veneer .Lloc_00038c

@ Import _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
@ File offset 0x390.
import_veneer_000390:
    cro_import_veneer .Lloc_000394

@ Import _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
@ File offset 0x398.
import_veneer_000398:
    cro_import_veneer .Lloc_00039c

@ Import _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
@ File offset 0x3a0.
import_veneer_0003a0:
    cro_import_veneer .Lloc_0003a4

@ Import _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
@ File offset 0x3a8.
import_veneer_0003a8:
    cro_import_veneer .Lloc_0003ac

@ Import _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
@ File offset 0x3b0.
import_veneer_0003b0:
    cro_import_veneer .Lloc_0003b4

@ Import _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
@ File offset 0x3b8.
import_veneer_0003b8:
    cro_import_veneer .Lloc_0003bc

@ Import _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
@ File offset 0x3c0.
import_veneer_0003c0:
    cro_import_veneer .Lloc_0003c4

@ Import _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
@ File offset 0x3c8.
import_veneer_0003c8:
    cro_import_veneer .Lloc_0003cc

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x3d0.
import_veneer_0003d0:
    cro_import_veneer .Lloc_0003d4

@ Import _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
@ File offset 0x3d8.
import_veneer_0003d8:
    cro_import_veneer .Lloc_0003dc

@ Import _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
@ File offset 0x3e0.
import_veneer_0003e0:
    cro_import_veneer .Lloc_0003e4

@ Import _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
@ File offset 0x3e8.
import_veneer_0003e8:
    cro_import_veneer .Lloc_0003ec

@ Import _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
@ File offset 0x3f0.
import_veneer_0003f0:
    cro_import_veneer .Lloc_0003f4

@ Import _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
@ File offset 0x3f8.
import_veneer_0003f8:
    cro_import_veneer .Lloc_0003fc

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x400.
import_veneer_000400:
    cro_import_veneer .Lloc_000404

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x408.
import_veneer_000408:
    cro_import_veneer .Lloc_00040c

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x410.
import_veneer_000410:
    cro_import_veneer .Lloc_000414

@ File offset 0x418.
.type sub_000418, %function
sub_000418:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    bl import_veneer_000180
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl import_veneer_000188
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x450.
.type sub_000450, %function
sub_000450:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #68
    mov r5, r1
    mov r4, r0
    bl import_veneer_000180
    cmp r0, #0
    beq .Lloc_000480
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x480.
.Lloc_000480:
    cmp r5, #0
    bne .Lloc_00049c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_000190

@ File offset 0x49c.
.Lloc_00049c:
    ldr r6, [r4, #132]
    ldr r3, .Lloc_0005c8
    mov r7, #0
    str r7, [sp, #60]
    str r5, [sp, #56]
    str r7, [sp, #64]
    ldm r3, {r0, r1, r2}
    add r8, sp, #36
    ldr r3, [r3, #16]
    str r3, [sp, #52]
    stm r8, {r0, r1, r2, r5}
    mov r1, #65536
    mov r0, r4
    bl import_veneer_000198
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl import_veneer_0001a0
    add r3, sp, #20
    add r2, r4, #248
    stm r3, {r2, r7}
    mov r1, #8
    mov r0, #1
    str r1, [sp, #32]
    add r1, sp, #36
    str r7, [sp, #28]
    strd r0, [sp, #4]
    add r2, sp, #56
    add r8, sp, #12
    str r2, [sp]
    mov r3, r0
    stm r8, {r0, r7}
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl import_veneer_0001a8
    mov r0, r4
    nop {0}
    bl import_veneer_000180
    mov r1, #0
    nop {0}
    bl import_veneer_0001b0
    mov r1, #35
    nop {0}
    bl import_veneer_0001b8
    str r0, [r4, #228]
    ldrb r1, [r0, #68]
    mov r2, #6
    mov r3, #4
    and r1, r1, #254
    strb r1, [r0, #68]
    str r6, [sp]
    mov r0, #7
    mov r1, #5
    strd r0, [sp, #16]
    add r6, r4, #128
    add r0, sp, #4
    str r6, [sp, #12]
    stm r0, {r4, r7}
    add r7, sp, #24
    mov ip, #34
    stm r7, {r2, r3, ip}
    add r2, sp, #36
    mov r5, #18
    mov r8, #25
    mov r9, #21
    mov sl, #23
    mov fp, #31
    mov lr, #30
    stm r2, {r5, r8, r9, sl, fp, lr}
    mov r1, sp
    add r0, r4, #140
    bl import_veneer_0001c0
    add sp, sp, #68
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x5c8.
.Lloc_0005c8:
    .fill 0x4, 1, 0x00

@ File offset 0x5cc.
.type sub_0005cc, %function
sub_0005cc:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_release_result_at_0005cc, 0x10
#else
    push {r4, lr}
    bl import_veneer_0001c8
    pop {r4, lr}
    b import_veneer_0001d0
#endif

@ File offset 0x5dc.
.type sub_0005dc, %function
sub_0005dc:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_at_0005dc, 0x4
#else
    b import_veneer_0001c8
#endif

@ File offset 0x5e0.
.type sub_0005e0, %function
sub_0005e0:
    cmp r1, #0
    mov r2, #1
    beq .Lloc_000604
    cmp r1, #1
    bne .Lloc_000600
    ldrb r1, [r0, #8]
    cmp r1, #0
    bne .Lloc_000610

@ File offset 0x600.
.Lloc_000600:
    bx lr

@ File offset 0x604.
.Lloc_000604:
    ldrb r1, [r0, #8]
    cmp r1, #0
    bne .Lloc_000600

@ File offset 0x610.
.Lloc_000610:
    ldr r0, [r0, #4]
    strb r2, [r0, #172]
    bx lr

@ File offset 0x61c.
.type sub_00061c, %function
sub_00061c:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_at_00061c, 0x4
#else
    b import_veneer_0001d0
#endif

@ File offset 0x620.
.type sub_000620, %function
sub_000620:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x624.
.type sub_000624, %function
sub_000624:
    push {r4, r5, r6, lr}
    sub sp, sp, #48
    mov r4, r0
    bl import_veneer_0001d8
    vldr s0, .Lliteral_000770
    mov r5, r0
    vstr s0, [sp, #16]
    vldr s1, .Lliteral_00076c
    vstr s0, [sp, #20]
    add r0, sp, #24
    mov r6, #0
    vstmia r0, {s0-s1}
    vstr s0, [sp, #32]
    vstr s0, [sp, #36]
    vstr s0, [sp, #40]
    vstr s0, [sp, #44]
    ldr r0, [r4, #4]
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_000758

@ File offset 0x674.
.Lloc_000674:
    .fill 0x4, 1, 0x00

@ File offset 0x678.
.Lloc_000678:
    .fill 0x4, 1, 0x00

@ File offset 0x67c.
.Lloc_00067c:
    .fill 0x4, 1, 0x00

@ File offset 0x680.
.Lloc_000680:
    .fill 0x4, 1, 0x00

@ File offset 0x684.
.Lloc_000684:
    .fill 0x4, 1, 0x00

@ File offset 0x688.
.type sub_000688, %function
sub_000688:
    add r2, sp, #16
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001e0
    mov r3, #2
    mov r2, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001e8
    add r2, sp, #16
    mov r1, #1
    mov r0, r5
    bl import_veneer_0001e0
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x6c8.
.type sub_0006c8, %function
sub_0006c8:
    mov r1, #4
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    nop {0}
    beq .Lloc_000758
    b .Lloc_0006f8

@ File offset 0x6e4.
.type sub_0006e4, %function
sub_0006e4:
    mov r0, r4
    bl sub_000778
    cmp r0, #0
    nop {0}
    beq .Lloc_000758

@ File offset 0x6f8.
.Lloc_0006f8:
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]
    b .Lloc_000758

@ File offset 0x708.
.type sub_000708, %function
sub_000708:
    add r1, sp, #16
    add ip, sp, #4
    str r1, [sp]
    mov r0, #2
    stm ip, {r0, r6}
    add r3, sp, #32
    mov r2, #1
    mov r1, #0
    mov r0, r5
    bl import_veneer_0001f8
    ldr r0, [r4, #4]
    add r0, r0, #1
    str r0, [r4, #4]

@ File offset 0x73c.
.type sub_00073c, %function
sub_00073c:
    mov r1, #4
    mov r0, r5
    bl import_veneer_0001f0
    cmp r0, #0
    movne r0, #1
    strne r6, [r4, #4]
    bne .Lloc_000764

@ File offset 0x758.
.Lloc_000758:
    ldr r0, [r4, #68]
    bl import_veneer_000200
    mov r0, #0

@ File offset 0x764.
.Lloc_000764:
    add sp, sp, #48
    pop {r4, r5, r6, pc}

@ File offset 0x76c.
.Lliteral_00076c:
    .word 0x3f800000

@ File offset 0x770.
.Lliteral_000770:
    .fill 0x4, 1, 0x00

@ File offset 0x774.
.type sub_000774, %function
sub_000774:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x778.
.type sub_000778, %function
sub_000778:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #132
    mov r6, #5
    ldrb r0, [r0, #76]
    mov r8, #2
    mov r7, #1
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_00098c

@ File offset 0x7a0.
.Lloc_0007a0:
    .fill 0x4, 1, 0x00

@ File offset 0x7a4.
.Lloc_0007a4:
    .fill 0x4, 1, 0x00

@ File offset 0x7a8.
.Lloc_0007a8:
    .fill 0x4, 1, 0x00

@ File offset 0x7ac.
.Lloc_0007ac:
    .fill 0x4, 1, 0x00

@ File offset 0x7b0.
.Lloc_0007b0:
    .fill 0x4, 1, 0x00

@ File offset 0x7b4.
.Lloc_0007b4:
    .fill 0x4, 1, 0x00

@ File offset 0x7b8.
.Lloc_0007b8:
    .fill 0x4, 1, 0x00

@ File offset 0x7bc.
.type sub_0007bc, %function
sub_0007bc:
    strb r7, [r4, #76]

@ File offset 0x7c0.
.type sub_0007c0, %function
sub_0007c0:
    ldr r0, [r4, #68]
    mov r2, #0
    mov r1, #12
    bl sub_001074
    mov r0, r4
    nop {0}
    bl import_veneer_000208
    ldr r5, [r0, #36]
    ldr r0, [r5, #48]
    bl import_veneer_000210
    add r0, sp, #16
    nop {0}
    bl import_veneer_000218
    ldr r6, .Lloc_0009a4
    add r0, sp, #8
    str r6, [sp]
    bl import_veneer_000220
    nop {0}
    nop {0}
    bl import_veneer_000228
    mov r9, sp
    add r1, sp, #8
    add r0, sp, #16
    bl import_veneer_000230
    ldr r0, [r5, #48]
    add r1, sp, #16
    bl import_veneer_000238
    ldr r0, [r4, #36]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r1, r0
    mov r0, r5
    bl import_veneer_000240
    strb r7, [r4, #77]
    add r0, r9, #8
    str r6, [sp]
    bl import_veneer_000248
    add r0, sp, #16
    nop {0}
    bl import_veneer_000250
    strb r8, [r4, #76]

@ File offset 0x868.
.type sub_000868, %function
sub_000868:
    ldr r0, [r4, #68]
    ldrsb r0, [r0, #129]
    mov r6, r0
    mov r0, r4
    bl import_veneer_000208
    ldrb r1, [r4, #77]
    ldr r5, [r0, #36]
    cmp r1, #1
    bne .Lloc_000898
    mov r0, r5
    bl import_veneer_000258
    strb r0, [r4, #77]

@ File offset 0x898.
.Lloc_000898:
    ldrb r0, [r4, #77]
    cmp r0, #0
    beq .Lloc_0008b8
    cmp r0, #1
    ldr r0, [r5, #48]
    beq .Lloc_0008d8
    bl import_veneer_000260
    mov r7, r8

@ File offset 0x8b8.
.Lloc_0008b8:
    cmp r6, #0
    cmpne r7, #0
    beq .Lloc_00098c
    cmp r7, #1
    movne r0, #4
    beq .Lloc_0008ec

@ File offset 0x8d0.
.Lloc_0008d0:
    strb r0, [r4, #76]
    b .Lloc_00098c

@ File offset 0x8d8.
.Lloc_0008d8:
    nop {0}
    bl import_veneer_000260
    mov r7, #0
    nop {0}
    b .Lloc_0008b8

@ File offset 0x8ec.
.Lloc_0008ec:
    mov r3, #0
    ldr r0, .Lliteral_0009a8
    mvn r2, #0
    mov r1, r3
    bl import_veneer_000268
    mov r0, #3
    nop {0}
    b .Lloc_0008d0

@ File offset 0x90c.
.type sub_00090c, %function
sub_00090c:
    mov r0, r4
    bl import_veneer_000208
    ldr r0, [r0, #36]
    ldr r0, [r0, #4]
    add r5, r0, #3744
    ldr r0, [r4, #68]
    bl import_veneer_000180
    nop {0}
    nop {0}
    bl import_veneer_000270
    mov r2, r5
    mov r1, #0
    bl import_veneer_000278
    ldr r0, [r4, #68]
    mov r2, #2
    mov r1, #13
    bl sub_001074
    strb r6, [r4, #76]
    nop {0}
    b .Lloc_00098c

@ File offset 0x95c.
.type sub_00095c, %function
sub_00095c:
    ldr r0, [r4, #68]
    mov r2, #2
    mov r1, #14
    bl sub_001074
    strb r6, [r4, #76]
    nop {0}
    b .Lloc_00098c

@ File offset 0x978.
.type sub_000978, %function
sub_000978:
    ldr r0, [r4, #68]
    ldrsb r0, [r0, #129]
    cmp r0, #0
    movne r0, #6
    strbne r0, [r4, #76]

@ File offset 0x98c.
.Lloc_00098c:
    add sp, sp, #132
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x998.
.type sub_000998, %function
sub_000998:
    add sp, sp, #132
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x9a4.
.Lloc_0009a4:
    .fill 0x4, 1, 0x00

@ File offset 0x9a8.
.Lliteral_0009a8:
    .word 0x0005001c

@ File offset 0x9ac.
.type sub_0009ac, %function
sub_0009ac:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    beq .Lloc_0009d8
    cmp r0, #1
    mov r7, #0
    beq .Lloc_000a00
    cmp r0, #2
    bne .Lloc_0009f8
    b .Lloc_000a28

@ File offset 0x9d8.
.Lloc_0009d8:
    ldr r0, [r5, #68]
    bl sub_001248
    cmp r0, #0
    nop {0}
    beq .Lloc_0009f8
    ldr r0, [r5, #4]
    add r0, r0, #1
    str r0, [r5, #4]

@ File offset 0x9f8.
.Lloc_0009f8:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa00.
.Lloc_000a00:
    ldr r0, [r5, #68]
    cmp r0, #0
    beq .Lloc_000a1c
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r7, [r5, #68]

@ File offset 0xa1c.
.Lloc_000a1c:
    ldr r0, [r5, #4]
    add r0, r0, #1
    str r0, [r5, #4]

@ File offset 0xa28.
.Lloc_000a28:
    mov r4, #0

@ File offset 0xa2c.
.Lloc_000a2c:
    and r6, r4, #255
    mov r0, r5
    bl import_veneer_000208
    add r1, r4, r4, lsl #1
    add r2, r5, r1, lsl #3
    mov r1, r6
    add r2, r2, #80
    bl import_veneer_000280
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_000a2c
    mov r0, #1
    str r7, [r5, #4]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xa64.
.type sub_000a64, %function
sub_000a64:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_call_and_return_at_000a64_uint32, 0x38
    .set .Lloc_000a98, sub_000a64 + 0x34
#else
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #68]
    mov r5, r2
    mov r1, r2
    bl import_veneer_000288
    ldr r0, [r4, #68]
    ldr r0, [r0, #144]
    cmp r0, #0
    beq .Lloc_000a98
    mov r1, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000290

@ File offset 0xa98.
.Lloc_000a98:
    pop {r4, r5, r6, pc}
#endif

@ File offset 0xa9c.
.type sub_000a9c, %function
sub_000a9c:
    push {r4, r5, r6, lr}
    mov r5, r0
    vpush {d8}
    sub sp, sp, #24
    ldr r0, [r0, #4]
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_000ad4
    cmp r0, #1
    beq .Lloc_000bc4
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_000be8
    b .Lloc_000be4

@ File offset 0xad4.
.Lloc_000ad4:
    and r6, r4, #255
    mov r0, r5
    bl import_veneer_000208
    add r1, r4, r4, lsl #1
    add r2, r5, r1, lsl #3
    mov r1, r6
    add r2, r2, #80
    bl import_veneer_000298
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_000ad4
    mov r4, #0
    vldr s16, .Lliteral_000bf4

@ File offset 0xb08.
.Lloc_000b08:
    add r0, r4, r4, lsl #1
    and r6, r4, #255
    add r0, r5, r0, lsl #3
    ldr r1, [r0, #80]
    str r1, [sp]
    ldr r1, [r0, #84]
    str r1, [sp, #4]
    ldr r1, [r0, #88]
    str r1, [sp, #8]
    ldr r1, [r0, #92]
    str r1, [sp, #12]
    ldr r1, [r0, #96]
    str r1, [sp, #16]
    ldrb r1, [r0, #100]
    strb r1, [sp, #20]
    ldrb r0, [r0, #101]
    strb r0, [sp, #21]
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    mov r0, r5
    bl import_veneer_000208
    mov r1, r6
    mov r2, sp
    bl import_veneer_000280
    add r4, r4, #1
    cmp r4, #3
    blt .Lloc_000b08
    mov r0, r5
    bl import_veneer_000208
    nop {0}
    nop {0}
    bl import_veneer_0002a0
    mov r4, r0
    ldr r1, [r5, #36]
    mov r0, #176
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000bb4
    mov r2, r4
    add r1, r5, #32
    bl sub_001344

@ File offset 0xbb4.
.Lloc_000bb4:
    str r0, [r5, #68]
    ldr r0, [r5, #4]
    add r0, r0, #1
    str r0, [r5, #4]

@ File offset 0xbc4.
.Lloc_000bc4:
    ldr r0, [r5, #68]
    bl sub_000d24
    cmp r0, #0
    nop {0}
    beq .Lloc_000be4
    ldr r0, [r5, #4]
    add r0, r0, #1
    str r0, [r5, #4]

@ File offset 0xbe4.
.Lloc_000be4:
    mov r0, #0

@ File offset 0xbe8.
.Lloc_000be8:
    add sp, sp, #24
    vpop {d8}
    pop {r4, r5, r6, pc}

@ File offset 0xbf4.
.Lliteral_000bf4:
    .fill 0x4, 1, 0x00

@ File offset 0xbf8.
.type sub_000bf8, %function
sub_000bf8:
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r1
    bl import_veneer_0002b0
    ldr r1, .Lloc_000c74
    str r1, [r0], #32
    bl import_veneer_0002b8
    sub r0, r0, #32
    mov r1, #0
    str r4, [r0, #72]
    strb r1, [r0, #76]
    ldr r1, .Lloc_000c78
    mov r3, #3
    mov r2, #24
    add r0, r0, #80
    bl import_veneer_0002c0
    sub r4, r0, #80
    mov r0, #5
    bl import_veneer_0002c8
    mov ip, #8388608
    mov r5, #52
    mov r3, #3145728
    mov r2, r0
    stm sp, {r3, r5, ip}
    mov r3, #51
    mov r1, r2
    add r0, r4, #32
    bl import_veneer_0002d0
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, pc}

@ File offset 0xc74.
.Lloc_000c74:
    .fill 0x4, 1, 0x00

@ File offset 0xc78.
.Lloc_000c78:
    .fill 0x4, 1, 0x00

@ File offset 0xc7c.
.type sub_000c7c, %function
sub_000c7c:
    ldr r1, .Lloc_000cc8
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #32
    bl import_veneer_0002d8
    add r0, r4, #32
    bl import_veneer_0002e0
    sub r4, r0, #32
    ldr r0, .Lloc_000ccc
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000cbc
    bl import_veneer_0002e8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xcbc.
.Lloc_000cbc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001d0

@ File offset 0xcc8.
.Lloc_000cc8:
    .fill 0x4, 1, 0x00

@ File offset 0xccc.
.Lloc_000ccc:
    .fill 0x4, 1, 0x00

@ File offset 0xcd0.
.type sub_000cd0, %function
sub_000cd0:
    push {r4, lr}
    mov r4, r0
    ldr r0, .Lloc_000d1c
    str r0, [r4]
    add r0, r4, #32
    bl import_veneer_0002d8
    add r0, r4, #32
    bl import_veneer_0002e0
    sub r4, r0, #32
    ldr r0, .Lloc_000d20
    str r0, [r4]
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_000d14
    bl import_veneer_0002e8
    mov r1, #0
    str r1, [r4, #20]

@ File offset 0xd14.
.Lloc_000d14:
    mov r0, r4
    pop {r4, pc}

@ File offset 0xd1c.
.Lloc_000d1c:
    .fill 0x4, 1, 0x00

@ File offset 0xd20.
.Lloc_000d20:
    .fill 0x4, 1, 0x00

@ File offset 0xd24.
.type sub_000d24, %function
sub_000d24:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r8, #0
    sub sp, sp, #140
    mov r9, #4
    ldr r0, [r0, #140]
    mov r7, r8
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b .Lloc_001048

@ File offset 0xd4c.
.Lloc_000d4c:
    .fill 0x4, 1, 0x00

@ File offset 0xd50.
.Lloc_000d50:
    .fill 0x4, 1, 0x00

@ File offset 0xd54.
.Lloc_000d54:
    .fill 0x4, 1, 0x00

@ File offset 0xd58.
.Lloc_000d58:
    .fill 0x4, 1, 0x00

@ File offset 0xd5c.
.Lloc_000d5c:
    .fill 0x4, 1, 0x00

@ File offset 0xd60.
.type sub_000d60, %function
sub_000d60:
    ldr r1, .Lloc_001064
    add r0, sp, #32
    mov r3, #3
    mov r2, #28
    bl import_veneer_0002c0
    mov r1, #1
    strb r8, [r0, #84]
    mov r6, r0
    mov r5, #0
    mov sl, #32
    mov fp, #16
    strb r1, [r0, #85]

@ File offset 0xd90.
.Lloc_000d90:
    add r0, sp, #8
    strb r8, [sp]
    str sl, [sp, #4]
    stm r0, {r9, fp}
    rsb r0, r5, r5, lsl #3
    mov r1, sp
    add r0, r6, r0, lsl #2
    mov r2, #25
    str r9, [sp, #16]
    str r9, [sp, #20]
    strb r8, [sp, #24]
    bl import_veneer_0002f0
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_000d90
    mov r5, #1
    strb r5, [sp, #32]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #312
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    blne import_veneer_0002f8
    ldr r1, [r4, #136]
    str r0, [r4, #144]
    mov r3, #0
    str r1, [sp]
    ldr r2, [r4, #132]
    add r1, sp, #32
    bl import_veneer_000300
    str r5, [r4, #140]

@ File offset 0xe10.
.type sub_000e10, %function
sub_000e10:
    ldr r0, [r4, #144]
    bl import_veneer_000308
    cmp r0, #0
    nop {0}
    beq .Lloc_00104c
    ldr r0, [r4, #132]
    mov r3, #255
    mov r2, #1
    ldr r1, [r0, #8]
    mov r0, #288
    bl import_veneer_000310
    add r5, sp, #8
    ldr r0, [r4, #132]
    mov r2, #255
    stm r5, {r2, r8}
    mov r3, #128
    mov r1, #1
    str r8, [sp, #16]
    stm sp, {r1, r3}
    ldr r3, [r0, #8]
    add r2, r4, #152
    mov r1, #0
    mov r0, #288
    bl import_veneer_000318
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #288
    bl import_veneer_000320
    mov r0, #2
    str r0, [r4, #140]

@ File offset 0xe88.
.type sub_000e88, %function
sub_000e88:
    mov r0, #288
    bl import_veneer_000328
    cmp r0, #0
    nop {0}
    beq .Lloc_00104c
    add r0, r4, #152
    bl import_veneer_000330
    cmp r0, #0
    nop {0}
    beq .Lloc_00104c
    mov r0, #288
    bl import_veneer_000338
    cmp r0, #0
    nop {0}
    beq .Lloc_00104c
    ldr r1, [r4, #152]
    add r0, r4, #148
    bl import_veneer_000340
    mov r1, #0
    add r0, r4, #148
    bl import_veneer_000348
    str r0, [r4, #156]
    mov r1, #1
    add r0, r4, #148
    bl import_veneer_000348
    mov r1, #3
    str r0, [r4, #160]
    str r1, [r4, #140]

@ File offset 0xef8.
.type sub_000ef8, %function
sub_000ef8:
    ldr r0, [r4, #156]
    cmp r0, #0
    beq .Lloc_000fa0
    mov r1, #65536
    mov r0, r4
    bl import_veneer_000198
    ldr r0, .Lloc_001068
    add r5, sp, #60
    mov r3, #80
    add r1, r0, #4
    mov r2, #8
    ldm r1, {r1, ip}
    stm r5, {r1, ip}
    add r5, r0, #20
    ldr r1, [r4, #156]
    str r1, [sp, #56]
    add r1, r0, #12
    ldr r0, [r0, #28]
    ldm r1, {r1, ip}
    ldm r5, {r5, r6}
    str r0, [sp, #52]
    add r0, sp, #36
    stm r0, {r1, ip}
    add r0, sp, #44
    add ip, sp, #56
    stm r0, {r5, r6}
    add r5, sp, #16
    ldr r0, [r4, #156]
    add r1, sp, #36
    str r0, [sp, #48]
    stm r5, {r3, r8}
    mov r0, #1
    str r2, [sp, #28]
    str r8, [sp, #24]
    str ip, [sp]
    strd r0, [sp, #4]
    str r0, [sp, #12]
    ldr r1, [r4, #132]
    mov r0, r4
    mov r3, #1
    mov r2, #0
    bl import_veneer_000350

@ File offset 0xfa0.
.Lloc_000fa0:
    str r9, [r4, #140]

@ File offset 0xfa4.
.type sub_000fa4, %function
sub_000fa4:
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #12
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_000fd4
    ldr r2, .Lloc_00106c
    mov r1, #2
    str r4, [r0, #4]
    strb r1, [r0, #8]
    str r2, [r0]

@ File offset 0xfd4.
.Lloc_000fd4:
    str r0, [r4, #168]
    ldr r0, [r4, #132]
    ldr r1, [r4, #144]
    strd r0, [sp, #8]
    ldr r0, [r4, #132]
    ldr r1, [r0, #8]
    mov r0, #288
    bl import_veneer_0002a8
    cmp r0, #0
    nop {0}
    beq .Lloc_00101c
    ldr r2, [r4, #168]
    add r1, sp, #8
    bl import_veneer_000358
    ldr r2, .Lloc_001070
    add r1, r2, #100
    str r1, [r0, #128]
    str r2, [r0]

@ File offset 0x101c.
.Lloc_00101c:
    mov r1, r0
    str r0, [r4, #164]
    mov r0, r4
    bl import_veneer_000360
    ldr r0, [r4, #164]
    ldr r1, [r4, #160]
    ldr r2, [r0]
    ldr r2, [r2, #84]
    blx r2
    mov r0, #5
    str r0, [r4, #140]

@ File offset 0x1048.
.Lloc_001048:
    mov r7, #1

@ File offset 0x104c.
.Lloc_00104c:
    ldr r0, [r4, #144]
    cmp r0, #0
    blne import_veneer_000368
    add sp, sp, #140
    mov r0, r7
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1064.
.Lloc_001064:
    .fill 0x4, 1, 0x00

@ File offset 0x1068.
.Lloc_001068:
    .fill 0x4, 1, 0x00

@ File offset 0x106c.
.Lloc_00106c:
    .fill 0x4, 1, 0x00

@ File offset 0x1070.
.Lloc_001070:
    .fill 0x4, 1, 0x00

@ File offset 0x1074.
.type sub_001074, %function
sub_001074:
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r2
    mov r6, r1
    mov r4, r0
    bl import_veneer_000180
    mov r7, r0
    strb r5, [r4, #128]
    ldr r0, [r4, #168]
    mov r1, #1
    strb r5, [r0, #8]
    mov r0, r7
    bl import_veneer_000370
    mov r8, r0
    mov r1, r0
    mov r2, r6
    mov r0, r7
    bl import_veneer_000378
    cmp r5, #0
    mov r6, #0
    beq .Lloc_001158
    cmp r5, #1
    beq .Lloc_001114
    cmp r5, #2
    bne .Lloc_001190
    ldr r0, [r4, #164]
    mov r1, #60
    add r0, r0, #140
    bl import_veneer_000380
    ldr r0, [r4, #164]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    mov r3, #0
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r2, r3
    mov r1, r8
    bl import_veneer_000388
    b .Lloc_001190

@ File offset 0x1114.
.Lloc_001114:
    ldr r0, [r4, #164]
    add r0, r0, #140
    bl import_veneer_000390
    ldr r0, [r4, #164]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    mov r3, #0
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r2, r3
    mov r1, r8
    bl import_veneer_000388
    nop {0}
    nop {0}
    b .Lloc_001190

@ File offset 0x1158.
.Lloc_001158:
    ldr r0, [r4, #164]
    add r0, r0, #140
    bl import_veneer_000398
    ldr r0, [r4, #164]
    ldr r1, [r0]
    ldr r2, [r1, #60]
    mov r1, #1
    blx r2
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r3, #1
    mov r2, #0
    mov r1, r8
    bl import_veneer_000388

@ File offset 0x1190.
.Lloc_001190:
    strb r6, [r4, #129]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x1198.
.type sub_001198, %function
sub_001198:
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #5
    bne .Lloc_0011e4
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_0011e4
    mov r0, r4
    bl import_veneer_000180
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #144]
    mov r2, r5
    bl import_veneer_000188

@ File offset 0x11e4.
.Lloc_0011e4:
    add sp, sp, #12
    pop {r4, r5, pc}

@ File offset 0x11ec.
.type sub_0011ec, %function
sub_0011ec:
    push {r4, lr}
    mov r4, r0
    bl import_veneer_0003a0
    ldrb r0, [r4, #129]
    cmp r0, #0
    bne .Lloc_001230
    ldrb r0, [r4, #172]
    cmp r0, #0
    beq .Lloc_001230
    ldrb r1, [r4, #128]
    mov r2, #0
    mov r0, #1
    cmp r1, #0
    cmpne r1, #1
    cmpne r1, #2
    strb r2, [r4, #172]
    strbeq r0, [r4, #129]

@ File offset 0x1230.
.Lloc_001230:
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_001244
    pop {r4, lr}
    b import_veneer_000368

@ File offset 0x1244.
.Lloc_001244:
    pop {r4, pc}

@ File offset 0x1248.
.type sub_001248, %function
sub_001248:
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #140]
    mov r5, #0
    cmp r0, #5
    moveq r0, #6
    beq .Lloc_00127c
    cmp r0, #6
    moveq r0, #7
    beq .Lloc_00127c
    cmp r0, #7
    beq .Lloc_001284
    b .Lloc_00132c

@ File offset 0x127c.
.Lloc_00127c:
    str r0, [r4, #140]
    b .Lloc_001330

@ File offset 0x1284.
.Lloc_001284:
    ldr r0, [r4, #164]
    bl import_veneer_0003a8
    ldr r0, [r4, #164]
    mov r6, #0
    cmp r0, #0
    beq .Lloc_0012ac
    ldr r1, [r0]
    ldr r1, [r1, #24]
    blx r1
    str r6, [r4, #164]

@ File offset 0x12ac.
.Lloc_0012ac:
    ldr r0, [r4, #168]
    cmp r0, #0
    beq .Lloc_0012c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #168]

@ File offset 0x12c8.
.Lloc_0012c8:
    ldr r1, [r4, #156]
    mov r0, r4
    cmp r1, #0
    blne import_veneer_0003b0
    ldr r0, [r4, #152]
    str r6, [r4, #160]
    str r6, [r4, #156]
    cmp r0, #0
    beq .Lloc_0012f4
    bl import_veneer_0002e8
    str r6, [r4, #152]

@ File offset 0x12f4.
.Lloc_0012f4:
    ldr r0, [r4, #144]
    bl import_veneer_0003b8
    cmp r0, #0
    nop {0}
    beq .Lloc_001330
    ldr r0, [r4, #144]
    cmp r0, #0
    beq .Lloc_001324
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #144]

@ File offset 0x1324.
.Lloc_001324:
    mov r0, #8
    str r0, [r4, #140]

@ File offset 0x132c.
.Lloc_00132c:
    mov r5, #1

@ File offset 0x1330.
.Lloc_001330:
    ldr r0, [r4, #144]
    cmp r0, #0
    blne import_veneer_000368
    mov r0, r5
    pop {r4, r5, r6, pc}

@ File offset 0x1344.
.type sub_001344, %function
sub_001344:
    push {r4, r5, r6, lr}
    mov r5, r2
    mov r3, #0
    mov r4, r1
    mov r2, r3
    bl import_veneer_0003c0
    ldr r3, .Lloc_0013ac
    mov r2, #2
    mov r1, #1
    str r3, [r0]
    strb r2, [r0, #128]
    add r2, r0, #132
    mov r6, #0
    strb r1, [r0, #129]
    stm r2, {r4, r5, r6}
    str r6, [r0, #144]!
    add r0, r0, #4
    bl import_veneer_0003c8
    sub r0, r0, #148
    str r6, [r0, #152]
    str r6, [r0, #156]
    str r6, [r0, #160]
    str r6, [r0, #164]
    str r6, [r0, #168]
    strb r6, [r0, #172]
    pop {r4, r5, r6, pc}

@ File offset 0x13ac.
.Lloc_0013ac:
    .fill 0x4, 1, 0x00

@ File offset 0x13b0.
.type sub_0013b0, %function
sub_0013b0:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_call_sequence_at_0013b0_uint32, 0x24
    .set .Lloc_0013d0, sub_0013b0 + 0x20
#else
    ldr r1, .Lloc_0013d0
    push {r4, lr}
    str r1, [r0], #148
    bl import_veneer_0003d0
    sub r0, r0, #148
    bl import_veneer_0003d8
    pop {r4, lr}
    b import_veneer_0001d0

@ File offset 0x13d0.
.Lloc_0013d0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x13d4.
.type sub_0013d4, %function
sub_0013d4:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_call_and_return_at_0013d4_uint32, 0x20
    .set .Lloc_0013f0, sub_0013d4 + 0x1c
#else
    ldr r1, .Lloc_0013f0
    push {r4, lr}
    str r1, [r0], #148
    bl import_veneer_0003d0
    pop {r4, lr}
    sub r0, r0, #148
    b import_veneer_0003d8

@ File offset 0x13f0.
.Lloc_0013f0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x13f4.
.type sub_0013f4, %function
sub_0013f4:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x13f8.
.type sub_0013f8, %function
sub_0013f8:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x13fc.
.type sub_0013fc, %function
sub_0013fc:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x1400.
.type sub_001400, %function
sub_001400:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x1404.
.type sub_001404, %function
sub_001404:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x1408.
.type sub_001408, %function
sub_001408:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x140c.
.type sub_00140c, %function
sub_00140c:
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

@ File offset 0x143c.
.type sub_00143c, %function
sub_00143c:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x1440.
.type sub_001440, %function
sub_001440:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_empty_callback_at_000620, 4
#else
    bx lr
#endif

@ File offset 0x1444.
.type sub_001444, %function
sub_001444:
    push {r4, lr}
    mov r4, r0
    ldr r1, .Lloc_001478
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq .Lloc_00146c
    bl import_veneer_0002e8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x146c.
.Lloc_00146c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_0001d0

@ File offset 0x1478.
.Lloc_001478:
    .fill 0x4, 1, 0x00

@ File offset 0x147c.
.type sub_00147c, %function
sub_00147c:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, .Lloc_0014ac
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0014a4
    bl import_veneer_0002e8
    mov r0, #0
    str r0, [r4, #20]

@ File offset 0x14a4.
.Lloc_0014a4:
    mov r0, r4
    pop {r4, pc}

@ File offset 0x14ac.
.Lloc_0014ac:
    .fill 0x4, 1, 0x00

@ File offset 0x14b0.
.type sub_0014b0, %function
sub_0014b0:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_adjusted_at_0014b0, 0x8
#else
    add r0, r0, #8
    b import_veneer_000228
#endif

@ File offset 0x14b8.
.type sub_0014b8, %function
sub_0014b8:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_initialize_and_forward_write_at_0014b8, 0x20
    .set .Lloc_0014d4, sub_0014b8 + 0x1c
#else
    ldr r1, .Lloc_0014d4
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_000248
    pop {r4, lr}
    sub r0, r0, #8
    b import_veneer_0001d0

@ File offset 0x14d4.
.Lloc_0014d4:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x14d8.
.type sub_0014d8, %function
sub_0014d8:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_write_fields_return_at_0014d8, 0x1c
    .set .Lloc_0014f0, sub_0014d8 + 0x18
#else
    ldr r1, .Lloc_0014f0
    push {r4, lr}
    str r1, [r0], #8
    bl import_veneer_000248
    sub r0, r0, #8
    pop {r4, pc}

@ File offset 0x14f0.
.Lloc_0014f0:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x14f4.
.type sub_0014f4, %function
sub_0014f4:
    vldr s0, .Lliteral_001510
    vldr s1, .Lliteral_001514
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x1510.
.Lliteral_001510:
    .fill 0x4, 1, 0x00

@ File offset 0x1514.
.Lliteral_001514:
    .word 0x3f800000

@ File offset 0x1518.
.type sub_001518, %function
sub_001518:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_add_constant, 8
#else
    add r0, r0, #8
    bx lr
#endif

@ File offset 0x1520.
.type sub_001520, %function
sub_001520:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_adjusted_at_001520, 0x8
#else
    add r0, r0, #8
    b import_veneer_0003e0
#endif

@ File offset 0x1528.
.type sub_001528, %function
sub_001528:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_adjusted_at_001528, 0x8
#else
    add r0, r0, #8
    b import_veneer_0003e8
#endif

@ File offset 0x1530.
.type sub_001530, %function
sub_001530:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_adjusted_at_001530, 0x8
#else
    add r0, r0, #8
    b import_veneer_0003f0
#endif

@ File offset 0x1538.
.type sub_001538, %function
sub_001538:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_adjusted_at_001538, 0x8
#else
    add r0, r0, #8
    b import_veneer_0003f8
#endif

@ File offset 0x1540.
.type sub_001540, %function
sub_001540:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x1548.
.type sub_001548, %function
sub_001548:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_call_and_return_at_001548_uint32, 0x14
#else
    sub r0, r0, #128
    push {r4, lr}
    bl import_veneer_0001c8
    pop {r4, lr}
    b import_veneer_0001d0
#endif

@ File offset 0x155c.
.type sub_00155c, %function
sub_00155c:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_forward_adjusted_at_00155c, 0x8
#else
    sub r0, r0, #128
    b import_veneer_0001c8
#endif

@ File offset 0x1564.
.type sub_001564, %function
sub_001564:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_initialize_scenegraph_at_001564, 0x2c0
    .set .Lloc_0015c8, sub_001564 + 0x64
    .set .Lloc_0015f8, sub_001564 + 0x94
    .set .Lloc_001620, sub_001564 + 0xbc
    .set .Lloc_001674, sub_001564 + 0x110
    .set .Lloc_0016a4, sub_001564 + 0x140
    .set .Lloc_0016cc, sub_001564 + 0x168
    .set .Lloc_001720, sub_001564 + 0x1bc
    .set .Lloc_001750, sub_001564 + 0x1ec
    .set .Lloc_001780, sub_001564 + 0x21c
    .set .Lliteral_001788, sub_001564 + 0x224
    .set .Lliteral_00178c, sub_001564 + 0x228
    .set .Lloc_001790, sub_001564 + 0x22c
    .set .Lloc_001794, sub_001564 + 0x230
    .set .Lloc_001798, sub_001564 + 0x234
    .set .Lloc_00179c, sub_001564 + 0x238
    .set .Ldata_0017a0, sub_001564 + 0x23c
    .set .Lloc_0017b0, sub_001564 + 0x24c
    .set .Lloc_0017b4, sub_001564 + 0x250
    .set .Lloc_0017b8, sub_001564 + 0x254
    .set .Lloc_0017bc, sub_001564 + 0x258
    .set .Ldata_0017c0, sub_001564 + 0x25c
    .set .Lloc_0017dc, sub_001564 + 0x278
    .set .Lloc_0017e0, sub_001564 + 0x27c
    .set .Lloc_0017e4, sub_001564 + 0x280
    .set .Lloc_0017e8, sub_001564 + 0x284
    .set .Ldata_0017ec, sub_001564 + 0x288
    .set .Lloc_001820, sub_001564 + 0x2bc
#else
    ldr r0, .Lloc_001790
    vldr s0, .Lliteral_001788
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001794
    ldr r4, .Lliteral_00178c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001620
    ldr r0, .Lloc_001794
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_001620
    ldr r0, .Lloc_001798
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0015f8
    ldr r0, .Lloc_001798
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_0015f8
    ldr r1, .Lloc_00179c
    add r0, pc, #472  @ .Ldata_0017a0
    str r4, [r1]

@ File offset 0x15c8.
.Lloc_0015c8:
    ldr r2, [r1]
    ldr r3, .Lliteral_00178c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0015c8
    ldr r0, .Lloc_001798
    bl import_veneer_000408

@ File offset 0x15f8.
.Lloc_0015f8:
    ldr r0, .Lloc_00179c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0017b0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001794
    bl import_veneer_000408

@ File offset 0x1620.
.Lloc_001620:
    ldr r0, .Lloc_0017b4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0016cc
    ldr r0, .Lloc_0017b4
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_0016cc
    ldr r0, .Lloc_0017b8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0016a4
    ldr r0, .Lloc_0017b8
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_0016a4
    ldr r1, .Lloc_0017bc
    add r0, pc, #332  @ .Ldata_0017c0
    str r4, [r1]

@ File offset 0x1674.
.Lloc_001674:
    ldr r2, [r1]
    ldr r3, .Lliteral_00178c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001674
    ldr r0, .Lloc_0017b8
    bl import_veneer_000408

@ File offset 0x16a4.
.Lloc_0016a4:
    ldr r0, .Lloc_0017bc
    ldr r1, .Lloc_0017b0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_0017dc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0017b4
    bl import_veneer_000408

@ File offset 0x16cc.
.Lloc_0016cc:
    ldr r0, .Lloc_0017e0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001780
    ldr r0, .Lloc_0017e0
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001780
    ldr r0, .Lloc_0017e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001750
    ldr r0, .Lloc_0017e4
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001750
    ldr r1, .Lloc_0017e8
    add r0, pc, #204  @ .Ldata_0017ec
    str r4, [r1]

@ File offset 0x1720.
.Lloc_001720:
    ldr r2, [r1]
    ldr r3, .Lliteral_00178c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001720
    ldr r0, .Lloc_0017e4
    bl import_veneer_000408

@ File offset 0x1750.
.Lloc_001750:
    ldr r0, .Lloc_0017e8
    ldr r1, .Lloc_0017dc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_001820
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0017e0
    pop {r4, lr}
    b import_veneer_000408

@ File offset 0x1780.
.Lloc_001780:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1788.
.Lliteral_001788:
    .word 0x3f32b8c3

@ File offset 0x178c.
.Lliteral_00178c:
    .word 0x01000193

@ File offset 0x1790.
.Lloc_001790:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1794.
.Lloc_001794:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1798.
.Lloc_001798:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x179c.
.Lloc_00179c:
    .fill 0x4, 1, 0x00

@ File offset 0x17a0.
.Ldata_0017a0:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x17b0.
.Lloc_0017b0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x17b4.
.Lloc_0017b4:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x17b8.
.Lloc_0017b8:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x17bc.
.Lloc_0017bc:
    .fill 0x4, 1, 0x00

@ File offset 0x17c0.
.Ldata_0017c0:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x17dc.
.Lloc_0017dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x17e0.
.Lloc_0017e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x17e4.
.Lloc_0017e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x17e8.
.Lloc_0017e8:
    .fill 0x4, 1, 0x00

@ File offset 0x17ec.
.Ldata_0017ec:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1820.
.Lloc_001820:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1824.
.type sub_001824, %function
sub_001824:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_initialize_scenegraph_at_001824, 0x2c0
    .set .Lloc_001888, sub_001824 + 0x64
    .set .Lloc_0018b8, sub_001824 + 0x94
    .set .Lloc_0018e0, sub_001824 + 0xbc
    .set .Lloc_001934, sub_001824 + 0x110
    .set .Lloc_001964, sub_001824 + 0x140
    .set .Lloc_00198c, sub_001824 + 0x168
    .set .Lloc_0019e0, sub_001824 + 0x1bc
    .set .Lloc_001a10, sub_001824 + 0x1ec
    .set .Lloc_001a40, sub_001824 + 0x21c
    .set .Lliteral_001a48, sub_001824 + 0x224
    .set .Lliteral_001a4c, sub_001824 + 0x228
    .set .Lloc_001a50, sub_001824 + 0x22c
    .set .Lloc_001a54, sub_001824 + 0x230
    .set .Lloc_001a58, sub_001824 + 0x234
    .set .Lloc_001a5c, sub_001824 + 0x238
    .set .Ldata_001a60, sub_001824 + 0x23c
    .set .Lloc_001a70, sub_001824 + 0x24c
    .set .Lloc_001a74, sub_001824 + 0x250
    .set .Lloc_001a78, sub_001824 + 0x254
    .set .Lloc_001a7c, sub_001824 + 0x258
    .set .Ldata_001a80, sub_001824 + 0x25c
    .set .Lloc_001a9c, sub_001824 + 0x278
    .set .Lloc_001aa0, sub_001824 + 0x27c
    .set .Lloc_001aa4, sub_001824 + 0x280
    .set .Lloc_001aa8, sub_001824 + 0x284
    .set .Ldata_001aac, sub_001824 + 0x288
    .set .Lloc_001ae0, sub_001824 + 0x2bc
#else
    ldr r0, .Lloc_001a50
    vldr s0, .Lliteral_001a48
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001a54
    ldr r4, .Lliteral_001a4c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0018e0
    ldr r0, .Lloc_001a54
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_0018e0
    ldr r0, .Lloc_001a58
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0018b8
    ldr r0, .Lloc_001a58
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_0018b8
    ldr r1, .Lloc_001a5c
    add r0, pc, #472  @ .Ldata_001a60
    str r4, [r1]

@ File offset 0x1888.
.Lloc_001888:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001888
    ldr r0, .Lloc_001a58
    bl import_veneer_000408

@ File offset 0x18b8.
.Lloc_0018b8:
    ldr r0, .Lloc_001a5c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_001a70
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001a54
    bl import_veneer_000408

@ File offset 0x18e0.
.Lloc_0018e0:
    ldr r0, .Lloc_001a74
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00198c
    ldr r0, .Lloc_001a74
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_00198c
    ldr r0, .Lloc_001a78
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001964
    ldr r0, .Lloc_001a78
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001964
    ldr r1, .Lloc_001a7c
    add r0, pc, #332  @ .Ldata_001a80
    str r4, [r1]

@ File offset 0x1934.
.Lloc_001934:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001934
    ldr r0, .Lloc_001a78
    bl import_veneer_000408

@ File offset 0x1964.
.Lloc_001964:
    ldr r0, .Lloc_001a7c
    ldr r1, .Lloc_001a70
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_001a9c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001a74
    bl import_veneer_000408

@ File offset 0x198c.
.Lloc_00198c:
    ldr r0, .Lloc_001aa0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a40
    ldr r0, .Lloc_001aa0
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001a40
    ldr r0, .Lloc_001aa4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001a10
    ldr r0, .Lloc_001aa4
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001a10
    ldr r1, .Lloc_001aa8
    add r0, pc, #204  @ .Ldata_001aac
    str r4, [r1]

@ File offset 0x19e0.
.Lloc_0019e0:
    ldr r2, [r1]
    ldr r3, .Lliteral_001a4c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0019e0
    ldr r0, .Lloc_001aa4
    bl import_veneer_000408

@ File offset 0x1a10.
.Lloc_001a10:
    ldr r0, .Lloc_001aa8
    ldr r1, .Lloc_001a9c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_001ae0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001aa0
    pop {r4, lr}
    b import_veneer_000408

@ File offset 0x1a40.
.Lloc_001a40:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1a48.
.Lliteral_001a48:
    .word 0x3f32b8c3

@ File offset 0x1a4c.
.Lliteral_001a4c:
    .word 0x01000193

@ File offset 0x1a50.
.Lloc_001a50:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1a54.
.Lloc_001a54:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1a58.
.Lloc_001a58:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1a5c.
.Lloc_001a5c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a60.
.Ldata_001a60:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1a70.
.Lloc_001a70:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1a74.
.Lloc_001a74:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1a78.
.Lloc_001a78:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1a7c.
.Lloc_001a7c:
    .fill 0x4, 1, 0x00

@ File offset 0x1a80.
.Ldata_001a80:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1a9c.
.Lloc_001a9c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1aa0.
.Lloc_001aa0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1aa4.
.Lloc_001aa4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1aa8.
.Lloc_001aa8:
    .fill 0x4, 1, 0x00

@ File offset 0x1aac.
.Ldata_001aac:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1ae0.
.Lloc_001ae0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1ae4.
.type sub_001ae4, %function
sub_001ae4:
#ifdef CRO_USE_CPP
    cpp_body game_clear_save_initialize_scenegraph_at_001ae4, 0x2c0
    .set .Lloc_001b48, sub_001ae4 + 0x64
    .set .Lloc_001b78, sub_001ae4 + 0x94
    .set .Lloc_001ba0, sub_001ae4 + 0xbc
    .set .Lloc_001bf4, sub_001ae4 + 0x110
    .set .Lloc_001c24, sub_001ae4 + 0x140
    .set .Lloc_001c4c, sub_001ae4 + 0x168
    .set .Lloc_001ca0, sub_001ae4 + 0x1bc
    .set .Lloc_001cd0, sub_001ae4 + 0x1ec
    .set .Lloc_001d00, sub_001ae4 + 0x21c
    .set .Lliteral_001d08, sub_001ae4 + 0x224
    .set .Lliteral_001d0c, sub_001ae4 + 0x228
    .set .Lloc_001d10, sub_001ae4 + 0x22c
    .set .Lloc_001d14, sub_001ae4 + 0x230
    .set .Lloc_001d18, sub_001ae4 + 0x234
    .set .Lloc_001d1c, sub_001ae4 + 0x238
    .set .Ldata_001d20, sub_001ae4 + 0x23c
    .set .Lloc_001d30, sub_001ae4 + 0x24c
    .set .Lloc_001d34, sub_001ae4 + 0x250
    .set .Lloc_001d38, sub_001ae4 + 0x254
    .set .Lloc_001d3c, sub_001ae4 + 0x258
    .set .Ldata_001d40, sub_001ae4 + 0x25c
    .set .Lloc_001d5c, sub_001ae4 + 0x278
    .set .Lloc_001d60, sub_001ae4 + 0x27c
    .set .Lloc_001d64, sub_001ae4 + 0x280
    .set .Lloc_001d68, sub_001ae4 + 0x284
    .set .Ldata_001d6c, sub_001ae4 + 0x288
    .set .Lloc_001da0, sub_001ae4 + 0x2bc
#else
    ldr r0, .Lloc_001d10
    vldr s0, .Lliteral_001d08
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_001d14
    ldr r4, .Lliteral_001d0c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001ba0
    ldr r0, .Lloc_001d14
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_001ba0
    ldr r0, .Lloc_001d18
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001b78
    ldr r0, .Lloc_001d18
    bl import_veneer_000400
    cmp r0, #0
    beq .Lloc_001b78
    ldr r1, .Lloc_001d1c
    add r0, pc, #472  @ .Ldata_001d20
    str r4, [r1]

@ File offset 0x1b48.
.Lloc_001b48:
    ldr r2, [r1]
    ldr r3, .Lliteral_001d0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001b48
    ldr r0, .Lloc_001d18
    bl import_veneer_000408

@ File offset 0x1b78.
.Lloc_001b78:
    ldr r0, .Lloc_001d1c
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_001d30
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001d14
    bl import_veneer_000408

@ File offset 0x1ba0.
.Lloc_001ba0:
    ldr r0, .Lloc_001d34
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001c4c
    ldr r0, .Lloc_001d34
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001c4c
    ldr r0, .Lloc_001d38
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001c24
    ldr r0, .Lloc_001d38
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001c24
    ldr r1, .Lloc_001d3c
    add r0, pc, #332  @ .Ldata_001d40
    str r4, [r1]

@ File offset 0x1bf4.
.Lloc_001bf4:
    ldr r2, [r1]
    ldr r3, .Lliteral_001d0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001bf4
    ldr r0, .Lloc_001d38
    bl import_veneer_000408

@ File offset 0x1c24.
.Lloc_001c24:
    ldr r0, .Lloc_001d3c
    ldr r1, .Lloc_001d30
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_001d5c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001d34
    bl import_veneer_000408

@ File offset 0x1c4c.
.Lloc_001c4c:
    ldr r0, .Lloc_001d60
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001d00
    ldr r0, .Lloc_001d60
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001d00
    ldr r0, .Lloc_001d64
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001cd0
    ldr r0, .Lloc_001d64
    bl import_veneer_000400
    cmp r0, #0
    nop {0}
    beq .Lloc_001cd0
    ldr r1, .Lloc_001d68
    add r0, pc, #204  @ .Ldata_001d6c
    str r4, [r1]

@ File offset 0x1ca0.
.Lloc_001ca0:
    ldr r2, [r1]
    ldr r3, .Lliteral_001d0c
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001ca0
    ldr r0, .Lloc_001d64
    bl import_veneer_000408

@ File offset 0x1cd0.
.Lloc_001cd0:
    ldr r0, .Lloc_001d68
    ldr r1, .Lloc_001d5c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000410
    ldr r0, .Lloc_001da0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_001d60
    pop {r4, lr}
    b import_veneer_000408

@ File offset 0x1d00.
.Lloc_001d00:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1d08.
.Lliteral_001d08:
    .word 0x3f32b8c3

@ File offset 0x1d0c.
.Lliteral_001d0c:
    .word 0x01000193

@ File offset 0x1d10.
.Lloc_001d10:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x1d14.
.Lloc_001d14:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x1d18.
.Lloc_001d18:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x1d1c.
.Lloc_001d1c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d20.
.Ldata_001d20:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1d30.
.Lloc_001d30:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1d34.
.Lloc_001d34:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1d38.
.Lloc_001d38:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x1d3c.
.Lloc_001d3c:
    .fill 0x4, 1, 0x00

@ File offset 0x1d40.
.Ldata_001d40:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x1d5c.
.Lloc_001d5c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1d60.
.Lloc_001d60:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1d64.
.Lloc_001d64:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1d68.
.Lloc_001d68:
    .fill 0x4, 1, 0x00

@ File offset 0x1d6c.
.Ldata_001d6c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1da0.
.Lloc_001da0:
    .fill 0x4, 1, 0x00

#endif

@ File offset 0x1da4.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x1e54.
.Lloc_001e54:
    .fill 0x4, 1, 0x00

@ File offset 0x1e58.
.Lloc_001e58:
    .fill 0x4, 1, 0x00

@ File offset 0x1e5c.
text_end:
    .fill 0x1a4, 1, 0x00

@ File offset 0x2000.
rodata_start:
    .fill 0x4, 1, 0x00
    .word 0x0000000d, 0x0000000b, 0x00000000, 0x00010001
    .fill 0x8, 1, 0x00
    .word 0xffffffff, 0x00000000, 0x00000000, 0x00000000
    .fill 0x4, 1, 0x00
    .word 0x00010001

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3App4Tool23CommonMessageWindowViewE (VA 0x005f662c)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x7041334e, 0x6f543470, 0x33326c6f, 0x6d6d6f43
    .word 0x654d6e6f, 0x67617373, 0x6e695765, 0x56776f64
    .word 0x31776569, 0x76454933, 0x48746e65, 0x6c646e61
    .word 0x00457265, 0x7061334e, 0x67353170, 0x5f656d61
    .word 0x61656c63, 0x61735f72, 0x37316576, 0x7373654d
    .word 0x57656761, 0x6f646e69, 0x65695677, 0x4e004577
    .word 0x70706133, 0x61673531, 0x635f656d, 0x7261656c
    .word 0x7661735f, 0x4d393265, 0x61737365, 0x69576567
    .word 0x776f646e, 0x77656956, 0x6e657645, 0x6e614874
    .word 0x72656c64, 0x334e0045, 0x31707061, 0x6d616735
    .word 0x6c635f65, 0x5f726165, 0x65766173, 0x6f725034
    .word 0x4e004563, 0x70706133, 0x61673531, 0x635f656d
    .word 0x7261656c, 0x7661735f, 0x69563465, 0x00457765
    .word 0x6667344e, 0x7034326c, 0x31636f72, 0x73614231
    .word 0x6f725065, 0x73736563, 0x374e0045, 0x656d6147
    .word 0x31737953, 0x76654430, 0x44656369, 0x45657461
    .word 0x47374e00, 0x53656d61, 0x49397379, 0x696a694e
    .word 0x65746144, 0xffff0045, 0x00000000, 0x00000000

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

@ Import _ZN3App4Tool23CommonMessageWindowView6UpdateEv (VA 0x002d2270 ARM)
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
    .fill 0x8, 1, 0x00

@ Import _ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x002d1db0 ARM)
    .fill 0x4, 1, 0x00
    .word 0xffffff80, 0x00000000, 0x00000000, 0x00000000

@ Import _ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x004ac498 ARM)
    .fill 0x40, 1, 0x00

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
    .fill 0x14, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xd28, 1, 0x00

@ File offset 0x3000.
code_range_end:
module_name:
    .asciz "GameClearSave"

@ File offset 0x300e.
module_name_end:
    .byte 0x00, 0x00

@ File offset 0x3010.
segments:
    .word 0x000180, 0x1cdc, 0  @ segment 0
    .word 0x002000, 0x304, 1  @ segment 1
    .word 0x005a88, 0x4c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x304c.
segments_end:
named_exports:
    .word 0x003064, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x3054.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x3064.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x3077.
export_strings_end:
    .byte 0x00

@ File offset 0x3078.
import_patches:
    cro_patch ((.Lloc_0002f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000404 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00040c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002cc1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002d81, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001794 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a54 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d14 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017b4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a74 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d34 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017e0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001aa0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d60 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001798 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a58 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d18 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017b8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a78 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d38 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017e4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001aa4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d64 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001c41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002801, 2, 1, 0, 0, 0x0
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002641, 2, 1, 0, 0, 0x0
    cro_patch 0x00001ac1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002681, 2, 1, 0, 0, 0x0
    cro_patch 0x00001b81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002741, 2, 1, 0, 0, 0x0
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002701, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000364 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001e41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002a01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x0
    cro_patch 0x00002b01, 2, 1, 0, 0, 0x0
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002b41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000354 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00038c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002001, 2, 1, 0, 0, 0x0
    cro_patch 0x00001dc1, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00035c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00039c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000384 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000394 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00032c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00033c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00031c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000314 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000324 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000304 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00036c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000374 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00037c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000414 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017b0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a70 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d30 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017dc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a9c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d5c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001820 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ae0 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001da0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000344 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002581, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002541, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001c81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002841, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x0
    cro_patch 0x00002a81, 2, 1, 0, 0, 0x0
    cro_patch 0x00001e81, 2, 0, 0, 0, 0x0
    cro_patch 0x00002a41, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00030c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00034c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00002141, 2, 1, 0, 0, 0x0
    cro_patch 0x00000681, 2, 1, 0, 0, 0x0
    cro_patch 0x00000441, 2, 1, 0, 0, 0x0
    cro_patch 0x000005c1, 2, 1, 0, 0, 0x0
    cro_patch 0x00000341, 2, 0, 0, 0, 0x8
    cro_patch 0x000006c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000801, 2, 1, 0, 0, 0x8
    cro_patch 0x000003c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000481, 2, 0, 0, 0, 0x8
    cro_patch 0x00000541, 2, 0, 0, 0, 0x8
    cro_patch 0x00000601, 2, 0, 0, 0, 0x8
    cro_patch 0x00000741, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_00179c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a5c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d1c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001a7c - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d3c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017e8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001aa8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001d68 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x37f8.
import_patches_end:
named_imports:
    .word 0x003ba0, 0x003078  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x003bb0, 0x003084  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x003bd1, 0x003090  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x003be5, 0x00309c  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x003bf9, 0x0030a8  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x003c0c, 0x0030cc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x003c13, 0x0030d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x003c75, 0x0030fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x003ce9, 0x003120  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x003d6c, 0x003144  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x003db2, 0x003168  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x003e07, 0x00318c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x003e65, 0x0031b0  @ _ZN3app2ui11UIResponder17OnSetInputEnabledEb (VA 0x002e6ba0 ARM)
    .word 0x003e92, 0x0031c8  @ _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj (VA 0x002e6f24 ARM)
    .word 0x003eca, 0x0031e0  @ _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj (VA 0x002e6f5c ARM)
    .word 0x003f05, 0x0031f8  @ _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj (VA 0x002e6f94 ARM)
    .word 0x003f41, 0x003210  @ _ZN3app2ui11UIResponder39CallbackFuncOnButtonSelectedBeforeAnimeEj (VA 0x002e6fc0 ARM)
    .word 0x003f84, 0x003228  @ _ZN3app2ui6UIView10AddSubViewEPS1_ (VA 0x002e7314 ARM)
    .word 0x003fa7, 0x003234  @ _ZN3app2ui6UIView10SetVisibleEb (VA 0x002e738c ARM)
    .word 0x003fc7, 0x00324c  @ _ZN3app2ui6UIView10UpdateTreeEv (VA 0x002e7394 ARM)
    .word 0x003fe7, 0x003258  @ _ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii (VA 0x002e73a8 ARM)
    .word 0x00405a, 0x003270  @ _ZN3app2ui6UIView13DoInputActionEv (VA 0x002e74cc ARM)
    .word 0x00407d, 0x003288  @ _ZN3app2ui6UIView19RemoveFromSuperViewEv (VA 0x002e76c0 ARM)
    .word 0x0040a6, 0x003294  @ _ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb (VA 0x002e7720 ARM)
    .word 0x0040df, 0x0032a0  @ _ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE (VA 0x002e78ec ARM)
    .word 0x004120, 0x0032ac  @ _ZN3app2ui6UIView6UpdateEv (VA 0x002e7a44 ARM)
    .word 0x00413b, 0x0032b8  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii (VA 0x002e7ba8 ARM)
    .word 0x0041ac, 0x0032c4  @ _ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii (VA 0x002e7b30 ARM)
    .word 0x00423f, 0x0032d0  @ _ZN3app2ui6UIView8Delete2DEv (VA 0x002e7dec ARM)
    .word 0x00425c, 0x0032dc  @ _ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE (VA 0x002e7ec4 ARM)
    .word 0x004291, 0x0032e8  @ _ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_ (VA 0x002e7fb8 ARM)
    .word 0x0042d2, 0x0032f4  @ _ZN3app2ui6UIViewD2Ev (VA 0x002e806c ARM)
    .word 0x0042e8, 0x003300  @ _ZN3App4Tool23CommonMessageWindowView11ShowMessageEPKN4gfl23str6StrBufEbbb (VA 0x002d1d04 ARM)
    .word 0x004333, 0x00330c  @ _ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x002d1db0 ARM)
    .word 0x0043af, 0x003318  @ _ZN3App4Tool23CommonMessageWindowView6UpdateEv (VA 0x002d2270 ARM)
    .word 0x0043de, 0x003324  @ _ZN3App4Tool23CommonMessageWindowViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE (VA 0x002d1fa4 ARM)
    .word 0x004429, 0x003330  @ _ZN3App4Tool23CommonMessageWindowViewD1Ev (VA 0x002d2078 ARM)
    .word 0x004453, 0x00333c  @ _ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv (VA 0x00354eb4 ARM)
    .word 0x004496, 0x003348  @ _ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh (VA 0x002d2384 ARM)
    .word 0x0044da, 0x003354  @ _ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv (VA 0x002d23a8 ARM)
    .word 0x004522, 0x003360  @ _ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE (VA 0x002d23ec ARM)
    .word 0x00456a, 0x00336c  @ _ZN3app4util12FileAccessor10IsFileLoadEPPv (VA 0x00497508 ARM)
    .word 0x004595, 0x003378  @ _ZN3app4util12FileAccessor10IsFileOpenEj (VA 0x00306858 ARM)
    .word 0x0045be, 0x003384  @ _ZN3app4util12FileAccessor11IsFileCloseEj (VA 0x0030687c ARM)
    .word 0x0045e8, 0x003390  @ _ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_ (VA 0x00306c8c ARM)
    .word 0x004658, 0x00339c  @ _ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE (VA 0x00306d74 ARM)
    .word 0x0046be, 0x0033a8  @ _ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE (VA 0x00306e2c ARM)
    .word 0x0046ff, 0x0033b4  @ _ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE (VA 0x00308570 ARM)
    .word 0x004789, 0x0033c0  @ _ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE (VA 0x0030ac78 ARM)
    .word 0x0047ca, 0x0033cc  @ _ZN3app4util19AppRenderingManager6UpdateEv (VA 0x0030b844 ARM)
    .word 0x0047f5, 0x0033d8  @ _ZN3app4util19AppRenderingManagerC1Ev (VA 0x0030bbf0 ARM)
    .word 0x00481b, 0x0033e4  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij (VA 0x0030f29c ARM)
    .word 0x004856, 0x0033f0  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x004871, 0x0033fc  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x004887, 0x003408  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x00489d, 0x003414  @ _ZN3app4util7G2DUtil10GetWordSetEv (VA 0x0030f4d0 ARM)
    .word 0x0048c0, 0x003420  @ _ZN3app4util7G2DUtil13GetTempStrBufEj (VA 0x0030f8fc ARM)
    .word 0x0048e6, 0x00342c  @ _ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj (VA 0x003c231c ARM)
    .word 0x004921, 0x003438  @ _ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj (VA 0x003113f4 ARM)
    .word 0x00498b, 0x003444  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0049de, 0x003450  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x004a3e, 0x003474  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x004ab0, 0x003498  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x004b31, 0x0034bc  @ _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
    .word 0x004b5f, 0x0034c8  @ _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
    .word 0x004b82, 0x0034d4  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x004ba5, 0x0034e0  @ _ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv (VA 0x003577c8 ARM)
    .word 0x004bed, 0x0034ec  @ _ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb (VA 0x003568a4 ARM)
    .word 0x004c46, 0x0034f8  @ _ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE (VA 0x00357174 ARM)
    .word 0x004c72, 0x003504  @ _ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E (VA 0x00357370 ARM)
    .word 0x004cb4, 0x003510  @ _ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj (VA 0x003573e4 ARM)
    .word 0x004cf4, 0x00351c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x004d1d, 0x003528  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x004d46, 0x003534  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x004d68, 0x003540  @ _ZN4gfl26system4Date6GetNowEPS1_ (VA 0x0035e910 ARM)
    .word 0x004d89, 0x00354c  @ _ZN4gfl26system4DateC1Ev (VA 0x0035eb28 ARM)
    .word 0x004da2, 0x003558  @ _ZN4gfl26system4DateD1Ev (VA 0x0035eb38 ARM)
    .word 0x004dbb, 0x003564  @ _ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE (VA 0x003c1664 ARM)
    .word 0x004df9, 0x003570  @ _ZN5Sound6PlaySEEjjij (VA 0x003ae7a8 ARM)
    .word 0x004e0f, 0x00357c  @ _ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE (VA 0x003ef0c8 ARM)
    .word 0x004e76, 0x003588  @ _ZN7GameSys8GameData8SaveMainEv (VA 0x003f3154 ARM)
    .word 0x004e96, 0x003594  @ _ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE (VA 0x003f31cc ARM)
    .word 0x004ed0, 0x0035a0  @ _ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE (VA 0x003f3b2c ARM)
    .word 0x004f08, 0x0035ac  @ _ZN7GameSys8GameProc14GetGameManagerEv (VA 0x003f3b30 ARM)
    .word 0x004f2f, 0x0035b8  @ _ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE (VA 0x003f3b3c ARM)
    .word 0x004f6d, 0x0035c4  @ _ZN7GameSys8GameProcC1Ev (VA 0x003f3b58 ARM)
    .word 0x004f86, 0x0035d0  @ _ZN8Savedata8GameTime7SetDateEPKN4gfl26system4DateE (VA 0x00443890 ARM)
    .word 0x004fba, 0x0035dc  @ _ZN8Savedata8GameTimeC1Ev (VA 0x004438f4 ARM)
    .word 0x004fd4, 0x0035e8  @ _ZN8Savedata8GameTimeD1Ev (VA 0x0044391c ARM)
    .word 0x004fee, 0x0035f4  @ _ZN8Savedata8PlayTime11PopSaveTimeEv (VA 0x00443da4 ARM)
    .word 0x005013, 0x003600  @ _ZN8Savedata8PlayTime11SetSaveTimeEPNS_8GameTimeE (VA 0x00443db0 ARM)
    .word 0x005045, 0x00360c  @ _ZN8Savedata8PlayTime12PushSaveTimeEv (VA 0x00443e90 ARM)
    .word 0x00506b, 0x003618  @ _ZNK3app2ui11UIResponder17IsButtonAnimationEv (VA 0x0048d354 ARM)
    .word 0x005099, 0x003630  @ _ZNK3app2ui6UIView10GetG2DUtilEv (VA 0x0048d37c ARM)
    .word 0x0050ba, 0x00363c  @ _ZNK3app2ui6UIView9IsDrawingEv (VA 0x0048d444 ARM)
    .word 0x0050d9, 0x003654  @ _ZNK3app2ui6UIView9IsVisibleEv (VA 0x0048d460 ARM)
    .word 0x0050f8, 0x00366c  @ _ZNK3app4util19AppRenderingManager10CanDestroyEv (VA 0x0048e904 ARM)
    .word 0x005129, 0x003678  @ _ZNK3app4util19AppRenderingManager9IsCreatedEv (VA 0x0048e91c ARM)
    .word 0x005158, 0x003684  @ _ZNK3app4util7G2DUtil13GetLayoutWorkEj (VA 0x0048ee3c ARM)
    .word 0x00517f, 0x003690  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x0051a9, 0x00369c  @ _ZNK4gfl23lyt5LytWk14GetPicturePaneEj (VA 0x00499634 ARM)
    .word 0x0051cf, 0x0036a8  @ _ZNK4gfl26system4Date14GetMilliSecondEv (VA 0x00478974 ARM)
    .word 0x0051f7, 0x0036b4  @ _ZNK4gfl26system4Date7GetHourEv (VA 0x00478ad4 ARM)
    .word 0x005217, 0x0036c0  @ _ZNK4gfl26system4Date9GetMinuteEv (VA 0x00478c8c ARM)
    .word 0x005239, 0x0036cc  @ _ZNK4gfl26system4Date9GetSecondEv (VA 0x00478cfc ARM)
    .word 0x00525b, 0x0036d8  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x00528c, 0x0036e4  @ _ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE (VA 0x004a3240 ARM)
    .word 0x0052f3, 0x0036f0  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x005313, 0x0036fc  @ _ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE (VA 0x004ac498 ARM)
    .word 0x005396, 0x003708  @ _ZTIN3app2ui6UIViewE (VA 0x005f68a8)
    .word 0x0053ab, 0x003714  @ _ZTIN3App4Tool23CommonMessageWindowViewE (VA 0x005f662c)
    .word 0x0053d4, 0x003720  @ _ZTIN7GameSys8GameProcE (VA 0x005f8ddc)
    .word 0x0053ec, 0x00372c  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x005412, 0x003750  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00543b, 0x00378c  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00547f, 0x0037b0  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x0054d2, 0x0037d4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x3ba0.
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
    .asciz "_ZN3app2ui6UIView20CreateGraphicsSystemEPNS_4util4HeapEb"
    .asciz "_ZN3app2ui6UIView21SetLayoutTransferAreaEN4gfl23lyt10MemoryAreaE"
    .asciz "_ZN3app2ui6UIView6UpdateEv"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjjiii"
    .asciz "_ZN3app2ui6UIView8Create2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjPNS5_3str7MsgDataEPN5print7WordSetEiii"
    .asciz "_ZN3app2ui6UIView8Delete2DEv"
    .asciz "_ZN3app2ui6UIView8DrawTreeEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app2ui6UIViewC2EPNS_4util4HeapEPN4gfl24heap11NwAllocatorES8_"
    .asciz "_ZN3app2ui6UIViewD2Ev"
    .asciz "_ZN3App4Tool23CommonMessageWindowView11ShowMessageEPKN4gfl23str6StrBufEbbb"
    .asciz "_ZN3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE"
    .asciz "_ZN3App4Tool23CommonMessageWindowView6UpdateEv"
    .asciz "_ZN3App4Tool23CommonMessageWindowViewC1ERKNS1_5PARAMEPNS1_13IEventHandlerE"
    .asciz "_ZN3App4Tool23CommonMessageWindowViewD1Ev"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator18SetFinishMode_NoneEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator19SetFinishMode_TimerEh"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator23SetFinishMode_UserInputEv"
    .asciz "_ZN3App4Tool30CommonMessageWindowManipulator5SetupERKNS1_11_SSetupInfoE"
    .asciz "_ZN3app4util12FileAccessor10IsFileLoadEPPv"
    .asciz "_ZN3app4util12FileAccessor10IsFileOpenEj"
    .asciz "_ZN3app4util12FileAccessor11IsFileCloseEj"
    .asciz "_ZN3app4util12FileAccessor8FileLoadEjjPPvPN4gfl24heap11CtrHeapBaseEbjNS4_2fs10ToolDefine11ArcLangType3TagEPjSC_"
    .asciz "_ZN3app4util12FileAccessor8FileOpenEjPN4gfl24heap11CtrHeapBaseEbNS2_2fs10ToolDefine11ArcLangType3TagE"
    .asciz "_ZN3app4util12FileAccessor9FileCloseEjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN3app4util19AppRenderingManager16StartAsyncCreateERKNS1_11DescriptionEPNS0_4HeapEPN6System13nijiAllocatorEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN3app4util19AppRenderingManager4DrawEN4gfl23gfx12CtrDisplayNoE"
    .asciz "_ZN3app4util19AppRenderingManager6UpdateEv"
    .asciz "_ZN3app4util19AppRenderingManagerC1Ev"
    .asciz "_ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_ijij"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3app4util7G2DUtil10GetWordSetEv"
    .asciz "_ZN3app4util7G2DUtil13GetTempStrBufEj"
    .asciz "_ZN3app4util7G2DUtil15GetStringExpandEPN4gfl23str6StrBufEj"
    .asciz "_ZN3app4util7G2DUtil27AddDrawableLytWkForOneFrameEPNS0_19AppRenderingManagerEN4gfl23gfx12CtrDisplayNoEjhj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl24base17SingletonAccessorINS_4Fade11FadeManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24Fade11FadeManager10RequestOutENS0_4DISPENS0_9FADE_TYPEEPKNS_4math7Vector4ES7_jb"
    .asciz "_ZN4gfl24Fade11FadeManager5IsEndENS0_4DISPE"
    .asciz "_ZN4gfl24Fade11FadeManager8ForceOutENS0_4DISPEPKNS_4math7Vector4E"
    .asciz "_ZN4gfl24Fade11FadeManager9RequestInENS0_4DISPENS0_9FADE_TYPEEj"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl26system4Date6GetNowEPS1_"
    .asciz "_ZN4gfl26system4DateC1Ev"
    .asciz "_ZN4gfl26system4DateD1Ev"
    .asciz "_ZN5print7WordSet18RegisterPlayerNameEjPKN8Savedata8MyStatusE"
    .asciz "_ZN5Sound6PlaySEEjjij"
    .asciz "_ZN7GameSys11GameManager21SetBufferClearSettingEN4gfl23gfx12CtrDisplayNoERKNS0_20BUFFER_CLEAR_SETTINGE"
    .asciz "_ZN7GameSys8GameData8SaveMainEv"
    .asciz "_ZN7GameSys8GameData9SaveStartEPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys8GameProc14EventCheckFuncEPNS_11GameManagerE"
    .asciz "_ZN7GameSys8GameProc14GetGameManagerEv"
    .asciz "_ZN7GameSys8GameProc17NextFrameMainFuncEPN4gfl24proc7ManagerE"
    .asciz "_ZN7GameSys8GameProcC1Ev"
    .asciz "_ZN8Savedata8GameTime7SetDateEPKN4gfl26system4DateE"
    .asciz "_ZN8Savedata8GameTimeC1Ev"
    .asciz "_ZN8Savedata8GameTimeD1Ev"
    .asciz "_ZN8Savedata8PlayTime11PopSaveTimeEv"
    .asciz "_ZN8Savedata8PlayTime11SetSaveTimeEPNS_8GameTimeE"
    .asciz "_ZN8Savedata8PlayTime12PushSaveTimeEv"
    .asciz "_ZNK3app2ui11UIResponder17IsButtonAnimationEv"
    .asciz "_ZNK3app2ui6UIView10GetG2DUtilEv"
    .asciz "_ZNK3app2ui6UIView9IsDrawingEv"
    .asciz "_ZNK3app2ui6UIView9IsVisibleEv"
    .asciz "_ZNK3app4util19AppRenderingManager10CanDestroyEv"
    .asciz "_ZNK3app4util19AppRenderingManager9IsCreatedEv"
    .asciz "_ZNK3app4util7G2DUtil13GetLayoutWorkEj"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK4gfl23lyt5LytWk14GetPicturePaneEj"
    .asciz "_ZNK4gfl26system4Date14GetMilliSecondEv"
    .asciz "_ZNK4gfl26system4Date7GetHourEv"
    .asciz "_ZNK4gfl26system4Date9GetMinuteEv"
    .asciz "_ZNK4gfl26system4Date9GetSecondEv"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7GameSys11GameManager21GetBufferClearSettingEN4gfl23gfx12CtrDisplayNoEPNS0_20BUFFER_CLEAR_SETTINGE"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZThn128_N3App4Tool23CommonMessageWindowView38CommonMessageWindowManipulator_OnEventENS0_30CommonMessageWindowManipulator7EventIDE"
    .asciz "_ZTIN3app2ui6UIViewE"
    .asciz "_ZTIN3App4Tool23CommonMessageWindowViewE"
    .asciz "_ZTIN7GameSys8GameProcE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x552e.
import_strings_end:
    .byte 0x00, 0x00

@ File offset 0x5530.
internal_patches:
    cro_patch ((.Lloc_0005c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001068 - text_start) << 4), 2, 1, 0, 0, 0x14
    cro_patch ((.Lloc_001790 - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_001a50 - text_start) << 4), 2, 2, 0, 0, 0x8
    cro_patch ((.Lloc_001d10 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0xc
    cro_patch ((.Lloc_001e54 - text_start) << 4), 2, 0, 0, 0, 0x13e4
    cro_patch ((.Lloc_001e58 - text_start) << 4), 2, 0, 0, 0, 0x16a4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x1964
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 0, 0, 0, 0x508
    cro_patch ((.Lloc_000678 - text_start) << 4), 2, 0, 0, 0, 0x548
    cro_patch ((.Lloc_00067c - text_start) << 4), 2, 0, 0, 0, 0x564
    cro_patch ((.Lloc_000680 - text_start) << 4), 2, 0, 0, 0, 0x588
    cro_patch ((.Lloc_000684 - text_start) << 4), 2, 0, 0, 0, 0x5bc
    cro_patch ((.Lloc_0007a0 - text_start) << 4), 2, 0, 0, 0, 0x63c
    cro_patch ((.Lloc_0007a4 - text_start) << 4), 2, 0, 0, 0, 0x640
    cro_patch ((.Lloc_0007a8 - text_start) << 4), 2, 0, 0, 0, 0x6e8
    cro_patch ((.Lloc_0007ac - text_start) << 4), 2, 0, 0, 0, 0x78c
    cro_patch ((.Lloc_0007b0 - text_start) << 4), 2, 0, 0, 0, 0x7dc
    cro_patch ((.Lloc_0007b4 - text_start) << 4), 2, 0, 0, 0, 0x7f8
    cro_patch ((.Lloc_0007b8 - text_start) << 4), 2, 0, 0, 0, 0x818
    cro_patch ((.Lloc_000d4c - text_start) << 4), 2, 0, 0, 0, 0xbe0
    cro_patch ((.Lloc_000d50 - text_start) << 4), 2, 0, 0, 0, 0xc90
    cro_patch ((.Lloc_000d54 - text_start) << 4), 2, 0, 0, 0, 0xd08
    cro_patch ((.Lloc_000d58 - text_start) << 4), 2, 0, 0, 0, 0xd78
    cro_patch ((.Lloc_000d5c - text_start) << 4), 2, 0, 0, 0, 0xe24
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x1c4c
    cro_patch 0x0001c3c0, 2, 0, 0, 0, 0x1c54
    cro_patch 0x0001c400, 2, 0, 0, 0, 0x1c5c
    cro_patch 0x0001c440, 2, 0, 0, 0, 0x1c68
    cro_patch 0x0001c480, 2, 0, 0, 0, 0x1c78
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x298
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x2d0
    cro_patch 0x00001c01, 2, 0, 0, 0, 0x44c
    cro_patch 0x00001bc1, 2, 0, 0, 0, 0x45c
    cro_patch 0x00002281, 2, 0, 0, 0, 0x460
    cro_patch 0x00002241, 2, 0, 0, 0, 0x49c
    cro_patch 0x00002201, 2, 0, 0, 0, 0x4a0
    cro_patch 0x00002401, 2, 0, 0, 0, 0x4a4
    cro_patch 0x00002441, 2, 0, 0, 0, 0x5f4
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x82c
    cro_patch 0x00002481, 2, 0, 0, 0, 0x8e4
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x91c
    cro_patch 0x00002381, 2, 0, 0, 0, 0xafc
    cro_patch 0x00002341, 2, 0, 0, 0, 0xb50
    cro_patch 0x000029c1, 2, 0, 0, 0, 0x1018
    cro_patch 0x00002981, 2, 0, 0, 0, 0x106c
    cro_patch 0x000027c1, 2, 0, 0, 0, 0x1230
    cro_patch 0x00002781, 2, 0, 0, 0, 0x1254
    cro_patch 0x00001cc1, 2, 0, 0, 0, 0x1274
    cro_patch 0x00002881, 2, 0, 0, 0, 0x1274
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x1278
    cro_patch 0x00002901, 2, 0, 0, 0, 0x1278
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x127c
    cro_patch 0x000028c1, 2, 0, 0, 0, 0x127c
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x1280
    cro_patch 0x00002ac1, 2, 0, 0, 0, 0x1280
    cro_patch 0x00001d81, 2, 0, 0, 0, 0x1284
    cro_patch 0x00002941, 2, 0, 0, 0, 0x1284
    cro_patch 0x00001b01, 2, 0, 0, 0, 0x1288
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x1288
    cro_patch ((.Lloc_001064 - text_start) << 4), 2, 0, 0, 0, 0x128c
    cro_patch 0x00002d01, 2, 0, 0, 0, 0x12bc
    cro_patch 0x00002d41, 2, 0, 0, 0, 0x12c0
    cro_patch 0x00002c41, 2, 0, 0, 0, 0x12c4
    cro_patch 0x00002c01, 2, 0, 0, 0, 0x12fc
    cro_patch 0x00002fc1, 2, 0, 0, 0, 0x1330
    cro_patch 0x00002e81, 2, 0, 0, 0, 0x1338
    cro_patch 0x00002e41, 2, 0, 0, 0, 0x1358
    cro_patch ((.Lloc_000c78 - text_start) << 4), 2, 0, 0, 0, 0x1374
    cro_patch 0x00003001, 2, 0, 0, 0, 0x1398
    cro_patch 0x00002f81, 2, 0, 0, 0, 0x13a0
    cro_patch 0x00002ec1, 2, 0, 0, 0, 0x13a8
    cro_patch 0x00002f01, 2, 0, 0, 0, 0x13b0
    cro_patch 0x00002f41, 2, 0, 0, 0, 0x13b8
    cro_patch 0x00002501, 2, 0, 0, 0, 0x13c0
    cro_patch 0x00002101, 2, 0, 0, 0, 0x13c8
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x13dc
    cro_patch 0x00001a41, 2, 1, 0, 0, 0x3c
    cro_patch 0x00002081, 2, 1, 0, 0, 0x3c
    cro_patch 0x000021c1, 2, 1, 0, 0, 0x48
    cro_patch 0x00002301, 2, 1, 0, 0, 0x54
    cro_patch 0x00002601, 2, 1, 0, 0, 0x60
    cro_patch 0x00000501, 2, 1, 0, 0, 0x34
    cro_patch 0x00002bc1, 2, 1, 0, 0, 0x6c
    cro_patch 0x00002e01, 2, 1, 0, 0, 0x74
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x80
    cro_patch 0x00000401, 2, 1, 0, 0, 0xbc
    cro_patch 0x000004c1, 2, 1, 0, 0, 0xe7
    cro_patch 0x00000581, 2, 1, 0, 0, 0x11e
    cro_patch 0x00000641, 2, 1, 0, 0, 0x13b
    cro_patch 0x00000381, 2, 1, 0, 0, 0x88
    cro_patch 0x00000701, 2, 1, 0, 0, 0x158
    cro_patch 0x00000781, 2, 1, 0, 0, 0x172
    cro_patch 0x00000841, 2, 1, 0, 0, 0x189
    cro_patch ((.Lloc_001070 - text_start) << 4), 2, 1, 0, 0, 0x1a8
    cro_patch ((.Lloc_00106c - text_start) << 4), 2, 1, 0, 0, 0x220
    cro_patch ((.Lloc_000c74 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_000cc8 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_000d1c - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_0013ac - text_start) << 4), 2, 1, 0, 0, 0x264
    cro_patch ((.Lloc_0013d0 - text_start) << 4), 2, 1, 0, 0, 0x264
    cro_patch ((.Lloc_0013f0 - text_start) << 4), 2, 1, 0, 0, 0x264
    cro_patch ((.Lloc_000ccc - text_start) << 4), 2, 1, 0, 0, 0x2c0
    cro_patch ((.Lloc_000d20 - text_start) << 4), 2, 1, 0, 0, 0x2c0
    cro_patch ((.Lloc_001478 - text_start) << 4), 2, 1, 0, 0, 0x2c0
    cro_patch ((.Lloc_0014ac - text_start) << 4), 2, 1, 0, 0, 0x2c0
    cro_patch ((.Lloc_0009a4 - text_start) << 4), 2, 1, 0, 0, 0x2e4
    cro_patch ((.Lloc_0014d4 - text_start) << 4), 2, 1, 0, 0, 0x2e4
    cro_patch ((.Lloc_0014f0 - text_start) << 4), 2, 1, 0, 0, 0x2e4
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x1cd0
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x1cdc
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x304
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x304

@ File offset 0x5a88.
data:
internal_patches_end:
data_start:
    .fill 0x4c, 1, 0x00

@ File offset 0x5ad4.
data_end:
    .fill 0x52c, 1, 0xcc

cro_end:
