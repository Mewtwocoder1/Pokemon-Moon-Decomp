#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Finder_words_000330(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_words_000268(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_words_000428(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Finder_release_000268(void *);
extern "C" uint32_t cro_target_Finder_words_000628(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_words_000518(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_words_000848(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_words_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_words_000540(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Finder_words_000548(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1708.
extern "C" uint32_t finder_forward_present_member_at_001708(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x70);
    if (child == 0) {
        return 0;
    }
    return cro_target_Finder_words_000330(child, second, third, fourth);
}

// CRO file offset 0x1b84.
extern "C" uint32_t finder_forward_at_001b84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000268(first, second, third, fourth);
}

// CRO file offset 0x2738.
extern "C" void finder_release_result_at_002738(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Finder_release_000268(reinterpret_cast<void *>(cro_target_Finder_words_000428(first, second, third, fourth)));
}

// CRO file offset 0x2748.
extern "C" uint32_t finder_forward_at_002748(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000428(first, second, third, fourth);
}

// CRO file offset 0x2ae4.
extern "C" void finder_release_result_at_002ae4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Finder_release_000268(reinterpret_cast<void *>(cro_target_Finder_words_000428(first, second, third, fourth)));
}

// CRO file offset 0x2af4.
extern "C" uint32_t finder_forward_at_002af4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000428(first, second, third, fourth);
}

// CRO file offset 0x3190.
extern "C" void finder_release_result_at_003190(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Finder_release_000268(reinterpret_cast<void *>(cro_target_Finder_words_000428(first, second, third, fourth)));
}

// CRO file offset 0x31a0.
extern "C" uint32_t finder_forward_at_0031a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000428(first, second, third, fourth);
}

// CRO file offset 0x61b0.
extern "C" uint32_t finder_forward_loaded_at_0061b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000628(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x8c78.
extern "C" uint32_t finder_forward_adjusted_at_008c78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000518((first + 8u), second, third, fourth);
}

// CRO file offset 0x8d84.
extern "C" uint32_t finder_forward_adjusted_at_008d84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000848((first + 8u), second, third, fourth);
}

// CRO file offset 0x8d8c.
extern "C" uint32_t finder_forward_adjusted_at_008d8c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000538((first + 8u), second, third, fourth);
}

// CRO file offset 0x8d94.
extern "C" uint32_t finder_forward_adjusted_at_008d94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000540((first + 8u), second, third, fourth);
}

// CRO file offset 0x8d9c.
extern "C" uint32_t finder_forward_adjusted_at_008d9c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000548((first + 8u), second, third, fourth);
}

// CRO file offset 0x9020.
extern "C" uint32_t finder_forward_adjusted_at_009020(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Finder_words_000428((first - 0x88u), second, third, fourth);
}
