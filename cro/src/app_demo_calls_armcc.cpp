#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_AppDemo_four_000260(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xe1c.
extern "C" uint32_t app_demo_call_and_return_value_at_000e1c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_AppDemo_four_000260(word_1, 0u, loaded_2, word_1);
    return 0x4au;
}
