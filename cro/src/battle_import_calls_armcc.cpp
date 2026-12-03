#include "leaf_fields.hpp"
#include <math.h>

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_two_000718(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_000d90(uint32_t);
extern "C" uint32_t cro_target_Battle_three_0004c0(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Battle_0a20a8[];
extern "C" uint32_t cro_target_Battle_one_001448(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001450(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001460(uint32_t);

// CRO file offset 0x30858.
extern "C" uint32_t battle_bound_reference_at_030858_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x44758.
extern "C" uint32_t battle_bound_reference_at_044758_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x49400.
extern "C" uint32_t battle_bound_reference_at_049400_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x4b220.
extern "C" uint32_t battle_bound_reference_at_04b220_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
        if (loaded_3 != 0u) {
            uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x84);
            return cro_target_Battle_two_000718(loaded_6, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x4fc7c.
extern "C" uint32_t battle_bound_reference_at_04fc7c_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x51aa8.
extern "C" uint32_t battle_bound_reference_at_051aa8_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x527e0.
extern "C" uint32_t battle_bound_reference_at_0527e0_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x52dd8.
extern "C" uint32_t battle_bound_reference_at_052dd8_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x559f8.
extern "C" uint32_t battle_bound_reference_at_0559f8_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x5a908.
extern "C" uint32_t battle_bound_reference_at_05a908_uint32(uint32_t word_0, uint32_t word_1)
{
    if ((static_cast<uint32_t>(word_1) & 0xffu) == 2u) {
        uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
        if (loaded_3 != 0u) {
            return cro_target_Battle_two_000718(loaded_3, word_1);
        } else {
            return loaded_3;
        }
    } else {
        return word_0;
    }
}

// CRO file offset 0x9b284.
extern "C" uint32_t battle_call_sequence_at_09b284_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    if (loaded_2 == 0u) {
        cro_target_Battle_four_000188(0u, 0u, 0u, 0u);
        uint32_t result_12 = cro_target_Battle_one_000d90(word_0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
        return cro_target_Battle_three_0004c0(result_12, loaded_13, word_1);
    } else {
        uint32_t result_19 = cro_target_Battle_one_000d90(word_0);
        uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
        return cro_target_Battle_three_0004c0(result_19, loaded_20, word_1);
    }
}

// CRO file offset 0x9f648.
extern "C" uint32_t battle_call_and_return_at_09f648_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t result_3 = cro_target_Battle_one_000d90(word_0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc8);
    return cro_target_Battle_three_0004c0(result_3, loaded_4, word_1);
}

// CRO file offset 0xa2074.
extern "C" uint32_t battle_call_sequence_at_0a2074_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(cro_address_Battle_0a20a8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x80) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cro_address_Battle_0a20a8)) + 0x64u);
    cro_target_Battle_one_001448(word_0);
    cro_target_Battle_one_001450(word_0);
    return cro_target_Battle_one_001460(word_0);
}
