#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Title_words_000230(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Title_words_000368(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xb80.
extern "C" uint32_t title_forward_at_000b80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Title_words_000230(first, second, third, fourth);
}

// CRO file offset 0xd30.
extern "C" uint32_t title_forward_at_000d30(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Title_words_000230(first, second, third, fourth);
}

// CRO file offset 0x1be4.
extern "C" uint32_t title_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Title_words_000368(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x30), second, third, fourth);
}
