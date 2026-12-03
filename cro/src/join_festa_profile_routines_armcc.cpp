#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaProfile_four_0002f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_one_0002f8(uint32_t);
extern "C" unsigned char cro_address_JoinFestaProfile_001dac;
extern "C" uint32_t cro_target_JoinFestaProfile_four_000368(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_one_000378(uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaProfile_001dcc;
extern "C" uint32_t cro_target_JoinFestaProfile_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_two_000438(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_four_000508(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaProfile_003200;
extern "C" uint32_t cro_target_JoinFestaProfile_four_000438(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1310.
extern "C" uint32_t join_festa_profile_call_and_return_at_001310_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_JoinFestaProfile_four_0002f0(word_0, word_1, word_2, word_3);
    return cro_target_JoinFestaProfile_one_0002f8((static_cast<uint32_t>(word_0) + 0xc0u));
}

// CRO file offset 0x1d8c.
extern "C" uint32_t join_festa_profile_call_sequence_at_001d8c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaProfile_001dac);
    uint32_t result_3 = cro_target_JoinFestaProfile_four_000368((word_0 + 0xa4u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaProfile_001dac), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaProfile_one_000378((static_cast<uint32_t>(result_3) - 0xa4u));
    return cro_target_JoinFestaProfile_one_000188(result_5);
}

// CRO file offset 0x1db0.
extern "C" uint32_t join_festa_profile_call_and_return_at_001db0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaProfile_001dcc);
    uint32_t result_3 = cro_target_JoinFestaProfile_four_000368((word_0 + 0xa4u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaProfile_001dcc), word_2, word_3);
    return cro_target_JoinFestaProfile_one_000378((static_cast<uint32_t>(result_3) - 0xa4u));
}

// CRO file offset 0x25a8.
extern "C" uint32_t join_festa_profile_field_access_at_0025a8_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xb0) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0xac) = 0u;
    return loaded_5;
}

// CRO file offset 0x2bd8.
extern "C" uint32_t join_festa_profile_call_and_return_at_002bd8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaProfile_four_000270(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaProfile_two_000438(word_1, 1u);
}

// CRO file offset 0x31d0.
extern "C" uint32_t join_festa_profile_call_and_return_at_0031d0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaProfile_four_000508(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaProfile_003200);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x32a8.
extern "C" uint32_t join_festa_profile_call_sequence_at_0032a8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaProfile_four_000438(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaProfile_two_000438(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaProfile_two_000438(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaProfile_two_000438(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_JoinFestaProfile_two_000438(loaded_14, 0u);
}
