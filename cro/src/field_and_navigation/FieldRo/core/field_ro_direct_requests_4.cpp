#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
extern "C" {
bool cro_target_FieldRo_created_0010f4(void *);
bool cro_target_FieldRo_exists_0014b4(uint16_t, void *);
float cro_target_FieldRo_frame_00034c(void *, unsigned, unsigned);
float cro_target_FieldRo_frame_001114(void *, unsigned, unsigned);
float cro_target_FieldRo_frame_001134(void *);
int cro_target_FieldRo_ascending_0592c4(void *);
int cro_target_FieldRo_descending_059318(void *);
int cro_target_FieldRo_reset_063ebc(void *);
unsigned cro_target_FieldRo_animation_000994(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_one_00189c(unsigned);
unsigned cro_target_FieldRo_one_0683e4(unsigned);
unsigned cro_target_FieldRo_rand_000374(unsigned);
unsigned cro_target_FieldRo_ride_000764(void *);
unsigned cro_target_FieldRo_size_00022c(void *, unsigned);
unsigned cro_target_FieldRo_three_000d2c(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_two_0018d4(unsigned, unsigned);
void * cro_target_FieldRo_actionwork_002294(void *, unsigned);
void * cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
void * cro_target_FieldRo_call_0856bc(void *, unsigned);
void * cro_target_FieldRo_call_085f38(void *, unsigned);
void * cro_target_FieldRo_event_000ad4(void *, void *);
void * cro_target_FieldRo_get_062554(void *, unsigned);
void * cro_target_FieldRo_heap_0006b4(int);
void * cro_target_FieldRo_heap_000acc(void *);
void * cro_target_FieldRo_initialize_001124(void *);
void * cro_target_FieldRo_message_000a3c(void *, void *, void *);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_singleton_00048c();
void cro_target_FieldRo_advance_050678(void *);
void cro_target_FieldRo_call_07b3f0(void *);
void cro_target_FieldRo_call_085370(void *, void *);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_heap_0010cc(void *);
void cro_target_FieldRo_move_000cf4(void *, void *);
void cro_target_FieldRo_one_062a38(void *);
void cro_target_FieldRo_prepare_056fe0(void *, void *, void *);
void cro_target_FieldRo_reset_0008dc(void *, unsigned, int, unsigned);
void cro_target_FieldRo_setframe_001994(void *, unsigned, unsigned, float);
void cro_target_FieldRo_unlink_06643c(void *);
void cro_target_FieldRo_unload_000cac(void *, void *, unsigned);
void cro_target_FieldRo_update_06ff48(void *);
void cro_target_FieldRo_update_0701f4(void *);
}

// File 0x00a6f0, text +0x00a570.
extern "C" unsigned field_ro_direct_request_at_00a6f0(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_4), retained_0);
    __nop();
    return result;
}

// File 0x00c134, text +0x00bfb4.
extern "C" void field_ro_direct_request_at_00c134()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(11u)));
}

// File 0x00d130, text +0x00cfb0.
extern "C" unsigned field_ro_direct_request_at_00d130(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_4), retained_3);
    __nop();
    return result;
}

// File 0x00db08, text +0x00d988.
extern "C" unsigned field_ro_direct_request_at_00db08(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_4), retained_2);
    __nop();
    return result;
}

// File 0x00f4e8, text +0x00f368.
extern "C" unsigned field_ro_direct_request_at_00f4e8(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_4), retained_1);
    __nop();
    return result;
}

// File 0x00ffe4, text +0x00fe64.
extern "C" void field_ro_direct_request_at_00ffe4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_message_000a3c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), reinterpret_cast<void *>(retained_2)));
}

// File 0x014018, text +0x013e98.
extern "C" void field_ro_direct_request_at_014018()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_singleton_00048c());
}

// File 0x01431c, text +0x01419c.
extern "C" void field_ro_direct_request_at_01431c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_unload_000cac(reinterpret_cast<void *>((context_4 + 452u)), reinterpret_cast<void *>((retained_0 + 300u)), retained_2);
    __nop();
}

