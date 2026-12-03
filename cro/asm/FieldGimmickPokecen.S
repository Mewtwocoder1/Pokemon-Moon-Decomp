#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0xda626cdd, 0x66163408, 0x94171e92, 0xa9da5465
    .word 0xbaea687c, 0x0b44a8f1, 0xad98ba14, 0xdcd0648f
    .word 0xf855ec3b, 0xd602f9ce, 0xa6186664, 0x2cec7ca8
    .word 0x1fe7b435, 0x156d3a01, 0x5ecfe62e, 0x74bbb010
    .word 0xd791be05, 0xd47ab765, 0x65e9231a, 0xba22015b
    .word 0x89d1a693, 0x517e573c, 0xc8ca0945, 0x9b80d5ea
    .word 0x9190bf59, 0x2abdcbf4, 0xe0bf9687, 0xc501a586
    .word 0x27c42672, 0xadf8dc39, 0x93743e32, 0x8fe351ad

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
    .word 0x004068, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    record_table import_modules, import_modules_end, 20  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x004928, 0x0  @ indexed_imports
    record_table anonymous_imports, anonymous_imports_end, 8  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0064f0, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0064f0, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ File offset 0x180.
text_start:
    mov r0, r0

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x184.
import_veneer_000184:
    cro_import_veneer .Lloc_000188

@ Import _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
@ File offset 0x18c.
import_veneer_00018c:
    cro_import_veneer .Lloc_000190

@ Import FieldRo anonymous export (segment 0+0x6fa74)
@ File offset 0x194.
import_veneer_000194:
    cro_import_veneer .Lloc_000198

@ Import _ZN4gfl215renderingengine10scenegraph7DagNode11RemoveChildEPS2_ (VA 0x00324a74 ARM)
@ File offset 0x19c.
import_veneer_00019c:
    cro_import_veneer .Lloc_0001a0

@ Import FieldRo anonymous export (segment 0+0x84c4c)
@ File offset 0x1a4.
import_veneer_0001a4:
    cro_import_veneer .Lloc_0001a8

@ Import FieldRo anonymous export (segment 0+0x842c0)
@ File offset 0x1ac.
import_veneer_0001ac:
    cro_import_veneer .Lloc_0001b0

@ Import _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
@ File offset 0x1b4.
import_veneer_0001b4:
    cro_import_veneer .Lloc_0001b8

@ Import _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
@ File offset 0x1bc.
import_veneer_0001bc:
    cro_import_veneer .Lloc_0001c0

@ Import _ZNK3pml9PokeParty16GetMemberCountExENS0_9CountTypeE (VA 0x00493bcc ARM)
@ File offset 0x1c4.
import_veneer_0001c4:
    cro_import_veneer .Lloc_0001c8

@ Import _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
@ File offset 0x1cc.
import_veneer_0001cc:
    cro_import_veneer .Lloc_0001d0

@ Import _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
@ File offset 0x1d4.
import_veneer_0001d4:
    cro_import_veneer .Lloc_0001d8

@ Import __aeabi_memcpy4 (VA 0x00108b84 ARM)
@ File offset 0x1dc.
import_veneer_0001dc:
    cro_import_veneer .Lloc_0001e0

@ Import _ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc (VA 0x004a5504 ARM)
@ File offset 0x1e4.
import_veneer_0001e4:
    cro_import_veneer .Lloc_0001e8

@ Import _ZNK7poke_3d5model9BaseModel19GetJointWorldMatrixEi (VA 0x004a5840 ARM)
@ File offset 0x1ec.
import_veneer_0001ec:
    cro_import_veneer .Lloc_0001f0

@ Import __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
@ File offset 0x1f4.
import_veneer_0001f4:
    cro_import_veneer .Lloc_0001f8

@ Import _ZNK3pml8pokepara9CoreParam10GetGetBallEv (VA 0x0049092c ARM)
@ File offset 0x1fc.
import_veneer_0001fc:
    cro_import_veneer .Lloc_000200

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
@ File offset 0x204.
import_veneer_000204:
    cro_import_veneer .Lloc_000208

@ Import _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
@ File offset 0x20c.
import_veneer_00020c:
    cro_import_veneer .Lloc_000210

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
@ File offset 0x214.
import_veneer_000214:
    cro_import_veneer .Lloc_000218

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
@ File offset 0x21c.
import_veneer_00021c:
    cro_import_veneer .Lloc_000220

@ Import _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
@ File offset 0x224.
import_veneer_000224:
    cro_import_veneer .Lloc_000228

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x22c.
import_veneer_00022c:
    cro_import_veneer .Lloc_000230

@ Import _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
@ File offset 0x234.
import_veneer_000234:
    cro_import_veneer .Lloc_000238

@ Import _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
@ File offset 0x23c.
import_veneer_00023c:
    cro_import_veneer .Lloc_000240

@ Import _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
@ File offset 0x244.
import_veneer_000244:
    cro_import_veneer .Lloc_000248

@ Import _ZN7poke_3d5model9BaseModel15SetRotationQuatERKN4gfl24math10QuaternionE (VA 0x00417668 ARM)
@ File offset 0x24c.
import_veneer_00024c:
    cro_import_veneer .Lloc_000250

@ Import FieldRo anonymous export (segment 0+0x6fd1c)
@ File offset 0x254.
import_veneer_000254:
    cro_import_veneer .Lloc_000258

@ Import _ZN4gfl215renderingengine10scenegraph8instance12DrawableNode10SetVisibleEi (VA 0x003234c0 ARM)
@ File offset 0x25c.
import_veneer_00025c:
    cro_import_veneer .Lloc_000260

@ Import _ZN6AppLib4Tool15PokeCapAccesser15GetArcFileIndexEPN3pml8pokepara9CoreParamE (VA 0x003c40b4 ARM)
@ File offset 0x264.
import_veneer_000264:
    cro_import_veneer .Lloc_000268

@ Import _ZN6AppLib4Tool15PokeCapAccesser18PokemonCaptureReadEiPPv (VA 0x003c4308 ARM)
@ File offset 0x26c.
import_veneer_00026c:
    cro_import_veneer .Lloc_000270

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev (VA 0x0032ce6c ARM)
@ File offset 0x274.
import_veneer_000274:
    cro_import_veneer .Lloc_000278

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc (VA 0x0032cd5c ARM)
@ File offset 0x27c.
import_veneer_00027c:
    cro_import_veneer .Lloc_000280

@ Import _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev (VA 0x0032ce98 ARM)
@ File offset 0x284.
import_veneer_000284:
    cro_import_veneer .Lloc_000288

@ Import _ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc (VA 0x004a56cc ARM)
@ File offset 0x28c.
import_veneer_00028c:
    cro_import_veneer .Lloc_000290

@ Import _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
@ File offset 0x294.
import_veneer_000294:
    cro_import_veneer .Lloc_000298

@ Import _ZNK7poke_3d5model9BaseModel22HasAnimationControllerEv (VA 0x004a59a0 ARM)
@ File offset 0x29c.
import_veneer_00029c:
    cro_import_veneer .Lloc_0002a0

@ Import _ZNK7poke_3d5model9BaseModel14GetAnimationIdEjNS1_12AnimationBitE (VA 0x004a5608 ARM)
@ File offset 0x2a4.
import_veneer_0002a4:
    cro_import_veneer .Lloc_0002a8

@ Import _ZN5Field9EventWork12GetEventWorkEt (VA 0x00399f9c ARM)
@ File offset 0x2ac.
import_veneer_0002ac:
    cro_import_veneer .Lloc_0002b0

@ Import _ZNK5Field11FieldScript17FieldScriptSystem22IsReserveScriptSettingEv (VA 0x0049cf74 ARM)
@ File offset 0x2b4.
import_veneer_0002b4:
    cro_import_veneer .Lloc_0002b8

@ Import _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
@ File offset 0x2bc.
import_veneer_0002bc:
    cro_import_veneer .Lloc_0002c0

@ Import _ZN5Field11FieldScript17FieldScriptSystem19IsEnableSceneScriptEv (VA 0x003807dc ARM)
@ File offset 0x2c4.
import_veneer_0002c4:
    cro_import_veneer .Lloc_0002c8

@ Import _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
@ File offset 0x2cc.
import_veneer_0002cc:
    cro_import_veneer .Lloc_0002d0

@ Import _ZN4gfl29animation17AnimationPackList8LoadDataEjPNS_3gfx12IGLAllocatorEPNS_4heap11CtrHeapBaseEPc (VA 0x0035fd30 ARM)
@ File offset 0x2d4.
import_veneer_0002d4:
    cro_import_veneer .Lloc_0002d8

@ Import _ZN7poke_3d5model9BaseModel20SetAnimationPackListEPN4gfl29animation17AnimationPackListE (VA 0x00417920 ARM)
@ File offset 0x2dc.
import_veneer_0002dc:
    cro_import_veneer .Lloc_0002e0

@ Import FieldRo anonymous export (segment 0+0x1a630)
@ File offset 0x2e4.
import_veneer_0002e4:
    cro_import_veneer .Lloc_0002e8

@ Import _ZN5Sound9EndBGMReqENS_9FadeFrameE (VA 0x003aea9c ARM)
@ File offset 0x2ec.
import_veneer_0002ec:
    cro_import_veneer .Lloc_0002f0

@ Import _ZN5Field11FieldScript17FieldScriptSystem16SetReserveScriptEijjjj (VA 0x003803f8 ARM)
@ File offset 0x2f4.
import_veneer_0002f4:
    cro_import_veneer .Lloc_0002f8

@ Import _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
@ File offset 0x2fc.
import_veneer_0002fc:
    cro_import_veneer .Lloc_000300

@ Import _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
@ File offset 0x304.
import_veneer_000304:
    cro_import_veneer .Lloc_000308

@ Import _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
@ File offset 0x30c.
import_veneer_00030c:
    cro_import_veneer .Lloc_000310

@ Import _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
@ File offset 0x314.
import_veneer_000314:
    cro_import_veneer .Lloc_000318

@ Import _ZN6AppLib4Tool15PokeCapAccesserC1EPN3app4util4HeapEPN4gfl22fs16AsyncFileManagerE (VA 0x003c43e4 ARM)
@ File offset 0x31c.
import_veneer_00031c:
    cro_import_veneer .Lloc_000320

@ Import _ZN6AppLib4Tool15PokeCapAccesser18OpenPokemonCaptureEv (VA 0x003c42a0 ARM)
@ File offset 0x324.
import_veneer_000324:
    cro_import_veneer .Lloc_000328

@ Import _ZN4gfl29animation17AnimationPackList10InitializeEPNS_4heap11CtrHeapBaseEj (VA 0x0036159c ARM)
@ File offset 0x32c.
import_veneer_00032c:
    cro_import_veneer .Lloc_000330

@ Import _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
@ File offset 0x334.
import_veneer_000334:
    cro_import_veneer .Lloc_000338

@ Import _ZN4gfl22fs16AsyncFileManager16SyncArcFileCloseERKNS1_15ArcFileCloseReqE (VA 0x0033efb0 ARM)
@ File offset 0x33c.
import_veneer_00033c:
    cro_import_veneer .Lloc_000340

@ Import _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
@ File offset 0x344.
import_veneer_000344:
    cro_import_veneer .Lloc_000348

@ Import _ZN6AppLib4Tool15PokeCapAccesser19ClosePokemonCaptureEv (VA 0x003c4394 ARM)
@ File offset 0x34c.
import_veneer_00034c:
    cro_import_veneer .Lloc_000350

@ Import _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
@ File offset 0x354.
import_veneer_000354:
    cro_import_veneer .Lloc_000358

@ Import _ZN4gfl29animation17AnimationPackList8FinalizeEv (VA 0x003617bc ARM)
@ File offset 0x35c.
import_veneer_00035c:
    cro_import_veneer .Lloc_000360

@ Import _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
@ File offset 0x364.
import_veneer_000364:
    cro_import_veneer .Lloc_000368

@ Import _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
@ File offset 0x36c.
import_veneer_00036c:
    cro_import_veneer .Lloc_000370

@ Import _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
@ File offset 0x374.
import_veneer_000374:
    cro_import_veneer .Lloc_000378

@ Import _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
@ File offset 0x37c.
import_veneer_00037c:
    cro_import_veneer .Lloc_000380

@ Import _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
@ File offset 0x384.
import_veneer_000384:
    cro_import_veneer .Lloc_000388

@ Import __aeabi_vec_dtor (VA 0x00100f1c Thumb)
@ File offset 0x38c.
import_veneer_00038c:
    cro_import_veneer .Lloc_000390

@ Import _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
@ File offset 0x394.
import_veneer_000394:
    cro_import_veneer .Lloc_000398

@ Import _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
@ File offset 0x39c.
import_veneer_00039c:
    cro_import_veneer .Lloc_0003a0

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x3a4.
import_veneer_0003a4:
    cro_import_veneer .Lloc_0003a8

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x3ac.
import_veneer_0003ac:
    cro_import_veneer .Lloc_0003b0

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x3b4.
import_veneer_0003b4:
    cro_import_veneer .Lloc_0003b8

@ File offset 0x3bc.
.type sub_0003bc, %function
sub_0003bc:
    vldr s0, .Lliteral_0003d8
    vldr s1, .Lliteral_0003dc
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r1, r0, #8
    vstmia r1, {s0-s1}
    bx lr

@ File offset 0x3d8.
.Lliteral_0003d8:
    .fill 0x4, 1, 0x00

@ File offset 0x3dc.
.Lliteral_0003dc:
    .word 0x3f800000

@ File offset 0x3e0.
.type sub_0003e0, %function
sub_0003e0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3e4.
.type sub_0003e4, %function
sub_0003e4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3e8.
.type sub_0003e8, %function
sub_0003e8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3ec.
.type sub_0003ec, %function
sub_0003ec:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f0.
.type sub_0003f0, %function
sub_0003f0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f4.
.type sub_0003f4, %function
sub_0003f4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x3f8.
.type sub_0003f8, %function
sub_0003f8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_return_constant, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x400.
.type sub_000400, %function
sub_000400:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_return_0_at_000400, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x408.
.type sub_000408, %function
sub_000408:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x40c.
.type sub_00040c, %function
sub_00040c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x410.
.type sub_000410, %function
sub_000410:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x414.
.type sub_000414, %function
sub_000414:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_return_1_at_000414, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x41c.
.type sub_00041c, %function
sub_00041c:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_return_1_at_000414, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x424.
.type sub_000424, %function
sub_000424:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_initialize_and_forward_write_at_000424, 0x10
    .set .Lloc_000430, sub_000424 + 0xc
