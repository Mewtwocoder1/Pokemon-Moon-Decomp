#include "header.inc"
#include "control_object.inc"
text_end:

.org 0x1000, 0
module_name:
    .asciz MODULE_NAME
module_name_end:
.balign 4, 0

#include "export_tables.inc"

import_patches:
import_patches_end:
named_imports:
named_imports_end:
.balign 4, 0
import_strings:
import_strings_end:

#include "control_patches.inc"
internal_patches:
    patch_control_state
    patch_control_dispatch
    patch_control_pairs
internal_patches_end:
data_start:
    .word 0
data_end:

.org 0x2000, 0xcc
cro_end:
