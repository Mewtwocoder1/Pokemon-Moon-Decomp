// Battle UI frame resource creation, teardown and direct selection.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

typedef void *(*ResourceQuery)(void *);
typedef unsigned (*ResourceValue)(void *);
typedef void (*ResourceRelease)(void *);

struct FrameConfiguration {
    void *heap, *context;
    unsigned reserved8;
    void *archive, *data, *options;
    Byte complete;
};
struct FrameViewArguments {
    void *render, *data, *first, *second, *reserved16, *context, *archive;
};
struct FrameState {
    const void *methods;
    unsigned phase;
    Byte reserved8[16];
    unsigned timer;
    FrameConfiguration *configuration;
    void *render, *heap, *view, *frame;
    Byte state, reserved49[3];
    void *archive;
    Byte ready, reserved57[3];
    FrameViewArguments view_arguments;
};
struct FirstArchiveRequest {
    unsigned reserved0, id;
    Byte type, padding9[3];
    void *first_heap;
    Byte mode, padding17[3];
    void *second_heap;
    Byte reserved24, reserved25, asynchronous, reserved27;
    unsigned reserved28, reserved32, reserved36, reserved40;
};
struct DataArchiveRequest {
    unsigned reserved0, id, reserved8;
    Byte mode, type, padding14[2];
    void **output;
    unsigned reserved20, reserved24;
    void *heap;
    unsigned alignment;
    void *allocator;
    unsigned reserved40;
    Byte reserved44, padding45[3];
    unsigned reserved48, reserved52, reserved56;
};
struct FinalArchiveRequest {
    unsigned reserved0, id;
    Byte type, padding9[3];
    void *heap;
    Byte asynchronous, padding17[3];
    unsigned reserved20, reserved24;
};
struct DirectActor {
    Byte padding[25], slot;
};
struct DirectSelector {
    const void *methods;
    void *battle, *roster;
    unsigned used[4];
};
struct DirectRule {
    Byte kind, reserved[3];
    int limit;
    const void *data;
};
struct DirectRuleTable {
    unsigned header;
    DirectRule rules[4];
};

extern "C" {
void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
void *cro_target_Battle_createheap_000270(void *, int, unsigned, unsigned, unsigned, unsigned);
void *cro_target_Battle_allocate_000210(unsigned, void *);
void *cro_target_Battle_construct_0006f0(void *);
void cro_target_Battle_prepare_0006f8(void *, void *, void *, unsigned, unsigned);
void cro_target_Battle_phase_079558(FrameState *, unsigned);
void cro_target_Battle_update_000700(void *);
void cro_target_Battle_stop_000710(void *);
int cro_target_Battle_done_09b554(void *);
void cro_target_Battle_releasearchive_000288(void *);
void cro_target_Battle_releaseheap_000268(void *);
int cro_target_Battle_frameready_09b728(void *);
void cro_target_Battle_bindframe_000720(void *, void *);
void cro_target_Battle_requestfirst_000728(void *, const FirstArchiveRequest *);
int cro_target_Battle_pollfirst_000730(void *, unsigned);
void cro_target_Battle_requestdata_000738(void *, const DataArchiveRequest *);
int cro_target_Battle_polldata_000740(void *, void **);
void cro_target_Battle_requestfinal_000748(void *, const FinalArchiveRequest *);
int cro_target_Battle_pollfinal_000750(void *, unsigned);
void *cro_target_Battle_constructview_098e60(void *, const FrameViewArguments *);
void cro_target_Battle_viewstate_000708(void *, unsigned);
void *cro_target_Battle_constructframe_000758(void *, void *, unsigned, unsigned);
extern const Byte cro_address_Battle_030d28[];
extern const Byte cro_address_Battle_031130[4], cro_address_Battle_031134[4];
unsigned cro_target_Battle_mapgroup_088408(unsigned, unsigned, unsigned);
unsigned cro_target_Battle_othergroup_08a280(void *, unsigned);
unsigned cro_target_Battle_othercount_0916ac(void *, unsigned);
unsigned cro_target_Battle_groupmember_07acb4(void *, unsigned, unsigned);
DirectActor *cro_target_Battle_actor_08d1f0(void *, unsigned);
int cro_target_Battle_fainted_091660(DirectActor *);
int cro_target_Battle_restricted_079838(DirectActor *, unsigned);
int cro_target_Battle_partyblocked_0915e4(DirectActor *);
int cro_target_Battle_switchblocked_0863a0(DirectActor *);
int cro_target_Battle_condition_0907fc(DirectActor *, unsigned);
unsigned cro_target_Battle_mapmode_089af8(unsigned, unsigned);
unsigned cro_target_Battle_modecount_07ad60(unsigned, unsigned);
void *cro_target_Battle_party_0916f0(void *, unsigned);
DirectActor *cro_target_Battle_partymember_091690(void *, unsigned);
unsigned cro_target_Battle_modeslot_07acbc(unsigned, unsigned, unsigned);
const DirectRuleTable *cro_target_Battle_directrules_0ddb58(void *);
int cro_target_Battle_stat_0903c4(DirectActor *, unsigned);
void cro_target_Battle_copydirectrule_000760(void *, const void *);
}

