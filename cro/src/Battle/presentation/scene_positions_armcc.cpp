#include "../../leaf_fields.hpp"

typedef unsigned char Byte;
using cro::field;

struct SceneCoordinate {
    float x, y, z;
};

struct ScenePositionModel {
    const void *methods;
    Byte reserved_004[256];
    Byte position_level;
};

struct ScenePositionState {
    const void *methods;
    Byte reserved_004[236];
    ScenePositionModel *models[4];
    void *additional_models[4];
};

struct PositionBounds {
    float minimum[4];
    float maximum[4];
};

extern "C" unsigned cro_target_Battle_guardacquire_000948(unsigned *);
extern "C" void cro_target_Battle_guardrelease_000950(unsigned *);
extern "C" unsigned cro_target_Battle_readbounds_075544(ScenePositionModel *, PositionBounds *);
extern "C" void cro_target_Battle_readposition_079be8(ScenePositionState *, unsigned, SceneCoordinate *, int *);
extern "C" unsigned cro_target_Battle_readlevel_076c54(ScenePositionState *, unsigned);
extern "C" float fabsf(float);

extern "C" unsigned cro_address_Battle_078ea0[18];
extern "C" unsigned cro_address_Battle_078eb4;
extern "C" unsigned cro_address_Battle_0790d4;
extern "C" unsigned cro_address_Battle_0790e0;
extern "C" SceneCoordinate cro_address_Battle_078eb0[4];
extern "C" SceneCoordinate cro_address_Battle_0790d0[4];
extern "C" SceneCoordinate cro_address_Battle_0790dc[4];

template <typename Method>
static inline Method position_method(void *object, unsigned offset)
{
    return field<Method>(field<void *>(object, 0), offset);
}

static __forceinline bool query_collision_distance(ScenePositionModel *model, float position, PositionBounds *bounds, volatile float *distance)
{
    if (!position_method<unsigned (*)(ScenePositionModel *)>(model, 160)(model))
        return false;
    volatile PositionBounds *fields = bounds;
    fields->minimum[0] = 0.0f;
    fields->minimum[1] = 0.0f;
    fields->minimum[2] = 0.0f;
    fields->minimum[3] = 1.0f;
    fields->maximum[0] = 0.0f;
    fields->maximum[1] = 0.0f;
    fields->maximum[2] = 0.0f;
    fields->maximum[3] = 1.0f;
    if (!cro_target_Battle_readbounds_075544(model, bounds))
        return false;
    *distance = fabsf(position) - bounds->minimum[2];
    return true;
}

static __forceinline void initialize_camera_positions(SceneCoordinate *table,
    float a, float b, float c, float d, unsigned *guard)
{
    volatile SceneCoordinate *fields = table;
    fields[0].x = a;
    fields[0].y = 0.0f;
    fields[0].z = 1.0f;
    fields[1].x = b;
    fields[1].y = 0.0f;
    fields[1].z = -1.0f;
    fields[2].x = c;
    fields[2].y = 0.0f;
    fields[2].z = 1.0f;
    fields[3].x = d;
    fields[3].y = 0.0f;
    fields[3].z = -1.0f;
    cro_target_Battle_guardrelease_000950(guard);
}

static inline void copy_coordinate(SceneCoordinate *output, const SceneCoordinate *source)
{
    volatile unsigned *destination = reinterpret_cast<volatile unsigned *>(output);
    const volatile unsigned *input = reinterpret_cast<const volatile unsigned *>(source);
    destination[0] = input[0];
    destination[1] = input[1];
    destination[2] = input[2];
}

static inline void copy_scaled_coordinate(SceneCoordinate *output, const SceneCoordinate *source, float distance)
{
    volatile unsigned *destination = reinterpret_cast<volatile unsigned *>(output);
    const volatile unsigned *input = reinterpret_cast<const volatile unsigned *>(source);
    destination[0] = input[0];
    destination[1] = input[1];
    output->z = source->z * distance;
}

