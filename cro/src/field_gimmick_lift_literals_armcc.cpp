#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldGimmickLift_000270[];
extern "C" void cro_target_FieldGimmickLift_release_000180(void *);
extern "C" unsigned char cro_address_FieldGimmickLift_000280[];
extern "C" unsigned char cro_address_FieldGimmickLift_0009f4[];
extern "C" unsigned char cro_address_FieldGimmickLift_000a04[];

// CRO file offset 0x264, including its literal pool.
extern "C" void field_gimmick_lift_initialize_and_forward_write_at_000264(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickLift_000270);
    cro_target_FieldGimmickLift_release_000180(reinterpret_cast<void *>(first));
}

// CRO file offset 0x274, including its literal pool.
extern "C" uint32_t field_gimmick_lift_write_fields_return_at_000274(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickLift_000280);
    return first;
}

// CRO file offset 0x9e8, including its literal pool.
extern "C" void field_gimmick_lift_initialize_and_forward_write_at_0009e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickLift_0009f4);
    cro_target_FieldGimmickLift_release_000180(reinterpret_cast<void *>(first));
}

// CRO file offset 0x9f8, including its literal pool.
extern "C" uint32_t field_gimmick_lift_write_fields_return_at_0009f8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickLift_000a04);
    return first;
}