// File 0x0175ac, text +0x01742c.
extern "C" void field_ro_direct_request_at_0175ac()
{
    cro_target_FieldRo_heap_0010cc(reinterpret_cast<void *>((context_4 + 12u)));
    __nop();
}

// File 0x017d94, text +0x017c14.
extern "C" void * field_ro_direct_request_at_017d94(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 12u, context_4);
    __nop();
    return result;
}

// File 0x01b058, text +0x01aed8.
extern "C" unsigned field_ro_direct_request_at_01b058(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x01d8c8, text +0x01d748.
extern "C" float field_ro_direct_request_at_01d8c8()
{
    float result = cro_target_FieldRo_frame_00034c(reinterpret_cast<void *>(context_4), 0u, 31u);
    __nop();
    return result;
}

// File 0x01d8dc, text +0x01d75c.
extern "C" float field_ro_direct_request_at_01d8dc()
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>(context_4), 0u, 31u);
    __nop();
    return result;
}

// File 0x0229f4, text +0x022874.
extern "C" void * field_ro_direct_request_at_0229f4()
{
    void * result = cro_target_FieldRo_heap_000acc(reinterpret_cast<void *>(context_4));
    __nop();
    return result;
}

// File 0x022a28, text +0x0228a8.
extern "C" void field_ro_direct_request_at_022a28(uintptr_t retained_0)
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_4), reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x023768, text +0x0235e8.
extern "C" void * field_ro_direct_request_at_023768(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_event_000ad4(reinterpret_cast<void *>(context_4), reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x024920, text +0x0247a0.
extern "C" int field_ro_direct_request_at_024920()
{
    int result = cro_target_FieldRo_reset_063ebc(reinterpret_cast<void *>(context_4));
    __nop();
    return result;
}

// File 0x0265b0, text +0x026430.
extern "C" bool field_ro_direct_request_at_0265b0(uintptr_t, uintptr_t retained_1)
{
    bool result = cro_target_FieldRo_exists_0014b4(static_cast<uint16_t>(static_cast<uint16_t>(context_4)), reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x02af50, text +0x02add0.
extern "C" void field_ro_direct_request_at_02af50()
{
    cro_target_FieldRo_one_062a38(reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x02afa0, text +0x02ae20.
extern "C" unsigned field_ro_direct_request_at_02afa0()
{
    unsigned result = cro_target_FieldRo_one_0683e4(static_cast<unsigned>((context_4 + 88u)));
    __nop();
    return result;
}

// File 0x03a920, text +0x03a7a0.
extern "C" unsigned field_ro_direct_request_at_03a920()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 40u)), 0u);
    __nop();
    return result;
}

// File 0x03a9c0, text +0x03a840.
extern "C" unsigned field_ro_direct_request_at_03a9c0()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 256u)), 0u);
    __nop();
    return result;
}

// File 0x03aae4, text +0x03a964.
extern "C" unsigned field_ro_direct_request_at_03aae4()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 472u)), 0u);
    __nop();
    return result;
}

// File 0x03b7d8, text +0x03b658.
extern "C" bool field_ro_direct_request_at_03b7d8()
{
    bool result = cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>((context_4 + 40u)));
    __nop();
    return result;
}

// File 0x03d244, text +0x03d0c4.
extern "C" unsigned field_ro_direct_request_at_03d244()
{
    unsigned result = cro_target_FieldRo_one_00189c(static_cast<unsigned>((context_4 + 44u)));
    __nop();
    return result;
}

// File 0x03d260, text +0x03d0e0.
extern "C" float field_ro_direct_request_at_03d260()
{
    float result = cro_target_FieldRo_frame_001134(reinterpret_cast<void *>((context_4 + 88u)));
    __nop();
    return result;
}

// File 0x03d26c, text +0x03d0ec.
extern "C" float field_ro_direct_request_at_03d26c()
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>((context_4 + 88u)), 0u, 31u);
    __nop();
    return result;
}

