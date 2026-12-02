@ CRO patch records store four one-byte fields between the tag and addend.
.macro cro_patch tag, kind, segment_or_last, status, reserved, addend
    .word \tag
    .byte \kind, \segment_or_last, \status, \reserved
    .word \addend
.endm
