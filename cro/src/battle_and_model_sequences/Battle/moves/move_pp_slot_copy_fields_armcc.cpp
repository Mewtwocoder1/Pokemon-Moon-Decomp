#include "../../../Battle/records/local_records_armcc.cpp"
extern "C" unsigned battle_read_participant_runtime_halfword(const unsigned char *, unsigned);
extern "C" void battle_write_participant_runtime_halfword(unsigned, unsigned char *, unsigned);
extern "C" unsigned battle_read_move_pp_packed_word(const unsigned char *, unsigned);
extern "C" void battle_write_move_pp_packed_word(unsigned, unsigned char *, unsigned);

// CRO file offset 0x289a4. Copy the packed move PP slots and retained count.
extern "C" void battle_copy_move_pp_fields_at_0289a4(const BattleMovePpRefreshState *source, BattleMovePpRefreshState *destination)
{
    cro_target_Battle_assetcopy_000490(&destination->slots[0], &source->slots[0], sizeof(source->slots[0]));
    const unsigned char *source_region = reinterpret_cast<const unsigned char *>(source) + 512;
    unsigned char *destination_region = reinterpret_cast<unsigned char *>(destination) + 512;
    cro::field<__packed unsigned>(destination, 522) = cro::field<const __packed unsigned>(source, 522);
    cro::field<__packed unsigned>(destination, 526) = cro::field<const __packed unsigned>(source, 526);
    cro::field<__packed unsigned>(destination, 530) = cro::field<const __packed unsigned>(source, 530);
    cro::field<unsigned short>(destination_region, 22) = static_cast<unsigned short>(battle_read_participant_runtime_halfword(source_region, 22));
    cro_target_Battle_assetcopy_000490(&destination->slots[2], &source->slots[2], sizeof(source->slots[2]));
    battle_write_move_pp_packed_word(cro::field<const __packed unsigned>(source_region, 38), destination_region, 38);
    cro::field<__packed unsigned>(destination_region, 42) = static_cast<unsigned>(battle_read_move_pp_packed_word(source_region, 42));
    battle_write_move_pp_packed_word(cro::field<const __packed unsigned>(source_region, 46), destination_region, 46);
    cro::field<unsigned short>(destination_region, 50) = cro::field<const unsigned short>(source_region, 50);
    destination->move_count = source->move_count;
}

// CRO file offset 0x289b4. Copy the packed move PP slots and retained count.
extern "C" void battle_copy_move_pp_fields_at_0289b4(const BattleMovePpRefreshState *source, BattleMovePpRefreshState *destination)
{
    cro_target_Battle_assetcopy_000490(&destination->slots[0], &source->slots[0], sizeof(source->slots[0]));
    const unsigned char *source_region = reinterpret_cast<const unsigned char *>(source) + 512;
    unsigned char *destination_region = reinterpret_cast<unsigned char *>(destination) + 512;
    cro::field<__packed unsigned>(destination, 522) = cro::field<const __packed unsigned>(source, 522);
    cro::field<__packed unsigned>(destination, 526) = cro::field<const __packed unsigned>(source, 526);
    cro::field<__packed unsigned>(destination, 530) = cro::field<const __packed unsigned>(source, 530);
    battle_write_participant_runtime_halfword(cro::field<const unsigned short>(source_region, 22), destination_region, 22);
    cro_target_Battle_assetcopy_000490(&destination->slots[2], &source->slots[2], sizeof(source->slots[2]));
    cro::field<__packed unsigned>(destination_region, 38) = static_cast<unsigned>(battle_read_move_pp_packed_word(source_region, 38));
    battle_write_move_pp_packed_word(cro::field<const __packed unsigned>(source_region, 42), destination_region, 42);
    cro::field<__packed unsigned>(destination_region, 46) = static_cast<unsigned>(battle_read_move_pp_packed_word(source_region, 46));
    cro::field<unsigned short>(destination_region, 50) = cro::field<const unsigned short>(source_region, 50);
    destination->move_count = source->move_count;
}
