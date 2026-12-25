#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_048258[];
__global_reg(1) unsigned char *roster_frame;
__global_reg(3) unsigned completed;
__global_reg(4) unsigned char *roster_labels;
__global_reg(5) unsigned result;
__global_reg(6) unsigned char *entry_count;
__global_reg(8) unsigned enabled;
__global_reg(7) unsigned char *target_slots;
struct RosterUpdateArguments { void *context; unsigned flag; unsigned label_offset; };

// CRO file offset 0x47b8c.
extern "C" void battle_roster_capture_label_table()
{
    roster_labels=cro_address_Battle_048258;
}

extern "C" void battle_roster_clear_result(unsigned char *config)
{
    config[52]=result;
}

// CRO file offset 0x47d40.
extern "C" __value_in_regs RosterUpdateArguments battle_roster_capture_live_label_offset(void *context,unsigned flag,unsigned index)
{
    RosterUpdateArguments args={context,flag,reinterpret_cast<unsigned>(entry_count)+index*sizeof(unsigned)};
    return args;
}

// CRO file offsets 0x47ee4 and 0x47f50.
extern "C" void battle_roster_capture_selection_fields()
{
    entry_count=roster_frame+60;
}

// CRO file offsets 0x48104 and 0x48108.
extern "C" void battle_roster_store_completion_flags()
{
    roster_frame[180]=completed;
    roster_frame[181]=enabled;
}
