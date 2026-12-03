#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_FieldDemo_0002c8;
extern "C" uint32_t cro_target_FieldDemo_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldDemo_one_000188(uint32_t);
extern "C" uint32_t cro_target_FieldDemo_one_000190(uint32_t);
extern "C" unsigned char cro_address_FieldDemo_0002e8;

// CRO file offset 0x2a8.
extern "C" uint32_t field_demo_call_sequence_at_0002a8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_FieldDemo_0002c8);
    uint32_t result_3 = cro_target_FieldDemo_four_000180((word_0 + 0x80u), reinterpret_cast<uintptr_t>(&cro_address_FieldDemo_0002c8), word_2, word_3);
    uint32_t result_5 = cro_target_FieldDemo_one_000188((static_cast<uint32_t>(result_3) - 0x80u));
    return cro_target_FieldDemo_one_000190(result_5);
}

// CRO file offset 0x2cc.
extern "C" uint32_t field_demo_call_and_return_at_0002cc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_FieldDemo_0002e8);
    uint32_t result_3 = cro_target_FieldDemo_four_000180((word_0 + 0x80u), reinterpret_cast<uintptr_t>(&cro_address_FieldDemo_0002e8), word_2, word_3);
    return cro_target_FieldDemo_one_000188((static_cast<uint32_t>(result_3) - 0x80u));
}
