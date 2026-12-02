#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_TeamSelect_words_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_words_0021bc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_TeamSelect_release_000188(void *);
extern "C" uint32_t cro_target_TeamSelect_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TeamSelect_words_0005c0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1140.
extern "C" uint32_t team_select_forward_loaded_at_001140(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000200(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x3c), second, third, fourth);
}

// CRO file offset 0x21ac.
extern "C" void team_select_release_result_at_0021ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_TeamSelect_release_000188(reinterpret_cast<void *>(cro_target_TeamSelect_words_0021bc(first, second, third, fourth)));
}

// CRO file offset 0x2f40.
extern "C" uint32_t team_select_forward_at_002f40(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x3a20.
extern "C" uint32_t team_select_forward_at_003a20(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x4b5c.
extern "C" uint32_t team_select_forward_at_004b5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x6848.
extern "C" uint32_t team_select_forward_at_006848(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x76a8.
extern "C" uint32_t team_select_forward_at_0076a8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x79e0.
extern "C" uint32_t team_select_forward_at_0079e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000188(first, second, third, fourth);
}

// CRO file offset 0x79f0.
extern "C" uint32_t team_select_forward_loaded_at_0079f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_0005c0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd4), second, third, fourth);
}

// CRO file offset 0x7e64.
extern "C" uint32_t team_select_forward_adjusted_at_007e64(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TeamSelect_words_000188((first - 0x18u), second, third, fourth);
}
