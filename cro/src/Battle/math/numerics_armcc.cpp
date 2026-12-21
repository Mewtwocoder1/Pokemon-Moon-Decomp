#include <stdarg.h>
#include <string.h>

struct FloatFields {
    float values[5];
};

extern "C" unsigned cro_target_Battle_dividedamage_0001a8(unsigned, unsigned);

// CRO file offset 0x7ff84. Calculate base damage from power, attack, level, and defense.
extern "C" unsigned battle_calculate_base_damage(unsigned power, unsigned attack,
    unsigned level, unsigned defense)
{
    const unsigned level_factor = (level * 2u) / 5u + 2u;
    const unsigned amount = level_factor * (power * attack);
    __schedule_barrier();
    const unsigned scaled = cro_target_Battle_dividedamage_0001a8(amount, defense);
    return scaled / 50u + 2u;
}

extern "C" {

// CRO file offset 0x49fd8.
void battle_copy_float_fields_at_049fd8(float *state, const FloatFields *fields)
{
    const float a = fields->values[0];
    const float b = fields->values[1];
    const float c = fields->values[2];
    const float d = fields->values[3];
    const float e = fields->values[4];
    state[4] = a;
    state[5] = b;
    state[6] = c;
    state[7] = d;
    state[8] = e;
}

// CRO file offset 0x70aec.
void battle_initialize_halfwords_at_070aec(unsigned short *state)
{
    state[2] = 0;
    state[5] = 42;
    state[3] = 0;
    state[4] = 0;
}

}

struct WraparoundCounter {
    unsigned reserved[909];
    unsigned value;
};

extern "C" unsigned cro_target_Battle_words_0197a4(WraparoundCounter *state, unsigned value);
extern "C" unsigned cro_target_Battle_words_07f750(
    unsigned reciprocal, unsigned product, unsigned negative_scale);

// CRO file offset 0x197a0.
extern "C" unsigned battle_load_wraparound_counter_at_0197a0(WraparoundCounter *state)
{
    return cro_target_Battle_words_0197a4(state, state->value);
}

// CRO file offset 0x197b4.
extern "C" unsigned battle_return_wraparound_counter_at_0197b4(WraparoundCounter *, unsigned value)
{
    return value;
}

// CRO file offset 0x7f744.
extern "C" unsigned battle_prepare_product_rounding_at_07f744(unsigned first, unsigned second)
{
    unsigned product = first * second;
    __schedule_barrier();
    return cro_target_Battle_words_07f750(0x51eb851fu, product, 0u - 25);
}

// CRO file offset 0x7f750.
extern "C" unsigned battle_finish_product_rounding_at_07f750(
    unsigned reciprocal, unsigned product, unsigned negative_scale)
{
    unsigned quotient = (static_cast<unsigned long long>(reciprocal) * product) >> 37;
    const unsigned remainder = product + ((quotient * negative_scale) << 2);
    if (remainder >= 50)
        ++quotient;
    return quotient;
}

struct GroupLookupConfig {
    unsigned char reserved_00[101];
    unsigned char formation;
};

struct GroupLookupState {
    unsigned char reserved_00[12];
    const GroupLookupConfig *config;
    unsigned char reserved_10[2644];
    unsigned char mode;
    unsigned char reserved_a65[43];
    void *groups[4];
};

extern "C" unsigned cro_target_Battle_slotgroup_089270(unsigned);
extern "C" unsigned cro_target_Battle_modeslot_0894e8(unsigned, unsigned, unsigned);

// CRO file offset 0x71644. Resolve the slot group and return it when the current mode supports it.
extern "C" void *battle_lookup_supported_group(GroupLookupState *state, unsigned slot)
{
    const unsigned group = cro_target_Battle_slotgroup_089270(slot);
    const GroupLookupConfig *config = state->config;
    __schedule_barrier();
    const unsigned mode = state->mode;
    __schedule_barrier();
    const unsigned formation = config->formation;
    if (cro_target_Battle_modeslot_0894e8(mode, formation, group))
        return state->groups[group];
    return 0;
}

struct BattleFloatVector {
    float x;
    float y;
    float z;
    float w;
};

struct BattleFloatMatrix {
    BattleFloatVector rows[4];
};

extern "C" float sqrtf(float);

// CRO file offset 0x71724. Normalize a four-component vector.
extern "C" void battle_normalize_vector(BattleFloatVector *output, const BattleFloatVector *source)
{
    const volatile BattleFloatVector *components = source;
    const float x = components->x;
    const float y = components->y;
    const float z = components->z;
    float length_squared = x * x;
    length_squared += y * y;
    length_squared += z * z;
    const float w = components->w;
    length_squared += w * w;
    const float scale = 1.0f / sqrtf(length_squared);
    volatile BattleFloatVector *result = output;
    result->x = x * scale;
    result->y = y * scale;
    result->z = z * scale;
    result->w = w * scale;
}

typedef void (*BattleVectorInitializer)(BattleFloatVector *);
extern "C" void cro_address_Battle_0717e0(BattleFloatVector *);
extern "C" BattleFloatMatrix *cro_target_Battle_constructmatrix_000238(
    BattleFloatMatrix *, BattleVectorInitializer, unsigned, unsigned);

// CRO file offset 0x71778. Initialize a matrix and store the transpose of the input.
extern "C" void battle_transpose_matrix(BattleFloatMatrix *output, const BattleFloatMatrix *source)
{
    const BattleFloatMatrix *input = source;
    const float x0 = input->rows[0].x;
    const float y0 = input->rows[0].y;
    const float z0 = input->rows[0].z;
    const float w0 = input->rows[0].w;
    const float x1 = input->rows[1].x;
    const float y1 = input->rows[1].y;
    const float z1 = input->rows[1].z;
    const float w1 = input->rows[1].w;
    const float x2 = input->rows[2].x;
    const float y2 = input->rows[2].y;
    const float z2 = input->rows[2].z;
    const float w2 = input->rows[2].w;
    const float x3 = input->rows[3].x;
    const float y3 = input->rows[3].y;
    const float z3 = input->rows[3].z;
    const float w3 = input->rows[3].w;
    volatile BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_000238(
        output, cro_address_Battle_0717e0, sizeof(BattleFloatVector), 4);
    matrix->rows[0].x = x0;
    matrix->rows[0].y = x1;
    matrix->rows[0].z = x2;
    matrix->rows[0].w = x3;
    matrix->rows[1].x = y0;
    matrix->rows[1].y = y1;
    matrix->rows[1].z = y2;
    matrix->rows[1].w = y3;
    matrix->rows[2].x = z0;
    matrix->rows[2].y = z1;
    matrix->rows[2].z = z2;
    matrix->rows[2].w = z3;
    volatile BattleFloatVector *last_row = &matrix->rows[3];
    __schedule_barrier();
    last_row->x = w0;
    last_row->y = w1;
    last_row->z = w2;
    last_row->w = w3;
}

struct BattleMatrixWords {
    unsigned words[16];
};

// CRO file offset 0x71848. Copy the matrix components in storage order.
extern "C" void battle_copy_matrix(
    volatile BattleMatrixWords *output, const volatile BattleMatrixWords *source)
{
    output->words[0] = source->words[0];
    output->words[1] = source->words[1];
    output->words[2] = source->words[2];
    output->words[3] = source->words[3];
    __schedule_barrier();
    output->words[4] = source->words[4];
    output->words[5] = source->words[5];
    output->words[6] = source->words[6];
    output->words[7] = source->words[7];
    __schedule_barrier();
    output->words[8] = source->words[8];
    output->words[9] = source->words[9];
    output->words[10] = source->words[10];
    output->words[11] = source->words[11];
    __schedule_barrier();
    output->words[12] = source->words[12];
    output->words[13] = source->words[13];
    output->words[14] = source->words[14];
    output->words[15] = source->words[15];
}

extern "C" float cro_target_Battle_heading_000960(float y, float x);

// CRO file offset 0x71a40. Derive pitch and heading from the difference of two positions.
extern "C" void battle_compute_view_angles(
    const BattleFloatVector *origin, const BattleFloatVector *target, BattleFloatVector *output)
{
    const volatile BattleFloatVector *position = origin;
    const float x = position->x;
    const float y = position->y;
    const float z = position->z;
    __schedule_barrier();
    const float target_x = target->x;
    __schedule_barrier();
    const float target_y = target->y;
    const float target_z = target->z;
    const float dx = x - target_x;
    __schedule_barrier();
    const float dy = y - target_y;
    __schedule_barrier();
    const float dz = z - target_z;
    const float horizontal_length = sqrtf(dx * dx + dz * dz);
    output->x = cro_target_Battle_heading_000960(horizontal_length, dy) * 1.40625f;
    output->y = cro_target_Battle_heading_000960(dx, dz) * 1.40625f;
    output->z = 0.0f;
}

struct ChoiceArguments {
    void *mapping;
    unsigned char reserved[64];
    unsigned values[8];
};

