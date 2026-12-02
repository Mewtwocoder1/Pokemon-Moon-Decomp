#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_BoxSearch_words_000358(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_words_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_words_000390(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_words_000398(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_BoxSearch_release_0002c8(void *);
extern "C" uint32_t cro_target_BoxSearch_words_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_words_0003e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_words_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_words_0003b8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2a30.
extern "C" uint32_t box_search_forward_present_member_at_002a30(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x84);
    if (child == 0) {
        return 0;
    }
    return cro_target_BoxSearch_words_000358(child, second, third, fourth);
}

// CRO file offset 0x2eac.
extern "C" uint32_t box_search_forward_at_002eac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_0002c8(first, second, third, fourth);
}

// CRO file offset 0x2eec.
extern "C" uint32_t box_search_forward_at_002eec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_000390(first, second, third, fourth);
}

// CRO file offset 0x2ef0.
extern "C" void box_search_release_result_at_002ef0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BoxSearch_release_0002c8(reinterpret_cast<void *>(cro_target_BoxSearch_words_000398(first, second, third, fourth)));
}

// CRO file offset 0x2f00.
extern "C" uint32_t box_search_forward_at_002f00(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_000398(first, second, third, fourth);
}

// CRO file offset 0x3b68.
extern "C" void box_search_release_result_at_003b68(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BoxSearch_release_0002c8(reinterpret_cast<void *>(cro_target_BoxSearch_words_000398(first, second, third, fourth)));
}

// CRO file offset 0x3b78.
extern "C" uint32_t box_search_forward_at_003b78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_000398(first, second, third, fourth);
}

// CRO file offset 0x3d84.
extern "C" uint32_t box_search_forward_at_003d84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_000390(first, second, third, fourth);
}

// CRO file offset 0x3dc8.
extern "C" void box_search_release_result_at_003dc8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BoxSearch_release_0002c8(reinterpret_cast<void *>(cro_target_BoxSearch_words_000398(first, second, third, fourth)));
}

// CRO file offset 0x3dd8.
extern "C" uint32_t box_search_forward_at_003dd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_000398(first, second, third, fourth);
}

// CRO file offset 0x3f58.
extern "C" uint32_t box_search_forward_present_member_at_003f58(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    if (child == 0) {
        return 0;
    }
    return cro_target_BoxSearch_words_0001a8(child, second, third, fourth);
}

// CRO file offset 0x4210.
extern "C" uint32_t box_search_forward_loaded_at_004210(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_0003e0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x43e8.
extern "C" uint32_t box_search_forward_arguments_at_0043e8(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_BoxSearch_words_0001a0(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0x451c.
extern "C" uint32_t box_search_forward_loaded_at_00451c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BoxSearch_words_000380(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x4b8c.
extern "C" uint32_t box_search_forward_present_member_at_004b8c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10);
    if (child == 0) {
        return 0;
    }
    return cro_target_BoxSearch_words_0003b8(child, second, third, fourth);
}
