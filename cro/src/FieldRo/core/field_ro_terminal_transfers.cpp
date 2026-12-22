#ifdef NON_MATCHING
// These exits transfer control without creating another return address.
// Names on imports follow the module's veneer records. Other names
// indicate the live argument prefix. Only the tail jump is placed.
// The receiving code returns directly to the enclosing caller.

// File 0x005754, text +0x0055d4.
extern "C" void cro_target_FieldRo_tailanimationloop_000274(void *, bool, unsigned, unsigned);
extern "C" void field_ro_tail_animation_loop_000274(void *owner, bool value_1, unsigned value_2, unsigned value_3)
{
    cro_target_FieldRo_tailanimationloop_000274(owner, value_1, value_2, value_3);
}

// File 0x009390, text +0x009210.
extern "C" void cro_target_FieldRo_tailchangeanimation_0004cc(void *, unsigned, bool);
extern "C" void field_ro_tail_change_animation_0004cc(void *owner, unsigned value_1, bool value_2)
{
    cro_target_FieldRo_tailchangeanimation_0004cc(owner, value_1, value_2);
}

// File 0x070294, text +0x070114.
extern "C" void cro_target_FieldRo_tailvoicevolume_000544(unsigned char, float, unsigned);
extern "C" void field_ro_tail_voice_volume_000544(unsigned char value_0, float value_1, unsigned value_2)
{
    cro_target_FieldRo_tailvoicevolume_000544(value_0, value_1, value_2);
}

// File 0x01ecd8, text +0x01eb58.
extern "C" void cro_target_FieldRo_taildestroyevent_001254(void *);
extern "C" void field_ro_tail_destroy_event_001254(void *owner)
{
    cro_target_FieldRo_taildestroyevent_001254(owner);
}

// File 0x01f4a0, text +0x01f320.
extern "C" void cro_target_FieldRo_tailcleardepthstencil_0012ac(void *, float, unsigned char);
extern "C" void field_ro_tail_clear_depth_stencil_0012ac(void *owner, float value_1, unsigned char value_2)
{
    cro_target_FieldRo_tailcleardepthstencil_0012ac(owner, value_1, value_2);
}

// File 0x0238dc, text +0x02375c.
extern "C" void cro_target_FieldRo_tailfriendlystepcount_001454(void *, unsigned short);
extern "C" void field_ro_tail_friendly_step_count_001454(void *owner, unsigned short value_1)
{
    cro_target_FieldRo_tailfriendlystepcount_001454(owner, value_1);
}

// File 0x025a1c, text +0x02589c.
extern "C" void cro_target_FieldRo_taildestroyrenderpipeline_00158c(void *);
extern "C" void field_ro_tail_destroy_render_pipeline_00158c(void *owner)
{
    cro_target_FieldRo_taildestroyrenderpipeline_00158c(owner);
}

// File 0x0863fc, text +0x08627c.
extern "C" void cro_target_FieldRo_tailcameraanimation_001824(void *);
extern "C" void field_ro_tail_camera_animation_001824(void *owner)
{
    cro_target_FieldRo_tailcameraanimation_001824(owner);
}

// File 0x092480, text +0x092300.
extern "C" void cro_target_FieldRo_tailguardrelease_001904(void *);
extern "C" void field_ro_tail_guard_release_001904(void *owner)
{
    cro_target_FieldRo_tailguardrelease_001904(owner);
}

// File 0x041730, text +0x0415b0.
extern "C" void cro_target_FieldRo_tailmaterialcolor_00195c(void *, int, int, float, float, float, float);
extern "C" void field_ro_tail_material_color_00195c(void *owner, int value_1, int value_2,
    float value_3, float value_4, float value_5, float value_6)
{
    cro_target_FieldRo_tailmaterialcolor_00195c(owner, value_1, value_2, value_3, value_4, value_5, value_6);
}

// File 0x043888, text +0x043708.
extern "C" void cro_target_FieldRo_tailanimationframe_001a04(void *, unsigned, unsigned, float);
extern "C" void field_ro_tail_animation_frame_001a04(void *owner, unsigned value_1, unsigned value_2, float value_3)
{
    cro_target_FieldRo_tailanimationframe_001a04(owner, value_1, value_2, value_3);
}

// File 0x0439d4, text +0x043854.
extern "C" void cro_target_FieldRo_tailtextboxstring_001a1c(void *, void *, void *);
extern "C" void field_ro_tail_text_box_string_001a1c(void *owner, void *value_1, void *value_2)
{
    cro_target_FieldRo_tailtextboxstring_001a1c(owner, value_1, value_2);
}

// File 0x0715fc, text +0x07147c.
extern "C" void cro_target_FieldRo_tailencounterprobability_001ac4(void *, bool, bool, void *);
extern "C" void field_ro_tail_encounter_probability_001ac4(void *owner, bool value_1, bool value_2, void *value_3)
{
    cro_target_FieldRo_tailencounterprobability_001ac4(owner, value_1, value_2, value_3);
}

