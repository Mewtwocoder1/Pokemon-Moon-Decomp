#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldGimmickPokecen_000430[];
extern "C" void cro_target_FieldGimmickPokecen_release_000184(void *);
extern "C" unsigned char cro_address_FieldGimmickPokecen_000440[];

// CRO file offset 0x424, including its literal pool.
extern "C" void field_gimmick_pokecen_initialize_and_forward_write_at_000424(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickPokecen_000430);
    cro_target_FieldGimmickPokecen_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x434, including its literal pool.
extern "C" uint32_t field_gimmick_pokecen_write_fields_return_at_000434(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickPokecen_000440);
    return first;
}