#else
    ldr r1, .Lloc_000430
    str r1, [r0]
    b import_veneer_000184

@ File offset 0x430.
.Lloc_000430:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x434.
.type sub_000434, %function
sub_000434:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_write_fields_return_at_000434, 0x10
    .set .Lloc_000440, sub_000434 + 0xc
#else
    ldr r1, .Lloc_000440
    str r1, [r0]
    bx lr

@ File offset 0x440.
.Lloc_000440:
    .fill 0x4, 1, 0x00
#endif

@ File offset 0x444.
.type sub_000444, %function
sub_000444:
    push {r4, r5, r6, r7, r8, lr}
    mov r5, #0
    mov r6, r0
    mov r7, r5

@ File offset 0x454.
.Lloc_000454:
    add r4, r6, r5, lsl #2
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_00047c
    bl import_veneer_00018c
    ldr r0, [r0, #44]
    ldr r1, [r4, #52]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    bl import_veneer_000194

@ File offset 0x47c.
.Lloc_00047c:
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0004c8
    bl import_veneer_00018c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    ldr r0, [r0, #36]
    ldr r1, [r4, #28]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    bl import_veneer_00019c
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_0004c8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #28]

@ File offset 0x4c8.
.Lloc_0004c8:
    ldr r0, [r4, #52]
    cmp r0, #0
    beq .Lloc_0004e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #52]

@ File offset 0x4e4.
.Lloc_0004e4:
    add r5, r5, #1
    cmp r5, #6
    blt .Lloc_000454
    mov r5, #0

@ File offset 0x4f4.
.Lloc_0004f4:
    add r4, r6, r5, lsl #2
    ldr r0, [r4, #176]
    cmp r0, #0
    beq .Lloc_000510
    mov r1, #0
    str r1, [r0, #60]
    str r7, [r4, #176]

@ File offset 0x510.
.Lloc_000510:
    ldr r0, [r4, #108]
    cmp r0, #0
    beq .Lloc_000524
    bl import_veneer_000184
    str r7, [r4, #108]

@ File offset 0x524.
.Lloc_000524:
    ldr r0, [r4, #84]
    cmp r0, #0
    beq .Lloc_000540
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #84]

@ File offset 0x540.
.Lloc_000540:
    add r5, r5, #1
    cmp r5, #6
    blt .Lloc_0004f4
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x550.
.type sub_000550, %function
sub_000550:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x554.
.type sub_000554, %function
sub_000554:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    mov r1, #5
    vpush {d8-d9}
    sub sp, sp, #268
    ldr r0, [r0, #4]
    ldr r4, [r0, #108]
    ldr r0, [r4, #44]
    ldr r0, [r0, #232]
    bl import_veneer_0001a4
    mov r6, r0
    bl import_veneer_0001ac
    ldr r2, [r6]
    mov r1, r0
    mov r0, r6
    ldr r2, [r2, #48]
    blx r2
    cmp r0, #0
    str r0, [sp, #188]
    bne .Lloc_0005b8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x5b8.
.Lloc_0005b8:
    ldr r0, [r4, #36]
    ldr fp, [r0, #12]
    mov r0, fp
    bl import_veneer_0001bc
    mov r7, r0
    mov r1, #2
    mov r0, fp
    bl import_veneer_0001c4
    mov r6, #0
    cmp r7, #0
    mov r9, r0
    add sl, sp, #192
    mov r4, r6
    ble .Lloc_000620

@ File offset 0x5f0.
.Lloc_0005f0:
    mov r1, r4
    mov r0, fp
    bl import_veneer_0001cc
    mov r8, r0
    mov r1, #2
    bl import_veneer_0001d4
    cmp r0, #0
    streq r8, [sl, r6, lsl #2]
    addeq r6, r6, #1
    add r4, r4, #1
    cmp r4, r7
    blt .Lloc_0005f0

@ File offset 0x620.
.Lloc_000620:
    ldr r1, .Lloc_000a00
    mov r2, #108
    add r0, sp, #80
    bl import_veneer_0001dc
    ldr r0, .Lloc_000a00
    add r6, sp, #244
    ldr sl, .Lloc_000a14
    add r1, r0, #120
    ldr r2, [r0, #116]
    add r3, r0, #108
    ldm r1, {r1, r4}
    ldr r0, [r0, #128]
    ldm r3, {r3, ip}
    str r2, [sp, #240]
    str r0, [sp, #252]
    stm r6, {r1, r4}
    add r0, sp, #232
    ldr r8, .Lloc_000a18
    mov r4, #0
    vldr s17, .Lliteral_000a04
    vldr s19, .Lliteral_000a08
    vldr s18, .Lliteral_000a0c
    vldr s16, .Lliteral_000a10
    stm r0, {r3, ip}
    mov fp, r4

@ File offset 0x684.
.Lloc_000684:
    cmp r9, r4
    ble .Lloc_000ab8
    add r0, sp, #232
    ldr r1, [r0, r4, lsl #2]
    ldr r0, [sp, #188]
    bl import_veneer_0001e4
    mov r1, r0
    ldr r0, [sp, #188]
    add r7, sp, #32
    bl import_veneer_0001ec
    mov r6, r0
    ldr r1, .Lloc_000a1c
    mov r3, #3
    mov r2, #16
    mov r0, r7
    bl import_veneer_0001f4
    ldr r7, [r6]
    add r3, r6, #16
    add ip, r6, #32
    str r7, [r0]
    ldr r7, [r6, #4]
    add r1, r0, #16
    add r2, r0, #32
    str r7, [r0, #4]
    ldr r7, [r6, #8]
    str r7, [r0, #8]
    ldr r6, [r6, #12]
    str r6, [r0, #12]
    ldr r0, [r3]
    str r0, [r1]
    ldr r0, [r3, #4]
    str r0, [r1, #4]
    ldr r0, [r3, #8]
    str r0, [r1, #8]
    ldr r0, [r3, #12]
    str r0, [r1, #12]
    ldr r0, [ip]
    str r0, [r2]
    ldr r0, [ip, #4]
    str r0, [r2, #4]
    ldr r0, [ip, #8]
    str r0, [r2, #8]
    ldr r0, [ip, #12]
    str r0, [r2, #12]
    vldr s1, [sp, #32]
    vldr s0, [sp, #52]
    vldr s3, [sp, #72]
    vadd.f32 s2, s1, s0
    vadd.f32 s2, s2, s3
    vcmpe.f32 s17, s2
    vmrs APSR_nzcv, fpscr
    bhi .Lloc_0007a8
    vadd.f32 s0, s2, s18
    vsqrt.f32 s1, s0
    vdiv.f32 s0, s19, s1
    vmul.f32 s1, s1, s16
    vstr s1, [sp, #28]
    vldr s1, [sp, #56]
    vldr s2, [sp, #68]
    vsub.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #16]
    vldr s1, [sp, #64]
    vldr s2, [sp, #40]
    vsub.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #20]
    vldr s1, [sp, #36]
    vldr s2, [sp, #48]
    vsub.f32 s1, s1, s2
    vmul.f32 s0, s1, s0
    vstr s0, [sp, #24]
    b .Lloc_0008f4

@ File offset 0x7a8.
.Lloc_0007a8:
    vmov.f32 s2, s1
    vcmpe.f32 s0, s1
    mov r0, #0
    vmrs APSR_nzcv, fpscr
    vmovgt.f32 s2, s0
    movgt r0, #1
    vcmpe.f32 s3, s2
    vmrs APSR_nzcv, fpscr
    bgt .Lloc_00089c
    cmp r0, #0
    beq .Lloc_0007e8
    cmp r0, #1
    beq .Lloc_000844
    cmp r0, #2
    bne .Lloc_0008f4
    b .Lloc_00089c

@ File offset 0x7e8.
.Lloc_0007e8:
    vsub.f32 s0, s1, s0
    vsub.f32 s0, s0, s3
    vadd.f32 s0, s0, s18
    vsqrt.f32 s1, s0
    vmul.f32 s2, s1, s16
    vstr s2, [sp, #16]
    vdiv.f32 s0, s16, s1
    vldr s1, [sp, #48]
    vldr s2, [sp, #36]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #20]
    vldr s1, [sp, #40]
    vldr s2, [sp, #64]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #24]
    vldr s1, [sp, #68]
    vldr s2, [sp, #56]
    vsub.f32 s1, s1, s2
    vmul.f32 s0, s1, s0
    vstr s0, [sp, #28]
    b .Lloc_0008f4

@ File offset 0x844.
.Lloc_000844:
    vsub.f32 s0, s0, s1
    vsub.f32 s0, s0, s3
    vadd.f32 s1, s0, s18
    vsqrt.f32 s0, s1
    vmul.f32 s2, s0, s16
    vstr s2, [sp, #20]
    vdiv.f32 s1, s16, s0
    vldr s0, [sp, #68]
    vldr s2, [sp, #56]
    vadd.f32 s0, s0, s2
    vmul.f32 s0, s0, s1
    vstr s0, [sp, #24]
    vldr s0, [sp, #48]
    vldr s2, [sp, #36]
    vadd.f32 s0, s0, s2
    vmul.f32 s0, s0, s1
    vstr s0, [sp, #16]
    vldr s0, [sp, #40]
    vldr s2, [sp, #64]
    vsub.f32 s0, s0, s2
    vmul.f32 s0, s0, s1
    b .Lloc_0008f0

@ File offset 0x89c.
.Lloc_00089c:
    vsub.f32 s1, s3, s1
    vsub.f32 s0, s1, s0
    vadd.f32 s0, s0, s18
    vsqrt.f32 s1, s0
    vmul.f32 s2, s1, s16
    vstr s2, [sp, #24]
    vdiv.f32 s0, s16, s1
    vldr s1, [sp, #40]
    vldr s2, [sp, #64]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #16]
    vldr s1, [sp, #68]
    vldr s2, [sp, #56]
    vadd.f32 s1, s1, s2
    vmul.f32 s1, s1, s0
    vstr s1, [sp, #20]
    vldr s1, [sp, #48]
    vldr s2, [sp, #36]
    vsub.f32 s1, s1, s2
    vmul.f32 s0, s1, s0

@ File offset 0x8f0.
.Lloc_0008f0:
    vstr s0, [sp, #28]

@ File offset 0x8f4.
.Lloc_0008f4:
    add r0, sp, #192
    ldr r0, [r0, r4, lsl #2]
    bl import_veneer_0001fc
    mov r6, r0
    add r0, sp, #216
    bl import_veneer_000204
    add r0, sp, #80
    ldr r1, [r0, r6, lsl #2]
    add r0, r5, #24
    bl import_veneer_00020c
    mov r1, r0
    add r0, sp, #216
    bl import_veneer_000214
    ldr r0, [r8]
    ldr r6, [r5, #76]
    add r7, sp, #216
    cmp r0, #0
    bne .Lloc_00097c
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_00095c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x95c.
.Lloc_00095c:
    cmp r6, #0
    bne .Lloc_000978
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x978.
.Lloc_000978:
    str r6, [sl]

@ File offset 0x97c.
.Lloc_00097c:
    ldr r0, [r8]
    mov r1, r7
    add r0, r0, #1
    str r0, [r8]
    ldr r0, .Lloc_000a20
    ldr r0, [r0]
    bl import_veneer_00021c
    mov r7, r0
    ldr r0, [r8]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r8]
    streq fp, [sl]
    bge .Lloc_0009c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x9c8.
.Lloc_0009c8:
    add r6, r5, r4, lsl #2
    add r0, sp, #216
    str r7, [r6, #28]
    bl import_veneer_000224
    ldr r1, [r5, #12]
    mov r0, #216
    bl import_veneer_00022c
    cmp r0, #0
    nop {0}
    blne import_veneer_000234
    str r0, [r6, #52]
    str fp, [sp]
    ldr r3, [r6, #28]
    b .Lloc_000a24

@ File offset 0xa00.
.Lloc_000a00:
    .fill 0x4, 1, 0x00

@ File offset 0xa04.
.Lliteral_000a04:
    .fill 0x4, 1, 0x00

@ File offset 0xa08.
.Lliteral_000a08:
    .word 0xbf000000

@ File offset 0xa0c.
.Lliteral_000a0c:
    .word 0x3f800000

@ File offset 0xa10.
.Lliteral_000a10:
    .word 0x3f000000

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0xa14.
.Lloc_000a14:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0xa18.
.Lloc_000a18:
    .fill 0x4, 1, 0x00

@ File offset 0xa1c.
.Lloc_000a1c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0xa20.
.Lloc_000a20:
    .fill 0x4, 1, 0x00

@ File offset 0xa24.
.Lloc_000a24:
    ldr r1, [r5, #76]
    ldr r2, [r5, #12]
    bl import_veneer_00023c
    ldr r0, [sp, #44]
    ldr r1, [sp, #60]
    ldr r2, [sp, #76]
    add r3, sp, #256
    stm r3, {r0, r1, r2}
    add r1, sp, #256
    ldr r0, [r6, #52]
    bl import_veneer_000244
    ldr r0, [r6, #52]
    add r1, sp, #16
    bl import_veneer_00024c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    ldr r0, [r0, #36]
    ldr r1, [r6, #28]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    bl import_veneer_00018c
    ldr r0, [r0, #44]
    ldr r1, [r6, #52]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    bl import_veneer_000254
    ldr r0, [r6, #52]
    mov r1, #0
    ldr r0, [r0, #4]
    bl import_veneer_00025c

@ File offset 0xab8.
.Lloc_000ab8:
    add r4, r4, #1
    cmp r4, #6
    blt .Lloc_000684
    ldr r0, .Lloc_000da0
    mov r6, #0
    str r0, [sp, #68]

@ File offset 0xad0.
.Lloc_000ad0:
    cmp r6, r9
    bge .Lloc_000d94
    add r0, sp, #192
    ldr r1, [r0, r6, lsl #2]
    ldr r0, [r5, #80]
    bl import_veneer_000264
    ldr r3, [r5, #80]
    add r8, r5, r6, lsl #2
    mov r1, r0
    add r2, r8, #108
    mov r0, r3
    bl import_veneer_00026c
    add r0, sp, #16
    nop {0}
    bl import_veneer_000274
    ldr r1, [r8, #108]
    add r0, sp, #16
    bl import_veneer_00027c
    ldr r7, .Lloc_000a18
    ldr r4, [r5, #76]
    add sl, sp, #16
    ldr r0, [r7]
    cmp r0, #0
    bne .Lloc_000b74
    ldr fp, .Lloc_000a14
    ldr r0, [fp]
    cmp r0, #0
    beq .Lloc_000b54
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0xb54.
.Lloc_000b54:
    cmp r4, #0
    bne .Lloc_000b70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0xb70.
.Lloc_000b70:
    str r4, [fp]

@ File offset 0xb74.
.Lloc_000b74:
    ldr r0, [r7]
    mov r1, sl
    add r0, r0, #1
    str r0, [r7]
    ldr r0, .Lloc_000a20
    ldr r0, [r0]
    bl import_veneer_00021c
    mov r4, r0
    ldr r0, [r7]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    beq .Lloc_000c4c
    bge .Lloc_000bc0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0xbc0.
.Lloc_000bc0:
    add r0, sp, #16
    str r4, [r8, #84]
    bl import_veneer_000284
    ldr r0, .Lloc_000a00
    add r7, sp, #24
    mov fp, #0
    add r1, r0, #132
    ldr r4, [r0, #148]
    ldm r1, {r1, r2, r3, ip}
    ldr r0, [r0, #152]
    str r4, [sp, #40]
    str r0, [sp, #44]
    stm r7, {r1, r2, r3, ip}
    add r0, sp, #24
    ldr r1, [r0, r6, lsl #2]
    ldr r0, [sp, #188]
    bl import_veneer_00028c
    ldr r1, [sp, #188]
    mov r2, #43
    ldr r7, [r8, #84]
    mul r0, r0, r2
    ldr r1, [r1, #4]
    cmp r7, #0
    ldr r1, [r1, #232]
    add sl, r1, r0, lsl #4
    mov r0, #0
    str r0, [sp, #52]
    ldr r0, [sp, #68]
    str r0, [sp, #48]
    add r0, sp, #48
    str r0, [sp, #16]
    mvn r0, #0
    str r0, [sp, #20]
    bne .Lloc_000c70
    b .Lloc_000c5c

@ File offset 0xc4c.
.Lloc_000c4c:
    ldr r1, .Lloc_000a14
    mov r0, #0
    str r0, [r1]
    b .Lloc_000bc0

@ File offset 0xc5c.
.Lloc_000c5c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0xc70.
.Lloc_000c70:
    ldr r0, .Lloc_000da4
    ldr r4, [r0]
    ldr r0, [r7, #8]
    ldr r1, [r0, #8]
    add r0, r7, #8
    blx r1
    cmp r0, #0
    beq .Lloc_000ca0

@ File offset 0xc90.
.Lloc_000c90:
    ldr r1, [r0]
    cmp r4, r1
    bne .Lloc_000cbc
    mov r0, r7

@ File offset 0xca0.
.Lloc_000ca0:
    cmp r0, #0
    beq .Lloc_000d60
    ldr r1, [sp, #52]
    str r0, [sp, #60]
    cmp r1, #0
    beq .Lloc_000ccc
    b .Lloc_000d60

@ File offset 0xcbc.
.Lloc_000cbc:
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_000c90
    b .Lloc_000d60

@ File offset 0xccc.
.Lloc_000ccc:
    mov r2, r0
    ldr r0, .Lloc_000da8
    ldr r4, [r0]
    ldr r0, [r2, #8]
    ldr r1, [r0, #8]
    add r0, r2, #8
    blx r1
    cmp r0, #0
    beq .Lloc_000d60

@ File offset 0xcf0.
.Lloc_000cf0:
    ldr r1, [r0]
    cmp r4, r1
    bne .Lloc_000d28
    ldr r2, [sp, #60]
    ldr r0, .Lloc_000da8
    str r2, [sp, #64]
    ldr r4, [r0]
    ldr r0, [r2, #8]
    ldr r1, [r0, #8]
    add r0, r2, #8
    blx r1
    cmp r0, #0
    bne .Lloc_000d38
    b .Lloc_000d58

@ File offset 0xd28.
.Lloc_000d28:
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_000cf0
    b .Lloc_000d60

@ File offset 0xd38.
.Lloc_000d38:
    ldr r1, [r0]
    cmp r4, r1
    bne .Lloc_000d4c
    ldr r0, [sp, #64]
    b .Lloc_000d5c

@ File offset 0xd4c.
.Lloc_000d4c:
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_000d38

@ File offset 0xd58.
.Lloc_000d58:
    mov r0, #0

@ File offset 0xd5c.
.Lloc_000d5c:
    str r0, [sp, #52]

@ File offset 0xd60.
.Lloc_000d60:
    ldr r0, [r7, #16]
    ldr r1, [sp, #20]
    cmp r0, #0
    sub r2, r1, #1
    ldrne r1, [sp, #16]
    blne sub_0018a0
    ldr r0, [sp, #52]
    add r1, sl, fp, lsl #2
    add r6, r6, #1
    str r0, [r1, #60]
    cmp r6, #6
    str sl, [r8, #176]
    blt .Lloc_000ad0

@ File offset 0xd94.
.Lloc_000d94:
    add sp, sp, #268
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0xda0.
.Lloc_000da0:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0xda4.
.Lloc_000da4:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671ff0)
@ File offset 0xda8.
.Lloc_000da8:
    .fill 0x4, 1, 0x00

@ File offset 0xdac.
.type sub_000dac, %function
sub_000dac:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, #0
    mov r4, r0
    mov sl, #5
    mov r9, r5
    vpush {d8-d9}
    add r8, r0, #8
    vldr s16, .Lliteral_0010ac
    vldr s17, .Lliteral_0010b0
    vldr s18, .Lliteral_0010b4

@ File offset 0xdd4.
.Lloc_000dd4:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #224]
    cmp r0, #0
    beq .Lloc_00101c
    add r7, r4, r5
    ldrsb r1, [r7, #201]
    cmp r1, #6
    ldrcc pc, [pc, r1, lsl #2]
    b sub_000fe8

@ File offset 0xdf8.
.Lloc_000df8:
    .fill 0x4, 1, 0x00

@ File offset 0xdfc.
.Lloc_000dfc:
    .fill 0x4, 1, 0x00

@ File offset 0xe00.
.Lloc_000e00:
    .fill 0x4, 1, 0x00

@ File offset 0xe04.
.Lloc_000e04:
    .fill 0x4, 1, 0x00

@ File offset 0xe08.
.Lloc_000e08:
    .fill 0x4, 1, 0x00

@ File offset 0xe0c.
.Lloc_000e0c:
    .fill 0x4, 1, 0x00

@ File offset 0xe10.
.type sub_000e10, %function
sub_000e10:
    cmp r5, #2
    bne .Lloc_000e50
    ldr r0, [r4, #232]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, #3
    blx ip
    ldr r0, [r8, #224]
    mov r2, #0
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, r2
    blx ip

@ File offset 0xe50.
.Lloc_000e50:
    ldr r0, [r6, #224]
    vmov.f32 s0, s17
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #76]
    mov r1, #0
    blx r3
    ldr r0, [r6, #224]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    b .Lloc_000f50

@ File offset 0xe8c.
.type sub_000e8c, %function
sub_000e8c:
    mov r2, #31
    mov r1, #0
    bl import_veneer_000294
    cmp r0, #0
    nop {0}
    beq sub_000fe8
    cmp r5, #0
    cmpne r5, #1
    bne .Lloc_000f0c
    ldr r0, [r6, #212]
    cmp r0, #0
    beq .Lloc_000ee0
    bl import_veneer_00018c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    ldr r0, [r0, #36]
    ldr r1, [r6, #212]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    bl import_veneer_00019c

@ File offset 0xee0.
.Lloc_000ee0:
    ldr r0, [r6, #224]
    cmp r0, #0
    beq .Lloc_000f04
    bl import_veneer_00018c
    ldr r0, [r0, #44]
    ldr r1, [r6, #224]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    bl import_veneer_000194

@ File offset 0xf04.
.Lloc_000f04:
    strb sl, [r7, #201]
    b .Lloc_00101c

@ File offset 0xf0c.
.Lloc_000f0c:
    strb r9, [r7, #201]
    b .Lloc_000ff4

@ File offset 0xf14.
.type sub_000f14, %function
sub_000f14:
    cmp r5, #2
    beq .Lloc_000f60
    ldr r1, [r0]
    vmov.f32 s0, s17
    mov r2, #31
    ldr r3, [r1, #80]
    mov r1, #0
    blx r3
    ldr r0, [r6, #224]
    vmov.f32 s0, s18
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0

@ File offset 0xf4c.
.Lloc_000f4c:
    blx r3

@ File offset 0xf50.
.Lloc_000f50:
    ldrb r0, [r7, #201]
    add r0, r0, #1
    strb r0, [r7, #201]
    b sub_000fe8

@ File offset 0xf60.
.Lloc_000f60:
    ldr r0, [r4, #232]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, #5
    blx ip
    ldr r0, [r8, #224]
    mov r2, #0
    mov r3, #31
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, r2
    blx ip
    ldr r0, [r8, #224]
    vmov.f32 s0, s17
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #76]
    mov r1, #0
    blx r3
    ldr r0, [r8, #224]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    b .Lloc_000f4c

@ File offset 0xfd0.
.type sub_000fd0, %function
sub_000fd0:
    mov r2, #31
    mov r1, #0
    bl import_veneer_000294
    cmp r0, #0
    nop {0}
    bne .Lloc_000f0c

@ File offset 0xfe8.
.type sub_000fe8, %function
sub_000fe8:
    ldrb r0, [r7, #201]
    cmp r0, #5
    beq .Lloc_00101c

@ File offset 0xff4.
.Lloc_000ff4:
    ldr r0, [r6, #224]
    bl import_veneer_00029c
    cmp r0, #0
    nop {0}
    beq .Lloc_00101c
    ldr r0, [r6, #224]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #31
    blx r2

@ File offset 0x101c.
.Lloc_00101c:
    add r5, r5, #1
    cmp r5, #3
    bcc .Lloc_000dd4
    ldr r0, [r4, #232]
    cmp r0, #0
    beq .Lloc_0010fc
    mov r2, #31
    mov r1, #0
    bl import_veneer_0002a4
    cmp r0, #3
    ldr r0, [r4, #232]
    moveq r5, #1
    movne r5, #0
    mov r2, #31
    mov r1, #0
    bl import_veneer_000294
    cmp r0, #0
    movne r0, #1
    tst r0, r5
    beq .Lloc_0010fc
    ldr r0, [r4, #232]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, #4
    blx ip
    ldr r0, [r8, #224]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, #1
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    bx ip

@ File offset 0x10ac.
.Lliteral_0010ac:
    .word 0x3f800000

@ File offset 0x10b0.
.Lliteral_0010b0:
    .fill 0x4, 1, 0x00

@ File offset 0x10b4.
.Lliteral_0010b4:
    .word 0xbf800000

@ File offset 0x10b8.
.type sub_0010b8, %function
sub_0010b8:
    ldr r0, [r6, #212]
    cmp r0, #0
    beq .Lloc_0010e0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r6, #212]
    ldr r0, [r6, #224]
    cmp r0, #0
    beq .Lloc_0010f4

@ File offset 0x10e0.
.Lloc_0010e0:
    ldr r0, [r6, #224]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r6, #224]

@ File offset 0x10f4.
.Lloc_0010f4:
    strb r9, [r7, #201]
    b .Lloc_00101c

@ File offset 0x10fc.
.Lloc_0010fc:
    vpop {d8-d9}
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1104.
.type sub_001104, %function
sub_001104:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1108.
.type sub_001108, %function
sub_001108:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x110c.
.type sub_00110c, %function
sub_00110c:
    mov r0, r0
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    vpush {d8}
    sub sp, sp, #124
    ldr r0, [r0, #4]
    ldr r0, [r0, #108]
    ldr r1, [r0, #52]
    str r1, [sp, #112]
    ldr r5, [r0, #36]
    ldr r1, .Lliteral_001508
    ldr r0, [r5, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0002ac
    cmp r0, #0
    beq .Lloc_0014fc
    ldr r0, [sp, #112]
    bl import_veneer_0002b4
    ldr r6, .Lliteral_00150c
    cmp r0, #0
    beq .Lloc_001194
    ldr r0, [sp, #112]
    ldr r0, [r0, #104]
    sub r1, r0, #4096
    subs r1, r1, #936
    bne .Lloc_0014fc
    ldr r0, [r5, #4]
    mov r1, r6
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0002bc
    cmp r0, #0
    beq .Lloc_0014fc

@ File offset 0x1194.
.Lloc_001194:
    ldr r0, [sp, #112]
    bl import_veneer_0002c4
    cmp r0, #0
    nop {0}
    bne .Lloc_0014fc
    ldr r1, [r4, #204]
    add r0, r4, #208
    bl import_veneer_0002cc
    mov r1, #0
    add r0, r4, #208
    bl import_veneer_00020c
    mov r1, r0
    add r0, r4, #208
    bl import_veneer_0002cc
    ldr r0, .Lloc_001510
    add r7, sp, #56
    vldr s16, .Lliteral_001514
    add r1, r0, #156
    vldr s0, .Lliteral_001518
    ldm r1, {r1, r2, r3}
    stm r7, {r1, r2, r3}
    add r1, r0, #168
    ldr r0, [r0, #176]
    ldm r1, {r1, r2}
    add r7, sp, #8
    str r0, [sp, #52]
    add r0, sp, #44
    stm r0, {r1, r2}
    mov r1, r6
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    vstr s16, [sp, #16]
    vstr s16, [sp, #20]
    vstr s16, [sp, #24]
    vstr s16, [sp, #28]
    vstr s0, [sp, #32]
    vstr s16, [sp, #36]
    vstr s0, [sp, #40]
    ldr r0, [r5, #4]
    add r0, r0, #4096
    add r0, r0, #1424
    bl import_veneer_0002bc
    ldr fp, .Lloc_001520
    ldr sl, .Lloc_001524
    ldr r9, .Lloc_001528
    vldr s17, .Lliteral_00151c
    cmp r0, #0
    mov r8, #0
    beq .Lloc_00154c
    mov r0, sp
    bl import_veneer_000204
    ldr r1, [sp, #64]
    add r0, r4, #208
    bl import_veneer_00020c
    mov r1, r0
    mov r0, sp
    bl import_veneer_000214
    ldr r0, [r9]
    ldr r5, [r4, #76]
    mov r6, sp
    cmp r0, #0
    bne .Lloc_0012cc
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_0012ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x12ac.
.Lloc_0012ac:
    cmp r5, #0
    bne .Lloc_0012c8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x12c8.
.Lloc_0012c8:
    str r5, [sl]

@ File offset 0x12cc.
.Lloc_0012cc:
    ldr r0, [r9]
    mov r1, r6
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [fp]
    bl import_veneer_00021c
    mov r6, r0
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    streq r8, [sl]
    bge .Lloc_001314
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x1314.
.Lloc_001314:
    add r5, r4, #8
    mov r0, sp
    str r6, [r4, #220]
    bl import_veneer_000224
    ldr r1, [sp, #52]
    add r0, r4, #208
    bl import_veneer_00020c
    str r0, [sp]
    ldr r2, [r4, #76]
    ldr r3, [r4, #12]
    add r6, r4, #16
    add r0, r4, #252
    mov r1, #0
    bl import_veneer_0002d4
    ldr r1, [r4, #12]
    mov r0, #216
    bl import_veneer_00022c
    cmp r0, #0
    nop {0}
    blne import_veneer_000234
    str r0, [r4, #232]
    str r8, [sp]
    ldr r3, [r5, #212]
    ldr r1, [r4, #76]
    ldr r2, [r4, #12]
    bl import_veneer_00023c
    ldr r0, [r5, #224]
    add r1, r7, #24
    bl import_veneer_000244
    ldr r0, [r5, #224]
    add r1, r6, #236
    bl import_veneer_0002dc
    nop {0}
    nop {0}
    bl import_veneer_00018c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    ldr r0, [r0, #36]
    ldr r1, [r5, #212]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    bl import_veneer_00018c
    ldr r0, [r0, #44]
    ldr r1, [r5, #224]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    bl import_veneer_000254
    ldr r0, [r4, #4]
    mov r1, #5
    ldr r0, [r0, #108]
    ldr r0, [r0, #44]
    ldr r0, [r0, #232]
    bl import_veneer_0001a4
    cmp r0, #0
    nop {0}
    bne .Lloc_001418
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x1418.
.Lloc_001418:
    ldr r0, [r4, #232]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, #4
    blx ip
    ldr r0, [r4, #232]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #64]
    mov r1, #1
    blx ip
    ldr r0, [r4, #4]
    mov r5, #0
    mov r8, #3
    mov r7, r5
    ldr r0, [r0, #108]
    mov r6, r5
    mov r1, #5
    ldr r0, [r0, #44]
    ldr r0, [r0, #232]
    bl import_veneer_0001a4
    movs r4, r0
    nop {0}
    bne .Lloc_001498
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x1498.
.Lloc_001498:
    mvn r0, #0
    vmov.f32 s0, s17
    str r0, [sp, #4]
    mov r3, r6
    mov r2, r8
    mov r1, r7
    add r0, sp, #68
    str r5, [sp]
    bl import_veneer_0002e4
    cmp r4, #0
    nop {0}
    beq .Lloc_0014fc
    ldr r0, [sp, #68]
    add r5, sp, #68
    mov r1, r4
    ldr r2, [r0, #8]
    mov r0, r5
    blx r2
    cmp r0, #0
    beq .Lloc_00152c
    ldr r0, [sp, #68]
    mov r1, r4
    ldr r2, [r0, #16]
    mov r0, r5
    blx r2

@ File offset 0x14fc.
.Lloc_0014fc:
    add sp, sp, #124
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1508.
.Lliteral_001508:
    .word 0x0000409f

@ File offset 0x150c.
.Lliteral_00150c:
    .word 0x00000c24

@ File offset 0x1510.
.Lloc_001510:
    .fill 0x4, 1, 0x00

@ File offset 0x1514.
.Lliteral_001514:
    .fill 0x4, 1, 0x00

@ File offset 0x1518.
.Lliteral_001518:
    .word 0x45034000

@ File offset 0x151c.
.Lliteral_00151c:
    .word 0x3f800000

@ Import _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
@ File offset 0x1520.
.Lloc_001520:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
@ File offset 0x1524.
.Lloc_001524:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
@ File offset 0x1528.
.Lloc_001528:
    .fill 0x4, 1, 0x00

@ File offset 0x152c.
.Lloc_00152c:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4
    add sp, sp, #124
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x154c.
.Lloc_00154c:
    ldrb r2, [r4, #200]
    cmp r2, #0
    moveq r5, #0
    bne .Lloc_0014fc

@ File offset 0x155c.
.Lloc_00155c:
    add r0, sp, #72
    bl import_veneer_000204
    add r0, sp, #56
    ldr r1, [r0, r5, lsl #2]
    add r0, r4, #208
    bl import_veneer_00020c
    mov r1, r0
    add r0, sp, #72
    bl import_veneer_000214
    ldr r0, [r9]
    ldr r6, [r4, #76]
    add r7, sp, #72
    cmp r0, #0
    bne .Lloc_0015d4
    ldr r0, [sl]
    cmp r0, #0
    beq .Lloc_0015b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x15b4.
.Lloc_0015b4:
    cmp r6, #0
    bne .Lloc_0015d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x15d0.
.Lloc_0015d0:
    str r6, [sl]

@ File offset 0x15d4.
.Lloc_0015d4:
    ldr r0, [r9]
    mov r1, r7
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [fp]
    bl import_veneer_00021c
    mov r7, r0
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    streq r8, [sl]
    bge .Lloc_00161c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x161c.
.Lloc_00161c:
    add r6, r4, r5, lsl #2
    add r0, sp, #72
    str r7, [r6, #212]
    bl import_veneer_000224
    add r0, sp, #44
    ldr r1, [r0, r5, lsl #2]
    add r0, r4, #208
    bl import_veneer_00020c
    str r0, [sp]
    add r7, r4, r5, lsl #3
    ldr r2, [r4, #76]
    ldr r3, [r4, #12]
    add r0, r7, #236
    mov r1, #0
    bl import_veneer_0002d4
    ldr r1, [r4, #12]
    mov r0, #216
    bl import_veneer_00022c
    cmp r0, #0
    nop {0}
    blne import_veneer_000234
    str r0, [r6, #224]
    str r8, [sp]
    ldr r3, [r6, #212]
    ldr r1, [r4, #76]
    ldr r2, [r4, #12]
    bl import_veneer_00023c
    add r2, r5, r5, lsl #1
    add r1, sp, #8
    ldr r0, [r6, #224]
    add r1, r1, r2, lsl #2
    bl import_veneer_000244
    ldr r0, [r6, #224]
    add r1, r7, #236
    bl import_veneer_0002dc
    nop {0}
    nop {0}
    bl import_veneer_00018c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    ldr r0, [r0, #36]
    ldr r1, [r6, #212]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    bl import_veneer_00018c
    ldr r0, [r0, #44]
    ldr r1, [r6, #224]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    bl import_veneer_000254
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_00155c
    ldr r0, [r4, #224]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, #2
    blx ip
    ldr r0, [r4, #224]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    ldr r0, [r4, #228]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, #1
    blx ip
    ldr r0, [r4, #228]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    ldr r0, [r4, #232]
    mov r3, #31
    mov r2, #0
    ldr r1, [r0]
    ldr ip, [r1, #44]
    mov r1, #3
    blx ip
    ldr r0, [r4, #232]
    vmov.f32 s0, s16
    mov r2, #31
    ldr r1, [r0]
    ldr r3, [r1, #72]
    mov r1, #0
    blx r3
    ldr r0, [r4, #4]
    mov r5, #0
    mov r9, #3
    mov r6, r5
    ldr r0, [r0, #108]
    mov r7, r5
    mov r1, #5
    ldr r0, [r0, #44]
    ldr r0, [r0, #232]
    bl import_veneer_0001a4
    movs r4, r0
    nop {0}
    bne .Lloc_0017f0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x17f0.
.Lloc_0017f0:
    mvn r0, #0
    vmov.f32 s0, s17
    str r0, [sp, #4]
    mov r3, r7
    mov r2, r9
    mov r1, r6
    add r0, sp, #68
    str r5, [sp]
    bl import_veneer_0002e4
    cmp r4, #0
    nop {0}
    beq .Lloc_00186c
    ldr r0, [sp, #68]
    add r5, sp, #68
    mov r1, r4
    ldr r2, [r0, #8]
    mov r0, r5
    blx r2
    cmp r0, #0
    beq .Lloc_001858
    ldr r0, [sp, #68]
    mov r1, r4
    ldr r2, [r0, #16]
    mov r0, r5
    blx r2
    b .Lloc_00186c

@ File offset 0x1858.
.Lloc_001858:
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    bl import_veneer_0001b4

@ File offset 0x186c.
.Lloc_00186c:
    mov r0, #10
    bl import_veneer_0002ec
    mov r3, #0
    ldr r1, .Lliteral_00189c
    ldr r0, [sp, #112]
    mov r2, r3
    str r8, [sp]
    str r8, [sp, #4]
    bl import_veneer_0002f4
    add sp, sp, #124
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x189c.
.Lliteral_00189c:
    .word 0x000013a7

@ File offset 0x18a0.
.type sub_0018a0, %function
sub_0018a0:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r6, r1
    mov r7, r0
    mov sl, r2
    ldr r0, [r0, #8]
    ldr r9, .Lloc_001ac8
    ldr r1, [r0, #8]
    ldr r4, [r9]
    add r0, r7, #8
    blx r1
    ldr fp, .Lloc_001acc
    cmp r0, #0
    moveq r5, #0
    beq .Lloc_0018e8

@ File offset 0x18d8.
.Lloc_0018d8:
    ldr r1, [r0]
    cmp r4, r1
    bne .Lloc_001900
    mov r5, r7

@ File offset 0x18e8.
.Lloc_0018e8:
    cmp r5, #0
    beq .Lloc_001988
    ldr r0, [r6, #4]
    cmp r0, #0
    beq .Lloc_001910
    b .Lloc_001988

@ File offset 0x1900.
.Lloc_001900:
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_0018d8
    b .Lloc_001988

@ File offset 0x1910.
.Lloc_001910:
    ldr r0, [r5, #8]
    ldr r4, [fp]
    ldr r1, [r0, #8]
    add r0, r5, #8
    blx r1
    cmp r0, #0
    beq .Lloc_001988

@ File offset 0x192c.
.Lloc_00192c:
    ldr r1, [r0]
    cmp r4, r1
    bne .Lloc_001958
    ldr r0, [r5, #8]
    ldr r4, [fp]
    ldr r1, [r0, #8]
    add r0, r5, #8
    blx r1
    cmp r0, #0
    bne .Lloc_001968
    b .Lloc_001980

@ File offset 0x1958.
.Lloc_001958:
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_00192c
    b .Lloc_001988

@ File offset 0x1968.
.Lloc_001968:
    ldr r1, [r0]
    cmp r4, r1
    beq .Lloc_001984
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_001968

@ File offset 0x1980.
.Lloc_001980:
    mov r5, #0

@ File offset 0x1984.
.Lloc_001984:
    str r5, [r6, #4]

@ File offset 0x1988.
.Lloc_001988:
    ldr r5, [r7, #24]
    cmp r5, #0
    beq .Lloc_001a70

@ File offset 0x1994.
.Lloc_001994:
    ldr r0, [r5, #8]
    ldr r4, [r9]
    ldr r1, [r0, #8]
    add r0, r5, #8
    blx r1
    cmp r0, #0
    moveq r8, #0
    beq .Lloc_0019c4

@ File offset 0x19b4.
.Lloc_0019b4:
    ldr r1, [r0]
    cmp r4, r1
    bne .Lloc_0019dc
    mov r8, r5

@ File offset 0x19c4.
.Lloc_0019c4:
    cmp r8, #0
    beq .Lloc_001a64
    ldr r0, [r6, #4]
    cmp r0, #0
    beq .Lloc_0019ec
    b .Lloc_001a64

@ File offset 0x19dc.
.Lloc_0019dc:
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_0019b4
    b .Lloc_001a64

@ File offset 0x19ec.
.Lloc_0019ec:
    ldr r0, [r8, #8]
    ldr r4, [fp]
    ldr r1, [r0, #8]
    add r0, r8, #8
    blx r1
    cmp r0, #0
    beq .Lloc_001a64

@ File offset 0x1a08.
.Lloc_001a08:
    ldr r1, [r0]
    cmp r4, r1
    bne .Lloc_001a34
    ldr r0, [r8, #8]
    ldr r4, [fp]
    ldr r1, [r0, #8]
    add r0, r8, #8
    blx r1
    cmp r0, #0
    bne .Lloc_001a44
    b .Lloc_001a5c

@ File offset 0x1a34.
.Lloc_001a34:
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_001a08
    b .Lloc_001a64

@ File offset 0x1a44.
.Lloc_001a44:
    ldr r1, [r0]
    cmp r4, r1
    beq .Lloc_001a60
    ldr r0, [r0, #4]
    cmp r0, #0
    bne .Lloc_001a44

@ File offset 0x1a5c.
.Lloc_001a5c:
    mov r8, #0

@ File offset 0x1a60.
.Lloc_001a60:
    str r8, [r6, #4]

@ File offset 0x1a64.
.Lloc_001a64:
    ldr r5, [r5, #24]
    cmp r5, #0
    bne .Lloc_001994

@ File offset 0x1a70.
.Lloc_001a70:
    cmp sl, #0
    beq .Lloc_001ac4
    ldr r0, [r7, #16]
    sub r5, sl, #1
    cmp r0, #0
    beq .Lloc_001a94
    mov r2, r5
    mov r1, r6
    bl sub_0018a0

@ File offset 0x1a94.
.Lloc_001a94:
    ldr r4, [r7, #24]
    cmp r4, #0
    beq .Lloc_001ac4

@ File offset 0x1aa0.
.Lloc_001aa0:
    ldr r0, [r4, #16]
    cmp r0, #0
    beq .Lloc_001ab8
    mov r2, r5
    mov r1, r6
    bl sub_0018a0

@ File offset 0x1ab8.
.Lloc_001ab8:
    ldr r4, [r4, #24]
    cmp r4, #0
    bne .Lloc_001aa0

@ File offset 0x1ac4.
.Lloc_001ac4:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x1ac8.
.Lloc_001ac8:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671ff0)
@ File offset 0x1acc.
.Lloc_001acc:
    .fill 0x4, 1, 0x00

@ File offset 0x1ad0.
.type sub_001ad0, %function
sub_001ad0:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_return_0_at_000400, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1ad8.
.type sub_001ad8, %function
sub_001ad8:
    add r0, r0, r1
    ldrb r0, [r0, #201]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    bx lr

@ File offset 0x1af0.
.type sub_001af0, %function
sub_001af0:
    cmp r2, #0
    add r0, r0, r1
    movne r1, #1
    moveq r1, #3
    strb r1, [r0, #201]
    bx lr

@ File offset 0x1b08.
.type sub_001b08, %function
sub_001b08:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_return_0_at_000400, 8
#else
    mov r0, #0
    bx lr
#endif

@ File offset 0x1b10.
.type sub_001b10, %function
sub_001b10:
    add r0, r0, r1, lsl #2
    ldr r0, [r0, #52]
    cmp r0, #0
    beq .Lloc_001b2c
    ldr r0, [r0, #4]
    mov r1, r2
    b import_veneer_00025c

@ File offset 0x1b2c.
.Lloc_001b2c:
    bx lr

@ File offset 0x1b30.
.type sub_001b30, %function
sub_001b30:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1b34.
.type sub_001b34, %function
sub_001b34:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_call_sequence_at_001b34_uint32, 0x30
#else
    push {r4, lr}
    mov r4, r0
    ldr r1, [r0, #20]!
    add r0, r0, #4
    bl import_veneer_0002cc
    mov r1, #0
    add r0, r4, #24
    bl import_veneer_00020c
    mov r1, r0
    add r0, r4, #24
    pop {r4, lr}
    b import_veneer_0002cc
#endif

@ File offset 0x1b64.
.type sub_001b64, %function
sub_001b64:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    sub sp, sp, #64
    ldr r0, [r0, #4]
    ldr r0, [r0, #108]
    bl import_veneer_0002fc
    str r0, [r4, #16]
    mov r5, #0
    strb r5, [sp, #24]
    mov r6, #16
    mov r7, #255
    mov r8, #1
    str r5, [sp]
    strb r5, [sp, #25]
    mov r9, #251
    strb r6, [sp, #8]
    str r5, [sp, #12]
    strb r7, [sp, #16]
    str r5, [sp, #20]
    strb r8, [sp, #26]
    str r5, [sp, #28]
    str r5, [sp, #32]
    str r5, [sp, #36]
    str r5, [sp, #40]
    str r9, [sp, #4]
    ldr r0, [r4, #12]
    str r0, [sp, #12]
    ldr r0, [r4, #12]
    str r0, [sp, #36]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #20]
    ldr r0, [r4, #16]
    mov r1, sp
    bl import_veneer_000304
    add r0, sp, #28
    str r5, [sp]
    strb r7, [sp, #12]
    mov sl, #4
    strb r6, [sp, #13]
    str r5, [sp, #20]
    str r5, [sp, #24]
    stm r0, {r5, sl}
    add r0, r4, #20
    str r5, [sp, #36]
    strb r5, [sp, #44]
    str r5, [sp, #48]
    str r5, [sp, #56]
    str r5, [sp, #40]
    str r5, [sp, #52]
    str r9, [sp, #4]
    str r0, [sp, #16]
    str r5, [sp, #8]
    ldr r0, [r4, #12]
    str r0, [sp, #28]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #36]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    mov r9, #128
    str r0, [sp, #40]
    str r5, [sp, #20]
    str r9, [sp, #32]
    ldr r0, [r4, #16]
    mov r1, sp
    bl import_veneer_00030c
    str r5, [sp]
    str r5, [sp, #4]
    str r5, [sp, #8]
    ldr r1, [r4, #12]
    mov r3, r5
    add r0, r4, #140
    mov r2, r1
    bl import_veneer_000314
    ldr r1, [r4, #12]
    mov r0, #16
    str r1, [r4, #152]
    bl import_veneer_00022c
    cmp r0, #0
    beq .Lloc_001ccc
    ldr r2, [r4, #16]
    add r1, r4, #140
    bl import_veneer_00031c

@ File offset 0x1ccc.
.Lloc_001ccc:
    str r0, [r4, #80]
    bl import_veneer_000324
    mov r0, #0
    mov r1, #6

@ File offset 0x1cdc.
.Lloc_001cdc:
    add r2, r4, r0, lsl #2
    subs r1, r1, #1
    str r5, [r2, #108]
    add r0, r0, #1
    str r5, [r2, #84]
    bne .Lloc_001cdc
    strb r5, [sp, #24]
    strb r5, [sp, #25]
    str r5, [sp]
    strb r8, [sp, #26]
    mov r8, #252
    strb r6, [sp, #8]
    str r5, [sp, #12]
    strb r7, [sp, #16]
    str r5, [sp, #20]
    str r5, [sp, #28]
    str r5, [sp, #32]
    str r5, [sp, #36]
    str r5, [sp, #40]
    str r8, [sp, #4]
    ldr r0, [r4, #12]
    str r0, [sp, #12]
    ldr r0, [r4, #12]
    str r0, [sp, #36]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #20]
    ldr r0, [r4, #16]
    mov r1, sp
    bl import_veneer_000304
    add r0, sp, #28
    str r5, [sp]
    strb r7, [sp, #12]
    strb r6, [sp, #13]
    str r5, [sp, #20]
    str r5, [sp, #24]
    stm r0, {r5, sl}
    add r0, r4, #204
    str r5, [sp, #36]
    strb r5, [sp, #44]
    str r5, [sp, #48]
    str r5, [sp, #56]
    str r5, [sp, #40]
    str r5, [sp, #52]
    str r8, [sp, #4]
    str r0, [sp, #16]
    str r5, [sp, #8]
    ldr r0, [r4, #12]
    str r0, [sp, #28]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #36]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #40]
    str r5, [sp, #20]
    str r9, [sp, #32]
    ldr r0, [r4, #16]
    mov r1, sp
    bl import_veneer_00030c
    mov r5, #0

@ File offset 0x1de8.
.Lloc_001de8:
    ldr r1, [r4, #12]
    add r0, r4, r5, lsl #3
    add r0, r0, #236
    mov r2, #1
    bl import_veneer_00032c
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_001de8
    add sp, sp, #64
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x1e10.
.type sub_001e10, %function
sub_001e10:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x1e14.
.type sub_001e14, %function
sub_001e14:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, #0
    sub sp, sp, #28
    mov r4, r0
    mov r7, r5

@ File offset 0x1e28.
.Lloc_001e28:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #224]
    cmp r0, #0
    beq .Lloc_001e68
    ldr r1, [r0]
    ldr r1, [r1, #12]
    blx r1
    cmp r0, #0
    beq .Lloc_0020ec
    ldr r0, [r6, #224]
    cmp r0, #0
    beq .Lloc_001e68
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #224]

@ File offset 0x1e68.
.Lloc_001e68:
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_001e28
    ldr r0, [r4, #20]
    mov r8, #16
    mov r9, #1
    cmp r0, #0
    movne r5, #0
    beq .Lloc_001f3c

@ File offset 0x1e8c.
.Lloc_001e8c:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #28]
    cmp r0, #0
    beq .Lloc_001edc
    bl import_veneer_00018c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    ldr r0, [r0, #36]
    ldr r1, [r6, #28]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    bl import_veneer_00019c
    ldr r0, [r6, #28]
    cmp r0, #0
    beq .Lloc_001edc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #28]

@ File offset 0x1edc.
.Lloc_001edc:
    add r5, r5, #1
    cmp r5, #6
    blt .Lloc_001e8c
    ldr r0, [r4, #20]
    cmp r0, #0
    beq .Lloc_001efc
    bl import_veneer_000334
    str r7, [r4, #20]

@ File offset 0x1efc.
.Lloc_001efc:
    mov r0, #251
    str r7, [sp]
    str r0, [sp, #4]
    strb r8, [sp, #8]
    str r7, [sp, #12]
    strb r9, [sp, #16]
    str r7, [sp, #20]
    str r7, [sp, #24]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    ldr r0, [r4, #16]
    mov r1, sp
    bl import_veneer_00033c

@ File offset 0x1f3c.
.Lloc_001f3c:
    ldr r0, [r4, #16]
    mov r1, #251
    bl import_veneer_000344
    cmp r0, #0
    nop {0}
    beq .Lloc_0020ec
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001fd8
    bl import_veneer_00034c
    ldr r0, [r4, #80]
    cmp r0, #0
    beq .Lloc_001f80
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r4, #80]

@ File offset 0x1f80.
.Lloc_001f80:
    mov r1, #0
    add r0, r4, #24
    bl import_veneer_0002cc
    mov r5, #0

@ File offset 0x1f90.
.Lloc_001f90:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #108]
    cmp r0, #0
    beq .Lloc_001fa8
    bl import_veneer_000184
    str r7, [r6, #108]

@ File offset 0x1fa8.
.Lloc_001fa8:
    ldr r0, [r6, #84]
    cmp r0, #0
    beq .Lloc_001fc4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #84]

@ File offset 0x1fc4.
.Lloc_001fc4:
    add r5, r5, #1
    cmp r5, #6
    blt .Lloc_001f90
    add r0, r4, #140
    bl import_veneer_000354

@ File offset 0x1fd8.
.Lloc_001fd8:
    ldr r0, [r4, #204]
    cmp r0, #0
    movne r5, #0
    beq .Lloc_0020d8

@ File offset 0x1fe8.
.Lloc_001fe8:
    add r6, r4, r5, lsl #2
    ldr r0, [r6, #212]
    cmp r0, #0
    beq .Lloc_002038
    bl import_veneer_00018c
    nop {0}
    nop {0}
    bl import_veneer_00018c
    ldr r0, [r0, #36]
    ldr r1, [r6, #212]
    ldr r0, [r0, #212]
    ldr r0, [r0]
    bl import_veneer_00019c
    ldr r0, [r6, #212]
    cmp r0, #0
    beq .Lloc_002038
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #212]

@ File offset 0x2038.
.Lloc_002038:
    ldr r0, [r6, #224]
    cmp r0, #0
    beq .Lloc_00205c
    bl import_veneer_00018c
    ldr r0, [r0, #44]
    ldr r1, [r6, #224]
    ldr r0, [r0, #144]
    ldr r1, [r1, #4]
    bl import_veneer_000194

@ File offset 0x205c.
.Lloc_00205c:
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_001fe8
    ldr r0, [r4, #204]
    cmp r0, #0
    beq .Lloc_00207c
    bl import_veneer_000334
    str r7, [r4, #204]

@ File offset 0x207c.
.Lloc_00207c:
    mov r0, #252
    str r7, [sp]
    str r0, [sp, #4]
    strb r8, [sp, #8]
    str r7, [sp, #12]
    strb r9, [sp, #16]
    str r7, [sp, #20]
    str r7, [sp, #24]
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #52]
    blx r1
    str r0, [sp, #12]
    ldr r0, [r4, #16]
    mov r1, sp
    bl import_veneer_00033c
    mov r5, #0

@ File offset 0x20c0.
.Lloc_0020c0:
    add r0, r4, r5, lsl #3
    add r0, r0, #236
    bl import_veneer_00035c
    add r5, r5, #1
    cmp r5, #3
    blt .Lloc_0020c0

@ File offset 0x20d8.
.Lloc_0020d8:
    ldr r0, [r4, #16]
    mov r1, #252
    bl import_veneer_000344
    cmp r0, #0
    movne r0, #1

@ File offset 0x20ec.
.Lloc_0020ec:
    add sp, sp, #28
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x20f4.
.type sub_0020f4, %function
sub_0020f4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    mov r1, #251
    bl import_veneer_000364
    cmp r0, #0
    beq .Lloc_002164
    ldr r0, [r4, #16]
    add r1, r4, #20
    bl import_veneer_00036c
    cmp r0, #0
    beq .Lloc_002164
    ldr r0, [r4, #16]
    mov r1, #252
    bl import_veneer_000364
    cmp r0, #0
    beq .Lloc_002164
    ldr r0, [r4, #16]
    add r1, r4, #204
    bl import_veneer_00036c
    cmp r0, #0
    beq .Lloc_002164
    ldr r0, [r4, #4]
    ldrb r0, [r0, #4]
    cmp r0, #1
    movne r0, #0
    strb r0, [r4, #200]
    mov r0, #1

@ File offset 0x2164.
.Lloc_002164:
    pop {r4, pc}

@ File offset 0x2168.
.type sub_002168, %function
sub_002168:
    push {r4, r5, r6, lr}
    mov r5, r1
    ldr r1, .Lloc_002238
    mov r6, #0
    str r5, [r0, #12]
    stm r0, {r1, r2, r6}
    add r0, r0, #24
    bl import_veneer_000374
    ldr r2, .Lloc_00223c
    sub r1, r0, #24
    add r0, r0, #108
    stm r0, {r2, r6}
    add r0, r1, #140
    bl import_veneer_00037c
    add r0, r0, #68
    bl import_veneer_000374
    ldr r1, .Lloc_002240
    mov r3, #3
    mov r2, #8
    add r0, r0, #28
    bl import_veneer_0001f4
    sub r4, r0, #236
    mov r1, r5
    mov r0, #44
    bl import_veneer_00022c
    cmp r0, #0
    movne r1, r5
    blne import_veneer_000384
    str r0, [r4, #76]
    mov r0, #0

@ File offset 0x21e0.
.Lloc_0021e0:
    add r1, r4, r0, lsl #2
    add r0, r0, #1
    str r6, [r1, #28]
    str r6, [r1, #52]
    str r6, [r1, #84]
    str r6, [r1, #108]
    cmp r0, #6
    str r6, [r1, #176]
    blt .Lloc_0021e0
    strb r6, [r4, #200]
    str r6, [r4, #204]
    strb r6, [r4, #201]
    str r6, [r4, #212]
    str r6, [r4, #224]
    strb r6, [r4, #202]
    str r6, [r4, #216]
    str r6, [r4, #228]
    strb r6, [r4, #203]
    str r6, [r4, #220]
    mov r0, r4
    str r6, [r4, #232]
    pop {r4, r5, r6, pc}

@ File offset 0x2238.
.Lloc_002238:
    .fill 0x4, 1, 0x00

@ File offset 0x223c.
.Lloc_00223c:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl29animation17AnimationPackListC1Ev (VA 0x00361890 ARM)
@ File offset 0x2240.
.Lloc_002240:
    .fill 0x4, 1, 0x00

@ File offset 0x2244.
.type sub_002244, %function
sub_002244:
    push {r4, lr}
    ldr r2, .Lloc_0022b8
    ldr r1, [r0, #76]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq .Lloc_002270
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2

@ File offset 0x2270.
.Lloc_002270:
    ldr r1, .Lloc_0022bc
    mov r3, #3
    mov r2, #8
    add r0, r4, #236
    bl import_veneer_00038c
    add r0, r4, #208
    nop {0}
    bl import_veneer_000394
    sub r0, r0, #68
    nop {0}
    bl import_veneer_00039c
    sub r0, r0, #116
    nop {0}
    bl import_veneer_000394
    ldr r1, .Lloc_0022c0
    str r1, [r0, #-24]!
    pop {r4, lr}
    b import_veneer_000184

@ File offset 0x22b8.
.Lloc_0022b8:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl29animation17AnimationPackListD1Ev (VA 0x003618a0 ARM)
@ File offset 0x22bc.
.Lloc_0022bc:
    .fill 0x4, 1, 0x00

@ File offset 0x22c0.
.Lloc_0022c0:
    .fill 0x4, 1, 0x00

@ File offset 0x22c4.
.type sub_0022c4, %function
sub_0022c4:
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #76]
    ldr r1, .Lloc_002330
    cmp r0, #0
    str r1, [r4]
    beq .Lloc_0022ec
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1

@ File offset 0x22ec.
.Lloc_0022ec:
    ldr r1, .Lloc_002334
    mov r3, #3
    mov r2, #8
    add r0, r4, #236
    bl import_veneer_00038c
    add r0, r4, #208
    nop {0}
    bl import_veneer_000394
    sub r0, r0, #68
    nop {0}
    bl import_veneer_00039c
    sub r0, r0, #116
    nop {0}
    bl import_veneer_000394
    ldr r1, .Lloc_002338
    str r1, [r0, #-24]!
    pop {r4, pc}

@ File offset 0x2330.
.Lloc_002330:
    .fill 0x4, 1, 0x00

@ Import _ZN4gfl29animation17AnimationPackListD1Ev (VA 0x003618a0 ARM)
@ File offset 0x2334.
.Lloc_002334:
    .fill 0x4, 1, 0x00

@ File offset 0x2338.
.Lloc_002338:
    .fill 0x4, 1, 0x00

@ File offset 0x233c.
.type sub_00233c, %function
sub_00233c:
    ldr r0, .Lloc_002728
    vldr s0, .Lliteral_002720
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_00272c
    ldr r4, .Lliteral_002724
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023f8
    ldr r0, .Lloc_00272c
    bl import_veneer_0003a4
    cmp r0, #0
    beq .Lloc_0023f8
    ldr r0, .Lloc_002730
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0023d0
    ldr r0, .Lloc_002730
    bl import_veneer_0003a4
    cmp r0, #0
    beq .Lloc_0023d0
    ldr r1, .Lloc_002734
    add r0, pc, #920  @ .Ldata_002738
    str r4, [r1]

@ File offset 0x23a0.
.Lloc_0023a0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002724
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0023a0
    ldr r0, .Lloc_002730
    bl import_veneer_0003ac

@ File offset 0x23d0.
.Lloc_0023d0:
    ldr r0, .Lloc_002734
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_002748
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00272c
    bl import_veneer_0003ac

@ File offset 0x23f8.
.Lloc_0023f8:
    ldr r0, .Lloc_00274c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00245c
    ldr r0, .Lloc_00274c
    bl import_veneer_0003a4
    cmp r0, #0
    addne r0, pc, #820  @ .Ldata_002750
    movne r2, r4
    beq .Lloc_00245c

@ File offset 0x2420.
.Lloc_002420:
    ldr r1, .Lliteral_002724
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_002420
    ldr r1, .Lloc_002748
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_00276c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00274c
    bl import_veneer_0003ac

@ File offset 0x245c.
.Lloc_00245c:
    ldr r0, .Lloc_002770
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002508
    ldr r0, .Lloc_002770
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_002508
    ldr r0, .Lloc_002774
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0024e0
    ldr r0, .Lloc_002774
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_0024e0
    ldr r1, .Lloc_002778
    add r0, pc, #716  @ .Ldata_00277c
    str r4, [r1]

@ File offset 0x24b0.
.Lloc_0024b0:
    ldr r2, [r1]
    ldr r3, .Lliteral_002724
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0024b0
    ldr r0, .Lloc_002774
    bl import_veneer_0003ac

@ File offset 0x24e0.
.Lloc_0024e0:
    ldr r0, .Lloc_002778
    ldr r1, .Lloc_00276c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_0027a8
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_002770
    bl import_veneer_0003ac

@ File offset 0x2508.
.Lloc_002508:
    ldr r0, .Lloc_0027ac
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0025b4
    ldr r0, .Lloc_0027ac
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_0025b4
    ldr r0, .Lloc_0027b0
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00258c
    ldr r0, .Lloc_0027b0
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_00258c
    ldr r1, .Lloc_0027b4
    add r0, pc, #604  @ .Ldata_0027b8
    str r4, [r1]

@ File offset 0x255c.
.Lloc_00255c:
    ldr r2, [r1]
    ldr r3, .Lliteral_002724
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_00255c
    ldr r0, .Lloc_0027b0
    bl import_veneer_0003ac

@ File offset 0x258c.
.Lloc_00258c:
    ldr r0, .Lloc_0027b4
    ldr r1, .Lloc_002748
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_0027d4
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0027ac
    bl import_veneer_0003ac

@ File offset 0x25b4.
.Lloc_0025b4:
    ldr r0, .Lloc_0027d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002660
    ldr r0, .Lloc_0027d8
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_002660
    ldr r0, .Lloc_0027dc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002638
    ldr r0, .Lloc_0027dc
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_002638
    ldr r1, .Lloc_0027e0
    add r0, pc, #476  @ .Ldata_0027e4
    str r4, [r1]

@ File offset 0x2608.
.Lloc_002608:
    ldr r2, [r1]
    ldr r3, .Lliteral_002724
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002608
    ldr r0, .Lloc_0027dc
    bl import_veneer_0003ac

@ File offset 0x2638.
.Lloc_002638:
    ldr r0, .Lloc_0027e0
    ldr r1, .Lloc_0027d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_002818
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0027d8
    bl import_veneer_0003ac

@ File offset 0x2660.
.Lloc_002660:
    ldr r0, .Lloc_00281c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0026c4
    ldr r0, .Lloc_00281c
    bl import_veneer_0003a4
    cmp r0, #0
    addne r0, pc, #412  @ .Ldata_002820
    movne r2, r4
    beq .Lloc_0026c4

@ File offset 0x2688.
.Lloc_002688:
    ldr r1, .Lliteral_002724
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_002688
    ldr r1, .Lloc_00276c
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_002848
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_00281c
    bl import_veneer_0003ac

@ File offset 0x26c4.
.Lloc_0026c4:
    ldr r0, .Lloc_00284c
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_00289c
    ldr r0, .Lloc_00284c
    bl import_veneer_0003a4
    cmp r0, #0
    addne r0, pc, #360  @ .Ldata_002850
    movne r2, r4
    beq .Lloc_00289c

@ File offset 0x26ec.
.Lloc_0026ec:
    ldr r1, .Lliteral_002724
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0026ec
    ldr r1, .Lloc_002848
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_00288c
    ldm sp, {r1, r2}
    b .Lloc_002890

@ File offset 0x2720.
.Lliteral_002720:
    .word 0x3f32b8c3

@ File offset 0x2724.
.Lliteral_002724:
    .word 0x01000193

@ File offset 0x2728.
.Lloc_002728:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x272c.
.Lloc_00272c:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x2730.
.Lloc_002730:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x2734.
.Lloc_002734:
    .fill 0x4, 1, 0x00

@ File offset 0x2738.
.Ldata_002738:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x2748.
.Lloc_002748:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x274c.
.Lloc_00274c:
    .fill 0x4, 1, 0x00

@ File offset 0x2750.
.Ldata_002750:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x276c.
.Lloc_00276c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
@ File offset 0x2770.
.Lloc_002770:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
@ File offset 0x2774.
.Lloc_002774:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
@ File offset 0x2778.
.Lloc_002778:
    .fill 0x4, 1, 0x00

@ File offset 0x277c.
.Ldata_00277c:
    .asciz "Node::DagNode::InstanceNode::TransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
@ File offset 0x27a8.
.Lloc_0027a8:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x27ac.
.Lloc_0027ac:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x27b0.
.Lloc_0027b0:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x27b4.
.Lloc_0027b4:
    .fill 0x4, 1, 0x00

@ File offset 0x27b8.
.Ldata_0027b8:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x27d4.
.Lloc_0027d4:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x27d8.
.Lloc_0027d8:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x27dc.
.Lloc_0027dc:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x27e0.
.Lloc_0027e0:
    .fill 0x4, 1, 0x00

@ File offset 0x27e4.
.Ldata_0027e4:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x2818.
.Lloc_002818:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x281c.
.Lloc_00281c:
    .fill 0x4, 1, 0x00

@ File offset 0x2820.
.Ldata_002820:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x2848.
.Lloc_002848:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x284c.
.Lloc_00284c:
    .fill 0x4, 1, 0x00

@ File offset 0x2850.
.Ldata_002850:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x288c.
.Lloc_00288c:
    .fill 0x4, 1, 0x00

@ File offset 0x2890.
.Lloc_002890:
    stm r0, {r1, r2}
    ldr r0, .Lloc_00284c
    bl import_veneer_0003ac

@ File offset 0x289c.
.Lloc_00289c:
    ldr r0, .Lloc_0029bc
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002900
    ldr r0, .Lloc_0029bc
    bl import_veneer_0003a4
    cmp r0, #0
    addne r0, pc, #256  @ .Ldata_0029c0
    movne r2, r4
    beq .Lloc_002900

@ File offset 0x28c4.
.Lloc_0028c4:
    ldr r1, .Lliteral_002724
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_0028c4
    ldr r1, .Lloc_0027a8
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_002a00
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0029bc
    bl import_veneer_0003ac

@ File offset 0x2900.
.Lloc_002900:
    ldr r0, .Lloc_002a04
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0029b4
    ldr r0, .Lloc_002a04
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_0029b4
    ldr r0, .Lloc_002a08
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_002984
    ldr r0, .Lloc_002a08
    bl import_veneer_0003a4
    cmp r0, #0
    nop {0}
    beq .Lloc_002984
    ldr r1, .Lloc_002a0c
    add r0, pc, #188  @ .Ldata_002a10
    str r4, [r1]

@ File offset 0x2954.
.Lloc_002954:
    ldr r2, [r1]
    ldr r3, .Lliteral_002724
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_002954
    ldr r0, .Lloc_002a08
    bl import_veneer_0003ac

@ File offset 0x2984.
.Lloc_002984:
    ldr r0, .Lloc_002a0c
    ldr r1, .Lloc_0027d4
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_0003b4
    ldr r0, .Lloc_002a44
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_002a04
    pop {r4, lr}
    b import_veneer_0003ac

@ File offset 0x29b4.
.Lloc_0029b4:
    add sp, sp, #8
    pop {r4, pc}

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
@ File offset 0x29bc.
.Lloc_0029bc:
    .fill 0x4, 1, 0x00

@ File offset 0x29c0.
.Ldata_0029c0:
    .asciz "Node::DagNode::InstanceNode::TransformNode::FieldTransformNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
@ File offset 0x2a00.
.Lloc_002a00:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671fec)
@ File offset 0x2a04.
.Lloc_002a04:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c0)
@ File offset 0x2a08.
.Lloc_002a08:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c4)
@ File offset 0x2a0c.
.Lloc_002a0c:
    .fill 0x4, 1, 0x00

@ File offset 0x2a10.
.Ldata_002a10:
    .asciz "Node::DagNode::ResourceNode::TextureResourceNode"
    .byte 0x00, 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671ff0)
@ File offset 0x2a44.
.Lloc_002a44:
    .fill 0x4, 1, 0x00

@ File offset 0x2a48.
#include "control_object.inc"

@ File offset 0x2af4.
.type sub_002af4, %function
sub_002af4:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_forward_at_002af4, 0x4
#else
    b import_veneer_000184
#endif

@ File offset 0x2af8.
.type sub_002af8, %function
sub_002af8:
#ifdef CRO_USE_CPP
    cpp_body field_gimmick_pokecen_empty_callback_at_0003e0, 4
#else
    bx lr
#endif

@ File offset 0x2afc.
.Lloc_002afc:
    .fill 0x4, 1, 0x00

@ File offset 0x2b00.
text_end:
    .fill 0x500, 1, 0x00

@ File offset 0x3000.
rodata_start:
    .word 0xffffffff, 0x00000014, 0x00000005, 0x00000006
    .fill 0x4, 1, 0x00
    .word 0x0000000f, 0x0000000d, 0x00000002, 0x0000000e
    .word 0x00000007, 0x00000008, 0x00000017, 0x00000013
    .word 0x00000018, 0x0000000b, 0x00000011, 0x00000015
    .word 0x00000010, 0x00000012, 0x00000019, 0x0000000a
    .word 0x00000001, 0x00000009, 0x00000016, 0x00000003
    .word 0x0000000c, 0x00000004, 0x00000000, 0x00000000
    .fill 0x28, 1, 0x00
    .word 0x00000002, 0x00000001, 0x00000000, 0x00000003
    .word 0x00000003, 0x00000003

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00
    .word 0x6667344e, 0x3531326c, 0x646e6572, 0x6e697265
    .word 0x676e6567, 0x31656e69, 0x65637330, 0x7267656e
    .word 0x39687061, 0x76617254, 0x65737265, 0x69563772
    .word 0x6f746973, 0x534e4972, 0x44375f31, 0x6f4e6761
    .word 0x4e456564, 0x65694635, 0x3931646c, 0x6c656946
    .word 0x6d694764, 0x6b63696d, 0x656b6f50, 0x326e6563
    .word 0x78655435, 0x65727574, 0x6f736552, 0x65637275
    .word 0x65646f4e, 0x74746547, 0x45457265, 0x354e0045
    .word 0x6c656946, 0x46323164, 0x646c6569, 0x6d6d6947
    .word 0x456b6369, 0x46354e00, 0x646c6569, 0x69463931
    .word 0x47646c65, 0x696d6d69, 0x6f506b63, 0x6563656b
    .word 0x5435326e, 0x75747865, 0x65526572, 0x72756f73
    .word 0x6f4e6563, 0x65476564, 0x72657474, 0x354e0045
    .word 0x6c656946, 0x46393164, 0x646c6569, 0x6d6d6947
    .word 0x506b6369, 0x63656b6f, 0x00456e65, 0x00000000
    .fill 0xa4, 1, 0x00
    .word 0x736e6f6d, 0x62726574, 0x5f6c6c61, 0x5f636f6c
    .word 0x63003130, 0x625f6d6f, 0x63705f6d, 0x746e756f
    .word 0x705f7265, 0x30656b6f, 0x6f6d0031, 0x6574736e
    .word 0x6c616272, 0x6f6c5f6c, 0x32305f63, 0x6d6f6300
    .word 0x5f6d625f, 0x756f6370, 0x7265746e, 0x6b6f705f
    .word 0x00323065, 0x736e6f6d, 0x62726574, 0x5f6c6c61
    .word 0x5f636f6c, 0x63003330, 0x625f6d6f, 0x63705f6d
    .word 0x746e756f, 0x705f7265, 0x30656b6f, 0x6f6d0033
    .word 0x6574736e, 0x6c616272, 0x6f6c5f6c, 0x34305f63
    .word 0x6d6f6300, 0x5f6d625f, 0x756f6370, 0x7265746e
    .word 0x6b6f705f, 0x00343065, 0x736e6f6d, 0x62726574
    .word 0x5f6c6c61, 0x5f636f6c, 0x63003530, 0x625f6d6f
    .word 0x63705f6d, 0x746e756f, 0x705f7265, 0x30656b6f
    .word 0x6f6d0035, 0x6574736e, 0x6c616272, 0x6f6c5f6c
    .word 0x36305f63, 0x6d6f6300, 0x5f6d625f, 0x756f6370
    .word 0x7265746e, 0x6b6f705f, 0x00363065, 0x00000000
    .fill 0xc90, 1, 0x00

@ File offset 0x4000.
code_range_end:
module_name:
    .asciz "FieldGimmickPokecen"

@ File offset 0x4014.
module_name_end:
segments:
    .word 0x000180, 0x2980, 0  @ segment 0
    .word 0x003000, 0x36c, 1  @ segment 1
    .word 0x0068f8, 0x9c, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x4050.
segments_end:
named_exports:
    .word 0x004068, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x4058.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x4068.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x407b.
export_strings_end:
    .byte 0x00

@ File offset 0x407c.
import_modules:
    .word 0x004950, 0x004928, 0, 0x004928, 5  @ FieldRo

@ File offset 0x4090.
import_modules_end:
import_patches:
    cro_patch ((.Lloc_0001e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000390 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000188 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0029bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00284c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00281c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00272c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00274c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002770 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002a04 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002730 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002774 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002a08 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000318 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000358 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000380 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0003b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002a00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00288c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002848 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000da4 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001ac8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002748 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00276c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000da8 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001acc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002a44 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002818 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000260 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000280 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000278 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000288 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000220 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a20 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001520 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000218 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000208 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000228 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000340 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000308 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000310 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000378 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000398 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a14 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001524 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000a18 - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_001528 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000190 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000338 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000330 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000360 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002240 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0022bc - text_start) << 4), 2, 0, 0, 0, 0x0
    cro_patch ((.Lloc_002334 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000258 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000198 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000268 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000328 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000270 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000350 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000320 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000388 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000248 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000250 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000240 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000238 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000200 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000368 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000348 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000370 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000210 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002b8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000300 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000290 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000298 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0002a0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000230 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00000c01, 2, 0, 0, 0, 0x8
    cro_patch 0x00000c81, 2, 1, 0, 0, 0x8
    cro_patch 0x00000b41, 2, 0, 0, 0, 0x8
    cro_patch 0x00000d01, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_002734 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002778 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_002a0c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0027e0 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x4600.
import_patches_end:
named_imports:
    .word 0x004958, 0x004090  @ __aeabi_memcpy4 (VA 0x00108b84 ARM)
    .word 0x004968, 0x00409c  @ __aeabi_vec_ctor_nocookie_nodtor (VA 0x00100050 Thumb)
    .word 0x004989, 0x0040a8  @ __aeabi_vec_dtor (VA 0x00100f1c Thumb)
    .word 0x00499a, 0x0040b4  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x0049ae, 0x0040c0  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x0049c2, 0x0040cc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0049c9, 0x0040d8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e90)
    .word 0x004a4d, 0x0040e4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x004ac3, 0x0040f0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x004b3c, 0x0040fc  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x004b9e, 0x004108  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x004c12, 0x004114  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f14)
    .word 0x004c8d, 0x004120  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x004d01, 0x00412c  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671fec)
    .word 0x004d82, 0x004138  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x004e05, 0x004144  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x004e4b, 0x004150  @ _ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672130)
    .word 0x004ea1, 0x00415c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x004ef6, 0x004168  @ _ZGVZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c0)
    .word 0x004f52, 0x004174  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x004fb0, 0x004180  @ _ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_ (VA 0x0030f280 ARM)
    .word 0x00501c, 0x00418c  @ _ZN3app4util4Heap6DeleteEv (VA 0x0030f384 ARM)
    .word 0x005037, 0x004198  @ _ZN3app4util4HeapC1Ev (VA 0x0030f44c ARM)
    .word 0x00504d, 0x0041a4  @ _ZN3app4util4HeapD1Ev (VA 0x0030f4a4 ARM)
    .word 0x005063, 0x0041b0  @ _ZN3pml9PokeParty16GetMemberPointerEj (VA 0x0031ef08 ARM)
    .word 0x005089, 0x0041bc  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x0050dc, 0x0041c8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE (VA 0x00671e94)
    .word 0x00515e, 0x0041d4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x0051d2, 0x0041e0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x005249, 0x0041ec  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x0052a9, 0x004210  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x00531b, 0x00421c  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE (VA 0x00671f18)
    .word 0x005394, 0x004228  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x005406, 0x004234  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00671ff0)
    .word 0x005485, 0x004258  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x005506, 0x004264  @ _ZN4gfl215renderingengine10scenegraph7DagNode11RemoveChildEPS2_ (VA 0x00324a74 ARM)
    .word 0x005546, 0x004270  @ _ZN4gfl215renderingengine10scenegraph8instance12DrawableNode10SetVisibleEi (VA 0x003234c0 ARM)
    .word 0x005591, 0x00427c  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc (VA 0x0032cd5c ARM)
    .word 0x0055e4, 0x004288  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev (VA 0x0032ce6c ARM)
    .word 0x005628, 0x004294  @ _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev (VA 0x0032ce98 ARM)
    .word 0x00566c, 0x0042a0  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE (VA 0x0032cf88 ARM)
    .word 0x0056d7, 0x0042ac  @ _ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE (VA 0x0063dff8)
    .word 0x00571d, 0x0042c4  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc (VA 0x0032f5c4 ARM)
    .word 0x005772, 0x0042d0  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev (VA 0x0032f688 ARM)
    .word 0x0057ba, 0x0042dc  @ _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev (VA 0x0032f6a0 ARM)
    .word 0x005802, 0x0042e8  @ _ZN4gfl22fs16AsyncFileManager16SyncArcFileCloseERKNS1_15ArcFileCloseReqE (VA 0x0033efb0 ARM)
    .word 0x00584b, 0x0042f4  @ _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE (VA 0x0033f38c ARM)
    .word 0x005894, 0x004300  @ _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE (VA 0x0033fcc0 ARM)
    .word 0x0058e5, 0x00430c  @ _ZN4gfl22fs17BinLinkerAccessor10InitializeEPv (VA 0x00340f08 ARM)
    .word 0x005913, 0x004318  @ _ZN4gfl22fs17BinLinkerAccessorC1Ev (VA 0x00340f18 ARM)
    .word 0x005936, 0x004324  @ _ZN4gfl22fs17BinLinkerAccessorD1Ev (VA 0x00340f24 ARM)
    .word 0x005959, 0x004330  @ _ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE (VA 0x0063dd3c)
    .word 0x005986, 0x004348  @ _ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE (VA 0x0063dd40)
    .word 0x0059b7, 0x004360  @ _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv (VA 0x001048b4 ARM)
    .word 0x005a00, 0x00436c  @ _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv (VA 0x00358090 ARM)
    .word 0x005a29, 0x004378  @ _ZN4gfl25debug9GFLassertEPKcjiS2_ (VA 0x0035be88 ARM)
    .word 0x005a4b, 0x004384  @ _ZN4gfl29animation17AnimationPackList10InitializeEPNS_4heap11CtrHeapBaseEj (VA 0x0036159c ARM)
    .word 0x005a96, 0x004390  @ _ZN4gfl29animation17AnimationPackList8FinalizeEv (VA 0x003617bc ARM)
    .word 0x005ac7, 0x00439c  @ _ZN4gfl29animation17AnimationPackList8LoadDataEjPNS_3gfx12IGLAllocatorEPNS_4heap11CtrHeapBaseEPc (VA 0x0035fd30 ARM)
    .word 0x005b28, 0x0043a8  @ _ZN4gfl29animation17AnimationPackListC1Ev (VA 0x00361890 ARM)
    .word 0x005b52, 0x0043b4  @ _ZN4gfl29animation17AnimationPackListD1Ev (VA 0x003618a0 ARM)
    .word 0x005b7c, 0x0043cc  @ _ZN5Field11FieldScript17FieldScriptSystem16SetReserveScriptEijjjj (VA 0x003803f8 ARM)
    .word 0x005bbe, 0x0043d8  @ _ZN5Field11FieldScript17FieldScriptSystem19IsEnableSceneScriptEv (VA 0x003807dc ARM)
    .word 0x005bff, 0x004408  @ _ZN5Field9EventWork12GetEventWorkEt (VA 0x00399f9c ARM)
    .word 0x005c23, 0x004414  @ _ZN5Sound9EndBGMReqENS_9FadeFrameE (VA 0x003aea9c ARM)
    .word 0x005c46, 0x004420  @ _ZN6AppLib4Tool15PokeCapAccesser15GetArcFileIndexEPN3pml8pokepara9CoreParamE (VA 0x003c40b4 ARM)
    .word 0x005c93, 0x00442c  @ _ZN6AppLib4Tool15PokeCapAccesser18OpenPokemonCaptureEv (VA 0x003c42a0 ARM)
    .word 0x005cca, 0x004438  @ _ZN6AppLib4Tool15PokeCapAccesser18PokemonCaptureReadEiPPv (VA 0x003c4308 ARM)
    .word 0x005d04, 0x004444  @ _ZN6AppLib4Tool15PokeCapAccesser19ClosePokemonCaptureEv (VA 0x003c4394 ARM)
    .word 0x005d3c, 0x004450  @ _ZN6AppLib4Tool15PokeCapAccesserC1EPN3app4util4HeapEPN4gfl22fs16AsyncFileManagerE (VA 0x003c43e4 ARM)
    .word 0x005d8e, 0x00445c  @ _ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE (VA 0x003e521c ARM)
    .word 0x005dc5, 0x004468  @ _ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E (VA 0x004170e4 ARM)
    .word 0x005e05, 0x004474  @ _ZN7poke_3d5model9BaseModel15SetRotationQuatERKN4gfl24math10QuaternionE (VA 0x00417668 ARM)
    .word 0x005e4d, 0x004480  @ _ZN7poke_3d5model9BaseModel20SetAnimationPackListEPN4gfl29animation17AnimationPackListE (VA 0x00417920 ARM)
    .word 0x005ea5, 0x00448c  @ _ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_ (VA 0x00418458 ARM)
    .word 0x005f38, 0x004498  @ _ZN7poke_3d5model9BaseModelC1Ev (VA 0x004186bc ARM)
    .word 0x005f58, 0x0044a4  @ _ZNK3pml8pokepara9CoreParam10GetGetBallEv (VA 0x0049092c ARM)
    .word 0x005f82, 0x0044b0  @ _ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE (VA 0x00492d4c ARM)
    .word 0x005fb8, 0x0044bc  @ _ZNK3pml9PokeParty14GetMemberCountEv (VA 0x00493b2c ARM)
    .word 0x005fdd, 0x0044c8  @ _ZNK3pml9PokeParty16GetMemberCountExENS0_9CountTypeE (VA 0x00493bcc ARM)
    .word 0x006012, 0x0044d4  @ _ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj (VA 0x0049721c ARM)
    .word 0x00604a, 0x0044e0  @ _ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj (VA 0x00497320 ARM)
    .word 0x006083, 0x0044ec  @ _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv (VA 0x00497524 ARM)
    .word 0x0060c1, 0x0044f8  @ _ZNK4gfl22fs17BinLinkerAccessor7GetDataEj (VA 0x0049780c ARM)
    .word 0x0060eb, 0x004504  @ _ZNK5Field11FieldScript17FieldScriptSystem22IsReserveScriptSettingEv (VA 0x0049cf74 ARM)
    .word 0x006130, 0x004528  @ _ZNK5Field9EventWork14CheckEventFlagEt (VA 0x0049f05c ARM)
    .word 0x006157, 0x004534  @ _ZNK7GameSys11GameManager19GetAsyncFileManagerEv (VA 0x004a3220 ARM)
    .word 0x006188, 0x004540  @ _ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc (VA 0x004a5504 ARM)
    .word 0x0061b8, 0x00454c  @ _ZNK7poke_3d5model9BaseModel14GetAnimationIdEjNS1_12AnimationBitE (VA 0x004a5608 ARM)
    .word 0x0061fa, 0x004558  @ _ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc (VA 0x004a56cc ARM)
    .word 0x00622d, 0x004564  @ _ZNK7poke_3d5model9BaseModel19GetJointWorldMatrixEi (VA 0x004a5840 ARM)
    .word 0x006261, 0x004570  @ _ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE (VA 0x004a58b8 ARM)
    .word 0x0062a9, 0x00457c  @ _ZNK7poke_3d5model9BaseModel22HasAnimationControllerEv (VA 0x004a59a0 ARM)
    .word 0x0062e0, 0x004588  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x006300, 0x004594  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x006326, 0x0045ac  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x00634f, 0x0045c4  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x006393, 0x0045d0  @ _ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash (VA 0x00672134)
    .word 0x0063e7, 0x0045dc  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x00643a, 0x0045e8  @ _ZZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash (VA 0x006721c4)
    .word 0x006494, 0x0045f4  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x4928.
named_imports_end:
anonymous_imports:
    .word 0x1a6300, 0x0043e4  @ FieldRo anonymous export (segment 0+0x1a630)
    .word 0x6fd1c0, 0x0043f0  @ FieldRo anonymous export (segment 0+0x6fd1c)
    .word 0x6fa740, 0x0043fc  @ FieldRo anonymous export (segment 0+0x6fa74)
    .word 0x842c00, 0x004510  @ FieldRo anonymous export (segment 0+0x842c0)
    .word 0x84c4c0, 0x00451c  @ FieldRo anonymous export (segment 0+0x84c4c)

@ File offset 0x4950.
anonymous_imports_end:
import_strings:
    .asciz "FieldRo"
    .asciz "__aeabi_memcpy4"
    .asciz "__aeabi_vec_ctor_nocookie_nodtor"
    .asciz "__aeabi_vec_dtor"
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN3app4util4Heap6CreateEPN4gfl24heap11CtrHeapBaseES5_PNS3_11NwAllocatorES7_PNS2_4util15GLHeapAllocatorESA_"
    .asciz "_ZN3app4util4Heap6DeleteEv"
    .asciz "_ZN3app4util4HeapC1Ev"
    .asciz "_ZN3app4util4HeapD1Ev"
    .asciz "_ZN3pml9PokeParty16GetMemberPointerEj"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18FieldTransformNodeENS1_8instance13TransformNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance13TransformNodeENS3_12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource19TextureResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph7DagNode11RemoveChildEPS2_"
    .asciz "_ZN4gfl215renderingengine10scenegraph8instance12DrawableNode10SetVisibleEi"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData14SetTextureDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager19createResourceNode_EPNS2_13IResourceDataE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource15ResourceManager4s_GpE"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack12SetModelDataEPc"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackC1Ev"
    .asciz "_ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPackD1Ev"
    .asciz "_ZN4gfl22fs16AsyncFileManager16SyncArcFileCloseERKNS1_15ArcFileCloseReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqERKNS1_14ArcFileOpenReqE"
    .asciz "_ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqERKNS1_18ArcFileLoadDataReqE"
    .asciz "_ZN4gfl22fs17BinLinkerAccessor10InitializeEPv"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorC1Ev"
    .asciz "_ZN4gfl22fs17BinLinkerAccessorD1Ev"
    .asciz "_ZN4gfl23gfx8GLMemory20s_pInstanceAllocatorE"
    .asciz "_ZN4gfl23gfx8GLMemory24s_InstanceAllocatorCountE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap22GflHeapFreeMemoryBlockEPv"
    .asciz "_ZN4gfl25debug9GFLassertEPKcjiS2_"
    .asciz "_ZN4gfl29animation17AnimationPackList10InitializeEPNS_4heap11CtrHeapBaseEj"
    .asciz "_ZN4gfl29animation17AnimationPackList8FinalizeEv"
    .asciz "_ZN4gfl29animation17AnimationPackList8LoadDataEjPNS_3gfx12IGLAllocatorEPNS_4heap11CtrHeapBaseEPc"
    .asciz "_ZN4gfl29animation17AnimationPackListC1Ev"
    .asciz "_ZN4gfl29animation17AnimationPackListD1Ev"
    .asciz "_ZN5Field11FieldScript17FieldScriptSystem16SetReserveScriptEijjjj"
    .asciz "_ZN5Field11FieldScript17FieldScriptSystem19IsEnableSceneScriptEv"
    .asciz "_ZN5Field9EventWork12GetEventWorkEt"
    .asciz "_ZN5Sound9EndBGMReqENS_9FadeFrameE"
    .asciz "_ZN6AppLib4Tool15PokeCapAccesser15GetArcFileIndexEPN3pml8pokepara9CoreParamE"
    .asciz "_ZN6AppLib4Tool15PokeCapAccesser18OpenPokemonCaptureEv"
    .asciz "_ZN6AppLib4Tool15PokeCapAccesser18PokemonCaptureReadEiPPv"
    .asciz "_ZN6AppLib4Tool15PokeCapAccesser19ClosePokemonCaptureEv"
    .asciz "_ZN6AppLib4Tool15PokeCapAccesserC1EPN3app4util4HeapEPN4gfl22fs16AsyncFileManagerE"
    .asciz "_ZN6System13nijiAllocatorC1EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7poke_3d5model9BaseModel11SetPositionERKN4gfl24math7Vector3E"
    .asciz "_ZN7poke_3d5model9BaseModel15SetRotationQuatERKN4gfl24math10QuaternionE"
    .asciz "_ZN7poke_3d5model9BaseModel20SetAnimationPackListEPN4gfl29animation17AnimationPackListE"
    .asciz "_ZN7poke_3d5model9BaseModel6CreateEPN4gfl23gfx12IGLAllocatorEPNS2_4heap11CtrHeapBaseEPNS2_15renderingengine10scenegraph8resource12ResourceNodeESD_"
    .asciz "_ZN7poke_3d5model9BaseModelC1Ev"
    .asciz "_ZNK3pml8pokepara9CoreParam10GetGetBallEv"
    .asciz "_ZNK3pml8pokepara9CoreParam5IsEggENS0_12EggCheckTypeE"
    .asciz "_ZNK3pml9PokeParty14GetMemberCountEv"
    .asciz "_ZNK3pml9PokeParty16GetMemberCountExENS0_9CountTypeE"
    .asciz "_ZNK4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager22IsArcFileCloseFinishedEj"
    .asciz "_ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv"
    .asciz "_ZNK4gfl22fs17BinLinkerAccessor7GetDataEj"
    .asciz "_ZNK5Field11FieldScript17FieldScriptSystem22IsReserveScriptSettingEv"
    .asciz "_ZNK5Field9EventWork14CheckEventFlagEt"
    .asciz "_ZNK7GameSys11GameManager19GetAsyncFileManagerEv"
    .asciz "_ZNK7poke_3d5model9BaseModel13GetJointIndexEPKc"
    .asciz "_ZNK7poke_3d5model9BaseModel14GetAnimationIdEjNS1_12AnimationBitE"
    .asciz "_ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc"
    .asciz "_ZNK7poke_3d5model9BaseModel19GetJointWorldMatrixEi"
    .asciz "_ZNK7poke_3d5model9BaseModel20IsAnimationLastFrameEjNS1_12AnimationBitE"
    .asciz "_ZNK7poke_3d5model9BaseModel22HasAnimationControllerEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8instance13TransformNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource19TextureResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x64f0.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_000a00 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001510 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000006c1, 2, 1, 0, 0, 0x270
    cro_patch 0x00000701, 2, 1, 0, 0, 0x29a
    cro_patch 0x00000741, 2, 1, 0, 0, 0x2c4
    cro_patch 0x00000781, 2, 1, 0, 0, 0x2ee
    cro_patch 0x000007c1, 2, 1, 0, 0, 0x318
    cro_patch 0x00000801, 2, 1, 0, 0, 0x342
    cro_patch 0x00000841, 2, 1, 0, 0, 0x283
    cro_patch 0x00000881, 2, 1, 0, 0, 0x2ad
    cro_patch 0x000008c1, 2, 1, 0, 0, 0x2d7
    cro_patch 0x00000901, 2, 1, 0, 0, 0x301
    cro_patch 0x00000941, 2, 1, 0, 0, 0x32b
    cro_patch 0x00000981, 2, 1, 0, 0, 0x355
    cro_patch ((.Lloc_002728 - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((.Lloc_002afc - text_start) << 4), 2, 0, 0, 0, 0x21bc
    cro_patch ((.Lloc_000df8 - text_start) << 4), 2, 0, 0, 0, 0xe68
    cro_patch ((.Lloc_000dfc - text_start) << 4), 2, 0, 0, 0, 0xc90
    cro_patch ((.Lloc_000e00 - text_start) << 4), 2, 0, 0, 0, 0xd0c
    cro_patch ((.Lloc_000e04 - text_start) << 4), 2, 0, 0, 0, 0xd94
    cro_patch ((.Lloc_000e08 - text_start) << 4), 2, 0, 0, 0, 0xe50
    cro_patch ((.Lloc_000e0c - text_start) << 4), 2, 0, 0, 0, 0xf38
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x28f0
    cro_patch 0x00028e00, 2, 0, 0, 0, 0x28f8
    cro_patch 0x00028e40, 2, 0, 0, 0, 0x2900
    cro_patch 0x00028e80, 2, 0, 0, 0, 0x290c
    cro_patch 0x00028ec0, 2, 0, 0, 0, 0x291c
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x2974
    cro_patch 0x00001d01, 2, 0, 0, 0, 0x2978
    cro_patch ((.Lloc_000a1c - text_start) << 4), 2, 0, 0, 0, 0x23c
    cro_patch 0x00002001, 2, 0, 0, 0, 0x260
    cro_patch 0x00002081, 2, 0, 0, 0, 0x264
    cro_patch 0x00002041, 2, 0, 0, 0, 0x268
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0x26c
    cro_patch 0x00002101, 2, 0, 0, 0, 0x270
    cro_patch 0x000020c1, 2, 0, 0, 0, 0x274
    cro_patch 0x00002601, 2, 0, 0, 0, 0x274
    cro_patch 0x00002141, 2, 0, 0, 0, 0x278
    cro_patch 0x00002181, 2, 0, 0, 0, 0x280
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0x288
    cro_patch 0x00001e81, 2, 0, 0, 0, 0x28c
    cro_patch 0x00001f41, 2, 0, 0, 0, 0x290
    cro_patch 0x00001f81, 2, 0, 0, 0, 0x294
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x29c
    cro_patch 0x00001e41, 2, 0, 0, 0, 0x2a4
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x2b4
    cro_patch 0x00002541, 2, 0, 0, 0, 0xf8c
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x3d0
    cro_patch 0x00002581, 2, 0, 0, 0, 0xc2c
    cro_patch 0x00002401, 2, 0, 0, 0, 0xf84
    cro_patch 0x00002641, 2, 0, 0, 0, 0xf88
    cro_patch 0x00002681, 2, 0, 0, 0, 0x1950
    cro_patch 0x000026c1, 2, 0, 0, 0, 0x1988
    cro_patch 0x00002281, 2, 0, 0, 0, 0x0
    cro_patch 0x00002241, 2, 0, 0, 0, 0x19b0
    cro_patch 0x00002501, 2, 0, 0, 0, 0x19b4
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x19e4
    cro_patch 0x00002481, 2, 0, 0, 0, 0x1c90
    cro_patch 0x000024c1, 2, 0, 0, 0, 0x1c94
    cro_patch 0x00002441, 2, 0, 0, 0, 0x1f74
    cro_patch 0x00002381, 2, 0, 0, 0, 0x20c4
    cro_patch 0x00002341, 2, 0, 0, 0, 0x2144
    cro_patch 0x00001cc1, 2, 1, 0, 0, 0xb4
    cro_patch 0x00000d81, 2, 1, 0, 0, 0xc0
    cro_patch 0x00001dc1, 2, 1, 0, 0, 0xc0
    cro_patch 0x00000bc1, 2, 1, 0, 0, 0xc8
    cro_patch 0x00002201, 2, 1, 0, 0, 0xc8
    cro_patch 0x00002301, 2, 1, 0, 0, 0xd0
    cro_patch 0x00000b81, 2, 1, 0, 0, 0xdc
    cro_patch 0x00000c41, 2, 1, 0, 0, 0x15a
    cro_patch 0x00000cc1, 2, 1, 0, 0, 0x171
    cro_patch 0x00000d41, 2, 1, 0, 0, 0x1aa
    cro_patch ((.Lloc_000da0 - text_start) << 4), 2, 1, 0, 0, 0x1d0
    cro_patch ((.Lloc_000430 - text_start) << 4), 2, 1, 0, 0, 0x1e0
    cro_patch ((.Lloc_000440 - text_start) << 4), 2, 1, 0, 0, 0x1e0
    cro_patch ((.Lloc_0022c0 - text_start) << 4), 2, 1, 0, 0, 0x1e0
    cro_patch ((.Lloc_002338 - text_start) << 4), 2, 1, 0, 0, 0x1e0
    cro_patch ((.Lloc_00223c - text_start) << 4), 2, 1, 0, 0, 0x224
    cro_patch ((.Lloc_002238 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_0022b8 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((.Lloc_002330 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x297c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x2980
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x36c
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x36c

@ File offset 0x68f8.
data:
internal_patches_end:
data_start:
    .fill 0x9c, 1, 0x00

@ File offset 0x6994.
data_end:
    .fill 0x66c, 1, 0xcc

cro_end:
