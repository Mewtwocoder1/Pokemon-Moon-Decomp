#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Kisekae_four_0071e8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x6df0.
extern "C" uint32_t kisekae_bound_reference_at_006df0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x664);
    if (loaded_0 == 0u) {
        return word_0;
    } else {
        return cro_target_Kisekae_four_0071e8(word_0, 1u, word_2, word_3);
    }
}

// CRO file offset 0x71a4.
extern "C" uint32_t kisekae_field_access_at_0071a4_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>((0x4068u + word_0)), 0);
    if (loaded_1 >= 8u) {
        return 0u;
    } else {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) + (static_cast<uint32_t>(loaded_1) << 1))) + (static_cast<uint32_t>(loaded_1) << 9))) << 2))), 0x80c);
        uint32_t loaded_13 = (word_1 < loaded_10 ? cro::field<uint32_t>(reinterpret_cast<const void *>((word_1 < loaded_10 ? (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) + (static_cast<uint32_t>(loaded_1) << 1))) + (static_cast<uint32_t>(loaded_1) << 9))) << 2))) + (static_cast<uint32_t>(word_1) << 2)) : (static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) + (static_cast<uint32_t>(loaded_1) << 1))) + (static_cast<uint32_t>(loaded_1) << 9))) << 2)))), 4) : (word_1 < loaded_10 ? (static_cast<uint32_t>((static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) + (static_cast<uint32_t>(loaded_1) << 1))) + (static_cast<uint32_t>(loaded_1) << 9))) << 2))) + (static_cast<uint32_t>(word_1) << 2)) : (static_cast<uint32_t>(word_0) + (static_cast<uint32_t>((static_cast<uint32_t>((static_cast<uint32_t>(loaded_1) + (static_cast<uint32_t>(loaded_1) << 1))) + (static_cast<uint32_t>(loaded_1) << 9))) << 2))));
        if (word_1 < loaded_10) {
            return loaded_13;
        } else {
            return 0u;
        }
    }
}