extern "C" ChoiceArguments cro_address_Battle_07238c;
extern "C" const unsigned short cro_address_Battle_072390[32];
extern "C" void cro_target_Battle_error_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_mappedchoice_08d2d0(void *, unsigned);
extern "C" void cro_target_Battle_dispatchchoice_0abf70(void *, unsigned, unsigned *);

// CRO file offset 0x72264. Collect the choice arguments and apply the mapped choice check.
extern "C" void battle_dispatch_choice(void *context, unsigned choice, unsigned argument_count, ...)
{
    if (argument_count > 8)
        cro_target_Battle_error_000188(0, 0, 0, 0);

    ChoiceArguments *arguments = &cro_address_Battle_07238c;
    va_list values;
    va_start(values, argument_count);
    const unsigned count = argument_count;
    __schedule_barrier();
    unsigned index = 0;
    while (index < count) {
        const unsigned value = va_arg(values, unsigned);
        arguments->values[index] = value;
        ++index;
    }
    va_end(values);
    unsigned *unused = arguments->values + index;
    for (int remaining = 8 - static_cast<int>(index); remaining > 0; --remaining)
        *unused++ = 0;

    for (unsigned special = 0; special < 32; ++special) {
        if (cro_address_Battle_072390[special] == choice) {
            if (!arguments->mapping)
                cro_target_Battle_three_0001b8(0, 0, 0);
            if (!cro_target_Battle_mappedchoice_08d2d0(arguments->mapping, arguments->values[0] & 255))
                ++choice;
            break;
        }
    }
    cro_target_Battle_dispatchchoice_0abf70(context, choice, arguments->values);
}

struct BattleCoreParam;
struct BattleParamReference {
    const BattleCoreParam *param;
};

struct BattlePowerStats {
    unsigned short reserved;
    unsigned short power[6];
};

extern "C" unsigned cro_target_Battle_startfastmode_001290(const BattleCoreParam *);
extern "C" unsigned short cro_target_Battle_getpower_0012a0(const BattleCoreParam *, unsigned);
extern "C" void cro_target_Battle_endfastmode_0012d0(const BattleCoreParam *, bool);

// CRO file offset 0x72448. Read all six power stats in fast mode.
extern "C" void battle_read_power_stats(const BattleParamReference *source, BattlePowerStats *output)
{
    const unsigned fast_mode_state = cro_target_Battle_startfastmode_001290(source->param);
    output->power[0] = cro_target_Battle_getpower_0012a0(source->param, 0);
    output->power[1] = cro_target_Battle_getpower_0012a0(source->param, 1);
    output->power[2] = cro_target_Battle_getpower_0012a0(source->param, 2);
    output->power[3] = cro_target_Battle_getpower_0012a0(source->param, 3);
    output->power[4] = cro_target_Battle_getpower_0012a0(source->param, 4);
    output->power[5] = cro_target_Battle_getpower_0012a0(source->param, 5);
    cro_target_Battle_endfastmode_0012d0(source->param, fast_mode_state != 0);
}

// CRO file offset 0x725f4. Normalize the first three components of a vector.
extern "C" void battle_normalize_direction(BattleFloatVector *output, const BattleFloatVector *source)
{
    const volatile BattleFloatVector *components = source;
    const float x = components->x;
    const float y = components->y;
    const float z = components->z;
    float length_squared = x * x;
    length_squared += y * y;
    length_squared += z * z;
    const float scale = 1.0f / sqrtf(length_squared);
    const float scaled_x = x * scale;
    const float scaled_y = y * scale;
    const float scaled_z = z * scale;
    __schedule_barrier();
    volatile BattleFloatVector *result = output;
    result->x = scaled_x;
    result->y = scaled_y;
    result->z = scaled_z;
}

struct BattleProjectionState {
    BattleMatrixWords primary_projection;
    unsigned transform_rows[3][4];
    unsigned char reserved_070[224];
    BattleMatrixWords secondary_projection;
    unsigned char reserved_190[224];
    BattleMatrixWords tertiary_projection;
    unsigned char reserved_2b0[252];
    unsigned char matrices_dirty;
};

// CRO file offset 0x724d8. Replace the three transform rows and mark the derived matrices dirty.
extern "C" void battle_update_projection_transform(
    volatile BattleProjectionState *state, const volatile unsigned *source)
{
    const unsigned first = source[0];
    volatile unsigned (*transform_rows)[4] = state->transform_rows;
    __schedule_barrier();
    state->transform_rows[0][0] = first;
    state->transform_rows[0][1] = source[1];
    state->transform_rows[0][2] = source[2];
    state->transform_rows[0][3] = source[3];
    __schedule_barrier();
    state->transform_rows[1][0] = source[4];
    state->transform_rows[1][1] = source[5];
    state->transform_rows[1][2] = source[6];
    state->transform_rows[1][3] = source[7];
    __schedule_barrier();
    transform_rows[2][0] = source[8];
    transform_rows[2][1] = source[9];
    transform_rows[2][2] = source[10];
    transform_rows[2][3] = source[11];
    __schedule_barrier();
    state->matrices_dirty = 1;
}

extern "C" void cro_target_Battle_buildprojection_0718cc(
    BattleMatrixWords *, unsigned, float, float, float, float);
extern "C" void cro_target_Battle_copymatrix_071848(BattleMatrixWords *, const BattleMatrixWords *);
extern "C" const float cro_address_Battle_0725ec;
extern "C" const float cro_address_Battle_0725f0;

// CRO file offset 0x72548. Build the primary projection and the two Background variants.
extern "C" void battle_build_projection_variants(
    BattleProjectionState *state, float field_of_view, float aspect, float near_plane, float far_plane)
{
    BattleMatrixWords projection;
    cro_target_Battle_buildprojection_0718cc(
        &projection, 0, field_of_view, aspect, near_plane, far_plane);
    cro_target_Battle_copymatrix_071848(&state->primary_projection, &projection);
    cro_target_Battle_buildprojection_0718cc(
        &projection, 0, field_of_view, aspect, near_plane, cro_address_Battle_0725ec);
    cro_target_Battle_copymatrix_071848(&state->secondary_projection, &projection);
    cro_target_Battle_buildprojection_0718cc(
        &projection, 0, field_of_view, aspect, near_plane, cro_address_Battle_0725f0);
    cro_target_Battle_copymatrix_071848(&state->tertiary_projection, &projection);
    state->matrices_dirty = 1;
}

extern "C" void cro_address_Battle_07276c(BattleFloatVector *);

// CRO file offset 0x72638. Construct the three affine rows of the view matrix.
extern "C" void battle_build_view_basis(
    BattleFloatMatrix *output, const BattleFloatVector *eye,
    const BattleFloatVector *target, const BattleFloatVector *up)
{
    float forward_x = target->x - eye->x;
    float forward_z = target->z - eye->z;
    float forward_y = target->y - eye->y;
    const float up_z = up->z;
    const float up_y = up->y;
    const float up_x = up->x;
    const float forward_scale = 1.0f / sqrtf(
        forward_x * forward_x + forward_y * forward_y + forward_z * forward_z);
    forward_y *= forward_scale;
    forward_x *= forward_scale;
    forward_z *= forward_scale;

    __schedule_barrier();
    float side_x = forward_y * up_z - up_y * forward_z;
    float side_z = forward_x * up_y - up_x * forward_y;
    float side_y = forward_z * up_x - up_z * forward_x;
    const float back_x = -forward_x;
    const float back_y = -forward_y;
    const float back_z = -forward_z;
    const float side_scale = 1.0f / sqrtf(side_x * side_x + side_y * side_y + side_z * side_z);
    side_x *= side_scale;
    side_z *= side_scale;
    side_y *= side_scale;

    const float corrected_x = side_y * forward_z - forward_y * side_z;
    const float corrected_y = side_z * forward_x - forward_z * side_x;
    const float corrected_z = side_x * forward_y - forward_x * side_y;
    const float side_offset = -(eye->x * side_x + eye->y * side_y + eye->z * side_z);
    const float up_offset = -(eye->x * corrected_x + eye->y * corrected_y + eye->z * corrected_z);
    const float back_offset = eye->x * forward_x + eye->y * forward_y + eye->z * forward_z;

    BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_000238(
        output, cro_address_Battle_07276c, sizeof(BattleFloatVector), 3);
    matrix->rows[0].w = side_offset;
    BattleFloatVector *middle = &matrix->rows[1];
    __schedule_barrier();
    matrix->rows[0].x = side_x;
    matrix->rows[0].y = side_y;
    matrix->rows[0].z = side_z;
    middle->x = corrected_x;
    middle->y = corrected_y;
    middle->z = corrected_z;
    __schedule_barrier();
    matrix->rows[1].w = up_offset;
    BattleFloatVector *last = &matrix->rows[2];
    __schedule_barrier();
    last->w = back_offset;
    __schedule_barrier();
    last->x = back_x;
    last->y = back_y;
    last->z = back_z;
}

