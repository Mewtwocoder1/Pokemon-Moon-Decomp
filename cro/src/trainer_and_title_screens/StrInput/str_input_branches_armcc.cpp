#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_StrInput_words_000318(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000308(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000340(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000280(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000430(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000240(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000350(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000520(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_words_000578(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x41cc.
extern "C" uint32_t str_input_forward_loaded_at_0041cc(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_StrInput_words_000318(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c), 0x11u, fourth);
}

// CRO file offset 0x41dc.
extern "C" uint32_t str_input_forward_loaded_at_0041dc(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_StrInput_words_000318(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c), 0x12u, fourth);
}

// CRO file offset 0x41ec.
extern "C" uint32_t str_input_forward_loaded_at_0041ec(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_StrInput_words_000318(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c), 0x13u, fourth);
}

// CRO file offset 0x41fc.
extern "C" uint32_t str_input_forward_loaded_at_0041fc(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_StrInput_words_000318(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c), 0x15u, fourth);
}

// CRO file offset 0x4360.
extern "C" uint32_t str_input_forward_loaded_at_004360(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    return cro_target_StrInput_words_000308(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), 0x3u, 0x84u, second);
}

// CRO file offset 0x4704.
extern "C" uint32_t str_input_forward_loaded_at_004704(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000340(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x18), second, third, fourth);
}

// CRO file offset 0x4b88.
extern "C" uint32_t str_input_forward_loaded_at_004b88(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_0002d8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x55b8.
extern "C" uint32_t str_input_forward_loaded_at_0055b8(uint32_t first, uint32_t second, uint32_t, uint32_t)
{
    return cro_target_StrInput_words_000308(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), 0x0u, 0x7cu, second);
}

// CRO file offset 0x5afc.
extern "C" uint32_t str_input_check_file_open(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000270(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24), second, third, fourth);
}

// CRO file offset 0x5d08.
extern "C" uint32_t str_input_check_file_closed(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000280(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24), second, third, fourth);
}

// CRO file offset 0x5ea4.
extern "C" uint32_t str_input_forward_loaded_at_005ea4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000430(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x6568.
extern "C" uint32_t str_input_forward_at_006568(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000240(first, second, third, fourth);
}

// CRO file offset 0x6588.
extern "C" uint32_t str_input_forward_loaded_at_006588(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000350(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x18), second, third, fourth);
}

// CRO file offset 0x6c3c.
extern "C" uint32_t str_input_set_notification_timing(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000520(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x21c), 0x0u, third, fourth);
}

// CRO file offset 0x6fb8.
extern "C" uint32_t str_input_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000578(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x28), second, third, fourth);
}

// CRO file offset 0x7bb4.
extern "C" uint32_t str_input_prepare_renderer_for_draw_from_secondary_base(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_StrInput_words_000578(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24), second, third, fourth);
}
