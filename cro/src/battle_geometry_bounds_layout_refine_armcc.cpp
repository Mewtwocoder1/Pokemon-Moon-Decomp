#include "battle_geometry_bounds_armcc.cpp"

// CRO file offset 0x72938. Preserve the recovered layout and stage its local field operations.
extern "C" bool battle_check_model_view_bounds_layout_staged_072938(BoundsObject * incoming_object, const BoundsPosition * incoming_point, float incoming_radius)
{
    BoundsObject * object = incoming_object;
    const BoundsPosition * point = incoming_point;
    float radius = incoming_radius;
    __schedule_barrier();

    const float zero = 0.0f, one = 1.0f;
    __schedule_barrier();
    struct ModelScratch { float reserved[2]; BoundsBox box; BoundsPosition position; float unknown[3]; float sine, cosine; float unknown2[5]; BoundsVector lower, upper; } scratch;
    BoundsBox &box = scratch.box;
    box.minimum.x = zero; box.minimum.y = zero; box.minimum.z = zero; box.minimum.w = one;
    box.maximum.x = zero; box.maximum.y = zero; box.maximum.z = zero; box.maximum.w = one;
    if (!cro_target_Battle_readmodelbounds_000df8(object->model, &box, ~0u))
        return false;
    const float max_y = box.maximum.y;
    const float min_x = box.minimum.x, min_y_value = box.minimum.y, min_z_value = box.minimum.z, min_w = box.minimum.w;
    const float max_x = box.maximum.x;
    const float max_z = box.maximum.z;
    const float max_w = box.maximum.w;
    BoundsPosition &position = scratch.position;
    position.x = zero; position.y = zero; position.z = zero;
    object->methods->read_position(object, &position);
    position.z = point->z - position.z;
    position.x = point->x - position.x;
    position.y = point->y - position.y;
    const float angle = object->methods->read_angle(object) * 0.7111111283302307f;
    const float x = position.x, z = position.z;
    cro_target_Battle_boundstrig_000868(&scratch.sine, &scratch.cosine, angle);
    const float sine = scratch.sine, cosine = scratch.cosine;
    const float rotated_x = x * cosine - z * sine;
    const float rotated_z = x * sine + z * cosine;
    const float min_y = min_y_value - radius;
    const float min_z = min_z_value - radius;
    const float upper_y = max_y + radius, upper_z = max_z + radius;
    const float lower_w = one - min_w, upper_w = max_w - one;
    position.x = rotated_x;
    position.z = rotated_z;
    const float y = position.y;
    BoundsVector &lower = scratch.lower, &upper = scratch.upper;
    lower.x = rotated_x - (min_x - radius); lower.y = y - min_y; lower.z = rotated_z - min_z; lower.w = lower_w;
    upper.x = max_x + radius - rotated_x; upper.y = upper_y - y; upper.z = upper_z - rotated_z; upper.w = upper_w;
    __schedule_barrier();
    return check_bounds_distances(&lower, &upper);
}

// CRO file offset 0x72770. Preserve the recovered layout and stage its argument captures.
extern "C" bool battle_check_configured_view_bounds_layout_capture_072770(BoundsObject * incoming_object, const BoundsPosition * incoming_point, float incoming_radius)
{
    const BoundsPosition * point = incoming_point;
    __schedule_barrier();
    BoundsObject * object = incoming_object;
    __schedule_barrier();
    float radius = incoming_radius;
    __schedule_barrier();
    const BoundsConfig *config = object->configuration;
    const float zero = 0.0f;
    if (config->minimum.y == zero && config->maximum.y == zero)
        return false;
    const float max_z = config->maximum.z;
    const float min_x = config->minimum.x;
    const float min_y = config->minimum.y;
    const float min_z = config->minimum.z;
    const float max_x = config->maximum.x;
    const float max_y = config->maximum.y;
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

// CRO file offset 0x72770. Preserve the recovered layout and stage its local field operations.
extern "C" bool battle_check_configured_view_bounds_layout_staged_072770(BoundsObject * incoming_object, const BoundsPosition * incoming_point, float incoming_radius)
{
    const BoundsPosition * point = incoming_point;
    BoundsObject * object = incoming_object;
    float radius = incoming_radius;
    __schedule_barrier();

    const BoundsConfig *config = object->configuration;
    __schedule_barrier();
    const float zero = 0.0f;
    if (config->minimum.y == zero && config->maximum.y == zero)
        return false;
    const float max_z = config->maximum.z;
    const float min_x = config->minimum.x;
    const float min_y = config->minimum.y;
    const float min_z = config->minimum.z;
    const float max_x = config->maximum.x;
    const float max_y = config->maximum.y;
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
