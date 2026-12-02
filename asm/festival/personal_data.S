.syntax unified
.arm

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_set_relation, "ax", %progbits
.global festa_personal_data_set_relation
.type festa_personal_data_set_relation, %function
festa_personal_data_set_relation:
    strb r1, [r0, #569]
    bx lr
.size festa_personal_data_set_relation, . - festa_personal_data_set_relation
#endif

.section .text.festa_personal_data_set_comm_route_force, "ax", %progbits
.global festa_personal_data_set_comm_route_force
.type festa_personal_data_set_comm_route_force, %function
festa_personal_data_set_comm_route_force:
    cmp r1, #8
    strbcc r1, [r0, #514]
    bx lr
.size festa_personal_data_set_comm_route_force, . - festa_personal_data_set_comm_route_force

.section .text.festa_personal_data_reset_personal_event, "ax", %progbits
.global festa_personal_data_reset_personal_event
.type festa_personal_data_reset_personal_event, %function
festa_personal_data_reset_personal_event:
    mov r1, #0
    strb r1, [r0, #512]
    strb r1, [r0, #513]
    bx lr
.size festa_personal_data_reset_personal_event, . - festa_personal_data_reset_personal_event

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_set_script_list_selected, "ax", %progbits
.global festa_personal_data_set_script_list_selected
.type festa_personal_data_set_script_list_selected, %function
festa_personal_data_set_script_list_selected:
    strb r1, [r0, #515]
    bx lr
.size festa_personal_data_set_script_list_selected, . - festa_personal_data_set_script_list_selected

.section .text.festa_personal_data_set_last_p2p_personal_event, "ax", %progbits
.global festa_personal_data_set_last_p2p_personal_event
.type festa_personal_data_set_last_p2p_personal_event, %function
festa_personal_data_set_last_p2p_personal_event:
    mov r1, #18
    strb r1, [r0, #512]
    bx lr
.size festa_personal_data_set_last_p2p_personal_event, . - festa_personal_data_set_last_p2p_personal_event
#endif

.section .text.festa_personal_data_setup_tutorial_dummy_event, "ax", %progbits
.global festa_personal_data_setup_tutorial_dummy_event
.type festa_personal_data_setup_tutorial_dummy_event, %function
festa_personal_data_setup_tutorial_dummy_event:
    ldrb r1, [r0, #574]
    cmp r1, #1
    moveq r1, #1
    strbeq r1, [r0, #512]
    bx lr
.size festa_personal_data_setup_tutorial_dummy_event, . - festa_personal_data_setup_tutorial_dummy_event

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_set_attraction_appearance_state, "ax", %progbits
.global festa_personal_data_set_attraction_appearance_state
.type festa_personal_data_set_attraction_appearance_state, %function
festa_personal_data_set_attraction_appearance_state:
    strb r1, [r0, #573]
    bx lr
.size festa_personal_data_set_attraction_appearance_state, . - festa_personal_data_set_attraction_appearance_state

.section .text.festa_personal_data_unlock, "ax", %progbits
.global festa_personal_data_unlock
.type festa_personal_data_unlock, %function
festa_personal_data_unlock:
    mov r1, #0
    strb r1, [r0, #570]
    bx lr
.size festa_personal_data_unlock, . - festa_personal_data_unlock

.section .text.festa_personal_data_get_relation, "ax", %progbits
.global festa_personal_data_get_relation
.type festa_personal_data_get_relation, %function
festa_personal_data_get_relation:
    ldrb r0, [r0, #569]
    bx lr
.size festa_personal_data_get_relation, . - festa_personal_data_get_relation
#endif

#ifndef LINK_OVERSIZED_ONLY

.section .text.festa_personal_data_is_relation_me, "ax", %progbits
.global festa_personal_data_is_relation_me
.type festa_personal_data_is_relation_me, %function
festa_personal_data_is_relation_me:
    ldrb r0, [r0, #569]
    cmp r0, #2
    moveq r0, #1
    movne r0, #0
    bx lr
.size festa_personal_data_is_relation_me, . - festa_personal_data_is_relation_me
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_comm_route, "ax", %progbits
.global festa_personal_data_get_comm_route
.type festa_personal_data_get_comm_route, %function
festa_personal_data_get_comm_route:
    ldrb r0, [r0, #514]
    bx lr
.size festa_personal_data_get_comm_route, . - festa_personal_data_get_comm_route
#endif

#ifndef LINK_OVERSIZED_ONLY

.section .text.festa_personal_data_is_relation_vip, "ax", %progbits
.global festa_personal_data_is_relation_vip
.type festa_personal_data_is_relation_vip, %function
festa_personal_data_is_relation_vip:
    ldrb r0, [r0, #569]
    cmp r0, #0
    moveq r0, #1
    movne r0, #0
    bx lr
.size festa_personal_data_is_relation_vip, . - festa_personal_data_is_relation_vip
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_language_id, "ax", %progbits
.global festa_personal_data_get_language_id
.type festa_personal_data_get_language_id, %function
festa_personal_data_get_language_id:
    ldrb r0, [r0, #114]
    bx lr
.size festa_personal_data_get_language_id, . - festa_personal_data_get_language_id

.section .text.festa_personal_data_get_update_date, "ax", %progbits
.global festa_personal_data_get_update_date
.type festa_personal_data_get_update_date, %function
festa_personal_data_get_update_date:
    ldr r0, [r0, #504]
    bx lr
.size festa_personal_data_get_update_date, . - festa_personal_data_get_update_date

.section .text.festa_personal_data_get_dress_up_icon, "ax", %progbits
.global festa_personal_data_get_dress_up_icon
.type festa_personal_data_get_dress_up_icon, %function
festa_personal_data_get_dress_up_icon:
    add r0, r0, #76
    bx lr
.size festa_personal_data_get_dress_up_icon, . - festa_personal_data_get_dress_up_icon

.section .text.festa_personal_data_get_preset_npc_id, "ax", %progbits
.global festa_personal_data_get_preset_npc_id
.type festa_personal_data_get_preset_npc_id, %function
festa_personal_data_get_preset_npc_id:
    ldrb r0, [r0, #581]
    bx lr
.size festa_personal_data_get_preset_npc_id, . - festa_personal_data_get_preset_npc_id

.section .text.festa_personal_data_get_dress_up_param, "ax", %progbits
.global festa_personal_data_get_dress_up_param
.type festa_personal_data_get_dress_up_param, %function
festa_personal_data_get_dress_up_param:
    add r0, r0, #76
    bx lr
.size festa_personal_data_get_dress_up_param, . - festa_personal_data_get_dress_up_param
#endif

.section .text.festa_personal_data_is_preset_npc_data, "ax", %progbits
.global festa_personal_data_is_preset_npc_data
.type festa_personal_data_is_preset_npc_data, %function
festa_personal_data_is_preset_npc_data:
    ldrb r0, [r0, #580]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festa_personal_data_is_preset_npc_data, . - festa_personal_data_is_preset_npc_data

.section .text.festa_personal_data_is_open_attraction, "ax", %progbits
.global festa_personal_data_is_open_attraction
.type festa_personal_data_is_open_attraction, %function
festa_personal_data_is_open_attraction:
    ldrb r0, [r0, #9]
    cmp r0, #32
    moveq r0, #1
    movne r0, #0
    bx lr
.size festa_personal_data_is_open_attraction, . - festa_personal_data_is_open_attraction

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_request_command, "ax", %progbits
.global festa_personal_data_get_request_command
.type festa_personal_data_get_request_command, %function
festa_personal_data_get_request_command:
    ldrb r0, [r0, #9]
    bx lr
.size festa_personal_data_get_request_command, . - festa_personal_data_get_request_command

.section .text.festa_personal_data_get_personal_event_id, "ax", %progbits
.global festa_personal_data_get_personal_event_id
.type festa_personal_data_get_personal_event_id, %function
festa_personal_data_get_personal_event_id:
    ldrb r0, [r0, #512]
    bx lr
.size festa_personal_data_get_personal_event_id, . - festa_personal_data_get_personal_event_id

.section .text.festa_personal_data_get_attraction_mons_no, "ax", %progbits
.global festa_personal_data_get_attraction_mons_no
.type festa_personal_data_get_attraction_mons_no, %function
festa_personal_data_get_attraction_mons_no:
    add r0, r0, #512
    ldrh r0, [r0, #66]
    bx lr
.size festa_personal_data_get_attraction_mons_no, . - festa_personal_data_get_attraction_mons_no

.section .text.festa_personal_data_get_packet_attraction, "ax", %progbits
.global festa_personal_data_get_packet_attraction
.type festa_personal_data_get_packet_attraction, %function
festa_personal_data_get_packet_attraction:
    add r0, r0, #520
    bx lr
.size festa_personal_data_get_packet_attraction, . - festa_personal_data_get_packet_attraction

.section .text.festa_personal_data_get_packet_trade_invite, "ax", %progbits
.global festa_personal_data_get_packet_trade_invite
.type festa_personal_data_get_packet_trade_invite, %function
festa_personal_data_get_packet_trade_invite:
    add r0, r0, #520
    bx lr
.size festa_personal_data_get_packet_trade_invite, . - festa_personal_data_get_packet_trade_invite
#endif

#ifndef LINK_OVERSIZED_ONLY

.section .text.festa_personal_data_is_attraction_add_point, "ax", %progbits
.global festa_personal_data_is_attraction_add_point
.type festa_personal_data_is_attraction_add_point, %function
festa_personal_data_is_attraction_add_point:
    ldrb r0, [r0, #572]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festa_personal_data_is_attraction_add_point, . - festa_personal_data_is_attraction_add_point
#endif

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_attraction_poke_type, "ax", %progbits
.global festa_personal_data_get_attraction_poke_type
.type festa_personal_data_get_attraction_poke_type, %function
festa_personal_data_get_attraction_poke_type:
    ldrb r3, [r0, #576]
    strb r3, [r1]
    ldrb r0, [r0, #577]
    strb r0, [r2]
    bx lr
.size festa_personal_data_get_attraction_poke_type, . - festa_personal_data_get_attraction_poke_type

.section .text.festa_personal_data_get_packet_battle_invite, "ax", %progbits
.global festa_personal_data_get_packet_battle_invite
.type festa_personal_data_get_packet_battle_invite, %function
festa_personal_data_get_packet_battle_invite:
    add r0, r0, #520
    bx lr
.size festa_personal_data_get_packet_battle_invite, . - festa_personal_data_get_packet_battle_invite

.section .text.festa_personal_data_get_packet_trade_receive, "ax", %progbits
.global festa_personal_data_get_packet_trade_receive
.type festa_personal_data_get_packet_trade_receive, %function
festa_personal_data_get_packet_trade_receive:
    add r0, r0, #520
    bx lr
.size festa_personal_data_get_packet_trade_receive, . - festa_personal_data_get_packet_trade_receive
#endif

.section .text.festa_personal_data_is_attraction_dummy_data, "ax", %progbits
.global festa_personal_data_is_attraction_dummy_data
.type festa_personal_data_is_attraction_dummy_data, %function
festa_personal_data_is_attraction_dummy_data:
    ldrb r0, [r0, #574]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festa_personal_data_is_attraction_dummy_data, . - festa_personal_data_is_attraction_dummy_data

.section .text.festa_personal_data_is_personal_event_enable, "ax", %progbits
.global festa_personal_data_is_personal_event_enable
.type festa_personal_data_is_personal_event_enable, %function
festa_personal_data_is_personal_event_enable:
    ldrb r0, [r0, #512]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festa_personal_data_is_personal_event_enable, . - festa_personal_data_is_personal_event_enable

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_packet_battle_receive, "ax", %progbits
.global festa_personal_data_get_packet_battle_receive
.type festa_personal_data_get_packet_battle_receive, %function
festa_personal_data_get_packet_battle_receive:
    add r0, r0, #520
    bx lr
.size festa_personal_data_get_packet_battle_receive, . - festa_personal_data_get_packet_battle_receive
#endif

.section .text.festa_personal_data_get_recommend_facilities_id, "ax", %progbits
.global festa_personal_data_get_recommend_facilities_id
.type festa_personal_data_get_recommend_facilities_id, %function
festa_personal_data_get_recommend_facilities_id:
    ldrh r0, [r0, #118]
    and r0, r0, #255
    bx lr
.size festa_personal_data_get_recommend_facilities_id, . - festa_personal_data_get_recommend_facilities_id

.section .text.festa_personal_data_get_personal_event_record_id1, "ax", %progbits
.global festa_personal_data_get_personal_event_record_id1
.type festa_personal_data_get_personal_event_record_id1, %function
festa_personal_data_get_personal_event_record_id1:
    ldrb r1, [r0, #512]
    cmp r1, #0
    ldrbne r0, [r0, #516]
    moveq r0, #0
    bx lr
.size festa_personal_data_get_personal_event_record_id1, . - festa_personal_data_get_personal_event_record_id1

.section .text.festa_personal_data_get_personal_event_record_id2, "ax", %progbits
.global festa_personal_data_get_personal_event_record_id2
.type festa_personal_data_get_personal_event_record_id2, %function
festa_personal_data_get_personal_event_record_id2:
    ldrb r1, [r0, #512]
    cmp r1, #0
    ldrbne r0, [r0, #517]
    moveq r0, #0
    bx lr
.size festa_personal_data_get_personal_event_record_id2, . - festa_personal_data_get_personal_event_record_id2

.section .text.festa_personal_data_get_personal_event_record_id3, "ax", %progbits
.global festa_personal_data_get_personal_event_record_id3
.type festa_personal_data_get_personal_event_record_id3, %function
festa_personal_data_get_personal_event_record_id3:
    ldrb r1, [r0, #512]
    cmp r1, #0
    ldrbne r0, [r0, #518]
    moveq r0, #0
    bx lr
.size festa_personal_data_get_personal_event_record_id3, . - festa_personal_data_get_personal_event_record_id3

.section .text.festa_personal_data_get_personal_event_question_id, "ax", %progbits
.global festa_personal_data_get_personal_event_question_id
.type festa_personal_data_get_personal_event_question_id, %function
festa_personal_data_get_personal_event_question_id:
    ldrb r1, [r0, #512]
    cmp r1, #0
    ldrbne r0, [r0, #511]
    moveq r0, #0
    bx lr
.size festa_personal_data_get_personal_event_question_id, . - festa_personal_data_get_personal_event_question_id

.section .text.festa_personal_data_is_enable_packet_trade_receive, "ax", %progbits
.global festa_personal_data_is_enable_packet_trade_receive
.type festa_personal_data_is_enable_packet_trade_receive, %function
festa_personal_data_is_enable_packet_trade_receive:
    ldrb r0, [r0, #9]
    cmp r0, #26
    cmpne r0, #27
    moveq r0, #1
    movne r0, #0
    bx lr
.size festa_personal_data_is_enable_packet_trade_receive, . - festa_personal_data_is_enable_packet_trade_receive

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_recommend_facilities_color, "ax", %progbits
.global festa_personal_data_get_recommend_facilities_color
.type festa_personal_data_get_recommend_facilities_color, %function
festa_personal_data_get_recommend_facilities_color:
    ldrh r0, [r0, #118]
    lsl r0, r0, #21
    lsr r0, r0, #29
    bx lr
.size festa_personal_data_get_recommend_facilities_color, . - festa_personal_data_get_recommend_facilities_color
#endif

.section .text.festa_personal_data_is_enable_packet_battle_receive, "ax", %progbits
.global festa_personal_data_is_enable_packet_battle_receive
.type festa_personal_data_is_enable_packet_battle_receive, %function
festa_personal_data_is_enable_packet_battle_receive:
    ldrb r0, [r0, #9]
    cmp r0, #19
    cmpne r0, #20
    moveq r0, #1
    movne r0, #0
    bx lr
.size festa_personal_data_is_enable_packet_battle_receive, . - festa_personal_data_is_enable_packet_battle_receive

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_attraction_appearance_state, "ax", %progbits
.global festa_personal_data_get_attraction_appearance_state
.type festa_personal_data_get_attraction_appearance_state, %function
festa_personal_data_get_attraction_appearance_state:
    ldrb r0, [r0, #573]
    bx lr
.size festa_personal_data_get_attraction_appearance_state, . - festa_personal_data_get_attraction_appearance_state

.section .text.festa_personal_data_get_attraction_personal_event_fake, "ax", %progbits
.global festa_personal_data_get_attraction_personal_event_fake
.type festa_personal_data_get_attraction_personal_event_fake, %function
festa_personal_data_get_attraction_personal_event_fake:
    ldrb r0, [r0, #575]
    bx lr
.size festa_personal_data_get_attraction_personal_event_fake, . - festa_personal_data_get_attraction_personal_event_fake
#endif

.section .text.festa_personal_data_get_personal_event_record_category1, "ax", %progbits
.global festa_personal_data_get_personal_event_record_category1
.type festa_personal_data_get_personal_event_record_category1, %function
festa_personal_data_get_personal_event_record_category1:
    ldrb r1, [r0, #512]
    cmp r1, #0
    ldrbne r0, [r0, #508]
    moveq r0, #0
    bx lr
.size festa_personal_data_get_personal_event_record_category1, . - festa_personal_data_get_personal_event_record_category1

.section .text.festa_personal_data_get_personal_event_record_category2, "ax", %progbits
.global festa_personal_data_get_personal_event_record_category2
.type festa_personal_data_get_personal_event_record_category2, %function
festa_personal_data_get_personal_event_record_category2:
    ldrb r1, [r0, #512]
    cmp r1, #0
    ldrbne r0, [r0, #509]
    moveq r0, #0
    bx lr
.size festa_personal_data_get_personal_event_record_category2, . - festa_personal_data_get_personal_event_record_category2

.section .text.festa_personal_data_get_personal_event_record_category3, "ax", %progbits
.global festa_personal_data_get_personal_event_record_category3
.type festa_personal_data_get_personal_event_record_category3, %function
festa_personal_data_get_personal_event_record_category3:
    ldrb r1, [r0, #512]
    cmp r1, #0
    ldrbne r0, [r0, #510]
    moveq r0, #0
    bx lr
.size festa_personal_data_get_personal_event_record_category3, . - festa_personal_data_get_personal_event_record_category3

.section .text.festa_personal_data_is_attraction_personal_event_enable, "ax", %progbits
.global festa_personal_data_is_attraction_personal_event_enable
.type festa_personal_data_is_attraction_personal_event_enable, %function
festa_personal_data_is_attraction_personal_event_enable:
    ldrb r0, [r0, #575]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festa_personal_data_is_attraction_personal_event_enable, . - festa_personal_data_is_attraction_personal_event_enable

#ifdef VERIFY_APP_ASSEMBLY

.section .text.festa_personal_data_get_recommend_facilities_character_id, "ax", %progbits
.global festa_personal_data_get_recommend_facilities_character_id
.type festa_personal_data_get_recommend_facilities_character_id, %function
festa_personal_data_get_recommend_facilities_character_id:
    ldrh r0, [r0, #118]
    lsl r0, r0, #17
    lsr r0, r0, #28
    bx lr
.size festa_personal_data_get_recommend_facilities_character_id, . - festa_personal_data_get_recommend_facilities_character_id

.section .text.festa_personal_data_get_sex, "ax", %progbits
.global festa_personal_data_get_sex
.type festa_personal_data_get_sex, %function
festa_personal_data_get_sex:
    ldrh r0, [r0, #42]
    and r0, r0, #7
    bx lr
.size festa_personal_data_get_sex, . - festa_personal_data_get_sex

.section .text.festa_personal_data_get_name, "ax", %progbits
.global festa_personal_data_get_name
.type festa_personal_data_get_name, %function
festa_personal_data_get_name:
    add r0, r0, #16
    bx lr
.size festa_personal_data_get_name, . - festa_personal_data_get_name
#endif

.section .text.festa_personal_data_is_online, "ax", %progbits
.global festa_personal_data_is_online
.type festa_personal_data_is_online, %function
festa_personal_data_is_online:
    ldrb r0, [r0, #571]
    cmp r0, #0
    movne r0, #1
    bx lr
.size festa_personal_data_is_online, . - festa_personal_data_is_online
