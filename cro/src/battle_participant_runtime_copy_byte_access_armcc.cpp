#include "battle_participant_view_lifecycle_armcc.cpp"

extern "C" unsigned battle_read_participant_runtime_halfword(const unsigned char *, unsigned);
extern "C" void battle_write_participant_runtime_halfword(unsigned, unsigned char *, unsigned);
extern "C" void battle_write_participant_runtime_byte(unsigned, unsigned char *, unsigned);

// CRO file offsets 0x28428 through 0x28504. Capture the source field reads for the runtime copy.
extern "C" void battle_copy_participant_runtime_field_reads(Byte *destination, const Byte *source)
{
    cro_target_Battle_copyparticipantfields_000490(destination + 472, source + 472, 18);
    cro::field<volatile __packed unsigned>(destination, 490) = cro::field<const volatile __packed unsigned>(source, 490);
    cro::field<volatile Half>(destination, 494) = cro::field<const volatile Half>(source, 494);
    cro::field<volatile Byte>(destination, 496) = cro::field<const volatile Byte>(source, 496);
    const Byte *source_region = source + 512;
    Byte *destination_region = destination + 512;
    __schedule_barrier();
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 52), destination_region, 52);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 54), destination_region, 54);
    cro::field<volatile Byte>(destination, 568) = cro::field<const volatile Byte>(source, 568);
    cro::field<volatile Byte>(destination, 569) = cro::field<const volatile Byte>(source, 569);
    cro::field<volatile Byte>(destination, 570) = cro::field<const volatile Byte>(source, 570);
    cro::field<volatile Byte>(destination, 571) = cro::field<const volatile Byte>(source, 571);
    cro::field<volatile Byte>(destination, 572) = cro::field<const volatile Byte>(source, 572);
    cro::field<volatile Byte>(destination, 573) = cro::field<const volatile Byte>(source, 573);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 64), destination_region, 64);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 66), destination_region, 66);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 68), destination_region, 68);
    cro::field<volatile Byte>(destination, 582) = cro::field<const volatile Byte>(source, 582);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 72), destination_region, 72);
    battle_write_participant_runtime_byte(cro::field<const volatile Byte>(source_region, 74), destination, 586);
    cro::field<volatile Half>(destination_region, 76) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 76));
    cro::field<volatile Half>(destination_region, 78) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 78));
    cro::field<volatile Byte>(destination, 751) = cro::field<const volatile Byte>(source, 751);
    cro::field<volatile Byte>(destination, 752) = cro::field<const volatile Byte>(source, 752);
    cro::field<volatile Half>(destination_region, 242) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 242));
    cro::field<volatile Half>(destination_region, 244) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 244));
    cro::field<volatile Byte>(destination, 758) = cro::field<const volatile Byte>(source, 758);
    cro::field<LifecyclePositionValues>(destination, 508) = cro::field<const LifecyclePositionValues>(source, 508);
    cro::field<LifecycleAuxiliaryValues>(destination, 540) = cro::field<const LifecycleAuxiliaryValues>(source, 540);
    cro::field<volatile Half>(destination_region, 80) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 80));
    cro::field<volatile Byte>(destination_region, 82) = cro::field<const volatile Byte>(source_region, 82);
    cro::field<volatile __packed Half>(destination_region, 83) = cro::field<const volatile __packed Half>(source_region, 83);
    cro::field<volatile Byte>(destination, 597) = cro::field<const volatile Byte>(source, 597);
    cro_target_Battle_copyauxiliaryrecord_0e2528(destination + 599, source + 599);
    cro_target_Battle_copyparticipantfields_000490(destination + 604, source + 604, 144);
    cro::field<volatile Half>(destination_region, 236) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 236));
    cro::field<volatile Byte>(destination_region, 238) = cro::field<const volatile Byte>(source_region, 238);
}

// CRO file offsets 0x2842c through 0x2848c. Copy the participant runtime halfword fields.
extern "C" void battle_copy_participant_runtime_field_writes(Byte *destination, const Byte *source)
{
    cro_target_Battle_copyparticipantfields_000490(destination + 472, source + 472, 18);
    cro::field<volatile __packed unsigned>(destination, 490) = cro::field<const volatile __packed unsigned>(source, 490);
    cro::field<volatile Half>(destination, 494) = cro::field<const volatile Half>(source, 494);
    cro::field<volatile Byte>(destination, 496) = cro::field<const volatile Byte>(source, 496);
    const Byte *source_region = source + 512;
    Byte *destination_region = destination + 512;
    cro::field<volatile Half>(destination_region, 52) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 52));
    cro::field<volatile Half>(destination_region, 54) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 54));
    cro::field<volatile Byte>(destination, 568) = cro::field<const volatile Byte>(source, 568);
    cro::field<volatile Byte>(destination, 569) = cro::field<const volatile Byte>(source, 569);
    cro::field<volatile Byte>(destination, 570) = cro::field<const volatile Byte>(source, 570);
    cro::field<volatile Byte>(destination, 571) = cro::field<const volatile Byte>(source, 571);
    cro::field<volatile Byte>(destination, 572) = cro::field<const volatile Byte>(source, 572);
    cro::field<volatile Byte>(destination, 573) = cro::field<const volatile Byte>(source, 573);
    cro::field<volatile Half>(destination_region, 64) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 64));
    cro::field<volatile Half>(destination_region, 66) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 66));
    cro::field<volatile Half>(destination_region, 68) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 68));
    cro::field<volatile Byte>(destination, 582) = cro::field<const volatile Byte>(source, 582);
    cro::field<volatile Half>(destination_region, 72) = static_cast<Half>(battle_read_participant_runtime_halfword(source_region, 72));
    battle_write_participant_runtime_byte(cro::field<const volatile Byte>(source_region, 74), destination, 586);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 76), destination_region, 76);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 78), destination_region, 78);
    cro::field<volatile Byte>(destination, 751) = cro::field<const volatile Byte>(source, 751);
    cro::field<volatile Byte>(destination, 752) = cro::field<const volatile Byte>(source, 752);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 242), destination_region, 242);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 244), destination_region, 244);
    cro::field<volatile Byte>(destination, 758) = cro::field<const volatile Byte>(source, 758);
    cro::field<LifecyclePositionValues>(destination, 508) = cro::field<const LifecyclePositionValues>(source, 508);
    cro::field<LifecycleAuxiliaryValues>(destination, 540) = cro::field<const LifecycleAuxiliaryValues>(source, 540);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 80), destination_region, 80);
    cro::field<volatile Byte>(destination_region, 82) = cro::field<const volatile Byte>(source_region, 82);
    cro::field<volatile __packed Half>(destination_region, 83) = cro::field<const volatile __packed Half>(source_region, 83);
    cro::field<volatile Byte>(destination, 597) = cro::field<const volatile Byte>(source, 597);
    cro_target_Battle_copyauxiliaryrecord_0e2528(destination + 599, source + 599);
    cro_target_Battle_copyparticipantfields_000490(destination + 604, source + 604, 144);
    battle_write_participant_runtime_halfword(cro::field<const volatile Half>(source_region, 236), destination_region, 236);
    cro::field<volatile Byte>(destination_region, 238) = cro::field<const volatile Byte>(source_region, 238);
}
