#include "leaf_fields.hpp"

typedef unsigned char Byte;

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_mark_00f694(Byte *, unsigned);

static __forceinline void report_invalid_command()
{
    cro_target_Battle_four_000188(0, 0, 0, 0);
}

// CRO file offset 0x2d34.
extern "C" void battle_report_invalid_command_at_002d34()
{
    report_invalid_command();
}

// CRO file offset 0x39f0.
extern "C" void battle_report_invalid_command_at_0039f0()
{
    report_invalid_command();
}

// CRO file offset 0xf68c.
extern "C" void battle_mark_child_command_at_00f68c(void *owner, unsigned index)
{
    cro_target_Battle_mark_00f694(cro::field<Byte *>(owner, 8), index);
}

// CRO file offset 0xf694.
extern "C" void battle_mark_indexed_command_at_00f694(Byte *state, unsigned index)
{
    if (index < 2)
        state[3244 + index] = 1;
    else
        report_invalid_command();
}

// CRO file offset 0x6018c.
extern "C" void battle_report_invalid_command_at_06018c()
{
    report_invalid_command();
}

// CRO file offset 0x8624c.
extern "C" void battle_report_invalid_queue_at_08624c(
    unsigned, unsigned, unsigned, unsigned detail)
{
    cro_target_Battle_four_000188(0, 0, 0, detail);
}

struct QueueSlots {
    unsigned next;
    uint16_t entries[96];
};

// CRO file offset 0x8636c, including the full-queue path at 0x8638c.
extern "C" void battle_claim_queue_slot_at_08636c(QueueSlots *state, unsigned index)
{
    if (index < 95) {
        state->next = index + 1;
        state->entries[index] = 1;
    } else {
        cro_target_Battle_three_0001b8(0, 0, 0);
    }
}
