#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Evolution_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_words_0002e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Evolution_release_000188(void *);
extern "C" uint32_t cro_target_Evolution_words_001784(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_words_0022ec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_words_000448(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x608.
extern "C" uint32_t evolution_forward_at_000608(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_000188(first, second, third, fourth);
}

// CRO file offset 0x8d4.
extern "C" uint32_t evolution_forward_at_0008d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1320.
extern "C" void evolution_release_result_at_001320(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Evolution_release_000188(reinterpret_cast<void *>(cro_target_Evolution_words_0002e8(first, second, third, fourth)));
}

// CRO file offset 0x1330.
extern "C" uint32_t evolution_forward_at_001330(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8(first, second, third, fourth);
}

// CRO file offset 0x1490.
extern "C" uint32_t evolution_forward_at_001490(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1584.
extern "C" void evolution_release_result_at_001584(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Evolution_release_000188(reinterpret_cast<void *>(cro_target_Evolution_words_0002e8(first, second, third, fourth)));
}

// CRO file offset 0x1594.
extern "C" uint32_t evolution_forward_at_001594(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8(first, second, third, fourth);
}

// CRO file offset 0x1774.
extern "C" void evolution_release_result_at_001774(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Evolution_release_000188(reinterpret_cast<void *>(cro_target_Evolution_words_001784(first, second, third, fourth)));
}

// CRO file offset 0x1a4c.
extern "C" uint32_t evolution_forward_at_001a4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_000188(first, second, third, fourth);
}

// CRO file offset 0x20f0.
extern "C" void evolution_release_result_at_0020f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Evolution_release_000188(reinterpret_cast<void *>(cro_target_Evolution_words_0002e8(first, second, third, fourth)));
}

// CRO file offset 0x2100.
extern "C" uint32_t evolution_forward_at_002100(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8(first, second, third, fourth);
}

// CRO file offset 0x22dc.
extern "C" void evolution_release_result_at_0022dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Evolution_release_000188(reinterpret_cast<void *>(cro_target_Evolution_words_0022ec(first, second, third, fourth)));
}

// CRO file offset 0x2780.
extern "C" uint32_t evolution_forward_adjusted_at_002780(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x2804.
extern "C" uint32_t evolution_forward_adjusted_at_002804(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x2934.
extern "C" uint32_t evolution_check_alola_species(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_000448(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x34), second, third, fourth);
}

// CRO file offset 0x2b58.
extern "C" uint32_t evolution_forward_adjusted_at_002b58(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8((first - 0x28u), second, third, fourth);
}

// CRO file offset 0x2c5c.
extern "C" uint32_t evolution_forward_adjusted_at_002c5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8((first - 0x2cu), second, third, fourth);
}

// CRO file offset 0x2da4.
extern "C" uint32_t evolution_forward_adjusted_at_002da4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Evolution_words_0002e8((first - 0x30u), second, third, fourth);
}