// File 0x0718d4, text +0x071754.
extern "C" void cro_target_FieldRo_tailfirstencounter_001adc(void *);
extern "C" void field_ro_tail_first_encounter_001adc(void *owner)
{
    cro_target_FieldRo_tailfirstencounter_001adc(owner);
}

// File 0x050774, text +0x0505f4.
extern "C" void cro_target_FieldRo_tailfieldmenu_001b44(void *, void *);
extern "C" void field_ro_tail_field_menu_001b44(void *owner, void *value_1)
{
    cro_target_FieldRo_tailfieldmenu_001b44(owner, value_1);
}

// File 0x051904, text +0x051784.
extern "C" void cro_target_FieldRo_tailforwardmember_001b6c(void *);
extern "C" void field_ro_tail_forward_member_001b6c(void *owner)
{
    cro_target_FieldRo_tailforwardmember_001b6c(owner);
}

// File 0x0695ac, text +0x06942c.
extern "C" void cro_target_FieldRo_tailrideparameters_001cd4(unsigned, bool, void *);
extern "C" void field_ro_tail_ride_parameters_001cd4(unsigned value_0, bool value_1, void *value_2)
{
    cro_target_FieldRo_tailrideparameters_001cd4(value_0, value_1, value_2);
}

// File 0x05faac, text +0x05f92c.
extern "C" void cro_target_FieldRo_tailseamusic_001cf4();
extern "C" void field_ro_tail_sea_music_001cf4()
{
    cro_target_FieldRo_tailseamusic_001cf4();
}

// File 0x05fab8, text +0x05f938.
extern "C" void cro_target_FieldRo_taillandmusic_001cfc();
extern "C" void field_ro_tail_land_music_001cfc()
{
    cro_target_FieldRo_taillandmusic_001cfc();
}

// File 0x06b2dc, text +0x06b15c.
extern "C" void cro_target_FieldRo_tailanimationspeed_001e24(void *, float);
extern "C" void field_ro_tail_animation_speed_001e24(void *owner, float value_1)
{
    cro_target_FieldRo_tailanimationspeed_001e24(owner, value_1);
}

// File 0x06eb94, text +0x06ea14.
extern "C" void cro_target_FieldRo_tailspringvalues_001e8c(void *, float, float);
extern "C" void field_ro_tail_spring_values_001e8c(void *owner, float value_1, float value_2)
{
    cro_target_FieldRo_tailspringvalues_001e8c(owner, value_1, value_2);
}

// File 0x077058, text +0x076ed8.
extern "C" void cro_target_FieldRo_tailchangesky_001f5c(void *, unsigned);
extern "C" void field_ro_tail_change_sky_001f5c(void *owner, unsigned value_1)
{
    cro_target_FieldRo_tailchangesky_001f5c(owner, value_1);
}

// File 0x07de10, text +0x07dc90.
extern "C" void cro_target_FieldRo_tailshoppredraw_002254(void *);
extern "C" void field_ro_tail_shop_pre_draw_002254(void *owner)
{
    cro_target_FieldRo_tailshoppredraw_002254(owner);
}

// File 0x0839a0, text +0x083820.
extern "C" void cro_target_FieldRo_tailforwardmember_0022d4(void *);
extern "C" void field_ro_tail_forward_member_0022d4(void *owner)
{
    cro_target_FieldRo_tailforwardmember_0022d4(owner);
}

// File 0x083bc4, text +0x083a44.
extern "C" void cro_target_FieldRo_taildraw_0022f4(void *, unsigned);
extern "C" void field_ro_tail_draw_0022f4(void *owner, unsigned value_1)
{
    cro_target_FieldRo_taildraw_0022f4(owner, value_1);
}

// File 0x04c174, text +0x04bff4.
extern "C" void cro_target_FieldRo_tailforwardpair_04c598(void *, unsigned);
extern "C" void field_ro_tail_forward_pair_04c598(void *owner, unsigned value_1)
{
    cro_target_FieldRo_tailforwardpair_04c598(owner, value_1);
}

// File 0x08bedc, text +0x08bd5c.
extern "C" void cro_target_FieldRo_tailforwardwords_04ce38(void *, unsigned, unsigned);
extern "C" void field_ro_tail_forward_words_04ce38(void *owner, unsigned value_1, unsigned value_2)
{
    cro_target_FieldRo_tailforwardwords_04ce38(owner, value_1, value_2);
}

// File 0x08b840, text +0x08b6c0.
extern "C" void cro_target_FieldRo_tailforwardowner_04d3a0(void *);
extern "C" void field_ro_tail_forward_owner_04d3a0(void *owner)
{
    cro_target_FieldRo_tailforwardowner_04d3a0(owner);
}

// File 0x04c870, text +0x04c6f0.
extern "C" void cro_target_FieldRo_tailforwardwords_050e64(void *, unsigned, unsigned);
extern "C" void field_ro_tail_forward_words_050e64(void *owner, unsigned value_1, unsigned value_2)
{
    cro_target_FieldRo_tailforwardwords_050e64(owner, value_1, value_2);
}

