#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_HeroSelect_words_0001e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_HeroSelect_words_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_HeroSelect_words_000258(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_HeroSelect_words_000328(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_HeroSelect_release_000258(void *);
extern "C" uint32_t cro_target_HeroSelect_words_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x8ac.
extern "C" uint32_t hero_select_forward_present_member_at_0008ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    if (child == 0) {
        return 0;
    }
    return cro_target_HeroSelect_words_0001e8(child, second, third, fourth);
}

// CRO file offset 0xfdc.
extern "C" uint32_t hero_select_forward_present_member_at_000fdc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x48);
    if (child == 0) {
        return 0;
    }
    return cro_target_HeroSelect_words_0002c8(child, second, third, fourth);
}

// CRO file offset 0x1160.
extern "C" uint32_t hero_select_forward_at_001160(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_HeroSelect_words_000258(first, second, third, fourth);
}

// CRO file offset 0x13dc.
extern "C" void hero_select_release_result_at_0013dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_HeroSelect_release_000258(reinterpret_cast<void *>(cro_target_HeroSelect_words_000328(first, second, third, fourth)));
}

// CRO file offset 0x13ec.
extern "C" uint32_t hero_select_forward_at_0013ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_HeroSelect_words_000328(first, second, third, fourth);
}

// CRO file offset 0x1f70.
extern "C" uint32_t hero_select_forward_loaded_at_001f70(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_HeroSelect_words_0002e0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x24e8.
extern "C" void hero_select_release_result_at_0024e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_HeroSelect_release_000258(reinterpret_cast<void *>(cro_target_HeroSelect_words_000328(first, second, third, fourth)));
}

// CRO file offset 0x24f8.
extern "C" uint32_t hero_select_forward_at_0024f8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_HeroSelect_words_000328(first, second, third, fourth);
}
