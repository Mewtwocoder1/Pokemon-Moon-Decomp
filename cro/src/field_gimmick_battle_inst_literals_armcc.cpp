#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldGimmickBattleInst_000c78[];
extern "C" void cro_target_FieldGimmickBattleInst_release_000228(void *);
extern "C" unsigned char cro_address_FieldGimmickBattleInst_000c88[];
extern "C" unsigned char cro_address_FieldGimmickBattleInst_001044[];
extern "C" unsigned char cro_address_FieldGimmickBattleInst_001054[];

// CRO file offset 0xc6c, including its literal pool.
extern "C" void field_gimmick_battle_inst_initialize_and_forward_write_at_000c6c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickBattleInst_000c78);
    cro_target_FieldGimmickBattleInst_release_000228(reinterpret_cast<void *>(first));
}

// CRO file offset 0xc7c, including its literal pool.
extern "C" uint32_t field_gimmick_battle_inst_write_fields_return_at_000c7c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickBattleInst_000c88);
    return first;
}

// CRO file offset 0x1038, including its literal pool.
extern "C" void field_gimmick_battle_inst_initialize_and_forward_write_at_001038(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickBattleInst_001044);
    cro_target_FieldGimmickBattleInst_release_000228(reinterpret_cast<void *>(first));
}

// CRO file offset 0x1048, including its literal pool.
extern "C" uint32_t field_gimmick_battle_inst_write_fields_return_at_001048(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldGimmickBattleInst_001054);
    return first;
}