// CRO file offset 0x78b54. Calculate a camera position for the formation and its active model bounds.
extern "C" void battle_resolve_formation_camera(ScenePositionState *scene, int slot,
    SceneCoordinate *output, int *heading, unsigned skip_bounds)
{
    if (slot == 1 && position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 196)(scene, 1) == 82) {
        *heading = 0;
        output->x = 100.0f;
        output->y = 0.0f;
        output->z = -620.0f;
        return;
    }
    *heading = (slot & 1) ? 0 : 180;
    struct CameraWork {
        volatile float distance;
        volatile float partner_distance;
        volatile float minimum;
        int model_heading;
        PositionBounds bounds;
        SceneCoordinate position;
    } work;
    volatile float &distance = work.distance;
    distance = 0.0f;
    if (!skip_bounds) {
        SceneCoordinate &position = work.position;
        volatile SceneCoordinate *fields = &position;
        fields->x = 0.0f;
        fields->y = 0.0f;
        fields->z = 0.0f;
        const unsigned index = static_cast<Byte>(slot);
        ScenePositionModel *model = scene->models[index];
        cro_target_Battle_readposition_079be8(scene, index, &position, &work.model_heading);
        float extent;
        if (position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene) == 2 && (slot == 1 || slot == 3))
            extent = position.x;
        else
            extent = position.z;
        query_collision_distance(model, extent, &work.bounds, &distance);
        if (position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene) == 1) {
            const unsigned partner = static_cast<Byte>(slot + 2);
            model = scene->models[partner];
            cro_target_Battle_readposition_079be8(scene, partner, &position, &work.model_heading);
            volatile float &other_distance = work.partner_distance;
            if (query_collision_distance(model, position.z, &work.bounds, &other_distance)) {
                const volatile float &extent = distance <= other_distance ? other_distance : distance;
                distance = extent;
            }
        }
        void *additional = scene->additional_models[slot];
        if (additional && position_method<unsigned (*)(void *)>(additional, 160)(additional))
            distance += field<float>(field<void *>(additional, 1612), 80);
    }
    const unsigned mode = position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene);
    switch (mode) {
    case 0:
    case 3: {
        work.minimum = 500.0f;
        const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
        distance = extent;
        SceneCoordinate *table = cro_address_Battle_078eb0;
        if (!(cro_address_Battle_078ea0[15] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_078eb4))
            initialize_camera_positions(table, -70.0f, 70.0f, -70.0f, 70.0f, &cro_address_Battle_078eb4);
        copy_scaled_coordinate(output, &table[slot], distance);
        break;
    }
    case 1: {
        bool expanded = false;
        if (!(slot & 1) && position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 152)(scene, 2))
            expanded = true;
        else if ((static_cast<unsigned>(slot) & 0x80000001u) == 1 &&
                 position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 152)(scene, 3))
            expanded = true;
        if (expanded) {
            work.minimum = 580.0f;
            const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
            distance = extent;
            SceneCoordinate *table = cro_address_Battle_0790d0;
            if (!(cro_address_Battle_078ea0[16] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_0790d4))
                initialize_camera_positions(table, -100.0f, 100.0f, 100.0f, -100.0f, &cro_address_Battle_0790d4);
            copy_scaled_coordinate(output, &table[slot], distance);
        } else {
            work.minimum = 500.0f;
            const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
            distance = extent;
            SceneCoordinate *table = cro_address_Battle_0790dc;
            if (!(cro_address_Battle_078ea0[17] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_0790e0))
                initialize_camera_positions(table, 0.0f, 0.0f, 0.0f, 0.0f, &cro_address_Battle_0790e0);
            copy_scaled_coordinate(output, &table[slot], distance);
        }
        break;
    }
    case 2: {
        work.minimum = 600.0f;
        const volatile float &extent = distance > work.minimum ? distance : work.minimum;
        distance = extent;
        switch (slot) {
        case 0:
            output->x = -70.0f;
            output->y = 0.0f;
            output->z = distance;
            *heading = 180;
            break;
        case 1:
            output->x = distance;
            output->y = 0.0f;
            output->z = 70.0f;
            *heading = 270;
            break;
        case 2:
            output->x = 70.0f;
            output->y = 0.0f;
            output->z = -distance;
            *heading = 0;
            break;
        case 3:
            output->x = -distance;
            output->y = 0.0f;
            output->z = -70.0f;
            *heading = 90;
            break;
        }
        break;
    }
    }
}

