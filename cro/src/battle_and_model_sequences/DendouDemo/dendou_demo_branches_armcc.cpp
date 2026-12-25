#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_DendouDemo_words_0007d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_DendouDemo_words_0003b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_DendouDemo_words_0042cc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_DendouDemo_release_0003b0(void *);
extern "C" uint32_t cro_target_DendouDemo_words_0007e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_DendouDemo_words_0008a8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2d7c.
extern "C" uint32_t dendou_demo_forward_loaded_at_002d7c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0007d8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x9c), second, third, fourth);
}

// CRO file offset 0x3704.
extern "C" uint32_t dendou_demo_forward_at_003704(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0003b0(first, second, third, fourth);
}

// CRO file offset 0x42bc.
extern "C" void dendou_demo_release_result_at_0042bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_DendouDemo_release_0003b0(reinterpret_cast<void *>(cro_target_DendouDemo_words_0042cc(first, second, third, fourth)));
}

// CRO file offset 0x4488.
extern "C" uint32_t dendou_demo_forward_loaded_at_004488(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0007e8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8), 0xcu, third, fourth);
}

// CRO file offset 0x4494.
extern "C" uint32_t dendou_demo_forward_loaded_at_004494(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0007e8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8), 0xeu, third, fourth);
}

// CRO file offset 0x44a0.
extern "C" uint32_t dendou_demo_forward_loaded_at_0044a0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0007e8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8), 0xdu, third, fourth);
}

// CRO file offset 0x44ac.
extern "C" uint32_t dendou_demo_forward_loaded_at_0044ac(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0007e8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8), 0xbu, third, fourth);
}

// CRO file offset 0x44f8.
extern "C" uint32_t dendou_demo_forward_loaded_at_0044f8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0007e8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8), 0xfu, third, fourth);
}

// CRO file offset 0x450c.
extern "C" uint32_t dendou_demo_forward_loaded_at_00450c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_DendouDemo_words_0008a8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x9c), second, third, fourth);
}
