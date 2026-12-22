#ifdef NON_MATCHING
namespace {
union Components {
    struct { float x, y, z, w; } values;
    unsigned words[4];
};
struct Receiver;
struct Methods {
    unsigned slots[15];
    void (*slot_60)(Receiver *, unsigned);
};
struct Receiver { const Methods *methods; };
struct Interpolation {
    unsigned reserved[13];
    Receiver *receiver;
    unsigned unknown;
    unsigned active;
    int step, duration;
    Components start, increment, end;
};
}
extern "C" void cro_target_FieldRo_set_05a064(Receiver *, unsigned, const Components *);

// File 0x03a1c8, text +0x03a048.
extern "C" void field_ro_start_interpolation(
    Interpolation *state, const Components *from, const Components *to, int duration)
{
    state->active = 1;
    state->step = 0;
    state->duration = duration;
    state->start.words[0] = from->words[0];
    state->start.words[1] = from->words[1];
    state->start.words[2] = from->words[2];
    state->start.words[3] = from->words[3];
    state->end.words[0] = to->words[0];
    state->end.words[1] = to->words[1];
    state->end.words[2] = to->words[2];
    state->end.words[3] = to->words[3];
    state->increment.values.x = (to->values.x - from->values.x) / state->duration;
    state->increment.values.y = (to->values.y - from->values.y) / state->duration;
    state->increment.values.z = (to->values.z - from->values.z) / state->duration;
    state->increment.values.w = (to->values.w - from->values.w) / state->duration;
    cro_target_FieldRo_set_05a064(state->receiver, 0, &state->start);
    state->receiver->methods->slot_60(state->receiver, 1);
}
#endif
