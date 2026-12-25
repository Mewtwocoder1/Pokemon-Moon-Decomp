#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
extern "C" {
bool cro_target_FieldRo_call_050cc0(void *);
bool cro_target_FieldRo_call_06ea94(void *);
bool cro_target_FieldRo_check_000cfc(void *, uint16_t, void *);
bool cro_target_FieldRo_check_064288(void *);
bool cro_target_FieldRo_created_0010f4(void *);
bool cro_target_FieldRo_end_00166c(void *, unsigned);
bool cro_target_FieldRo_end_001934(void *, unsigned, unsigned);
bool cro_target_FieldRo_exists_0014b4(uint16_t, void *);
bool cro_target_FieldRo_loaded_000d44(void *, unsigned);
bool cro_target_FieldRo_nested_06ff04(void *);
bool cro_target_FieldRo_stick_001834(void *);
bool cro_target_FieldRo_timejump_000ce4(uint16_t, void *);
float cro_target_FieldRo_call_05bbfc(void *, float);
float cro_target_FieldRo_cos_0001ac(float);
float cro_target_FieldRo_frame_00034c(void *, unsigned, unsigned);
float cro_target_FieldRo_frame_001114(void *, unsigned, unsigned);
float cro_target_FieldRo_frame_001134(void *);
float cro_target_FieldRo_power_0012dc(float, float);
float cro_target_FieldRo_sin_0001b4(float);
int cro_target_FieldRo_coords_054ab8(void *, unsigned, void *, void *);
int cro_target_FieldRo_mode_06a088(void *);
int cro_target_FieldRo_read_05a408(void *, void *);
unsigned cro_target_FieldRo_animation_000994(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_anime_06e83c(void *);
unsigned cro_target_FieldRo_bgm_0005c4(void *, uint16_t, unsigned, bool);
unsigned cro_target_FieldRo_bgm_0005cc(void *);
unsigned cro_target_FieldRo_call_01ee10(void *, unsigned, unsigned, void *);
unsigned cro_target_FieldRo_call_05084c(void *);
unsigned cro_target_FieldRo_call_06d414(void *, unsigned);
unsigned cro_target_FieldRo_call_0825b4(void *);
unsigned cro_target_FieldRo_call_086f50(void *);
unsigned cro_target_FieldRo_call_087514(void *);
unsigned cro_target_FieldRo_call_087ab8(void *);
unsigned cro_target_FieldRo_canattach_062a98(void *);
unsigned cro_target_FieldRo_count_00127c(void *);
unsigned cro_target_FieldRo_count_06246c(void *);
unsigned cro_target_FieldRo_count_064cdc(void *);
unsigned cro_target_FieldRo_egg_00091c(void *, unsigned);
unsigned cro_target_FieldRo_form_0005bc(void *);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_get_06afb4(void *);
unsigned cro_target_FieldRo_main_001b64(void *);
unsigned cro_target_FieldRo_msgid_00087c(uint16_t, uint8_t, void *);
unsigned cro_target_FieldRo_one_00067c(unsigned);
unsigned cro_target_FieldRo_one_000f7c(unsigned);
unsigned cro_target_FieldRo_one_00149c(unsigned);
unsigned cro_target_FieldRo_one_00189c(unsigned);
unsigned cro_target_FieldRo_one_0018ec(unsigned);
unsigned cro_target_FieldRo_one_0683e4(unsigned);
unsigned cro_target_FieldRo_one_06aa64(unsigned);
unsigned cro_target_FieldRo_one_070c14(unsigned);
unsigned cro_target_FieldRo_rand_000374(unsigned);
unsigned cro_target_FieldRo_ride_000764(void *);
unsigned cro_target_FieldRo_size_00022c(void *, unsigned);
unsigned cro_target_FieldRo_test_064bc0(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_three_000d2c(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_three_00110c(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_two_00068c(unsigned, unsigned);
unsigned cro_target_FieldRo_two_000db4(unsigned, unsigned);
void * cro_target_FieldRo_actionwork_002294(void *, unsigned);
void * cro_target_FieldRo_alloc_000194(unsigned, void *);
void * cro_target_FieldRo_alloc_000474(unsigned, void *);
void * cro_target_FieldRo_allocator_001884(void *, void *);
void * cro_target_FieldRo_alt_0006e4(unsigned);
void * cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
void * cro_target_FieldRo_call_008330(void *);
void * cro_target_FieldRo_call_028a54(void *, unsigned);
void * cro_target_FieldRo_call_03bbd4(void *);
void * cro_target_FieldRo_call_03d2b8(void *);
void * cro_target_FieldRo_call_03f778(void *);
void * cro_target_FieldRo_call_0442d0(void *);
void * cro_target_FieldRo_call_047450(void *);
void * cro_target_FieldRo_call_04901c(void *);
void * cro_target_FieldRo_call_05d2b4(void *, unsigned);
void * cro_target_FieldRo_call_061544(void *, void *);
void * cro_target_FieldRo_call_061740(void *, void *, unsigned);
void * cro_target_FieldRo_call_061ee8(void *, unsigned);
void * cro_target_FieldRo_call_06213c(void *, unsigned);
void * cro_target_FieldRo_call_0623f8(void *, unsigned);
void * cro_target_FieldRo_call_0624f0(void *, unsigned);
void * cro_target_FieldRo_call_06264c(void *);
void * cro_target_FieldRo_call_062ab4(void *, unsigned, float, uint8_t);
void * cro_target_FieldRo_call_065b74(void *, unsigned);
void * cro_target_FieldRo_call_0662e0(void *, unsigned);
void * cro_target_FieldRo_call_066ab8(void *, unsigned);
void * cro_target_FieldRo_call_068218(void *);
void * cro_target_FieldRo_call_068ad0(void *);
void * cro_target_FieldRo_call_0853f8(void *, unsigned);
void * cro_target_FieldRo_call_08796c(void *);
void * cro_target_FieldRo_call_087e14(void *, unsigned);
void * cro_target_FieldRo_construct_001534(void *);
void * cro_target_FieldRo_destroy_00037c(void *);
void * cro_target_FieldRo_destroy_000384(void *);
void * cro_target_FieldRo_destroy_001874(void *);
void * cro_target_FieldRo_event_000ad4(void *, void *);
void * cro_target_FieldRo_fade_0011f4();
void * cro_target_FieldRo_file_000494(void *);
void * cro_target_FieldRo_find_00056c(void *, unsigned);
void * cro_target_FieldRo_get_062554(void *, unsigned);
void * cro_target_FieldRo_heap_0006b4(int);
void * cro_target_FieldRo_heap_000acc(void *);
void * cro_target_FieldRo_heapend_0010d4(void *);
void * cro_target_FieldRo_index_0001e4(void *, unsigned);
void * cro_target_FieldRo_init_00223c(void *);
void * cro_target_FieldRo_initialize_001094(void *);
void * cro_target_FieldRo_initialize_0010e4(void *, void *, void *, void *);
void * cro_target_FieldRo_initialize_001124(void *);
void * cro_target_FieldRo_initialize_0011a4(void *);
void * cro_target_FieldRo_initialize_05a048(void *);
void * cro_target_FieldRo_initialize_061d7c(void *);
void * cro_target_FieldRo_initialize_066da8(void *);
void * cro_target_FieldRo_lookup_06631c(void *, unsigned, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_process_001b5c(void *);
void * cro_target_FieldRo_query_00074c(unsigned);
void * cro_target_FieldRo_readwork_001b1c(void *, unsigned);
void * cro_target_FieldRo_resource_062524(void *, void *);
void * cro_target_FieldRo_resource_0853a0(void *, void *);
void * cro_target_FieldRo_ro_00120c();
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_script_0004ec();
void * cro_target_FieldRo_singleton_00048c();
void * cro_target_FieldRo_view_00191c(void *);
void cro_target_FieldRo_accessor_0001d4(void *);
void cro_target_FieldRo_accessor_0001dc(void *, void *);
void cro_target_FieldRo_assert_0001fc(void *, unsigned, int, void *);
void cro_target_FieldRo_attach_0644bc(void *, void *);
void cro_target_FieldRo_call_006a5c(void *, void *);
void cro_target_FieldRo_call_016ac4(void *, unsigned, unsigned);
void cro_target_FieldRo_call_016ae0(void *, unsigned);
void cro_target_FieldRo_call_01c66c(void *);
void cro_target_FieldRo_call_01d1d4(void *);
void cro_target_FieldRo_call_01fb3c(void *, void *);
void cro_target_FieldRo_call_01fb70(void *);
void cro_target_FieldRo_call_01fb98(void *);
void cro_target_FieldRo_call_0255e8(void *, int);
void cro_target_FieldRo_call_026c80(void *);
void cro_target_FieldRo_call_026e70(void *);
void cro_target_FieldRo_call_026eb8(void *);
void cro_target_FieldRo_call_027028(void *);
void cro_target_FieldRo_call_0286e0(void *);
void cro_target_FieldRo_call_028988(void *);
void cro_target_FieldRo_call_028b0c(void *);
void cro_target_FieldRo_call_028d84(void *);
void cro_target_FieldRo_call_028eb4(void *);
void cro_target_FieldRo_call_028eec(void *);
void cro_target_FieldRo_call_028f24(void *);
void cro_target_FieldRo_call_0290f0(void *);
void cro_target_FieldRo_call_029128(void *);
void cro_target_FieldRo_call_0293bc(void *);
void cro_target_FieldRo_call_03edf8(void *, unsigned, unsigned);
void cro_target_FieldRo_call_04b490(void *, void *);
void cro_target_FieldRo_call_04b640(void *, void *);
void cro_target_FieldRo_call_04ca58(void *, int);
void cro_target_FieldRo_call_04d48c(void *, int);
void cro_target_FieldRo_call_04d4bc(void *);
void cro_target_FieldRo_call_04d50c(void *);
void cro_target_FieldRo_call_0512e4(void *, bool);
void cro_target_FieldRo_call_05135c(void *, bool);
void cro_target_FieldRo_call_053ee8(void *);
void cro_target_FieldRo_call_053f40(void *);
void cro_target_FieldRo_call_053fa0(void *);
void cro_target_FieldRo_call_053fe0(void *);
void cro_target_FieldRo_call_054038(void *);
void cro_target_FieldRo_call_054090(void *);
void cro_target_FieldRo_call_0540e8(void *);
void cro_target_FieldRo_call_054618(void *, uint8_t);
void cro_target_FieldRo_call_054aa0(void *, unsigned);
void cro_target_FieldRo_call_05d5c0(void *, unsigned, void *);
void cro_target_FieldRo_call_05dd00(void *);
void cro_target_FieldRo_call_0657ec(void *);
void cro_target_FieldRo_call_065838(void *);
void cro_target_FieldRo_call_066af4(void *, void *);
void cro_target_FieldRo_call_069db4(void *, void *, unsigned);
void cro_target_FieldRo_call_07034c(void *, void *, void *);
void cro_target_FieldRo_call_075298(void *);
void cro_target_FieldRo_call_0752f4(void *);
void cro_target_FieldRo_call_083894(void *, uint8_t);
void cro_target_FieldRo_clear_000c74(void *);
void cro_target_FieldRo_clear_0011ac(void *, unsigned);
void cro_target_FieldRo_create_05fdfc(void *, unsigned, void *, bool);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_deletearray_00045c(void *);
void cro_target_FieldRo_deleteheap_00119c(void *);
void cro_target_FieldRo_destroy_00025c(void *);
void cro_target_FieldRo_destroy_0018f4(void *);
void cro_target_FieldRo_destroy_061608(void *);
void cro_target_FieldRo_detach_064684(void *, void *);
void cro_target_FieldRo_dispose_001214(void *, void *);
void cro_target_FieldRo_dispose_05617c(void *, void *);
void cro_target_FieldRo_drop_00099c(void *, unsigned);
void cro_target_FieldRo_enable_055ecc(void *, unsigned);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_flag_04fe94(void *, unsigned, unsigned);
void cro_target_FieldRo_forward_068210(void *, void *);
void cro_target_FieldRo_free_0001c4(void *);
void cro_target_FieldRo_heap_0010cc(void *);
void cro_target_FieldRo_init_062578(void *);
void cro_target_FieldRo_init_064890(void *);
void cro_target_FieldRo_initialize_000614(void *, uint8_t, void *);
void cro_target_FieldRo_initialize_00183c(void *);
void cro_target_FieldRo_initialize_050f1c(void *, unsigned, unsigned, unsigned);
void cro_target_FieldRo_matrix_06dc4c(void *, void *, unsigned);
void cro_target_FieldRo_memcpy_00036c(void *, void *, unsigned);
void cro_target_FieldRo_message_000ffc(void *, unsigned, void *);
void cro_target_FieldRo_message_001004(void *);
void cro_target_FieldRo_mode_000744(void *, unsigned);
void cro_target_FieldRo_move_000cf4(void *, void *);
void cro_target_FieldRo_multiply_060efc(void *, void *, void *);
void cro_target_FieldRo_multiply_070468(void *, void *, void *);
void cro_target_FieldRo_option_06aa84(void *, bool);
void cro_target_FieldRo_position_06a808(void *, void *);
void cro_target_FieldRo_prepare_056fe0(void *, void *, void *);
void cro_target_FieldRo_record_00125c(unsigned);
void cro_target_FieldRo_refresh_056290(void *);
void cro_target_FieldRo_register_0009bc(void *, unsigned, unsigned);
void cro_target_FieldRo_release_06fe6c(void *, void *);
void cro_target_FieldRo_remove_0010c4(void *);
void cro_target_FieldRo_reset_0008dc(void *, unsigned, int, unsigned);
void cro_target_FieldRo_reset_05a47c(void *);
void cro_target_FieldRo_reset_067718(void *);
void cro_target_FieldRo_rotation_05dc74(void *, void *, float);
void cro_target_FieldRo_rotationx_0704d0(void *, float);
void cro_target_FieldRo_rotationy_070560(void *, float);
void cro_target_FieldRo_rotationz_0705f0(void *, float);
void cro_target_FieldRo_scale_0019fc(void *, float, float, float);
void cro_target_FieldRo_set_000d14(void *, unsigned, int, float);
void cro_target_FieldRo_set_000d1c(void *, int, float);
void cro_target_FieldRo_set_000d24(void *, int, float);
void cro_target_FieldRo_set_06df9c(void *, unsigned);
void cro_target_FieldRo_setframe_001994(void *, unsigned, unsigned, float);
void cro_target_FieldRo_setrotation_000bfc(void *, void *);
void cro_target_FieldRo_start_0013d4();
void cro_target_FieldRo_start_0642f8(void *, void *);
void cro_target_FieldRo_stop_000624(void *, unsigned, void *);
void cro_target_FieldRo_stop_001974(void *, unsigned, unsigned, bool);
void cro_target_FieldRo_temp_0006ec(void *, uint16_t, unsigned);
void cro_target_FieldRo_time_000bac(void *);
void cro_target_FieldRo_time_000bb4(void *);
void cro_target_FieldRo_time_000bc4(void *);
void cro_target_FieldRo_transform_070370(void *, float, float, float);
void cro_target_FieldRo_two_06fbf4(void *, void *);
void cro_target_FieldRo_unlink_06643c(void *);
void cro_target_FieldRo_update_00161c(void *, void *);
void cro_target_FieldRo_update_001624(void *, void *);
void cro_target_FieldRo_update_054cd4(void *);
void cro_target_FieldRo_update_06a110(void *, unsigned);
void cro_target_FieldRo_update_06ff48(void *);
void cro_target_FieldRo_vecdelete_0011b4(void *, void *);
void cro_target_FieldRo_visit_061b80(void *);
void cro_target_FieldRo_visit_066070(void *);
}

// File 0x0048ac, text +0x00472c.
extern "C" unsigned field_ro_direct_request_at_0048ac(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_one_070c14(retained_0);
    __nop();
    return result;
}

// File 0x00498c, text +0x00480c.
extern "C" float field_ro_direct_request_at_00498c(float component_0)
{
    float result = cro_target_FieldRo_cos_0001ac(component_0);
    __nop();
    return result;
}

// File 0x004998, text +0x004818.
extern "C" float field_ro_direct_request_at_004998(float component_0)
{
    float result = cro_target_FieldRo_sin_0001b4(component_0);
    __nop();
    return result;
}

// File 0x0049b4, text +0x004834.
extern "C" void * field_ro_direct_request_at_0049b4(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 16u, 3u);
    __nop();
    return result;
}

// File 0x004ae8, text +0x004968.
extern "C" void * field_ro_direct_request_at_004ae8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 16u, retained_3);
    __nop();
    return result;
}

// File 0x004f98, text +0x004e18.
extern "C" void field_ro_direct_request_at_004f98(uintptr_t retained_0, float component_0, float component_1, float component_2)
{
    cro_target_FieldRo_transform_070370(reinterpret_cast<void *>(retained_0), component_0, component_1, component_2);
    __nop();
}

// File 0x005340, text +0x0051c0.
extern "C" void field_ro_direct_request_at_005340(uintptr_t retained_0)
{
    cro_target_FieldRo_accessor_0001d4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x00534c, text +0x0051cc.
extern "C" void field_ro_direct_request_at_00534c(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_accessor_0001dc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x005358, text +0x0051d8.
extern "C" void * field_ro_direct_request_at_005358(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x00539c, text +0x00521c.
extern "C" void field_ro_direct_request_at_00539c()
{
    cro_target_FieldRo_assert_0001fc(0, 0u, static_cast<int>(0u), 0);
    __nop();
}

// File 0x005464, text +0x0052e4.
extern "C" unsigned field_ro_direct_request_at_005464(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x00557c, text +0x0053fc.
extern "C" void field_ro_direct_request_at_00557c(uintptr_t retained_0)
{
    cro_target_FieldRo_destroy_00025c(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0057bc, text +0x00563c.
extern "C" void field_ro_direct_request_at_0057bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_call_07034c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x00595c, text +0x0057dc.
extern "C" void * field_ro_direct_request_at_00595c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_08796c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x005d68, text +0x005be8.
extern "C" void field_ro_direct_request_at_005d68(uintptr_t retained_0)
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>(retained_0));
}

// File 0x005ef4, text +0x005d74.
extern "C" void * field_ro_direct_request_at_005ef4(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(136u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x0060f8, text +0x005f78.
extern "C" void field_ro_direct_request_at_0060f8(uintptr_t retained_0)
{
    cro_target_FieldRo_free_0001c4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x006248, text +0x0060c8.
extern "C" void * field_ro_direct_request_at_006248(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(40u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x00629c, text +0x00611c.
extern "C" void * field_ro_direct_request_at_00629c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(84u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x006758, text +0x0065d8.
extern "C" unsigned field_ro_direct_request_at_006758(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_rand_000374(retained_0);
    __nop();
    return result;
}

// File 0x0067a0, text +0x006620.
extern "C" void * field_ro_direct_request_at_0067a0(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_destroy_00037c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0067a4, text +0x006624.
extern "C" void * field_ro_direct_request_at_0067a4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_destroy_000384(reinterpret_cast<void *>((retained_0 - 48u)));
    __nop();
    return result;
}

// File 0x0074d4, text +0x007354.
extern "C" void field_ro_direct_request_at_0074d4(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_006a5c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x0075fc, text +0x00747c.
extern "C" void * field_ro_direct_request_at_0075fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007c38, text +0x007ab8.
extern "C" void * field_ro_direct_request_at_007c38()
{
    void * result = cro_target_FieldRo_singleton_00048c();
    __nop();
    return result;
}

// File 0x007c3c, text +0x007abc.
extern "C" void * field_ro_direct_request_at_007c3c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_file_000494(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x007f20, text +0x007da0.
extern "C" bool field_ro_direct_request_at_007f20(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_nested_06ff04(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x008378, text +0x0081f8.
extern "C" void * field_ro_direct_request_at_008378(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_alloc_000194(20u, reinterpret_cast<void *>(retained_2));
    __nop();
    return result;
}

// File 0x008f84, text +0x008e04.
extern "C" bool field_ro_direct_request_at_008f84(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_call_06ea94(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0091c4, text +0x009044.
extern "C" void * field_ro_direct_request_at_0091c4(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(20u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x009418, text +0x009298.
extern "C" unsigned field_ro_direct_request_at_009418(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_anime_06e83c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0095d0, text +0x009450.
extern "C" unsigned field_ro_direct_request_at_0095d0()
{
    unsigned result = cro_target_FieldRo_rand_000374(100u);
    __nop();
    return result;
}

// File 0x00a21c, text +0x00a09c.
extern "C" void * field_ro_direct_request_at_00a21c(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 20u)), reinterpret_cast<void *>(retained_1), 12u, 3u);
    __nop();
    return result;
}

// File 0x00a804, text +0x00a684.
extern "C" void * field_ro_direct_request_at_00a804()
{
    void * result = cro_target_FieldRo_script_0004ec();
    __nop();
    return result;
}

// File 0x00ab68, text +0x00a9e8.
extern "C" void field_ro_direct_request_at_00ab68(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_set_06df9c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
}

// File 0x00ac14, text +0x00aa94.
extern "C" unsigned field_ro_direct_request_at_00ac14(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_form_0005bc(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x00ac38, text +0x00aab8.
extern "C" unsigned field_ro_direct_request_at_00ac38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_FieldRo_bgm_0005c4(reinterpret_cast<void *>(retained_0), static_cast<uint16_t>(retained_1), retained_2, static_cast<bool>(retained_3));
}

// File 0x00ac40, text +0x00aac0.
extern "C" unsigned field_ro_direct_request_at_00ac40(uintptr_t retained_0)
{
    return cro_target_FieldRo_bgm_0005cc(reinterpret_cast<void *>(retained_0));
}

// File 0x00af04, text +0x00ad84.
extern "C" void field_ro_direct_request_at_00af04()
{
    cro_target_FieldRo_stop_000624(0, 0u, 0);
    __nop();
}

// File 0x00b718, text +0x00b598.
extern "C" void * field_ro_direct_request_at_00b718()
{
    void * result = cro_target_FieldRo_heap_0006b4(static_cast<int>(11u));
    __nop();
    return result;
}

// File 0x00b7ac, text +0x00b62c.
extern "C" void * field_ro_direct_request_at_00b7ac(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(56u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x00c08c, text +0x00bf0c.
extern "C" void * field_ro_direct_request_at_00c08c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_heap_0006b4(static_cast<int>(retained_0));
    __nop();
    return result;
}

// File 0x00c140, text +0x00bfc0.
extern "C" void * field_ro_direct_request_at_00c140()
{
    void * result = cro_target_FieldRo_query_00074c(10u);
    __nop();
    return result;
}

// File 0x00c188, text +0x00c008.
extern "C" void * field_ro_direct_request_at_00c188(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(retained_0, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x00c8b8, text +0x00c738.
extern "C" void field_ro_direct_request_at_00c8b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_matrix_06dc4c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2);
    __nop();
}

// File 0x00d8e0, text +0x00d760.
extern "C" unsigned field_ro_direct_request_at_00d8e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_FieldRo_msgid_00087c(static_cast<uint16_t>(retained_0), static_cast<uint8_t>(retained_1), reinterpret_cast<void *>(retained_2));
}

// File 0x00e124, text +0x00dfa4.
extern "C" void * field_ro_direct_request_at_00e124(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(1120u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x00e370, text +0x00e1f0.
extern "C" void field_ro_direct_request_at_00e370(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0), retained_3, static_cast<int>(static_cast<uintptr_t>(-1)), retained_3);
    __nop();
}

// File 0x00e638, text +0x00e4b8.
extern "C" unsigned field_ro_direct_request_at_00e638(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_call_06d414(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x00e89c, text +0x00e71c.
extern "C" void * field_ro_direct_request_at_00e89c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(16u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x00e8e0, text +0x00e760.
extern "C" void * field_ro_direct_request_at_00e8e0(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_find_00056c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x00e8ec, text +0x00e76c.
extern "C" unsigned field_ro_direct_request_at_00e8ec(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_egg_00091c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x00ee9c, text +0x00ed1c.
extern "C" void * field_ro_direct_request_at_00ee9c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(12u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x00f05c, text +0x00eedc.
extern "C" void * field_ro_direct_request_at_00f05c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2, 3u);
    __nop();
    return result;
}

// File 0x00f51c, text +0x00f39c.
extern "C" unsigned field_ro_direct_request_at_00f51c(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x00fa7c, text +0x00f8fc.
extern "C" void field_ro_direct_request_at_00fa7c(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_drop_00099c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
}

// File 0x00fb58, text +0x00f9d8.
extern "C" void * field_ro_direct_request_at_00fb58(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x00fdf4, text +0x00fc74.
extern "C" void field_ro_direct_request_at_00fdf4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_register_0009bc(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
}

// File 0x00ffc0, text +0x00fe40.
extern "C" void * field_ro_direct_request_at_00ffc0(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(48u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x010034, text +0x00feb4.
extern "C" void * field_ro_direct_request_at_010034(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(48u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x010614, text +0x010494.
extern "C" void field_ro_direct_request_at_010614(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_update_06a110(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
}

// File 0x010620, text +0x0104a0.
extern "C" int field_ro_direct_request_at_010620(uintptr_t retained_0)
{
    int result = cro_target_FieldRo_mode_06a088(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x01072c, text +0x0105ac.
extern "C" void * field_ro_direct_request_at_01072c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(148u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0108f4, text +0x010774.
extern "C" void * field_ro_direct_request_at_0108f4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_heap_000acc(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0108f8, text +0x010778.
extern "C" void * field_ro_direct_request_at_0108f8(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(172u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x010c68, text +0x010ae8.
extern "C" void field_ro_direct_request_at_010c68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_call_069db4(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2);
    __nop();
}

// File 0x011144, text +0x010fc4.
extern "C" void field_ro_direct_request_at_011144(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_016ae0(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
}

// File 0x011314, text +0x011194.
extern "C" void field_ro_direct_request_at_011314(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_call_016ac4(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
}

// File 0x011360, text +0x0111e0.
extern "C" void field_ro_direct_request_at_011360(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_mode_000744(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
}

// File 0x0123e4, text +0x012264.
extern "C" void field_ro_direct_request_at_0123e4(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x01328c, text +0x01310c.
extern "C" void * field_ro_direct_request_at_01328c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(20u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x01393c, text +0x0137bc.
extern "C" void field_ro_direct_request_at_01393c(uintptr_t retained_0)
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x013ca0, text +0x013b20.
extern "C" void field_ro_direct_request_at_013ca0(uintptr_t retained_0)
{
    cro_target_FieldRo_clear_000c74(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x014830, text +0x0146b0.
extern "C" bool field_ro_direct_request_at_014830(uintptr_t retained_0, uintptr_t retained_1)
{
    return cro_target_FieldRo_timejump_000ce4(static_cast<uint16_t>(retained_0), reinterpret_cast<void *>(retained_1));
}

// File 0x015b80, text +0x015a00.
extern "C" unsigned field_ro_direct_request_at_015b80(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_two_000db4(retained_0, 0u);
    __nop();
    return result;
}

// File 0x0165c0, text +0x016440.
extern "C" void field_ro_direct_request_at_0165c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_temp_0006ec(reinterpret_cast<void *>(retained_0), static_cast<uint16_t>(retained_1), retained_2);
    __nop();
}

// File 0x01702c, text +0x016eac.
extern "C" void field_ro_direct_request_at_01702c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_message_000ffc(reinterpret_cast<void *>(retained_0), retained_1, reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x017038, text +0x016eb8.
extern "C" void field_ro_direct_request_at_017038(uintptr_t retained_0)
{
    cro_target_FieldRo_message_001004(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x01719c, text +0x01701c.
extern "C" void * field_ro_direct_request_at_01719c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_001094(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0171b4, text +0x017034.
extern "C" void * field_ro_direct_request_at_0171b4()
{
    void * result = cro_target_FieldRo_alt_0006e4(10u);
    __nop();
    return result;
}

// File 0x0172a8, text +0x017128.
extern "C" void * field_ro_direct_request_at_0172a8(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_001094(reinterpret_cast<void *>((retained_0 + 4u)));
    __nop();
    return result;
}

// File 0x017430, text +0x0172b0.
extern "C" void * field_ro_direct_request_at_017430(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(16u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0175bc, text +0x01743c.
extern "C" void * field_ro_direct_request_at_0175bc(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_heapend_0010d4(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0176a0, text +0x017520.
extern "C" void * field_ro_direct_request_at_0176a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_initialize_0010e4(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), reinterpret_cast<void *>(retained_2), reinterpret_cast<void *>(retained_3));
    __nop();
    return result;
}

// File 0x017a2c, text +0x0178ac.
extern "C" void * field_ro_direct_request_at_017a2c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_001094(reinterpret_cast<void *>((retained_0 + 48u)));
    __nop();
    return result;
}

// File 0x017dd4, text +0x017c54.
extern "C" void * field_ro_direct_request_at_017dd4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_068ad0(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x017e24, text +0x017ca4.
extern "C" bool field_ro_direct_request_at_017e24(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x018284, text +0x018104.
extern "C" unsigned field_ro_direct_request_at_018284(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_three_00110c(retained_0, retained_1, retained_2);
    __nop();
    return result;
}

// File 0x0182a0, text +0x018120.
extern "C" float field_ro_direct_request_at_0182a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x0182b4, text +0x018134.
extern "C" float field_ro_direct_request_at_0182b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    float result = cro_target_FieldRo_frame_00034c(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x0185c8, text +0x018448.
extern "C" void field_ro_direct_request_at_0185c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    cro_target_FieldRo_assert_0001fc(reinterpret_cast<void *>(retained_3), retained_3, static_cast<int>(retained_3), reinterpret_cast<void *>(retained_3));
}

// File 0x0188b0, text +0x018730.
extern "C" float field_ro_direct_request_at_0188b0(uintptr_t retained_0)
{
    float result = cro_target_FieldRo_frame_001134(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x018908, text +0x018788.
extern "C" void field_ro_direct_request_at_018908(uintptr_t retained_0)
{
    cro_target_FieldRo_time_000bac(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x018914, text +0x018794.
extern "C" void field_ro_direct_request_at_018914(uintptr_t retained_0)
{
    cro_target_FieldRo_time_000bb4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x018938, text +0x0187b8.
extern "C" void field_ro_direct_request_at_018938(uintptr_t retained_0)
{
    cro_target_FieldRo_time_000bc4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0193b8, text +0x019238.
extern "C" float field_ro_direct_request_at_0193b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    float result = cro_target_FieldRo_frame_001134(reinterpret_cast<void *>(retained_3));
    __nop();
    return result;
}

// File 0x0194cc, text +0x01934c.
extern "C" unsigned field_ro_direct_request_at_0194cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x019bd8, text +0x019a58.
extern "C" void * field_ro_direct_request_at_019bd8(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 16u, 4u);
    __nop();
    return result;
}

// File 0x01b1bc, text +0x01b03c.
extern "C" void * field_ro_direct_request_at_01b1bc(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_068218(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x01b498, text +0x01b318.
extern "C" void field_ro_direct_request_at_01b498(uintptr_t retained_0)
{
    cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x01b4c4, text +0x01b344.
extern "C" void * field_ro_direct_request_at_01b4c4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_destroy_000384(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x01b540, text +0x01b3c0.
extern "C" void * field_ro_direct_request_at_01b540(uintptr_t retained_0)
{
    return cro_target_FieldRo_destroy_000384(reinterpret_cast<void *>(retained_0));
}

// File 0x01c720, text +0x01c5a0.
extern "C" void field_ro_direct_request_at_01c720(uintptr_t retained_0)
{
    cro_target_FieldRo_reset_067718(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x01c880, text +0x01c700.
extern "C" void field_ro_direct_request_at_01c880(uintptr_t retained_0)
{
    cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x01c890, text +0x01c710.
extern "C" void * field_ro_direct_request_at_01c890(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_0011a4(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x01cf44, text +0x01cdc4.
extern "C" void field_ro_direct_request_at_01cf44(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_vecdelete_0011b4(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x01d3c8, text +0x01d248.
extern "C" void field_ro_direct_request_at_01d3c8(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x01d500, text +0x01d380.
extern "C" unsigned field_ro_direct_request_at_01d500(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_call_086f50(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x01d9a4, text +0x01d824.
extern "C" void * field_ro_direct_request_at_01d9a4(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x01dc70, text +0x01daf0.
extern "C" void field_ro_direct_request_at_01dc70(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_initialize_000614(reinterpret_cast<void *>(retained_3), static_cast<uint8_t>((retained_0 & 255u)), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x01e2a8, text +0x01e128.
extern "C" void * field_ro_direct_request_at_01e2a8()
{
    void * result = cro_target_FieldRo_fade_0011f4();
    __nop();
    return result;
}

// File 0x01eae0, text +0x01e960.
extern "C" void * field_ro_direct_request_at_01eae0(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_event_000ad4(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x01ebc8, text +0x01ea48.
extern "C" void field_ro_direct_request_at_01ebc8(uintptr_t retained_0)
{
    cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void *>((retained_0 - 8u)));
    __nop();
}

// File 0x01efd8, text +0x01ee58.
extern "C" void * field_ro_direct_request_at_01efd8(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(retained_0), 8u);
    __nop();
    return result;
}

// File 0x01f04c, text +0x01eecc.
extern "C" void field_ro_direct_request_at_01f04c(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_066af4(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x01f104, text +0x01ef84.
extern "C" unsigned field_ro_direct_request_at_01f104(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_FieldRo_call_01ee10(reinterpret_cast<void *>(retained_0), retained_1, retained_2, reinterpret_cast<void *>(retained_3));
    __nop();
    return result;
}

// File 0x01f29c, text +0x01f11c.
extern "C" void * field_ro_direct_request_at_01f29c(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 16u)), reinterpret_cast<void *>(retained_1), 52u, 16u);
    __nop();
    return result;
}

// File 0x01f93c, text +0x01f7bc.
extern "C" void * field_ro_direct_request_at_01f93c(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_0662e0(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x01fc14, text +0x01fa94.
extern "C" void field_ro_direct_request_at_01fc14(uintptr_t retained_0)
{
    cro_target_FieldRo_visit_066070(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x020070, text +0x01fef0.
extern "C" void * field_ro_direct_request_at_020070(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(4u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x02032c, text +0x0201ac.
extern "C" unsigned field_ro_direct_request_at_02032c(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_three_000d2c(retained_0, 4u, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x0203c0, text +0x020240.
extern "C" void field_ro_direct_request_at_0203c0(uintptr_t retained_0, float component_0)
{
    cro_target_FieldRo_set_000d14(reinterpret_cast<void *>(retained_0), 0u, static_cast<int>(static_cast<uintptr_t>(-1)), component_0);
    __nop();
}

// File 0x0203fc, text +0x02027c.
extern "C" float field_ro_direct_request_at_0203fc(float component_0, float component_1)
{
    float result = cro_target_FieldRo_power_0012dc(component_0, component_1);
    __nop();
    return result;
}

// File 0x020450, text +0x0202d0.
extern "C" void field_ro_direct_request_at_020450(uintptr_t retained_0, float component_0)
{
    cro_target_FieldRo_set_000d24(reinterpret_cast<void *>(retained_0), static_cast<int>(static_cast<uintptr_t>(-1)), component_0);
    __nop();
}

// File 0x02048c, text +0x02030c.
extern "C" void field_ro_direct_request_at_02048c(uintptr_t retained_0, float component_0)
{
    cro_target_FieldRo_set_000d1c(reinterpret_cast<void *>(retained_0), static_cast<int>(static_cast<uintptr_t>(-1)), component_0);
    __nop();
}

// File 0x020514, text +0x020394.
extern "C" void * field_ro_direct_request_at_020514(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_065b74(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x021b64, text +0x0219e4.
extern "C" void field_ro_direct_request_at_021b64(uintptr_t retained_0)
{
    cro_target_FieldRo_call_065838(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x021d10, text +0x021b90.
extern "C" void field_ro_direct_request_at_021d10(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0657ec(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x022264, text +0x0220e4.
extern "C" bool field_ro_direct_request_at_022264(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    bool result = cro_target_FieldRo_check_000cfc(reinterpret_cast<void *>(retained_0), static_cast<uint16_t>(retained_1), reinterpret_cast<void *>((retained_2 + 1424u)));
    __nop();
    return result;
}

// File 0x0226ac, text +0x02252c.
extern "C" unsigned field_ro_direct_request_at_0226ac(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_egg_00091c(reinterpret_cast<void *>(retained_0), 0u);
    __nop();
    return result;
}

// File 0x0227d0, text +0x022650.
extern "C" unsigned field_ro_direct_request_at_0227d0(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_two_00068c(retained_0, 0u);
    __nop();
    return result;
}

// File 0x022934, text +0x0227b4.
extern "C" unsigned field_ro_direct_request_at_022934(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_one_000f7c(retained_0);
    __nop();
    return result;
}

// File 0x022950, text +0x0227d0.
extern "C" void field_ro_direct_request_at_022950()
{
    cro_target_FieldRo_start_0013d4();
    __nop();
}

// File 0x0229fc, text +0x02287c.
extern "C" void * field_ro_direct_request_at_0229fc(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(24u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x023144, text +0x022fc4.
extern "C" void * field_ro_direct_request_at_023144(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x023528, text +0x0233a8.
extern "C" unsigned field_ro_direct_request_at_023528(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_one_06aa64(retained_0);
    __nop();
    return result;
}

// File 0x023744, text +0x0235c4.
extern "C" void * field_ro_direct_request_at_023744(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(36u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0238e0, text +0x023760.
extern "C" unsigned field_ro_direct_request_at_0238e0()
{
    unsigned result = cro_target_FieldRo_rand_000374(2u);
    __nop();
    return result;
}

// File 0x0239e4, text +0x023864.
extern "C" void field_ro_direct_request_at_0239e4(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_detach_064684(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x024464, text +0x0242e4.
extern "C" void field_ro_direct_request_at_024464(uintptr_t retained_0)
{
    cro_target_FieldRo_init_064890(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0244ac, text +0x02432c.
extern "C" void field_ro_direct_request_at_0244ac(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_attach_0644bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x024ad0, text +0x024950.
extern "C" void * field_ro_direct_request_at_024ad0(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(100u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x024be8, text +0x024a68.
extern "C" void field_ro_direct_request_at_024be8()
{
    cro_target_FieldRo_record_00125c(36u);
    __nop();
}

// File 0x02573c, text +0x0255bc.
extern "C" void * field_ro_direct_request_at_02573c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_construct_001534(reinterpret_cast<void *>((retained_0 + 12u)));
    __nop();
    return result;
}

// File 0x0259bc, text +0x02583c.
extern "C" void field_ro_direct_request_at_0259bc(uintptr_t retained_0)
{
    cro_target_FieldRo_unlink_06643c(reinterpret_cast<void *>((retained_0 - 156u)));
    __nop();
}

// File 0x0259cc, text +0x02584c.
extern "C" unsigned field_ro_direct_request_at_0259cc(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_one_00149c(retained_0);
    __nop();
    return result;
}

// File 0x0259f4, text +0x025874.
extern "C" void field_ro_direct_request_at_0259f4(uintptr_t retained_0)
{
    cro_target_FieldRo_unlink_06643c(reinterpret_cast<void *>((retained_0 - 160u)));
    __nop();
}

// File 0x025b5c, text +0x0259dc.
extern "C" unsigned field_ro_direct_request_at_025b5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_test_064bc0(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x025cec, text +0x025b6c.
extern "C" void * field_ro_direct_request_at_025cec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, float component_0)
{
    void * result = cro_target_FieldRo_call_062ab4(reinterpret_cast<void *>(retained_0), retained_1, component_0, static_cast<uint8_t>(retained_2));
    __nop();
    return result;
}

// File 0x026098, text +0x025f18.
extern "C" unsigned field_ro_direct_request_at_026098(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_count_064cdc(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0260a8, text +0x025f28.
extern "C" void * field_ro_direct_request_at_0260a8(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000474(retained_0, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x026154, text +0x025fd4.
extern "C" void * field_ro_direct_request_at_026154()
{
    void * result = cro_target_FieldRo_heap_0006b4(static_cast<int>(7u));
    __nop();
    return result;
}

// File 0x0261d8, text +0x026058.
extern "C" void * field_ro_direct_request_at_0261d8(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(28u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x02630c, text +0x02618c.
extern "C" void field_ro_direct_request_at_02630c(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x0266bc, text +0x02653c.
extern "C" void field_ro_direct_request_at_0266bc(uintptr_t retained_0)
{
    cro_target_FieldRo_init_062578(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0266dc, text +0x02655c.
extern "C" void * field_ro_direct_request_at_0266dc(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_get_062554(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x026844, text +0x0266c4.
extern "C" void * field_ro_direct_request_at_026844(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_resource_062524(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x0268fc, text +0x02677c.
extern "C" void * field_ro_direct_request_at_0268fc(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_0624f0(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x026be8, text +0x026a68.
extern "C" void * field_ro_direct_request_at_026be8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x026d48, text +0x026bc8.
extern "C" void * field_ro_direct_request_at_026d48(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, 1u);
    __nop();
    return result;
}

// File 0x026dc8, text +0x026c48.
extern "C" void * field_ro_direct_request_at_026dc8(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_06213c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x0270bc, text +0x026f3c.
extern "C" unsigned field_ro_direct_request_at_0270bc(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_count_00127c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0272e8, text +0x027168.
extern "C" void * field_ro_direct_request_at_0272e8(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_061ee8(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x0273e4, text +0x027264.
extern "C" void * field_ro_direct_request_at_0273e4(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, 7u);
    __nop();
    return result;
}

// File 0x0277d8, text +0x027658.
extern "C" void * field_ro_direct_request_at_0277d8(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, 14u);
    __nop();
    return result;
}

// File 0x027820, text +0x0276a0.
extern "C" void * field_ro_direct_request_at_027820(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_0623f8(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x027ef0, text +0x027d70.
extern "C" void * field_ro_direct_request_at_027ef0(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, 11u);
    __nop();
    return result;
}

// File 0x0280b4, text +0x027f34.
extern "C" void * field_ro_direct_request_at_0280b4(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_066ab8(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x028814, text +0x028694.
extern "C" void * field_ro_direct_request_at_028814(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, 12u);
    __nop();
    return result;
}

// File 0x0288e8, text +0x028768.
extern "C" void * field_ro_direct_request_at_0288e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_call_061740(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2);
    __nop();
    return result;
}

// File 0x02946c, text +0x0292ec.
extern "C" void field_ro_direct_request_at_02946c(uintptr_t retained_0)
{
    cro_target_FieldRo_visit_061b80(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0296c8, text +0x029548.
extern "C" void field_ro_direct_request_at_0296c8(uintptr_t retained_0)
{
    cro_target_FieldRo_destroy_061608(reinterpret_cast<void *>((retained_0 + 92u)));
    __nop();
}

// File 0x02a028, text +0x029ea8.
extern "C" void * field_ro_direct_request_at_02a028(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_066da8(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x02aab0, text +0x02a930.
extern "C" void field_ro_direct_request_at_02aab0(uintptr_t retained_0)
{
    cro_target_FieldRo_record_00125c(retained_0);
    __nop();
}

// File 0x02adb4, text +0x02ac34.
extern "C" void field_ro_direct_request_at_02adb4(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_update_001624(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x02af20, text +0x02ada0.
extern "C" void field_ro_direct_request_at_02af20(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_update_00161c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x02af44, text +0x02adc4.
extern "C" unsigned field_ro_direct_request_at_02af44(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_canattach_062a98(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x02afb0, text +0x02ae30.
extern "C" unsigned field_ro_direct_request_at_02afb0(uintptr_t retained_0)
{
    return cro_target_FieldRo_one_0683e4(retained_0);
}

// File 0x02c010, text +0x02be90.
extern "C" unsigned field_ro_direct_request_at_02c010(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_three_000d2c(retained_0, 0u, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x02c770, text +0x02c5f0.
extern "C" void field_ro_direct_request_at_02c770(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_multiply_060efc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x02cb84, text +0x02ca04.
extern "C" void field_ro_direct_request_at_02cb84(uintptr_t retained_0)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0), 0u, static_cast<int>(static_cast<uintptr_t>(-1)), 0u);
    __nop();
}

// File 0x02cdb0, text +0x02cc30.
extern "C" void field_ro_direct_request_at_02cdb0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_assert_0001fc(reinterpret_cast<void *>(retained_0), retained_1, static_cast<int>(retained_2), reinterpret_cast<void *>(retained_3));
    __nop();
}

// File 0x02d44c, text +0x02d2cc.
extern "C" void * field_ro_direct_request_at_02d44c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(184u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x02dad4, text +0x02d954.
extern "C" void field_ro_direct_request_at_02dad4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_create_05fdfc(reinterpret_cast<void *>(retained_0), retained_1, reinterpret_cast<void *>(retained_2), static_cast<bool>(retained_3));
    __nop();
}

// File 0x02dc4c, text +0x02dacc.
extern "C" void field_ro_direct_request_at_02dc4c(uintptr_t retained_0, uintptr_t retained_1, float component_0)
{
    cro_target_FieldRo_rotation_05dc74(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), component_0);
    __nop();
}

// File 0x02dcf0, text +0x02db70.
extern "C" bool field_ro_direct_request_at_02dcf0(uintptr_t retained_0, uintptr_t retained_1)
{
    bool result = cro_target_FieldRo_end_00166c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x02deb8, text +0x02dd38.
extern "C" void * field_ro_direct_request_at_02deb8(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>((retained_0 + 356u)), 24u);
    __nop();
    return result;
}

// File 0x02e2dc, text +0x02e15c.
extern "C" void * field_ro_direct_request_at_02e2dc(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 136u)), reinterpret_cast<void *>(retained_1), 16u, 3u);
    __nop();
    return result;
}

// File 0x02f884, text +0x02f704.
extern "C" void * field_ro_direct_request_at_02f884(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_05d2b4(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x02f8d8, text +0x02f758.
extern "C" unsigned field_ro_direct_request_at_02f8d8(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_call_087514(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0304e8, text +0x030368.
extern "C" void * field_ro_direct_request_at_0304e8(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>((retained_0 + 356u)), 36u);
    __nop();
    return result;
}

// File 0x030cfc, text +0x030b7c.
extern "C" void * field_ro_direct_request_at_030cfc(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>((retained_0 + 356u)), 28u);
    __nop();
    return result;
}

// File 0x0334c8, text +0x033348.
extern "C" void field_ro_direct_request_at_0334c8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_stop_000624(reinterpret_cast<void *>(retained_2), retained_2, reinterpret_cast<void *>(retained_2));
}

// File 0x03426c, text +0x0340ec.
extern "C" void field_ro_direct_request_at_03426c(uintptr_t retained_0, float component_0)
{
    cro_target_FieldRo_rotationz_0705f0(reinterpret_cast<void *>(retained_0), component_0);
    __nop();
}

// File 0x0353b0, text +0x035230.
extern "C" void field_ro_direct_request_at_0353b0(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x035e5c, text +0x035cdc.
extern "C" bool field_ro_direct_request_at_035e5c(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_stick_001834(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x036184, text +0x036004.
extern "C" unsigned field_ro_direct_request_at_036184(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_one_00067c(retained_0);
    __nop();
    return result;
}

// File 0x036650, text +0x0364d0.
extern "C" void field_ro_direct_request_at_036650(uintptr_t retained_0)
{
    cro_target_FieldRo_initialize_00183c(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x036f84, text +0x036e04.
extern "C" float field_ro_direct_request_at_036f84(uintptr_t retained_0, float component_0)
{
    float result = cro_target_FieldRo_call_05bbfc(reinterpret_cast<void *>(retained_0), component_0);
    __nop();
    return result;
}

// File 0x038fbc, text +0x038e3c.
extern "C" void * field_ro_direct_request_at_038fbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 8u)), reinterpret_cast<void *>(retained_1), 12u, retained_3);
    __nop();
    return result;
}

// File 0x0391dc, text +0x03905c.
extern "C" void field_ro_direct_request_at_0391dc(uintptr_t retained_0)
{
    cro_target_FieldRo_reset_05a47c(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x039428, text +0x0392a8.
extern "C" int field_ro_direct_request_at_039428(uintptr_t retained_0)
{
    int result = cro_target_FieldRo_read_05a408(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>((retained_0 + 116u)));
    __nop();
    return result;
}

// File 0x039580, text +0x039400.
extern "C" int field_ro_direct_request_at_039580(uintptr_t retained_0, uintptr_t retained_1)
{
    int result = cro_target_FieldRo_read_05a408(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x03a450, text +0x03a2d0.
extern "C" void * field_ro_direct_request_at_03a450(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_05a048(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x03a544, text +0x03a3c4.
extern "C" void * field_ro_direct_request_at_03a544(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(8u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x03a55c, text +0x03a3dc.
extern "C" void * field_ro_direct_request_at_03a55c(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_allocator_001884(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x03a91c, text +0x03a79c.
extern "C" void field_ro_direct_request_at_03a91c(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x03aba8, text +0x03aa28.
extern "C" unsigned field_ro_direct_request_at_03aba8(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_one_0018ec(retained_0);
    __nop();
    return result;
}

// File 0x03abe8, text +0x03aa68.
extern "C" void field_ro_direct_request_at_03abe8(uintptr_t retained_0)
{
    cro_target_FieldRo_destroy_0018f4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x03acd8, text +0x03ab58.
extern "C" void * field_ro_direct_request_at_03acd8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 16u)), reinterpret_cast<void *>(retained_1), 216u, retained_3);
    __nop();
    return result;
}

// File 0x03aec0, text +0x03ad40.
extern "C" unsigned field_ro_direct_request_at_03aec0(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_one_00189c(retained_0);
    __nop();
    return result;
}

// File 0x03b9e0, text +0x03b860.
extern "C" void * field_ro_direct_request_at_03b9e0(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(144u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x03d594, text +0x03d414.
extern "C" void field_ro_direct_request_at_03d594(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_assert_0001fc(reinterpret_cast<void *>(retained_3), retained_3, static_cast<int>(retained_2), reinterpret_cast<void *>(retained_3));
}

// File 0x03e2e8, text +0x03e168.
extern "C" void field_ro_direct_request_at_03e2e8(uintptr_t retained_0)
{
    cro_target_FieldRo_accessor_0001d4(reinterpret_cast<void *>((retained_0 + 4u)));
    __nop();
}

// File 0x03f374, text +0x03f1f4.
extern "C" void field_ro_direct_request_at_03f374(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, float component_0)
{
    cro_target_FieldRo_setframe_001994(reinterpret_cast<void *>(retained_0), retained_1, retained_2, component_0);
    __nop();
}

// File 0x03ff20, text +0x03fda0.
extern "C" void field_ro_direct_request_at_03ff20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_multiply_070468(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x043824, text +0x0436a4.
extern "C" void field_ro_direct_request_at_043824(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    cro_target_FieldRo_stop_001974(reinterpret_cast<void *>(retained_0), retained_3, 3u, static_cast<bool>(retained_3));
    __nop();
}

// File 0x043bfc, text +0x043a7c.
extern "C" void field_ro_direct_request_at_043bfc(uintptr_t retained_0)
{
    cro_target_FieldRo_remove_0010c4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0472a8, text +0x047128.
extern "C" bool field_ro_direct_request_at_0472a8(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_end_001934(reinterpret_cast<void *>(retained_0), 0u, 0u);
    __nop();
    return result;
}

// File 0x048edc, text +0x048d5c.
extern "C" void * field_ro_direct_request_at_048edc(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_view_00191c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x048f8c, text +0x048e0c.
extern "C" void field_ro_direct_request_at_048f8c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0), retained_3, static_cast<int>(static_cast<uintptr_t>(-1)), retained_3);
}

// File 0x04c528, text +0x04c3a8.
extern "C" unsigned field_ro_direct_request_at_04c528(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x04d238, text +0x04d0b8.
extern "C" bool field_ro_direct_request_at_04d238(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_check_064288(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x04d5b4, text +0x04d434.
extern "C" void * field_ro_direct_request_at_04d5b4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), 88u);
    __nop();
    return result;
}

// File 0x04db90, text +0x04da10.
extern "C" void * field_ro_direct_request_at_04db90(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_readwork_001b1c(reinterpret_cast<void *>(retained_0), 88u);
    __nop();
    return result;
}

// File 0x04e1a8, text +0x04e028.
extern "C" void field_ro_direct_request_at_04e1a8()
{
    cro_target_FieldRo_record_00125c(51u);
    __nop();
}

// File 0x04e504, text +0x04e384.
extern "C" void * field_ro_direct_request_at_04e504(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_readwork_001b1c(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x04ec6c, text +0x04eaec.
extern "C" unsigned field_ro_direct_request_at_04ec6c()
{
    unsigned result = cro_target_FieldRo_rand_000374(90u);
    __nop();
    return result;
}

// File 0x050450, text +0x0502d0.
extern "C" void field_ro_direct_request_at_050450(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    cro_target_FieldRo_assert_0001fc(reinterpret_cast<void *>(retained_3), retained_3, static_cast<int>(retained_3), reinterpret_cast<void *>(retained_3));
    __nop();
}

// File 0x050700, text +0x050580.
extern "C" void * field_ro_direct_request_at_050700()
{
    void * result = cro_target_FieldRo_ro_00120c();
    __nop();
    return result;
}

// File 0x0509d4, text +0x050854.
extern "C" bool field_ro_direct_request_at_0509d4(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_call_050cc0(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x050b00, text +0x050980.
extern "C" void field_ro_direct_request_at_050b00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_call_03edf8(reinterpret_cast<void *>(retained_0), retained_1, retained_2);
    __nop();
}

// File 0x050bb4, text +0x050a34.
extern "C" int field_ro_direct_request_at_050bb4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    int result = cro_target_FieldRo_coords_054ab8(reinterpret_cast<void *>(retained_0), retained_1, reinterpret_cast<void *>(retained_2), reinterpret_cast<void *>(retained_3));
    __nop();
    return result;
}

// File 0x051b24, text +0x0519a4.
extern "C" void field_ro_direct_request_at_051b24(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_0255e8(reinterpret_cast<void *>(retained_0), static_cast<int>(retained_1));
    __nop();
}

// File 0x052398, text +0x052218.
extern "C" void * field_ro_direct_request_at_052398(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, 13u);
    __nop();
    return result;
}

// File 0x052744, text +0x0525c4.
extern "C" void * field_ro_direct_request_at_052744(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(36u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x052bb8, text +0x052a38.
extern "C" void * field_ro_direct_request_at_052bb8(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(retained_0), retained_1, 6u);
    __nop();
    return result;
}

// File 0x052c1c, text +0x052a9c.
extern "C" void * field_ro_direct_request_at_052c1c(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_0853f8(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x052d50, text +0x052bd0.
extern "C" void * field_ro_direct_request_at_052d50(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_resource_0853a0(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x0530c4, text +0x052f44.
extern "C" void * field_ro_direct_request_at_0530c4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_061d7c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x053194, text +0x053014.
extern "C" void * field_ro_direct_request_at_053194(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(44u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x0533a4, text +0x053224.
extern "C" void * field_ro_direct_request_at_0533a4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_06264c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x053d6c, text +0x053bec.
extern "C" bool field_ro_direct_request_at_053d6c(uintptr_t retained_0, uintptr_t retained_1)
{
    bool result = cro_target_FieldRo_exists_0014b4(static_cast<uint16_t>(static_cast<uint16_t>(retained_0)), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x053e88, text +0x053d08.
extern "C" void field_ro_direct_request_at_053e88(uintptr_t retained_0)
{
    cro_target_FieldRo_call_01d1d4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x05416c, text +0x053fec.
extern "C" void * field_ro_direct_request_at_05416c(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_087e14(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x0545d0, text +0x054450.
extern "C" void field_ro_direct_request_at_0545d0(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_054618(reinterpret_cast<void *>(retained_0), static_cast<uint8_t>(retained_1));
    __nop();
}

// File 0x055cf4, text +0x055b74.
extern "C" void field_ro_direct_request_at_055cf4(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_forward_068210(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x055d68, text +0x055be8.
extern "C" void * field_ro_direct_request_at_055d68(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_destroy_001874(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x055e2c, text +0x055cac.
extern "C" void field_ro_direct_request_at_055e2c(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_dispose_05617c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>((retained_1 + 52u)));
    __nop();
}

// File 0x056128, text +0x055fa8.
extern "C" void field_ro_direct_request_at_056128(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x056f24, text +0x056da4.
extern "C" void field_ro_direct_request_at_056f24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_prepare_056fe0(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x058010, text +0x057e90.
extern "C" void * field_ro_direct_request_at_058010(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_initialize_001124(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x05875c, text +0x0585dc.
extern "C" void field_ro_direct_request_at_05875c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0), retained_1, static_cast<int>(retained_2), retained_3);
}

// File 0x0593b8, text +0x059238.
extern "C" void * field_ro_direct_request_at_0593b8(uintptr_t retained_0, uintptr_t retained_1)
{
    return cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(retained_0), retained_1);
}

// File 0x05bb30, text +0x05b9b0.
extern "C" void field_ro_direct_request_at_05bb30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0), retained_1, static_cast<int>(retained_2), retained_3);
    __nop();
}

// File 0x05c114, text +0x05bf94.
extern "C" void field_ro_direct_request_at_05c114(uintptr_t retained_0)
{
    cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void *>(retained_0));
}

// File 0x05cb44, text +0x05c9c4.
extern "C" void field_ro_direct_request_at_05cb44(uintptr_t retained_0, float component_0)
{
    cro_target_FieldRo_rotationy_070560(reinterpret_cast<void *>(retained_0), component_0);
    __nop();
}

// File 0x05cc00, text +0x05ca80.
extern "C" void field_ro_direct_request_at_05cc00(uintptr_t retained_0, float component_0)
{
    cro_target_FieldRo_rotationx_0704d0(reinterpret_cast<void *>(retained_0), component_0);
    __nop();
}

// File 0x05e284, text +0x05e104.
extern "C" void field_ro_direct_request_at_05e284(uintptr_t retained_0)
{
    cro_target_FieldRo_call_05dd00(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x05eb3c, text +0x05e9bc.
extern "C" void field_ro_direct_request_at_05eb3c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0), retained_3, static_cast<int>(retained_2), retained_3);
    __nop();
}

// File 0x05f9a0, text +0x05f820.
extern "C" void field_ro_direct_request_at_05f9a0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_initialize_000614(reinterpret_cast<void *>(retained_0), static_cast<uint8_t>(1u), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x0613f4, text +0x061274.
extern "C" void * field_ro_direct_request_at_0613f4(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_061544(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x061b48, text +0x0619c8.
extern "C" void * field_ro_direct_request_at_061b48(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>((retained_0 + 356u)), 60u);
    __nop();
    return result;
}

// File 0x061b60, text +0x0619e0.
extern "C" void * field_ro_direct_request_at_061b60(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>((retained_0 + 356u)), 80u);
    __nop();
    return result;
}

// File 0x061f48, text +0x061dc8.
extern "C" void * field_ro_direct_request_at_061f48(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(80u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x062c50, text +0x062ad0.
extern "C" void * field_ro_direct_request_at_062c50(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 64u)), reinterpret_cast<void *>(retained_1), 16u, 3u);
    __nop();
    return result;
}

// File 0x062dec, text +0x062c6c.
extern "C" void field_ro_direct_request_at_062dec(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_clear_0011ac(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
}

// File 0x0637f8, text +0x063678.
extern "C" void * field_ro_direct_request_at_0637f8(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(60u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x063fbc, text +0x063e3c.
extern "C" void * field_ro_direct_request_at_063fbc(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_028a54(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x06437c, text +0x0641fc.
extern "C" void field_ro_direct_request_at_06437c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_initialize_000614(reinterpret_cast<void *>(retained_3), static_cast<uint8_t>(retained_1), reinterpret_cast<void *>(retained_2));
}

// File 0x065208, text +0x065088.
extern "C" void * field_ro_direct_request_at_065208(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(72u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x065284, text +0x065104.
extern "C" void * field_ro_direct_request_at_065284(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(96u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06549c, text +0x06531c.
extern "C" void * field_ro_direct_request_at_06549c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(252u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x065d14, text +0x065b94.
extern "C" unsigned field_ro_direct_request_at_065d14()
{
    unsigned result = cro_target_FieldRo_rand_000374(1000u);
    __nop();
    return result;
}

// File 0x0663e4, text +0x066264.
extern "C" void * field_ro_direct_request_at_0663e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 4u)), reinterpret_cast<void *>(retained_1), 12u, retained_3);
    __nop();
    return result;
}

// File 0x0688e4, text +0x068764.
extern "C" unsigned field_ro_direct_request_at_0688e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_FieldRo_three_00110c(retained_3, retained_0, 31u);
    __nop();
    return result;
}

// File 0x06a1cc, text +0x06a04c.
extern "C" void field_ro_direct_request_at_06a1cc(uintptr_t retained_0)
{
    cro_target_FieldRo_heap_0010cc(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x06a1f4, text +0x06a074.
extern "C" void * field_ro_direct_request_at_06a1f4(uintptr_t retained_0)
{
    return cro_target_FieldRo_heapend_0010d4(reinterpret_cast<void *>(retained_0));
}

// File 0x06a424, text +0x06a2a4.
extern "C" void field_ro_direct_request_at_06a424(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_initialize_000614(reinterpret_cast<void *>(retained_0), static_cast<uint8_t>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x06a47c, text +0x06a2fc.
extern "C" void field_ro_direct_request_at_06a47c(uintptr_t retained_0, float component_0, float component_1, float component_2)
{
    cro_target_FieldRo_scale_0019fc(reinterpret_cast<void *>(retained_0), component_0, component_1, component_2);
    __nop();
}

// File 0x06aa10, text +0x06a890.
extern "C" unsigned field_ro_direct_request_at_06aa10(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_call_087ab8(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06b514, text +0x06b394.
extern "C" unsigned field_ro_direct_request_at_06b514(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(retained_0), 0u, 31u);
    __nop();
    return result;
}

// File 0x06be3c, text +0x06bcbc.
extern "C" void * field_ro_direct_request_at_06be3c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_047450(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06be6c, text +0x06bcec.
extern "C" void * field_ro_direct_request_at_06be6c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_04901c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06bfa4, text +0x06be24.
extern "C" void * field_ro_direct_request_at_06bfa4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_0442d0(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06bfd4, text +0x06be54.
extern "C" void * field_ro_direct_request_at_06bfd4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_03f778(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06c31c, text +0x06c19c.
extern "C" void * field_ro_direct_request_at_06c31c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_03bbd4(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06c4f8, text +0x06c378.
extern "C" void field_ro_direct_request_at_06c4f8(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_04b490(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x06c7d4, text +0x06c654.
extern "C" void * field_ro_direct_request_at_06c7d4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_03d2b8(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x06ea74, text +0x06e8f4.
extern "C" unsigned field_ro_direct_request_at_06ea74()
{
    unsigned result = cro_target_FieldRo_rand_000374(5u);
    __nop();
    return result;
}

// File 0x06eb04, text +0x06e984.
extern "C" void field_ro_direct_request_at_06eb04(uintptr_t retained_0)
{
    cro_target_FieldRo_update_06ff48(reinterpret_cast<void *>(retained_0));
}

// File 0x06fb64, text +0x06f9e4.
extern "C" void field_ro_direct_request_at_06fb64(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_04b640(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x070ce8, text +0x070b68.
extern "C" void * field_ro_direct_request_at_070ce8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 76u)), reinterpret_cast<void *>(retained_1), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x070cf8, text +0x070b78.
extern "C" void * field_ro_direct_request_at_070cf8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>((retained_0 + 16u)), reinterpret_cast<void *>(retained_1), retained_3, retained_3);
    __nop();
    return result;
}

// File 0x070e8c, text +0x070d0c.
extern "C" unsigned field_ro_direct_request_at_070e8c(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_count_06246c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x071708, text +0x071588.
extern "C" void * field_ro_direct_request_at_071708(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(68u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x071d2c, text +0x071bac.
extern "C" void * field_ro_direct_request_at_071d2c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_alloc_000194(16u, reinterpret_cast<void *>(retained_2));
    __nop();
    return result;
}

// File 0x072acc, text +0x07294c.
extern "C" void field_ro_direct_request_at_072acc(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_enable_055ecc(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
}

// File 0x072bc4, text +0x072a44.
extern "C" void field_ro_direct_request_at_072bc4(uintptr_t retained_0)
{
    cro_target_FieldRo_refresh_056290(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x075380, text +0x075200.
extern "C" void field_ro_direct_request_at_075380(uintptr_t retained_0)
{
    cro_target_FieldRo_update_054cd4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x075ac0, text +0x075940.
extern "C" void field_ro_direct_request_at_075ac0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_call_054aa0(reinterpret_cast<void *>(retained_2), 1u);
    __nop();
}

// File 0x075ad8, text +0x075958.
extern "C" void field_ro_direct_request_at_075ad8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_call_054aa0(reinterpret_cast<void *>(retained_2), 0u);
    __nop();
}

// File 0x076d8c, text +0x076c0c.
extern "C" void field_ro_direct_request_at_076d8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_memcpy_00036c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2);
    __nop();
}

// File 0x0772bc, text +0x07713c.
extern "C" void * field_ro_direct_request_at_0772bc(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_alloc_000194(88u, reinterpret_cast<void *>(retained_2));
    __nop();
    return result;
}

// File 0x0778dc, text +0x07775c.
extern "C" unsigned field_ro_direct_request_at_0778dc()
{
    unsigned result = cro_target_FieldRo_rand_000374(800u);
    __nop();
    return result;
}

// File 0x077d68, text +0x077be8.
extern "C" void field_ro_direct_request_at_077d68(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x07870c, text +0x07858c.
extern "C" void * field_ro_direct_request_at_07870c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(12u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x07881c, text +0x07869c.
extern "C" unsigned field_ro_direct_request_at_07881c()
{
    unsigned result = cro_target_FieldRo_rand_000374(60u);
    __nop();
    return result;
}

// File 0x0788d0, text +0x078750.
extern "C" unsigned field_ro_direct_request_at_0788d0()
{
    unsigned result = cro_target_FieldRo_rand_000374(20u);
    __nop();
    return result;
}

// File 0x0791bc, text +0x07903c.
extern "C" void field_ro_direct_request_at_0791bc(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0540e8(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0791c8, text +0x079048.
extern "C" void field_ro_direct_request_at_0791c8(uintptr_t retained_0)
{
    cro_target_FieldRo_call_054090(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0791d4, text +0x079054.
extern "C" void field_ro_direct_request_at_0791d4(uintptr_t retained_0)
{
    cro_target_FieldRo_call_054038(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0791e0, text +0x079060.
extern "C" void field_ro_direct_request_at_0791e0(uintptr_t retained_0)
{
    cro_target_FieldRo_call_053fe0(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0791ec, text +0x07906c.
extern "C" void field_ro_direct_request_at_0791ec(uintptr_t retained_0)
{
    cro_target_FieldRo_call_053fa0(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0791f8, text +0x079078.
extern "C" void field_ro_direct_request_at_0791f8(uintptr_t retained_0)
{
    cro_target_FieldRo_call_053f40(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079204, text +0x079084.
extern "C" void field_ro_direct_request_at_079204(uintptr_t retained_0)
{
    cro_target_FieldRo_call_026c80(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079210, text +0x079090.
extern "C" void field_ro_direct_request_at_079210(uintptr_t retained_0)
{
    cro_target_FieldRo_call_053ee8(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07921c, text +0x07909c.
extern "C" void field_ro_direct_request_at_07921c(uintptr_t retained_0)
{
    cro_target_FieldRo_call_026e70(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079234, text +0x0790b4.
extern "C" void field_ro_direct_request_at_079234(uintptr_t retained_0)
{
    cro_target_FieldRo_call_028d84(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079240, text +0x0790c0.
extern "C" void field_ro_direct_request_at_079240(uintptr_t retained_0)
{
    cro_target_FieldRo_call_026eb8(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07924c, text +0x0790cc.
extern "C" void field_ro_direct_request_at_07924c(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0286e0(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079258, text +0x0790d8.
extern "C" void field_ro_direct_request_at_079258(uintptr_t retained_0)
{
    cro_target_FieldRo_call_028b0c(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079264, text +0x0790e4.
extern "C" void field_ro_direct_request_at_079264(uintptr_t retained_0)
{
    cro_target_FieldRo_call_027028(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x0794c4, text +0x079344.
extern "C" void field_ro_direct_request_at_0794c4(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_option_06aa84(reinterpret_cast<void *>(retained_0), static_cast<bool>(retained_1));
    __nop();
}

// File 0x07991c, text +0x07979c.
extern "C" void field_ro_direct_request_at_07991c(uintptr_t retained_0)
{
    cro_target_FieldRo_call_01c66c(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079dbc, text +0x079c3c.
extern "C" void field_ro_direct_request_at_079dbc(uintptr_t retained_0)
{
    cro_target_FieldRo_call_075298(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x079dd4, text +0x079c54.
extern "C" void field_ro_direct_request_at_079dd4(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0752f4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07ab08, text +0x07a988.
extern "C" void * field_ro_direct_request_at_07ab08(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(76u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x07ac54, text +0x07aad4.
extern "C" void field_ro_direct_request_at_07ac54(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0293bc(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07ac60, text +0x07aae0.
extern "C" void field_ro_direct_request_at_07ac60(uintptr_t retained_0)
{
    cro_target_FieldRo_call_028eec(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07ac6c, text +0x07aaec.
extern "C" void field_ro_direct_request_at_07ac6c(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0290f0(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07b648, text +0x07b4c8.
extern "C" bool field_ro_direct_request_at_07b648(uintptr_t retained_0, uintptr_t retained_1)
{
    bool result = cro_target_FieldRo_loaded_000d44(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x07bc64, text +0x07bae4.
extern "C" void field_ro_direct_request_at_07bc64(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_dispose_001214(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x07bc74, text +0x07baf4.
extern "C" void * field_ro_direct_request_at_07bc74(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_008330(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x07bd28, text +0x07bba8.
extern "C" void field_ro_direct_request_at_07bd28(uintptr_t retained_0)
{
    cro_target_FieldRo_call_01fb98(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07bde8, text +0x07bc68.
extern "C" void field_ro_direct_request_at_07bde8(uintptr_t retained_0)
{
    cro_target_FieldRo_call_029128(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07bdf4, text +0x07bc74.
extern "C" void field_ro_direct_request_at_07bdf4(uintptr_t retained_0)
{
    cro_target_FieldRo_call_028f24(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07be9c, text +0x07bd1c.
extern "C" void field_ro_direct_request_at_07be9c(uintptr_t retained_0)
{
    cro_target_FieldRo_call_028eb4(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07bea8, text +0x07bd28.
extern "C" void field_ro_direct_request_at_07bea8(uintptr_t retained_0)
{
    cro_target_FieldRo_call_028988(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07c8e0, text +0x07c760.
extern "C" void field_ro_direct_request_at_07c8e0(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_083894(reinterpret_cast<void *>(retained_0), static_cast<uint8_t>(retained_1));
    __nop();
}

// File 0x07ce44, text +0x07ccc4.
extern "C" void * field_ro_direct_request_at_07ce44(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_alloc_000194(340u, reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x07cf28, text +0x07cda8.
extern "C" void field_ro_direct_request_at_07cf28(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_call_01fb3c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x07cf48, text +0x07cdc8.
extern "C" void field_ro_direct_request_at_07cf48(uintptr_t retained_0)
{
    cro_target_FieldRo_call_01fb70(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07d524, text +0x07d3a4.
extern "C" void field_ro_direct_request_at_07d524(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    cro_target_FieldRo_call_05d5c0(reinterpret_cast<void *>(retained_3), 0u, reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x07d718, text +0x07d598.
extern "C" void * field_ro_direct_request_at_07d718(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 28u, 3u);
    __nop();
    return result;
}

// File 0x07da88, text +0x07d908.
extern "C" void field_ro_direct_request_at_07da88(uintptr_t retained_0, uintptr_t retained_1)
{
    cro_target_FieldRo_position_06a808(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x07dc2c, text +0x07daac.
extern "C" void * field_ro_direct_request_at_07dc2c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_init_00223c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x07e794, text +0x07e614.
extern "C" void * field_ro_direct_request_at_07e794(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 16u, 50u);
    __nop();
    return result;
}

// File 0x07ec48, text +0x07eac8.
extern "C" void field_ro_direct_request_at_07ec48(uintptr_t retained_0)
{
    cro_target_FieldRo_call_05135c(reinterpret_cast<void *>(retained_0), static_cast<bool>(1u));
    __nop();
}

// File 0x07ed24, text +0x07eba4.
extern "C" void field_ro_direct_request_at_07ed24(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0512e4(reinterpret_cast<void *>(retained_0), static_cast<bool>(1u));
    __nop();
}

// File 0x07edd0, text +0x07ec50.
extern "C" void field_ro_direct_request_at_07edd0(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0512e4(reinterpret_cast<void *>(retained_0), static_cast<bool>(0u));
    __nop();
}

// File 0x082068, text +0x081ee8.
extern "C" void field_ro_direct_request_at_082068(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_initialize_050f1c(reinterpret_cast<void *>((retained_0 + 16u)), retained_1, retained_2, retained_3);
    __nop();
}

// File 0x082728, text +0x0825a8.
extern "C" void * field_ro_direct_request_at_082728(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x0833ac, text +0x08322c.
extern "C" unsigned field_ro_direct_request_at_0833ac(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_ride_000764(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0837e4, text +0x083664.
extern "C" unsigned field_ro_direct_request_at_0837e4(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_call_05084c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x083a98, text +0x083918.
extern "C" unsigned field_ro_direct_request_at_083a98(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_main_001b64(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x083c70, text +0x083af0.
extern "C" void * field_ro_direct_request_at_083c70(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_process_001b5c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x088b2c, text +0x0889ac.
extern "C" void * field_ro_direct_request_at_088b2c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), 68u);
    __nop();
    return result;
}

// File 0x08a680, text +0x08a500.
extern "C" float field_ro_direct_request_at_08a680(uintptr_t retained_0)
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>(retained_0), 0u, 31u);
    __nop();
    return result;
}

// File 0x08aa78, text +0x08a8f8.
extern "C" unsigned field_ro_direct_request_at_08aa78(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(retained_0), 0u, retained_2);
    __nop();
    return result;
}

// File 0x08b0cc, text +0x08af4c.
extern "C" void field_ro_direct_request_at_08b0cc(uintptr_t retained_0)
{
    cro_target_FieldRo_call_04d50c(reinterpret_cast<void *>(retained_0));
}

// File 0x08b790, text +0x08b610.
extern "C" void field_ro_direct_request_at_08b790(uintptr_t retained_0)
{
    cro_target_FieldRo_call_04d48c(reinterpret_cast<void *>(retained_0), static_cast<int>(1u));
    __nop();
}

// File 0x08b7f4, text +0x08b674.
extern "C" void field_ro_direct_request_at_08b7f4(uintptr_t retained_0)
{
    cro_target_FieldRo_call_04d48c(reinterpret_cast<void *>(retained_0), static_cast<int>(0u));
    __nop();
}

// File 0x08b95c, text +0x08b7dc.
extern "C" unsigned field_ro_direct_request_at_08b95c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_FieldRo_three_000d2c(retained_0, retained_1, retained_2);
}

// File 0x08c4d8, text +0x08c358.
extern "C" void field_ro_direct_request_at_08c4d8(uintptr_t retained_0)
{
    cro_target_FieldRo_call_04d4bc(reinterpret_cast<void *>(retained_0));
}

// File 0x08c624, text +0x08c4a4.
extern "C" void field_ro_direct_request_at_08c624(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_flag_04fe94(reinterpret_cast<void *>(retained_0), 4u, retained_2);
    __nop();
}

// File 0x08cbd4, text +0x08ca54.
extern "C" float field_ro_direct_request_at_08cbd4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>(retained_0), 0u, retained_2);
    __nop();
    return result;
}

// File 0x08d8b0, text +0x08d730.
extern "C" void field_ro_direct_request_at_08d8b0(uintptr_t retained_0)
{
    cro_target_FieldRo_call_04ca58(reinterpret_cast<void *>(retained_0), static_cast<int>(1u));
    __nop();
}

// File 0x08d928, text +0x08d7a8.
extern "C" void field_ro_direct_request_at_08d928(uintptr_t retained_0)
{
    cro_target_FieldRo_call_04ca58(reinterpret_cast<void *>(retained_0), static_cast<int>(0u));
    __nop();
}

// File 0x08dbdc, text +0x08da5c.
extern "C" unsigned field_ro_direct_request_at_08dbdc(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_call_0825b4(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x08e9e8, text +0x08e868.
extern "C" void field_ro_direct_request_at_08e9e8(uintptr_t retained_0)
{
    cro_target_FieldRo_unlink_06643c(reinterpret_cast<void *>(retained_0));
    __nop();
}
#endif
