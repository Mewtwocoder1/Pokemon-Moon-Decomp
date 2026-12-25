#include "../../../leaf_fields.hpp"

using cro::field;

struct ActionCommand {
    void *model;
    uint32_t unknown;
    unsigned sequence;
};

struct ActionDispatcher {
    typedef uint32_t (ActionDispatcher::*Method)(ActionCommand *);
    uint32_t unknown[2];
    Method methods[];
};

struct ActionCounter {
    int16_t limit;
    int16_t elapsed;
};

struct FrameCounter {
    int32_t limit;
    int32_t elapsed;
};

extern "C" void *cro_target_FieldRo_counter_002294(ActionCommand *, unsigned);
extern "C" bool cro_target_FieldRo_stick_001834(void *);
extern "C" void cro_target_FieldRo_position_000cf4(void *, const float *);
extern "C" void cro_target_FieldRo_record_00125c(unsigned);
extern "C" float cro_target_FieldRo_stepframe_00034c(void *, unsigned, unsigned);
extern "C" void cro_target_FieldRo_advance_00229c(ActionCommand *, int);
extern "C" void *cro_target_FieldRo_movework_0011cc(void *, uint32_t);

// File 0x07ee24, text +0x07eca4.
extern "C" bool field_ro_move_ready(void *entry)
{
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    return field<uint32_t>(work, 4) == 1 && !field<void *>(field<void *>(entry, 0), 312);
}

// File 0x07ef0c, text +0x07ed8c.
extern "C" void field_ro_remove_move_flags(void *entry, uint32_t mask)
{
    void *state = field<void *>(field<void *>(entry, 0), 896);
    if (!state || field<uint8_t>(state, 44) != 1) {
        if (mask & 4)
            mask &= ~4u;
        if (mask & 1)
            mask &= ~1u;
    }
    void *work = cro_target_FieldRo_movework_0011cc(entry, 68);
    field<uint32_t>(work, 0) &= ~mask;
}

#ifdef NON_MATCHING
// File 0x07f1d0, text +0x07f050.
extern "C" uint32_t field_ro_advance_action_counter(void *, ActionCommand *command)
{
    ActionCounter *counter = static_cast<ActionCounter *>(cro_target_FieldRo_counter_002294(command, 4));
    if (++counter->elapsed <= counter->limit)
        return 2;
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}
#endif

// The same method dispatch occurs at 0x07f2a4, 0x07fec0, 0x0808ac,
// 0x080e80, 0x08249c, 0x0826e8 and 0x083090.
// File 0x07f218, text +0x07f098.
extern "C" uint32_t field_ro_dispatch_action(ActionDispatcher *dispatcher, ActionCommand *command)
{
    return (dispatcher->*dispatcher->methods[command->sequence])(command);
}

// File 0x0806e0, text +0x080560.
extern "C" uint32_t field_ro_wait_for_stick(void *, ActionCommand *command)
{
    if (!command->model || !cro_target_FieldRo_stick_001834(command->model)) {
        ActionCounter *counter = static_cast<ActionCounter *>(cro_target_FieldRo_counter_002294(command, 56));
        if (++counter->elapsed < counter->limit)
            return 2;
    }
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}

// File 0x080748, text +0x0805c8.
extern "C" uint32_t field_ro_set_action_position(void *, ActionCommand *command)
{
    if (command->model) {
        uint8_t *work = static_cast<uint8_t *>(cro_target_FieldRo_counter_002294(command, 56));
        void *character = field<void *>(command->model, 248);
        cro_target_FieldRo_position_000cf4(character, reinterpret_cast<float *>(work + 44));
        cro_target_FieldRo_record_00125c(155);
    }
    return 3;
}

#ifdef NON_MATCHING
// File 0x082680, text +0x082500.
extern "C" uint32_t field_ro_advance_frame_counter(void *, ActionCommand *command)
{
    FrameCounter *counter = static_cast<FrameCounter *>(cro_target_FieldRo_counter_002294(command, 16));
    void *character = field<void *>(command->model, 248);
    float step = cro_target_FieldRo_stepframe_00034c(character, 0, 31);
    int32_t elapsed = counter->elapsed;
    counter->elapsed = static_cast<int>(static_cast<float>(elapsed) + step);
    if (counter->elapsed <= counter->limit)
        return 2;
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}
#endif
