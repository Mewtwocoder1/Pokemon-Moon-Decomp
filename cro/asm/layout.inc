.syntax unified
.arch armv6k
.fpu vfp
.arm
.section .cro, "ax", %progbits
cro_start:

.macro cro_import_veneer address_slot
#ifdef CRO_USE_CPP
#ifdef FIELD_RO_LAYOUT
field_veneer_\@:
#elif defined(CRO_TRACK_LAYOUT)
cro_veneer_\@:
#endif
    .incbin "cro_import_veneer.bin"
    .set \address_slot, . - 4
#else
    ldr pc, [pc, #-4]
\address_slot:
    .word 0
#endif
.endm

.macro file_range start, end
    .word \start - cro_start, \end - \start
.endm

.macro record_table start, end, stride
    .word \start - cro_start, (\end - \start) / \stride
.endm

.macro empty_table at
    .word \at - cro_start, 0
.endm

.macro segment start, end, kind
    .word \start - cro_start, \end - \start, \kind
.endm

.macro text_tag target
    .word (\target - text_start) << 4
.endm

.macro patch_text target, segment_or_last, addend
    text_tag \target
    .byte 2, \segment_or_last, 0, 0   @ R_ARM_ABS32
    .word \addend
.endm
