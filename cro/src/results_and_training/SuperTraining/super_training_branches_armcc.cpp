#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_SuperTraining_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_words_0001e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_words_000360(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_SuperTraining_release_0001a0(void *);
extern "C" uint32_t cro_target_SuperTraining_words_0003c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_words_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_words_0002f8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xa00.
extern "C" uint32_t super_training_forward_at_000a00(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xa08.
extern "C" uint32_t super_training_forward_arguments_at_000a08(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_SuperTraining_words_0001e0(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0xa1c.
extern "C" uint32_t super_training_forward_arguments_at_000a1c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_SuperTraining_words_0001e0(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0xa50.
extern "C" uint32_t super_training_forward_arguments_at_000a50(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_SuperTraining_words_0001e0(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0xd78.
extern "C" uint32_t super_training_forward_at_000d78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xee4.
extern "C" uint32_t super_training_forward_at_000ee4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x1f2c.
extern "C" void super_training_release_result_at_001f2c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SuperTraining_release_0001a0(reinterpret_cast<void *>(cro_target_SuperTraining_words_000360(first, second, third, fourth)));
}

// CRO file offset 0x1f3c.
extern "C" uint32_t super_training_forward_at_001f3c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_000360(first, second, third, fourth);
}

// CRO file offset 0x2aec.
extern "C" void super_training_release_result_at_002aec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SuperTraining_release_0001a0(reinterpret_cast<void *>(cro_target_SuperTraining_words_0003c0(first, second, third, fourth)));
}

// CRO file offset 0x2afc.
extern "C" uint32_t super_training_forward_at_002afc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_0003c0(first, second, third, fourth);
}

// CRO file offset 0x2b60.
extern "C" uint32_t super_training_forward_at_002b60(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x2ccc.
extern "C" uint32_t super_training_forward_at_002ccc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x3154.
extern "C" uint32_t super_training_add_subview_to_second_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_000460(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x315c.
extern "C" uint32_t super_training_add_subview_to_first_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_000460(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x3460.
extern "C" void super_training_release_result_at_003460(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SuperTraining_release_0001a0(reinterpret_cast<void *>(cro_target_SuperTraining_words_0002f8(first, second, third, fourth)));
}

// CRO file offset 0x3470.
extern "C" uint32_t super_training_forward_at_003470(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_0002f8(first, second, third, fourth);
}

// CRO file offset 0x3680.
extern "C" uint32_t super_training_forward_adjusted_at_003680(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SuperTraining_words_000360((first - 0x24u), second, third, fourth);
}