// File 0x03ec84, text +0x03eb04.
extern "C" unsigned field_ro_direct_request_at_03ec84()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 232u)), 1u);
    __nop();
    return result;
}

// File 0x03f06c, text +0x03eeec.
extern "C" unsigned field_ro_direct_request_at_03f06c()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 16u)), 1u);
    __nop();
    return result;
}

// File 0x03f078, text +0x03eef8.
extern "C" float field_ro_direct_request_at_03f078()
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>((context_4 + 16u)), 0u, 31u);
    __nop();
    return result;
}

// File 0x03f198, text +0x03f018.
extern "C" void field_ro_direct_request_at_03f198(float component_0)
{
    cro_target_FieldRo_setframe_001994(reinterpret_cast<void *>((context_4 + 16u)), 0u, 31u, component_0);
    __nop();
}

// File 0x03f270, text +0x03f0f0.
extern "C" unsigned field_ro_direct_request_at_03f270()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 16u)), 0u);
    __nop();
    return result;
}

// File 0x03f2c8, text +0x03f148.
extern "C" bool field_ro_direct_request_at_03f2c8()
{
    bool result = cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>((context_4 + 232u)));
    __nop();
    return result;
}

// File 0x03f2f8, text +0x03f178.
extern "C" unsigned field_ro_direct_request_at_03f2f8()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 232u)), 0u);
    __nop();
    return result;
}

// File 0x0428e4, text +0x042764.
extern "C" void field_ro_direct_request_at_0428e4()
{
    cro_target_FieldRo_heap_0010cc(reinterpret_cast<void *>((context_4 + 16u)));
    __nop();
}

// File 0x042d30, text +0x042bb0.
extern "C" unsigned field_ro_direct_request_at_042d30()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_4 + 36u)), 0u);
    __nop();
    return result;
}

// File 0x043c74, text +0x043af4.
extern "C" void field_ro_direct_request_at_043c74()
{
    cro_target_FieldRo_heap_0010cc(reinterpret_cast<void *>((context_4 + 28u)));
    __nop();
}

