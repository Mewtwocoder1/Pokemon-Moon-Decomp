#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_RaderChart_words_000f98(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_RaderChart_release_0001d4(void *);
extern "C" uint32_t cro_target_RaderChart_words_000194(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_RaderChart_words_0001d4(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x608.
extern "C" void rader_chart_release_result_at_000608(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RaderChart_release_0001d4(reinterpret_cast<void *>(cro_target_RaderChart_words_000f98(first, second, third, fourth)));
}

// CRO file offset 0x7d4.
extern "C" uint32_t rader_chart_forward_arguments_at_0007d4(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_RaderChart_words_000194(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0x7e8.
extern "C" uint32_t rader_chart_forward_arguments_at_0007e8(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_RaderChart_words_000194(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0x7fc.
extern "C" void rader_chart_release_result_at_0007fc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_RaderChart_release_0001d4(reinterpret_cast<void *>(cro_target_RaderChart_words_000f98(first, second, third, fourth)));
}

// CRO file offset 0x2968.
extern "C" uint32_t rader_chart_forward_at_002968(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_RaderChart_words_0001d4(first, second, third, fourth);
}
