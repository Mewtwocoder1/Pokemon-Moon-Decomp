.macro patch_control_state
    patch_text control_state_ptr, 2, 0
.endm

.macro patch_control_dispatch
    patch_text control_jump_table,      0, .Lcontrol_get_callback - text_start
    patch_text control_jump_table + 4,  0, .Lcontrol_set_state - text_start
    patch_text control_jump_table + 8,  0, .Lcontrol_get_state - text_start
    patch_text control_jump_table + 12, 0, .Lcontrol_get_pair_a - text_start
    patch_text control_jump_table + 16, 0, .Lcontrol_get_pair_b - text_start
.endm

.macro patch_control_pairs
    patch_text control_pair_a_start, 0, control_end - text_start
    patch_text control_pair_a_end,   0, control_end - text_start
    patch_text control_pair_b_start, 1, 0
    patch_text control_pair_b_end,   1, 0
.endm
