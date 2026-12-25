#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Connection_four_000290(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_one_000298(uint32_t);
extern "C" unsigned char cro_address_Connection_0012a4;
extern "C" uint32_t cro_target_Connection_four_000300(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_one_000328(uint32_t);
extern "C" uint32_t cro_target_Connection_one_000188(uint32_t);
extern "C" unsigned char cro_address_Connection_0012cc;
extern "C" uint32_t cro_target_Connection_four_000238(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_two_000248(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_two_000460(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_four_000480(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_four_003518(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_four_003438(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_four_000488(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Connection_00339c;
extern "C" uint32_t cro_target_Connection_four_000338(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_two_000338(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_four_000268(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_four_0004a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_one_000238(uint32_t);
extern "C" uint32_t cro_target_Connection_two_000250(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_four_00326c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xea8.
extern "C" uint32_t connection_update_network_cursor_and_message_window(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Connection_four_000290(word_0, word_1, word_2, word_3);
    return cro_target_Connection_one_000298((static_cast<uint32_t>(word_0) + 0x14cu));
}

// CRO file offset 0x127c.
extern "C" uint32_t connection_call_sequence_at_00127c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Connection_0012a4);
    cro_target_Connection_four_000300(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_Connection_one_000328(word_0);
    return cro_target_Connection_one_000188(result_7);
}

// CRO file offset 0x12a8.
extern "C" uint32_t connection_call_and_return_at_0012a8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Connection_0012cc);
    cro_target_Connection_four_000300(word_0, word_1, word_2, word_3);
    return cro_target_Connection_one_000328(word_0);
}

// CRO file offset 0x1308.
extern "C" void connection_field_access_at_001308_void(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0x148) = 0u;
}

// CRO file offset 0x14fc.
extern "C" void connection_field_access_at_0014fc_void(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0x148) = 0u;
}

// CRO file offset 0x17a0.
extern "C" void connection_field_access_at_0017a0_void(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0x148) = 0u;
}

// CRO file offset 0x205c.
extern "C" void connection_field_access_at_00205c_void(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0x148) = 0u;
}

// CRO file offset 0x318c.
extern "C" uint32_t connection_get_picture_pane(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_Connection_four_000238(word_0, word_1, word_2, word_3);
    uint32_t result_3 = cro_target_Connection_two_000248(result_1, 0u);
    return cro_target_Connection_two_000460(result_3, 0x5bu);
}

// CRO file offset 0x3214.
extern "C" uint32_t connection_call_sequence_at_003214_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Connection_four_000480((static_cast<uint32_t>(word_0) + 0x14cu), word_1, word_2, word_3);
    cro_target_Connection_four_003518(word_0, word_1, 0u, 0u);
    cro_target_Connection_four_003438(word_0, 0u, 0xffffffffu, 0xffffffffu);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1a4) = 1u;
    return 1u;
}

// CRO file offset 0x326c.
extern "C" uint32_t connection_call_sequence_at_00326c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Connection_four_000480((static_cast<uint32_t>(word_0) + 0x14cu), word_1, word_2, word_3);
    cro_target_Connection_four_003518(word_0, word_1, 0u, 0u);
    cro_target_Connection_four_003438(word_0, 0u, 0xffffffffu, 0xffffffffu);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1a4) = 0u;
    return 0u;
}

// CRO file offset 0x3320.
extern "C" uint32_t connection_call_sequence_at_003320_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Connection_four_000480((static_cast<uint32_t>(word_0) + 0x14cu), word_1, word_2, word_3);
    cro_target_Connection_four_003518(word_0, word_1, 1u, 1u);
    cro_target_Connection_four_003438(word_0, 0u, 0xffffffffu, 0xffffffffu);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1a4) = 0u;
    return 0u;
}

// CRO file offset 0x336c.
extern "C" uint32_t connection_initialize_network_frame_from_work(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Connection_four_000488(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_Connection_00339c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x3414.
extern "C" uint32_t connection_call_and_return_at_003414_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Connection_four_000338(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_Connection_two_000338(loaded_5, 0u);
}

// CRO file offset 0x3518.
extern "C" uint32_t connection_call_sequence_at_003518_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x144);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x30);
    uint32_t result_9 = cro_target_Connection_four_000268(loaded_7, 0x3eu, word_1, word_3);
    cro_target_Connection_four_0004a8((static_cast<uint32_t>(word_0) + 0x14cu), result_9, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1a0) = word_1;
    uint32_t result_17 = cro_target_Connection_one_000238(word_0);
    uint32_t result_19 = cro_target_Connection_two_000248(result_17, 0u);
    uint32_t result_21 = cro_target_Connection_two_000250(result_19, 0x4eu);
    uint8_t loaded_22 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_21), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_21), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_22) & 0xfeu)) | 1u);
    return result_21;
}

// CRO file offset 0x3590.
extern "C" uint32_t connection_bound_reference_at_003590_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 8u), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    return cro_target_Connection_four_00326c(loaded_2, 0x17u, word_2, word_3);
}

// CRO file offset 0x3660.
extern "C" uint32_t connection_bound_reference_at_003660_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0 - 0xcu), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 8);
    return cro_target_Connection_four_00326c(loaded_2, 0x17u, word_2, word_3);
}

// CRO file offset 0x3694.
extern "C" void connection_field_access_at_003694_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x34u), 0) = 5u;
}

// CRO file offset 0x36a0.
extern "C" void connection_field_access_at_0036a0_void(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x38u), 0) = 5u;
}
