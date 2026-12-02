#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Shop_words_000340(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Shop_release_000268(void *);
extern "C" uint32_t cro_target_Shop_words_000570(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Shop_words_000268(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x153c.
extern "C" void shop_release_result_at_00153c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Shop_release_000268(reinterpret_cast<void *>(cro_target_Shop_words_000340(first, second, third, fourth)));
}

// CRO file offset 0x154c.
extern "C" uint32_t shop_forward_at_00154c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Shop_words_000340(first, second, third, fourth);
}

// CRO file offset 0x3354.
extern "C" uint32_t shop_forward_present_member_at_003354(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x5c);
    if (child == 0) {
        return 0;
    }
    return cro_target_Shop_words_000570(child, second, third, fourth);
}

// CRO file offset 0x3dec.
extern "C" uint32_t shop_forward_at_003dec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Shop_words_000268(first, second, third, fourth);
}
