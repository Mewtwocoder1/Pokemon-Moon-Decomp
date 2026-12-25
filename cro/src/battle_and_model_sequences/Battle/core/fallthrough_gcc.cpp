#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_05d7b4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_0894e8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x5d79c.
#pragma push
#pragma O2
extern "C" uint32_t battle_bound_reference_at_05d79c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_1), 0x65);
    return cro_target_Battle_four_05d7b4(loaded_0, loaded_3, word_1, loaded_0);
}
#pragma pop

// CRO file offset 0x894d0.
#pragma push
#pragma O2
extern "C" uint32_t battle_bound_reference_at_0894d0_uint32(uint32_t word_0, uint32_t word_1)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa64);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(loaded_1), 0x65);
    return cro_target_Battle_four_0894e8(loaded_0, loaded_3, word_1, loaded_0);
}
#pragma pop
