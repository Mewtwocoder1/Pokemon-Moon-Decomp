#include "../../../leaf_fields.hpp"

using cro::field;

namespace {

// Script operands start one word after the command. The low word
// is the first argument of the parameter lookup.
#pragma pack(push, 4)
struct PairCommand {
    unsigned command;
    uint64_t values;
};

#pragma pack(pop)

struct VolumeCommand {
    unsigned command;
    float volume;
    unsigned frames;
};

struct Component;

struct ComponentState {
    uint8_t unknown[68];
    Component *component;
    uint8_t gap[166];
    uint8_t mode;
};

struct Parameter {
    void (**methods)(Parameter *);
};

struct Component {
    void (**methods)(Component *, void *, void *);
};

static __forceinline void *field_sound(void *context)
{
    void *system = field<void *>(field<void *>(context, 68), 148);
    return field<void *>(field<void *>(system, 36), 88);
}

} // namespace

extern "C" Parameter *cro_target_FieldRo_parameter_06ab9c(unsigned, unsigned);
extern "C" void *cro_target_FieldRo_allocate_000194(unsigned, void *);
extern "C" Component *cro_target_FieldRo_initialize_00895c(void *, void *);
extern "C" Component *cro_target_FieldRo_initialize_009178(void *, void *);
extern "C" Component *cro_target_FieldRo_initialize_00a1f8(void *, void *);
extern "C" unsigned cro_target_FieldRo_egg_00091c(Parameter *, unsigned);
extern "C" unsigned cro_target_FieldRo_memory_0009a4(Parameter *, unsigned);
extern "C" unsigned cro_target_FieldRo_movecount_000bd4(Parameter *);
extern "C" unsigned cro_target_FieldRo_movenumber_000904(Parameter *, uint8_t);
extern "C" unsigned cro_target_FieldRo_nature_000bcc(Parameter *);
extern "C" unsigned cro_target_FieldRo_sex_00088c(Parameter *);
extern "C" unsigned cro_target_FieldRo_species_0007d4(Parameter *);
extern "C" void cro_target_FieldRo_changebattlebgm_000b8c(void *, unsigned, uint8_t, uint8_t);
extern "C" void cro_target_FieldRo_changeeventbgm_00077c(void *, unsigned, uint8_t, uint8_t);
extern "C" void cro_target_FieldRo_changefieldbgm_000834(void *, uint8_t, uint8_t);
extern "C" void cro_target_FieldRo_endeventbgm_00055c(void *, uint8_t, uint8_t);
extern "C" void cro_target_FieldRo_startbattlebgm_000af4(void *, unsigned, uint8_t, uint8_t);
extern "C" void cro_target_FieldRo_starteventbgm_000704(void *, unsigned, uint8_t, uint8_t);
extern "C" void cro_target_FieldRo_volume_00083c(void *, float, uint8_t);

static __forceinline Parameter *lookup_parameter(const PairCommand *args)
{
    const uint64_t pair = args->values;
    return cro_target_FieldRo_parameter_06ab9c(unsigned(pair), unsigned(pair >> 32));
}

// File 0x00a5d8, text +0x00a458.
extern "C" int field_ro_end_event_bgm(void *context, const unsigned *args)
{
    uint8_t first = args[1];
    uint8_t second = args[2];
    cro_target_FieldRo_endeventbgm_00055c(field_sound(context), first, second);
    return 0;
}

// File 0x00b8c8, text +0x00b748.
extern "C" int field_ro_start_event_bgm(void *context, const unsigned *args)
{
    uint8_t first = args[2];
    uint8_t second = args[3];
    cro_target_FieldRo_starteventbgm_000704(field_sound(context), args[1], first, second);
    return 0;
}

// File 0x00c620, text +0x00c4a0.
extern "C" int field_ro_change_event_bgm(void *context, const unsigned *args)
{
    uint8_t first = args[2];
    uint8_t second = args[3];
    cro_target_FieldRo_changeeventbgm_00077c(field_sound(context), args[1], first, second);
    return 0;
}

// File 0x00d064, text +0x00cee4.
extern "C" int field_ro_change_bgm_for_current_map(void *context, const unsigned *args)
{
    uint8_t first = args[1];
    uint8_t second = args[2];
    cro_target_FieldRo_changefieldbgm_000834(field_sound(context), first, second);
    return 0;
}

// File 0x01058c, text +0x01040c.
extern "C" int field_ro_start_battle_bgm(void *context, const unsigned *args)
{
    uint8_t first = args[2];
    uint8_t second = args[3];
    cro_target_FieldRo_startbattlebgm_000af4(field_sound(context), args[1], first, second);
    return 0;
}

// File 0x0113d4, text +0x011254.
extern "C" int field_ro_change_battle_bgm(void *context, const unsigned *args)
{
    uint8_t first = args[2];
    uint8_t second = args[3];
    cro_target_FieldRo_changebattlebgm_000b8c(field_sound(context), args[1], first, second);
    return 0;
}