// CRO file offset 0x3055c. Construct the frame resource owner and initialize its heap.
extern "C" void battle_initialize_frame_resources(FrameState *state, FrameConfiguration *configuration)
{
    if (!configuration)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    state->configuration = configuration;
    configuration->complete = 0;
    state->heap = cro_target_Battle_createheap_000270(state->configuration->heap, -2, 4096, 0, 0, 0);
    void *render = cro_target_Battle_allocate_000210(36, state->heap);
    if (render)
        render = cro_target_Battle_construct_0006f0(render);
    state->render = render;
    cro_target_Battle_prepare_0006f8(render, state->configuration->heap, state->configuration->context, 204800, 0x89800);
    cro_target_Battle_phase_079558(state, 1);
}

// CRO file offset 0x30610. Advance the frame resource state as its assets become available.
extern "C" unsigned battle_update_frame_resource_state(FrameState *state)
{
    if (state->state == 1)
        cro_target_Battle_phase_079558(state, 2);
    if (state->state != 2 || state->ready) {
        if (state->state == 2)
            cro_target_Battle_phase_079558(state, 3);
        if (state->state != 3 || field<Byte>(state->view, 160) == 2) {
            if (state->state == 3)
                cro_target_Battle_phase_079558(state, 4);
            if (state->state != 5 || field<Byte>(state->view, 160) == 4) {
                if (state->state == 5)
                    cro_target_Battle_phase_079558(state, 6);
                if (state->state == 6) {
                    state->configuration->complete = 1;
                    return 2;
                }
            }
        }
    }
    if (!state->view)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    cro_target_Battle_update_000700(state->view);
    return 0;
}

// CRO file offset 0x3075c. Poll teardown and release the completed frame resources.
extern "C" unsigned battle_release_frame_resources(FrameState *state)
{
    state->configuration->complete = 1;
    unsigned phase = state->phase;
    switch (phase) {
    case 0:
        cro_target_Battle_stop_000710(state->frame);
        phase = 1;
        // fall through
    case 1: {
        bool done = cro_target_Battle_done_09b554(state->frame) != 0;
        void *view = state->view;
        if (field<ResourceValue>(field<void *>(view, 0), 68)(view) || !done)
            break;
    }
        // fall through
    case 2:
        if (state->frame) {
            void *frame = state->frame;
            field<ResourceRelease>(field<void *>(frame, 0), 24)(frame);
            state->frame = 0;
        }
        if (state->view) {
            void *view = state->view;
            field<ResourceRelease>(field<void *>(view, 0), 24)(view);
            state->view = 0;
        }
        if (state->archive) {
            cro_target_Battle_releasearchive_000288(state->archive);
            state->archive = 0;
        }
        if (state->render) {
            void *render = state->render;
            field<ResourceRelease>(field<void *>(render, 0), 4)(render);
            state->render = 0;
        }
        cro_target_Battle_releaseheap_000268(state->heap);
        return 2;
    }
    state->phase = phase;
    return 0;
}

