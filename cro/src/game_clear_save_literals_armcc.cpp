#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_GameClearSave_0014d4[];
extern "C" uint32_t cro_target_GameClearSave_words_000248(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_GameClearSave_release_0001d0(void *);
extern "C" unsigned char cro_address_GameClearSave_0014f0[];

// CRO file offset 0x14b8, including its literal pool.
extern "C" void game_clear_save_initialize_and_forward_write_at_0014b8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GameClearSave_0014d4);
    uint32_t result_3 = cro_target_GameClearSave_words_000248((first + 8u), reinterpret_cast<uintptr_t>(cro_address_GameClearSave_0014d4), third, fourth);
    cro_target_GameClearSave_release_0001d0(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0x14d8, including its literal pool.
extern "C" uint32_t game_clear_save_write_fields_return_at_0014d8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_GameClearSave_0014f0);
    uint32_t result_3 = cro_target_GameClearSave_words_000248((first + 8u), reinterpret_cast<uintptr_t>(cro_address_GameClearSave_0014f0), third, fourth);
    return (result_3 - 8u);
}
