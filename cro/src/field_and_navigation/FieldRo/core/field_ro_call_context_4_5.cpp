#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;
extern "C" {
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
unsigned cro_target_FieldRo_size_00022c(void *,unsigned);
void * cro_target_FieldRo_call_085700(void *,void *);
void * cro_target_FieldRo_get_0021bc(void *,uint8_t);
void * cro_target_FieldRo_index_0001e4(void *,unsigned);
void * cro_target_FieldRo_message_000a3c(void *,void *,void *);
void cro_target_FieldRo_move_000cf4(void *,void *);
void cro_target_FieldRo_outline_0014fc(void *,unsigned,int);
void cro_target_FieldRo_play_001e94(uint8_t,unsigned,int);
void cro_target_FieldRo_setrotation_000bfc(void *,void *);
void cro_target_FieldRo_start_0642f8(void *,void *);
}

// File 0x016f18, text +0x016d98.
extern "C" void * field_ro_call_at_016f18(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),96);
    void * result=cro_target_FieldRo_message_000a3c(reinterpret_cast<void *>(retained_0),reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x017a90, text +0x017910.
extern "C" void * field_ro_call_at_017a90(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    void * result=cro_target_FieldRo_message_000a3c(reinterpret_cast<void *>(retained_0),reinterpret_cast<void *>(context_5),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01850c, text +0x01838c.
extern "C" void field_ro_call_at_01850c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),140);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_5 + 188u)));
    __nop();
}

// File 0x018518, text +0x018398.
extern "C" void field_ro_call_at_018518()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),140);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_5 + 212u)));
    __nop();
}

// File 0x019390, text +0x019210.
extern "C" unsigned field_ro_call_at_019390()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)),static_cast<unsigned>(member_0),static_cast<unsigned>(context_5));
    __nop();
    return result;
}

// File 0x01c410, text +0x01c290.
extern "C" void * field_ro_call_at_01c410()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(context_5));
    __nop();
    return result;
}

// File 0x0258b4, text +0x025734.
extern "C" void field_ro_call_at_0258b4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),136);
    cro_target_FieldRo_outline_0014fc(reinterpret_cast<void *>(member_1),static_cast<unsigned>(0u),static_cast<int>(member_0));
    __nop();
}

// File 0x061aec, text +0x06196c.
extern "C" void * field_ro_call_at_061aec()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),204);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_call_085700(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06a454, text +0x06a2d4.
extern "C" void field_ro_call_at_06a454()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),248);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_5 + 12u)));
    __nop();
}

// File 0x06a460, text +0x06a2e0.
extern "C" void field_ro_call_at_06a460()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),248);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_5 + 24u)));
    __nop();
}

// File 0x06a678, text +0x06a4f8.
extern "C" void field_ro_call_at_06a678()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),824);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),52);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a688, text +0x06a508.
extern "C" void field_ro_call_at_06a688()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),828);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),56);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a698, text +0x06a518.
extern "C" void field_ro_call_at_06a698()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),832);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),60);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a6a8, text +0x06a528.
extern "C" void field_ro_call_at_06a6a8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),848);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),64);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a6b8, text +0x06a538.
extern "C" void field_ro_call_at_06a6b8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),852);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),100);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a6c8, text +0x06a548.
extern "C" void field_ro_call_at_06a6c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),856);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),68);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a6d8, text +0x06a558.
extern "C" void field_ro_call_at_06a6d8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),860);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),72);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a6e8, text +0x06a568.
extern "C" void field_ro_call_at_06a6e8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),864);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),76);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a6f8, text +0x06a578.
extern "C" void field_ro_call_at_06a6f8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),868);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),80);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a708, text +0x06a588.
extern "C" void field_ro_call_at_06a708()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),836);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),84);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a718, text +0x06a598.
extern "C" void field_ro_call_at_06a718()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),876);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),88);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a728, text +0x06a5a8.
extern "C" void field_ro_call_at_06a728()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),880);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),92);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a738, text +0x06a5b8.
extern "C" void field_ro_call_at_06a738()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),884);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),96);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a760, text +0x06a5e0.
extern "C" void field_ro_call_at_06a760()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),888);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),104);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a770, text +0x06a5f0.
extern "C" void field_ro_call_at_06a770()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),840);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),108);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a780, text +0x06a600.
extern "C" void field_ro_call_at_06a780()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),844);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),116);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06a790, text +0x06a610.
extern "C" void field_ro_call_at_06a790()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),892);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),120);
    cro_target_FieldRo_start_0642f8(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x06ea50, text +0x06e8d0.
extern "C" void field_ro_call_at_06ea50()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),256);
    cro_target_FieldRo_play_001e94(static_cast<uint8_t>((member_0 & 255u)),static_cast<unsigned>(context_5),static_cast<int>(0u));
    __nop();
}

// File 0x0717c4, text +0x071644.
extern "C" unsigned field_ro_call_at_0717c4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(context_5));
    __nop();
    return result;
}

// File 0x0717d8, text +0x071658.
extern "C" void * field_ro_call_at_0717d8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(context_5));
    __nop();
    return result;
}

// File 0x07d468, text +0x07d2e8.
extern "C" void * field_ro_call_at_07d468()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),236);
    void * result=cro_target_FieldRo_get_0021bc(reinterpret_cast<void *>(member_0),static_cast<uint8_t>((context_5 & 255u)));
    __nop();
    return result;
}

// File 0x07fe04, text +0x07fc84.
extern "C" void field_ro_call_at_07fe04()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),248);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>((context_4 + 40u)));
    __nop();
}

// File 0x08125c, text +0x0810dc.
extern "C" void field_ro_call_at_08125c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),248);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(context_4));
    __nop();
}
#endif
