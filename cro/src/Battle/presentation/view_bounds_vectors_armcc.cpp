#include "../math/geometry_bounds_armcc.cpp"

// CRO file offset 0x72820. Capture the translated Z coordinate before rotating the bounds.
extern "C" bool battle_check_configured_bounds_captured_vectors(BoundsObject *object, const BoundsPosition *point, float radius)
{
    const BoundsConfig *config = object->configuration;
    const float zero = 0.0f;
    if (config->minimum.y == zero && config->maximum.y == zero)
        return false;
    const BoundsPosition minimum = config->minimum;
    const BoundsPosition maximum = config->maximum;
    const float min_x = minimum.x, min_y = minimum.y, min_z = minimum.z;
    const float max_x = maximum.x, max_y = maximum.y, max_z = maximum.z;
    __schedule_barrier();
    struct ConfiguredScratch { float cosine, sine; BoundsPosition position; float unknown; BoundsVector lower, upper; } scratch;
    BoundsPosition &position = scratch.position;
    position.x = zero; position.y = zero; position.z = zero;
    const float one = 1.0f;
    object->methods->read_position(object, &position);
    position.x = point->x - position.x;
    position.y = point->y - position.y;
    position.z = point->z - position.z;
    const float angle = object->methods->read_angle(object) * 0.7111111283302307f;
    const float x = position.x;
    const float z = position.z;
    cro_target_Battle_boundstrig_000868(&scratch.sine, &scratch.cosine, angle);
    const float sine = scratch.sine, cosine = scratch.cosine;
    const float rotated_z = x * sine + z * cosine;
    const float rotated_x = x * cosine - z * sine;
    const float min_distance_w = zero - one;
    position.x = rotated_x;
    position.z = rotated_z;
    BoundsVector &lower = scratch.lower, &upper = scratch.upper;
    lower.w = one - zero;
    const float y = position.y;
    lower.x = rotated_x - (min_x - radius);
    lower.y = y - (min_y - radius);
    lower.z = rotated_z - (min_z - radius);
    upper.x = max_x + radius - rotated_x;
    upper.y = max_y + radius - y;
    upper.z = max_z + radius - rotated_z;
    upper.w = min_distance_w;
    __schedule_barrier();
    return check_bounds_distances(&lower, &upper);
}
