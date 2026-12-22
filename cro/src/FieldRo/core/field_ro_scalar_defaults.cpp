namespace {
struct ScalarRecord {
    unsigned unknown[3];
    float value;
};
struct ScalarOwner {
    unsigned unknown[11];
    const ScalarRecord *record;
};
struct State {
    unsigned unknown;
    float value;
};
}

extern "C" void cro_target_FieldRo_update_0548a4(State *, float);
extern "C" float cro_address_FieldRo_092b2c;
extern "C" float cro_address_FieldRo_0c7e1c;

// File 0x006a0c, text +0x00688c.
extern "C" float field_ro_member_or_one(const ScalarOwner *owner)
{
    const ScalarRecord *record = owner->record;
    return record ? record->value : 1.0f;
}

// File 0x054294, text +0x054114.
extern "C" void field_ro_set_scalar_state(State *state, unsigned enabled)
{
    float value = 0.0f;
    if (enabled)
        value = 1.0f;
    state->value = value;
    cro_target_FieldRo_update_0548a4(state, value);
}

// File 0x092b18, text +0x092998. Data offset 0x334.
extern "C" void field_ro_initialize_scalar_334()
{
    cro_address_FieldRo_092b2c = 0.6108653f;
}

// File 0x0c7e08, text +0x0c7c88. Data offset 0x300.
extern "C" void field_ro_initialize_scalar_300()
{
    cro_address_FieldRo_0c7e1c = 1.4835299f;
}
