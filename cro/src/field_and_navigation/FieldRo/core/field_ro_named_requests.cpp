#ifdef NON_MATCHING
// Only the call instruction is placed at each site. The import table
// supplies the operation names. Parameters describe the calling sequence
// here, including any leading result address. Unresolved pointer types
// stay opaque and a discarded result needs no continuation argument.
// Offsets identify the first use of each call. Each use is relocated.
// The move commands pass the vector and rotation indirectly. SetDressup
// copies 28 bytes to the stack after three register words at 0x010334.
struct DressUpWords { unsigned words[10]; };
typedef bool (*MessageUpdate)(unsigned, void *);
typedef bool (*WaitFunction)(void *, unsigned, void *);

// File 0x00569c, text +0x00551c.
extern "C" void cro_target_FieldRo_changeanimationsmooth_000264(void *, void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_named_requests_change_animation_smooth_000264(
    void *word_0, void *word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_changeanimationsmooth_000264(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x0057ec, text +0x00566c.
extern "C" void cro_target_FieldRo_update_00027c(void *, void *, int, int, int);
extern "C" void field_ro_named_requests_update_00027c(
    void *word_0, void *word_1, int word_2, int word_3, int stack_0, void (*resume)())
{
    cro_target_FieldRo_update_00027c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x005810, text +0x005690.
extern "C" void cro_target_FieldRo_setframe_000284(void *, int, int, int, unsigned, unsigned);
extern "C" void field_ro_named_requests_set_frame_000284(
    void *word_0, int word_1, int word_2, int word_3, unsigned stack_0, unsigned stack_1,
    void (*resume)())
{
    cro_target_FieldRo_setframe_000284(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x005d40, text +0x005bc0.
extern "C" unsigned cro_target_FieldRo_startjpegencoder_0002cc(void *, void *, unsigned, void *, unsigned, unsigned, unsigned, unsigned, unsigned, bool);
extern "C" void field_ro_named_requests_start_jpeg_encoder_0002cc(
    void *word_0, void *word_1, unsigned word_2, void *word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, unsigned stack_4, bool stack_5,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_startjpegencoder_0002cc(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4, stack_5));
}

// File 0x005df0, text +0x005c70.
extern "C" unsigned cro_target_FieldRo_getworkbuffersize_0002e4(void *);
extern "C" void field_ro_named_requests_get_work_buffer_size_0002e4(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_getworkbuffersize_0002e4(word_0));
}

// File 0x005eb0, text +0x005d30.
extern "C" void cro_target_FieldRo_startjpegdecodershrink_0002f4(void *, void *, unsigned, void *, unsigned, unsigned, unsigned, unsigned, bool, unsigned);
extern "C" void field_ro_named_requests_start_jpeg_decoder_shrink_0002f4(
    void *word_0, void *word_1, unsigned word_2, void *word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, bool stack_4, unsigned stack_5,
    void (*resume)())
{
    cro_target_FieldRo_startjpegdecodershrink_0002f4(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4, stack_5);
    resume();
}

// File 0x0060ec, text +0x005f6c.
extern "C" void cro_target_FieldRo_startjpegdecoder_000324(void *, void *, unsigned, void *, unsigned, unsigned, unsigned, unsigned, bool);
extern "C" void field_ro_named_requests_start_jpeg_decoder_000324(
    void *word_0, void *word_1, unsigned word_2, void *word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, bool stack_4, void (*resume)())
{
    cro_target_FieldRo_startjpegdecoder_000324(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4);
    resume();
}

// File 0x007c54, text +0x007ad4.
extern "C" void cro_target_FieldRo_initsystemasync_00049c(void *, void *, void *, void *, int);
extern "C" void field_ro_named_requests_init_system_async_00049c(
    void *word_0, void *word_1, void *word_2, void *word_3, int stack_0, void (*resume)())
{
    cro_target_FieldRo_initsystemasync_00049c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x0084f4, text +0x008374.
extern "C" void cro_target_FieldRo_getwalkspeed_0004d4(void *, void *, float);
extern "C" void field_ro_named_requests_get_walk_speed_0004d4(
    void *word_0, void *word_1, float component_0, void (*resume)())
{
    cro_target_FieldRo_getwalkspeed_0004d4(word_0, word_1, component_0);
    resume();
}

// File 0x008a10, text +0x008890.
extern "C" void cro_target_FieldRo_setrotation_0004dc(void *, float, float, float, unsigned);
extern "C" void field_ro_named_requests_set_rotation_0004dc(
    void *word_0, float component_0, float component_1, float component_2, unsigned word_1,
    void (*resume)())
{
    cro_target_FieldRo_setrotation_0004dc(word_0, component_0, component_1, component_2, word_1);
    resume();
}

// File 0x00ef00, text +0x00ed80.
extern "C" void cro_target_FieldRo_setwaitfunc_0004f4(void *, void *, WaitFunction, unsigned, void *);
extern "C" void field_ro_named_requests_set_wait_func_0004f4(
    void *word_0, void *word_1, WaitFunction word_2, unsigned word_3, void *stack_0,
    void (*resume)())
{
    cro_target_FieldRo_setwaitfunc_0004f4(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x00a3a8, text +0x00a228.
extern "C" void cro_target_FieldRo_setactioncommandtargetmove_000514(void *, unsigned, int, void *, void *, int, int, int, float);
extern "C" void field_ro_named_requests_set_action_command_target_move_000514(
    void *word_0, unsigned word_1, int word_2, void *word_3, void *stack_0, int stack_1,
    int stack_2, int stack_3, float component_0, void (*resume)())
{
    cro_target_FieldRo_setactioncommandtargetmove_000514(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, component_0);
    resume();
}

// File 0x00b00c, text +0x00ae8c.
extern "C" bool cro_target_FieldRo_ismsgupdatefuncend_000634(void *);
extern "C" void field_ro_named_requests_is_msg_update_func_end_000634(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_ismsgupdatefuncend_000634(word_0));
}

// File 0x00b050, text +0x00aed0.
extern "C" void cro_target_FieldRo_setmsgupdatefunc_00063c(void *, MessageUpdate, unsigned, void *);
extern "C" void field_ro_named_requests_set_msg_update_func_00063c(
    void *word_0, MessageUpdate word_1, unsigned word_2, void *word_3, void (*resume)())
{
    cro_target_FieldRo_setmsgupdatefunc_00063c(word_0, word_1, word_2, word_3);
    resume();
}

// File 0x00bd38, text +0x00bbb8.
extern "C" float cro_target_FieldRo_convrotationvectortoyradian_000724(void *);
extern "C" void field_ro_named_requests_conv_rotation_vector3_to_yradian_000724(
    void *word_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_convrotationvectortoyradian_000724(word_0));
}

// File 0x00bd6c, text +0x00bbec.
extern "C" float cro_target_FieldRo_convrotationquaterniontoyradian_000734(void *);
extern "C" void field_ro_named_requests_conv_rotation_quaternion_to_yradian_000734(
    void *word_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_convrotationquaterniontoyradian_000734(word_0));
}

// File 0x00cce4, text +0x00cb64.
extern "C" void * cro_target_FieldRo_createmapjumppos_0007ac(void *, unsigned short, void *, unsigned, bool, bool);
extern "C" void field_ro_named_requests_create_map_jump_pos_0007ac(
    void *word_0, unsigned short word_1, void *word_2, unsigned word_3, bool stack_0,
    bool stack_1, void (*resume)(void *))
{
    resume(cro_target_FieldRo_createmapjumppos_0007ac(word_0, word_1, word_2, word_3, stack_0, stack_1));
}

// File 0x00cd10, text +0x00cb90.
extern "C" unsigned cro_target_FieldRo_callmapjumppos_0007c4(void *, unsigned short, void *, unsigned, bool);
extern "C" void field_ro_named_requests_call_map_jump_pos_0007c4(
    void *word_0, unsigned short word_1, void *word_2, unsigned word_3, bool stack_0,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_callmapjumppos_0007c4(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x00d2a8, text +0x00d128.
extern "C" void cro_target_FieldRo_setactioncommandtargetmovewithoptionalmotion_00084c(void *, unsigned, unsigned, void *, void *);
extern "C" void field_ro_named_requests_set_action_command_target_move_with_optional_motion_00084c(
    void *word_0, unsigned word_1, unsigned word_2, void *word_3, void *stack_0,
    void (*resume)())
{
    cro_target_FieldRo_setactioncommandtargetmovewithoptionalmotion_00084c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x00db70, text +0x00d9f0.
extern "C" void cro_target_FieldRo_calceventpositionoffset_000884(void *, void *, void *);
extern "C" void field_ro_named_requests_calc_event_position_offset_000884(
    void *word_0, void *word_1, void *word_2, void (*resume)())
{
    cro_target_FieldRo_calceventpositionoffset_000884(word_0, word_1, word_2);
    resume();
}

// File 0x00e9bc, text +0x00e83c.
extern "C" bool cro_target_FieldRo_checkpokemon_000934(void *, unsigned, unsigned, void *, bool);
extern "C" void field_ro_named_requests_check_pokemon_000934(
    void *word_0, unsigned word_1, unsigned word_2, void *word_3, bool stack_0,
    void (*resume)(bool))
{
    resume(cro_target_FieldRo_checkpokemon_000934(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x00f694, text +0x00f514.
extern "C" float cro_target_FieldRo_atanfidx_00098c(float, float);
extern "C" void field_ro_named_requests_atan2_fidx_00098c(
    float component_0, float component_1, void (*resume)(float))
{
    resume(cro_target_FieldRo_atanfidx_00098c(component_0, component_1));
}

// File 0x010004, text +0x00fe84.
extern "C" void cro_target_FieldRo_registerword_000a44(void *, unsigned, void *, unsigned, unsigned);
extern "C" void field_ro_named_requests_register_word_000a44(
    void *word_0, unsigned word_1, void *word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_registerword_000a44(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x010184, text +0x010004.
extern "C" void cro_target_FieldRo_battleparamsetbattleeffect_000a5c(void *, unsigned);
extern "C" void field_ro_named_requests_battle_param_set_battle_effect_000a5c(
    void *word_0, unsigned word_1, void (*resume)())
{
    cro_target_FieldRo_battleparamsetbattleeffect_000a5c(word_0, word_1);
    resume();
}

// File 0x0101d8, text +0x010058.
extern "C" void cro_target_FieldRo_start_000a7c(void *, bool, unsigned, unsigned, int);
extern "C" void field_ro_named_requests_start_000a7c(
    void *word_0, bool word_1, unsigned word_2, unsigned word_3, int stack_0,
    void (*resume)())
{
    cro_target_FieldRo_start_000a7c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x010334, text +0x0101b4.
extern "C" void cro_target_FieldRo_setdressup_000ab4(void *, DressUpWords);
extern "C" void field_ro_named_requests_set_dressup_000ab4(
    void *word_0, DressUpWords word_1, void (*resume)())
{
    cro_target_FieldRo_setdressup_000ab4(word_0, word_1);
    resume();
}

// File 0x010da4, text +0x010c24.
extern "C" void cro_target_FieldRo_settrainereye_000b34(void *, int, void *, float, unsigned);
extern "C" void field_ro_named_requests_set_trainer_eye_000b34(
    void *word_0, int word_1, void *word_2, float component_0, unsigned word_3,
    void (*resume)())
{
    cro_target_FieldRo_settrainereye_000b34(word_0, word_1, word_2, component_0, word_3);
    resume();
}

// File 0x0112d8, text +0x011158.
extern "C" void cro_target_FieldRo_setstr_000b7c(void *, void *);
extern "C" void field_ro_named_requests_set_str_000b7c(
    void *word_0, void *word_1, void (*resume)())
{
    cro_target_FieldRo_setstr_000b7c(word_0, word_1);
    resume();
}

// File 0x01263c, text +0x0124bc.
extern "C" void cro_target_FieldRo_setactioncommandcontinuousplayback_000c1c(void *, unsigned, void *, void *, void *, void *);
extern "C" void field_ro_named_requests_set_action_command_continuous_play_back_000c1c(
    void *word_0, unsigned word_1, void *word_2, void *word_3, void *stack_0, void *stack_1,
    void (*resume)())
{
    cro_target_FieldRo_setactioncommandcontinuousplayback_000c1c(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x013784, text +0x013604.
extern "C" void cro_target_FieldRo_getdressup_000c3c(void *, void *);
extern "C" void field_ro_named_requests_get_dressup_000c3c(
    void *word_0, void *word_1, void (*resume)())
{
    cro_target_FieldRo_getdressup_000c3c(word_0, word_1);
    resume();
}

// File 0x013a8c, text +0x01390c.
extern "C" void cro_target_FieldRo_entry_000c54(void *, int, int, int, int);
extern "C" void field_ro_named_requests_entry_000c54(
    void *word_0, int word_1, int word_2, int word_3, int stack_0, void (*resume)())
{
    cro_target_FieldRo_entry_000c54(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x01555c, text +0x0153dc.
extern "C" void cro_target_FieldRo_setactioncommandstepmove_000d34(void *, unsigned, int, unsigned, int, float, int, int);
extern "C" void field_ro_named_requests_set_action_command_step_move_000d34(
    void *word_0, unsigned word_1, int word_2, unsigned word_3, int stack_0,
    float component_0, int stack_1, int stack_2, void (*resume)())
{
    cro_target_FieldRo_setactioncommandstepmove_000d34(word_0, word_1, word_2, word_3, stack_0, component_0, stack_1, stack_2);
    resume();
}

// File 0x0158f0, text +0x015770.
extern "C" void cro_target_FieldRo_setfadeparam_000d64(void *, unsigned, unsigned, void *, void *, unsigned, bool);
extern "C" void field_ro_named_requests_set_fade_param_000d64(
    void *word_0, unsigned word_1, unsigned word_2, void *word_3, void *stack_0,
    unsigned stack_1, bool stack_2, void (*resume)())
{
    cro_target_FieldRo_setfadeparam_000d64(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2);
    resume();
}

// File 0x015c60, text +0x015ae0.
extern "C" unsigned cro_target_FieldRo_selecttrainer_000dc4(void *, int);
extern "C" void field_ro_named_requests_select_trainer_000dc4(
    void *word_0, int word_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_selecttrainer_000dc4(word_0, word_1));
}

// File 0x0162b0, text +0x016130.
extern "C" void cro_target_FieldRo_set_000ed4(unsigned, unsigned short, unsigned short, unsigned short);
extern "C" void field_ro_named_requests_set_000ed4(
    unsigned word_0, unsigned short word_1, unsigned short word_2, unsigned short word_3,
    void (*resume)())
{
    cro_target_FieldRo_set_000ed4(word_0, word_1, word_2, word_3);
    resume();
}

// File 0x02292c, text +0x0227ac.
extern "C" void * cro_target_FieldRo_getinstance_000f74();
extern "C" void field_ro_named_requests_get_instance_000f74(
    void (*resume)(void *))
{
    resume(cro_target_FieldRo_getinstance_000f74());
}

// File 0x01672c, text +0x0165ac.
extern "C" unsigned cro_target_FieldRo_convertentrypartyindextoselectpartyindex_000f94(void *, unsigned);
extern "C" void field_ro_named_requests_convert_entry_party_index_to_select_party_index_000f94(
    void *word_0, unsigned word_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_convertentrypartyindextoselectpartyindex_000f94(word_0, word_1));
}

// File 0x016f80, text +0x016e00.
extern "C" void cro_target_FieldRo_initmsgdata_00103c(void *, void *);
extern "C" void field_ro_named_requests_init_msg_data_00103c(
    void *word_0, void *word_1, void (*resume)())
{
    cro_target_FieldRo_initmsgdata_00103c(word_0, word_1);
    resume();
}

// File 0x01804c, text +0x017ecc.
extern "C" unsigned cro_target_FieldRo_converttimezonetostarthour_0010fc(unsigned);
extern "C" void field_ro_named_requests_convert_time_zone_to_start_hour_0010fc(
    unsigned word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_converttimezonetostarthour_0010fc(word_0));
}

// File 0x018508, text +0x018388.
extern "C" void cro_target_FieldRo_create_00112c(void *, void *, void *, void *, void *);
extern "C" void field_ro_named_requests_create_00112c(
    void *word_0, void *word_1, void *word_2, void *word_3, void *stack_0, void (*resume)())
{
    cro_target_FieldRo_create_00112c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x0206ac, text +0x02052c.
extern "C" float cro_target_FieldRo_sinfidx_0012ec(float);
extern "C" void field_ro_named_requests_sin_fidx_0012ec(
    float component_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_sinfidx_0012ec(component_0));
}

// File 0x0213f8, text +0x021278.
extern "C" void cro_target_FieldRo_playse_0012f4(unsigned, void *, int, unsigned);
extern "C" void field_ro_named_requests_play_se_0012f4(
    unsigned word_0, void *word_1, int word_2, unsigned word_3, void (*resume)())
{
    cro_target_FieldRo_playse_0012f4(word_0, word_1, word_2, word_3);
    resume();
}

// File 0x021cdc, text +0x021b5c.
extern "C" bool cro_target_FieldRo_checkrunweakreservescript_00130c(void *);
extern "C" void field_ro_named_requests_check_run_weak_reserve_script_00130c(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_checkrunweakreservescript_00130c(word_0));
}

// File 0x021db8, text +0x021c38.
extern "C" void cro_target_FieldRo_setweakreservedscript_00131c(void *, int, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_named_requests_set_weak_reserved_script_00131c(
    void *word_0, int word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_setweakreservedscript_00131c(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x0221c0, text +0x022040.
extern "C" unsigned cro_target_FieldRo_getitemnum_001354(void *, unsigned short);
extern "C" void field_ro_named_requests_get_item_num_001354(
    void *word_0, unsigned short word_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_getitemnum_001354(word_0, word_1));
}

// File 0x022324, text +0x0221a4.
extern "C" void cro_target_FieldRo_fieldscanquery_00135c(void *, void *, void *);
extern "C" void field_ro_named_requests_field_scan_query_00135c(
    void *word_0, void *word_1, void *word_2, void (*resume)())
{
    cro_target_FieldRo_fieldscanquery_00135c(word_0, word_1, word_2);
    resume();
}

// File 0x0223fc, text +0x02227c.
extern "C" bool cro_target_FieldRo_isnaminori_001374(unsigned);
extern "C" void field_ro_named_requests_is_naminori_001374(
    unsigned word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_isnaminori_001374(word_0));
}

// File 0x022608, text +0x022488.
extern "C" unsigned cro_target_FieldRo_geteggstepcount_001384(void *);
extern "C" void field_ro_named_requests_get_egg_step_count_001384(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_geteggstepcount_001384(word_0));
}

// File 0x0229b8, text +0x022838.
extern "C" void * cro_target_FieldRo_getinstance_0013dc();
extern "C" void field_ro_named_requests_get_instance_0013dc(
    void (*resume)(void *))
{
    resume(cro_target_FieldRo_getinstance_0013dc());
}

// File 0x0229c4, text +0x022844.
extern "C" bool cro_target_FieldRo_isplaying_0013e4(void *);
extern "C" void field_ro_named_requests_is_playing_0013e4(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_isplaying_0013e4(word_0));
}

// File 0x0229e0, text +0x022860.
extern "C" bool cro_target_FieldRo_checkforceretire_0013ec(void *);
extern "C" void field_ro_named_requests_check_force_retire_0013ec(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_checkforceretire_0013ec(word_0));
}

// File 0x022a50, text +0x0228d0.
extern "C" unsigned cro_target_FieldRo_gettimelimitframe_0013fc(void *);
extern "C" void field_ro_named_requests_get_time_limit_frame_0013fc(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_gettimelimitframe_0013fc(word_0));
}

// File 0x022a6c, text +0x0228ec.
extern "C" bool cro_target_FieldRo_iskentarosuriderockbreakerallbreak_001404(void *);
extern "C" void field_ro_named_requests_is_kentarosu_ride_rock_breaker_all_break_001404(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_iskentarosuriderockbreakerallbreak_001404(word_0));
}

// File 0x0237fc, text +0x02367c.
extern "C" unsigned cro_target_FieldRo_getkawaigaristepcount_001434(void *);
extern "C" void field_ro_named_requests_get_kawaigari_step_count_001434(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_getkawaigaristepcount_001434(word_0));
}

// File 0x023864, text +0x0236e4.
extern "C" unsigned cro_target_FieldRo_getfriendlystepcount_00144c(void *);
extern "C" void field_ro_named_requests_get_friendly_step_count_00144c(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_getfriendlystepcount_00144c(word_0));
}

// File 0x023880, text +0x023700.
extern "C" void cro_target_FieldRo_setfriendlystepcount_001454(void *, unsigned short);
extern "C" void field_ro_named_requests_set_friendly_step_count_001454(
    void *word_0, unsigned short word_1, void (*resume)())
{
    cro_target_FieldRo_setfriendlystepcount_001454(word_0, word_1);
    resume();
}

// File 0x024da4, text +0x024c24.
extern "C" unsigned cro_target_FieldRo_gethitcntfromoshikaeshisceneex_0014dc(void *, void *, void *, unsigned, int, int, int);
extern "C" void field_ro_named_requests_get_hit_cnt_from_oshikaeshi_scene_ex_0014dc(
    void *word_0, void *word_1, void *word_2, unsigned word_3, int stack_0, int stack_1,
    int stack_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_gethitcntfromoshikaeshisceneex_0014dc(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2));
}

// File 0x0267d0, text +0x026650.
extern "C" unsigned cro_target_FieldRo_createdropitemdata_0015bc(void *, void *, unsigned, unsigned, void *);
extern "C" void field_ro_named_requests_create_drop_item_data_0015bc(
    void *word_0, void *word_1, unsigned word_2, unsigned word_3, void *stack_0,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_createdropitemdata_0015bc(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x02a690, text +0x02a510.
extern "C" bool cro_target_FieldRo_isenablestepjump_0015fc(void *, void *, int, int, int);
extern "C" void field_ro_named_requests_is_enable_step_jump_0015fc(
    void *word_0, void *word_1, int word_2, int word_3, int stack_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_isenablestepjump_0015fc(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x02e47c, text +0x02e2fc.
extern "C" bool cro_target_FieldRo_nngxisstereovisionallowed_001694();
extern "C" void field_ro_named_requests_nngx_is_stereo_vision_allowed_001694(
    void (*resume)(bool))
{
    resume(cro_target_FieldRo_nngxisstereovisionallowed_001694());
}

// File 0x02e4dc, text +0x02e35c.
extern "C" void cro_target_FieldRo_getstereomatrix_00169c(void *, void *, float, float, void *, void *, void *, void *);
extern "C" void field_ro_named_requests_get_stereo_matrix_00169c(
    void *word_0, void *word_1, float component_0, float component_1, void *word_2,
    void *word_3, void *stack_0, void *stack_1, void (*resume)())
{
    cro_target_FieldRo_getstereomatrix_00169c(word_0, word_1, component_0, component_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x02e7fc, text +0x02e67c.
extern "C" void cro_target_FieldRo_calldisplaylist_0016c4(void *);
extern "C" void field_ro_named_requests_call_display_list_0016c4(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_calldisplaylist_0016c4(word_0);
    resume();
}

// File 0x02e998, text +0x02e818.
extern "C" void cro_target_FieldRo_update_0016cc(void *);
extern "C" void field_ro_named_requests_update_0016cc(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_update_0016cc(word_0);
    resume();
}

// File 0x02f200, text +0x02f080.
extern "C" void cro_target_FieldRo_addreadcolorbuffertotexturecommand_0016ec(void *);
extern "C" void field_ro_named_requests_add_read_color_buffer_to_texture_command_0016ec(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_addreadcolorbuffertotexturecommand_0016ec(word_0);
    resume();
}

// File 0x02f490, text +0x02f310.
extern "C" void cro_target_FieldRo_requestout_00170c(void *, unsigned, unsigned, void *, void *, unsigned, bool);
extern "C" void field_ro_named_requests_request_out_00170c(
    void *word_0, unsigned word_1, unsigned word_2, void *word_3, void *stack_0,
    unsigned stack_1, bool stack_2, void (*resume)())
{
    cro_target_FieldRo_requestout_00170c(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2);
    resume();
}

// File 0x02fc90, text +0x02fb10.
extern "C" unsigned cro_target_FieldRo_strlen_00172c(void *);
extern "C" void field_ro_named_requests_strlen_00172c(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_strlen_00172c(word_0));
}

// File 0x02fcb0, text +0x02fb30.
extern "C" int cro_target_FieldRo_strncmp_001734(void *, void *, unsigned);
extern "C" void field_ro_named_requests_strncmp_001734(
    void *word_0, void *word_1, unsigned word_2, void (*resume)(int))
{
    resume(cro_target_FieldRo_strncmp_001734(word_0, word_1, word_2));
}

// File 0x03025c, text +0x0300dc.
extern "C" unsigned cro_target_FieldRo_gethitcntfromoshikaeshiscene_001744(void *, void *, void *);
extern "C" void field_ro_named_requests_get_hit_cnt_from_oshikaeshi_scene_001744(
    void *word_0, void *word_1, void *word_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_gethitcntfromoshikaeshiscene_001744(word_0, word_1, word_2));
}

// File 0x0338c8, text +0x033748.
extern "C" void cro_target_FieldRo_update_00176c(void *);
extern "C" void field_ro_named_requests_update_00176c(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_update_00176c(word_0);
    resume();
}

// File 0x0344b8, text +0x034338.
extern "C" void cro_target_FieldRo_setrotation_0017c4(void *, float, float, float, unsigned);
extern "C" void field_ro_named_requests_set_rotation_0017c4(
    void *word_0, float component_0, float component_1, float component_2, unsigned word_1,
    void (*resume)())
{
    cro_target_FieldRo_setrotation_0017c4(word_0, component_0, component_1, component_2, word_1);
    resume();
}

// File 0x036e3c, text +0x036cbc.
extern "C" void cro_target_FieldRo_setrotationquat_001844(void *, void *);
extern "C" void field_ro_named_requests_set_rotation_quat_001844(
    void *word_0, void *word_1, void (*resume)())
{
    cro_target_FieldRo_setrotationquat_001844(word_0, word_1);
    resume();
}

// File 0x047300, text +0x047180.
extern "C" void cro_target_FieldRo_startanimeframe_001a5c(void *, unsigned, unsigned, float, bool, bool);
extern "C" void field_ro_named_requests_start_anime_frame_001a5c(
    void *word_0, unsigned word_1, unsigned word_2, float component_0, bool word_3,
    bool stack_0, void (*resume)())
{
    cro_target_FieldRo_startanimeframe_001a5c(word_0, word_1, word_2, component_0, word_3, stack_0);
    resume();
}

// File 0x071194, text +0x071014.
extern "C" void cro_target_FieldRo_clear_001a74(void *);
extern "C" void field_ro_named_requests_clear_001a74(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_clear_001a74(word_0);
    resume();
}

// File 0x07126c, text +0x0710ec.
extern "C" void cro_target_FieldRo_initialize_001a84(void *, void *, unsigned, unsigned, unsigned, bool);
extern "C" void field_ro_named_requests_initialize_001a84(
    void *word_0, void *word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    bool stack_1, void (*resume)())
{
    cro_target_FieldRo_initialize_001a84(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x07135c, text +0x0711dc.
extern "C" bool cro_target_FieldRo_ispokemonsearchencountavoid_001a9c(void *, unsigned);
extern "C" void field_ro_named_requests_is_pokemon_search_encount_avoid_001a9c(
    void *word_0, unsigned word_1, void (*resume)(bool))
{
    resume(cro_target_FieldRo_ispokemonsearchencountavoid_001a9c(word_0, word_1));
}

// File 0x071390, text +0x071210.
extern "C" unsigned cro_target_FieldRo_setnormalencountdata_001aac(void *, void *, unsigned);
extern "C" void field_ro_named_requests_set_normal_encount_data_001aac(
    void *word_0, void *word_1, unsigned word_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_setnormalencountdata_001aac(word_0, word_1, word_2));
}

// File 0x0713b4, text +0x071234.
extern "C" void cro_target_FieldRo_callwild_001ab4(void *, void *, void *, unsigned, void *);
extern "C" void field_ro_named_requests_call_wild_001ab4(
    void *word_0, void *word_1, void *word_2, unsigned word_3, void *stack_0,
    void (*resume)())
{
    cro_target_FieldRo_callwild_001ab4(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x07166c, text +0x0714ec.
extern "C" void cro_target_FieldRo_callwildex_001acc(void *, void *, void *, unsigned, unsigned, void *);
extern "C" void field_ro_named_requests_call_wild_ex_001acc(
    void *word_0, void *word_1, void *word_2, unsigned word_3, unsigned stack_0,
    void *stack_1, void (*resume)())
{
    cro_target_FieldRo_callwildex_001acc(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x071784, text +0x071604.
extern "C" void cro_target_FieldRo_setparam_001ad4(void *, void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_named_requests_set_param_001ad4(
    void *word_0, void *word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_setparam_001ad4(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x071a5c, text +0x0718dc.
extern "C" void cro_target_FieldRo_setencountdatafromparam_001af4(void *, unsigned, unsigned char, unsigned, unsigned);
extern "C" void field_ro_named_requests_set_encount_data_from_param_001af4(
    void *word_0, unsigned word_1, unsigned char word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_setencountdatafromparam_001af4(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x04dd18, text +0x04db98.
extern "C" unsigned cro_target_FieldRo_gethitcntfromoshikaeshiscene_001b24(void *, void *, void *, unsigned, int, int, int);
extern "C" void field_ro_named_requests_get_hit_cnt_from_oshikaeshi_scene_001b24(
    void *word_0, void *word_1, void *word_2, unsigned word_3, int stack_0, int stack_1,
    int stack_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_gethitcntfromoshikaeshiscene_001b24(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2));
}

// File 0x050754, text +0x0505d4.
extern "C" unsigned cro_target_FieldRo_callproc_001b3c(void *, void *);
extern "C" void field_ro_named_requests_call_proc_001b3c(
    void *word_0, void *word_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_callproc_001b3c(word_0, word_1));
}

// File 0x051be0, text +0x051a60.
extern "C" void cro_target_FieldRo_startasynccreate_001b84(void *, void *, void *, void *, void *, void *, void *);
extern "C" void field_ro_named_requests_start_async_create_001b84(
    void *word_0, void *word_1, void *word_2, void *word_3, void *stack_0, void *stack_1,
    void *stack_2, void (*resume)())
{
    cro_target_FieldRo_startasynccreate_001b84(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2);
    resume();
}

// File 0x051cfc, text +0x051b7c.
extern "C" long long cro_target_FieldRo_aeabilasr_001b94(long long, int);
extern "C" void field_ro_named_requests_aeabi_lasr_001b94(
    long long word_0, int word_1, void (*resume)(long long))
{
    resume(cro_target_FieldRo_aeabilasr_001b94(word_0, word_1));
}

// File 0x05706c, text +0x056eec.
extern "C" void cro_target_FieldRo_getviewmatrix_001c04(void *, void *);
extern "C" void field_ro_named_requests_get_view_matrix_001c04(
    void *word_0, void *word_1, void (*resume)())
{
    cro_target_FieldRo_getviewmatrix_001c04(word_0, word_1);
    resume();
}

// File 0x059630, text +0x0594b0.
extern "C" void cro_target_FieldRo_createemittersetid_001c14(void *, void *, void *, int, int, unsigned char, unsigned);
extern "C" void field_ro_named_requests_create_emitter_set_id_001c14(
    void *word_0, void *word_1, void *word_2, int word_3, int stack_0, unsigned char stack_1,
    unsigned stack_2, void (*resume)())
{
    cro_target_FieldRo_createemittersetid_001c14(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2);
    resume();
}

// File 0x059d34, text +0x059bb4.
extern "C" void cro_target_FieldRo_setpanepos_001c24(void *, unsigned, unsigned, void *);
extern "C" void field_ro_named_requests_set_pane_pos_001c24(
    void *word_0, unsigned word_1, unsigned word_2, void *word_3, void (*resume)())
{
    cro_target_FieldRo_setpanepos_001c24(word_0, word_1, word_2, word_3);
    resume();
}

// File 0x05a16c, text +0x059fec.
extern "C" void cro_target_FieldRo_created_001c34(void *, void *, void *, unsigned, void *, unsigned, void *, unsigned, void *, void *, int, int, int);
extern "C" void field_ro_named_requests_create2_d_001c34(
    void *word_0, void *word_1, void *word_2, unsigned word_3, void *stack_0,
    unsigned stack_1, void *stack_2, unsigned stack_3, void *stack_4, void *stack_5,
    int stack_6, int stack_7, int stack_8, void (*resume)())
{
    cro_target_FieldRo_created_001c34(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4, stack_5,
        stack_6, stack_7, stack_8);
    resume();
}

// File 0x05a1a8, text +0x05a028.
extern "C" void cro_target_FieldRo_created_001c3c(void *, void *, void *, unsigned, void *, unsigned, void *, unsigned, unsigned, int, int, int);
extern "C" void field_ro_named_requests_create2_d_001c3c(
    void *word_0, void *word_1, void *word_2, unsigned word_3, void *stack_0,
    unsigned stack_1, void *stack_2, unsigned stack_3, unsigned stack_4, int stack_5,
    int stack_6, int stack_7, void (*resume)())
{
    cro_target_FieldRo_created_001c3c(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4, stack_5,
        stack_6, stack_7);
    resume();
}

// File 0x05c398, text +0x05c218.
extern "C" void cro_target_FieldRo_create_001c6c(void *, void *, void *, void *, unsigned);
extern "C" void field_ro_named_requests_create_001c6c(
    void *word_0, void *word_1, void *word_2, void *word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_create_001c6c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x05e5a0, text +0x05e420.
extern "C" void cro_target_FieldRo_loadfootsounddata_001c9c(void *, unsigned, void *);
extern "C" void field_ro_named_requests_load_foot_sound_data_001c9c(
    void *word_0, unsigned word_1, void *word_2, void (*resume)())
{
    cro_target_FieldRo_loadfootsounddata_001c9c(word_0, word_1, word_2);
    resume();
}

// File 0x05f3c0, text +0x05f240.
extern "C" bool cro_target_FieldRo_isenablegroundridebetween_001cdc(void *, void *, void *, int, int, int, int);
extern "C" void field_ro_named_requests_is_enable_ground_ride_between_001cdc(
    void *word_0, void *word_1, void *word_2, int word_3, int stack_0, int stack_1,
    int stack_2, void (*resume)(bool))
{
    resume(cro_target_FieldRo_isenablegroundridebetween_001cdc(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2));
}

// File 0x05f988, text +0x05f808.
extern "C" void cro_target_FieldRo_createpokemonrideworld_001ce4(unsigned, void *, void *);
extern "C" void field_ro_named_requests_create_pokemon_ride_world_001ce4(
    unsigned word_0, void *word_1, void *word_2, void (*resume)())
{
    cro_target_FieldRo_createpokemonrideworld_001ce4(word_0, word_1, word_2);
    resume();
}

// File 0x062dc8, text +0x062c48.
extern "C" void cro_target_FieldRo_aeabimemclr_001d14(void *, unsigned);
extern "C" void field_ro_named_requests_aeabi_memclr_001d14(
    void *word_0, unsigned word_1, void (*resume)())
{
    cro_target_FieldRo_aeabimemclr_001d14(word_0, word_1);
    resume();
}

// File 0x063cb4, text +0x063b34.
extern "C" bool cro_target_FieldRo_isenablegroundride_001d1c(void *, void *, void *, int);
extern "C" void field_ro_named_requests_is_enable_ground_ride_001d1c(
    void *word_0, void *word_1, void *word_2, int word_3, void (*resume)(bool))
{
    resume(cro_target_FieldRo_isenablegroundride_001d1c(word_0, word_1, word_2, word_3));
}

// File 0x064d78, text +0x064bf8.
extern "C" bool cro_target_FieldRo_iswater_001d3c(unsigned);
extern "C" void field_ro_named_requests_is_water_001d3c(
    unsigned word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_iswater_001d3c(word_0));
}

// File 0x0652ec, text +0x06516c.
extern "C" void cro_target_FieldRo_callevent_001d84(unsigned, void *, void *, void *);
extern "C" void field_ro_named_requests_call_event_001d84(
    unsigned word_0, void *word_1, void *word_2, void *word_3, void (*resume)())
{
    cro_target_FieldRo_callevent_001d84(word_0, word_1, word_2, word_3);
    resume();
}

// File 0x069f60, text +0x069de0.
extern "C" void cro_target_FieldRo_convertplayermotionidtoridemotionid_001dec(void *, unsigned, unsigned, void *, void *);
extern "C" void field_ro_named_requests_convert_player_motion_id_to_ride_motion_id_001dec(
    void *word_0, unsigned word_1, unsigned word_2, void *word_3, void *stack_0,
    void (*resume)())
{
    cro_target_FieldRo_convertplayermotionidtoridemotionid_001dec(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x06ae30, text +0x06acb0.
extern "C" void cro_target_FieldRo_getprojectionmatrix_001e1c(void *, void *);
extern "C" void field_ro_named_requests_get_projection_matrix_001e1c(
    void *word_0, void *word_1, void (*resume)())
{
    cro_target_FieldRo_getprojectionmatrix_001e1c(word_0, word_1);
    resume();
}

// File 0x0740ec, text +0x073f6c.
extern "C" void cro_target_FieldRo_getdatacount_001f24(void *, void *, void *);
extern "C" void field_ro_named_requests_get_data_count_001f24(
    void *word_0, void *word_1, void *word_2, void (*resume)())
{
    cro_target_FieldRo_getdatacount_001f24(word_0, word_1, word_2);
    resume();
}

// File 0x0740fc, text +0x073f7c.
extern "C" bool cro_target_FieldRo_issuccess_001f2c(void *);
extern "C" void field_ro_named_requests_is_success_001f2c(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_issuccess_001f2c(word_0));
}

// File 0x076df4, text +0x076c74.
extern "C" unsigned cro_target_FieldRo_getweather_001f44(void *, int);
extern "C" void field_ro_named_requests_get_weather_001f44(
    void *word_0, int word_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_getweather_001f44(word_0, word_1));
}

// File 0x0770dc, text +0x076f5c.
extern "C" bool cro_target_FieldRo_ischanging_001f54(void *);
extern "C" void field_ro_named_requests_is_changing_001f54(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_ischanging_001f54(word_0));
}

// File 0x07895c, text +0x0787dc.
extern "C" void cro_target_FieldRo_changesetrackvariable_001f6c(unsigned, int, int, short, int);
extern "C" void field_ro_named_requests_change_setrack_variable_001f6c(
    unsigned word_0, int word_1, int word_2, short word_3, int stack_0, void (*resume)())
{
    cro_target_FieldRo_changesetrackvariable_001f6c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x079000, text +0x078e80.
extern "C" void cro_target_FieldRo_nngxsetmemaccesspriomode_001f74(unsigned);
extern "C" void field_ro_named_requests_nngx_set_mem_access_prio_mode_001f74(
    unsigned word_0, void (*resume)())
{
    cro_target_FieldRo_nngxsetmemaccesspriomode_001f74(word_0);
    resume();
}

// File 0x0790f4, text +0x078f74.
extern "C" void cro_target_FieldRo_callzonechange_001f94(void *, void *, unsigned, unsigned short, unsigned, void *);
extern "C" void field_ro_named_requests_call_zone_change_001f94(
    void *word_0, void *word_1, unsigned word_2, unsigned short word_3, unsigned stack_0,
    void *stack_1, void (*resume)())
{
    cro_target_FieldRo_callzonechange_001f94(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x079180, text +0x079000.
extern "C" void cro_target_FieldRo_setlastzoneid_001fa4(void *, unsigned short);
extern "C" void field_ro_named_requests_set_last_zone_id_001fa4(
    void *word_0, unsigned short word_1, void (*resume)())
{
    cro_target_FieldRo_setlastzoneid_001fa4(word_0, word_1);
    resume();
}

// File 0x079314, text +0x079194.
extern "C" void cro_target_FieldRo_updateberrysstatustoexist_001fc4(void *);
extern "C" void field_ro_named_requests_update_berrys_status_to_exist_001fc4(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_updateberrysstatustoexist_001fc4(word_0);
    resume();
}

// File 0x079d44, text +0x079bc4.
extern "C" void cro_target_FieldRo_traversemodelfast_002004();
extern "C" void field_ro_named_requests_traverse_model_fast_002004(
    void (*resume)())
{
    cro_target_FieldRo_traversemodelfast_002004();
    resume();
}

// File 0x07aeb0, text +0x07ad30.
extern "C" void * cro_target_FieldRo_getworldinfo_002034(void *);
extern "C" void field_ro_named_requests_get_world_info_002034(
    void *word_0, void (*resume)(void *))
{
    resume(cro_target_FieldRo_getworldinfo_002034(word_0));
}

// File 0x07b210, text +0x07b090.
extern "C" void cro_target_FieldRo_initializemanagerresource_002044(void *, void *, void *, void *, void *, DressUpWords, int, int);
extern "C" void field_ro_named_requests_initialize_manager_resource_002044(
    void *word_0, void *word_1, void *word_2, void *word_3, void *stack_0,
    DressUpWords stack_1, int stack_2, int stack_3, void (*resume)())
{
    cro_target_FieldRo_initializemanagerresource_002044(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3);
    resume();
}

// File 0x07c47c, text +0x07c2fc.
extern "C" void cro_target_FieldRo_initialize_002124(void *);
extern "C" void field_ro_named_requests_initialize_002124(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_initialize_002124(word_0);
    resume();
}

// File 0x07d7a4, text +0x07d624.
extern "C" void cro_target_FieldRo_startasynccreate_0021ec(void *, void *, void *, void *, void *);
extern "C" void field_ro_named_requests_start_async_create_0021ec(
    void *word_0, void *word_1, void *word_2, void *word_3, void *stack_0, void (*resume)())
{
    cro_target_FieldRo_startasynccreate_0021ec(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x07da58, text +0x07d8d8.
extern "C" bool cro_target_FieldRo_isterrainblockcontrolset_002214(void *);
extern "C" void field_ro_named_requests_is_terrain_block_control_set_002214(
    void *word_0, void (*resume)(bool))
{
    resume(cro_target_FieldRo_isterrainblockcontrolset_002214(word_0));
}

// File 0x07e864, text +0x07e6e4.
extern "C" void * cro_target_FieldRo_createconstantbuffer_002274(void *, unsigned, unsigned, void *);
extern "C" void field_ro_named_requests_create_constant_buffer_002274(
    void *word_0, unsigned word_1, unsigned word_2, void *word_3, void (*resume)(void *))
{
    resume(cro_target_FieldRo_createconstantbuffer_002274(word_0, word_1, word_2, word_3));
}

// File 0x087420, text +0x0872a0.
extern "C" float cro_target_FieldRo_hardfptanf_002304(float);
extern "C" void field_ro_named_requests_hardfp_tanf_002304(
    float component_0, void (*resume)(float))
{
    resume(cro_target_FieldRo_hardfptanf_002304(component_0));
}
#endif
