#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0x9088.
extern "C" uint32_t qr_reader_indirect_dispatch_at_009088_uint32(uint32_t word_0)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x44);
    uint32_t result_5 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_2);
    if (result_5 != 0u) {
        return 1u;
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
        uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_11), 0);
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0x44);
        uint32_t result_14 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_13)(loaded_11);
        if (result_14 != 0u) {
            return 1u;
        } else {
            uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
            uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_20), 0);
            uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_21), 0x44);
            uint32_t result_23 = reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_22)(loaded_20);
            if (result_23 == 0u) {
                return result_23;
            } else {
                return 1u;
            }
        }
    }
}
