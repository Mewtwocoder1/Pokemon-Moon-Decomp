#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldGimmickJoinFesta_000320[];
extern "C" void cro_target_FieldGimmickJoinFesta_release_000180(void *);
extern "C" unsigned char cro_address_FieldGimmickJoinFesta_000330[];

// CRO file offset 0x314, including its literal pool.
extern "C" void field_gimmick_join_festa_initialize_and_forward_write_at_000314(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickJoinFesta_000320);
    cro_target_FieldGimmickJoinFesta_release_000180(reinterpret_cast<void *>(first));
}

// CRO file offset 0x324, including its literal pool.
extern "C" uint32_t field_gimmick_join_festa_write_fields_return_at_000324(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickJoinFesta_000330);
    return first;
}
