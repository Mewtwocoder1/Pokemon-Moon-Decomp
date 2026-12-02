#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_NBR_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_000218(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_NBR_release_000188(void *);
extern "C" uint32_t cro_target_NBR_words_000268(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_000288(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_0003a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_0078a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_000370(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_00778c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_00781c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_000618(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NBR_words_000620(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x9e4.
extern "C" uint32_t nbr_forward_at_0009e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000188(first, second, third, fourth);
}

// CRO file offset 0xa04.
extern "C" uint32_t nbr_forward_at_000a04(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000188(first, second, third, fourth);
}

// CRO file offset 0xcd8.
extern "C" uint32_t nbr_forward_at_000cd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000188(first, second, third, fourth);
}

// CRO file offset 0xd10.
extern "C" uint32_t nbr_forward_present_member_at_000d10(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x50);
    if (child == 0) {
        return 0;
    }
    return cro_target_NBR_words_0001b8(child, second, third, fourth);
}

// CRO file offset 0xe24.
extern "C" uint32_t nbr_forward_present_member_at_000e24(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x50);
    if (child == 0) {
        return 0;
    }
    return cro_target_NBR_words_0001d0(child, second, third, fourth);
}

// CRO file offset 0xe3c.
extern "C" uint32_t nbr_forward_present_member_at_000e3c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x54);
    if (child == 0) {
        return 0;
    }
    return cro_target_NBR_words_0001d8(child, second, third, fourth);
}

// CRO file offset 0x106c.
extern "C" void nbr_release_result_at_00106c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_000218(first, second, third, fourth)));
}

// CRO file offset 0x107c.
extern "C" uint32_t nbr_forward_at_00107c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000218(first, second, third, fourth);
}

// CRO file offset 0x14ec.
extern "C" uint32_t nbr_forward_at_0014ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000268(first, second, third, fourth);
}

// CRO file offset 0x1810.
extern "C" void nbr_release_result_at_001810(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0002d0(first, second, third, fourth)));
}

// CRO file offset 0x1824.
extern "C" void nbr_release_result_at_001824(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_000288(first, second, third, fourth)));
}

// CRO file offset 0x23c0.
extern "C" uint32_t nbr_forward_adjusted_at_0023c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0003a0((first + 0x14cu), second, third, fourth);
}

// CRO file offset 0x3c4c.
extern "C" void nbr_release_result_at_003c4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x40e0.
extern "C" void nbr_release_result_at_0040e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x40f0.
extern "C" uint32_t nbr_forward_at_0040f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x4c80.
extern "C" void nbr_release_result_at_004c80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x4c90.
extern "C" uint32_t nbr_forward_at_004c90(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x4e6c.
extern "C" uint32_t nbr_forward_arguments_at_004e6c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_NBR_words_000370(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0x50fc.
extern "C" void nbr_release_result_at_0050fc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x510c.
extern "C" uint32_t nbr_forward_at_00510c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x5870.
extern "C" void nbr_release_result_at_005870(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x5880.
extern "C" uint32_t nbr_forward_at_005880(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x5bc0.
extern "C" uint32_t nbr_forward_loaded_at_005bc0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_00778c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x68), second, third, fourth);
}

// CRO file offset 0x5fd0.
extern "C" uint32_t nbr_forward_loaded_at_005fd0(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_NBR_words_00781c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x68), 0x10u, 0x1u, fourth);
}

// CRO file offset 0x61a8.
extern "C" void nbr_release_result_at_0061a8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x61b8.
extern "C" uint32_t nbr_forward_at_0061b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x6470.
extern "C" uint32_t nbr_forward_loaded_at_006470(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_NBR_words_00781c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x68), 0x6u, 0x1u, fourth);
}

// CRO file offset 0x660c.
extern "C" void nbr_release_result_at_00660c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x661c.
extern "C" uint32_t nbr_forward_at_00661c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x665c.
extern "C" void nbr_release_result_at_00665c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x666c.
extern "C" uint32_t nbr_forward_at_00666c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x79d4.
extern "C" uint32_t nbr_forward_adjusted_at_0079d4(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000618((first + 0x38u), 0x0u, third, fourth);
}

// CRO file offset 0x79e0.
extern "C" uint32_t nbr_forward_adjusted_at_0079e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000620((first + 0x38u), second, third, fourth);
}

// CRO file offset 0x8614.
extern "C" uint32_t nbr_forward_at_008614(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0002d0(first, second, third, fourth);
}

// CRO file offset 0x8900.
extern "C" uint32_t nbr_forward_at_008900(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_000288(first, second, third, fourth);
}

// CRO file offset 0x8cf0.
extern "C" void nbr_release_result_at_008cf0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x8d00.
extern "C" uint32_t nbr_forward_at_008d00(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x8dbc.
extern "C" void nbr_release_result_at_008dbc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x8dcc.
extern "C" uint32_t nbr_forward_at_008dcc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x919c.
extern "C" void nbr_release_result_at_00919c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x91ac.
extern "C" uint32_t nbr_forward_at_0091ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x9450.
extern "C" void nbr_release_result_at_009450(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x9460.
extern "C" uint32_t nbr_forward_at_009460(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0x9624.
extern "C" void nbr_release_result_at_009624(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_NBR_release_000188(reinterpret_cast<void *>(cro_target_NBR_words_0078a8(first, second, third, fourth)));
}

// CRO file offset 0x9634.
extern "C" uint32_t nbr_forward_at_009634(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0078a8(first, second, third, fourth);
}

// CRO file offset 0xa640.
extern "C" uint32_t nbr_forward_arguments_at_00a640(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return cro_target_NBR_words_000370(0x0u, 0x0u, 0x0u, 0x0u);
}

// CRO file offset 0xa6b0.
extern "C" uint32_t nbr_forward_loaded_at_00a6b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_00778c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x68), second, third, fourth);
}

// CRO file offset 0xaa4c.
extern "C" uint32_t nbr_forward_adjusted_at_00aa4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_NBR_words_0002d0((first - 0xa4u), second, third, fourth);
}

// CRO file offset 0xb144.
extern "C" uint32_t nbr_forward_loaded_at_00b144(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_NBR_words_00781c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x44), 0x10u, 0x1u, fourth);
}

// CRO file offset 0xb194.
extern "C" uint32_t nbr_forward_loaded_at_00b194(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_NBR_words_00781c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x44), 0x6u, 0x1u, fourth);
}
