.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY
.section .text.layout_resources_get_message_data, "ax", %progbits
.global layout_resources_get_message_data
.type layout_resources_get_message_data, %function
layout_resources_get_message_data:
    ldr r0, [r0, #32]
    bx lr
.size layout_resources_get_message_data, . - layout_resources_get_message_data

.section .text.layout_resources_get_word_set, "ax", %progbits
.global layout_resources_get_word_set
.type layout_resources_get_word_set, %function
layout_resources_get_word_set:
    ldr r0, [r0, #40]
    bx lr
.size layout_resources_get_word_set, . - layout_resources_get_word_set

.section .text.layout_resources_get_layout_system, "ax", %progbits
.global layout_resources_get_layout_system
.type layout_resources_get_layout_system, %function
layout_resources_get_layout_system:
    ldr r0, [r0, #4]
    bx lr
.size layout_resources_get_layout_system, . - layout_resources_get_layout_system

.section .text.layout_resources_get_layout_accessor, "ax", %progbits
.global layout_resources_get_layout_accessor
.type layout_resources_get_layout_accessor, %function
layout_resources_get_layout_accessor:
    ldr r0, [r0, #60]
    bx lr
.size layout_resources_get_layout_accessor, . - layout_resources_get_layout_accessor

.section .text.layout_resources_get_layout_resource_id, "ax", %progbits
.global layout_resources_get_layout_resource_id
.type layout_resources_get_layout_resource_id, %function
layout_resources_get_layout_resource_id:
    ldr r0, [r0, #8]
    bx lr
.size layout_resources_get_layout_resource_id, . - layout_resources_get_layout_resource_id

.section .text.layout_resources_get_message_window, "ax", %progbits
.global layout_resources_get_message_window
.type layout_resources_get_message_window, %function
layout_resources_get_message_window:
    ldr r0, [r0, #52]
    bx lr
.size layout_resources_get_message_window, . - layout_resources_get_message_window
#endif
