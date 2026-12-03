#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_001138;
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_one_000278(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_one_000280(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_one_000288(uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_001174;
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_four_000348(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaPlayerListSelectForScript_001dd8;
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_four_000350(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectForScript_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xadc.
extern "C" uint32_t join_festa_player_list_select_for_script_field_access_at_000adc_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xf8) = 0u;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0xac) = 0u;
    return loaded_5;
}

// CRO file offset 0x10fc.
extern "C" uint32_t join_festa_player_list_select_for_script_call_sequence_at_0010fc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelectForScript_001138);
    uint32_t result_5 = cro_target_JoinFestaPlayerListSelectForScript_four_000270((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x6000u)) + 0x730u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelectForScript_001138), word_2, word_3);
    uint32_t result_7 = cro_target_JoinFestaPlayerListSelectForScript_one_000278((static_cast<uint32_t>(result_5) - 0x74u));
    uint32_t result_10 = cro_target_JoinFestaPlayerListSelectForScript_one_000280((static_cast<uint32_t>((static_cast<uint32_t>(result_7) - 0x6400u)) - 0x27cu));
    uint32_t result_12 = cro_target_JoinFestaPlayerListSelectForScript_one_000288((static_cast<uint32_t>(result_10) - 0x40u));
    return cro_target_JoinFestaPlayerListSelectForScript_one_000188(result_12);
}

// CRO file offset 0x113c.
extern "C" uint32_t join_festa_player_list_select_for_script_call_sequence_at_00113c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelectForScript_001174);
    uint32_t result_5 = cro_target_JoinFestaPlayerListSelectForScript_four_000270((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x6000u)) + 0x730u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelectForScript_001174), word_2, word_3);
    uint32_t result_7 = cro_target_JoinFestaPlayerListSelectForScript_one_000278((static_cast<uint32_t>(result_5) - 0x74u));
    uint32_t result_10 = cro_target_JoinFestaPlayerListSelectForScript_one_000280((static_cast<uint32_t>((static_cast<uint32_t>(result_7) - 0x6400u)) - 0x27cu));
    return cro_target_JoinFestaPlayerListSelectForScript_one_000288((static_cast<uint32_t>(result_10) - 0x40u));
}

// CRO file offset 0x1da8.
extern "C" uint32_t join_festa_player_list_select_for_script_call_and_return_at_001da8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaPlayerListSelectForScript_four_000348(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaPlayerListSelectForScript_001dd8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x1ea0.
extern "C" uint32_t join_festa_player_list_select_for_script_call_and_return_at_001ea0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelectForScript_four_000350(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(word_1, 1u);
}

// CRO file offset 0x1f08.
extern "C" uint32_t join_festa_player_list_select_for_script_call_sequence_at_001f08_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_JoinFestaPlayerListSelectForScript_four_0001b8(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(loaded_11, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(loaded_14, 0u);
    uint32_t loaded_17 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(loaded_17, 0u);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(loaded_20, 0u);
    uint32_t loaded_23 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x20);
    return cro_target_JoinFestaPlayerListSelectForScript_two_0001b8(loaded_23, 0u);
}