// File 0x048988, text +0x048808.
extern "C" void field_ro_direct_request_at_048988(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_prepare_056fe0(reinterpret_cast<void *>(context_4), reinterpret_cast<void *>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x04ef4c, text +0x04edcc.
extern "C" void field_ro_direct_request_at_04ef4c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x052f74, text +0x052df4.
extern "C" void field_ro_direct_request_at_052f74(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0856bc(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x053130, text +0x052fb0.
extern "C" void field_ro_direct_request_at_053130(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_085f38(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x054a74, text +0x0548f4.
extern "C" void field_ro_direct_request_at_054a74()
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x055908, text +0x055788.
extern "C" void field_ro_direct_request_at_055908(uintptr_t retained_0)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_initialize_001124(reinterpret_cast<void *>(retained_0)));
}

// File 0x056efc, text +0x056d7c.
extern "C" unsigned field_ro_direct_request_at_056efc()
{
    unsigned result = cro_target_FieldRo_one_00189c(context_4);
    __nop();
    return result;
}

// File 0x057784, text +0x057604.
extern "C" void field_ro_direct_request_at_057784()
{
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>((context_4 + 16u)), reinterpret_cast<void *>((context_4 + 280u)));
    __nop();
}

// File 0x059398, text +0x059218.
extern "C" unsigned field_ro_direct_request_at_059398(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_size_00022c(reinterpret_cast<void *>((context_4 + 392u)), retained_1);
    __nop();
    return result;
}

// File 0x0665e4, text +0x066464.
extern "C" void field_ro_direct_request_at_0665e4()
{
    cro_target_FieldRo_unlink_06643c(reinterpret_cast<void *>((context_4 - 44u)));
    __nop();
}

// File 0x06989c, text +0x06971c.
extern "C" void field_ro_direct_request_at_06989c(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_call_085370(reinterpret_cast<void *>(context_4), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x06b888, text +0x06b708.
extern "C" int field_ro_direct_request_at_06b888()
{
    int result = cro_target_FieldRo_descending_059318(reinterpret_cast<void *>(context_4));
    __nop();
    return result;
}

// File 0x06b8d4, text +0x06b754.
extern "C" int field_ro_direct_request_at_06b8d4()
{
    int result = cro_target_FieldRo_ascending_0592c4(reinterpret_cast<void *>(context_4));
    __nop();
    return result;
}

// File 0x06e3dc, text +0x06e25c.
extern "C" unsigned field_ro_direct_request_at_06e3dc()
{
    unsigned result = cro_target_FieldRo_rand_000374(context_4);
    __nop();
    return result;
}

// File 0x06ea64, text +0x06e8e4.
extern "C" void field_ro_direct_request_at_06ea64()
{
    cro_target_FieldRo_update_0701f4(reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x06ea6c, text +0x06e8ec.
extern "C" void field_ro_direct_request_at_06ea6c()
{
    cro_target_FieldRo_update_06ff48(reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x070eb8, text +0x070d38.
extern "C" void field_ro_direct_request_at_070eb8(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_get_062554(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x074da4, text +0x074c24.
extern "C" void * field_ro_direct_request_at_074da4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2, context_4);
    __nop();
    return result;
}

// File 0x07bcd8, text +0x07bb58.
extern "C" void field_ro_direct_request_at_07bcd8()
{
    cro_target_FieldRo_call_07b3f0(reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x07ef64, text +0x07ede4.
extern "C" void field_ro_direct_request_at_07ef64(uintptr_t retained_0)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), 68u));
}

// File 0x07f400, text +0x07f280.
extern "C" void field_ro_direct_request_at_07f400(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x081030, text +0x080eb0.
extern "C" void * field_ro_direct_request_at_081030()
{
    void * result = cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_4), 96u);
    __nop();
    return result;
}

// File 0x08344c, text +0x0832cc.
extern "C" unsigned field_ro_direct_request_at_08344c()
{
    unsigned result = cro_target_FieldRo_ride_000764(reinterpret_cast<void *>(context_4));
    __nop();
    return result;
}

// File 0x083ae4, text +0x083964.
extern "C" void field_ro_direct_request_at_083ae4()
{
    cro_target_FieldRo_advance_050678(reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x0876e8, text +0x087568.
extern "C" unsigned field_ro_direct_request_at_0876e8(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_size_00022c(reinterpret_cast<void *>((context_4 + 388u)), retained_1);
    __nop();
    return result;
}

// File 0x089954, text +0x0897d4.
extern "C" void * field_ro_direct_request_at_089954()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_4), 88u);
    __nop();
    return result;
}

// File 0x08b068, text +0x08aee8.
extern "C" void * field_ro_direct_request_at_08b068()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_4), 60u);
    __nop();
    return result;
}

// File 0x08b354, text +0x08b1d4.
extern "C" unsigned field_ro_direct_request_at_08b354()
{
    unsigned result = cro_target_FieldRo_three_000d2c(context_4, 0u, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x08c3dc, text +0x08c25c.
extern "C" void * field_ro_direct_request_at_08c3dc()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_4), 80u);
    __nop();
    return result;
}

// File 0x08c680, text +0x08c500.
extern "C" void * field_ro_direct_request_at_08c680()
{
    void * result = cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(context_4));
    __nop();
    return result;
}

// File 0x08c918, text +0x08c798.
extern "C" void * field_ro_direct_request_at_08c918()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_4), 68u);
    __nop();
    return result;
}

// File 0x08c96c, text +0x08c7ec.
extern "C" unsigned field_ro_direct_request_at_08c96c()
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(context_4), 0u, 31u);
    __nop();
    return result;
}

// File 0x08d27c, text +0x08d0fc.
extern "C" void field_ro_direct_request_at_08d27c()
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(context_4), 0u, static_cast<int>(static_cast<uintptr_t>(-1)), 0u);
    __nop();
}

// File 0x08d468, text +0x08d2e8.
extern "C" void * field_ro_direct_request_at_08d468()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_4), 92u);
    __nop();
    return result;
}
#endif
