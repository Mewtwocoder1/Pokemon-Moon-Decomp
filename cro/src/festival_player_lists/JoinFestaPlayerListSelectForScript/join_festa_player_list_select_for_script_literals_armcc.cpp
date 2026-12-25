#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_000a8c[];
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_words_001da4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaPlayerListSelectForScript_release_000188(void *);
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_000a9c[];
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_00102c[];
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_00103c[];
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_0017a0[];
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_words_000328(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_001b60[];

// CRO file offset 0xa74, including its literal pool.
extern "C" void join_festa_player_list_select_for_script_initialize_and_forward_write_at_000a74(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_000a8c);
    uint32_t result_3 = cro_target_JoinFestaPlayerListSelectForScript_words_001da4(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_000a8c), third, fourth);
    cro_target_JoinFestaPlayerListSelectForScript_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0xa90, including its literal pool.
extern "C" uint32_t join_festa_player_list_select_for_script_initialize_and_forward_write_at_000a90(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_000a9c);
    return cro_target_JoinFestaPlayerListSelectForScript_words_001da4(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_000a9c), third, fourth);
}

// CRO file offset 0x1014, including its literal pool.
extern "C" void join_festa_player_list_select_for_script_initialize_and_forward_write_at_001014(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_00102c);
    uint32_t result_3 = cro_target_JoinFestaPlayerListSelectForScript_words_001da4(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_00102c), third, fourth);
    cro_target_JoinFestaPlayerListSelectForScript_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x1030, including its literal pool.
extern "C" uint32_t join_festa_player_list_select_for_script_initialize_and_forward_write_at_001030(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_00103c);
    return cro_target_JoinFestaPlayerListSelectForScript_words_001da4(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_00103c), third, fourth);
}

// CRO file offset 0x1770, including its literal pool.
extern "C" uint32_t join_festa_player_list_select_for_script_write_fields_return_at_001770(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_0017a0);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x20) = 0u;
    return first;
}

// CRO file offset 0x1b38, including its literal pool.
extern "C" uint32_t join_festa_player_list_select_for_script_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_JoinFestaPlayerListSelectForScript_words_000328(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaPlayerListSelectForScript_001b60);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}
