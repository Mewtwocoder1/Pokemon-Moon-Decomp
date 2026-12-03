#include "layout.inc"
#include "record_macros.inc"
#include "cpp_body.inc"

@ CRO header digests and section descriptors. Locations are file offsets.
    .word 0x808f05eb, 0xf5b338f9, 0xf991aa86, 0x52566d89
    .word 0x3850f2f0, 0xf586ab19, 0x9f510df4, 0x973c46fd
    .word 0x2773ff43, 0xca03e86c, 0xb0c2f1b4, 0x4dc0a971
    .word 0xe85255e1, 0xc1f0a6b5, 0x0c210e71, 0x22945da5
    .word 0xcec35629, 0x485fbe8d, 0xd36e63ab, 0xb7d355b1
    .word 0x47087201, 0x87dfb0dc, 0x5208de18, 0x9121aaed
    .word 0x8d7ff339, 0xbdb33119, 0x51e767f7, 0x0995d60d
    .word 0xf13af2fb, 0x334965f7, 0x91d2a4d0, 0x1844ddcb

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
    .word 0x00306c, 0x0  @ indexed_exports
    file_range export_strings, export_strings_end  @ export_strings
    record_table export_tree, export_tree_end, 8  @ export_tree
    .word 0x003080, 0x0  @ import_modules
    record_table import_patches, import_patches_end, 12  @ import_patches
    record_table named_imports, named_imports_end, 8  @ named_imports
    .word 0x003564, 0x0  @ indexed_imports
    .word 0x003564, 0x0  @ anonymous_imports
    file_range import_strings, import_strings_end  @ import_strings
    .word 0x0044cc, 0x0  @ unknown_120
    record_table internal_patches, internal_patches_end, 12  @ internal_patches
    .word 0x0044cc, 0x0  @ unknown_130
    .fill 0x48, 1, 0x00

@ Import _ZN7GameSys16GameEventManager7GetHeapEv (VA 0x003f0bb8 ARM)
@ File offset 0x180.
import_veneer_000180:
text_start:
    cro_import_veneer .Lloc_000184

@ Import _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
@ File offset 0x188.
import_veneer_000188:
    cro_import_veneer .Lloc_00018c

@ Import _ZN7GameSys9GameEventC2EPN4gfl24heap11CtrHeapBaseE (VA 0x003f467c ARM)
@ File offset 0x190.
import_veneer_000190:
    cro_import_veneer .Lloc_000194

@ Import _ZN7GameSys16GameEventManager9CallEventEPNS_9GameEventE (VA 0x003f0c08 ARM)
@ File offset 0x198.
import_veneer_000198:
    cro_import_veneer .Lloc_00019c

@ Import _ZN6NetLib3P2P17P2pPacketTransfer20GetReceivedDataCountEv (VA 0x003d4df4 ARM)
@ File offset 0x1a0.
import_veneer_0001a0:
    cro_import_veneer .Lloc_0001a4

@ Import _ZN6NetLib3P2P17P2pPacketTransfer15GetReceivedDataEjhRiPvj (VA 0x003d4ad4 ARM)
@ File offset 0x1a8.
import_veneer_0001a8:
    cro_import_veneer .Lloc_0001ac

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
@ File offset 0x1b0.
import_veneer_0001b0:
    cro_import_veneer .Lloc_0001b4

@ Import _ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv (VA 0x004a2d88 ARM)
@ File offset 0x1b8.
import_veneer_0001b8:
    cro_import_veneer .Lloc_0001bc

@ Import _ZN6NetLib3P2P17P2pPacketTransfer6UpdateEv (VA 0x003d4dfc ARM)
@ File offset 0x1c0.
import_veneer_0001c0:
    cro_import_veneer .Lloc_0001c4

@ Import _ZN7GameSys16GameEventManager11ChangeEventEPNS_9GameEventE (VA 0x003f0a54 ARM)
@ File offset 0x1c8.
import_veneer_0001c8:
    cro_import_veneer .Lloc_0001cc

@ Import _ZN10BattleInst10BattleInst13SetupSendDataEv (VA 0x00158348 ARM)
@ File offset 0x1d0.
import_veneer_0001d0:
    cro_import_veneer .Lloc_0001d4

@ Import _ZN10BattleInst10BattleInst15GetSendCommDataEPNS0_12CommSendDataE (VA 0x001585fc ARM)
@ File offset 0x1d8.
import_veneer_0001d8:
    cro_import_veneer .Lloc_0001dc

@ Import _ZN6NetLib3P2P17P2pPacketTransfer15SendDataCommandEPvjh (VA 0x003d4d88 ARM)
@ File offset 0x1e0.
import_veneer_0001e0:
    cro_import_veneer .Lloc_0001e4

@ Import _ZN10BattleInst10BattleInst11SetCommDataEPNS0_12CommSendDataE (VA 0x001577c0 ARM)
@ File offset 0x1e8.
import_veneer_0001e8:
    cro_import_veneer .Lloc_0001ec

@ Import _ZNK8Savedata8MyStatus14GetTransferdIDEv (VA 0x004a8530 ARM)
@ File offset 0x1f0.
import_veneer_0001f0:
    cro_import_veneer .Lloc_0001f4

@ Import _ZN10BattleInst10BattleInst15SetCommWinCountEi (VA 0x001587b0 ARM)
@ File offset 0x1f8.
import_veneer_0001f8:
    cro_import_veneer .Lloc_0001fc

@ Import _ZN7GameSys9GameEventD2Ev (VA 0x003f46ac ARM)
@ File offset 0x200.
import_veneer_000200:
    cro_import_veneer .Lloc_000204

@ Import _ZdlPv (VA 0x0030181c ARM)
@ File offset 0x208.
import_veneer_000208:
    cro_import_veneer .Lloc_00020c

@ Import _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
@ File offset 0x210.
import_veneer_000210:
    cro_import_veneer .Lloc_000214

@ Import _ZN6NetLib3P2P17P2pPacketTransferC1EPN4gfl24heap11CtrHeapBaseEPNS0_25P2pPacketTransferListenerE (VA 0x003d5dbc ARM)
@ File offset 0x218.
import_veneer_000218:
    cro_import_veneer .Lloc_00021c

@ Import _ZN5Field11FieldScript4Work16SetTempWorkValueEtj (VA 0x003833e0 ARM)
@ File offset 0x220.
import_veneer_000220:
    cro_import_veneer .Lloc_000224

@ Import _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
@ File offset 0x228.
import_veneer_000228:
    cro_import_veneer .Lloc_00022c

@ Import _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
@ File offset 0x230.
import_veneer_000230:
    cro_import_veneer .Lloc_000234

@ Import _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
@ File offset 0x238.
import_veneer_000238:
    cro_import_veneer .Lloc_00023c

@ Import _ZN6NetLib3P2P20P2pConnectionManager9TerminateEv (VA 0x003d7420 ARM)
@ File offset 0x240.
import_veneer_000240:
    cro_import_veneer .Lloc_000244

@ Import _ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv (VA 0x003d1978 ARM)
@ File offset 0x248.
import_veneer_000248:
    cro_import_veneer .Lloc_00024c

@ Import _ZN6NetLib5Error23NijiNetworkErrorManager5ClearEv (VA 0x003df5ec ARM)
@ File offset 0x250.
import_veneer_000250:
    cro_import_veneer .Lloc_000254

@ Import _ZN10BattleInst10BattleInst13SelectTrainerEi (VA 0x00158070 ARM)
@ File offset 0x258.
import_veneer_000258:
    cro_import_veneer .Lloc_00025c

@ Import _ZN10BattleInst10BattleInst17SetNoEntryTrainerEii (VA 0x00158d00 ARM)
@ File offset 0x260.
import_veneer_000260:
    cro_import_veneer .Lloc_000264

@ Import _ZN10BattleInst10BattleInst23MakeTrainerDataWithBossEii (VA 0x001597f4 ARM)
@ File offset 0x268.
import_veneer_000268:
    cro_import_veneer .Lloc_00026c

@ Import _ZN10BattleInst10BattleInst22SelectVsPokemonForCommEv (VA 0x00157af8 ARM)
@ File offset 0x270.
import_veneer_000270:
    cro_import_veneer .Lloc_000274

@ Import _ZN10BattleInst10BattleInst16GetCommVsTrainerEPNS0_17CommSendVsTrainerE (VA 0x004939f0 ARM)
@ File offset 0x278.
import_veneer_000278:
    cro_import_veneer .Lloc_00027c

@ Import _ZN10BattleInst10BattleInst16SetCommVsTrainerEPNS0_17CommSendVsTrainerE (VA 0x0031ed28 ARM)
@ File offset 0x280.
import_veneer_000280:
    cro_import_veneer .Lloc_000284

@ Import __cxa_guard_acquire (VA 0x00302988 Thumb)
@ File offset 0x288.
import_veneer_000288:
    cro_import_veneer .Lloc_00028c

@ Import __cxa_guard_release (VA 0x00103e60 Thumb)
@ File offset 0x290.
import_veneer_000290:
    cro_import_veneer .Lloc_000294

