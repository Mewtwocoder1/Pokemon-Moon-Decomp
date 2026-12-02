segments:
    segment text_start, text_end, 0
    segment module_name, module_name, 1
    segment data_start, data_end, 2
    .word 0, 0, 0
    .word 0, 0, 0
segments_end:

named_exports:
    .word export_strings - cro_start
    text_tag nnroControlObject_
named_exports_end:

export_tree:
    .hword 0xffff, 1, 0, 0
    .hword 0, 0x8000, 0x8001, 0
export_tree_end:

export_strings:
    .asciz "nnroControlObject_"
export_strings_end:
