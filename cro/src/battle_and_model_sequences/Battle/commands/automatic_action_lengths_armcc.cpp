extern "C" unsigned cro_target_Battle_count_05d79c(void *, unsigned);
extern "C" void cro_target_Battle_queueactions_08ed4c(void *, void *, unsigned);
#include "../../../leaf_fields.hpp"
using cro::field;

// CRO file offset 0x4e24. Count the automatic action records.

// CRO file offset 0x4e24. Count the automatic action records.
extern "C" void battle_automatic_action_total_0(void *state)
{
    const unsigned count = static_cast<unsigned char>(cro_target_Battle_count_05d79c(field<void *>(state,0),field<unsigned char>(state,2706)));
    const unsigned char *cursor = static_cast<unsigned char *>(state) + 2713;
    unsigned char total = 0;
    if (count) {
        if (count & 1)
            total = *++cursor;
        unsigned char second = 0;
        for (unsigned pairs = count >> 1; pairs; --pairs) {
            total += cursor[1];
            second += cursor[2];
            cursor += 2;
        }
        total += second;
    }
    total += count;
    cro_target_Battle_queueactions_08ed4c(state, &field<unsigned char>(state,2824), total);
}
