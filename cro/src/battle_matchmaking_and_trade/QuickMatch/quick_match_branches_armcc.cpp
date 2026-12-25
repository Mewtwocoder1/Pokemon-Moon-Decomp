#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_QuickMatch_words_002b50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_QuickMatch_release_000188(void *);
extern "C" uint32_t cro_target_QuickMatch_words_000298(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_words_000368(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_words_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QuickMatch_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x109c.
extern "C" void quick_match_release_result_at_00109c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QuickMatch_release_000188(reinterpret_cast<void *>(cro_target_QuickMatch_words_002b50(first, second, third, fourth)));
}

// CRO file offset 0x13c4.
extern "C" uint32_t quick_match_upper_view_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QuickMatch_words_000298(first, second, third, fourth);
}

// CRO file offset 0x1e1c.
extern "C" void quick_match_release_result_at_001e1c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QuickMatch_release_000188(reinterpret_cast<void *>(cro_target_QuickMatch_words_000368(first, second, third, fourth)));
}

// CRO file offset 0x1e2c.
extern "C" uint32_t quick_match_forward_at_001e2c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QuickMatch_words_000368(first, second, third, fourth);
}

// CRO file offset 0x1f5c.
extern "C" void quick_match_release_result_at_001f5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QuickMatch_release_000188(reinterpret_cast<void *>(cro_target_QuickMatch_words_000368(first, second, third, fourth)));
}

// CRO file offset 0x1f6c.
extern "C" uint32_t quick_match_forward_at_001f6c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QuickMatch_words_000368(first, second, third, fourth);
}

// CRO file offset 0x23ac.
extern "C" void quick_match_release_result_at_0023ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QuickMatch_release_000188(reinterpret_cast<void *>(cro_target_QuickMatch_words_000368(first, second, third, fourth)));
}

// CRO file offset 0x23bc.
extern "C" uint32_t quick_match_forward_at_0023bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QuickMatch_words_000368(first, second, third, fourth);
}

// CRO file offset 0x2748.
extern "C" void quick_match_release_result_at_002748(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QuickMatch_release_000188(reinterpret_cast<void *>(cro_target_QuickMatch_words_000368(first, second, third, fourth)));
}

// CRO file offset 0x2758.
extern "C" uint32_t quick_match_forward_at_002758(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QuickMatch_words_000368(first, second, third, fourth);
}

// CRO file offset 0x2874.
extern "C" uint32_t quick_match_forward_loaded_at_002874(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    return cro_target_QuickMatch_words_0002c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x60), 0x0u, 0x9du, 0x0u);
}

// CRO file offset 0x3194.
extern "C" uint32_t quick_match_forward_at_003194(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QuickMatch_words_000188(first, second, third, fourth);
}

// CRO file offset 0x31b0.
extern "C" uint32_t quick_match_forward_at_0031b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QuickMatch_words_000188(first, second, third, fourth);
}