// File 0x00d090, text +0x00cf10.
extern "C" int field_ro_change_field_bgm_volume(void *context, const VolumeCommand *args)
{
    uint8_t frames = args->frames;
    cro_target_FieldRo_volume_00083c(field_sound(context), args->volume, frames);
    return 0;
}

// File 0x00d700, text +0x00d580.
extern "C" unsigned field_ro_get_pokemon_species(void *, const PairCommand *args)
{
    Parameter *parameter = lookup_parameter(args);
    unsigned result = cro_target_FieldRo_species_0007d4(parameter);
    if (parameter)
        parameter->methods[2](parameter);
    return result;
}

// File 0x00e048, text +0x00dec8.
extern "C" unsigned field_ro_query_sex(void *, const PairCommand *args)
{
    Parameter *parameter = lookup_parameter(args);
    unsigned result = cro_target_FieldRo_sex_00088c(parameter);
    if (parameter)
        parameter->methods[2](parameter);
    return result;
}

// File 0x00e7e4, text +0x00e664.
extern "C" unsigned field_ro_get_move_number(void *, const unsigned *args)
{
    const unsigned slot = args[3];
    Parameter *parameter = cro_target_FieldRo_parameter_06ab9c(args[1], args[2]);
    unsigned result = cro_target_FieldRo_movenumber_000904(parameter, slot);
    if (parameter)
        parameter->methods[2](parameter);
    return result;
}

// File 0x00fc38, text +0x00fab8.
extern "C" unsigned field_ro_check_pokemon_is_egg(void *, const PairCommand *args)
{
    Parameter *parameter = lookup_parameter(args);
    unsigned result = cro_target_FieldRo_egg_00091c(parameter, 2);
    if (parameter)
        parameter->methods[2](parameter);
    return result;
}

// File 0x00fc74, text +0x00faf4.
extern "C" unsigned field_ro_query_memory_7(void *, const PairCommand *args)
{
    Parameter *parameter = lookup_parameter(args);
    unsigned result = cro_target_FieldRo_memory_0009a4(parameter, 7);
    if (parameter)
        parameter->methods[2](parameter);
    return result;
}

// File 0x0119c8, text +0x011848.
extern "C" unsigned field_ro_get_pokemon_nature(void *, const PairCommand *args)
{
    Parameter *parameter = lookup_parameter(args);
    unsigned result = cro_target_FieldRo_nature_000bcc(parameter);
    if (parameter)
        parameter->methods[2](parameter);
    return result;
}

// File 0x011a00, text +0x011880.
extern "C" unsigned field_ro_get_pokemon_move_count(void *, const PairCommand *args)
{
    Parameter *parameter = lookup_parameter(args);
    unsigned result = cro_target_FieldRo_movecount_000bd4(parameter);
    if (parameter)
        parameter->methods[2](parameter);
    return result;
}

// File 0x013b5c, text +0x0139dc.
extern "C" unsigned field_ro_query_memory_3(void *, const PairCommand *args)
{
    Parameter *parameter = lookup_parameter(args);
    unsigned result = cro_target_FieldRo_memory_0009a4(parameter, 3);
    if (parameter)
        parameter->methods[2](parameter);
    return !result;
}

#ifdef NON_MATCHING
// File 0x00622c, text +0x0060ac.
extern "C" void field_ro_create_component_3(ComponentState *object, void *heap, void *config)
{
    if (object->component)
        return;
    void *storage = cro_target_FieldRo_allocate_000194(40, heap);
    Component *component = static_cast<Component *>(storage);
    if (storage)
        component = cro_target_FieldRo_initialize_00895c(storage, config);
    object->component = component;
    component->methods[0](component, object, heap);
    object->mode = 3;
}

// File 0x006280, text +0x006100.
extern "C" void field_ro_create_component_2(ComponentState *object, void *heap, void *config)
{
    if (object->component)
        return;
    void *storage = cro_target_FieldRo_allocate_000194(84, heap);
    Component *component = static_cast<Component *>(storage);
    if (storage)
        component = cro_target_FieldRo_initialize_009178(storage, config);
    object->component = component;
    component->methods[0](component, object, heap);
    object->mode = 2;
}

// File 0x0062d4, text +0x006154.
extern "C" void field_ro_create_component_1(ComponentState *object, void *heap, void *config)
{
    if (object->component)
        return;
    void *storage = cro_target_FieldRo_allocate_000194(136, heap);
    Component *component = static_cast<Component *>(storage);
    if (storage)
        component = cro_target_FieldRo_initialize_00a1f8(storage, config);
    object->component = component;
    component->methods[0](component, object, heap);
    object->mode = 1;
}
#endif
