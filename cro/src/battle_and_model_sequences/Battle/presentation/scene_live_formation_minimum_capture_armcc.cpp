#include "../../../Battle/presentation/scene_positions_armcc.cpp"

struct FormationCameraValues {float distance, partner_distance, minimum, position_x, position_z, lower, upper, negative_one;};

static __declspec(noinline) void prepare_formation_camera(SceneCoordinate *output, int slot, float distance, float lower, float upper, float negative_one)
{
    SceneCoordinate *table = cro_address_Battle_078eb0;
    if(!(cro_address_Battle_078ea0[15]&1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_078eb4)) {
        initialize_camera_positions(table, lower, upper, lower, upper, &cro_address_Battle_078eb4);
    }
    copy_scaled_coordinate(output, &table[slot], distance);
}

static __declspec(noinline) float capture_formation_camera_state(FormationCameraValues *values, float partner, float x, float z, float lower, float upper, float negative_one)
{
    values->partner_distance = partner;
    values->position_x = x;
    values->position_z = z;
    values->lower = lower;
    values->upper = upper;
    values->negative_one = negative_one;
    return values->distance;
}

// CRO file offset 0x78dec and 0x78f9c. Clamp the formation camera distance to its minimum.
extern "C" void battle_formation_camera_minimum_live(FormationCameraValues *values, SceneCoordinate *output, int slot, float negative_one, float upper, float lower, float z, float x, float partner, float minimum)
{
    volatile FormationCameraValues *live = values;
    live->negative_one = negative_one;
    live->upper = upper;
    live->lower = lower;
    live->position_z = z;
    live->position_x = x;
    live->partner_distance = partner;
    float selected_distance = capture_formation_camera_state(values, partner, x, z, lower, upper, negative_one);
    if(selected_distance<minimum) selected_distance = minimum;
    prepare_formation_camera(output, slot, selected_distance, lower, upper, negative_one);
    live->negative_one = negative_one;
    live->upper = upper;
    live->lower = lower;
    live->position_z = z;
    live->position_x = x;
    live->partner_distance = partner;
}
