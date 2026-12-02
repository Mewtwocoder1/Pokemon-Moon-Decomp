#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_TrainerPass_words_0003a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_TrainerPass_release_0002f8(void *);
extern "C" uint32_t cro_target_TrainerPass_words_0003b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPass_words_0004d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPass_words_0002f8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1300.
extern "C" void trainer_pass_release_result_at_001300(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_TrainerPass_release_0002f8(reinterpret_cast<void *>(cro_target_TrainerPass_words_0003a0(first, second, third, fourth)));
}

// CRO file offset 0x1310.
extern "C" uint32_t trainer_pass_forward_at_001310(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPass_words_0003a0(first, second, third, fourth);
}

// CRO file offset 0x1340.
extern "C" uint32_t trainer_pass_forward_loaded_at_001340(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPass_words_0003b8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x50), second, third, fourth);
}

// CRO file offset 0x248c.
extern "C" uint32_t trainer_pass_forward_loaded_at_00248c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPass_words_0004d0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x34), second, third, fourth);
}

// CRO file offset 0x294c.
extern "C" uint32_t trainer_pass_forward_at_00294c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_TrainerPass_words_0002f8(first, second, third, fourth);
}
