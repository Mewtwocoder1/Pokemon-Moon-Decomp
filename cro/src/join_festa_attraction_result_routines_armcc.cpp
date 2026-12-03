#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaAttractionResult_four_0001c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_two_0001c8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_two_0001d0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_three_000220(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionResult_001954;
extern "C" uint32_t cro_target_JoinFestaAttractionResult_four_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_one_001fd8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionResult_001974;
extern "C" uint32_t cro_target_JoinFestaAttractionResult_four_0002e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionResult_0019a8;
extern "C" unsigned char cro_address_JoinFestaAttractionResult_001a20;
extern "C" uint32_t cro_target_JoinFestaAttractionResult_four_000310(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_one_0001b8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_one_000318(uint32_t);
extern "C" unsigned char cro_address_JoinFestaAttractionResult_001a48;
extern "C" uint32_t cro_target_JoinFestaAttractionResult_four_0003a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_two_0003a0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionResult_four_000320(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xe08.
extern "C" uint32_t join_festa_attraction_result_call_sequence_at_000e08_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaAttractionResult_four_0001c0(word_0, word_1, word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionResult_two_0001c8(result_2, 0u);
    uint32_t result_7 = cro_target_JoinFestaAttractionResult_two_0001d0(result_5, 0x169u);
    uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_7), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>((result_7 + 0x44u)), 0) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_9) & 0xfeu)) | word_1);
    return cro_target_JoinFestaAttractionResult_three_000220(result_2, result_7, 0x27u);
}

// CRO file offset 0xe50.
extern "C" uint32_t join_festa_attraction_result_call_sequence_at_000e50_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaAttractionResult_four_0001c0(word_0, word_1, word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionResult_two_0001c8(result_2, 0u);
    uint32_t result_7 = cro_target_JoinFestaAttractionResult_two_0001d0(result_5, 0x165u);
    uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_7), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>((result_7 + 0x44u)), 0) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_9) & 0xfeu)) | word_1);
    return cro_target_JoinFestaAttractionResult_three_000220(result_2, result_7, 0x27u);
}

// CRO file offset 0x10f0.
extern "C" uint32_t join_festa_attraction_result_field_access_at_0010f0_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xac) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0xd0) = 0u;
    return loaded_5;
}

// CRO file offset 0x1934.
extern "C" uint32_t join_festa_attraction_result_call_sequence_at_001934_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001954);
    uint32_t result_3 = cro_target_JoinFestaAttractionResult_four_0002e0((word_0 + 0x94u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001954), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionResult_one_001fd8((static_cast<uint32_t>(result_3) - 0x94u));
    return cro_target_JoinFestaAttractionResult_one_000188(result_5);
}

// CRO file offset 0x1958.
extern "C" uint32_t join_festa_attraction_result_call_and_return_at_001958_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001974);
    uint32_t result_3 = cro_target_JoinFestaAttractionResult_four_0002e0((word_0 + 0x94u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001974), word_2, word_3);
    return cro_target_JoinFestaAttractionResult_one_001fd8((static_cast<uint32_t>(result_3) - 0x94u));
}

// CRO file offset 0x1978.
extern "C" uint32_t join_festa_attraction_result_call_and_return_at_001978_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaAttractionResult_four_0002e8(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_0019a8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x19f8.
extern "C" uint32_t join_festa_attraction_result_call_sequence_at_0019f8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001a20);
    uint32_t result_3 = cro_target_JoinFestaAttractionResult_four_000310((word_0 + 0x290u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001a20), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionResult_one_0001b8((static_cast<uint32_t>(result_3) - 0x250u));
    uint32_t result_7 = cro_target_JoinFestaAttractionResult_one_000318((static_cast<uint32_t>(result_5) - 0x40u));
    return cro_target_JoinFestaAttractionResult_one_000188(result_7);
}

// CRO file offset 0x1a24.
extern "C" uint32_t join_festa_attraction_result_call_sequence_at_001a24_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001a48);
    uint32_t result_3 = cro_target_JoinFestaAttractionResult_four_000310((word_0 + 0x290u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaAttractionResult_001a48), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaAttractionResult_one_0001b8((static_cast<uint32_t>(result_3) - 0x250u));
    return cro_target_JoinFestaAttractionResult_one_000318((static_cast<uint32_t>(result_5) - 0x40u));
}

// CRO file offset 0x209c.
extern "C" uint32_t join_festa_attraction_result_call_sequence_at_00209c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaAttractionResult_four_0003a0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaAttractionResult_two_0003a0(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaAttractionResult_two_0003a0(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaAttractionResult_two_0003a0(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    return cro_target_JoinFestaAttractionResult_two_0003a0(loaded_14, 0u);
}

// CRO file offset 0x20e4.
extern "C" uint32_t join_festa_attraction_result_call_and_return_at_0020e4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaAttractionResult_four_000320(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaAttractionResult_two_0003a0(word_1, 1u);
}