struct BattlePosition {
    float x;
    float y;
    float z;
};

struct BattlePositionSource;
struct BattlePositionMethods {
    unsigned reserved[3];
    const BattlePosition *(*get_position)(BattlePositionSource *);
};

struct BattlePositionSource {
    const BattlePositionMethods *methods;
};

struct BattlePositionSlots {
    unsigned char reserved[240];
    BattlePositionSource *source;
};

struct BattlePositionState {
    unsigned char reserved[32];
    BattlePositionSlots *slots;
};

extern "C" void cro_target_Battle_readposition_074b40(
    BattlePositionSource *, unsigned, BattlePosition *);

// CRO file offset 0x7309c. Look up a position using the selected source and mode.
extern "C" void battle_read_slot_position(
    BattlePosition *output, const BattlePositionState *state, unsigned slot, unsigned mode)
{
    volatile BattlePosition *result = output;
    result->x = 0.0f;
    result->y = 0.0f;
    result->z = 0.0f;
    const char *slots = reinterpret_cast<const char *>(state->slots);
    const BattlePositionSlots *entry = reinterpret_cast<const BattlePositionSlots *>(
        slots + slot * sizeof(BattlePositionSource *));
    BattlePositionSource *source = entry->source;
    switch (mode) {
    case 0: {
        const volatile BattlePosition *position = source->methods->get_position(source);
        result->x = position->x;
        result->y = position->y;
        result->z = position->z;
        break;
    }
    case 1:
        cro_target_Battle_readposition_074b40(source, 15, output);
        break;
    case 2:
        cro_target_Battle_readposition_074b40(source, 6, output);
        break;
    }
}

// CRO file offset 0x72b1c. Multiply the vector quaternion by the rotation and its conjugate.
extern "C" void battle_rotate_vector(
    BattlePosition *output, const BattleFloatVector *rotation, const BattlePosition *vector)
{
    const float vector_scalar = 0.0f;
    const volatile BattleFloatVector *rotation_input = rotation;
    const volatile BattlePosition *components = vector;
    const float scalar = rotation_input->w;
    const float y = components->y;
    const float z = components->z;
    __schedule_barrier();
    float product_scalar = scalar * vector_scalar;
    float product_y = scalar * y;
    float product_z = scalar * z;
    const float x = components->x;
    const float rotation_x = rotation->x;
    const float rotation_y = rotation->y;
    const float rotation_z = rotation->z;
    float product_x = scalar * x;

    product_scalar -= rotation_x * x;
    product_y += rotation_y * vector_scalar;
    product_z += rotation_z * vector_scalar;
    product_x += rotation_x * vector_scalar;
    const float conjugate_x = -rotation_x;
    product_scalar -= rotation_y * y;
    product_y += rotation_z * x;
    product_z += rotation_x * y;
    product_x += rotation_y * z;
    product_scalar -= rotation_z * z;
    product_y -= rotation_x * z;
    product_z -= rotation_y * x;
    const float conjugate_y = -rotation_y;
    const float conjugate_z = -rotation_z;
    product_x -= rotation_z * y;

    float result_x = product_scalar * conjugate_x;
    float result_y = product_scalar * conjugate_y;
    float result_z = product_scalar * conjugate_z;
    result_x += product_x * scalar;
    result_y += product_y * scalar;
    result_z += product_z * scalar;
    result_x += product_y * conjugate_z;
    result_y += product_z * conjugate_x;
    result_z += product_x * conjugate_y;
    result_x -= product_z * conjugate_y;
    result_y -= product_x * conjugate_z;
    result_z -= product_y * conjugate_x;
    __schedule_barrier();
    output->x = result_x;
    output->y = result_y;
    output->z = result_z;
}

struct BattleTransition {
    const void *methods;
    float coordinates[9];
    unsigned elapsed;
    unsigned interval;
    unsigned char enabled;
    void *axis_transitions[3];
};

struct BattleTransitionHeap;
struct BattleTransitionHeapMethods {
    unsigned reserved[84];
    void *(*get_heap)(BattleTransitionHeap *);
};

struct BattleTransitionHeap {
    const BattleTransitionHeapMethods *methods;
};

struct BattleTransitionOwner {
    unsigned char reserved_000[28];
    BattleTransition *transition;
    BattleTransitionHeap *heap_provider;
    unsigned char reserved_024[160];
    unsigned interval;
};

extern "C" const unsigned cro_address_Battle_072eac[];
extern "C" BattleTransition *cro_target_Battle_transitionallocation_000210(unsigned, void *);
extern "C" void cro_target_Battle_starttransition_072c10(
    BattleTransition *, const BattlePosition *, const BattlePosition *, unsigned, void *);

// CRO file offset 0x72dfc. Allocate and start the owner's position transition.
extern "C" void battle_create_position_transition(
    BattleTransitionOwner *owner, const BattlePosition *start, const BattlePosition *end)
{
    BattleTransitionHeap *provider = owner->heap_provider;
    void *heap = provider->methods->get_heap(provider);
    BattleTransition *transition = cro_target_Battle_transitionallocation_000210(
        sizeof(BattleTransition), heap);
    if (transition) {
        __schedule_barrier();
        const unsigned interval = owner->interval;
        volatile BattleTransition *record = transition;
        record->coordinates[0] = 0.0f;
        record->coordinates[1] = 0.0f;
        record->coordinates[2] = 0.0f;
        record->coordinates[3] = 0.0f;
        record->coordinates[4] = 0.0f;
        record->coordinates[5] = 0.0f;
        record->coordinates[6] = 0.0f;
        record->coordinates[7] = 0.0f;
        record->coordinates[8] = 0.0f;
        __schedule_barrier();
        record->elapsed = 0;
        record->enabled = 1;
        record->methods = cro_address_Battle_072eac;
        record->axis_transitions[0] = 0;
        record->axis_transitions[1] = 0;
        record->axis_transitions[2] = 0;
        cro_target_Battle_starttransition_072c10(transition, start, end, interval, heap);
    }
    owner->transition = transition;
}

static __forceinline void copy_axis_component(float &output, const float &input)
{
    unsigned word;
    memcpy(&word, &input, sizeof(word));
    memcpy(&output, &word, sizeof(word));
    __schedule_barrier();
}

struct BattleAxisTransition;
struct BattleAxisTransitionMethods {
    unsigned reserved;
    void (*release)(BattleAxisTransition *);
};

struct BattleAxisTransition {
    const BattleAxisTransitionMethods *methods;
    float start;
    float end;
    float current;
    unsigned elapsed;
    unsigned interval;
    unsigned char enabled;
};

extern "C" const BattleAxisTransitionMethods cro_address_Battle_072df4;
extern "C" const BattleAxisTransitionMethods cro_address_Battle_072df8;
extern "C" BattleAxisTransition *cro_target_Battle_axisallocation_000210(unsigned, void *);

static __forceinline void release_axis_transition(void *&slot)
{
    BattleAxisTransition *axis = static_cast<BattleAxisTransition *>(slot);
    if (axis) {
        axis->methods->release(axis);
        slot = 0;
    }
}

static __forceinline BattleAxisTransition *create_axis_transition(
    const float &start, const float &end, unsigned interval, void *heap,
    const BattleAxisTransitionMethods *base_methods, const BattleAxisTransitionMethods *methods)
{
    BattleAxisTransition *axis = cro_target_Battle_axisallocation_000210(
        sizeof(BattleAxisTransition), heap);
    if (axis) {
        volatile BattleAxisTransition *record = axis;
        record->methods = base_methods;
        copy_axis_component(axis->start, start);
        copy_axis_component(axis->current, start);
        copy_axis_component(axis->end, end);
        record->interval = interval;
        record->elapsed = 0;
        record->enabled = 0;
        record->methods = methods;
    }
    return axis;
}

// CRO file offset 0x72c10. Replace the axis transitions for coordinates that change.
extern "C" void battle_start_axis_transitions(
    BattleTransition *transition, const BattlePosition *start, const BattlePosition *end,
    unsigned interval, void *heap)
{
    release_axis_transition(transition->axis_transitions[0]);
    release_axis_transition(transition->axis_transitions[1]);
    release_axis_transition(transition->axis_transitions[2]);
    const BattleAxisTransitionMethods *base_methods = &cro_address_Battle_072df4;
    const BattleAxisTransitionMethods *methods = &cro_address_Battle_072df8;
    copy_axis_component(transition->coordinates[0], start->x);
    copy_axis_component(transition->coordinates[1], start->y);
    copy_axis_component(transition->coordinates[2], start->z);
    copy_axis_component(transition->coordinates[6], start->x);
    copy_axis_component(transition->coordinates[7], start->y);
    copy_axis_component(transition->coordinates[8], start->z);
    copy_axis_component(transition->coordinates[3], end->x);
    copy_axis_component(transition->coordinates[4], end->y);
    copy_axis_component(transition->coordinates[5], end->z);
    transition->interval = interval;
    __schedule_barrier();
    transition->elapsed = 0;
    transition->enabled = 0;
    if (start->x != end->x)
        transition->axis_transitions[0] = create_axis_transition(
            start->x, end->x, interval, heap, base_methods, methods);
    if (start->y != end->y)
        transition->axis_transitions[1] = create_axis_transition(
            start->y, end->y, interval, heap, base_methods, methods);
    if (start->z != end->z)
        transition->axis_transitions[2] = create_axis_transition(
            start->z, end->z, interval, heap, base_methods, methods);
}

