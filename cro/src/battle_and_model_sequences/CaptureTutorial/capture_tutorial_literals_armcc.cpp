#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_CaptureTutorial_000580[];
extern "C" uint32_t cro_target_CaptureTutorial_words_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_CaptureTutorial_words_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_CaptureTutorial_000ae0[];
extern "C" unsigned char cro_address_CaptureTutorial_00299c[];

// CRO file offset 0x570, including its literal pool.
extern "C" uint32_t capture_tutorial_initialize_and_forward_write_at_000570(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    return cro_target_CaptureTutorial_words_000180(first, reinterpret_cast<uintptr_t>(cro_address_CaptureTutorial_000580), 0x18u, 6u);
}

// CRO file offset 0xac0, including its literal pool.
extern "C" uint32_t capture_tutorial_write_fields_return_at_000ac0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_CaptureTutorial_words_0001f0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_CaptureTutorial_000ae0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x24) = 0u;
    return result_1;
}

// CRO file offset 0x297c, including its literal pool.
extern "C" uint32_t capture_tutorial_write_fields_return_at_00297c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_CaptureTutorial_words_0001f0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x20) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_CaptureTutorial_00299c);
    return result_1;
}
