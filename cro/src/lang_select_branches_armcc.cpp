#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_LangSelect_words_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_words_0002e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_words_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_LangSelect_words_000388(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_LangSelect_release_0002c8(void *);
extern "C" uint32_t cro_target_LangSelect_words_000390(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x920.
extern "C" uint32_t lang_select_forward_present_member_at_000920(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    if (child == 0) {
        return 0;
    }
    return cro_target_LangSelect_words_0001f0(child, second, third, fourth);
}

// CRO file offset 0x11a4.
extern "C" uint32_t lang_select_forward_present_member_at_0011a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x54);
    if (child == 0) {
        return 0;
    }
    return cro_target_LangSelect_words_0002e8(child, second, third, fourth);
}

// CRO file offset 0x1540.
extern "C" uint32_t lang_select_forward_at_001540(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_LangSelect_words_0002c8(first, second, third, fourth);
}

// CRO file offset 0x19dc.
extern "C" void lang_select_release_result_at_0019dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_LangSelect_release_0002c8(reinterpret_cast<void *>(cro_target_LangSelect_words_000388(first, second, third, fourth)));
}

// CRO file offset 0x19ec.
extern "C" uint32_t lang_select_forward_at_0019ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_LangSelect_words_000388(first, second, third, fourth);
}

// CRO file offset 0x2524.
extern "C" uint32_t lang_select_forward_loaded_at_002524(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_LangSelect_words_000390(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x3870.
extern "C" void lang_select_release_result_at_003870(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_LangSelect_release_0002c8(reinterpret_cast<void *>(cro_target_LangSelect_words_000388(first, second, third, fourth)));
}

// CRO file offset 0x3880.
extern "C" uint32_t lang_select_forward_at_003880(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_LangSelect_words_000388(first, second, third, fourth);
}