// CRO file offset 0x30878. Load the frame archives, construct their views and finish the initialization.
extern "C" unsigned battle_load_frame_resources(FrameState *state)
{
    if (!state->render)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration->data)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration->archive)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    unsigned phase = state->phase;
    void *archive = state->configuration->archive;
    if (state->state != 1) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        state->phase = phase;
        return 0;
    }
    if (phase == 0) {
        FirstArchiveRequest request;
        request.reserved0 = 0;
        request.id = 67;
        request.type = 16;
        request.first_heap = 0;
        request.mode = 255;
        request.second_heap = 0;
        request.reserved24 = 0;
        request.reserved25 = 0;
        request.asynchronous = 1;
        request.reserved28 = 0;
        request.reserved32 = 0;
        request.reserved36 = 0;
        request.reserved40 = 0;
        void *heap = field<void *>(state->render, 8);
        request.first_heap = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        heap = field<void *>(state->render, 8);
        request.second_heap = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        cro_target_Battle_requestfirst_000728(archive, &request);
        phase = 1;
    }
    if (phase == 1) {
        if (!cro_target_Battle_pollfirst_000730(archive, 67)) {
            state->phase = phase;
            return 0;
        }
        phase = 2;
    }
    if (phase == 2) {
        DataArchiveRequest request;
        request.reserved0 = 0;
        request.id = 67;
        request.reserved8 = 0;
        request.mode = 255;
        request.type = 16;
        request.output = &state->archive;
        request.reserved20 = 0;
        request.reserved24 = 0;
        request.heap = 0;
        request.alignment = 4;
        request.allocator = 0;
        request.reserved40 = 0;
        request.reserved44 = 0;
        request.reserved48 = 0;
        request.reserved52 = 0;
        request.reserved56 = 0;
        request.heap = field<void *>(state->render, 8);
        void *heap = field<void *>(state->render, 8);
        request.allocator = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        request.alignment = 128;
        cro_target_Battle_requestdata_000738(archive, &request);
        phase = 3;
    }
    if (phase == 3) {
        if (!cro_target_Battle_polldata_000740(archive, &state->archive)) {
            state->phase = phase;
            return 0;
        }
        phase = 4;
    }
    if (phase == 4) {
        FinalArchiveRequest request;
        request.reserved0 = 0;
        request.id = 67;
        request.type = 16;
        request.heap = 0;
        request.asynchronous = 1;
        request.reserved20 = 0;
        request.reserved24 = 0;
        void *heap = field<void *>(state->render, 8);
        request.heap = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        cro_target_Battle_requestfinal_000748(archive, &request);
        phase = 5;
    }
    if (phase == 5) {
        if (!cro_target_Battle_pollfinal_000750(archive, 67)) {
            state->phase = phase;
            return 0;
        }
        phase = 6;
    }
    if (phase == 6) {
        state->view_arguments.archive = state->archive;
        state->view_arguments.data = state->configuration->data;
        state->view_arguments.render = state->render;
        state->view_arguments.context = &state->timer;
        state->view_arguments.first = field<void *>(state->configuration->options, 4);
        state->view_arguments.second = field<void *>(state->configuration->options, 88);
        void *view = cro_target_Battle_allocate_000210(176, field<void *>(state->render, 8));
        if (view)
            view = cro_target_Battle_constructview_098e60(view, &state->view_arguments);
        state->view = view;
        if (!view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_viewstate_000708(state->view, 0);
        FrameConfiguration *configuration = state->configuration;
        void *render = state->render;
        void *loaded = state->archive;
        void *data = configuration->data;
        float archive_bits = field<float>(configuration, 12);
        void *first = field<void *>(configuration->options, 4);
        void *second = field<void *>(configuration->options, 88);
        void *frame = cro_target_Battle_allocate_000210(184, field<void *>(render, 8));
        if (frame) {
            frame = cro_target_Battle_constructframe_000758(frame, render, 0, 0);
            field<const void *>(frame, 0) = cro_address_Battle_030d28;
            for (unsigned i = 0; i < 6; ++i)
                field<unsigned>(frame, 128 + i * 4) = 0;
            if (!loaded) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!data) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!render) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!first) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!second) cro_target_Battle_assert_000188(0, 0, 0, 0);
            field<Byte>(frame, 176) = 0;
            field<unsigned>(frame, 152) = 0;
            field<unsigned>(frame, 156) = 0;
            field<unsigned>(frame, 168) = 0;
            field<unsigned>(frame, 172) = 0;
            field<unsigned>(frame, 180) = 0;
            field<unsigned>(frame, 164) = 0;
            field<Byte>(frame, 177) = 0;
            field<Byte>(frame, 160) = 0;
            field<Byte>(frame, 161) = 0;
            field<void *>(frame, 128) = loaded;
            field<void *>(frame, 132) = data;
            field<float>(frame, 136) = archive_bits;
            field<void *>(frame, 140) = render;
            field<void *>(frame, 144) = first;
            field<void *>(frame, 148) = second;
        }
        state->frame = frame;
        phase = 7;
    }
    if (phase == 7 && cro_target_Battle_frameready_09b728(state->frame)) {
        cro_target_Battle_bindframe_000720(state->view, state->frame);
        return 2;
    }
    state->phase = phase;
    return 0;
}

