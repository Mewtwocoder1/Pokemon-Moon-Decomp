#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"

using cro::field;

namespace {

struct Model {
    void (**methods)(Model *, unsigned, unsigned, unsigned);
};

struct Actor {
    void (**methods)(Actor *, unsigned);
    uint8_t unknown_4[36];
    int state;
    uint8_t unknown_44[64];
    unsigned id;
    uint8_t unknown_112[136];
    Model *model;
    uint8_t unknown_252[932];
    Actor *partner;
};

struct Command {
    Actor *actor;
};

struct LongWork {
    unsigned data[15];
    int frames;
    unsigned elapsed;
    unsigned mode;
    unsigned unknown;
    unsigned flags[3];
};

struct FrameWork {
    int frames;
    unsigned elapsed;
    unsigned mode;
    unsigned unknown;
    unsigned flags[3];
};

extern "C" void *cro_target_FieldRo_counter_002294(Command *, unsigned);
extern "C" void cro_target_FieldRo_advance_00229c(Command *, int);
extern "C" float cro_target_FieldRo_endframe_001134(Model *, unsigned, unsigned);

static __forceinline unsigned find_partner(const unsigned *ids, unsigned id)
{
    for (unsigned i = 0; i < 6; ++i) {
        if (ids[i] == id)
            return i;
    }
    return 6;
}

static __forceinline void play(Model *model, unsigned animation)
{
    model->methods[11](model, animation, 0, 31);
}

} // namespace

extern "C" const unsigned cro_address_FieldRo_080a18[];
extern "C" const unsigned cro_address_FieldRo_080d74[];
extern "C" const unsigned cro_address_FieldRo_080fc8[];
extern "C" const unsigned cro_address_FieldRo_0811a4[];
extern "C" const unsigned cro_address_FieldRo_08152c[];

// File 0x0808d4, text +0x080754.
extern "C" unsigned field_ro_play_paired_0808d4(void *, Command *command)
{
    void *storage = cro_target_FieldRo_counter_002294(command, 32);
    FrameWork *work = &field<FrameWork>(storage, 0);
    if (!work->flags[2]) {
        cro_target_FieldRo_advance_00229c(command, 2);
        return 1;
    }
    work->elapsed = 0;
    if (!work->flags[0])
        command->actor->methods[30](command->actor, 4);
    Actor *actor = command->actor;
    if (actor->state == -1 && actor->partner) {
        unsigned id = actor->partner->id;
        unsigned index = find_partner(cro_address_FieldRo_080a18, id);
        // The original also reads mode here before replacing the register.
        unsigned paired = 153 + 20 * index;
        play(actor->model, paired);
        play(actor->partner->model, paired);
        work->frames = int(cro_target_FieldRo_endframe_001134(command->actor->model, 0, 31));
    } else {
        work->frames = 0;
    }
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}

// File 0x080c54, text +0x080ad4.
extern "C" unsigned field_ro_play_paired_080c54(void *, Command *command)
{
    void *storage = cro_target_FieldRo_counter_002294(command, 32);
    FrameWork *work = &field<FrameWork>(storage, 0);
    work->elapsed = 0;
    if (!work->flags[0])
        command->actor->methods[29](command->actor, 4);
    Actor *actor = command->actor;
    if (actor->state == -1 && actor->partner) {
        unsigned id = actor->partner->id;
        unsigned index = find_partner(cro_address_FieldRo_080d74, id);
        // The original also reads mode here before replacing the register.
        unsigned paired = 152 + 20 * index;
        play(actor->model, paired);
        play(actor->partner->model, paired);
        work->frames = int(cro_target_FieldRo_endframe_001134(command->actor->model, 0, 31));
    } else {
        work->frames = 0;
    }
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}

// File 0x080ea8, text +0x080d28.
extern "C" unsigned field_ro_play_paired_080ea8(void *, Command *command)
{
    void *storage = cro_target_FieldRo_counter_002294(command, 96);
    LongWork *work = static_cast<LongWork *>(storage);
    if (!work->flags[1]) {
        cro_target_FieldRo_advance_00229c(command, 2);
        return 1;
    }
    work->elapsed = 0;
    work->frames = 0;
    Actor *actor = command->actor;
    if (actor->state == -1 && actor->partner) {
        unsigned id = actor->partner->id;
        unsigned index = find_partner(cro_address_FieldRo_080fc8, id);
        // The original also reads mode here before replacing the register.
        unsigned paired = 153 + 20 * index;
        play(actor->model, paired);
        play(actor->partner->model, paired);
        work->frames = int(cro_target_FieldRo_endframe_001134(command->actor->model, 0, 31));
    }
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}

// File 0x08107c, text +0x080efc.
extern "C" unsigned field_ro_play_paired_08107c(void *, Command *command)
{
    void *storage = cro_target_FieldRo_counter_002294(command, 96);
    LongWork *work = static_cast<LongWork *>(storage);
    Actor *actor = command->actor;
    unsigned animation = work->mode ? 1 : 2;
    if (actor->state == -1 && actor->partner) {
        unsigned id = actor->partner->id;
        unsigned index = find_partner(cro_address_FieldRo_0811a4, id);
        unsigned paired = 151 + 20 * index;
        play(actor->model, paired);
        play(actor->partner->model, paired);
    } else {
        play(actor->model, animation);
    }
    work->elapsed = 0;
    work->frames = unsigned(cro_target_FieldRo_endframe_001134(command->actor->model, 0, 31)) * 10;
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}

// File 0x08140c, text +0x08128c.
extern "C" unsigned field_ro_play_paired_08140c(void *, Command *command)
{
    void *storage = cro_target_FieldRo_counter_002294(command, 96);
    LongWork *work = static_cast<LongWork *>(storage);
    if (!work->flags[0]) {
        cro_target_FieldRo_advance_00229c(command, 2);
        return 1;
    }
    work->elapsed = 0;
    work->frames = 0;
    Actor *actor = command->actor;
    if (actor->state == -1 && actor->partner) {
        unsigned id = actor->partner->id;
        unsigned index = find_partner(cro_address_FieldRo_08152c, id);
        // The original also reads mode here before replacing the register.
        unsigned paired = 152 + 20 * index;
        play(actor->model, paired);
        play(actor->partner->model, paired);
        work->frames = int(cro_target_FieldRo_endframe_001134(command->actor->model, 0, 31));
    }
    cro_target_FieldRo_advance_00229c(command, 1);
    return 1;
}
#endif