extern "C" unsigned cro_address_Battle_079f4c[11];
extern "C" unsigned cro_address_Battle_079f74;
extern "C" unsigned cro_address_Battle_079f80;
extern "C" unsigned cro_address_Battle_079f88;
extern "C" unsigned cro_address_Battle_079f90;
extern "C" unsigned cro_address_Battle_07a1d0;
extern "C" unsigned cro_address_Battle_07a1d4;
extern "C" unsigned cro_address_Battle_07a1e4;
extern "C" unsigned cro_address_Battle_07a1ec;
extern "C" unsigned cro_address_Battle_07a1f0;
extern "C" const float cro_address_Battle_07a1d8[3];
extern "C" SceneCoordinate cro_address_Battle_079f70[3];
extern "C" SceneCoordinate cro_address_Battle_079f6c[3];
extern "C" SceneCoordinate cro_address_Battle_079f7c[3];
extern "C" SceneCoordinate cro_address_Battle_079f84[3];
extern "C" SceneCoordinate cro_address_Battle_079f8c[3];
extern "C" SceneCoordinate cro_address_Battle_079f78[3];
extern "C" SceneCoordinate cro_address_Battle_07a1e0[3];
extern "C" SceneCoordinate cro_address_Battle_07a1e8[3];
extern "C" SceneCoordinate cro_address_Battle_079f68[3];

static __forceinline void initialize_formation_table(SceneCoordinate *table,
    float first_x, float second_x, float third_x, float first_z, float second_z, float third_z,
    unsigned *guard)
{
    volatile SceneCoordinate *fields = table;
    fields[0].x = first_x;
    fields[0].y = 0.0f;
    fields[0].z = first_z;
    fields[1].x = second_x;
    fields[1].y = 0.0f;
    fields[1].z = second_z;
    fields[2].x = third_x;
    fields[2].y = 0.0f;
    fields[2].z = third_z;
    cro_target_Battle_guardrelease_000950(guard);
}

static inline void copy_model_position(ScenePositionState *scene, unsigned slot, SceneCoordinate *output,
    int *heading, const SceneCoordinate *table, int angle)
{
    copy_coordinate(output, &table[scene->models[slot]->position_level]);
    *heading = angle;
}

// CRO file offset 0x79be8. Resolve each formation's level-dependent standing position and heading.
extern "C" void battle_read_formation_position(ScenePositionState *scene, unsigned slot,
    SceneCoordinate *output, int *heading)
{
    cro_target_Battle_readlevel_076c54(scene, 0);
    cro_target_Battle_readlevel_076c54(scene, 1);
    const unsigned mode = position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene);
    switch (mode) {
    case 0:
        if (slot == 0) {
            SceneCoordinate *table = cro_address_Battle_079f70;
            if (!(cro_address_Battle_079f4c[0] & 1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_079f4c))
                initialize_formation_table(table, 0.0f, 0.0f, 0.0f, 200.0f, 220.0f, 250.0f, cro_address_Battle_079f4c);
            copy_model_position(scene, 0, output, heading, table, 180);
        } else if (slot == 1) {
            SceneCoordinate *table = cro_address_Battle_079f6c;
            if (!(cro_address_Battle_079f4c[1] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_079f74))
                initialize_formation_table(table, 0.0f, 0.0f, 0.0f, -200.0f, -220.0f, -250.0f, &cro_address_Battle_079f74);
            copy_model_position(scene, 1, output, heading, table, 0);
        }
        break;
    case 1:
        switch (slot) {
        case 0: {
            SceneCoordinate *table = cro_address_Battle_079f7c;
            if (!(cro_address_Battle_079f4c[2] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_079f80))
                initialize_formation_table(table, -100.0f, -150.0f, -190.0f, 200.0f, 220.0f, 250.0f, &cro_address_Battle_079f80);
            copy_model_position(scene, 0, output, heading, table, 180);
            break;
        }
        case 1: {
            SceneCoordinate *table = cro_address_Battle_079f84;
            if (!(cro_address_Battle_079f4c[3] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_079f88))
                initialize_formation_table(table, 100.0f, 150.0f, 190.0f, -200.0f, -220.0f, -250.0f, &cro_address_Battle_079f88);
            copy_model_position(scene, 1, output, heading, table, 0);
            break;
        }
        case 2: {
            SceneCoordinate *table = cro_address_Battle_079f8c;
            if (!(cro_address_Battle_079f4c[4] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_079f90))
                initialize_formation_table(table, 100.0f, 150.0f, 190.0f, 200.0f, 220.0f, 250.0f, &cro_address_Battle_079f90);
            copy_model_position(scene, 2, output, heading, table, 180);
            break;
        }
        case 3: {
            SceneCoordinate *table = cro_address_Battle_079f78;
            if (!(cro_address_Battle_079f4c[5] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_07a1d0))
                initialize_formation_table(table, -100.0f, -150.0f, -190.0f, -200.0f, -220.0f, -250.0f, &cro_address_Battle_07a1d0);
            copy_model_position(scene, 3, output, heading, table, 0);
            break;
        }
        }
        break;
    case 2: {
        if (!(cro_address_Battle_079f4c[6] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_07a1d4)) {
            union {float value; unsigned bits;} position;
            position.value = cro_address_Battle_07a1d8[scene->models[slot]->position_level];
            cro_address_Battle_079f4c[7] = position.bits;
            cro_target_Battle_guardrelease_000950(&cro_address_Battle_07a1d4);
        }
        union {float value; unsigned bits;} position;
        position.bits = cro_address_Battle_079f4c[7];
        switch (slot) {
        case 0:
            output->x = 0.0f;
            output->y = 0.0f;
            output->z = position.value;
            *heading = 180;
            break;
        case 1:
            output->x = position.value;
            output->y = 0.0f;
            output->z = 0.0f;
            *heading = 270;
            break;
        case 2:
            output->x = 0.0f;
            output->y = 0.0f;
            output->z = -position.value;
            *heading = 0;
            break;
        case 3:
            output->x = -position.value;
            output->y = 0.0f;
            output->z = 0.0f;
            *heading = 90;
            break;
        }
        break;
    }
    case 3:
        switch (slot) {
        case 0: {
            SceneCoordinate *table = cro_address_Battle_07a1e0;
            if (!(cro_address_Battle_079f4c[8] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_07a1e4))
                initialize_formation_table(table, 0.0f, 0.0f, 0.0f, 200.0f, 220.0f, 250.0f, &cro_address_Battle_07a1e4);
            copy_model_position(scene, 0, output, heading, table, 180);
            break;
        }
        case 1: {
            SceneCoordinate *table = cro_address_Battle_07a1e8;
            if (!(cro_address_Battle_079f4c[9] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_07a1ec))
                initialize_formation_table(table, 100.0f, 150.0f, 190.0f, -200.0f, -220.0f, -250.0f, &cro_address_Battle_07a1ec);
            copy_model_position(scene, 1, output, heading, table, 0);
            break;
        }
        case 3: {
            SceneCoordinate *table = cro_address_Battle_079f68;
            if (!(cro_address_Battle_079f4c[10] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_07a1f0))
                initialize_formation_table(table, -100.0f, -150.0f, -190.0f, -200.0f, -220.0f, -250.0f, &cro_address_Battle_07a1f0);
            copy_model_position(scene, 3, output, heading, table, 0);
            break;
        }
        }
        break;
    }
}

