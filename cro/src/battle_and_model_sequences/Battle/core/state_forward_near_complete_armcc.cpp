#include "../../../Battle/core/state_forward_armcc.cpp"

// CRO file offset 0x74a8c.
extern "C" void battle_update_scene_slot_angles_staged_completion(void *, const SceneSlotPoint *origin,
    const SceneSlotPoint *target, SceneSlotAngles *angles, unsigned update_pitch)
{
    __schedule_barrier();
    const volatile SceneSlotPoint *end = target;
    __schedule_barrier();
    const float tx = end->x;
    __schedule_barrier();
    const float tz = end->z;
    __schedule_barrier();
    const float ty = end->y;
    __schedule_barrier();
    __schedule_barrier();
    const float dx = tx - origin->x;
    __schedule_barrier();
    const float dy = ty - origin->y;
    __schedule_barrier();
    const float dz = tz - origin->z;
    __schedule_barrier();
    const float angle_unit = 1.40625f;
    __schedule_barrier();
    float heading = cro_target_Battle_heading_000960(dx, dz) * angle_unit;
    __schedule_barrier();
    const float previous = angles->heading;
    SceneSlotFloatBits delta = {heading - previous};
    if (delta.signed_bits > 0x43340000)
        heading -= 360.0f;
    delta.value = heading - previous;
    if (delta.unsigned_bits > 0xc3340000u)
        heading += 360.0f;
    angles->heading = heading;
    if (update_pitch) {
        const float horizontal = sqrtf(dx * dx + dz * dz);
        const float pitch = cro_target_Battle_heading_000960(dy, horizontal);
        const float scaled_pitch = pitch * angle_unit;
        __schedule_barrier();
        angles->pitch = -scaled_pitch;
    }
}