// CRO file offset 0x310a4. Resolve the opposing participant position for the battle mode.
extern "C" unsigned battle_resolve_opposing_position(unsigned mode, unsigned position)
{
    switch (mode) {
    case 1:
        return cro_target_Battle_mapgroup_088408(1, position, (position >> 1) ^ 1);
    case 2:
    case 3: {
        const Byte *table;
        if (mode == 2)
            table = cro_address_Battle_031130;
        else
            table = cro_address_Battle_031134;
        if (position >= 4) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            return position;
        }
        return table[position];
    }
    default:
        return cro_target_Battle_mapgroup_088408(0, position, 0);
    }
}

// CRO file offset 0x311d0. Identify a direct replacement target and apply its selected priority rule.
extern "C" void battle_select_direct_participant(DirectSelector *selector, unsigned group,
    Byte *accepted, Byte *replaced, Byte *slot, Byte *target_group, Byte *replacement, void *output)
{
    *accepted = 0;
    *replaced = 0;
    *target_group = 4;
    *slot = 31;
    *replacement = 4;
    unsigned other = cro_target_Battle_othergroup_08a280(selector->battle, group);
    unsigned count = cro_target_Battle_othercount_0916ac(selector->battle, group);
    unsigned chosen = 4;
    for (unsigned i = 0; i < count; ++i) {
        unsigned candidate = cro_target_Battle_groupmember_07acb4(selector->battle, other, Byte(i));
        DirectActor *actor = cro_target_Battle_actor_08d1f0(selector->roster, candidate);
        if (actor && !cro_target_Battle_fainted_091660(actor)) {
            if (chosen != 4)
                return;
            chosen = candidate;
        }
    }
    if (chosen == 4)
        return;
    DirectActor *actor = cro_target_Battle_actor_08d1f0(selector->roster, chosen);
    if (!actor || cro_target_Battle_restricted_079838(actor, 1) ||
        cro_target_Battle_partyblocked_0915e4(actor) || cro_target_Battle_switchblocked_0863a0(actor) ||
        cro_target_Battle_condition_0907fc(actor, 34))
        return;
    unsigned mapped = cro_target_Battle_mapmode_089af8(3, group);
    count = cro_target_Battle_modecount_07ad60(3, mapped);
    void *party = cro_target_Battle_party_0916f0(selector->roster, group);
    for (unsigned i = 0; i < count; ++i) {
        DirectActor *member = cro_target_Battle_partymember_091690(party, Byte(i));
        if (member && !cro_target_Battle_fainted_091660(member))
            continue;
        unsigned position = cro_target_Battle_modeslot_07acbc(3, mapped, Byte(i));
        if (position == 4)
            return;
        const DirectRuleTable *table = cro_target_Battle_directrules_0ddb58(selector->battle);
        for (int j = 0; j < 4; ++j) {
            const DirectRule &rule = table->rules[j];
            if (rule.limit > 0 && static_cast<unsigned>(rule.limit) <= selector->used[j])
                continue;
            if (rule.kind == 2) {
                unsigned health = cro_target_Battle_stat_0903c4(actor, 13);
                int maximum = cro_target_Battle_stat_0903c4(actor, 14);
                if (health >= static_cast<unsigned>(maximum * 2 / 3))
                    continue;
            } else if (rule.kind != 1) {
                continue;
            }
            if (!rule.data) {
                cro_target_Battle_assert_000188(0, 0, 0, 0);
                return;
            }
            cro_target_Battle_copydirectrule_000760(output, rule.data);
            ++selector->used[j];
            *accepted = 1;
            *target_group = chosen;
            *slot = actor->slot;
            *replaced = 1;
            *replacement = position;
            return;
        }
        return;
    }
}


