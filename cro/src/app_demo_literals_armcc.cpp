#include "app_demo_imports.hpp"

#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_AppDemo_000950[];

// CRO file offset 0x920, including its literal pool.
extern "C" uint32_t app_demo_initialize_utility(uint32_t first, uint32_t second, uint32_t third, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_AppDemo_000950);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 0x20) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 4) = third;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = second;
    return first;
}
