#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_TrainerPhoto_words_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_words_000498(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_words_000278(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_words_000258(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x970.
extern "C" uint32_t trainer_photo_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPhoto_words_0001d8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x38), second, third, fourth);
}

// CRO file offset 0x2350.
extern "C" uint32_t trainer_photo_upp_root_view_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPhoto_words_000498(first, second, third, fourth);
}

// CRO file offset 0x3a84.
extern "C" uint32_t trainer_photo_shoot_confirm_frame_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPhoto_words_000278(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x20)), 0x10)), 0x10), second, third, fourth);
}

// CRO file offset 0x3bb4.
extern "C" uint32_t trainer_photo_forward_at_003bb4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPhoto_words_000258(first, second, third, fourth);
}

// CRO file offset 0x3c68.
extern "C" uint32_t trainer_photo_upp_shoot_frame_view_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPhoto_words_000498(first, second, third, fourth);
}