struct BattleJointSource;
struct BattleJointTransform {
    unsigned char reserved[72];
    BattleFloatVector rows[3];
};

struct BattleJointMethods {
    unsigned reserved_000[3];
    const BattlePosition *(*get_origin)(BattleJointSource *);
    unsigned reserved_010[42];
    const BattleJointTransform *(*get_transform)(BattleJointSource *, const char *);
};

struct BattleJointSource {
    const BattleJointMethods *methods;
};

struct BattleJointTable {
    unsigned char reserved[256];
    BattleJointSource *source;
};

struct BattleJointPositionState {
    unsigned char reserved[32];
    BattleJointTable *table;
};

extern "C" void cro_address_Battle_07305c(BattleFloatVector *);
extern "C" BattleFloatVector *cro_target_Battle_constructrows_000238(
    BattleFloatVector *, BattleVectorInitializer, unsigned, unsigned);

static __forceinline void read_joint_translation(
    BattlePosition *output, BattleJointSource *source, const char *joint_name)
{
    const BattleJointTransform *(*get_transform)(BattleJointSource *, const char *) =
        source->methods->get_transform;
    __schedule_barrier();
    const BattleJointTransform *transform = get_transform(source, joint_name);
    BattleFloatVector rows[3];
    BattleFloatVector *constructed = cro_target_Battle_constructrows_000238(
        rows, cro_address_Battle_07305c, sizeof(BattleFloatVector), 3);
    copy_axis_component(constructed[0].x, transform->rows[0].x);
    copy_axis_component(constructed[0].y, transform->rows[0].y);
    copy_axis_component(constructed[0].z, transform->rows[0].z);
    copy_axis_component(constructed[0].w, transform->rows[0].w);
    copy_axis_component(constructed[1].x, transform->rows[1].x);
    copy_axis_component(constructed[1].y, transform->rows[1].y);
    copy_axis_component(constructed[1].z, transform->rows[1].z);
    copy_axis_component(constructed[1].w, transform->rows[1].w);
    copy_axis_component(constructed[2].x, transform->rows[2].x);
    copy_axis_component(constructed[2].y, transform->rows[2].y);
    copy_axis_component(constructed[2].z, transform->rows[2].z);
    copy_axis_component(constructed[2].w, transform->rows[2].w);
    unsigned translation[3];
    memcpy(&translation[0], &rows[0].w, sizeof(translation[0]));
    memcpy(&translation[1], &rows[1].w, sizeof(translation[1]));
    __schedule_barrier();
    memcpy(&translation[2], &rows[2].w, sizeof(translation[2]));
    memcpy(output, translation, sizeof(translation));
}

// CRO file offset 0x72eb0. Read the origin or the translation of a named joint.
extern "C" void battle_read_joint_position(
    BattlePosition *output, const BattleJointPositionState *state, unsigned slot, unsigned mode)
{
    const char *table = reinterpret_cast<const char *>(state->table);
    const BattleJointTable *entry = reinterpret_cast<const BattleJointTable *>(
        table + slot * sizeof(BattleJointSource *));
    BattleJointSource *source = entry->source;
    volatile BattlePosition *result = output;
    result->x = 0.0f;
    result->y = 0.0f;
    result->z = 0.0f;
    if (mode != 1) {
        const BattleJointMethods *methods = source->methods;
        if (mode == 2) {
            read_joint_translation(output, source, "Head");
        } else {
            const BattlePosition *origin = methods->get_origin(source);
            copy_axis_component(output->x, origin->x);
            copy_axis_component(output->y, origin->y);
            copy_axis_component(output->z, origin->z);
        }
    } else {
        read_joint_translation(output, source, "Waist");
    }
}

extern "C" unsigned cro_target_Battle_publicrandom_0009b0(unsigned);

// CRO file offset 0x73130. Choose a set slot from the intersection of two masks.
extern "C" int battle_select_flagged_slot(void *, unsigned available, unsigned allowed, int slot_count)
{
    int candidates[4];
    int candidate_count = 0;
    const unsigned eligible = available & allowed;
    __schedule_barrier();
    if (slot_count > 4)
        cro_target_Battle_error_000188(0, 0, 0, 0);
    if (slot_count <= 0)
        return -1;

    int slot = 0;
    while (slot_count > 0) {
        if (eligible & (1u << slot))
            candidates[candidate_count++] = slot;
        ++slot;
        --slot_count;
    }

    if (candidate_count == 1)
        return candidates[0];
    if (candidate_count == 0)
        return -1;
    return candidates[cro_target_Battle_publicrandom_0009b0(candidate_count)];
}

struct BattleFourAxisTransition {
    const void *methods;
    float start[4];
    float end[4];
    float current[4];
    unsigned elapsed;
    unsigned interval;
    unsigned char enabled;
    void *axis_transitions[4];
};

extern "C" const BattleAxisTransitionMethods cro_address_Battle_0f7948;
extern "C" const BattleAxisTransitionMethods cro_address_Battle_0f794c;

// CRO file offset 0xf76d4. Replace the component transitions for a four-value tween.
extern "C" void battle_start_four_axis_transitions(
    BattleFourAxisTransition *transition, const float *start, const float *end,
    unsigned interval, void *heap)
{
    release_axis_transition(transition->axis_transitions[0]);
    release_axis_transition(transition->axis_transitions[1]);
    release_axis_transition(transition->axis_transitions[2]);
    release_axis_transition(transition->axis_transitions[3]);
    const BattleAxisTransitionMethods *base_methods = &cro_address_Battle_0f7948;
    const BattleAxisTransitionMethods *methods = &cro_address_Battle_0f794c;
    copy_axis_component(transition->start[0], start[0]);
    copy_axis_component(transition->start[1], start[1]);
    copy_axis_component(transition->start[2], start[2]);
    copy_axis_component(transition->start[3], start[3]);
    copy_axis_component(transition->current[0], start[0]);
    copy_axis_component(transition->current[1], start[1]);
    copy_axis_component(transition->current[2], start[2]);
    copy_axis_component(transition->current[3], start[3]);
    copy_axis_component(transition->end[0], end[0]);
    copy_axis_component(transition->end[1], end[1]);
    copy_axis_component(transition->end[2], end[2]);
    copy_axis_component(transition->end[3], end[3]);
    transition->interval = interval;
    __schedule_barrier();
    transition->elapsed = 0;
    transition->enabled = 0;
    if (start[0] != end[0])
        transition->axis_transitions[0] = create_axis_transition(
            start[0], end[0], interval, heap, base_methods, methods);
    if (start[1] != end[1])
        transition->axis_transitions[1] = create_axis_transition(
            start[1], end[1], interval, heap, base_methods, methods);
    if (start[2] != end[2])
        transition->axis_transitions[2] = create_axis_transition(
            start[2], end[2], interval, heap, base_methods, methods);
    if (start[3] != end[3])
        transition->axis_transitions[3] = create_axis_transition(
            start[3], end[3], interval, heap, base_methods, methods);
}

struct BattleProjectionMatrix {
    float values[16];
};
extern "C" BattleProjectionMatrix *cro_target_Battle_projectionconstructor_0717e4(BattleMatrixWords *);
extern "C" void cro_target_Battle_projectiontrig_000868(float *, float *, float);

