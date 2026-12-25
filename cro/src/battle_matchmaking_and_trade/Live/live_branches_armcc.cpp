#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Live_words_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Live_release_000190(void *);
extern "C" uint32_t cro_target_Live_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_words_0061d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_words_000430(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_words_000548(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_words_00514c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_words_00715c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_words_007064(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xa40.
extern "C" void live_release_result_at_000a40(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Live_release_000190(reinterpret_cast<void *>(cro_target_Live_words_0001a8(first, second, third, fourth)));
}

// CRO file offset 0xa50.
extern "C" uint32_t live_forward_at_000a50(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0xbd0.
extern "C" uint32_t live_forward_at_000bd0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_000190(first, second, third, fourth);
}

// CRO file offset 0xbec.
extern "C" uint32_t live_forward_at_000bec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_000190(first, second, third, fourth);
}

// CRO file offset 0xc04.
extern "C" uint32_t live_forward_at_000c04(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_000190(first, second, third, fourth);
}

// CRO file offset 0x1464.
extern "C" void live_release_result_at_001464(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Live_release_000190(reinterpret_cast<void *>(cro_target_Live_words_0061d0(first, second, third, fourth)));
}

// CRO file offset 0x29c0.
extern "C" void live_release_result_at_0029c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Live_release_000190(reinterpret_cast<void *>(cro_target_Live_words_0001a8(first, second, third, fourth)));
}

// CRO file offset 0x29d0.
extern "C" uint32_t live_forward_at_0029d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x2aa4.
extern "C" void live_release_result_at_002aa4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Live_release_000190(reinterpret_cast<void *>(cro_target_Live_words_000430(first, second, third, fourth)));
}

// CRO file offset 0x2ab4.
extern "C" uint32_t live_forward_at_002ab4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_000430(first, second, third, fourth);
}

// CRO file offset 0x3460.
extern "C" void live_release_result_at_003460(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Live_release_000190(reinterpret_cast<void *>(cro_target_Live_words_0001a8(first, second, third, fourth)));
}

// CRO file offset 0x3470.
extern "C" uint32_t live_forward_at_003470(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x43b8.
extern "C" uint32_t live_lower_view_selection_set_input_enabled(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_000548(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x184), second, third, fourth);
}

// CRO file offset 0x718c.
extern "C" void live_release_result_at_00718c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Live_release_000190(reinterpret_cast<void *>(cro_target_Live_words_00514c(first, second, third, fourth)));
}

// CRO file offset 0x719c.
extern "C" uint32_t live_forward_loaded_at_00719c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_00715c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c), 0x1u, third, fourth);
}

// CRO file offset 0x7a4c.
extern "C" void live_release_result_at_007a4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Live_release_000190(reinterpret_cast<void *>(cro_target_Live_words_0001a8(first, second, third, fourth)));
}

// CRO file offset 0x7a5c.
extern "C" uint32_t live_forward_at_007a5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x7a60.
extern "C" uint32_t live_forward_loaded_at_007a60(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_00715c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c), 0x1u, third, fourth);
}

// CRO file offset 0x8300.
extern "C" uint32_t live_forward_at_008300(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_000190(first, second, third, fourth);
}

// CRO file offset 0x8448.
extern "C" uint32_t live_forward_adjusted_at_008448(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_000430((first - 0x80u), second, third, fourth);
}

// CRO file offset 0x86ac.
extern "C" uint32_t live_forward_adjusted_at_0086ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_00514c((first - 0x140u), second, third, fourth);
}

// CRO file offset 0x86c8.
extern "C" uint32_t live_forward_adjusted_at_0086c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_00514c((first - 0x14cu), second, third, fourth);
}

// CRO file offset 0x86d0.
extern "C" uint32_t live_forward_adjusted_at_0086d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_007064((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x86ec.
extern "C" uint32_t live_forward_adjusted_at_0086ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x88c8.
extern "C" uint32_t live_forward_adjusted_at_0088c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x8a10.
extern "C" uint32_t live_forward_adjusted_at_008a10(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x8b34.
extern "C" uint32_t live_forward_adjusted_at_008b34(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x8bc4.
extern "C" uint32_t live_forward_adjusted_at_008bc4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0061d0((first - 0x28u), second, third, fourth);
}

// CRO file offset 0x8c24.
extern "C" uint32_t live_forward_adjusted_at_008c24(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Live_words_0001a8((first - 0x28u), second, third, fourth);
}