struct SceneDamageParticipant {
    Byte reserved_000[25];
    Byte slot;
    Byte reserved_01a[542];
    Byte move_count;
};

struct SceneDamageContext {
    unsigned reserved;
    void *battle;
    void *participants;
    Byte reserved_00c[3620];
    unsigned depth;
};

struct SceneDamageOwner {
    unsigned reserved[2];
    SceneDamageContext *context;
};

struct SceneDamageMove {
    unsigned words[6];
};

extern "C" unsigned cro_target_Battle_readmove_091068(SceneDamageParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_damageestimate_079ab8(SceneDamageContext *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_isdamagemove_0001d8(unsigned);
extern "C" SceneDamageParticipant *cro_target_Battle_getparticipant_09003c(void *, unsigned);
extern "C" unsigned cro_target_Battle_alternatetarget_085e9c(SceneDamageParticipant *);
extern "C" SceneDamageParticipant *cro_target_Battle_resolvealternate_07f85c(void *, void *, SceneDamageParticipant *);
extern "C" unsigned cro_target_Battle_simulatemove_07f770(SceneDamageContext *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_preparemove_084eac(SceneDamageContext *, unsigned, SceneDamageParticipant *, SceneDamageMove *);
extern "C" void cro_target_Battle_calculatedamage_018064(SceneDamageContext *, SceneDamageParticipant *, SceneDamageParticipant *,
    const SceneDamageMove *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned short *);

// CRO file offset 0x7969c. Return the largest estimated damage among the participant's moves.
extern "C" unsigned battle_maximum_move_damage(SceneDamageOwner *owner,
    SceneDamageParticipant *actor, SceneDamageParticipant *target, unsigned option)
{
    const unsigned actor_slot = actor->slot;
    const unsigned target_slot = target->slot;
    unsigned maximum = 0;
    const unsigned count = actor->move_count;
    for (unsigned i = 0; i < count; ++i) {
        const unsigned move = cro_target_Battle_readmove_091068(actor, static_cast<Byte>(i));
        const unsigned estimate = cro_target_Battle_damageestimate_079ab8(
            owner->context, actor_slot, target_slot, move, 1, option);
        if (maximum < estimate)
            maximum = estimate;
    }
    return maximum;
}

struct SceneSelectionContext {
    unsigned reserved;
    void *battle;
    void *source_context;
    void *target_context;
    SceneDamageParticipant *first;
    SceneDamageParticipant *second;
};

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_resolvegroup_090864(void *, void *, unsigned);
extern "C" unsigned cro_target_Battle_mapgroup_0892e4(void *, unsigned, unsigned);

// CRO file offset 0x79760. Get the selected participant's group.
extern "C" unsigned battle_read_selection_group(SceneSelectionContext *context)
{
    if (context->first)
        return cro_target_Battle_resolvegroup_090864(context->battle, context->target_context, context->first->slot);
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 4;
}

struct SceneMoveFilter {
    Byte reserved[36];
    unsigned short moves[4];
};

// CRO file offset 0x79878. Test whether the participant's four-entry move filter includes a move.
extern "C" bool battle_scene_move_filter_contains(const SceneMoveFilter *filter,
    const SceneDamageParticipant *participant, unsigned move)
{
    const SceneMoveFilter *entry = reinterpret_cast<const SceneMoveFilter *>(
        reinterpret_cast<const Byte *>(filter) + participant->slot * 8);
    if (entry->moves[0] && entry->moves[0] == move)
        return true;
    if (entry->moves[1] && entry->moves[1] == move)
        return true;
    if (entry->moves[2] && entry->moves[2] == move)
        return true;
    if (entry->moves[3] && entry->moves[3] == move)
        return true;
    return false;
}

extern "C" unsigned cro_target_Battle_groupmapping_031138(unsigned, unsigned);
extern "C" void *cro_target_Battle_updateroster_0df4d4(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_finishroster_0df384(void *);

// CRO file offset 0x7994c. Map the group into the roster and notify it of the update.
extern "C" void battle_update_scene_roster(SceneSelectionContext *context, unsigned group, unsigned value)
{
    const unsigned mapped = cro_target_Battle_groupmapping_031138(field<Byte>(context->battle, 2660), group);
    cro_target_Battle_finishroster_0df384(cro_target_Battle_updateroster_0df4d4(context->source_context, mapped, value));
}

// CRO file offset 0x79988. Resolve the source or target participant group for the selection context.
extern "C" unsigned battle_resolve_scene_selection_group(SceneSelectionContext *context, unsigned mode)
{
    unsigned group = 4;
    switch (mode) {
    case 2:
    case 3: {
        SceneDamageParticipant *participant = mode == 3 ? context->first : context->second;
        if (participant)
            group = cro_target_Battle_resolvegroup_090864(context->battle, context->target_context, participant->slot);
        else
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        const Byte formation = field<Byte>(context->battle, 2660);
        if (formation == 1 || formation == 3)
            return cro_target_Battle_mapgroup_0892e4(context->battle, group, 1);
        return group;
    }
    case 0:
        if (context->second)
            return cro_target_Battle_resolvegroup_090864(context->battle, context->target_context, context->second->slot);
        break;
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    case 1:
        if (context->first)
            return cro_target_Battle_resolvegroup_090864(context->battle, context->target_context, context->first->slot);
        break;
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return group;
}

// CRO file offset 0x79ab8. Estimate damage with the selected participants and move.
extern "C" unsigned battle_estimate_scene_damage(SceneDamageContext *state,
    unsigned actor_slot, unsigned target_slot, unsigned move, unsigned simulate, unsigned option)
{
    if (!move || !cro_target_Battle_isdamagemove_0001d8(move))
        return 0;
    SceneDamageParticipant *actor = cro_target_Battle_getparticipant_09003c(state->participants, actor_slot);
    SceneDamageParticipant *target = cro_target_Battle_getparticipant_09003c(state->participants, target_slot);
    ++state->depth;
    if (cro_target_Battle_alternatetarget_085e9c(target))
        target = cro_target_Battle_resolvealternate_07f85c(state->battle, state->participants, target);
    unsigned mode;
    if (simulate)
        mode = cro_target_Battle_simulatemove_07f770(state, actor_slot, target_slot, move, 0);
    else
        mode = 7;
    SceneDamageMove context;
    cro_target_Battle_preparemove_084eac(state, move, actor, &context);
    unsigned short damage;
    cro_target_Battle_calculatedamage_018064(state, actor, target, &context, mode, 4096, 0, option ^ 1, 0, &damage);
    --state->depth;
    return damage;
}


extern "C" unsigned battle_capture_maximum_move_damage(SceneDamageOwner *incoming_owner, SceneDamageParticipant *incoming_actor, SceneDamageParticipant *incoming_target, unsigned incoming_option)
{
    SceneDamageOwner *owner = incoming_owner;
    __schedule_barrier();
    SceneDamageParticipant *actor = incoming_actor;
    __schedule_barrier();
    SceneDamageParticipant *target = incoming_target;
    __schedule_barrier();
    unsigned option = incoming_option;
    __schedule_barrier();

    const unsigned actor_slot = actor->slot;
    const unsigned target_slot = target->slot;
    unsigned maximum = 0;
    const unsigned count = actor->move_count;
    for (unsigned i = 0; i < count; ++i) {
        const unsigned move = cro_target_Battle_readmove_091068(actor, static_cast<Byte>(i));
        const unsigned estimate = cro_target_Battle_damageestimate_079ab8(
            owner->context, actor_slot, target_slot, move, 1, option);
        if (maximum < estimate)
            maximum = estimate;
    }
    return maximum;
}

extern "C" void battle_capture_reverse_resolve_formation_camera(ScenePositionState *incoming_scene, int incoming_slot, SceneCoordinate *incoming_output, int *incoming_heading, unsigned incoming_skip_bounds)
{
    unsigned skip_bounds = incoming_skip_bounds;
    __schedule_barrier();
    int *heading = incoming_heading;
    __schedule_barrier();
    SceneCoordinate *output = incoming_output;
    __schedule_barrier();
    int slot = incoming_slot;
    __schedule_barrier();
    ScenePositionState *scene = incoming_scene;
    __schedule_barrier();

    if (slot == 1 && position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 196)(scene, 1) == 82) {
        *heading = 0;
        output->x = 100.0f;
        output->y = 0.0f;
        output->z = -620.0f;
        return;
    }
    *heading = (slot & 1) ? 0 : 180;
    struct CameraWork {
        volatile float distance;
        volatile float partner_distance;
        volatile float minimum;
        int model_heading;
        PositionBounds bounds;
        SceneCoordinate position;
    } work;
    volatile float &distance = work.distance;
    distance = 0.0f;
    if (!skip_bounds) {
        SceneCoordinate &position = work.position;
        volatile SceneCoordinate *fields = &position;
        fields->x = 0.0f;
        fields->y = 0.0f;
        fields->z = 0.0f;
        const unsigned index = static_cast<Byte>(slot);
        ScenePositionModel *model = scene->models[index];
        cro_target_Battle_readposition_079be8(scene, index, &position, &work.model_heading);
        float extent;
        if (position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene) == 2 && (slot == 1 || slot == 3))
            extent = position.x;
        else
            extent = position.z;
        query_collision_distance(model, extent, &work.bounds, &distance);
        if (position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene) == 1) {
            const unsigned partner = static_cast<Byte>(slot + 2);
            model = scene->models[partner];
            cro_target_Battle_readposition_079be8(scene, partner, &position, &work.model_heading);
            volatile float &other_distance = work.partner_distance;
            if (query_collision_distance(model, position.z, &work.bounds, &other_distance)) {
                const volatile float &extent = distance <= other_distance ? other_distance : distance;
                distance = extent;
            }
        }
        void *additional = scene->additional_models[slot];
        if (additional && position_method<unsigned (*)(void *)>(additional, 160)(additional))
            distance += field<float>(field<void *>(additional, 1612), 80);
    }
    const unsigned mode = position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene);
    switch (mode) {
    case 0:
    case 3: {
        work.minimum = 500.0f;
        const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
        distance = extent;
        SceneCoordinate *table = cro_address_Battle_078eb0;
        if (!(cro_address_Battle_078ea0[15] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_078eb4))
            initialize_camera_positions(table, -70.0f, 70.0f, -70.0f, 70.0f, &cro_address_Battle_078eb4);
        copy_scaled_coordinate(output, &table[slot], distance);
        break;
    }
    case 1: {
        bool expanded = false;
        if (!(slot & 1) && position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 152)(scene, 2))
            expanded = true;
        else if ((static_cast<unsigned>(slot) & 0x80000001u) == 1 &&
                 position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 152)(scene, 3))
            expanded = true;
        if (expanded) {
            work.minimum = 580.0f;
            const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
            distance = extent;
            SceneCoordinate *table = cro_address_Battle_0790d0;
            if (!(cro_address_Battle_078ea0[16] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_0790d4))
                initialize_camera_positions(table, -100.0f, 100.0f, 100.0f, -100.0f, &cro_address_Battle_0790d4);
            copy_scaled_coordinate(output, &table[slot], distance);
        } else {
            work.minimum = 500.0f;
            const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
            distance = extent;
            SceneCoordinate *table = cro_address_Battle_0790dc;
            if (!(cro_address_Battle_078ea0[17] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_0790e0))
                initialize_camera_positions(table, 0.0f, 0.0f, 0.0f, 0.0f, &cro_address_Battle_0790e0);
            copy_scaled_coordinate(output, &table[slot], distance);
        }
        break;
    }
    case 2: {
        work.minimum = 600.0f;
        const volatile float &extent = distance > work.minimum ? distance : work.minimum;
        distance = extent;
        switch (slot) {
        case 0:
            output->x = -70.0f;
            output->y = 0.0f;
            output->z = distance;
            *heading = 180;
            break;
        case 1:
            output->x = distance;
            output->y = 0.0f;
            output->z = 70.0f;
            *heading = 270;
            break;
        case 2:
            output->x = 70.0f;
            output->y = 0.0f;
            output->z = -distance;
            *heading = 0;
            break;
        case 3:
            output->x = -distance;
            output->y = 0.0f;
            output->z = -70.0f;
            *heading = 90;
            break;
        }
        break;
    }
    }
}