// File 0x07ee9c, text +0x07ed1c.
extern "C" void cro_target_FieldRo_tailforwardowner_0511b0(void *);
extern "C" void field_ro_tail_forward_owner_0511b0(void *owner)
{
    cro_target_FieldRo_tailforwardowner_0511b0(owner);
}

// File 0x053abc, text +0x05393c.
extern "C" void cro_target_FieldRo_tailforwardowner_054470(void *);
extern "C" void field_ro_tail_forward_owner_054470(void *owner)
{
    cro_target_FieldRo_tailforwardowner_054470(owner);
}

// File 0x0546ec, text +0x05456c.
extern "C" void cro_target_FieldRo_tailforwardowner_054548(void *);
extern "C" void field_ro_tail_forward_owner_054548(void *owner)
{
    cro_target_FieldRo_tailforwardowner_054548(owner);
}

// File 0x055e78, text +0x055cf8.
extern "C" void cro_target_FieldRo_tailforwardowner_056010(void *);
extern "C" void field_ro_tail_forward_owner_056010(void *owner)
{
    cro_target_FieldRo_tailforwardowner_056010(owner);
}

// File 0x0572c4, text +0x057144.
extern "C" void cro_target_FieldRo_tailforwardowner_057764(void *);
extern "C" void field_ro_tail_forward_owner_057764(void *owner)
{
    cro_target_FieldRo_tailforwardowner_057764(owner);
}

// File 0x046c44, text +0x046ac4.
extern "C" void cro_target_FieldRo_tailforwardowner_058140(void *);
extern "C" void field_ro_tail_forward_owner_058140(void *owner)
{
    cro_target_FieldRo_tailforwardowner_058140(owner);
}

// File 0x03f424, text +0x03f2a4.
extern "C" void cro_target_FieldRo_tailforwardwords_05815c(void *, unsigned, unsigned, unsigned);
extern "C" void field_ro_tail_forward_words_05815c(void *owner, unsigned value_1, unsigned value_2, unsigned value_3)
{
    cro_target_FieldRo_tailforwardwords_05815c(owner, value_1, value_2, value_3);
}

// File 0x03a368, text +0x03a1e8.
extern "C" void cro_target_FieldRo_tailforwardrecord_05a064(void *, unsigned, void *);
extern "C" void field_ro_tail_forward_record_05a064(void *owner, unsigned value_1, void *value_2)
{
    cro_target_FieldRo_tailforwardrecord_05a064(owner, value_1, value_2);
}

// File 0x02b180, text +0x02b000.
extern "C" void cro_target_FieldRo_tailforwardowner_0628bc(void *);
extern "C" void field_ro_tail_forward_owner_0628bc(void *owner)
{
    cro_target_FieldRo_tailforwardowner_0628bc(owner);
}

// File 0x01dce0, text +0x01db60.
extern "C" void cro_target_FieldRo_tailforwardowner_066de0(void *);
extern "C" void field_ro_tail_forward_owner_066de0(void *owner)
{
    cro_target_FieldRo_tailforwardowner_066de0(owner);
}

// File 0x04cba8, text +0x04ca28.
extern "C" void cro_target_FieldRo_tailforwardvalue_06741c(void *, float);
extern "C" void field_ro_tail_forward_value_06741c(void *owner, float value_1)
{
    cro_target_FieldRo_tailforwardvalue_06741c(owner, value_1);
}

// File 0x019630, text +0x0194b0.
extern "C" void cro_target_FieldRo_tailforwardcomponents_0684f4(void *, unsigned, unsigned, float);
extern "C" void field_ro_tail_forward_components_0684f4(void *owner, unsigned value_1, unsigned value_2, float value_3)
{
    cro_target_FieldRo_tailforwardcomponents_0684f4(owner, value_1, value_2, value_3);
}

// File 0x01aaf8, text +0x01a978.
extern "C" void cro_target_FieldRo_tailforwardcomponents_068984(void *, unsigned, unsigned, float);
extern "C" void field_ro_tail_forward_components_068984(void *owner, unsigned value_1, unsigned value_2, float value_3)
{
    cro_target_FieldRo_tailforwardcomponents_068984(owner, value_1, value_2, value_3);
}

// File 0x008f7c, text +0x008dfc.
extern "C" void cro_target_FieldRo_tailforwardpair_06e40c(void *, void *);
extern "C" void field_ro_tail_forward_pair_06e40c(void *owner, void *value_1)
{
    cro_target_FieldRo_tailforwardpair_06e40c(owner, value_1);
}

// File 0x009118, text +0x008f98.
extern "C" void cro_target_FieldRo_tailsetflag_06eaac(void *, unsigned);
extern "C" void field_ro_tail_set_flag_06eaac(void *owner, unsigned value_1)
{
    cro_target_FieldRo_tailsetflag_06eaac(owner, value_1);
}
#endif