// CRO file offset 0x718cc.
extern "C" void battle_construct_projection_matrix(BattleMatrixWords *storage, unsigned orientation,
    float fov, float aspect, float near_plane, float far_plane)
{
    BattleProjectionMatrix *matrix = cro_target_Battle_projectionconstructor_0717e4(storage);
    float sine;
    float cosine;
    cro_target_Battle_projectiontrig_000868(&sine, &cosine, fov * 0.5f * 40.7436638f);
    const float range = far_plane - near_plane;
    const float vertical = cosine / sine;
    matrix->values[14] = -1.0f;
    const float zero = 0.0f;
    matrix->values[1] = zero;
    matrix->values[2] = zero;
    matrix->values[3] = zero;
    matrix->values[4] = zero;
    const float product = far_plane * near_plane;
    matrix->values[6] = zero;
    matrix->values[7] = zero;
    matrix->values[8] = zero;
    matrix->values[9] = zero;
    matrix->values[12] = zero;
    matrix->values[13] = zero;
    const float inverse_range = 1.0f / range;
    matrix->values[15] = zero;
    matrix->values[5] = vertical;
    const float horizontal = vertical / aspect;
    matrix->values[0] = horizontal;
    matrix->values[10] = far_plane * inverse_range;
    matrix->values[11] = product * inverse_range;
    if (orientation == 0 || orientation == 4)
        return;
    const float negative_zero = -0.0f;
    if (orientation == 2) {
        matrix->values[0] = -horizontal;
        matrix->values[1] = negative_zero;
        matrix->values[2] = negative_zero;
        matrix->values[3] = negative_zero;
        matrix->values[4] = negative_zero;
        matrix->values[5] = -matrix->values[5];
        matrix->values[6] = negative_zero;
        matrix->values[7] = negative_zero;
    } else if (orientation == 3) {
        const float neg_vertical = -matrix->values[5];
        const float zero_column = matrix->values[1];
        matrix->values[0] = negative_zero;
        matrix->values[1] = neg_vertical;
        matrix->values[2] = negative_zero;
        matrix->values[3] = negative_zero;
        matrix->values[4] = horizontal;
        matrix->values[5] = zero_column;
    } else {
        matrix->values[0] = matrix->values[4];
        matrix->values[1] = matrix->values[5];
        matrix->values[4] = -horizontal;
        matrix->values[5] = negative_zero;
        matrix->values[6] = negative_zero;
        matrix->values[7] = negative_zero;
    }
}

struct BattleBillboardTarget {
    unsigned reserved;
    BattleMatrixWords projection;
    unsigned transform[12];
};
struct BattleBillboardState {
    unsigned char reserved_000[112];
    BattleMatrixWords projection;
    unsigned char reserved_0b0[64];
    unsigned transform[12];
    unsigned char reserved_120[916];
    unsigned char active;
    unsigned char reserved_4b5[7];
    BattleBillboardTarget *target;
    void *manager;
};
extern "C" void cro_target_Battle_billboardupdate_0016c0(void *);
extern "C" void cro_target_Battle_billboardtraverse_0016c8();
extern "C" void cro_target_Battle_billboardapply_0016d0(unsigned *);
extern "C" void cro_target_Battle_billboardtarget_04ed04(BattleBillboardTarget *, const unsigned *);

// CRO file offset 0x7359c.
extern "C" void battle_update_billboard_transform(BattleBillboardState *state)
{
    if (!state->active)
        return;
    cro_target_Battle_billboardupdate_0016c0(state->manager);
    cro_target_Battle_billboardtraverse_0016c8();
    cro_target_Battle_billboardapply_0016d0(state->transform);
    cro_target_Battle_copymatrix_071848(&state->target->projection, &state->projection);
    volatile unsigned *destination = state->target->transform;
    const volatile unsigned *source = state->transform;
#pragma unroll(12)
    for (unsigned i = 0; i < 12; ++i)
        destination[i] = source[i];
    cro_target_Battle_billboardtarget_04ed04(state->target, state->transform);
}

struct BattleFrustum {
    BattleFloatMatrix planes[2];
    BattleFloatMatrix absolute_planes[2];
};

struct BattleBoundingBox {
    BattleFloatVector minimum;
    BattleFloatVector maximum;
};

static inline float plane_distance(const BattleFloatVector &plane, const BattleFloatVector &center)
{
    return (plane.w + plane.x * center.x) + (plane.y * center.y + plane.z * center.z);
}

static inline float plane_radius(const BattleFloatVector &plane, const BattleFloatVector &extent)
{
    float radius = plane.x * extent.x;
    radius += plane.y * extent.y;
    radius += plane.z * extent.z;
    return radius;
}

// CRO file offset 0x71ab4. Test an axis-aligned box against the six clipping planes.
extern "C" bool battle_frustum_contains_box(const BattleFrustum *frustum, const BattleBoundingBox *bounds)
{
    BattleFloatVector center;
    center.x = (bounds->minimum.x + bounds->maximum.x) * 0.5f;
    center.y = (bounds->minimum.y + bounds->maximum.y) * 0.5f;
    center.z = (bounds->minimum.z + bounds->maximum.z) * 0.5f;
    BattleFloatVector extent;
    extent.x = bounds->maximum.x - center.x;
    extent.y = bounds->maximum.y - center.y;
    extent.z = bounds->maximum.z - center.z;
    float near_distances[3], far_distances[3];
    near_distances[0] = plane_distance(frustum->planes[0].rows[0], center);
    near_distances[1] = plane_distance(frustum->planes[0].rows[1], center);
    near_distances[2] = plane_distance(frustum->planes[0].rows[2], center);
    far_distances[0] = plane_distance(frustum->planes[1].rows[0], center);
    far_distances[1] = plane_distance(frustum->planes[1].rows[1], center);
    far_distances[2] = plane_distance(frustum->planes[1].rows[2], center);
    __schedule_barrier();
    near_distances[0] += plane_radius(frustum->absolute_planes[0].rows[0], extent);
    near_distances[1] += plane_radius(frustum->absolute_planes[0].rows[1], extent);
    near_distances[2] += plane_radius(frustum->absolute_planes[0].rows[2], extent);
    far_distances[0] += plane_radius(frustum->absolute_planes[1].rows[0], extent);
    far_distances[1] += plane_radius(frustum->absolute_planes[1].rows[1], extent);
    far_distances[2] += plane_radius(frustum->absolute_planes[1].rows[2], extent);
    const float &x = near_distances[0] < far_distances[0] ? near_distances[0] : far_distances[0];
    const float &y = near_distances[1] < far_distances[1] ? near_distances[1] : far_distances[1];
    const float &z = near_distances[2] < far_distances[2] ? near_distances[2] : far_distances[2];
    return x >= 0.0f && y >= 0.0f && z >= 0.0f;
}

struct BattleFrustumState {
    BattleProjectionState projection;
    BattleFrustum frustum;
};

extern "C" void cro_address_Battle_072198(BattleFloatVector *);
extern "C" BattleFloatMatrix *cro_target_Battle_constructmatrix_0717e4(BattleFloatMatrix *);
extern "C" void cro_target_Battle_multiplymatrix_001680(BattleFloatMatrix *, const BattleMatrixWords *, const BattleFloatMatrix *);
extern "C" void cro_target_Battle_transposematrix_071778(BattleFloatMatrix *, const BattleFloatMatrix *);
extern "C" void cro_target_Battle_normalizeplane_071724(BattleFloatVector *, const BattleFloatVector *);
extern "C" void cro_target_Battle_copyfloatmatrix_071848(BattleFloatMatrix *, const BattleFloatMatrix *);
extern "C" void cro_target_Battle_absolutematrix_07167c(BattleFloatMatrix *, const BattleFloatMatrix *);

static inline void copy_plane(volatile unsigned *destination, const volatile unsigned *source)
{
    destination[0] = source[0];
    destination[1] = source[1];
    destination[2] = source[2];
    destination[3] = source[3];
}

// CRO file offset 0x71d24. Rebuild the cached clipping planes from the view and projection matrices.
extern "C" BattleFrustum *battle_update_frustum(BattleFrustumState *state)
{
    BattleFrustum *frustum = &state->frustum;
    if (state->projection.matrices_dirty) {
        state->projection.matrices_dirty = 0;
        BattleFloatMatrix view_storage, combined, transposed;
        BattleFloatMatrix *view = cro_target_Battle_constructmatrix_000238(
            &view_storage, cro_address_Battle_072198, sizeof(BattleFloatVector), 4);
        for (unsigned row = 0; row < 3; ++row)
            copy_plane(reinterpret_cast<unsigned *>(&view->rows[row]), state->projection.transform_rows[row]);
        view->rows[3].x = 0.0f;
        view->rows[3].y = 0.0f;
        view->rows[3].z = 0.0f;
        view->rows[3].w = 1.0f;
        BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_0717e4(&combined);
        cro_target_Battle_multiplymatrix_001680(matrix, &state->projection.primary_projection, view);
        cro_target_Battle_transposematrix_071778(&transposed, &combined);
        union {
            unsigned words[16];
            float components[4][4];
        } flattened;
        const unsigned (*rows)[4] = reinterpret_cast<const unsigned (*)[4]>(&transposed);
        volatile unsigned *destination = flattened.words;
        for (int i = 0; i < 16; ++i)
            destination[i] = rows[i / 4][i % 4];
        const float (*components)[4] = flattened.components;
        BattleFloatVector plane, normalized;
        plane.x = components[0][3] - components[0][0];
        plane.y = components[1][3] - components[1][0];
        plane.z = components[2][3] - components[2][0];
        plane.w = components[3][3] - components[3][0];
        cro_target_Battle_normalizeplane_071724(&normalized, &plane);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[0]), reinterpret_cast<unsigned *>(&normalized));
        normalized.x = components[0][3] + components[0][0];
        normalized.y = components[1][3] + components[1][0];
        normalized.z = components[2][3] + components[2][0];
        normalized.w = components[3][3] + components[3][0];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][1];
        normalized.y = components[1][3] + components[1][1];
        normalized.z = components[2][3] + components[2][1];
        normalized.w = components[3][3] + components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[3]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][1];
        normalized.y = components[1][3] - components[1][1];
        normalized.z = components[2][3] - components[2][1];
        normalized.w = components[3][3] - components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[0]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][2];
        normalized.y = components[1][3] - components[1][2];
        normalized.z = components[2][3] - components[2][2];
        normalized.w = components[3][3] - components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][2];
        normalized.y = components[1][3] + components[1][2];
        normalized.z = components[2][3] + components[2][2];
        normalized.w = components[3][3] + components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[3]), reinterpret_cast<unsigned *>(&plane));
        BattleFloatMatrix temporary;
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[0], &temporary);
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[1], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[0], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[1], &temporary);
        BattleFloatMatrix *matrices = reinterpret_cast<BattleFloatMatrix *>(frustum);
        BattleFloatMatrix rotated;
        for (int i = 0; i < 4; ++i) {
            cro_target_Battle_transposematrix_071778(&rotated, &matrices[i]);
            for (int row = 0; row < 4; ++row)
                copy_plane(reinterpret_cast<unsigned *>(&matrices[i].rows[row]), reinterpret_cast<unsigned *>(&rotated.rows[row]));
        }
    }
    return frustum;
}

