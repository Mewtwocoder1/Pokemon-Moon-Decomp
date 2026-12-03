#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_TrainerPhoto_0025a4;
extern "C" uint32_t cro_target_TrainerPhoto_four_000528(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_one_000530(uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_one_000538(uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_one_000258(uint32_t);
extern "C" unsigned char cro_address_TrainerPhoto_0025d4;
extern "C" uint32_t cro_target_TrainerPhoto_four_000428(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_TrainerPhoto_002b6c;
extern "C" uint32_t cro_target_TrainerPhoto_three_0005f8(uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_TrainerPhoto_003e58;
extern "C" unsigned char cro_address_TrainerPhoto_003e88;

// CRO file offset 0x2574.
extern "C" uint32_t trainer_photo_call_sequence_at_002574_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_TrainerPhoto_0025a4);
    cro_target_TrainerPhoto_four_000528(word_0, word_1, word_2, word_3);
    cro_target_TrainerPhoto_one_000530(word_0);
    uint32_t result_9 = cro_target_TrainerPhoto_one_000538(word_0);
    return cro_target_TrainerPhoto_one_000258(result_9);
}

// CRO file offset 0x25a8.
extern "C" uint32_t trainer_photo_call_sequence_at_0025a8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_TrainerPhoto_0025d4);
    cro_target_TrainerPhoto_four_000528(word_0, word_1, word_2, word_3);
    cro_target_TrainerPhoto_one_000530(word_0);
    return cro_target_TrainerPhoto_one_000538(word_0);
}

// CRO file offset 0x2b48.
extern "C" uint32_t trainer_photo_call_sequence_at_002b48_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_TrainerPhoto_four_000428(word_0, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((reinterpret_cast<uintptr_t>(&cro_address_TrainerPhoto_002b6c) + (static_cast<uint32_t>(word_1) << 2))), 0);
    uint32_t result_6 = cro_target_TrainerPhoto_three_0005f8(result_2, 0u, loaded_4);
    return (static_cast<uint32_t>(result_6) ^ 1u);
}

// CRO file offset 0x3e28.
extern "C" uint32_t trainer_photo_call_sequence_at_003e28_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_TrainerPhoto_003e58);
    cro_target_TrainerPhoto_four_000528(word_0, word_1, word_2, word_3);
    cro_target_TrainerPhoto_one_000530(word_0);
    uint32_t result_9 = cro_target_TrainerPhoto_one_000538(word_0);
    return cro_target_TrainerPhoto_one_000258(result_9);
}

// CRO file offset 0x3e5c.
extern "C" uint32_t trainer_photo_call_sequence_at_003e5c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_TrainerPhoto_003e88);
    cro_target_TrainerPhoto_four_000528(word_0, word_1, word_2, word_3);
    cro_target_TrainerPhoto_one_000530(word_0);
    return cro_target_TrainerPhoto_one_000538(word_0);
}
