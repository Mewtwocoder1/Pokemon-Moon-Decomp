#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_FieldBag_words_000220(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldBag_words_000238(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_FieldBag_release_000240(void *);
extern "C" uint32_t cro_target_FieldBag_words_0003f0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x8d4.
extern "C" uint32_t field_bag_bag_info_field_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldBag_words_000220(first, second, third, fourth);
}

// CRO file offset 0xf84.
extern "C" void field_bag_release_result_at_000f84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FieldBag_release_000240(reinterpret_cast<void *>(cro_target_FieldBag_words_000238(first, second, third, fourth)));
}

// CRO file offset 0xf94.
extern "C" uint32_t field_bag_forward_at_000f94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldBag_words_000238(first, second, third, fourth);
}

// CRO file offset 0x2018.
extern "C" void field_bag_release_result_at_002018(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FieldBag_release_000240(reinterpret_cast<void *>(cro_target_FieldBag_words_000238(first, second, third, fourth)));
}

// CRO file offset 0x2028.
extern "C" uint32_t field_bag_forward_at_002028(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldBag_words_000238(first, second, third, fourth);
}

// CRO file offset 0x2058.
extern "C" uint32_t field_bag_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldBag_words_0003f0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x4c), second, third, fourth);
}
