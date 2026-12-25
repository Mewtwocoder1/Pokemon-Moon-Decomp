#include "../../../Battle/notifications/event_frames_armcc.cpp"

// CRO file offset 0x88540.
extern "C" unsigned battle_map_group_member_slot_ordered_arithmetic(unsigned group, unsigned member)
{
    const unsigned saved_member = member;
    if (group >= 4)
        cro_target_Battle_invalidgroup_0001b8(0, 0, 0);
    const unsigned first = cro_address_Battle_088598[group];
    if (saved_member < 6)
        return static_cast<Byte>(saved_member + first);
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return first;
}
