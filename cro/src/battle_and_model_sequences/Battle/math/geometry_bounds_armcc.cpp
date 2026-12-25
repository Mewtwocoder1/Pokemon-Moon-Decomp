#include "../../../leaf_fields.hpp"

struct BoundsPosition { float x, y, z; };
struct BoundsVector { float x, y, z, w; };
struct BoundsBox { BoundsVector minimum, maximum; };
struct BoundsConfig { unsigned char reserved[60]; BoundsPosition minimum, maximum; };
struct BoundsObject;
struct BoundsMethods {
    void *reserved[9];
    void (*read_position)(BoundsObject *, BoundsPosition *);
    void *unknown[12];
    float (*read_angle)(BoundsObject *);
};
struct BoundsObject {
    BoundsMethods *methods;
    unsigned char reserved[156];
    void *model;
    unsigned char unknown[1448];
    BoundsConfig *configuration;
};
extern "C" void cro_target_Battle_boundstrig_000868(float *, float *, float);
extern "C" unsigned cro_target_Battle_readmodelbounds_000df8(void *, BoundsBox *, unsigned);

static __forceinline bool check_bounds_distances(BoundsVector *lower, BoundsVector *upper)
{
    const float *distance_x = lower->x < upper->x ? &lower->x : &upper->x;
    const float *distance_y = lower->y < upper->y ? &lower->y : &upper->y;
    const float *distance_z = lower->z < upper->z ? &lower->z : &upper->z;
    return *distance_x >= 0.0f && *distance_y >= 0.0f && 0.0f <= *distance_z;
}

// CRO file offset 0x72770. Check the expanded local bounds against a world-space point.
extern "C" bool battle_check_configured_view_bounds(BoundsObject *object, const BoundsPosition *point, float radius)
{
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

// CRO file offset 0x72938. Obtain the model bounds and test the expanded local box.
extern "C" bool battle_check_model_view_bounds(BoundsObject *object, const BoundsPosition *point, float radius)
{
    const float zero = 0.0f, one = 1.0f;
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

struct BoundsRotationMatrix { BoundsVector rows[3]; };
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" float cro_target_Battle_rotationsine_000b08(float);
extern "C" BoundsRotationMatrix *cro_target_Battle_constructrotationrows_000238(BoundsRotationMatrix *, const void *, unsigned, unsigned);
extern "C" const unsigned char cro_address_Battle_05db64[], cro_address_Battle_05dbf4[], cro_address_Battle_05dc84[];

// CRO file offset 0x5dad8. Build a Z-axis rotation matrix from its sine and cosine.
extern "C" void battle_build_bounds_rotation_z(BoundsRotationMatrix *output, float angle)
{
    const float cosine = cro_target_Battle_rotationcosine_000b00(angle);
    __schedule_barrier();
    const float sine = cro_target_Battle_rotationsine_000b08(angle);
    const float negative_sine = -sine;
    const float zero = 0.0f, one = 1.0f;
    __schedule_barrier();
    BoundsRotationMatrix *matrix = cro_target_Battle_constructrotationrows_000238(output, cro_address_Battle_05db64, 16, 3);
    volatile BoundsVector *first = &matrix->rows[0];
    first->x = cosine; first->y = negative_sine; first->z = zero; first->w = zero;
    __schedule_barrier();
    volatile BoundsVector *second = &matrix->rows[1];
    second->x = sine; second->y = cosine; second->z = zero; second->w = zero;
    __schedule_barrier();
    volatile BoundsVector *third = &matrix->rows[2];
    third->x = zero; third->y = zero; third->z = one; third->w = zero;
}

// CRO file offset 0x5db68. Build a Y-axis rotation matrix.
extern "C" void battle_build_bounds_rotation_y(BoundsRotationMatrix *output, float angle)
{
    const float cosine = cro_target_Battle_rotationcosine_000b00(angle);
    __schedule_barrier();
    const float sine = cro_target_Battle_rotationsine_000b08(angle);
    const float negative_sine = -sine;
    const float zero = 0.0f, one = 1.0f;
    __schedule_barrier();
    BoundsRotationMatrix *matrix = cro_target_Battle_constructrotationrows_000238(output, cro_address_Battle_05dbf4, 16, 3);
    volatile BoundsVector *first = &matrix->rows[0];
    first->x = cosine; first->y = zero; first->z = sine; first->w = zero;
    __schedule_barrier();
    volatile BoundsVector *second = &matrix->rows[1];
    second->x = zero; second->y = one; second->z = zero; second->w = zero;
    __schedule_barrier();
    volatile BoundsVector *third = &matrix->rows[2];
    third->x = negative_sine; third->y = zero; third->z = cosine; third->w = zero;
}

// CRO file offset 0x5dbf8. Build an X-axis rotation matrix.
extern "C" void battle_build_bounds_rotation_x(BoundsRotationMatrix *output, float angle)
{
    const float cosine = cro_target_Battle_rotationcosine_000b00(angle);
    __schedule_barrier();
    const float sine = cro_target_Battle_rotationsine_000b08(angle);
    const float negative_sine = -sine;
    const float zero = 0.0f, one = 1.0f;
    __schedule_barrier();
    BoundsRotationMatrix *matrix = cro_target_Battle_constructrotationrows_000238(output, cro_address_Battle_05dc84, 16, 3);
    volatile BoundsVector *first = &matrix->rows[0];
    first->x = one; first->y = zero; first->z = zero; first->w = zero;
    __schedule_barrier();
    volatile BoundsVector *second = &matrix->rows[1];
    second->z = negative_sine; second->x = zero; second->y = cosine; second->w = zero;
    __schedule_barrier();
    volatile BoundsVector *third = &matrix->rows[2];
    third->x = zero; third->y = sine; third->z = cosine; third->w = zero;
}
