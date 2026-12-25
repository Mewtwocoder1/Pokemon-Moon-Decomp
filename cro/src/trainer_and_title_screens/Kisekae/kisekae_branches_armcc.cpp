#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Kisekae_words_000218(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Kisekae_release_0001a0(void *);
extern "C" uint32_t cro_target_Kisekae_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_0029c4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_000430(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_0004d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_000338(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_000598(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_000658(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_0006c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_0006c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_0089f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kisekae_words_000740(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xedc.
extern "C" void kisekae_release_result_at_000edc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kisekae_release_0001a0(reinterpret_cast<void *>(cro_target_Kisekae_words_000218(first, second, third, fourth)));
}

// CRO file offset 0xeec.
extern "C" uint32_t kisekae_forward_at_000eec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000218(first, second, third, fourth);
}

// CRO file offset 0x163c.
extern "C" uint32_t kisekae_forward_at_00163c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x29b4.
extern "C" void kisekae_release_result_at_0029b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kisekae_release_0001a0(reinterpret_cast<void *>(cro_target_Kisekae_words_0029c4(first, second, third, fourth)));
}

// CRO file offset 0x3558.
extern "C" void kisekae_release_result_at_003558(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kisekae_release_0001a0(reinterpret_cast<void *>(cro_target_Kisekae_words_000430(first, second, third, fourth)));
}

// CRO file offset 0x3568.
extern "C" uint32_t kisekae_forward_at_003568(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000430(first, second, third, fourth);
}

// CRO file offset 0x4198.
extern "C" void kisekae_release_result_at_004198(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kisekae_release_0001a0(reinterpret_cast<void *>(cro_target_Kisekae_words_000430(first, second, third, fourth)));
}

// CRO file offset 0x41a8.
extern "C" uint32_t kisekae_forward_at_0041a8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000430(first, second, third, fourth);
}

// CRO file offset 0x49d0.
extern "C" void kisekae_release_result_at_0049d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kisekae_release_0001a0(reinterpret_cast<void *>(cro_target_Kisekae_words_000430(first, second, third, fourth)));
}

// CRO file offset 0x49e0.
extern "C" uint32_t kisekae_forward_at_0049e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000430(first, second, third, fourth);
}

// CRO file offset 0x4d1c.
extern "C" uint32_t kisekae_get_dress_up_resource_manager_core(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0004d0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x5e68.
extern "C" uint32_t kisekae_add_subview_to_second_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000338(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x10), second, third, fourth);
}

// CRO file offset 0x5e70.
extern "C" uint32_t kisekae_add_subview_to_first_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000338(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x5f1c.
extern "C" uint32_t kisekae_check_dress_up_combination(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000598(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x7ae8.
extern "C" uint32_t kisekae_forward_at_007ae8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x7b2c.
extern "C" uint32_t kisekae_forward_loaded_at_007b2c(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Kisekae_words_000658(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8), cro::field<uint8_t>(reinterpret_cast<const void *>(first), 0xd), cro::field<int16_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4)), 8), fourth);
}

// CRO file offset 0x7ed8.
extern "C" uint32_t kisekae_forward_at_007ed8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x83a0.
extern "C" uint32_t kisekae_forward_at_0083a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x85a8.
extern "C" uint32_t kisekae_application_system_set_camera(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    return cro_target_Kisekae_words_0006c0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x14), 0x0u, cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x68), 0x0u);
}

// CRO file offset 0x85bc.
extern "C" uint32_t kisekae_forward_loaded_at_0085bc(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Kisekae_words_0006c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x14), 0x0u, 0x0u, fourth);
}

// CRO file offset 0x89e0.
extern "C" void kisekae_release_result_at_0089e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kisekae_release_0001a0(reinterpret_cast<void *>(cro_target_Kisekae_words_0089f0(first, second, third, fourth)));
}

// CRO file offset 0x8b38.
extern "C" uint32_t kisekae_forward_at_008b38(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x8d24.
extern "C" uint32_t kisekae_forward_loaded_at_008d24(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000740(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x48), second, third, fourth);
}

// CRO file offset 0x910c.
extern "C" uint32_t kisekae_forward_at_00910c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x928c.
extern "C" uint32_t kisekae_forward_at_00928c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x9c74.
extern "C" void kisekae_release_result_at_009c74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kisekae_release_0001a0(reinterpret_cast<void *>(cro_target_Kisekae_words_000218(first, second, third, fourth)));
}

// CRO file offset 0x9c84.
extern "C" uint32_t kisekae_forward_at_009c84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000218(first, second, third, fourth);
}

// CRO file offset 0xa04c.
extern "C" uint32_t kisekae_forward_adjusted_at_00a04c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000430((first - 0x24u), second, third, fourth);
}

// CRO file offset 0xa070.
extern "C" uint32_t kisekae_forward_adjusted_at_00a070(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000430((first - 0x24u), second, third, fourth);
}

// CRO file offset 0xa094.
extern "C" uint32_t kisekae_forward_adjusted_at_00a094(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kisekae_words_000430((first - 0x24u), second, third, fourth);
}
