#include "../../../leaf_fields.hpp"

using cro::field;

extern "C" unsigned cro_target_FieldRo_trainerid_000fa4(void *, int);
extern "C" bool cro_target_FieldRo_exist_000fac(void *, uint16_t);

namespace {

static __forceinline void *system_of(void *context)
{
    return field<void *>(field<void *>(context, 68), 148);
}

static __forceinline void *battle(void *context)
{
    return *field<void **>(system_of(context), 64);
}

static __forceinline void *trainer_data(void *system)
{
    return field<uint8_t *>(field<void *>(system, 36), 4) + 430284;
}

} // namespace

// File 0x016770, text +0x0165f0.
extern "C" bool field_ro_check_trainer_already_scouted(void *context)
{
    void *save = trainer_data(system_of(context));
    uint16_t id = cro_target_FieldRo_trainerid_000fa4(battle(context), 0);
    return cro_target_FieldRo_exist_000fac(save, id);
}