extern "C" void cro_address_Battle_071720(BattleFloatVector *);
extern "C" float fabsf(float);

// CRO file offset 0x7167c. Construct a matrix from the absolute values of its components.
extern "C" void battle_absolute_matrix(BattleFloatMatrix *output, const BattleFloatMatrix *input)
{
    const float ax = fabsf(input->rows[0].x);
    const float ay = fabsf(input->rows[0].y);
    const float az = fabsf(input->rows[0].z);
    const float aw = fabsf(input->rows[0].w);
    __schedule_barrier();
    const float bx = fabsf(input->rows[1].x);
    const float by = fabsf(input->rows[1].y);
    const float bz = fabsf(input->rows[1].z);
    const float bw = fabsf(input->rows[1].w);
    __schedule_barrier();
    const float cx = fabsf(input->rows[2].x);
    const float cy = fabsf(input->rows[2].y);
    const float cz = fabsf(input->rows[2].z);
    const float cw = fabsf(input->rows[2].w);
    __schedule_barrier();
    const float dx = fabsf(input->rows[3].x);
    const float dy = fabsf(input->rows[3].y);
    const float dz = fabsf(input->rows[3].z);
    const float dw = fabsf(input->rows[3].w);
    BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_000238(
        output, cro_address_Battle_071720, sizeof(BattleFloatVector), 4);
    matrix->rows[0].x = ax;
    matrix->rows[0].y = ay;
    __schedule_barrier();
    matrix->rows[1].x = bx;
    matrix->rows[1].y = by;
    matrix->rows[1].z = bz;
    __schedule_barrier();
    matrix->rows[0].z = az;
    matrix->rows[0].w = aw;
    matrix->rows[1].w = bw;
    __schedule_barrier();
    matrix->rows[2].x = cx;
    matrix->rows[2].y = cy;
    matrix->rows[2].z = cz;
    matrix->rows[2].w = cw;
    __schedule_barrier();
    matrix->rows[3].x = dx;
    matrix->rows[3].y = dy;
    matrix->rows[3].z = dz;
    matrix->rows[3].w = dw;
}

struct BattleBillboardResource {
    void (**methods)(BattleBillboardResource *);
};

struct BattleBillboardReleaseState {
    unsigned char reserved_00[36];
    BattleBillboardResource *model;
    void *model_data;
    BattleBillboardResource *texture;
    BattleBillboardResource *material;
    BattleBillboardResource *animation;
    unsigned char transform_dirty;
    unsigned char reserved_39[3];
    unsigned transform_values[6];
    float displacement[3];
    unsigned rotation_values[4];
    unsigned char initialized;
    unsigned char reserved_71[35];
    unsigned saved_transform[6];
    unsigned saved_rotation[4];
};

extern "C" void cro_target_Battle_releaseanimation_0016b8(BattleBillboardResource *);

// CRO file offset 0x73490. Release the billboard resources and optionally restore its saved transform.
extern "C" void battle_release_billboard(BattleBillboardReleaseState *state, bool restore_transform)
{
    if (restore_transform) {
        volatile BattleBillboardReleaseState *fields = state;
        fields->transform_values[0] = fields->saved_transform[0];
        fields->transform_values[1] = fields->saved_transform[1];
        fields->transform_values[2] = fields->saved_transform[2];
        fields->transform_values[3] = fields->saved_transform[3];
        fields->transform_values[4] = fields->saved_transform[4];
        fields->transform_values[5] = fields->saved_transform[5];
        fields->displacement[0] = 0.0f;
        fields->displacement[1] = 0.0f;
        fields->displacement[2] = 0.0f;
        fields->rotation_values[2] = fields->saved_rotation[2];
        fields->rotation_values[1] = fields->saved_rotation[1];
        fields->rotation_values[0] = fields->saved_rotation[0];
        fields->rotation_values[3] = fields->saved_rotation[3];
        fields->transform_dirty = 1;
    }
    state->initialized = 0;
    if (state->animation) {
        cro_target_Battle_releaseanimation_0016b8(state->animation);
        if (state->animation) {
            state->animation->methods[1](state->animation);
            state->animation = 0;
        }
    }
    if (state->texture) {
        state->texture->methods[1](state->texture);
        state->texture = 0;
    }
    if (state->material) {
        state->material->methods[1](state->material);
        state->material = 0;
    }
    if (state->model) {
        state->model->methods[1](state->model);
        state->model = 0;
    }
    state->model_data = 0;
}


extern "C" void battle_ordered_start_four_axis_transitions(BattleFourAxisTransition *incoming_transition, const float *incoming_start, const float *incoming_end, unsigned incoming_interval, void *incoming_heap)
{
    void *heap = incoming_heap;
    __schedule_barrier();
    unsigned interval = incoming_interval;
    __schedule_barrier();
    const float *end = incoming_end;
    __schedule_barrier();
    const float *start = incoming_start;
    __schedule_barrier();
    BattleFourAxisTransition *transition = incoming_transition;
    __schedule_barrier();

    release_axis_transition(transition->axis_transitions[0]);
    release_axis_transition(transition->axis_transitions[1]);
    release_axis_transition(transition->axis_transitions[2]);
    release_axis_transition(transition->axis_transitions[3]);
    const BattleAxisTransitionMethods *base_methods = &cro_address_Battle_0f7948;
    const BattleAxisTransitionMethods *methods = &cro_address_Battle_0f794c;
    copy_axis_component(transition->start[0], start[0]);
    copy_axis_component(transition->start[1], start[1]);
    copy_axis_component(transition->start[2], start[2]);
    copy_axis_component(transition->start[3], start[3]);
    copy_axis_component(transition->current[0], start[0]);
    copy_axis_component(transition->current[1], start[1]);
    copy_axis_component(transition->current[2], start[2]);
    copy_axis_component(transition->current[3], start[3]);
    copy_axis_component(transition->end[0], end[0]);
    copy_axis_component(transition->end[1], end[1]);
    copy_axis_component(transition->end[2], end[2]);
    copy_axis_component(transition->end[3], end[3]);
    transition->interval = interval;
    __schedule_barrier();
    transition->elapsed = 0;
    transition->enabled = 0;
    if (start[0] != end[0])
        transition->axis_transitions[0] = create_axis_transition(
            start[0], end[0], interval, heap, base_methods, methods);
    if (start[1] != end[1])
        transition->axis_transitions[1] = create_axis_transition(
            start[1], end[1], interval, heap, base_methods, methods);
    if (start[2] != end[2])
        transition->axis_transitions[2] = create_axis_transition(
            start[2], end[2], interval, heap, base_methods, methods);
    if (start[3] != end[3])
        transition->axis_transitions[3] = create_axis_transition(
            start[3], end[3], interval, heap, base_methods, methods);
}

