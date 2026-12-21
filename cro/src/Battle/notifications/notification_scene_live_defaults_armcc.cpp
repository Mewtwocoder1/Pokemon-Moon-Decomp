#include <stdint.h>
template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}
__global_reg(1) unsigned char *scene;
__global_reg(2) unsigned char *scene_tail;
__global_reg(3) void **party_member_slot;
__global_reg(5) unsigned clear_value;

// CRO file offsets 0xc4f8–0xc4fc.
extern "C" void battle_notification_scene_select_slot(unsigned char *slot_flags, unsigned slot)
{
    member<uint8_t>(scene, 2706) = slot;
    if (slot < 4)
        slot_flags[slot] = clear_value;
}

// CRO file offsets 0xc540, 0xc5b4–0xc5bc.
extern "C" void battle_notification_scene_clear_tail()
{
    member<uint16_t>(scene_tail, 124) = clear_value;
    member<uint16_t>(scene_tail, 234) = clear_value;
    member<uint16_t>(scene_tail, 236) = clear_value;
    member<uint16_t>(scene_tail, 238) = clear_value;
}

// CRO file offset 0xc570.
extern "C" void battle_notification_scene_capture_party_member_slot()
{
    party_member_slot = reinterpret_cast<void **>(scene + 2800);
}

// CRO file offsets 0xc620–0xc630.
extern "C" void battle_notification_scene_clear_short_fields()
{
    member<uint16_t>(scene, 42) = clear_value;
    member<uint16_t>(scene, 44) = clear_value;
    member<uint16_t>(scene, 46) = clear_value;
    member<uint16_t>(scene, 48) = clear_value;
    member<uint16_t>(scene, 40) = clear_value;
}

// CRO file offset 0xc66c. The resource is absent when the conditional constructor is skipped.
extern "C" void battle_notification_scene_clear_resource(unsigned resource_unavailable)
{
    if (resource_unavailable)
        member<unsigned>(scene, 3036) = clear_value;
}
