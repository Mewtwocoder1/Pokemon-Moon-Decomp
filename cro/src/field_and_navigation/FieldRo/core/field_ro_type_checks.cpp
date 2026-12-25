#include "../../../leaf_fields.hpp"

namespace {

struct TypeInfo {
    uint32_t id;
    const TypeInfo *parent;
};

struct TypedMember {
    const TypeInfo *(**methods)(TypedMember *);
};

static __forceinline bool has_type(void *object, uint32_t id)
{
    TypedMember *member = &cro::field<TypedMember>(object, 8);
    const TypeInfo *type = member->methods[2](member);
    while (type) {
        const uint32_t current = type->id;
        if (id == current)
            return true;
        type = type->parent;
    }
    return false;
}

#ifdef NON_MATCHING
struct Arguments {
    uint32_t unknown;
    void *owner;
    uint32_t value;
    void *model;
};

struct Effect {
    uint8_t unknown[16];
    void *owner;
    uint32_t value;
    void *handle;
    void *character;
};

extern "C" void *cro_target_FieldRo_allocate_000194(unsigned, void *);
extern "C" const float *cro_target_FieldRo_position_00071c(void *);

static __forceinline void *allocate_handle(void *owner)
{
    void *handle = cro_target_FieldRo_allocate_000194(8, cro::field<void *>(owner, 4));
    if (handle)
        cro::field<void *>(handle, 0) = 0;
    return handle;
}
#endif

} // namespace

extern "C" uint32_t cro_address_FieldRo_08462c;
extern "C" uint32_t cro_address_FieldRo_084684;
extern "C" uint32_t cro_address_FieldRo_0847b4;
extern "C" uint32_t cro_address_FieldRo_08480c;
extern "C" uint32_t cro_address_FieldRo_084864;
extern "C" uint32_t cro_address_FieldRo_0849c0;
extern "C" uint32_t cro_address_FieldRo_084a18;
extern "C" uint32_t cro_address_FieldRo_084a70;
extern "C" uint32_t cro_address_FieldRo_084bb8;
extern "C" uint32_t cro_address_FieldRo_084c10;
extern "C" uint32_t cro_address_FieldRo_084c68;
extern "C" uint32_t cro_address_FieldRo_084cc0;
extern "C" uint32_t cro_address_FieldRo_084d18;
extern "C" uint32_t cro_address_FieldRo_084d70;
extern "C" uint32_t cro_address_FieldRo_084dc8;

// File 0x0845e0, text +0x084460.
extern "C" bool field_ro_has_type_0845e0(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_08462c);
}

// File 0x084638, text +0x0844b8.
extern "C" bool field_ro_has_type_084638(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084684);
}

// File 0x084768, text +0x0845e8.
extern "C" bool field_ro_has_type_084768(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_0847b4);
}

// File 0x0847c0, text +0x084640.
extern "C" bool field_ro_has_type_0847c0(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_08480c);
}

// File 0x084818, text +0x084698.
extern "C" bool field_ro_has_type_084818(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084864);
}

// File 0x084974, text +0x0847f4.
extern "C" bool field_ro_has_type_084974(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_0849c0);
}

// File 0x0849cc, text +0x08484c.
extern "C" bool field_ro_has_type_0849cc(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084a18);
}

// File 0x084a24, text +0x0848a4.
extern "C" bool field_ro_has_type_084a24(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084a70);
}

// File 0x084b6c, text +0x0849ec.
extern "C" bool field_ro_has_type_084b6c(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084bb8);
}

// File 0x084bc4, text +0x084a44.
extern "C" bool field_ro_has_type_084bc4(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084c10);
}

// File 0x084c1c, text +0x084a9c.
extern "C" bool field_ro_has_type_084c1c(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084c68);
}

// File 0x084c74, text +0x084af4.
extern "C" bool field_ro_has_type_084c74(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084cc0);
}

// File 0x084ccc, text +0x084b4c.
extern "C" bool field_ro_has_type_084ccc(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084d18);
}

// File 0x084d24, text +0x084ba4.
extern "C" bool field_ro_has_type_084d24(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084d70);
}

// File 0x084d7c, text +0x084bfc.
extern "C" bool field_ro_has_type_084d7c(void *, void *object)
{
    return has_type(object, cro_address_FieldRo_084dc8);
}

#ifdef NON_MATCHING
extern "C" uint32_t cro_address_FieldRo_03ae64;
extern "C" uint32_t cro_address_FieldRo_040858;
extern "C" uint32_t cro_address_FieldRo_040a60;
extern "C" uint32_t cro_address_FieldRo_0459dc;
extern "C" uint32_t cro_address_FieldRo_04b9f4;

// File 0x03adb0, text +0x03ac30.
extern "C" void field_ro_init_typed_effect_03adb0(Effect *effect, const Arguments *args)
{
    effect->owner = args->owner;
    effect->value = args->value;
    effect->handle = allocate_handle(effect->owner);
    void *model = args->model;
    if (!has_type(model, cro_address_FieldRo_03ae64))
        model = 0;
    typedef void *(*GetPart)(void *, unsigned);
    if (cro::field<GetPart *>(model, 0)[12](model, 0))
        effect->character = cro::field<GetPart *>(model, 0)[12](model, 0);
}

// File 0x0407d4, text +0x040654.
extern "C" void field_ro_init_typed_effect_0407d4(Effect *effect, const Arguments *args)
{
    effect->owner = args->owner;
    effect->value = args->value;
    void *model = args->model;
    if (!has_type(model, cro_address_FieldRo_040858))
        model = 0;
    effect->character = cro::field<void *>(model, 248);
    effect->handle = allocate_handle(effect->owner);
}

// File 0x0409dc, text +0x04085c.
extern "C" void field_ro_init_typed_effect_0409dc(Effect *effect, const Arguments *args)
{
    effect->owner = args->owner;
    effect->value = args->value;
    void *model = args->model;
    if (!has_type(model, cro_address_FieldRo_040a60))
        model = 0;
    effect->character = cro::field<void *>(model, 248);
    effect->handle = allocate_handle(effect->owner);
}

// File 0x045954, text +0x0457d4.
extern "C" void field_ro_init_typed_effect_045954(Effect *effect, const Arguments *args)
{
    effect->owner = args->owner;
    effect->value = args->value;
    void *model = args->model;
    if (!has_type(model, cro_address_FieldRo_0459dc))
        model = 0;
    effect->character = cro::field<void *>(model, 248);
    cro_target_FieldRo_position_00071c(effect->character);
    effect->handle = allocate_handle(effect->owner);
}

// File 0x04b96c, text +0x04b7ec.
extern "C" void field_ro_init_typed_effect_04b96c(Effect *effect, const Arguments *args)
{
    effect->owner = args->owner;
    effect->value = args->value;
    effect->handle = allocate_handle(effect->owner);
    void *model = args->model;
    if (!has_type(model, cro_address_FieldRo_04b9f4))
        model = 0;
    effect->character = cro::field<void *>(model, 248);
}
#endif
