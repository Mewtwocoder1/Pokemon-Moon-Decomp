#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_RegulationSelect_001574[];
extern "C" uint32_t cro_target_RegulationSelect_words_000320(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_001b68[];
extern "C" uint32_t cro_target_RegulationSelect_words_000348(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_001f44[];
extern "C" unsigned char cro_address_RegulationSelect_003568[];
extern "C" uint32_t cro_target_RegulationSelect_words_005d4c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_RegulationSelect_release_000188(void *);
extern "C" unsigned char cro_address_RegulationSelect_003578[];
extern "C" unsigned char cro_address_RegulationSelect_004d44[];
extern "C" uint32_t cro_target_RegulationSelect_words_0055b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_004d54[];
extern "C" unsigned char cro_address_RegulationSelect_0052b8[];
extern "C" uint32_t cro_target_RegulationSelect_words_005498(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_RegulationSelect_0052c8[];
extern "C" unsigned char cro_address_RegulationSelect_005454[];
extern "C" unsigned char cro_address_RegulationSelect_005464[];

// CRO file offset 0x1550, including its literal pool.
extern "C" uint32_t regulation_select_write_fields_return_at_001550(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_001574);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    return first;
}

// CRO file offset 0x1b40, including its literal pool.
extern "C" uint32_t regulation_select_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_RegulationSelect_words_000320(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_001b68);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}

// CRO file offset 0x1f14, including its literal pool.
extern "C" uint32_t regulation_select_write_fields_return_at_001f14(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_RegulationSelect_words_000348(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_001f44);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x30) = 0u;
    return result_2;
}

// CRO file offset 0x3550, including its literal pool.
extern "C" void regulation_select_initialize_and_forward_write_at_003550(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_003568);
    uint32_t result_3 = cro_target_RegulationSelect_words_005d4c(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_003568), third, fourth);
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x356c, including its literal pool.
extern "C" uint32_t regulation_select_initialize_and_forward_write_at_00356c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_003578);
    return cro_target_RegulationSelect_words_005d4c(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_003578), third, fourth);
}

// CRO file offset 0x4d2c, including its literal pool.
extern "C" void regulation_select_initialize_and_forward_write_at_004d2c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_004d44);
    uint32_t result_3 = cro_target_RegulationSelect_words_0055b8(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_004d44), third, fourth);
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x4d48, including its literal pool.
extern "C" uint32_t regulation_select_initialize_and_forward_write_at_004d48(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_004d54);
    return cro_target_RegulationSelect_words_0055b8(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_004d54), third, fourth);
}

// CRO file offset 0x52a0, including its literal pool.
extern "C" void regulation_select_initialize_and_forward_write_at_0052a0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_0052b8);
    uint32_t result_3 = cro_target_RegulationSelect_words_005498(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_0052b8), third, fourth);
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x52bc, including its literal pool.
extern "C" uint32_t regulation_select_initialize_and_forward_write_at_0052bc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_0052c8);
    return cro_target_RegulationSelect_words_005498(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_0052c8), third, fourth);
}

// CRO file offset 0x543c, including its literal pool.
extern "C" void regulation_select_initialize_and_forward_write_at_00543c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_005454);
    uint32_t result_3 = cro_target_RegulationSelect_words_005d4c(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_005454), third, fourth);
    cro_target_RegulationSelect_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x5458, including its literal pool.
extern "C" uint32_t regulation_select_initialize_and_forward_write_at_005458(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_005464);
    return cro_target_RegulationSelect_words_005d4c(first, reinterpret_cast<uintptr_t>(cro_address_RegulationSelect_005464), third, fourth);
}
