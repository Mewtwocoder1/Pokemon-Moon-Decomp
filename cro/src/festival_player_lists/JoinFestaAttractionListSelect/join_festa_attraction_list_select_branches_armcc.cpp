#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_words_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaAttractionListSelect_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_words_000258(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_words_001fc8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaAttractionListSelect_words_000428(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x70c.
extern "C" void join_festa_attraction_list_select_release_result_at_00070c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaAttractionListSelect_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaAttractionListSelect_words_0001a8(first, second, third, fourth)));
}

// CRO file offset 0x15f0.
extern "C" uint32_t join_festa_attraction_list_select_hide_player_list_update_button(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000258(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c)), 0x14), 0x0u, third, fourth);
}

// CRO file offset 0x1bf0.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_001bf0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1fb8.
extern "C" void join_festa_attraction_list_select_release_result_at_001fb8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaAttractionListSelect_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaAttractionListSelect_words_001fc8(first, second, third, fourth)));
}

// CRO file offset 0x2144.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_002144(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x23b4.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_0023b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x26c4.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_0026c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x26d4.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_0026d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x26dc.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_0026dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x26e4.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_0026e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x26f0.
extern "C" void join_festa_attraction_list_select_release_result_at_0026f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaAttractionListSelect_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaAttractionListSelect_words_000428(first, second, third, fourth)));
}

// CRO file offset 0x2700.
extern "C" uint32_t join_festa_attraction_list_select_forward_at_002700(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaAttractionListSelect_words_000428(first, second, third, fourth);
}
