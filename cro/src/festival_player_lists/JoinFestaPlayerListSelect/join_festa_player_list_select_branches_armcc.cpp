#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_words_000210(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_words_000258(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaPlayerListSelect_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_words_0012d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelect_words_000318(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xa88.
extern "C" uint32_t join_festa_player_list_select_hide_player_list_update_button(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000210(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c)), 0x10), 0x0u, third, fourth);
}

// CRO file offset 0xc9c.
extern "C" void join_festa_player_list_select_release_result_at_000c9c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListSelect_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListSelect_words_000258(first, second, third, fourth)));
}

// CRO file offset 0xf14.
extern "C" uint32_t join_festa_player_list_select_forward_at_000f14(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x12c0.
extern "C" void join_festa_player_list_select_release_result_at_0012c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListSelect_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListSelect_words_0012d0(first, second, third, fourth)));
}

// CRO file offset 0x13d8.
extern "C" uint32_t join_festa_player_list_select_forward_at_0013d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x16a4.
extern "C" uint32_t join_festa_player_list_select_forward_at_0016a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x16b4.
extern "C" uint32_t join_festa_player_list_select_forward_at_0016b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x16bc.
extern "C" uint32_t join_festa_player_list_select_forward_at_0016bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x16c8.
extern "C" void join_festa_player_list_select_release_result_at_0016c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListSelect_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListSelect_words_000318(first, second, third, fourth)));
}

// CRO file offset 0x16d8.
extern "C" uint32_t join_festa_player_list_select_forward_at_0016d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000318(first, second, third, fourth);
}

// CRO file offset 0x1ad4.
extern "C" uint32_t join_festa_player_list_select_forward_at_001ad4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelect_words_000258(first, second, third, fourth);
}
