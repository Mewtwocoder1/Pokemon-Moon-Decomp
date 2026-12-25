#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_four_000450(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerListShow_one_000328(uint32_t);

// CRO file offset 0x258c.
extern "C" uint32_t join_festa_player_list_show_pop_second_subview_if_parent_present(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_3 = cro_target_JoinFestaPlayerListShow_four_000450(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    } else {
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
        uint32_t result_9 = cro_target_JoinFestaPlayerListShow_one_000328(loaded_8);
        cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = result_3;
        return result_9;
    }
}
