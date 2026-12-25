#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_WazaOmoidasi_words_0003f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_words_000540(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_WazaOmoidasi_release_000488(void *);
extern "C" uint32_t cro_target_WazaOmoidasi_words_000558(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOmoidasi_words_000780(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1f84.
extern "C" uint32_t waza_omoidasi_get_remembered_move_number(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOmoidasi_words_0003f0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc4), second, third, fourth);
}

// CRO file offset 0x2900.
extern "C" void waza_omoidasi_release_result_at_002900(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_WazaOmoidasi_release_000488(reinterpret_cast<void *>(cro_target_WazaOmoidasi_words_000540(first, second, third, fourth)));
}

// CRO file offset 0x2910.
extern "C" uint32_t waza_omoidasi_forward_at_002910(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOmoidasi_words_000540(first, second, third, fourth);
}

// CRO file offset 0x2940.
extern "C" uint32_t waza_omoidasi_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOmoidasi_words_000558(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x4c), second, third, fourth);
}

// CRO file offset 0x39e0.
extern "C" uint32_t waza_omoidasi_frame_draw_view_tree(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOmoidasi_words_000780(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x44), second, third, fourth);
}
