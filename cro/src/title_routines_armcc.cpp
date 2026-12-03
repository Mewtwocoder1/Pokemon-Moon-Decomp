#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Title_four_000de0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Title_one_0002a8(uint32_t);
extern "C" unsigned char cro_address_Title_0010ac;
extern "C" uint32_t cro_target_Title_four_0002b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Title_one_0002c0(uint32_t);
extern "C" uint32_t cro_target_Title_one_0002c8(uint32_t);
extern "C" uint32_t cro_target_Title_one_000230(uint32_t);
extern "C" unsigned char cro_address_Title_0010dc;
extern "C" uint32_t cro_target_Title_four_001188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Title_001b58;
extern "C" unsigned char cro_address_Title_001b88;
extern "C" uint32_t cro_target_Title_four_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Title_two_000388(uint32_t, uint32_t);

// CRO file offset 0xfa4.
extern "C" uint32_t title_call_and_return_at_000fa4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Title_four_000de0(word_0, word_1, word_2, word_3);
    return cro_target_Title_one_0002a8(word_0);
}

// CRO file offset 0x107c.
extern "C" uint32_t title_call_sequence_at_00107c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Title_0010ac);
    cro_target_Title_four_0002b8(word_0, word_1, word_2, word_3);
    cro_target_Title_one_0002c0(word_0);
    uint32_t result_9 = cro_target_Title_one_0002c8(word_0);
    return cro_target_Title_one_000230(result_9);
}

// CRO file offset 0x10b0.
extern "C" uint32_t title_call_sequence_at_0010b0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Title_0010dc);
    cro_target_Title_four_0002b8(word_0, word_1, word_2, word_3);
    cro_target_Title_one_0002c0(word_0);
    return cro_target_Title_one_0002c8(word_0);
}

// CRO file offset 0x1a50.
extern "C" uint32_t title_call_and_return_at_001a50_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Title_four_001188(word_0, word_1, word_2, word_3);
    return cro_target_Title_one_0002a8(word_0);
}

// CRO file offset 0x1b28.
extern "C" uint32_t title_call_sequence_at_001b28_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Title_001b58);
    cro_target_Title_four_0002b8(word_0, word_1, word_2, word_3);
    cro_target_Title_one_0002c0(word_0);
    uint32_t result_9 = cro_target_Title_one_0002c8(word_0);
    return cro_target_Title_one_000230(result_9);
}

// CRO file offset 0x1b5c.
extern "C" uint32_t title_call_sequence_at_001b5c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Title_001b88);
    cro_target_Title_four_0002b8(word_0, word_1, word_2, word_3);
    cro_target_Title_one_0002c0(word_0);
    return cro_target_Title_one_0002c8(word_0);
}

// CRO file offset 0x1d30.
extern "C" uint32_t title_call_and_return_at_001d30_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    cro_target_Title_four_000380(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    return cro_target_Title_two_000388(loaded_6, word_2);
}
