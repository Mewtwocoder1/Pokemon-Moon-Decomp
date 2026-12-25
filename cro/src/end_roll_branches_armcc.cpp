#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_EndRoll_words_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EndRoll_words_000220(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_EndRoll_release_0001a0(void *);
extern "C" uint32_t cro_target_EndRoll_words_0002b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EndRoll_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_EndRoll_words_0002b8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x7d8.
extern "C" uint32_t end_roll_update_the_end_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EndRoll_words_000200(first, second, third, fourth);
}

// CRO file offset 0x89c.
extern "C" void end_roll_release_result_at_00089c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_EndRoll_release_0001a0(reinterpret_cast<void *>(cro_target_EndRoll_words_000220(first, second, third, fourth)));
}

// CRO file offset 0x8ac.
extern "C" uint32_t end_roll_forward_at_0008ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EndRoll_words_000220(first, second, third, fourth);
}

// CRO file offset 0xc34.
extern "C" void end_roll_release_result_at_000c34(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_EndRoll_release_0001a0(reinterpret_cast<void *>(cro_target_EndRoll_words_0002b0(first, second, third, fourth)));
}

// CRO file offset 0xc44.
extern "C" uint32_t end_roll_forward_at_000c44(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EndRoll_words_0002b0(first, second, third, fourth);
}

// CRO file offset 0xcd8.
extern "C" uint32_t end_roll_forward_at_000cd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EndRoll_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xce0.
extern "C" uint32_t end_roll_add_subview_to_first_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EndRoll_words_0002b8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x1528.
extern "C" uint32_t end_roll_forward_at_001528(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EndRoll_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x15ec.
extern "C" void end_roll_release_result_at_0015ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_EndRoll_release_0001a0(reinterpret_cast<void *>(cro_target_EndRoll_words_000220(first, second, third, fourth)));
}

// CRO file offset 0x15fc.
extern "C" uint32_t end_roll_forward_at_0015fc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_EndRoll_words_000220(first, second, third, fourth);
}