extern "C" unsigned battle_capture_reverse_estimate_scene_damage(SceneDamageContext *incoming_state, unsigned incoming_actor_slot, unsigned incoming_target_slot, unsigned incoming_move, unsigned incoming_simulate, unsigned incoming_option)
{
    unsigned option = incoming_option;
    __schedule_barrier();
    unsigned simulate = incoming_simulate;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    unsigned target_slot = incoming_target_slot;
    __schedule_barrier();
    unsigned actor_slot = incoming_actor_slot;
    __schedule_barrier();
    SceneDamageContext *state = incoming_state;
    __schedule_barrier();

    if (!move || !cro_target_Battle_isdamagemove_0001d8(move))
        return 0;
    SceneDamageParticipant *actor = cro_target_Battle_getparticipant_09003c(state->participants, actor_slot);
    SceneDamageParticipant *target = cro_target_Battle_getparticipant_09003c(state->participants, target_slot);
    ++state->depth;
    if (cro_target_Battle_alternatetarget_085e9c(target))
        target = cro_target_Battle_resolvealternate_07f85c(state->battle, state->participants, target);
    unsigned mode;
    if (simulate)
        mode = cro_target_Battle_simulatemove_07f770(state, actor_slot, target_slot, move, 0);
    else
        mode = 7;
    SceneDamageMove context;
    cro_target_Battle_preparemove_084eac(state, move, actor, &context);
    unsigned short damage;
    cro_target_Battle_calculatedamage_018064(state, actor, target, &context, mode, 4096, 0, option ^ 1, 0, &damage);
    --state->depth;
    return damage;
}


extern "C" unsigned battle_volatile_view_resolve_scene_selection_group(volatile SceneSelectionContext *context, unsigned mode)
{
    unsigned group = 4;
    switch (mode) {
    case 2:
    case 3: {
        SceneDamageParticipant *participant = mode == 3 ? context->first : context->second;
        if (participant)
            group = cro_target_Battle_resolvegroup_090864(context->battle, context->target_context, participant->slot);
        else
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        const Byte formation = field<Byte>(context->battle, 2660);
        if (formation == 1 || formation == 3)
            return cro_target_Battle_mapgroup_0892e4(context->battle, group, 1);
        return group;
    }
    case 0:
        if (context->second)
            return cro_target_Battle_resolvegroup_090864(context->battle, context->target_context, context->second->slot);
        break;
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    case 1:
        if (context->first)
            return cro_target_Battle_resolvegroup_090864(context->battle, context->target_context, context->first->slot);
        break;
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return group;
}
