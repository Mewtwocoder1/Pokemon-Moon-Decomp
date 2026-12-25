#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_JoinFestaSubScreen_003e94;
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_0004f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_0004f8(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_000500(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_000188(uint32_t);
extern "C" unsigned char cro_address_JoinFestaSubScreen_003ec4;
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000348(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000348(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_000290(uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000298(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000228(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000258(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000260(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000600(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaSubScreen_005eb8;
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_006058(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_005914(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_005878(uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_three_0058c8(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_two_000470(uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaSubScreen_0064b8;
extern "C" uint32_t cro_target_JoinFestaSubScreen_four_000498(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaSubScreen_one_005e88(uint32_t);
extern "C" unsigned char cro_address_JoinFestaSubScreen_0064d8;

// CRO file offset 0xafc.
extern "C" uint32_t join_festa_sub_screen_field_access_at_000afc_uint32(uint32_t word_0, uint32_t, uint32_t word_2)
{
    return (word_2 == 0u ? 7u : word_0);
}

// CRO file offset 0x3e64.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_003e64_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSubScreen_003e94);
    cro_target_JoinFestaSubScreen_four_0004f0(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_one_0004f8(word_0);
    uint32_t result_9 = cro_target_JoinFestaSubScreen_one_000500(word_0);
    return cro_target_JoinFestaSubScreen_one_000188(result_9);
}

// CRO file offset 0x3e98.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_003e98_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSubScreen_003ec4);
    cro_target_JoinFestaSubScreen_four_0004f0(word_0, word_1, word_2, word_3);
    cro_target_JoinFestaSubScreen_one_0004f8(word_0);
    return cro_target_JoinFestaSubScreen_one_000500(word_0);
}

// CRO file offset 0x4bf0.
extern "C" uint32_t join_festa_sub_screen_attraction_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x14);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0xc);
    cro_target_JoinFestaSubScreen_two_000348(loaded_8, 0u);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x14);
    uint32_t result_12 = cro_target_JoinFestaSubScreen_one_000290(loaded_11);
    cro_target_JoinFestaSubScreen_two_000298(result_12, 0u);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0xc);
    uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(loaded_16);
    cro_target_JoinFestaSubScreen_two_000298(result_17, 0u);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_20), 0x14);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_22), 0xa8) = 0u;
    uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_25 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_24), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_25), 0xac) = 0u;
    return loaded_25;
}

// CRO file offset 0x51c0.
extern "C" uint32_t join_festa_sub_screen_invitation_frame_set_view_and_button_input(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x10);
    cro_target_JoinFestaSubScreen_four_000348(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0xc);
    cro_target_JoinFestaSubScreen_two_000348(loaded_8, 0u);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x10);
    uint32_t result_12 = cro_target_JoinFestaSubScreen_one_000290(loaded_11);
    cro_target_JoinFestaSubScreen_two_000298(result_12, 0u);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0xc);
    uint32_t result_17 = cro_target_JoinFestaSubScreen_one_000290(loaded_16);
    cro_target_JoinFestaSubScreen_two_000298(result_17, 0u);
    uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_22 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_20), 0x10);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_22), 0xa8) = 0u;
    uint32_t loaded_24 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_25 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_24), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_25), 0xac) = 0u;
    return loaded_25;
}

// CRO file offset 0x5878.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_005878_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_JoinFestaSubScreen_four_000228(word_0, word_1, word_2, word_3);
    uint32_t result_4 = cro_target_JoinFestaSubScreen_two_000258(result_2, 0u);
    uint32_t result_7 = cro_target_JoinFestaSubScreen_two_000260(result_4, 0xe1u);
    uint8_t loaded_8 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_7), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_7), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_8) & 0xfeu)) | word_1);
    uint32_t result_14 = cro_target_JoinFestaSubScreen_two_000260(result_4, 0xdeu);
    uint8_t loaded_15 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_14), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_14), 0x44) = (static_cast<uint32_t>((static_cast<uint32_t>(loaded_15) & 0xfeu)) | word_1);
    return result_14;
}

// CRO file offset 0x5e8c.
extern "C" uint32_t join_festa_sub_screen_call_and_return_at_005e8c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_JoinFestaSubScreen_four_000600(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSubScreen_005eb8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = word_2;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 8);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_8;
    return result_3;
}

// CRO file offset 0x6404.
extern "C" uint32_t join_festa_sub_screen_indirect_dispatch_at_006404_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    cro_target_JoinFestaSubScreen_four_006058(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0xc);
    cro_target_JoinFestaSubScreen_two_005914(loaded_6, 1u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_8), 0xc);
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_10), 0x3c);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(loaded_9, 1u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 0xc);
    cro_target_JoinFestaSubScreen_two_005878(loaded_16, 0u);
    uint32_t loaded_18 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_21 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_18), 0xc);
    cro_target_JoinFestaSubScreen_three_0058c8(loaded_21, 0x36u, 1u);
    cro_target_JoinFestaSubScreen_two_000470((static_cast<uint32_t>(word_0) + 0x30u), 0x5dcu);
    return 1u;
}

// CRO file offset 0x6498.
extern "C" uint32_t join_festa_sub_screen_call_sequence_at_006498_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSubScreen_0064b8);
    uint32_t result_3 = cro_target_JoinFestaSubScreen_four_000498((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSubScreen_0064b8), word_2, word_3);
    uint32_t result_5 = cro_target_JoinFestaSubScreen_one_005e88((static_cast<uint32_t>(result_3) - 0x30u));
    return cro_target_JoinFestaSubScreen_one_000188(result_5);
}

// CRO file offset 0x64bc.
extern "C" uint32_t join_festa_sub_screen_call_and_return_at_0064bc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSubScreen_0064d8);
    uint32_t result_3 = cro_target_JoinFestaSubScreen_four_000498((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_JoinFestaSubScreen_0064d8), word_2, word_3);
    return cro_target_JoinFestaSubScreen_one_005e88((static_cast<uint32_t>(result_3) - 0x30u));
}
