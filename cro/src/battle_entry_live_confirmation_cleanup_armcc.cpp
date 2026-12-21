#include "battle_entry_confirmation_armcc.cpp"
__global_reg(5) unsigned char *confirmation;
__global_reg(6) unsigned entry_count;
__global_reg(4) unsigned entry_index;
__global_reg(7) void *released;
struct EntryConfirmationArguments { void *entries; unsigned word_index; };

// CRO file offset 0x5a824.
extern "C" void battle_entry_capture_live_entry_count() { entry_count=field<unsigned>(confirmation,64); }

extern "C" __value_in_regs EntryConfirmationArguments battle_entry_capture_live_record_index(void *entries)
{
    EntryConfirmationArguments args={entries,entry_index*(sizeof(EntryRecord)/sizeof(unsigned))};
    return args;
}

// CRO file offsets 0x5a888–0x5a8e8.
extern "C" void battle_entry_clear_live_confirmation_resources()
{
    field<void *>(confirmation,56)=released;
    field<void *>(confirmation,44)=released;
    field<void *>(confirmation,52)=released;
    field<void *>(confirmation,32)=released;
}