extern "C" void battle_ordered_construct_projection_matrix(BattleMatrixWords *incoming_storage, unsigned incoming_orientation, float incoming_fov, float incoming_aspect, float incoming_near_plane, float incoming_far_plane)
{
    float far_plane = incoming_far_plane;
    __schedule_barrier();
    float near_plane = incoming_near_plane;
    __schedule_barrier();
    float aspect = incoming_aspect;
    __schedule_barrier();
    float fov = incoming_fov;
    __schedule_barrier();
    unsigned orientation = incoming_orientation;
    __schedule_barrier();
    BattleMatrixWords *storage = incoming_storage;
    __schedule_barrier();

    BattleProjectionMatrix *matrix = cro_target_Battle_projectionconstructor_0717e4(storage);
    float sine;
    float cosine;
    cro_target_Battle_projectiontrig_000868(&sine, &cosine, fov * 0.5f * 40.7436638f);
    const float range = far_plane - near_plane;
    const float vertical = cosine / sine;
    matrix->values[14] = -1.0f;
    const float zero = 0.0f;
    matrix->values[1] = zero;
    matrix->values[2] = zero;
    matrix->values[3] = zero;
    matrix->values[4] = zero;
    const float product = far_plane * near_plane;
    matrix->values[6] = zero;
    matrix->values[7] = zero;
    matrix->values[8] = zero;
    matrix->values[9] = zero;
    matrix->values[12] = zero;
    matrix->values[13] = zero;
    const float inverse_range = 1.0f / range;
    matrix->values[15] = zero;
    matrix->values[5] = vertical;
    const float horizontal = vertical / aspect;
    matrix->values[0] = horizontal;
    matrix->values[10] = far_plane * inverse_range;
    matrix->values[11] = product * inverse_range;
    if (orientation == 0 || orientation == 4)
        return;
    const float negative_zero = -0.0f;
    if (orientation == 2) {
        matrix->values[0] = -horizontal;
        matrix->values[1] = negative_zero;
        matrix->values[2] = negative_zero;
        matrix->values[3] = negative_zero;
        matrix->values[4] = negative_zero;
        matrix->values[5] = -matrix->values[5];
        matrix->values[6] = negative_zero;
        matrix->values[7] = negative_zero;
    } else if (orientation == 3) {
        const float neg_vertical = -matrix->values[5];
        const float zero_column = matrix->values[1];
        matrix->values[0] = negative_zero;
        matrix->values[1] = neg_vertical;
        matrix->values[2] = negative_zero;
        matrix->values[3] = negative_zero;
        matrix->values[4] = horizontal;
        matrix->values[5] = zero_column;
    } else {
        matrix->values[0] = matrix->values[4];
        matrix->values[1] = matrix->values[5];
        matrix->values[4] = -horizontal;
        matrix->values[5] = negative_zero;
        matrix->values[6] = negative_zero;
        matrix->values[7] = negative_zero;
    }
}

extern "C" void battle_ordered_create_position_transition(BattleTransitionOwner *incoming_owner, const BattlePosition *incoming_start, const BattlePosition *incoming_end)
{
    const BattlePosition *end = incoming_end;
    __schedule_barrier();
    const BattlePosition *start = incoming_start;
    __schedule_barrier();
    BattleTransitionOwner *owner = incoming_owner;
    __schedule_barrier();

    BattleTransitionHeap *provider = owner->heap_provider;
    void *heap = provider->methods->get_heap(provider);
    BattleTransition *transition = cro_target_Battle_transitionallocation_000210(
        sizeof(BattleTransition), heap);
    if (transition) {
        __schedule_barrier();
        const unsigned interval = owner->interval;
        volatile BattleTransition *record = transition;
        record->coordinates[0] = 0.0f;
        record->coordinates[1] = 0.0f;
        record->coordinates[2] = 0.0f;
        record->coordinates[3] = 0.0f;
        record->coordinates[4] = 0.0f;
        record->coordinates[5] = 0.0f;
        record->coordinates[6] = 0.0f;
        record->coordinates[7] = 0.0f;
        record->coordinates[8] = 0.0f;
        __schedule_barrier();
        record->elapsed = 0;
        record->enabled = 1;
        record->methods = cro_address_Battle_072eac;
        record->axis_transitions[0] = 0;
        record->axis_transitions[1] = 0;
        record->axis_transitions[2] = 0;
        cro_target_Battle_starttransition_072c10(transition, start, end, interval, heap);
    }
    owner->transition = transition;
}


extern "C" BattleFrustum *battle_stage_update_frustum(BattleFrustumState *incoming_state)
{
    BattleFrustumState *state = incoming_state;
    __schedule_barrier();

    BattleFrustum *frustum = &state->frustum;
    if (state->projection.matrices_dirty) {
        state->projection.matrices_dirty = 0;
        BattleFloatMatrix view_storage, combined, transposed;
        BattleFloatMatrix *view = cro_target_Battle_constructmatrix_000238(
            &view_storage, cro_address_Battle_072198, sizeof(BattleFloatVector), 4);
        for (unsigned row = 0; row < 3; ++row)
            copy_plane(reinterpret_cast<unsigned *>(&view->rows[row]), state->projection.transform_rows[row]);
        view->rows[3].x = 0.0f;
        view->rows[3].y = 0.0f;
        view->rows[3].z = 0.0f;
        view->rows[3].w = 1.0f;
        BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_0717e4(&combined);
        cro_target_Battle_multiplymatrix_001680(matrix, &state->projection.primary_projection, view);
        cro_target_Battle_transposematrix_071778(&transposed, &combined);
        union {
            unsigned words[16];
            float components[4][4];
        } flattened;
        const unsigned (*rows)[4] = reinterpret_cast<const unsigned (*)[4]>(&transposed);
        volatile unsigned *destination = flattened.words;
        for (int i = 0; i < 16; ++i)
            destination[i] = rows[i / 4][i % 4];
        const float (*components)[4] = flattened.components;
        BattleFloatVector plane, normalized;
        plane.x = components[0][3] - components[0][0];
        plane.y = components[1][3] - components[1][0];
        plane.z = components[2][3] - components[2][0];
        plane.w = components[3][3] - components[3][0];
        cro_target_Battle_normalizeplane_071724(&normalized, &plane);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[0]), reinterpret_cast<unsigned *>(&normalized));
        normalized.x = components[0][3] + components[0][0];
        normalized.y = components[1][3] + components[1][0];
        normalized.z = components[2][3] + components[2][0];
        normalized.w = components[3][3] + components[3][0];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][1];
        normalized.y = components[1][3] + components[1][1];
        normalized.z = components[2][3] + components[2][1];
        normalized.w = components[3][3] + components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[3]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][1];
        normalized.y = components[1][3] - components[1][1];
        normalized.z = components[2][3] - components[2][1];
        normalized.w = components[3][3] - components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[0]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][2];
        normalized.y = components[1][3] - components[1][2];
        normalized.z = components[2][3] - components[2][2];
        normalized.w = components[3][3] - components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][2];
        normalized.y = components[1][3] + components[1][2];
        normalized.z = components[2][3] + components[2][2];
        normalized.w = components[3][3] + components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[3]), reinterpret_cast<unsigned *>(&plane));
        BattleFloatMatrix temporary;
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[0], &temporary);
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[1], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[0], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[1], &temporary);
        BattleFloatMatrix *matrices = reinterpret_cast<BattleFloatMatrix *>(frustum);
        BattleFloatMatrix rotated;
        for (int i = 0; i < 4; ++i) {
            cro_target_Battle_transposematrix_071778(&rotated, &matrices[i]);
            for (int row = 0; row < 4; ++row)
                copy_plane(reinterpret_cast<unsigned *>(&matrices[i].rows[row]), reinterpret_cast<unsigned *>(&rotated.rows[row]));
        }
    }
    return frustum;
}

extern "C" void battle_stage_construct_projection_matrix(BattleMatrixWords *incoming_storage, unsigned incoming_orientation, float incoming_fov, float incoming_aspect, float incoming_near_plane, float incoming_far_plane)
{
    unsigned orientation = incoming_orientation;
    BattleMatrixWords *storage = incoming_storage;
    float fov = incoming_fov;
    float aspect = incoming_aspect;
    float near_plane = incoming_near_plane;
    float far_plane = incoming_far_plane;
    __schedule_barrier();

    BattleProjectionMatrix *matrix = cro_target_Battle_projectionconstructor_0717e4(storage);
    float sine;
    float cosine;
    cro_target_Battle_projectiontrig_000868(&sine, &cosine, fov * 0.5f * 40.7436638f);
    const float range = far_plane - near_plane;
    const float vertical = cosine / sine;
    matrix->values[14] = -1.0f;
    const float zero = 0.0f;
    matrix->values[1] = zero;
    matrix->values[2] = zero;
    matrix->values[3] = zero;
    matrix->values[4] = zero;
    const float product = far_plane * near_plane;
    matrix->values[6] = zero;
    matrix->values[7] = zero;
    matrix->values[8] = zero;
    matrix->values[9] = zero;
    matrix->values[12] = zero;
    matrix->values[13] = zero;
    const float inverse_range = 1.0f / range;
    matrix->values[15] = zero;
    matrix->values[5] = vertical;
    const float horizontal = vertical / aspect;
    matrix->values[0] = horizontal;
    matrix->values[10] = far_plane * inverse_range;
    matrix->values[11] = product * inverse_range;
    if (orientation == 0 || orientation == 4)
        return;
    const float negative_zero = -0.0f;
    if (orientation == 2) {
        matrix->values[0] = -horizontal;
        matrix->values[1] = negative_zero;
        matrix->values[2] = negative_zero;
        matrix->values[3] = negative_zero;
        matrix->values[4] = negative_zero;
        matrix->values[5] = -matrix->values[5];
        matrix->values[6] = negative_zero;
        matrix->values[7] = negative_zero;
    } else if (orientation == 3) {
        const float neg_vertical = -matrix->values[5];
        const float zero_column = matrix->values[1];
        matrix->values[0] = negative_zero;
        matrix->values[1] = neg_vertical;
        matrix->values[2] = negative_zero;
        matrix->values[3] = negative_zero;
        matrix->values[4] = horizontal;
        matrix->values[5] = zero_column;
    } else {
        matrix->values[0] = matrix->values[4];
        matrix->values[1] = matrix->values[5];
        matrix->values[4] = -horizontal;
        matrix->values[5] = negative_zero;
        matrix->values[6] = negative_zero;
        matrix->values[7] = negative_zero;
    }
}

