#include "../../../field_ro_imports.hpp"

#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" uint32_t cro_target_FieldRo_eventindex_000504(void *manager, uint32_t id);
extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);
extern "C" void *cro_target_FieldRo_script_0004ec();
extern "C" int cro_target_FieldRo_animation_000994(void *, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldRo_candelete_00032c(void *);
extern "C" uint32_t cro_target_FieldRo_finishload_00040c(void *);
extern "C" uint32_t cro_target_FieldRo_lastframe_0003f4(void *, uint32_t, uint32_t);
extern "C" bool cro_target_FieldRo_neckfinished_000b2c(void *);
extern "C" bool cro_target_FieldRo_interest_000794(void *);

#ifdef NON_MATCHING
struct ModelPosition {
    float x, y, z;
};

extern "C" void cro_target_FieldRo_translation_069db4(ModelPosition *, void *, uint32_t);
extern "C" void cro_target_FieldRo_project_069bc8(ModelPosition *, void *, const ModelPosition *);
#endif

namespace {

struct MoveModel {
    uint8_t unknown[248];
    void *character;
};

struct Component;

struct Methods {
    uint32_t unknown_0[3];
    void (*pair)(Component *, uint32_t, uint32_t);
    uint32_t unknown_16[2];
    uint32_t (*query)(Component *);
    uint32_t unknown_28[4];
    void (*set_flag)(Component *, bool);
    void (*set_byte)(Component *, uint8_t);
};

struct Component {
    const Methods *methods;
};

static __forceinline void *lookup_model(void *system, uint32_t id)
{
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, id);
    if (index < 32)
        return field<void *>(manager + index * 4, 12);
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

static __forceinline void *script_model(const uint32_t *args)
{
    void *script = cro_target_FieldRo_script_0004ec();
    return lookup_model(field<void *>(script, 28), args[1]);
}

template<unsigned Offset>
static __forceinline uint32_t model_flag(void *context, const uint32_t *args)
{
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const bool enabled = args[2] != 0;
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, args[1]);
    if (index < 32) {
        void *model = field<void *>(manager + index * 4, 12);
        if (model) {
            Component *part = field<Component *>(model, Offset);
            part->methods->set_flag(part, enabled);
            return 1;
        }
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

#ifdef NON_MATCHING
template<unsigned Offset>
static __forceinline uint32_t model_byte(void *context, const uint32_t *args)
{
    const uint32_t id = args[1];
    const uint32_t value = args[2];
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, id);
    if (index < 32) {
        void *model = field<void *>(manager + index * 4, 12);
        if (model) {
            Component *part = field<Component *>(model, Offset);
            part->methods->set_byte(part, static_cast<uint8_t>(value));
            return 1;
        }
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

template<unsigned Offset>
static __forceinline uint32_t model_pair(void *context, const uint32_t *args)
{
    const uint32_t id = args[1];
    const uint32_t first = args[2];
    const uint32_t second = args[3];
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, id);
    if (index < 32) {
        void *model = field<void *>(manager + index * 4, 12);
        if (model) {
            Component *part = field<Component *>(model, Offset);
            part->methods->pair(part, first, second);
            return 1;
        }
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}
#endif

template<unsigned Offset>
static __forceinline uint32_t model_query(void *context, const uint32_t *args)
{
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, args[1]);
    if (index < 32) {
        void *model = field<void *>(manager + index * 4, 12);
        if (model) {
            Component *part = field<Component *>(model, Offset);
            return part->methods->query(part);
        }
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

static __forceinline uintptr_t model_address(uint8_t *manager, unsigned index)
{
    uintptr_t address;
    if (index < 32) {
        address = field<uintptr_t>(manager + index * 4, 12);
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        address = 0;
    }
    return address;
}

// Index 32 is the missing-event sentinel. Larger values hit the manager
// assertion and leave the original accessor with a zero base address.
template<unsigned Offset, bool NeckQuery>
static __forceinline uint32_t model_property(void *context, const uint32_t *args)
{
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, args[1]);
    if (index == 32) {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return NeckQuery ? 1 : 0;
    }
    const uintptr_t address = model_address(manager, index);
    if (NeckQuery)
        return cro_target_FieldRo_neckfinished_000b2c(*reinterpret_cast<void **>(address + Offset));
    else
        return *reinterpret_cast<const uint32_t *>(address + Offset);
}

#ifdef NON_MATCHING
template<unsigned Axis>
static __forceinline int projected_coordinate(void *context, const uint32_t *args)
{
    const uint32_t id = args[1];
    const uint32_t node = args[2];
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, id);
    if (index == 32) {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return 0;
    }
    const uintptr_t address = model_address(manager, index);
    void *view = field<void *>(field<void *>(system, 44), 192);
    void *character = *reinterpret_cast<void **>(address + 248);
    struct { ModelPosition position, projected; } points;
    cro_target_FieldRo_translation_069db4(&points.position, character, node);
    cro_target_FieldRo_project_069bc8(&points.projected, view, &points.position);
    return static_cast<int>(Axis == 0 ? points.projected.x : points.projected.y);
}
#endif

} // namespace

// File 0x00616c, text +0x005fec.
extern "C" bool field_ro_can_delete_poke_model(void *object)
{
    return cro_target_FieldRo_candelete_00032c(field<void *>(object, 32)) != 0;
}

// File 0x006aac, text +0x00692c.
extern "C" bool field_ro_check_model_animation_last_frame(void *object)
{
    return cro_target_FieldRo_lastframe_0003f4(field<void *>(object, 32), 0, 31) != 0;
}

// File 0x006b30, text +0x0069b0.
extern "C" bool field_ro_is_poke_model_load_complete(void *object)
{
    return cro_target_FieldRo_finishload_00040c(field<void *>(object, 32)) != 0;
}

// File 0x00b0d0, text +0x00af50.
extern "C" uint32_t field_ro_model_flag_756(void *context, const uint32_t *args)
{
    return model_flag<756>(context, args);
}

// File 0x00b164, text +0x00afe4.
extern "C" uint32_t field_ro_model_flag_760(void *context, const uint32_t *args)
{
    return model_flag<760>(context, args);
}

#ifdef NON_MATCHING
// File 0x00b1f8, text +0x00b078.
extern "C" uint32_t field_ro_model_byte_756(void *context, const uint32_t *args)
{
    return model_byte<756>(context, args);
}
#endif

// File 0x00bad0, text +0x00b950.
extern "C" uint32_t field_ro_script_model_exists(void *, const uint32_t *args)
{
    void *model = script_model(args);
    if (model)
        return 1;
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

#ifdef NON_MATCHING
// File 0x00c6d0, text +0x00c550.
extern "C" uint32_t field_ro_model_byte_760(void *context, const uint32_t *args)
{
    return model_byte<760>(context, args);
}
#endif

// File 0x00cab8, text +0x00c938.
extern "C" uint32_t field_ro_interest_finished(void *context, const uint32_t *args)
{
    uint32_t finished = 1;
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, args[1]);
    if (index == 32) {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return 1;
    }
    const uintptr_t address = model_address(manager, index);
    void *character = *reinterpret_cast<void **>(address + 248);
    if (character)
        finished = cro_target_FieldRo_interest_000794(character);
    return finished;
}

#ifdef NON_MATCHING
// File 0x00cd64, text +0x00cbe4.
extern "C" uint32_t field_ro_model_mask_64(void *context, const uint32_t *args)
{
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const bool enabled = args[2] != 0;
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, args[1]);
    if (index == 32) {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
        return 0;
    }
    typedef void (*MaskMethod)(void *, uint32_t);
    const uintptr_t address = model_address(manager, index);
    MaskMethod *methods = *reinterpret_cast<MaskMethod **>(address);
    void *model = reinterpret_cast<void *>(address);
    if (enabled) {
        methods[30](model, 64);
        return 0;
    }
    methods[29](model, 64);
    return 0;
}
#endif

#ifdef NON_MATCHING
// File 0x00f424, text +0x00f2a4.
extern "C" uint32_t field_ro_model_pair_756(void *context, const uint32_t *args)
{
    return model_pair<756>(context, args);
}
#endif

// File 0x00f7d8, text +0x00f658.
extern "C" uint32_t field_ro_script_model_animation_id(void *, const uint32_t *args)
{
    void *model = script_model(args);
    if (model)
        return cro_target_FieldRo_animation_000994(field<void *>(model, 248), 0, 31);
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

// File 0x010958, text +0x0107d8.
extern "C" uint32_t field_ro_script_model_animating(void *, const uint32_t *args)
{
    MoveModel *model = static_cast<MoveModel *>(script_model(args));
    if (model) {
        if (cro_target_FieldRo_animation_000994(model->character, 0, 31) >= 0
            && !cro_target_FieldRo_lastframe_0003f4(model->character, 0, 31))
            return 1;
        return 0;
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

// File 0x010b30, text +0x0109b0.
extern "C" uint32_t field_ro_model_neck_finished(void *context, const uint32_t *args)
{
    return model_property<248, true>(context, args);
}

#ifdef NON_MATCHING
// File 0x011870, text +0x0116f0.
extern "C" uint32_t field_ro_model_pair_760(void *context, const uint32_t *args)
{
    return model_pair<760>(context, args);
}
#endif

#ifdef NON_MATCHING
// File 0x01264c, text +0x0124cc.
extern "C" int field_ro_project_model_x(void *context, const uint32_t *args)
{
    return projected_coordinate<0>(context, args);
}

// File 0x012700, text +0x012580.
extern "C" int field_ro_project_model_y(void *context, const uint32_t *args)
{
    return projected_coordinate<1>(context, args);
}
#endif

// File 0x012c3c, text +0x012abc.
extern "C" uint32_t field_ro_model_property_316(void *context, const uint32_t *args)
{
    return model_property<316, false>(context, args);
}

// File 0x012cac, text +0x012b2c.
extern "C" uint32_t field_ro_model_property_320(void *context, const uint32_t *args)
{
    return model_property<320, false>(context, args);
}

// File 0x012d1c, text +0x012b9c.
extern "C" uint32_t field_ro_model_property_324(void *context, const uint32_t *args)
{
    return model_property<324, false>(context, args);
}

// File 0x0139a8, text +0x013828.
extern "C" uint32_t field_ro_model_query_756(void *context, const uint32_t *args)
{
    return model_query<756>(context, args);
}

// File 0x014214, text +0x014094.
extern "C" uint32_t field_ro_model_query_760(void *context, const uint32_t *args)
{
    return model_query<760>(context, args);
}

// File 0x01474c, text +0x0145cc.
extern "C" uint32_t field_ro_script_model_has_field_224(void *, const uint32_t *args)
{
    void *model = script_model(args);
    if (model)
        return field<uint32_t>(model, 224) != 0;
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}
