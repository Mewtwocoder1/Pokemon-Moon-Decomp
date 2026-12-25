#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Box_four_00021c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1c404.
extern "C" uint32_t box_p2p_trade_state_draw_view_tree(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_0 = cro::field<volatile uint32_t>(reinterpret_cast<const void *>(word_0), 0xac);
    if (loaded_0 == 0u) {
        uint32_t loaded_3 = cro::field<volatile uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        return cro_target_Box_four_00021c(loaded_3, word_1, loaded_0, word_3);
    } else {
        return cro_target_Box_four_00021c(loaded_0, word_1, loaded_0, word_3);
    }
}
