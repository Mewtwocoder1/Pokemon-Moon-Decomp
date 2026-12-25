#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_words_0001f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaPlayerListSelectMulti_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_words_000260(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_words_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_words_001adc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_words_0003b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListSelectMulti_words_0003b8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x8d4.
extern "C" void join_festa_player_list_select_multi_release_result_at_0008d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListSelectMulti_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListSelectMulti_words_0001f8(first, second, third, fourth)));
}

// CRO file offset 0x8e4.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_0008e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_0001f8(first, second, third, fourth);
}

// CRO file offset 0xfb8.
extern "C" uint32_t join_festa_player_list_select_multi_hide_player_list_update_button(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_000260(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c)), 0x14), 0x0u, third, fourth);
}

// CRO file offset 0x134c.
extern "C" void join_festa_player_list_select_multi_release_result_at_00134c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListSelectMulti_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListSelectMulti_words_0002d0(first, second, third, fourth)));
}

// CRO file offset 0x1730.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_001730(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1acc.
extern "C" void join_festa_player_list_select_multi_release_result_at_001acc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListSelectMulti_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListSelectMulti_words_001adc(first, second, third, fourth)));
}

// CRO file offset 0x1be4.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_001be4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1d0c.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_001d0c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_0002d0(first, second, third, fourth);
}

// CRO file offset 0x2394.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_002394(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_000188(first, second, third, fourth);
}

// CRO file offset 0x23a4.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_0023a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_0003b0(first, second, third, fourth);
}

// CRO file offset 0x23a8.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_0023a8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_000188(first, second, third, fourth);
}

// CRO file offset 0x23b0.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_0023b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_000188(first, second, third, fourth);
}

// CRO file offset 0x23bc.
extern "C" void join_festa_player_list_select_multi_release_result_at_0023bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerListSelectMulti_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerListSelectMulti_words_0003b8(first, second, third, fourth)));
}

// CRO file offset 0x23cc.
extern "C" uint32_t join_festa_player_list_select_multi_forward_at_0023cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerListSelectMulti_words_0003b8(first, second, third, fourth);
}
