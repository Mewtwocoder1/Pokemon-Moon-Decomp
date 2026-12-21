#include "battle_geometry_bounds_armcc.cpp"

// CRO file offset 0x5dad8. battle_build_bounds_rotation_z source with original operation scheduling.
extern "C" void battle_refine_05dad8_staged(BoundsRotationMatrix *output, float angle)
{
    const float cosine = cro_target_Battle_rotationcosine_000b00(angle);
    __schedule_barrier();
    __schedule_barrier();
    const float sine = cro_target_Battle_rotationsine_000b08(angle);
    __schedule_barrier();
    const float negative_sine = -sine;
    __schedule_barrier();
    const float zero = 0.0f, one = 1.0f;
    __schedule_barrier();
    __schedule_barrier();
    BoundsRotationMatrix *matrix = cro_target_Battle_constructrotationrows_000238(output, cro_address_Battle_05db64, 16, 3);
    __schedule_barrier();
    volatile BoundsVector *first = &matrix->rows[0];
    __schedule_barrier();
    first->x = cosine; first->y = negative_sine; first->z = zero; first->w = zero;
    __schedule_barrier();
    __schedule_barrier();
    volatile BoundsVector *second = &matrix->rows[1];
    __schedule_barrier();
    second->x = sine; second->y = cosine; second->z = zero; second->w = zero;
    __schedule_barrier();
    __schedule_barrier();
    volatile BoundsVector *third = &matrix->rows[2];
    __schedule_barrier();
    third->x = zero; third->y = zero; third->z = one; third->w = zero;
    __schedule_barrier();
}