extern "C" unsigned battle_stage_load_frame_resources(FrameState *incoming_state)
{
    FrameState *state = incoming_state;
    __schedule_barrier();

    if (!state->render)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration->data)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!state->configuration->archive)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    unsigned phase = state->phase;
    void *archive = state->configuration->archive;
    if (state->state != 1) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        state->phase = phase;
        return 0;
    }
    if (phase == 0) {
        FirstArchiveRequest request;
        request.reserved0 = 0;
        request.id = 67;
        request.type = 16;
        request.first_heap = 0;
        request.mode = 255;
        request.second_heap = 0;
        request.reserved24 = 0;
        request.reserved25 = 0;
        request.asynchronous = 1;
        request.reserved28 = 0;
        request.reserved32 = 0;
        request.reserved36 = 0;
        request.reserved40 = 0;
        void *heap = field<void *>(state->render, 8);
        request.first_heap = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        heap = field<void *>(state->render, 8);
        request.second_heap = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        cro_target_Battle_requestfirst_000728(archive, &request);
        phase = 1;
    }
    if (phase == 1) {
        if (!cro_target_Battle_pollfirst_000730(archive, 67)) {
            state->phase = phase;
            return 0;
        }
        phase = 2;
    }
    if (phase == 2) {
        DataArchiveRequest request;
        request.reserved0 = 0;
        request.id = 67;
        request.reserved8 = 0;
        request.mode = 255;
        request.type = 16;
        request.output = &state->archive;
        request.reserved20 = 0;
        request.reserved24 = 0;
        request.heap = 0;
        request.alignment = 4;
        request.allocator = 0;
        request.reserved40 = 0;
        request.reserved44 = 0;
        request.reserved48 = 0;
        request.reserved52 = 0;
        request.reserved56 = 0;
        request.heap = field<void *>(state->render, 8);
        void *heap = field<void *>(state->render, 8);
        request.allocator = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        request.alignment = 128;
        cro_target_Battle_requestdata_000738(archive, &request);
        phase = 3;
    }
    if (phase == 3) {
        if (!cro_target_Battle_polldata_000740(archive, &state->archive)) {
            state->phase = phase;
            return 0;
        }
        phase = 4;
    }
    if (phase == 4) {
        FinalArchiveRequest request;
        request.reserved0 = 0;
        request.id = 67;
        request.type = 16;
        request.heap = 0;
        request.asynchronous = 1;
        request.reserved20 = 0;
        request.reserved24 = 0;
        void *heap = field<void *>(state->render, 8);
        request.heap = field<ResourceQuery>(field<void *>(heap, 0), 52)(heap);
        cro_target_Battle_requestfinal_000748(archive, &request);
        phase = 5;
    }
    if (phase == 5) {
        if (!cro_target_Battle_pollfinal_000750(archive, 67)) {
            state->phase = phase;
            return 0;
        }
        phase = 6;
    }
    if (phase == 6) {
        state->view_arguments.archive = state->archive;
        state->view_arguments.data = state->configuration->data;
        state->view_arguments.render = state->render;
        state->view_arguments.context = &state->timer;
        state->view_arguments.first = field<void *>(state->configuration->options, 4);
        state->view_arguments.second = field<void *>(state->configuration->options, 88);
        void *view = cro_target_Battle_allocate_000210(176, field<void *>(state->render, 8));
        if (view)
            view = cro_target_Battle_constructview_098e60(view, &state->view_arguments);
        state->view = view;
        if (!view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_viewstate_000708(state->view, 0);
        FrameConfiguration *configuration = state->configuration;
        void *render = state->render;
        void *loaded = state->archive;
        void *data = configuration->data;
        float archive_bits = field<float>(configuration, 12);
        void *first = field<void *>(configuration->options, 4);
        void *second = field<void *>(configuration->options, 88);
        void *frame = cro_target_Battle_allocate_000210(184, field<void *>(render, 8));
        if (frame) {
            frame = cro_target_Battle_constructframe_000758(frame, render, 0, 0);
            field<const void *>(frame, 0) = cro_address_Battle_030d28;
            for (unsigned i = 0; i < 6; ++i)
                field<unsigned>(frame, 128 + i * 4) = 0;
            if (!loaded) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!data) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!render) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!first) cro_target_Battle_assert_000188(0, 0, 0, 0);
            if (!second) cro_target_Battle_assert_000188(0, 0, 0, 0);
            field<Byte>(frame, 176) = 0;
            field<unsigned>(frame, 152) = 0;
            field<unsigned>(frame, 156) = 0;
            field<unsigned>(frame, 168) = 0;
            field<unsigned>(frame, 172) = 0;
            field<unsigned>(frame, 180) = 0;
            field<unsigned>(frame, 164) = 0;
            field<Byte>(frame, 177) = 0;
            field<Byte>(frame, 160) = 0;
            field<Byte>(frame, 161) = 0;
            field<void *>(frame, 128) = loaded;
            field<void *>(frame, 132) = data;
            field<float>(frame, 136) = archive_bits;
            field<void *>(frame, 140) = render;
            field<void *>(frame, 144) = first;
            field<void *>(frame, 148) = second;
        }
        state->frame = frame;
        phase = 7;
    }
    if (phase == 7 && cro_target_Battle_frameready_09b728(state->frame)) {
        cro_target_Battle_bindframe_000720(state->view, state->frame);
        return 2;
    }
    state->phase = phase;
    return 0;
}
