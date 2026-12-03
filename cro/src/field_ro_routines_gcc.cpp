#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_FieldRo_four_06fbf4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldRo_one_0018f4(uint32_t);
extern "C" unsigned char cro_address_FieldRo_08eac8;
extern "C" uint32_t cro_target_FieldRo_four_00037c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldRo_one_000384(uint32_t);
extern "C" unsigned char cro_address_FieldRo_08eb2c;

// CRO file offset 0x59420.
extern "C" uint32_t field_ro_call_and_return_at_059420_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return word_0;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0x24);
    cro_target_FieldRo_four_06fbf4(loaded_6, loaded_0, word_2, word_3);
    return cro_target_FieldRo_one_0018f4((static_cast<uint32_t>(word_0) + 0xcu));
}

// CRO file offset 0x8eaa4.
extern "C" uint32_t field_ro_call_and_return_at_08eaa4_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 8u), 0) = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eac8);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eac8)) + 0x50u);
    uint32_t result_5 = cro_target_FieldRo_four_00037c((word_0 + 0x28u), reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eac8), (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eac8)) + 0x50u), word_3);
    return cro_target_FieldRo_one_000384((static_cast<uint32_t>(result_5) - 0x30u));
}

// CRO file offset 0x8eb08.
extern "C" uint32_t field_ro_call_and_return_at_08eb08_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 8u), 0) = reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eb2c);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eb2c)) + 0x50u);
    uint32_t result_5 = cro_target_FieldRo_four_00037c((word_0 + 0x28u), reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eb2c), (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_FieldRo_08eb2c)) + 0x50u), word_3);
    return cro_target_FieldRo_one_000384((static_cast<uint32_t>(result_5) - 0x30u));
}
