#include "../../../leaf_fields.hpp"

using cro::field;

struct ModelComponent {
    void (**methods)(ModelComponent *);
};

extern "C" uint32_t cro_target_FieldRo_eventindex_000504(void *manager, uint32_t id);
extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);

template<unsigned Offset, unsigned Method>
static __forceinline int apply_to_model(void *context, const uint32_t *args)
{
    void *owner = field<void *>(context, 68);
    void *system = field<void *>(owner, 148);
    void *state = field<void *>(system, 36);
    uint8_t *manager = field<uint8_t *>(state, 204);
    const unsigned index = cro_target_FieldRo_eventindex_000504(manager, args[1]);
    if (index < 32) {
        void *model = field<void *>(manager + index * 4, 12);
        if (model) {
            ModelComponent *part = field<ModelComponent *>(model, Offset);
            part->methods[Method](part);
            return 1;
        }
    } else {
        cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    }
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
    return 0;
}

// File 0x00a774, text +0x00a5f4.
extern "C" int field_ro_apply_model_756_52(void *context, const uint32_t *args)
{
    return apply_to_model<756, 13>(context, args);
}

// File 0x00bbcc, text +0x00ba4c.
extern "C" int field_ro_apply_model_760_52(void *context, const uint32_t *args)
{
    return apply_to_model<760, 13>(context, args);
}

// File 0x00e3d4, text +0x00e254.
extern "C" int field_ro_apply_model_756_8(void *context, const uint32_t *args)
{
    return apply_to_model<756, 2>(context, args);
}

// File 0x00e454, text +0x00e2d4.
extern "C" int field_ro_apply_model_756_16(void *context, const uint32_t *args)
{
    return apply_to_model<756, 4>(context, args);
}

// File 0x010a30, text +0x0108b0.
extern "C" int field_ro_apply_model_760_8(void *context, const uint32_t *args)
{
    return apply_to_model<760, 2>(context, args);
}

// File 0x010ab0, text +0x010930.
extern "C" int field_ro_apply_model_760_16(void *context, const uint32_t *args)
{
    return apply_to_model<760, 4>(context, args);
}