@ Import _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
@ File offset 0x298.
import_veneer_000298:
    cro_import_veneer .Lloc_00029c

@ File offset 0x2a0.
.type sub_0002a0, %function
sub_0002a0:
    push {r4, r5, r6, lr}
    ldr r5, [r0, #32]
    mov r0, r5
    bl import_veneer_000180
    mov r1, r0
    ldr r0, .Lliteral_000314
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_000304
    mov r4, r0
    mov r0, r5
    bl import_veneer_000180
    mov r1, r0
    mov r0, r4
    bl import_veneer_000190
    mov r1, #0
    ldr r3, .Lloc_000318
    str r1, [r0, #28]
    strb r1, [r0, #32]
    str r1, [r0, #36]
    add r2, r3, #40
    str r1, [r0, #40]
    str r2, [r0, #24]
    str r3, [r0]
    str r1, [r0, #44]

@ File offset 0x304.
.Lloc_000304:
    mov r1, r0
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0x314.
.Lliteral_000314:
    .word 0x00000dfc

@ File offset 0x318.
.Lloc_000318:
    .fill 0x4, 1, 0x00

@ File offset 0x31c.
.type sub_00031c, %function
sub_00031c:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r9, r1
    mov r0, r1
    bl import_veneer_0001a0
    subs r6, r0, #0
    mov r0, #0
    mov sl, #1
    mov r4, r0
    str r0, [sp, #8]
    bls .Lloc_0003ac
    ldr fp, .Lliteral_0003b8
    add r7, r5, #1024
    add r8, r5, #3328
    add r7, r7, #788
    add r8, r8, #249

@ File offset 0x360.
.Lloc_000360:
    ldrb r2, [r5, #33]
    cmp r2, #0
    beq .Lloc_000378
    cmp r2, #3
    bne .Lloc_0003a0
    b .Lloc_00038c

@ File offset 0x378.
.Lloc_000378:
    add r3, sp, #8
    mov r1, r4
    mov r0, r9
    stm sp, {r7, fp}
    b .Lloc_00039c

@ File offset 0x38c.
.Lloc_00038c:
    add r3, sp, #8
    mov r1, r4
    mov r0, r9
    stm sp, {r8, sl}

@ File offset 0x39c.
.Lloc_00039c:
    bl import_veneer_0001a8

@ File offset 0x3a0.
.Lloc_0003a0:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_000360

@ File offset 0x3ac.
.Lloc_0003ac:
    strb sl, [r5, #32]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x3b8.
.Lliteral_0003b8:
    .word 0x000006e4

@ File offset 0x3bc.
.type sub_0003bc, %function
sub_0003bc:
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r4, r1
    bl import_veneer_0001b0
    bl import_veneer_0001b8
    cmp r0, #0
    mov r8, #0
    bne .Lloc_000434
    ldr r0, [r6, #36]
    ldrb r0, [r0, #1461]
    cmp r0, #0
    bne .Lloc_000434
    ldr r0, [r6, #28]
    cmp r0, #0
    beq .Lloc_000434
    bl import_veneer_0001c0
    ldr r0, [r6, #44]
    cmp r0, #0
    beq .Lloc_000494
    add r7, r6, #3072
    cmp r0, #1
    mov r5, #1
    add r7, r7, #504
    beq .Lloc_0004d0
    cmp r0, #2
    beq .Lloc_0005a4
    cmp r0, #3
    moveq r0, #1
    beq .Lloc_000490
    b .Lloc_000610

@ File offset 0x434.
.Lloc_000434:
    ldr r4, [r4, #32]
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, #32
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000480
    mov r5, r0
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, r5
    bl import_veneer_000190
    ldr r1, .Lloc_000618
    str r1, [r0]
    str r8, [r0, #24]
    strb r8, [r0, #28]

@ File offset 0x480.
.Lloc_000480:
    mov r1, r0
    mov r0, r4
    bl import_veneer_0001c8
    mov r0, #1

@ File offset 0x490.
.Lloc_000490:
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x494.
.Lloc_000494:
    ldr r0, [r6, #36]
    bl import_veneer_0001d0
    ldr r0, [r6, #36]
    add r1, r6, #48
    bl import_veneer_0001d8
    strb r8, [r6, #32]
    strb r8, [r6, #33]
    ldr r2, .Lliteral_00061c
    ldr r0, [r6, #28]
    mov r3, r8
    add r1, r6, #48
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    b .Lloc_000604

@ File offset 0x4d0.
.Lloc_0004d0:
    ldrb r0, [r6, #32]
    cmp r0, #0
    beq .Lloc_000610
    add r1, r6, #1024
    ldr r0, [r6, #36]
    add r1, r1, #788
    bl import_veneer_0001e8
    ldr r0, [r4, #36]
    ldr r1, [r6, #36]
    ldr r2, [r0, #4]
    add r0, r1, #4096
    add r0, r0, #748
    add r9, r2, #3744
    ldr r2, .Lliteral_000620
    ldrsb r3, [r0, #4]
    ldrsb r2, [r2, r1]
    cmp r2, r3
    movne r2, r8
    moveq r2, #2
    strb r2, [r6, #3576]
    strb r5, [r1, #1460]
    ldrb r1, [r7]
    cmp r1, #2
    bne .Lloc_00057c
    ldr r0, [r0, #12]
    bl import_veneer_0001f0
    mov r4, r0
    mov r5, r1
    mov r0, r9
    bl import_veneer_0001f0
    subs r0, r4, r0
    sbcs r0, r5, r1
    ldr r0, [r6, #36]
    movcc r1, #1
    movcs r1, #0
    add r0, r0, #4096
    strb r1, [r0, #796]
    ldr r0, [r6, #3572]
    ldr r1, [r6, #1808]
    cmp r1, r0
    movle r1, r0
    ldr r0, [r6, #36]
    bl import_veneer_0001f8

@ File offset 0x57c.
.Lloc_00057c:
    mov r3, #3
    strb r8, [r6, #32]
    strb r3, [r6, #33]
    ldr r0, [r6, #28]
    mov r1, r7
    mov r2, #1
    bl import_veneer_0001e0
    nop {0}
    nop {0}
    b .Lloc_000604

@ File offset 0x5a4.
.Lloc_0005a4:
    ldrb r0, [r6, #32]
    cmp r0, #0
    beq .Lloc_000610
    ldrb r1, [r6, #3576]
    ldrb r0, [r6, #3577]
    cmp r1, r0
    beq .Lloc_0005c8
    cmp r1, #2
    beq .Lloc_0005d8

@ File offset 0x5c8.
.Lloc_0005c8:
    ldr r0, [r6, #36]
    add r0, r0, #4096
    strb r1, [r0, #732]
    b .Lloc_000604

@ File offset 0x5d8.
.Lloc_0005d8:
    cmp r0, #2
    beq .Lloc_000604
    cmp r0, #3
    bcc .Lloc_0005f8
    ldr r0, [r6, #36]
    add r0, r0, #4096
    strb r5, [r0, #732]
    b .Lloc_000604

@ File offset 0x5f8.
.Lloc_0005f8:
    ldr r1, [r6, #36]
    add r1, r1, #4096
    strb r0, [r1, #732]

@ File offset 0x604.
.Lloc_000604:
    ldr r0, [r6, #44]
    add r0, r0, #1
    str r0, [r6, #44]

@ File offset 0x610.
.Lloc_000610:
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}

@ File offset 0x618.
.Lloc_000618:
    .fill 0x4, 1, 0x00

@ File offset 0x61c.
.Lliteral_00061c:
    .word 0x000006e4

@ File offset 0x620.
.Lliteral_000620:
    .word 0x000005ac

@ File offset 0x624.
.type sub_000624, %function
sub_000624:
    push {r4, lr}
    ldr r2, .Lloc_000674
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0], #24
    add r3, r2, #40
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_000660
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x660.
.Lloc_000660:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0x674.
.Lloc_000674:
    .fill 0x4, 1, 0x00

@ File offset 0x678.
.type sub_000678, %function
sub_000678:
    push {r4, lr}
    ldr r2, .Lloc_0006c0
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0], #24
    add r3, r2, #40
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_0006b4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x6b4.
.Lloc_0006b4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0x6c0.
.Lloc_0006c0:
    .fill 0x4, 1, 0x00

@ File offset 0x6c4.
.type sub_0006c4, %function
sub_0006c4:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_return_constant, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0x6cc.
.type sub_0006cc, %function
sub_0006cc:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_indirect_dispatch_value_at_0006cc, 0x2c
    .set .Lloc_0006f4, sub_0006cc + 0x28
#else
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    cmp r0, #0
    beq .Lloc_0006f4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x6f4.
.Lloc_0006f4:
    pop {r4, pc}
#endif

@ File offset 0x6f8.
.type sub_0006f8, %function
sub_0006f8:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r0, #11
    bl import_veneer_000210
    mov r1, r0
    str r0, [r4, #40]
    ldr r0, .Lliteral_000744
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_000730
    ldr r1, [r4, #40]
    add r2, r4, #24
    bl import_veneer_000218

@ File offset 0x730.
.Lloc_000730:
    str r0, [r4, #28]
    ldr r0, [r5, #64]
    ldr r0, [r0]
    str r0, [r4, #36]
    pop {r4, r5, r6, pc}

@ File offset 0x744.
.Lliteral_000744:
    .word 0x00000828

@ File offset 0x748.
.type sub_000748, %function
sub_000748:
    push {r4, lr}
    ldr r2, .Lloc_000798
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0], #24
    add r3, r2, #40
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_000784
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x784.
.Lloc_000784:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0x798.
.Lloc_000798:
    .fill 0x4, 1, 0x00

@ File offset 0x79c.
.type sub_00079c, %function
sub_00079c:
    ldr r1, .Lloc_0007e0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_0007d4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x7d4.
.Lloc_0007d4:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0x7e0.
.Lloc_0007e0:
    .fill 0x4, 1, 0x00

@ File offset 0x7e4.
.type sub_0007e4, %function
sub_0007e4:
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r1
    mov r5, r2
    ldr r8, [r0, #32]
    mov r7, r3
    mov r0, r8
    bl import_veneer_000180
    mov r1, r0
    mov r0, #64
    bl import_veneer_000188
    cmp r0, #0
    moveq r4, #0
    beq .Lloc_00085c
    mov r4, r0
    mov r0, r8
    bl import_veneer_000180
    mov r1, r0
    mov r0, r4
    bl import_veneer_000190
    mov r1, #0
    ldr r3, .Lloc_000878
    str r1, [r0, #28]
    strb r1, [r0, #32]
    str r1, [r0, #36]
    add r2, r3, #40
    str r1, [r0, #40]
    str r2, [r0, #24]
    str r3, [r0]
    mov r4, r0
    str r1, [r0, #44]

@ File offset 0x85c.
.Lloc_00085c:
    mov r1, r4
    mov r0, r8
    bl import_veneer_000198
    strh r5, [r4, #48]
    str r7, [r4, #52]!
    str r6, [r4, #8]
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0x878.
.Lloc_000878:
    .fill 0x4, 1, 0x00

@ File offset 0x87c.
.type sub_00087c, %function
sub_00087c:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r8, r1
    mov r0, r1
    bl import_veneer_0001a0
    subs r6, r0, #0
    mov r0, #0
    mov r4, r0
    movhi r9, #4
    addhi r7, r5, #56
    str r0, [sp, #8]
    bls .Lloc_0008dc

@ File offset 0x8b0.
.Lloc_0008b0:
    ldrb r2, [r5, #33]
    cmp r2, #2
    bne .Lloc_0008d0
    add r3, sp, #8
    mov r1, r4
    mov r0, r8
    stm sp, {r7, r9}
    bl import_veneer_0001a8

@ File offset 0x8d0.
.Lloc_0008d0:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0008b0

@ File offset 0x8dc.
.Lloc_0008dc:
    mov r0, #1
    strb r0, [r5, #32]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x8ec.
.type sub_0008ec, %function
sub_0008ec:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl import_veneer_0001b0
    bl import_veneer_0001b8
    cmp r0, #0
    mov r6, #0
    bne .Lloc_000950
    ldr r0, [r4, #36]
    ldrb r0, [r0, #1461]
    cmp r0, #0
    bne .Lloc_000950
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_000950
    bl import_veneer_0001c0
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_0009b0
    cmp r0, #1
    beq .Lloc_0009dc
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_0009ac
    b .Lloc_000a04

@ File offset 0x950.
.Lloc_000950:
    ldr r4, [r5, #32]
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, #32
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_00099c
    mov r5, r0
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, r5
    bl import_veneer_000190
    ldr r1, .Lloc_000a0c
    str r1, [r0]
    str r6, [r0, #24]
    strb r6, [r0, #28]

@ File offset 0x99c.
.Lloc_00099c:
    mov r1, r0
    mov r0, r4
    bl import_veneer_0001c8
    mov r0, #1

@ File offset 0x9ac.
.Lloc_0009ac:
    pop {r4, r5, r6, pc}

@ File offset 0x9b0.
.Lloc_0009b0:
    mov r3, #2
    strb r6, [r4, #32]
    strb r3, [r4, #33]
    ldr r0, [r4, #28]
    add r1, r4, #52
    mov r2, #4
    bl import_veneer_0001e0
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    b .Lloc_000a04

@ File offset 0x9dc.
.Lloc_0009dc:
    ldrb r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_000a04
    ldr r2, [r4, #56]
    ldrh r1, [r4, #48]
    ldr r0, [r4, #60]
    bl import_veneer_000220
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]

@ File offset 0xa04.
.Lloc_000a04:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xa0c.
.Lloc_000a0c:
    .fill 0x4, 1, 0x00

@ File offset 0xa10.
.type sub_000a10, %function
sub_000a10:
    push {r4, lr}
    ldr r2, .Lloc_000a60
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0], #24
    add r3, r2, #40
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_000a4c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0xa4c.
.Lloc_000a4c:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0xa60.
.Lloc_000a60:
    .fill 0x4, 1, 0x00

@ File offset 0xa64.
.type sub_000a64, %function
sub_000a64:
    push {r4, lr}
    ldr r2, .Lloc_000aac
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0], #24
    add r3, r2, #40
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_000aa0
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0xaa0.
.Lloc_000aa0:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0xaac.
.Lloc_000aac:
    .fill 0x4, 1, 0x00

@ File offset 0xab0.
.type sub_000ab0, %function
sub_000ab0:
    push {r4, r5, r6, lr}
    ldr r4, [r0, #32]
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, #32
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_000b00
    mov r5, r0
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, r5
    bl import_veneer_000190
    ldr r2, .Lloc_000b10
    mov r1, #0
    str r1, [r0, #24]
    str r2, [r0]
    strb r1, [r0, #28]

@ File offset 0xb00.
.Lloc_000b00:
    mov r1, r0
    mov r0, r4
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0xb10.
.Lloc_000b10:
    .fill 0x4, 1, 0x00

@ File offset 0xb14.
.type sub_000b14, %function
sub_000b14:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_return_1_at_000b14, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xb1c.
.type sub_000b1c, %function
sub_000b1c:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_empty_callback_at_000b1c, 4
#else
    bx lr
#endif

@ File offset 0xb20.
.type sub_000b20, %function
sub_000b20:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_field_access_at_000b20_uint32, 0x10
#else
    ldr r1, [r1, #64]
    ldr r1, [r1]
    str r1, [r0, #24]
    bx lr
#endif

@ File offset 0xb30.
.type sub_000b30, %function
sub_000b30:
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    bl import_veneer_000228
    mov r5, r0
    ldrb r0, [r4, #28]
    mov r6, #1
    mov r7, #2
    cmp r0, #0
    beq .Lloc_000b6c
    cmp r0, #1
    beq .Lloc_000b98
    cmp r0, #2
    moveq r0, #1
    beq .Lloc_000be8
    b .Lloc_000be4

@ File offset 0xb6c.
.Lloc_000b6c:
    ldr r0, [r4, #24]
    ldrb r0, [r0, #1461]
    cmp r0, #0
    strbne r7, [r4, #28]
    bne .Lloc_000be4
    mov r1, #0
    mov r0, r5
    bl import_veneer_000230
    strb r6, [r4, #28]
    nop {0}
    b .Lloc_000be4

@ File offset 0xb98.
.Lloc_000b98:
    mov r0, r5
    bl import_veneer_000238
    cmp r0, #0
    nop {0}
    beq .Lloc_000be4
    mov r0, r5
    bl import_veneer_000240
    nop {0}
    nop {0}
    bl import_veneer_000248
    nop {0}
    nop {0}
    bl import_veneer_0001b0
    nop {0}
    nop {0}
    bl import_veneer_000250
    ldr r0, [r4, #24]
    strb r6, [r0, #1461]
    strb r7, [r4, #28]

@ File offset 0xbe4.
.Lloc_000be4:
    mov r0, #0

@ File offset 0xbe8.
.Lloc_000be8:
    pop {r4, r5, r6, r7, r8, pc}

@ File offset 0xbec.
.type sub_000bec, %function
sub_000bec:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_release_result_at_000bec, 0x10
#else
    push {r4, lr}
    bl import_veneer_000200
    pop {r4, lr}
    b import_veneer_000208
#endif

@ File offset 0xbfc.
.type sub_000bfc, %function
sub_000bfc:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_forward_at_000bfc, 0x4
#else
    b import_veneer_000200
#endif

@ File offset 0xc00.
.type sub_000c00, %function
sub_000c00:
    push {r4, r5, r6, lr}
    ldr r5, [r0, #32]
    mov r0, r5
    bl import_veneer_000180
    mov r1, r0
    ldr r0, .Lliteral_000c7c
    bl import_veneer_000188
    cmp r0, #0
    beq .Lloc_000c6c
    mov r4, r0
    mov r0, r5
    bl import_veneer_000180
    mov r1, r0
    mov r0, r4
    bl import_veneer_000190
    mov r1, #0
    ldr r3, .Lloc_000c80
    str r1, [r0, #28]
    strb r1, [r0, #32]
    str r1, [r0, #36]
    str r1, [r0, #40]
    add ip, r3, #40
    add r4, r0, #44
    str r3, [r0]
    mvn r2, #0
    str ip, [r0, #24]
    stm r4, {r1, r2}

@ File offset 0xc6c.
.Lloc_000c6c:
    mov r1, r0
    mov r0, r5
    pop {r4, r5, r6, lr}
    b import_veneer_000198

@ File offset 0xc7c.
.Lliteral_000c7c:
    .word 0x000018b4

@ File offset 0xc80.
.Lloc_000c80:
    .fill 0x4, 1, 0x00

@ File offset 0xc84.
.type sub_000c84, %function
sub_000c84:
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    sub sp, sp, #12
    mov r8, r1
    mov r0, r1
    bl import_veneer_0001a0
    subs r6, r0, #0
    mov r0, #0
    addhi r7, r5, #3072
    mov r4, r0
    movhi r9, #3136
    addhi r7, r7, #116
    str r0, [sp, #8]
    bls .Lloc_000cec

@ File offset 0xcbc.
.Lloc_000cbc:
    ldrb r0, [r5, #33]
    cmp r0, #1
    bne .Lloc_000ce0
    add r3, sp, #8
    mov r2, #1
    mov r1, r4
    mov r0, r8
    stm sp, {r7, r9}
    bl import_veneer_0001a8

@ File offset 0xce0.
.Lloc_000ce0:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_000cbc

@ File offset 0xcec.
.Lloc_000cec:
    mov r0, #1
    strb r0, [r5, #32]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0xcfc.
.type sub_000cfc, %function
sub_000cfc:
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl import_veneer_0001b0
    bl import_veneer_0001b8
    cmp r0, #0
    mov r6, #0
    bne .Lloc_000d68
    ldr r0, [r4, #36]
    ldrb r0, [r0, #1461]
    cmp r0, #0
    bne .Lloc_000d68
    ldr r0, [r4, #28]
    cmp r0, #0
    beq .Lloc_000d68
    bl import_veneer_0001c0
    ldr r0, [r4, #44]
    cmp r0, #0
    beq .Lloc_000dc8
    cmp r0, #1
    beq .Lloc_000e5c
    cmp r0, #2
    beq .Lloc_000e90
    cmp r0, #3
    moveq r0, #1
    beq .Lloc_000dc4
    b .Lloc_000eec

@ File offset 0xd68.
.Lloc_000d68:
    ldr r4, [r5, #32]
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, #32
    bl import_veneer_000188
    cmp r0, #0
    nop {0}
    beq .Lloc_000db4
    mov r5, r0
    mov r0, r4
    bl import_veneer_000180
    mov r1, r0
    mov r0, r5
    bl import_veneer_000190
    ldr r1, .Lloc_000ef4
    str r1, [r0]
    str r6, [r0, #24]
    strb r6, [r0, #28]

@ File offset 0xdb4.
.Lloc_000db4:
    mov r1, r0
    mov r0, r4
    bl import_veneer_0001c8
    mov r0, #1

@ File offset 0xdc4.
.Lloc_000dc4:
    pop {r4, r5, r6, pc}

@ File offset 0xdc8.
.Lloc_000dc8:
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_000ef8
    ldrb r1, [r1, r0]
    cmp r1, #0
    beq .Lloc_000e54
    mvn r1, #0
    bl import_veneer_000258
    mov r5, r0
    ldr r0, [r4, #36]
    mov r1, r5
    bl import_veneer_000258
    ldr r1, [r4, #36]
    mov r6, r0
    mov r2, r5
    add r1, r1, #4864
    stm r1, {r5, r6}
    mov r1, #0
    ldr r0, [r4, #36]
    bl import_veneer_000260
    ldr r0, [r4, #36]
    mov r2, r6
    mov r1, #1
    bl import_veneer_000260
    ldr r0, [r4, #36]
    add r1, r0, #4864
    ldm r1, {r2, r5}
    mov r1, #0
    bl import_veneer_000268
    ldr r0, [r4, #36]
    mov r2, r5
    mov r1, #1
    bl import_veneer_000268
    ldr r0, [r4, #36]
    nop {0}
    bl import_veneer_000270

@ File offset 0xe54.
.Lloc_000e54:
    mov r0, #1
    b .Lloc_000ee8

@ File offset 0xe5c.
.Lloc_000e5c:
    ldr r0, [r4, #36]
    add r1, r4, #52
    bl import_veneer_000278
    mov r3, #1
    strb r6, [r4, #32]
    strb r3, [r4, #33]
    ldr r0, [r4, #28]
    mov r2, #3136
    add r1, r4, #52
    bl import_veneer_0001e0
    mov r0, #2
    str r0, [r4, #44]
    b .Lloc_000eec

@ File offset 0xe90.
.Lloc_000e90:
    ldrb r0, [r4, #32]
    cmp r0, #0
    beq .Lloc_000eec
    ldr r0, [r4, #36]
    ldr r1, .Lliteral_000ef8
    ldrb r1, [r1, r0]
    cmp r1, #0
    bne .Lloc_000ee0
    add r1, r4, #3072
    add r1, r1, #116
    bl import_veneer_000280
    ldr r0, [r4, #36]
    add r1, r0, #4864
    ldm r1, {r2, r5}
    mov r1, #0
    bl import_veneer_000268
    ldr r0, [r4, #36]
    mov r2, r5
    mov r1, #1
    bl import_veneer_000268

@ File offset 0xee0.
.Lloc_000ee0:
    ldr r0, [r4, #44]
    add r0, r0, #1

@ File offset 0xee8.
.Lloc_000ee8:
    str r0, [r4, #44]

@ File offset 0xeec.
.Lloc_000eec:
    mov r0, #0
    pop {r4, r5, r6, pc}

@ File offset 0xef4.
.Lloc_000ef4:
    .fill 0x4, 1, 0x00

@ File offset 0xef8.
.Lliteral_000ef8:
    .word 0x0000131c

@ File offset 0xefc.
.type sub_000efc, %function
sub_000efc:
    push {r4, lr}
    ldr r2, .Lloc_000f4c
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0], #24
    add r3, r2, #40
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_000f38
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0xf38.
.Lloc_000f38:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0xf4c.
.Lloc_000f4c:
    .fill 0x4, 1, 0x00

@ File offset 0xf50.
.type sub_000f50, %function
sub_000f50:
    push {r4, lr}
    ldr r2, .Lloc_000f98
    ldr r1, [r0, #28]
    mov r4, r0
    str r2, [r0], #24
    add r3, r2, #40
    cmp r1, #0
    str r3, [r0]
    beq .Lloc_000f8c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0xf8c.
.Lloc_000f8c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0xf98.
.Lloc_000f98:
    .fill 0x4, 1, 0x00

@ File offset 0xf9c.
.type sub_000f9c, %function
sub_000f9c:
#ifdef CRO_USE_CPP
    cpp_body field_battle_inst_event_return_1_at_000b14, 8
#else
    mov r0, #1
    bx lr
#endif

@ File offset 0xfa4.
.type sub_000fa4, %function
sub_000fa4:
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub r5, r0, #24
    sub sp, sp, #12
    mov r9, r1
    mov r0, r1
    bl import_veneer_0001a0
    subs r6, r0, #0
    mov r0, #0
    mov sl, #1
    mov r4, r0
    str r0, [sp, #8]
    bls .Lloc_001034
    ldr fp, .Lliteral_001040
    add r7, r5, #1024
    add r8, r5, #3328
    add r7, r7, #788
    add r8, r8, #249

@ File offset 0xfe8.
.Lloc_000fe8:
    ldrb r2, [r5, #33]
    cmp r2, #0
    beq .Lloc_001000
    cmp r2, #3
    bne .Lloc_001028
    b .Lloc_001014

@ File offset 0x1000.
.Lloc_001000:
    add r3, sp, #8
    mov r1, r4
    mov r0, r9
    stm sp, {r7, fp}
    b .Lloc_001024

@ File offset 0x1014.
.Lloc_001014:
    add r3, sp, #8
    mov r1, r4
    mov r0, r9
    stm sp, {r8, sl}

@ File offset 0x1024.
.Lloc_001024:
    bl import_veneer_0001a8

@ File offset 0x1028.
.Lloc_001028:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_000fe8

@ File offset 0x1034.
.Lloc_001034:
    strb sl, [r5, #32]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}

@ File offset 0x1040.
.Lliteral_001040:
    .word 0x000006e4

@ File offset 0x1044.
.type sub_001044, %function
sub_001044:
    ldr r1, .Lloc_001090
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_00107c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x107c.
.Lloc_00107c:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0x1090.
.Lloc_001090:
    .fill 0x4, 1, 0x00

@ File offset 0x1094.
.type sub_001094, %function
sub_001094:
    ldr r1, .Lloc_0010d8
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_0010cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x10cc.
.Lloc_0010cc:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0x10d8.
.Lloc_0010d8:
    .fill 0x4, 1, 0x00

@ File offset 0x10dc.
.type sub_0010dc, %function
sub_0010dc:
    ldr r1, .Lloc_001128
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_001114
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x1114.
.Lloc_001114:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0x1128.
.Lloc_001128:
    .fill 0x4, 1, 0x00

@ File offset 0x112c.
.type sub_00112c, %function
sub_00112c:
    ldr r1, .Lloc_001170
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_001164
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x1164.
.Lloc_001164:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0x1170.
.Lloc_001170:
    .fill 0x4, 1, 0x00

@ File offset 0x1174.
.type sub_001174, %function
sub_001174:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub r5, r0, #24
    sub sp, sp, #12
    mov r8, r1
    mov r0, r1
    bl import_veneer_0001a0
    subs r6, r0, #0
    mov r0, #0
    mov r4, r0
    movhi r9, #4
    addhi r7, r5, #56
    str r0, [sp, #8]
    bls .Lloc_0011d4

@ File offset 0x11a8.
.Lloc_0011a8:
    ldrb r2, [r5, #33]
    cmp r2, #2
    bne .Lloc_0011c8
    add r3, sp, #8
    mov r1, r4
    mov r0, r8
    stm sp, {r7, r9}
    bl import_veneer_0001a8

@ File offset 0x11c8.
.Lloc_0011c8:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0011a8

@ File offset 0x11d4.
.Lloc_0011d4:
    mov r0, #1
    strb r0, [r5, #32]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x11e4.
.type sub_0011e4, %function
sub_0011e4:
    ldr r1, .Lloc_001230
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_00121c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x121c.
.Lloc_00121c:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0x1230.
.Lloc_001230:
    .fill 0x4, 1, 0x00

@ File offset 0x1234.
.type sub_001234, %function
sub_001234:
    ldr r1, .Lloc_001278
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_00126c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x126c.
.Lloc_00126c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0x1278.
.Lloc_001278:
    .fill 0x4, 1, 0x00

@ File offset 0x127c.
.type sub_00127c, %function
sub_00127c:
    push {r4, r5, r6, r7, r8, r9, lr}
    sub r5, r0, #24
    sub sp, sp, #12
    mov r8, r1
    mov r0, r1
    bl import_veneer_0001a0
    subs r6, r0, #0
    mov r0, #0
    addhi r7, r5, #3072
    mov r4, r0
    movhi r9, #3136
    addhi r7, r7, #116
    str r0, [sp, #8]
    bls .Lloc_0012e4

@ File offset 0x12b4.
.Lloc_0012b4:
    ldrb r0, [r5, #33]
    cmp r0, #1
    bne .Lloc_0012d8
    add r3, sp, #8
    mov r2, #1
    mov r1, r4
    mov r0, r8
    stm sp, {r7, r9}
    bl import_veneer_0001a8

@ File offset 0x12d8.
.Lloc_0012d8:
    add r4, r4, #1
    cmp r4, r6
    bcc .Lloc_0012b4

@ File offset 0x12e4.
.Lloc_0012e4:
    mov r0, #1
    strb r0, [r5, #32]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}

@ File offset 0x12f4.
.type sub_0012f4, %function
sub_0012f4:
    ldr r1, .Lloc_001340
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_00132c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x132c.
.Lloc_00132c:
    mov r0, r4
    bl import_veneer_000200
    pop {r4, lr}
    nop {0}
    b import_veneer_000208

@ File offset 0x1340.
.Lloc_001340:
    .fill 0x4, 1, 0x00

@ File offset 0x1344.
.type sub_001344, %function
sub_001344:
    ldr r1, .Lloc_001388
    push {r4, lr}
    sub r4, r0, #24
    ldr r0, [r0, #4]
    add r2, r1, #40
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq .Lloc_00137c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #28]

@ File offset 0x137c.
.Lloc_00137c:
    mov r0, r4
    pop {r4, lr}
    b import_veneer_000200

@ File offset 0x1388.
.Lloc_001388:
    .fill 0x4, 1, 0x00

@ File offset 0x138c.
.type sub_00138c, %function
sub_00138c:
    ldr r0, .Lloc_0016dc
    vldr s0, .Lliteral_0016d4
    push {r4, lr}
    sub sp, sp, #8
    vstr s0, [r0]
    ldr r0, .Lloc_0016e0
    ldr r4, .Lliteral_0016d8
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001448
    ldr r0, .Lloc_0016e0
    bl import_veneer_000288
    cmp r0, #0
    beq .Lloc_001448
    ldr r0, .Lloc_0016e4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001420
    ldr r0, .Lloc_0016e4
    bl import_veneer_000288
    cmp r0, #0
    beq .Lloc_001420
    ldr r1, .Lloc_0016e8
    add r0, pc, #764  @ .Ldata_0016ec
    str r4, [r1]

@ File offset 0x13f0.
.Lloc_0013f0:
    ldr r2, [r1]
    ldr r3, .Lliteral_0016d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0013f0
    ldr r0, .Lloc_0016e4
    bl import_veneer_000290

@ File offset 0x1420.
.Lloc_001420:
    ldr r0, .Lloc_0016e8
    mov r1, #0
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_0016fc
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_0016e0
    bl import_veneer_000290

@ File offset 0x1448.
.Lloc_001448:
    ldr r0, .Lloc_001700
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0014ac
    ldr r0, .Lloc_001700
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #664  @ .Ldata_001704
    movne r2, r4
    beq .Lloc_0014ac

@ File offset 0x1470.
.Lloc_001470:
    ldr r1, .Lliteral_0016d8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_001470
    ldr r1, .Lloc_0016fc
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_001720
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001700
    bl import_veneer_000290

@ File offset 0x14ac.
.Lloc_0014ac:
    ldr r0, .Lloc_001724
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001558
    ldr r0, .Lloc_001724
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_001558
    ldr r0, .Lloc_001728
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001530
    ldr r0, .Lloc_001728
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_001530
    ldr r1, .Lloc_00172c
    add r0, pc, #560  @ .Ldata_001730
    str r4, [r1]

@ File offset 0x1500.
.Lloc_001500:
    ldr r2, [r1]
    ldr r3, .Lliteral_0016d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_001500
    ldr r0, .Lloc_001728
    bl import_veneer_000290

@ File offset 0x1530.
.Lloc_001530:
    ldr r0, .Lloc_00172c
    ldr r1, .Lloc_0016fc
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_00174c
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001724
    bl import_veneer_000290

@ File offset 0x1558.
.Lloc_001558:
    ldr r0, .Lloc_001750
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001604
    ldr r0, .Lloc_001750
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_001604
    ldr r0, .Lloc_001754
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_0015dc
    ldr r0, .Lloc_001754
    bl import_veneer_000288
    cmp r0, #0
    nop {0}
    beq .Lloc_0015dc
    ldr r1, .Lloc_001758
    add r0, pc, #432  @ .Ldata_00175c
    str r4, [r1]

@ File offset 0x15ac.
.Lloc_0015ac:
    ldr r2, [r1]
    ldr r3, .Lliteral_0016d8
    mul r2, r2, r3
    str r2, [r1]
    ldrb r3, [r0]
    eor r2, r2, r3
    str r2, [r1]
    ldrb r2, [r0, #1]!
    cmp r2, #0
    bne .Lloc_0015ac
    ldr r0, .Lloc_001754
    bl import_veneer_000290

@ File offset 0x15dc.
.Lloc_0015dc:
    ldr r0, .Lloc_001758
    ldr r1, .Lloc_00174c
    ldr r2, [r0]
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_001790
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001750
    bl import_veneer_000290

@ File offset 0x1604.
.Lloc_001604:
    ldr r0, .Lloc_001794
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001668
    ldr r0, .Lloc_001794
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #368  @ .Ldata_001798
    movne r2, r4
    beq .Lloc_001668

@ File offset 0x162c.
.Lloc_00162c:
    ldr r1, .Lliteral_0016d8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_00162c
    ldr r1, .Lloc_001720
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_0017c0
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    ldr r0, .Lloc_001794
    bl import_veneer_000290

@ File offset 0x1668.
.Lloc_001668:
    ldr r0, .Lloc_0017c4
    ldr r0, [r0]
    tst r0, #1
    bne .Lloc_001808
    ldr r0, .Lloc_0017c4
    bl import_veneer_000288
    cmp r0, #0
    addne r0, pc, #316  @ .Ldata_0017c8
    movne r2, r4
    beq .Lloc_001808

@ File offset 0x1690.
.Lloc_001690:
    ldr r1, .Lliteral_0016d8
    ldrb r3, [r0]
    mul r1, r2, r1
    ldrb r2, [r0, #1]!
    cmp r2, #0
    eor r2, r1, r3
    bne .Lloc_001690
    ldr r1, .Lloc_0017c0
    mov r0, sp
    bl import_veneer_000298
    ldr r0, .Lloc_001804
    ldm sp, {r1, r2}
    stm r0, {r1, r2}
    add sp, sp, #8
    ldr r0, .Lloc_0017c4
    pop {r4, lr}
    b import_veneer_000290

@ File offset 0x16d4.
.Lliteral_0016d4:
    .word 0x3f32b8c3

@ File offset 0x16d8.
.Lliteral_0016d8:
    .word 0x01000193

@ File offset 0x16dc.
.Lloc_0016dc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
@ File offset 0x16e0.
.Lloc_0016e0:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
@ File offset 0x16e4.
.Lloc_0016e4:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
@ File offset 0x16e8.
.Lloc_0016e8:
    .fill 0x4, 1, 0x00

@ File offset 0x16ec.
.Ldata_0016ec:
    .asciz "Node::DagNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
@ File offset 0x16fc.
.Lloc_0016fc:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
@ File offset 0x1700.
.Lloc_001700:
    .fill 0x4, 1, 0x00

@ File offset 0x1704.
.Ldata_001704:
    .asciz "Node::DagNode::InstanceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
@ File offset 0x1720.
.Lloc_001720:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
@ File offset 0x1724.
.Lloc_001724:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
@ File offset 0x1728.
.Lloc_001728:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
@ File offset 0x172c.
.Lloc_00172c:
    .fill 0x4, 1, 0x00

@ File offset 0x1730.
.Ldata_001730:
    .asciz "Node::DagNode::ResourceNode"

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
@ File offset 0x174c.
.Lloc_00174c:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
@ File offset 0x1750.
.Lloc_001750:
    .fill 0x4, 1, 0x00

@ Import _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
@ File offset 0x1754.
.Lloc_001754:
    .fill 0x4, 1, 0x00

@ Import _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)
@ File offset 0x1758.
.Lloc_001758:
    .fill 0x4, 1, 0x00

@ File offset 0x175c.
.Ldata_00175c:
    .asciz "Node::DagNode::ResourceNode::AnimationResourceNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
@ File offset 0x1790.
.Lloc_001790:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
@ File offset 0x1794.
.Lloc_001794:
    .fill 0x4, 1, 0x00

@ File offset 0x1798.
.Ldata_001798:
    .asciz "Node::DagNode::InstanceNode::FieldNode"
    .byte 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
@ File offset 0x17c0.
.Lloc_0017c0:
    .fill 0x4, 1, 0x00

@ Import _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
@ File offset 0x17c4.
.Lloc_0017c4:
    .fill 0x4, 1, 0x00

@ File offset 0x17c8.
.Ldata_0017c8:
    .asciz "Node::DagNode::InstanceNode::FieldNode::Field3DObjectNode"
    .byte 0x00, 0x00

@ Import _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
@ File offset 0x1804.
.Lloc_001804:
    .fill 0x4, 1, 0x00

@ File offset 0x1808.
.Lloc_001808:
    add sp, sp, #8
    pop {r4, pc}

@ File offset 0x1810.
#include "control_object.inc"
    .fill 0x4, 1, 0x00

@ File offset 0x18c0.
text_end:
    .fill 0x740, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
@ File offset 0x2000.
rodata_start:
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .fill 0xc, 1, 0x00
    .word 0x00000002

@ Import _ZTIN7GameSys9GameEventE (VA 0x005f8df4)
    .fill 0x4, 1, 0x00
    .word 0x00000002, 0x00000000, 0x00001802

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0x8, 1, 0x00

@ Import _ZTIN7GameSys9GameEventE (VA 0x005f8df4)
    .fill 0x4, 1, 0x00

@ Import _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .fill 0xc, 1, 0x00

@ Import _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .fill 0x8, 1, 0x00
    .word 0x4230314e, 0x6c747461, 0x736e4965, 0x45323274
    .word 0x746e6576, 0x74746142, 0x6e49656c, 0x6f437473
    .word 0x63656e6e, 0x4e004574, 0x61423031, 0x656c7474
    .word 0x74736e49, 0x76453332, 0x42746e65, 0x6c747461
    .word 0x736e4965, 0x6d6f4374, 0x7361426d, 0x4e004565
    .word 0x61423031, 0x656c7474, 0x74736e49, 0x76453432
    .word 0x42746e65, 0x6c747461, 0x736e4965, 0x6d6f4374
    .word 0x7365596d, 0x00456f4e, 0x4230314e, 0x6c747461
    .word 0x736e4965, 0x45353274, 0x746e6576, 0x74746142
    .word 0x6e49656c, 0x69447473, 0x6e6f6373, 0x7463656e
    .word 0x314e0045, 0x74614230, 0x49656c74, 0x3374736e
    .word 0x65764531, 0x6142746e, 0x656c7474, 0x74736e49
    .word 0x64617254, 0x61725465, 0x72656e69, 0x61746144
    .word 0x364e0045, 0x4c74654e, 0x50336269, 0x35325032
    .word 0x50703250, 0x656b6361, 0x61725474, 0x6566736e
    .word 0x73694c72, 0x656e6574, 0xff004572, 0x00000000
    .fill 0x24, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x1c, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0xc, 1, 0x00

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x4, 1, 0x00
    .word 0xffffffe8, 0x00000000

@ Import __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .fill 0x34, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0x50, 1, 0x00
    .word 0xffffffe8, 0x00000000, 0x00000000, 0x00000000
    .fill 0xd9c, 1, 0x00

@ File offset 0x3000.
code_range_end:
module_name:
    .asciz "FieldBattleInstEvent"

@ File offset 0x3015.
module_name_end:
    .byte 0x00, 0x00, 0x00

@ File offset 0x3018.
segments:
    .word 0x000180, 0x1740, 0  @ segment 0
    .word 0x002000, 0x268, 1  @ segment 1
    .word 0x004994, 0x68, 2  @ segment 2
    .word 0x000000, 0x0, 0  @ segment 3
    .word 0x000000, 0x0, 0  @ segment 4

@ File offset 0x3054.
segments_end:
named_exports:
    .word 0x00306c, ((nnroControlObject_ - text_start) << 4)  @ nnroControlObject_

@ File offset 0x305c.
named_exports_end:
export_tree:
    .word 0x0001ffff, 0x00000000, 0x80000000, 0x00008001

@ File offset 0x306c.
export_strings:
export_tree_end:
    .asciz "nnroControlObject_"

@ File offset 0x307f.
export_strings_end:
    .byte 0x00

@ File offset 0x3080.
import_patches:
    cro_patch ((.Lloc_00028c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000294 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x00001a81, 2, 0, 0, 0, 0x0
    cro_patch 0x00001b41, 2, 0, 0, 0, 0x0
    cro_patch 0x00001c01, 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00020c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001794 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0016e0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001700 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001724 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001750 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0016e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001728 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001754 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ec - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00025c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001d4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001dc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00027c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000284 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000264 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000274 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00026c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00029c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001804 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0017c0 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0016fc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001720 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00174c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001790 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00022c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001b4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000214 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000224 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00024c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001ac - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001e4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001a4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001c4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00021c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000234 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00023c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000244 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000254 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001cc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000184 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00019c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000194 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_000204 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001bc - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_0001f4 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00018c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch 0x000001c1, 2, 0, 0, 0, 0x0
    cro_patch 0x00000401, 2, 1, 0, 0, 0x0
    cro_patch 0x00000501, 2, 1, 0, 0, 0x8
    cro_patch 0x00000001, 2, 0, 0, 0, 0x8
    cro_patch 0x000002c1, 2, 0, 0, 0, 0x8
    cro_patch 0x00000381, 2, 0, 0, 0, 0x8
    cro_patch 0x00000441, 2, 1, 0, 0, 0x8
    cro_patch 0x000000c1, 2, 1, 0, 0, 0x8
    cro_patch ((.Lloc_0016e8 - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_00172c - text_start) << 4), 2, 1, 0, 0, 0x0
    cro_patch ((.Lloc_001758 - text_start) << 4), 2, 1, 0, 0, 0x0

@ File offset 0x338c.
import_patches_end:
named_imports:
    .word 0x003564, 0x003080  @ __cxa_guard_acquire (VA 0x00302988 Thumb)
    .word 0x003578, 0x00308c  @ __cxa_guard_release (VA 0x00103e60 Thumb)
    .word 0x00358c, 0x003098  @ __cxa_pure_virtual (VA 0x00103e62 Thumb)
    .word 0x00359f, 0x0030bc  @ _ZdlPv (VA 0x0030181c ARM)
    .word 0x0035a6, 0x0030c8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671e9c)
    .word 0x00361c, 0x0030d4  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671ea8)
    .word 0x003695, 0x0030e0  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ecc)
    .word 0x0036f7, 0x0030ec  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671efc)
    .word 0x00376b, 0x0030f8  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f8c)
    .word 0x0037df, 0x003104  @ _ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672010)
    .word 0x003862, 0x003110  @ _ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x00672108)
    .word 0x0038a8, 0x00311c  @ _ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672180)
    .word 0x0038fd, 0x003128  @ _ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721d8)
    .word 0x00395b, 0x003134  @ _ZN10BattleInst10BattleInst11SetCommDataEPNS0_12CommSendDataE (VA 0x001577c0 ARM)
    .word 0x003999, 0x003140  @ _ZN10BattleInst10BattleInst13SelectTrainerEi (VA 0x00158070 ARM)
    .word 0x0039c6, 0x00314c  @ _ZN10BattleInst10BattleInst13SetupSendDataEv (VA 0x00158348 ARM)
    .word 0x0039f3, 0x003158  @ _ZN10BattleInst10BattleInst15GetSendCommDataEPNS0_12CommSendDataE (VA 0x001585fc ARM)
    .word 0x003a35, 0x003164  @ _ZN10BattleInst10BattleInst15SetCommWinCountEi (VA 0x001587b0 ARM)
    .word 0x003a64, 0x003170  @ _ZN10BattleInst10BattleInst16GetCommVsTrainerEPNS0_17CommSendVsTrainerE (VA 0x004939f0 ARM)
    .word 0x003aac, 0x00317c  @ _ZN10BattleInst10BattleInst16SetCommVsTrainerEPNS0_17CommSendVsTrainerE (VA 0x0031ed28 ARM)
    .word 0x003af4, 0x003188  @ _ZN10BattleInst10BattleInst17SetNoEntryTrainerEii (VA 0x00158d00 ARM)
    .word 0x003b26, 0x003194  @ _ZN10BattleInst10BattleInst22SelectVsPokemonForCommEv (VA 0x00157af8 ARM)
    .word 0x003b5c, 0x0031a0  @ _ZN10BattleInst10BattleInst23MakeTrainerDataWithBossEii (VA 0x001597f4 ARM)
    .word 0x003b94, 0x0031ac  @ _ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE (VA 0x00322f58 ARM)
    .word 0x003be7, 0x0031b8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE (VA 0x00671ea0)
    .word 0x003c5b, 0x0031c4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE (VA 0x00671eac)
    .word 0x003cd2, 0x0031d0  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE (VA 0x00671ed0)
    .word 0x003d32, 0x0031dc  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f00)
    .word 0x003da4, 0x0031e8  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE (VA 0x00671f90)
    .word 0x003e16, 0x0031f4  @ _ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE (VA 0x00672014)
    .word 0x003e97, 0x003200  @ _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv (VA 0x00357668 ARM)
    .word 0x003eec, 0x00320c  @ _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv (VA 0x00357688 ARM)
    .word 0x003f46, 0x003218  @ _ZN4gfl24heap7Manager15GetHeapByHeapIdEi (VA 0x00107374 ARM)
    .word 0x003f6f, 0x003224  @ _ZN5Field11FieldScript4Work16SetTempWorkValueEtj (VA 0x003833e0 ARM)
    .word 0x003fa0, 0x003230  @ _ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv (VA 0x003d1978 ARM)
    .word 0x003fd2, 0x00323c  @ _ZN6NetLib3P2P17P2pPacketTransfer15GetReceivedDataEjhRiPvj (VA 0x003d4ad4 ARM)
    .word 0x00400d, 0x003248  @ _ZN6NetLib3P2P17P2pPacketTransfer15SendDataCommandEPvjh (VA 0x003d4d88 ARM)
    .word 0x004045, 0x003254  @ _ZN6NetLib3P2P17P2pPacketTransfer20GetReceivedDataCountEv (VA 0x003d4df4 ARM)
    .word 0x00407f, 0x003260  @ _ZN6NetLib3P2P17P2pPacketTransfer6UpdateEv (VA 0x003d4dfc ARM)
    .word 0x0040aa, 0x00326c  @ _ZN6NetLib3P2P17P2pPacketTransferC1EPN4gfl24heap11CtrHeapBaseEPNS0_25P2pPacketTransferListenerE (VA 0x003d5dbc ARM)
    .word 0x00410a, 0x003278  @ _ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb (VA 0x003d66d4 ARM)
    .word 0x004142, 0x003284  @ _ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv (VA 0x003d6ba4 ARM)
    .word 0x00417e, 0x003290  @ _ZN6NetLib3P2P20P2pConnectionManager9TerminateEv (VA 0x003d7420 ARM)
    .word 0x0041af, 0x00329c  @ _ZN6NetLib5Error23NijiNetworkErrorManager5ClearEv (VA 0x003df5ec ARM)
    .word 0x0041e1, 0x0032a8  @ _ZN7GameSys16GameEventManager11ChangeEventEPNS_9GameEventE (VA 0x003f0a54 ARM)
    .word 0x00421c, 0x0032b4  @ _ZN7GameSys16GameEventManager7GetHeapEv (VA 0x003f0bb8 ARM)
    .word 0x004244, 0x0032c0  @ _ZN7GameSys16GameEventManager9CallEventEPNS_9GameEventE (VA 0x003f0c08 ARM)
    .word 0x00427c, 0x0032cc  @ _ZN7GameSys9GameEventC2EPN4gfl24heap11CtrHeapBaseE (VA 0x003f467c ARM)
    .word 0x0042af, 0x0032d8  @ _ZN7GameSys9GameEventD2Ev (VA 0x003f46ac ARM)
    .word 0x0042c9, 0x0032e4  @ _ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv (VA 0x004a2d88 ARM)
    .word 0x0042fe, 0x0032f0  @ _ZNK8Savedata8MyStatus14GetTransferdIDEv (VA 0x004a8530 ARM)
    .word 0x004327, 0x0032fc  @ _ZnwjPN4gfl24heap11CtrHeapBaseE (VA 0x00105500 ARM)
    .word 0x004347, 0x003308  @ _ZTIN7GameSys9GameEventE (VA 0x005f8df4)
    .word 0x004360, 0x003320  @ _ZTVN10__cxxabiv117__class_type_infoE (VA 0x0060ee4c)
    .word 0x004386, 0x00332c  @ _ZTVN10__cxxabiv120__si_class_type_infoE (VA 0x0060ee5c)
    .word 0x0043af, 0x00335c  @ _ZTVN10__cxxabiv121__vmi_class_type_infoE (VA 0x0060ee6c)
    .word 0x0043d9, 0x003368  @ _ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash (VA 0x0067210c)
    .word 0x00441d, 0x003374  @ _ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash (VA 0x00672184)
    .word 0x004470, 0x003380  @ _ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash (VA 0x006721dc)

@ File offset 0x3564.
named_imports_end:
import_strings:
    .asciz "__cxa_guard_acquire"
    .asciz "__cxa_guard_release"
    .asciz "__cxa_pure_virtual"
    .asciz "_ZdlPv"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZGVN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZGVZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZN10BattleInst10BattleInst11SetCommDataEPNS0_12CommSendDataE"
    .asciz "_ZN10BattleInst10BattleInst13SelectTrainerEi"
    .asciz "_ZN10BattleInst10BattleInst13SetupSendDataEv"
    .asciz "_ZN10BattleInst10BattleInst15GetSendCommDataEPNS0_12CommSendDataE"
    .asciz "_ZN10BattleInst10BattleInst15SetCommWinCountEi"
    .asciz "_ZN10BattleInst10BattleInst16GetCommVsTrainerEPNS0_17CommSendVsTrainerE"
    .asciz "_ZN10BattleInst10BattleInst16SetCommVsTrainerEPNS0_17CommSendVsTrainerE"
    .asciz "_ZN10BattleInst10BattleInst17SetNoEntryTrainerEii"
    .asciz "_ZN10BattleInst10BattleInst22SelectVsPokemonForCommEv"
    .asciz "_ZN10BattleInst10BattleInst23MakeTrainerDataWithBossEii"
    .asciz "_ZN4gfl215renderingengine10scenegraph11Inheritance8GenerateEPKS2_NS_4util7FnvHashE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field18IField3DObjectNodeENS3_9FieldNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceIN5Field9FieldNodeENS1_8instance12InstanceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_7DagNodeENS1_4NodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8instance12InstanceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource12ResourceNodeENS1_7DagNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl215renderingengine10scenegraph15NodeInheritanceINS1_8resource21AnimationResourceNodeENS3_12ResourceNodeEE13s_InheritanceE"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv"
    .asciz "_ZN4gfl24heap7Manager15GetHeapByHeapIdEi"
    .asciz "_ZN5Field11FieldScript4Work16SetTempWorkValueEtj"
    .asciz "_ZN6NetLib17NijiNetworkSystem16TerminateNetworkEv"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer15GetReceivedDataEjhRiPvj"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer15SendDataCommandEPvjh"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer20GetReceivedDataCountEv"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransfer6UpdateEv"
    .asciz "_ZN6NetLib3P2P17P2pPacketTransferC1EPN4gfl24heap11CtrHeapBaseEPNS0_25P2pPacketTransferListenerE"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager15DisconnectStartEb"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager19IsDisconnectSuccessEv"
    .asciz "_ZN6NetLib3P2P20P2pConnectionManager9TerminateEv"
    .asciz "_ZN6NetLib5Error23NijiNetworkErrorManager5ClearEv"
    .asciz "_ZN7GameSys16GameEventManager11ChangeEventEPNS_9GameEventE"
    .asciz "_ZN7GameSys16GameEventManager7GetHeapEv"
    .asciz "_ZN7GameSys16GameEventManager9CallEventEPNS_9GameEventE"
    .asciz "_ZN7GameSys9GameEventC2EPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZN7GameSys9GameEventD2Ev"
    .asciz "_ZNK6NetLib5Error23NijiNetworkErrorManager7IsErrorEv"
    .asciz "_ZNK8Savedata8MyStatus14GetTransferdIDEv"
    .asciz "_ZnwjPN4gfl24heap11CtrHeapBaseE"
    .asciz "_ZTIN7GameSys9GameEventE"
    .asciz "_ZTVN10__cxxabiv117__class_type_infoE"
    .asciz "_ZTVN10__cxxabiv120__si_class_type_infoE"
    .asciz "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
    .asciz "_ZZN4gfl215renderingengine10scenegraph7DagNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource12ResourceNode11GetTypeHashEvE4hash"
    .asciz "_ZZN4gfl215renderingengine10scenegraph8resource21AnimationResourceNode11GetTypeHashEvE4hash"

@ File offset 0x44cc.
import_strings_end:
internal_patches:
    cro_patch ((.Lloc_0016dc - text_start) << 4), 2, 2, 0, 0, 0x0
    cro_patch ((control_state_ptr - text_start) << 4), 2, 2, 0, 0, 0x4
    cro_patch ((control_end - text_start) << 4), 2, 0, 0, 0, 0x120c
    cro_patch ((control_jump_table - text_start) << 4), 2, 0, 0, 0, 0x16b8
    cro_patch 0x00016a80, 2, 0, 0, 0, 0x16c0
    cro_patch 0x00016ac0, 2, 0, 0, 0, 0x16c8
    cro_patch 0x00016b00, 2, 0, 0, 0, 0x16d4
    cro_patch 0x00016b40, 2, 0, 0, 0, 0x16e4
    cro_patch 0x00001781, 2, 0, 0, 0, 0x19c
    cro_patch 0x000016c1, 2, 0, 0, 0, 0x23c
    cro_patch 0x00001601, 2, 0, 0, 0, 0x4a4
    cro_patch 0x000015c1, 2, 0, 0, 0, 0x4f8
    cro_patch 0x00001641, 2, 0, 0, 0, 0x544
    cro_patch 0x00001a01, 2, 0, 0, 0, 0x544
    cro_patch 0x00001dc1, 2, 0, 0, 0, 0x544
    cro_patch 0x000023c1, 2, 0, 0, 0, 0x544
    cro_patch 0x00001701, 2, 0, 0, 0, 0x54c
    cro_patch 0x00001ac1, 2, 0, 0, 0, 0x54c
    cro_patch 0x00001e81, 2, 0, 0, 0, 0x54c
    cro_patch 0x00002481, 2, 0, 0, 0, 0x54c
    cro_patch 0x00001681, 2, 0, 0, 0, 0x578
    cro_patch 0x00001a41, 2, 0, 0, 0, 0x578
    cro_patch 0x00001e01, 2, 0, 0, 0, 0x578
    cro_patch 0x00002401, 2, 0, 0, 0, 0x578
    cro_patch 0x000019c1, 2, 0, 0, 0, 0x5c8
    cro_patch 0x00001981, 2, 0, 0, 0, 0x61c
    cro_patch 0x00001f01, 2, 0, 0, 0, 0x6fc
    cro_patch 0x00001e41, 2, 0, 0, 0, 0x76c
    cro_patch 0x00001d81, 2, 0, 0, 0, 0x890
    cro_patch 0x00001d41, 2, 0, 0, 0, 0x8e4
    cro_patch 0x00002181, 2, 0, 0, 0, 0x994
    cro_patch 0x00002241, 2, 0, 0, 0, 0x99c
    cro_patch 0x000021c1, 2, 0, 0, 0, 0x9a0
    cro_patch 0x00002201, 2, 0, 0, 0, 0x9b0
    cro_patch 0x00002141, 2, 0, 0, 0, 0xa6c
    cro_patch 0x00002101, 2, 0, 0, 0, 0xa7c
    cro_patch 0x00002501, 2, 0, 0, 0, 0xb04
    cro_patch 0x00002441, 2, 0, 0, 0, 0xb7c
    cro_patch 0x00002381, 2, 0, 0, 0, 0xd7c
    cro_patch 0x00002341, 2, 0, 0, 0, 0xdd0
    cro_patch 0x00001741, 2, 0, 0, 0, 0xe1c
    cro_patch 0x00001b01, 2, 0, 0, 0, 0xe1c
    cro_patch 0x00001ec1, 2, 0, 0, 0, 0xe1c
    cro_patch 0x00002281, 2, 0, 0, 0, 0xe1c
    cro_patch 0x000024c1, 2, 0, 0, 0, 0xe1c
    cro_patch 0x00001841, 2, 0, 0, 0, 0xe24
    cro_patch 0x000018c1, 2, 0, 0, 0, 0xec4
    cro_patch 0x00001881, 2, 0, 0, 0, 0xf14
    cro_patch 0x00001c81, 2, 0, 0, 0, 0xf5c
    cro_patch 0x00001c41, 2, 0, 0, 0, 0xfac
    cro_patch 0x00001fc1, 2, 0, 0, 0, 0xff4
    cro_patch 0x00002041, 2, 0, 0, 0, 0x1064
    cro_patch 0x00002001, 2, 0, 0, 0, 0x10b4
    cro_patch 0x000025c1, 2, 0, 0, 0, 0x10fc
    cro_patch 0x00002641, 2, 0, 0, 0, 0x1174
    cro_patch 0x00002601, 2, 0, 0, 0, 0x11c4
    cro_patch 0x00001581, 2, 1, 0, 0, 0x0
    cro_patch 0x00001801, 2, 1, 0, 0, 0x0
    cro_patch 0x00000081, 2, 1, 0, 0, 0xc
    cro_patch 0x00000341, 2, 1, 0, 0, 0xc
    cro_patch 0x000004c1, 2, 1, 0, 0, 0xc
    cro_patch 0x00001941, 2, 1, 0, 0, 0xc
    cro_patch 0x00001bc1, 2, 1, 0, 0, 0xc
    cro_patch 0x00001d01, 2, 1, 0, 0, 0x2c
    cro_patch 0x00001f81, 2, 1, 0, 0, 0x2c
    cro_patch 0x000020c1, 2, 1, 0, 0, 0x38
    cro_patch 0x00002301, 2, 1, 0, 0, 0x44
    cro_patch 0x00002581, 2, 1, 0, 0, 0x44
    cro_patch 0x00000241, 2, 1, 0, 0, 0x50
    cro_patch 0x00000041, 2, 1, 0, 0, 0x58
    cro_patch 0x00000101, 2, 1, 0, 0, 0x7f
    cro_patch 0x00000301, 2, 1, 0, 0, 0xa7
    cro_patch 0x000003c1, 2, 1, 0, 0, 0xd0
    cro_patch 0x00000481, 2, 1, 0, 0, 0xfa
    cro_patch 0x00000541, 2, 1, 0, 0, 0x12a
    cro_patch ((.Lloc_000318 - text_start) << 4), 2, 1, 0, 0, 0x15c
    cro_patch ((.Lloc_000674 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_0006c0 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_000798 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_0007e0 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_000a60 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_000aac - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_000f4c - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_000f98 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_001090 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_0010d8 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_001128 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_001170 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_001230 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_001278 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_001340 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_001388 - text_start) << 4), 2, 1, 0, 0, 0x198
    cro_patch ((.Lloc_000878 - text_start) << 4), 2, 1, 0, 0, 0x1d4
    cro_patch ((.Lloc_000618 - text_start) << 4), 2, 1, 0, 0, 0x210
    cro_patch ((.Lloc_000a0c - text_start) << 4), 2, 1, 0, 0, 0x210
    cro_patch ((.Lloc_000b10 - text_start) << 4), 2, 1, 0, 0, 0x210
    cro_patch ((.Lloc_000ef4 - text_start) << 4), 2, 1, 0, 0, 0x210
    cro_patch ((.Lloc_000c80 - text_start) << 4), 2, 1, 0, 0, 0x234
    cro_patch ((control_pair_a_start - text_start) << 4), 2, 0, 0, 0, 0x173c
    cro_patch ((control_pair_a_end - text_start) << 4), 2, 0, 0, 0, 0x1740
    cro_patch ((control_pair_b_start - text_start) << 4), 2, 1, 0, 0, 0x268
    cro_patch ((control_pair_b_end - text_start) << 4), 2, 1, 0, 0, 0x268

@ File offset 0x4994.
data:
internal_patches_end:
data_start:
    .fill 0x68, 1, 0x00

@ File offset 0x49fc.
data_end:
    .fill 0x604, 1, 0xcc

cro_end:
