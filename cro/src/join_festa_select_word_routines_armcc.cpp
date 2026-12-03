#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_000278(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_one_000280(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_0003d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_two_0003d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_three_0003d8(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaSelectWord_001e9c;
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_0003f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_one_0003f8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaSelectWord_001ebc;
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_000238(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_two_000380(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_000468(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaSelectWord_002a88;
extern "C" uint32_t cro_target_JoinFestaSelectWord_four_000380(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xe14.
extern "C" uint32_t join_festa_select_word_call_and_return_at_000e14_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_JoinFestaSelectWord_four_000278(word_0, word_1, word_2, word_3);
    return cro_target_JoinFestaSelectWord_one_000280((static_cast<uint32_t>(word_0) + 0xd8u));
}

// CRO file offset 0x1810.
extern "C" uint32_t join_festa_select_word_field_access_at_001810_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xcc) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0xa8) = 0u;
    return loaded_5;
}

// CRO file offset 0x1dfc.
extern "C" uint32_t join_festa_select_word_call_sequence_at_001dfc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t result_5 = cro_target_JoinFestaSelectWord_four_0003d0(loaded_2, 5u, word_2, word_3);
    uint32_t result_9 = cro_target_JoinFestaSelectWord_two_0003d0(loaded_2, 4u);
    return cro_target_JoinFestaSelectWord_three_0003d8((static_cast<uint32_t>(word_0) + 0x40u), result_9, result_5);
}

// CRO file offset 0x1e7c.
extern "C" uint32_t join_festa_select_word_call_sequence_at_001e7c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSelectWord_001e9c);
    uint32_t result_3 = cro_target_JoinFestaSelectWord_four_0003f0((word_0 + 0x40u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSelectWord_001e9c), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaSelectWord_one_0003f8((static_cast<uint32_t>(result_3) - 0x40u));
    return cro_target_JoinFestaSelectWord_one_000188(result_5);
}

// CRO file offset 0x1ea0.
extern "C" uint32_t join_festa_select_word_call_and_return_at_001ea0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSelectWord_001ebc);
    uint32_t result_3 = cro_target_JoinFestaSelectWord_four_0003f0((word_0 + 0x40u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSelectWord_001ebc), word_2, word_3);
    return cro_target_JoinFestaSelectWord_one_0003f8((static_cast<uint32_t>(result_3) - 0x40u));
}

// CRO file offset 0x1fb4.
extern "C" uint32_t join_festa_select_word_call_and_return_at_001fb4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaSelectWord_four_000238(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaSelectWord_two_000380(word_1, 1u);
}

// CRO file offset 0x2a58.
extern "C" uint32_t join_festa_select_word_call_and_return_at_002a58_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaSelectWord_four_000468(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSelectWord_002a88);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x2cd4.
extern "C" uint32_t join_festa_select_word_call_sequence_at_002cd4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaSelectWord_four_000380(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaSelectWord_two_000380(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaSelectWord_two_000380(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaSelectWord_two_000380(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_JoinFestaSelectWord_two_000380(loaded_14, 0u);
}