extern "C" void battle_stage_compute_view_angles(const BattleFloatVector *incoming_origin, const BattleFloatVector *incoming_target, BattleFloatVector *incoming_output)
{
    BattleFloatVector *output = incoming_output;
    const BattleFloatVector *origin = incoming_origin;
    const BattleFloatVector *target = incoming_target;
    __schedule_barrier();

    const volatile BattleFloatVector *position = origin;
    const float x = position->x;
    const float y = position->y;
    const float z = position->z;
    __schedule_barrier();
    const float target_x = target->x;
    __schedule_barrier();
    const float target_y = target->y;
    const float target_z = target->z;
    const float dx = x - target_x;
    __schedule_barrier();
    const float dy = y - target_y;
    __schedule_barrier();
    const float dz = z - target_z;
    const float horizontal_length = sqrtf(dx * dx + dz * dz);
    output->x = cro_target_Battle_heading_000960(horizontal_length, dy) * 1.40625f;
    output->y = cro_target_Battle_heading_000960(dx, dz) * 1.40625f;
    output->z = 0.0f;
}

extern "C" BattleFrustum *battle_schedule_update_frustum(BattleFrustumState *state)
{
    BattleFrustum *frustum = &state->frustum;
    __schedule_barrier();
    if (state->projection.matrices_dirty) {
        state->projection.matrices_dirty = 0;
        BattleFloatMatrix view_storage, combined, transposed;
        BattleFloatMatrix *view = cro_target_Battle_constructmatrix_000238(
            &view_storage, cro_address_Battle_072198, sizeof(BattleFloatVector), 4);
        for (unsigned row = 0; row < 3; ++row)
            copy_plane(reinterpret_cast<unsigned *>(&view->rows[row]), state->projection.transform_rows[row]);
        view->rows[3].x = 0.0f;
        view->rows[3].y = 0.0f;
        view->rows[3].z = 0.0f;
        view->rows[3].w = 1.0f;
        BattleFloatMatrix *matrix = cro_target_Battle_constructmatrix_0717e4(&combined);
        cro_target_Battle_multiplymatrix_001680(matrix, &state->projection.primary_projection, view);
        cro_target_Battle_transposematrix_071778(&transposed, &combined);
        union {
            unsigned words[16];
            float components[4][4];
        } flattened;
        const unsigned (*rows)[4] = reinterpret_cast<const unsigned (*)[4]>(&transposed);
        volatile unsigned *destination = flattened.words;
        for (int i = 0; i < 16; ++i)
            destination[i] = rows[i / 4][i % 4];
        const float (*components)[4] = flattened.components;
        BattleFloatVector plane, normalized;
        plane.x = components[0][3] - components[0][0];
        plane.y = components[1][3] - components[1][0];
        plane.z = components[2][3] - components[2][0];
        plane.w = components[3][3] - components[3][0];
        cro_target_Battle_normalizeplane_071724(&normalized, &plane);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[0]), reinterpret_cast<unsigned *>(&normalized));
        normalized.x = components[0][3] + components[0][0];
        normalized.y = components[1][3] + components[1][0];
        normalized.z = components[2][3] + components[2][0];
        normalized.w = components[3][3] + components[3][0];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][1];
        normalized.y = components[1][3] + components[1][1];
        normalized.z = components[2][3] + components[2][1];
        normalized.w = components[3][3] + components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[0].rows[3]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][1];
        normalized.y = components[1][3] - components[1][1];
        normalized.z = components[2][3] - components[2][1];
        normalized.w = components[3][3] - components[3][1];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[0]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] - components[0][2];
        normalized.y = components[1][3] - components[1][2];
        normalized.z = components[2][3] - components[2][2];
        normalized.w = components[3][3] - components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[1]), reinterpret_cast<unsigned *>(&plane));
        normalized.x = components[0][3] + components[0][2];
        normalized.y = components[1][3] + components[1][2];
        normalized.z = components[2][3] + components[2][2];
        normalized.w = components[3][3] + components[3][2];
        cro_target_Battle_normalizeplane_071724(&plane, &normalized);
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[2]), reinterpret_cast<unsigned *>(&plane));
        plane.x = plane.y = plane.z = plane.w = 0.0f;
        copy_plane(reinterpret_cast<unsigned *>(&frustum->planes[1].rows[3]), reinterpret_cast<unsigned *>(&plane));
        BattleFloatMatrix temporary;
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[0], &temporary);
        cro_target_Battle_transposematrix_071778(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->planes[1], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[0]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[0], &temporary);
        cro_target_Battle_absolutematrix_07167c(&temporary, &frustum->planes[1]);
        cro_target_Battle_copyfloatmatrix_071848(&frustum->absolute_planes[1], &temporary);
        BattleFloatMatrix *matrices = reinterpret_cast<BattleFloatMatrix *>(frustum);
        BattleFloatMatrix rotated;
        for (int i = 0; i < 4; ++i) {
            cro_target_Battle_transposematrix_071778(&rotated, &matrices[i]);
            for (int row = 0; row < 4; ++row)
                copy_plane(reinterpret_cast<unsigned *>(&matrices[i].rows[row]), reinterpret_cast<unsigned *>(&rotated.rows[row]));
        }
    }
    return frustum;
}


extern "C" void battle_schedule_create_position_transition(BattleTransitionOwner *incoming_owner, const BattlePosition *incoming_start, const BattlePosition *incoming_end)
{
    const BattlePosition *end = incoming_end;
    const BattlePosition *start = incoming_start;
    BattleTransitionOwner *owner = incoming_owner;
    __schedule_barrier();

    BattleTransitionHeap *provider = owner->heap_provider;
    void *heap = provider->methods->get_heap(provider);
    BattleTransition *transition = cro_target_Battle_transitionallocation_000210(
        sizeof(BattleTransition), heap);
    if (transition) {
        __schedule_barrier();
        const unsigned interval = owner->interval;
        volatile BattleTransition *record = transition;
        record->coordinates[0] = 0.0f;
        record->coordinates[1] = 0.0f;
        record->coordinates[2] = 0.0f;
        record->coordinates[3] = 0.0f;
        record->coordinates[4] = 0.0f;
        record->coordinates[5] = 0.0f;
        record->coordinates[6] = 0.0f;
        record->coordinates[7] = 0.0f;
        record->coordinates[8] = 0.0f;
        __schedule_barrier();
        record->elapsed = 0;
        record->enabled = 1;
        record->methods = cro_address_Battle_072eac;
        record->axis_transitions[0] = 0;
        record->axis_transitions[1] = 0;
        record->axis_transitions[2] = 0;
        cro_target_Battle_starttransition_072c10(transition, start, end, interval, heap);
    }
    owner->transition = transition;
}

extern "C" void battle_sequence_body_normalize_vector(BattleFloatVector *incoming_output, const BattleFloatVector *incoming_source)
{
    BattleFloatVector *output = incoming_output;
    const BattleFloatVector *source = incoming_source;
    __schedule_barrier();

    const volatile BattleFloatVector *components = source;
    __schedule_barrier();
    const float x = components->x;
    const float y = components->y;
    const float z = components->z;
    float length_squared = x * x;
    length_squared += y * y;
    length_squared += z * z;
    const float w = components->w;
    length_squared += w * w;
    const float scale = 1.0f / sqrtf(length_squared);
    volatile BattleFloatVector *result = output;
    result->x = x * scale;
    result->y = y * scale;
    result->z = z * scale;
    result->w = w * scale;
}


extern "C" int battle_loop_guard_select_flagged_slot(void *, unsigned available, unsigned allowed, int slot_count)
{
    int candidates[4];
    int candidate_count = 0;
    const unsigned eligible = available & allowed;
    __schedule_barrier();
    if (slot_count > 4)
        cro_target_Battle_error_000188(0, 0, 0, 0);
    if (slot_count <= 0)
        return -1;

    int slot = 0;
    if (slot_count > 0) {
        do {
        if (eligible & (1u << slot))
            candidates[candidate_count++] = slot;
        ++slot;
        --slot_count;
    } while (slot_count > 0);
    }

    if (candidate_count == 1)
        return candidates[0];
    if (candidate_count == 0)
        return -1;
    return candidates[cro_target_Battle_publicrandom_0009b0(candidate_count)];
}
