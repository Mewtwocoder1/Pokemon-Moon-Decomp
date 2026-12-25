#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_words_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaPlayerListShow_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_words_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_words_001e90(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_words_000460(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x750.
extern "C" void join_festa_player_list_show_release_result_at_000750(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListShow_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListShow_words_0001a8(first, second, third, fourth)));
}

// CRO file offset 0x1254.
extern "C" uint32_t join_festa_player_list_show_hide_player_list_update_button(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_0001d0(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c)), 0x10), 0x0u, third, fourth);
}

// CRO file offset 0x19fc.
extern "C" uint32_t join_festa_player_list_show_forward_at_0019fc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1e80.
extern "C" void join_festa_player_list_show_release_result_at_001e80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListShow_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListShow_words_001e90(first, second, third, fourth)));
}

// CRO file offset 0x2044.
extern "C" uint32_t join_festa_player_list_show_forward_at_002044(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2468.
extern "C" uint32_t join_festa_player_list_show_forward_at_002468(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x2810.
extern "C" uint32_t join_festa_player_list_show_forward_at_002810(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2820.
extern "C" uint32_t join_festa_player_list_show_forward_at_002820(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2828.
extern "C" uint32_t join_festa_player_list_show_forward_at_002828(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2830.
extern "C" uint32_t join_festa_player_list_show_forward_at_002830(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2838.
extern "C" uint32_t join_festa_player_list_show_forward_at_002838(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2840.
extern "C" uint32_t join_festa_player_list_show_forward_at_002840(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000188(first, second, third, fourth);
}

// CRO file offset 0x284c.
extern "C" void join_festa_player_list_show_release_result_at_00284c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListShow_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListShow_words_000460(first, second, third, fourth)));
}

// CRO file offset 0x285c.
extern "C" uint32_t join_festa_player_list_show_forward_at_00285c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListShow_words_000460(first, second, third, fourth);
}
