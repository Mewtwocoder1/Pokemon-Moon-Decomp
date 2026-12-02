#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldGimmickJoinFestaRoom_0002f0[];
extern "C" void cro_target_FieldGimmickJoinFestaRoom_release_000180(void *);
extern "C" unsigned char cro_address_FieldGimmickJoinFestaRoom_000300[];

// CRO file offset 0x2e4, including its literal pool.
extern "C" void field_gimmick_join_festa_room_initialize_and_forward_write_at_0002e4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickJoinFestaRoom_0002f0);
    cro_target_FieldGimmickJoinFestaRoom_release_000180(reinterpret_cast<void *>(first));
}

// CRO file offset 0x2f4, including its literal pool.
extern "C" uint32_t field_gimmick_join_festa_room_write_fields_return_at_0002f4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickJoinFestaRoom_000300);
    return first;
}
