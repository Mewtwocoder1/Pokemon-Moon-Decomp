#include "../../../seq_editor_imports.hpp"

#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;
typedef unsigned short Half;
struct LifecycleResource;
struct LifecycleResourceMethods {
    void *reserved;
    void (*release)(LifecycleResource *);
    void (*close)(LifecycleResource *);
    unsigned (*ready)(LifecycleResource *);
};
struct LifecycleResource { LifecycleResourceMethods *methods; };
struct LifecycleParticipant { Byte reserved[25]; Byte slot; Byte unknown[542]; Byte move_count; };
struct LifecycleFormation { Byte reserved[2660]; Byte mode; };
struct LifecycleQuery { Byte reserved[44]; unsigned score; };

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_deallocate_000208(void *);
extern "C" void *cro_target_Battle_allocaterender_000210(unsigned, void *);
extern "C" Byte *cro_target_Battle_initializeview_047590(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewstate_08a288(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewqueue_0501b0(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewcounter_049eb0(Byte *);
extern "C" Byte *cro_target_Battle_initializeparticipantrecords_0b40a8(Byte *);
extern "C" Byte *cro_target_Battle_constructviewrecords_000238(Byte *, const void *, unsigned, unsigned);
extern "C" Byte *cro_target_Battle_initializeviewbase_0003e0(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewevent_0dc200(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewlistener_0dc298(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewlist_00206c(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewstatus_050498(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewresult_049e30(Byte *);
extern "C" Byte *cro_target_Battle_initializeviewtail_0474a4(Byte *);
extern "C" const Byte cro_address_Battle_026678[];
extern "C" void *cro_target_Battle_constructviewresource_02cea8(void *);
extern "C" unsigned cro_target_Battle_checkviewresource_0dd59c(void *);
extern "C" unsigned cro_target_Battle_checkalternateviewresource_0dd4fc(void *);
extern "C" unsigned cro_target_Battle_getalternateviewparameter_0ddbf0(void *);
extern "C" void *cro_target_Battle_constructprimaryview_0314f8(void *, void *, void *);
extern "C" void *cro_target_Battle_constructalternateview_02b134(void *, void *, void *, unsigned);
extern "C" void *cro_target_Battle_constructviewcontainer_0003e8(void *, void *);
extern "C" void cro_target_Battle_initializeviewselection_01294c(void *);

// CRO file offset 0x26498. Initialize the participant view and construct its optional resources.
extern "C" Byte *battle_initialize_participant_view_lifecycle(Byte *storage, void *owner, void *configuration, Byte *context, float weight, void *heap)
{
    Byte *base = cro_target_Battle_initializeview_047590(storage + 3508);
    base = cro_target_Battle_initializeviewstate_08a288(base + 24);
    base = cro_target_Battle_initializeviewqueue_0501b0(base + 16);
    base = cro_target_Battle_initializeviewcounter_049eb0(base + 28) - 3576;
    const unsigned zero = 0;
    cro::field<unsigned>(base, 3584) = zero;
    cro::field<unsigned>(base, 3588) = zero;
    base = cro_target_Battle_initializeparticipantrecords_0b40a8(base + 4192);
    base = cro_target_Battle_constructviewrecords_000238(base + 84, cro_address_Battle_026678, 496, 5);
    base = cro_target_Battle_initializeviewbase_0003e0(base + 3092);
    base = cro_target_Battle_initializeviewevent_0dc200(base + 40);
    base = cro_target_Battle_initializeviewlistener_0dc298(base + 52);
    base = cro_target_Battle_initializeviewlist_00206c(base + 700);
    base = cro_target_Battle_initializeviewstatus_050498(base + 340);
    base = cro_target_Battle_initializeviewresult_049e30(base + 16);
    base = cro_target_Battle_initializeviewtail_0474a4(base + 896) - 9412;
    cro::field<void *>(base, 0) = owner;
    cro::field<void *>(base, 4) = configuration;
    cro::field<void *>(base, 8) = context;
    cro::field<Byte>(base, 3644) = zero;
    cro::field<unsigned>(base, 20) = zero;
    cro::field<Byte>(base, 24) = zero;
    cro::field<float>(base, 12) = weight;
    cro::field<void *>(base, 16) = heap;
    cro::field<void *>(base, 28) = context + 328;
    void *resource = cro_target_Battle_allocaterender_000210(196, heap);
    if (resource)
        resource = cro_target_Battle_constructviewresource_02cea8(resource);
    cro::field<void *>(base, 3596) = resource;
    if (cro_target_Battle_checkviewresource_0dd59c(configuration)) {
        void *primary = cro_target_Battle_allocaterender_000210(28, heap);
        if (primary)
            primary = cro_target_Battle_constructprimaryview_0314f8(primary, configuration, context);
        cro::field<void *>(base, 3588) = primary;
    } else if (cro_target_Battle_checkalternateviewresource_0dd4fc(configuration)) {
        void *alternate = cro_target_Battle_allocaterender_000210(2552, heap);
        if (alternate)
            alternate = cro_target_Battle_constructalternateview_02b134(alternate, configuration, context, cro_target_Battle_getalternateviewparameter_0ddbf0(configuration));
        cro::field<void *>(base, 3584) = alternate;
    }
    cro::field<Byte>(base, 3600) = 4;
    cro::field<Byte>(base, 3601) = 31;
    cro::field<Byte>(base, 3602) = 4;
    cro::field<Byte>(base, 3603) = 4;
    cro::field<Byte>(base, 3608) = zero;
    cro::field<void *>(base, 3604) = 0;
    if (cro::field<void *>(base, 3584) || cro::field<void *>(base, 3588)) {
        void *container = cro_target_Battle_allocaterender_000210(16, heap);
        if (container)
            container = cro_target_Battle_constructviewcontainer_0003e8(container, heap);
        cro::field<void *>(base, 3604) = container;
    }
    cro_target_Battle_initializeviewselection_01294c(base);
    return base;
}

struct LifecycleSelectionPacket {
    const void *methods;
    void *context;
    Byte reserved[2], selection, padding;
    unsigned unused;
    LifecycleFormation *formation;
    void *group;
    LifecycleParticipant *participant;
    void *buffer;
    void *query_context;
    LifecycleQuery *query;
    void *view;
    Half limit, pad;
    unsigned score, phase;
    Byte complete;
};
struct LifecycleCandidateRequest {
    void *context, *query_context;
    Byte selection;
    Byte padding[3];
    void *view;
    LifecycleParticipant *participant;
    void *position;
    Byte flags, reserved;
    Half first_limit, second_limit, pad;
    void *candidate;
};
extern "C" unsigned cro_target_Battle_selectionexhausted_07c938(void *);
extern "C" unsigned cro_target_Battle_resolvecandidategroup_090864(LifecycleFormation *, void *, unsigned);
extern "C" unsigned cro_target_Battle_resolvecandidateindex_090850(LifecycleFormation *, unsigned, unsigned);
extern "C" void *cro_target_Battle_readcandidateposition_08d1f0(void *, unsigned);
extern "C" void cro_target_Battle_startcandidatequery_07c8fc(LifecycleQuery *, const LifecycleCandidateRequest *);
extern "C" unsigned cro_target_Battle_pollcandidatequery_07c7f4(LifecycleQuery *);
extern "C" void cro_target_Battle_advanceselection_07c764(void *);

// CRO file offset 0x267e4. Advance the selection packet through its query phases.
extern "C" void battle_update_participant_selection_packet(LifecycleSelectionPacket *packet)
{
    const unsigned zero = 0;
    const unsigned finished = 3;
    switch (packet->phase) {
    case 0: {
        if (cro_target_Battle_selectionexhausted_07c938(packet)) {
            packet->phase = finished;
            return;
        }
        unsigned group = cro_target_Battle_resolvecandidategroup_090864(packet->formation, packet->group, packet->participant->slot);
        const unsigned index = cro_target_Battle_resolvecandidateindex_090850(packet->formation, group, 0);
        LifecycleCandidateRequest request;
        request.flags = zero;
        request.participant = 0;
        request.position = 0;
        request.first_limit = zero;
        request.second_limit = zero;
        request.candidate = 0;
        request.context = packet->context;
        request.query_context = packet->query_context;
        request.selection = packet->selection;
        request.view = packet->view;
        request.second_limit = packet->limit;
        request.participant = packet->participant;
        request.position = cro_target_Battle_readcandidateposition_08d1f0(packet->group, index);
        cro_target_Battle_startcandidatequery_07c8fc(packet->query, &request);
        ++packet->phase;
        return;
    }
    case 1:
        if (cro_target_Battle_pollcandidatequery_07c7f4(packet->query)) {
            packet->score += packet->query->score;
            ++packet->phase;
        }
        return;
    case 2:
        cro_target_Battle_advanceselection_07c764(packet);
        packet->phase = zero;
        return;
    case 3:
        packet->complete = 1;
        return;
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        packet->phase = finished;
    }
}

extern "C" const Byte cro_address_Battle_026ac0[], cro_address_Battle_027614[];
// CRO file offset 0x26a48. Destroy the selection packet and all its owned query resources.
extern "C" void battle_destroy_participant_selection_packet(LifecycleSelectionPacket *packet)
{
    packet->methods = cro_address_Battle_026ac0;
    if (packet->buffer) {
        cro_target_Battle_deallocate_000208(packet->buffer);
        packet->buffer = 0;
    }
    LifecycleResource *query = reinterpret_cast<LifecycleResource *>(packet->query);
    if (query) {
        query->methods->release(query);
        packet->query = 0;
    }
    LifecycleResource *view = static_cast<LifecycleResource *>(packet->view);
    if (view) {
        view->methods->release(view);
        packet->view = 0;
    }
    cro_target_Battle_deallocate_000208(packet);
}

struct LifecycleAlternatePacket {
    const void *methods;
    Byte reserved[32];
    void *buffer;
    void *group;
    LifecycleResource *query, *view;
};

// CRO file offset 0x2759c. Destroy the alternate participant query packet.
extern "C" void battle_destroy_alternate_participant_packet(LifecycleAlternatePacket *packet)
{
    packet->methods = cro_address_Battle_027614;
    if (packet->buffer) {
        cro_target_Battle_deallocate_000208(packet->buffer);
        packet->buffer = 0;
    }
    if (packet->query) {
        packet->query->methods->release(packet->query);
        packet->query = 0;
    }
    if (packet->view) {
        packet->view->methods->release(packet->view);
        packet->view = 0;
    }
    cro_target_Battle_deallocate_000208(packet);
}

struct LifecycleWorker {
    LifecycleResourceMethods *methods;
    void *context;
    Byte reserved_008[2], selection, padding;
    unsigned unknown;
    LifecycleFormation *formation;
    void *group, *source;
    LifecycleParticipant *actor, *target;
    void *buffer, *view;
    LifecycleQuery *query;
    void *model;
    Byte reserved_034, source_index, source_group, target_group, move_index, reserved_039;
    Half move, variant, reserved_03e;
    unsigned phase;
    unsigned scores[4][4];
    Byte statuses[4][4];
    Byte enabled_moves[4];
    Byte reserved_098[30], candidate_index, alternate;
    Byte padding_0b8[2], complete;
};
extern "C" void cro_target_Battle_resetparticipantselection_07c970(void *);
extern "C" void cro_target_Battle_finalizeparticipantselection_026ffc(void *);
extern "C" unsigned cro_target_Battle_getformationgroup_07c668(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getparticipantmove_091068(LifecycleParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_unavailableparticipant_091660(LifecycleParticipant *);
extern "C" LifecycleParticipant *cro_target_Battle_getworkerparticipant_08d1f0(void *);
extern "C" void cro_target_Battle_bindparticipantmodel_049f60(void *, LifecycleParticipant *);
extern "C" unsigned cro_target_Battle_countotherformationmembers_0916ac(LifecycleFormation *, unsigned);
extern "C" unsigned cro_target_Battle_countformationmembers_00ef7c(LifecycleFormation *, unsigned);
extern "C" unsigned cro_target_Battle_countactiveformationmembers_07ad24(LifecycleFormation *, unsigned);

static __forceinline void lifecycle_start_worker_query(LifecycleWorker *worker)
{
    worker->move = cro_target_Battle_getparticipantmove_091068(worker->actor, worker->move_index);
    cro_target_Battle_bindparticipantmodel_049f60(worker->model, worker->target);
    LifecycleCandidateRequest request;
    request.flags = 0;
    request.participant = 0;
    request.position = 0;
    request.first_limit = 0;
    request.second_limit = 0;
    request.candidate = 0;
    request.context = worker->context;
    request.query_context = worker->view;
    request.selection = worker->selection;
    request.view = worker->model;
    request.participant = worker->actor;
    request.position = worker->target;
    request.flags = worker->move_index;
    request.first_limit = worker->move;
    request.second_limit = worker->variant;
    cro_target_Battle_startcandidatequery_07c8fc(worker->query, &request);
    worker->phase = 6;
}

static __forceinline void lifecycle_poll_worker_query(LifecycleWorker *worker)
{
    if (!cro_target_Battle_pollcandidatequery_07c7f4(worker->query))
        return;
    if (worker->move_index >= 4 || worker->target_group >= 4) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    } else {
        worker->statuses[worker->target_group][worker->move_index] = 0;
        worker->scores[worker->target_group][worker->move_index] += worker->query->score;
    }
    worker->phase = 8;
}

// CRO file offset 0x26b64. Evaluate the participant candidates through the worker phases.
extern "C" void battle_update_participant_candidate_worker(LifecycleWorker *worker)
{
    const unsigned phase = worker->phase;
    switch (phase) {
    case 0: {
        unsigned index = 0;
        #pragma unroll(1)
        do {
            worker->scores[index][0] = 100; worker->statuses[index][0] = 1;
            worker->scores[index][1] = 100; worker->statuses[index][1] = 1;
            worker->scores[index][2] = 100; worker->statuses[index][2] = 1;
            worker->scores[index][3] = 100; worker->statuses[index][3] = 1;
            ++index;
        } while (index < 4);
        cro_target_Battle_resetparticipantselection_07c970(worker);
        worker->phase = 1;
        return;
    }
    case 2:
        cro_target_Battle_advanceselection_07c764(worker);
        worker->phase = 1;
        // fall through
    case 1:
        if (cro_target_Battle_selectionexhausted_07c938(worker)) {
            worker->phase = 9;
            return;
        }
        worker->candidate_index = 0;
        worker->move_index = 0;
        worker->alternate = 0;
        worker->phase = 3;
        // fall through
    case 3: {
        unsigned target_group;
        if (worker->alternate)
            target_group = cro_target_Battle_getformationgroup_07c668(worker->formation->mode, worker->source_group, worker->candidate_index);
        else
            target_group = cro_target_Battle_resolvecandidateindex_090850(worker->formation, worker->source_group, worker->candidate_index);
        worker->target_group = target_group;
        worker->move = cro_target_Battle_getparticipantmove_091068(worker->actor, worker->move_index);
        unsigned move_index = worker->move_index;
        if (!worker->enabled_moves[move_index]) {
            worker->phase = 7;
            return;
        }
        if (move_index >= 4 || worker->target_group >= 4)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        else if (worker->statuses[worker->target_group][move_index] == 2 &&
            !worker->scores[worker->target_group][move_index]) {
            worker->phase = 8;
            return;
        }
        if (worker->source_group != worker->target_group) {
            worker->target = cro_target_Battle_getworkerparticipant_08d1f0(worker->source);
            if (!cro_target_Battle_unavailableparticipant_091660(worker->target)) {
                worker->phase = 4;
                lifecycle_start_worker_query(worker);
                lifecycle_poll_worker_query(worker);
                return;
            }
        }
        if (worker->move_index < 4 && worker->target_group < 4) {
            worker->statuses[worker->target_group][worker->move_index] = 2;
            worker->scores[worker->target_group][worker->move_index] = 0;
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
        worker->phase = 8;
        return;
    }
    case 4:
        lifecycle_start_worker_query(worker);
        // fall through
    case 6:
        lifecycle_poll_worker_query(worker);
        return;
    case 8: {
        unsigned count;
        const unsigned mode = worker->formation->mode;
        if (mode == 2)
            count = cro_target_Battle_countformationmembers_00ef7c(worker->formation, worker->source_index);
        else if (worker->alternate)
            count = cro_target_Battle_countotherformationmembers_0916ac(worker->formation, worker->source_index);
        else
            count = cro_target_Battle_countactiveformationmembers_07ad24(worker->formation, worker->source_index);
        if (++worker->candidate_index < count) {
            worker->phase = 3;
        } else if (!worker->alternate && worker->formation->mode != 0 && worker->formation->mode != 2) {
            worker->alternate = 1;
            worker->candidate_index = 0;
            worker->phase = 3;
        } else {
            worker->phase = 7;
        }
        return;
    }
    case 7:
        worker->candidate_index = 0;
        ++worker->move_index;
        worker->alternate = 0;
        worker->phase = worker->actor->move_count <= worker->move_index ? 2 : 3;
        return;
    case 9:
        cro_target_Battle_finalizeparticipantselection_026ffc(worker);
        worker->complete = 1;
        return;
    default:
        return;
    }
}

extern "C" void cro_target_Battle_updatecandidateworker_026b64(LifecycleWorker *);
// CRO file offset 0x26b34. Advance the worker when its virtual readiness check permits it.
extern "C" void battle_poll_participant_candidate_worker(LifecycleWorker *worker)
{
    if (!worker->methods->ready(reinterpret_cast<LifecycleResource *>(worker)))
        cro_target_Battle_updatecandidateworker_026b64(worker);
}

extern "C" void *cro_target_Battle_getviewgroup_07c118(void *, unsigned);
extern "C" unsigned cro_target_Battle_readgroupmember_080a10(void *, unsigned);
extern "C" void *cro_target_Battle_getrostergroup_0916f0(void *, unsigned);
extern "C" unsigned cro_target_Battle_sumgroupvalues_07c0c8(void *);
extern "C" void cro_target_Battle_clearviewgroup_07c088(void *);
extern "C" LifecycleParticipant *cro_target_Battle_readgroupmember_091690(void *, unsigned);
extern "C" unsigned cro_target_Battle_getslotindex_07c298(unsigned);
extern "C" unsigned cro_target_Battle_readparticipantvalue_0903c4(LifecycleParticipant *, unsigned);
extern "C" LifecycleParticipant *cro_target_Battle_getselectedparticipant_09167c(void *, unsigned, unsigned);
struct LifecycleRosterSnapshot {
    Byte group_ids[4], totals[4];
    Half maximum[4][6], current[4][6];
    Byte selected[4];
};

// CRO file offset 0x27d60. Populate the four roster groups and their participant values.
extern "C" void battle_prepare_participant_roster_snapshot(void *owner, void *configuration, void *roster, unsigned mode)
{
    LifecycleRosterSnapshot *snapshot = &cro::field<LifecycleRosterSnapshot>(owner, 1020);
    Byte *group = static_cast<Byte *>(cro_target_Battle_getviewgroup_07c118(configuration, mode)) + 68;
    for (Byte index = 0; index < 4; ++index)
        snapshot->group_ids[index] = cro_target_Battle_readgroupmember_080a10(group, index);
    for (Byte index = 0; index < 4; ++index)
        snapshot->totals[index] = cro_target_Battle_sumgroupvalues_07c0c8(cro_target_Battle_getrostergroup_0916f0(roster, index));
    for (Byte index = 0; index < 4; ++index) {
        cro_target_Battle_clearviewgroup_07c088(snapshot->maximum[index]);
        cro_target_Battle_clearviewgroup_07c088(snapshot->current[index]);
    }
    for (Byte group_index = 0; group_index < 4; ++group_index) {
        void *members = cro_target_Battle_getrostergroup_0916f0(roster, group_index);
        const unsigned count = cro::field<Byte>(members, 24);
        for (Byte index = 0; index < count; ++index) {
            LifecycleParticipant *participant = cro_target_Battle_readgroupmember_091690(members, index);
            const unsigned slot = cro_target_Battle_getslotindex_07c298(participant->slot);
            snapshot->maximum[group_index][slot] = cro_target_Battle_readparticipantvalue_0903c4(participant, 14);
            snapshot->current[group_index][slot] = cro_target_Battle_readparticipantvalue_0903c4(participant, 13);
        }
    }
    for (Byte index = 0; index < 4; ++index) {
        LifecycleParticipant *participant = cro_target_Battle_getselectedparticipant_09167c(roster, index, 0);
        const unsigned slot = participant->slot;
        snapshot->selected[index] = cro_target_Battle_unavailableparticipant_091660(participant) ? 255 : cro_target_Battle_getslotindex_07c298(slot);
    }
}

struct LifecyclePositionValues { float values[8]; };
struct LifecycleAuxiliaryValues { float values[6]; };
extern "C" void cro_target_Battle_copyparticipantfields_000490(void *, const void *, unsigned);
extern "C" void cro_target_Battle_copyauxiliaryrecord_0e2528(void *, const void *);

// CRO file offset 0x283e4. Copy participant runtime fields and preserve the surrounding padding.
extern "C" void battle_copy_participant_view_runtime(Byte *destination, const Byte *source)
{
    cro_target_Battle_copyparticipantfields_000490(destination + 472, source + 472, 18);
    cro::field<volatile __packed unsigned>(destination, 490) = cro::field<const volatile __packed unsigned>(source, 490);
    cro::field<volatile Half>(destination, 494) = cro::field<const volatile Half>(source, 494);
    cro::field<volatile Byte>(destination, 496) = cro::field<const volatile Byte>(source, 496);
    cro::field<volatile Half>(destination, 564) = cro::field<const volatile Half>(source, 564);
    cro::field<volatile Half>(destination, 566) = cro::field<const volatile Half>(source, 566);
    cro::field<volatile Byte>(destination, 568) = cro::field<const volatile Byte>(source, 568);
    cro::field<volatile Byte>(destination, 569) = cro::field<const volatile Byte>(source, 569);
    cro::field<volatile Byte>(destination, 570) = cro::field<const volatile Byte>(source, 570);
    cro::field<volatile Byte>(destination, 571) = cro::field<const volatile Byte>(source, 571);
    cro::field<volatile Byte>(destination, 572) = cro::field<const volatile Byte>(source, 572);
    cro::field<volatile Byte>(destination, 573) = cro::field<const volatile Byte>(source, 573);
    cro::field<volatile Half>(destination, 576) = cro::field<const volatile Half>(source, 576);
    cro::field<volatile Half>(destination, 578) = cro::field<const volatile Half>(source, 578);
    cro::field<volatile Half>(destination, 580) = cro::field<const volatile Half>(source, 580);
    cro::field<volatile Byte>(destination, 582) = cro::field<const volatile Byte>(source, 582);
    cro::field<volatile Half>(destination, 584) = cro::field<const volatile Half>(source, 584);
    cro::field<volatile Byte>(destination, 586) = cro::field<const volatile Byte>(source, 586);
    cro::field<volatile Half>(destination, 588) = cro::field<const volatile Half>(source, 588);
    cro::field<volatile Half>(destination, 590) = cro::field<const volatile Half>(source, 590);
    cro::field<volatile Byte>(destination, 751) = cro::field<const volatile Byte>(source, 751);
    cro::field<volatile Byte>(destination, 752) = cro::field<const volatile Byte>(source, 752);
    cro::field<volatile Half>(destination, 754) = cro::field<const volatile Half>(source, 754);
    cro::field<volatile Half>(destination, 756) = cro::field<const volatile Half>(source, 756);
    cro::field<volatile Byte>(destination, 758) = cro::field<const volatile Byte>(source, 758);
    cro::field<LifecyclePositionValues>(destination, 508) = cro::field<const LifecyclePositionValues>(source, 508);
    cro::field<LifecycleAuxiliaryValues>(destination, 540) = cro::field<const LifecycleAuxiliaryValues>(source, 540);
    cro::field<volatile Half>(destination, 592) = cro::field<const volatile Half>(source, 592);
    cro::field<volatile Byte>(destination, 594) = cro::field<const volatile Byte>(source, 594);
    cro::field<volatile __packed Half>(destination, 595) = cro::field<const volatile __packed Half>(source, 595);
    cro::field<volatile Byte>(destination, 597) = cro::field<const volatile Byte>(source, 597);
    cro_target_Battle_copyauxiliaryrecord_0e2528(destination + 599, source + 599);
    cro_target_Battle_copyparticipantfields_000490(destination + 604, source + 604, 144);
    cro::field<volatile Half>(destination, 748) = cro::field<const volatile Half>(source, 748);
    cro::field<volatile Byte>(destination, 750) = cro::field<const volatile Byte>(source, 750);
}

extern "C" unsigned cro_target_Battle_getrecordvalue_07c358(const unsigned long long *);
extern "C" void cro_target_Battle_initializemoverecord_07c408(unsigned long long *);
extern "C" void cro_target_Battle_clearparticipantstate_08c16c(void *, unsigned);

// CRO file offset 0x28558. Advance the timed participant record and clear it on expiration.
extern "C" bool battle_advance_participant_timed_record(void *participant)
{
    unsigned long long *record = &cro::field<unsigned long long>(participant, 80);
    if (!(*record & 7))
        return false;
    unsigned limit = cro_target_Battle_getrecordvalue_07c358(record);
    if (!limit)
        return false;
    Byte &counter = cro::field<Byte>(participant, 374);
    unsigned elapsed = static_cast<Byte>(counter + 1);
    counter = elapsed;
    if (limit > elapsed)
        return false;
    unsigned long long empty;
    cro_target_Battle_initializemoverecord_07c408(&empty);
    *record = empty;
    cro_target_Battle_clearparticipantstate_08c16c(participant, 6);
    return true;
}

// CRO file offset 0x285d0. Advance the second timed record with the participant's duration modifier.
extern "C" bool battle_advance_participant_modified_record(void *participant)
{
    unsigned long long *record = &cro::field<unsigned long long>(participant, 48);
    if (!(*record & 7))
        return false;
    const unsigned limit = cro_target_Battle_getrecordvalue_07c358(record);
    if (!limit)
        return false;
    const unsigned delta = !(cro::field<unsigned>(participant, 160) & 7) && cro::field<Half>(participant, 564) == 48 ? 2 : 1;
    Byte &counter = cro::field<Byte>(participant, 370);
    unsigned elapsed = static_cast<Byte>(counter + delta);
    counter = elapsed;
    if (elapsed < limit)
        return false;
    unsigned long long empty;
    cro_target_Battle_initializemoverecord_07c408(&empty);
    *record = empty;
    cro_target_Battle_clearparticipantstate_08c16c(participant, 2);
    return true;
}

// CRO file offset 0x2867c. Consume the bounded participant reserve and report exhaustion.
extern "C" bool battle_consume_participant_reserve(void *participant, Half *amount)
{
    Half &reserve = cro::field<Half>(participant, 754);
    if (!reserve)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (reserve <= *amount) {
        *amount = reserve;
        reserve = 0;
        return true;
    }
    reserve -= *amount;
    return false;
}

struct LifecycleSceneConfig { Byte reserved[28]; unsigned mode; Byte enabled; };
struct LifecycleScene;
struct LifecycleSceneMethods {
    void *reserved[10];
    LifecycleSceneConfig *(*configuration)(LifecycleScene *);
    void *padding[20];
    unsigned (*kind)(LifecycleScene *);
    void *other[7];
    unsigned (*orientation)(LifecycleScene *);
};
struct LifecycleScene { LifecycleSceneMethods *methods; Byte reserved[184]; void *render; };
struct LifecycleSceneOwner { unsigned reserved; LifecycleScene *scene; };
struct LifecycleSceneSettings { unsigned first, second, third; Byte flags, enabled; Byte padding[2]; };
extern "C" void cro_target_Battle_resetscenerender_000458(void *);
extern "C" unsigned cro_target_Battle_scenehasmode_0359d4(LifecycleScene *);
extern "C" void cro_target_Battle_setrendermode_000460(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setrenderflags_000468(void *, unsigned);
extern "C" void cro_target_Battle_readscenesettings_07bfcc(LifecycleScene *, LifecycleSceneSettings *);
extern "C" unsigned cro_target_Battle_getsceneorientation_000470(unsigned);
extern "C" void cro_target_Battle_setsceneangle_000478(void *, float);
extern "C" void cro_target_Battle_applyscenesettings_000480(void *, const LifecycleSceneSettings *);

// CRO file offset 0x27f64. Initialize the scene render flags and orientation.
extern "C" void battle_initialize_participant_scene_render(LifecycleSceneOwner *owner)
{
    cro_target_Battle_resetscenerender_000458(owner->scene->render);
    if (owner->scene->methods->configuration(owner->scene) &&
        owner->scene->methods->configuration(owner->scene)->enabled) {
        if (cro_target_Battle_scenehasmode_0359d4(owner->scene))
            cro_target_Battle_setrendermode_000460(cro::field<void *>(owner->scene->render, 64), 4, 1);
        const unsigned mode = owner->scene->methods->configuration(owner->scene)->mode;
        cro_target_Battle_setrenderflags_000468(owner->scene->render, mode == 1 ? 8 : 0);
    }
    LifecycleSceneSettings settings;
    settings.flags = 0;
    settings.first = 1;
    settings.second = 1;
    settings.third = 1;
    settings.enabled = 1;
    cro_target_Battle_readscenesettings_07bfcc(owner->scene, &settings);
    if (owner->scene->methods->kind(owner->scene) == 2 && settings.first == 47) {
        unsigned orientation = cro_target_Battle_getsceneorientation_000470(owner->scene->methods->orientation(owner->scene));
        switch (orientation) {
        case 0: cro_target_Battle_setsceneangle_000478(owner->scene->render, 90.0f); break;
        case 1: cro_target_Battle_setsceneangle_000478(owner->scene->render, 270.0f); break;
        case 2: cro_target_Battle_setsceneangle_000478(owner->scene->render, 0.0f); break;
        case 3: cro_target_Battle_setsceneangle_000478(owner->scene->render, 180.0f); break;
        default: break;
        }
    }
}

// CRO file offset 0x280dc. Read and apply the scene's render settings.
extern "C" void battle_apply_participant_scene_render_settings(LifecycleSceneOwner *owner)
{
    LifecycleSceneSettings settings;
    settings.flags = 0;
    settings.first = 1;
    settings.second = 1;
    settings.third = 1;
    settings.enabled = 1;
    cro_target_Battle_readscenesettings_07bfcc(owner->scene, &settings);
    cro_target_Battle_applyscenesettings_000480(owner->scene->render, &settings);
}

struct LifecycleRenderDescriptor { Byte reserved[5]; signed char enabled; };
struct LifecycleRenderMove { Byte reserved[18]; Half id; };
extern "C" unsigned cro_target_Battle_getrendermoveflag_000488(unsigned);
// CRO file offset 0x28158. Test the selected move and render descriptor's availability.
extern "C" bool battle_check_participant_render_availability(void *owner, unsigned, const LifecycleRenderMove *move, const LifecycleRenderDescriptor *descriptor)
{
    if (!move) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return false;
    }
    const unsigned count = 6;
    for (unsigned index = 0; index < count; ++index) {
        if (cro::field<Byte>(owner, 82344 + index) & 2)
            return false;
    }
    if (!descriptor || descriptor->enabled)
        return false;
    return cro_target_Battle_getrendermoveflag_000488(move->id);
}

struct LifecycleViewContext { unsigned reserved; void *scene; unsigned unknown; void *render; };
extern "C" void cro_target_Battle_clearviewrender_0005a0(void *, int, unsigned);
extern "C" void cro_target_Battle_resetviewrender_0005a8(void *);
// CRO file offset 0x298d8. Reset the view's render state and clear its selection.
extern "C" void battle_reset_participant_view_render(LifecycleViewContext *context)
{
    cro::field<unsigned>(context->scene, 640) = 0;
    cro_target_Battle_clearviewrender_0005a0(context->render, -1, 1);
    cro_target_Battle_resetviewrender_0005a8(context->render);
}

struct LifecycleRenderSource;
struct LifecycleRenderSourceMethods { void *reserved[77]; void *(*heap)(LifecycleRenderSource *); };
struct LifecycleRenderSource { LifecycleRenderSourceMethods *methods; };
struct LifecycleRenderOwner {
    const void *methods;
    LifecycleRenderSource *source;
    LifecycleResource *resource;
    unsigned unknown;
    Byte ready;
};
struct LifecycleRenderResourceArgs { void *heap, *settings; };
extern "C" const Byte cro_address_Battle_02a938[], cro_address_Battle_02a978[];
extern "C" void *cro_address_Battle_02a93c[];
extern "C" LifecycleResource *cro_target_Battle_constructviewresource_0005d0(void *, const LifecycleRenderResourceArgs *);

// CRO file offset 0x2a8d4. Allocate and initialize the participant view's render resource.
extern "C" LifecycleRenderOwner *battle_create_participant_render_resource(LifecycleRenderOwner *owner, LifecycleRenderSource *source)
{
    owner->methods = cro_address_Battle_02a938;
    owner->source = source;
    void *heap = source->methods->heap(source);
    LifecycleRenderResourceArgs args = {heap, cro_address_Battle_02a93c[1]};
    void *resource = cro_target_Battle_allocaterender_000210(32, heap);
    owner->resource = resource ? cro_target_Battle_constructviewresource_0005d0(resource, &args) : 0;
    owner->ready = 0;
    return owner;
}

// CRO file offset 0x2a940. Destroy the participant view render resource.
extern "C" void battle_destroy_participant_render_resource(LifecycleRenderOwner *owner)
{
    owner->methods = cro_address_Battle_02a978;
    if (owner->resource)
        owner->resource->methods->release(owner->resource);
    cro_target_Battle_deallocate_000208(owner);
}

struct LifecycleGauge;
struct LifecycleGaugeMethods { void *reserved[4]; void (*refresh)(LifecycleGauge *); };
struct LifecycleGauge {
    LifecycleGaugeMethods *methods;
    void *sound;
    unsigned unknown;
    LifecycleParticipant *participant;
    void *layout;
    unsigned layout_index;
    void *panel, *panel_context;
    Byte reserved_020[8];
    int value, target, initial;
    Byte reserved_034[84];
    unsigned pane_id;
    Byte reserved_08c[20];
    Byte dirty;
    Byte reserved_0a1[3];
    int frame, frames;
    Byte reserved_0ac[4];
    Byte updating, reserved_0b1, flashing, reserved_0b3;
    unsigned progress, max_progress;
    int delay;
};
extern "C" void cro_target_Battle_updategauge_07b4b4(LifecycleGauge *, unsigned, int, float);
extern "C" void *cro_target_Battle_widgetpanel_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_panelpartspane_000500(void *, void *, unsigned, void *);
extern "C" void *cro_target_Battle_panelpicture_000530(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_stopscenecue_03b430(void *, unsigned);
extern "C" void cro_target_Battle_playscenecue_07b6e0(void *, unsigned, unsigned, int);

// CRO file offset 0x29320. Update the participant gauge and its progress animation.
extern "C" void battle_update_participant_view_gauge(LifecycleGauge *gauge)
{
    if (!gauge->participant)
        return;
    const unsigned zero = 0;
    if (gauge->dirty) {
        gauge->methods->refresh(gauge);
        gauge->dirty = zero;
    }
    if (gauge->updating) {
        float scaled = static_cast<float>(gauge->frame) * static_cast<float>(gauge->target - gauge->initial) / static_cast<float>(gauge->frames);
        float current = static_cast<float>(gauge->initial) + scaled;
        gauge->value = static_cast<int>(current);
        const unsigned maximum = cro_target_Battle_readparticipantvalue_0903c4(gauge->participant, 14);
        if (gauge->frame < gauge->frames)
            ++gauge->frame;
        if (gauge->frame >= gauge->frames) {
            gauge->value = gauge->target;
            gauge->updating = zero;
            current = static_cast<float>(gauge->target);
            gauge->methods->refresh(gauge);
        }
        cro_target_Battle_updategauge_07b4b4(gauge, maximum, gauge->value, current);
    }
    if (!gauge->flashing)
        return;
    unsigned progress = gauge->progress + 2;
    gauge->progress = progress;
    if (progress > gauge->max_progress)
        gauge->progress = gauge->max_progress;
    void *multi = cro_target_Battle_widgetpanel_0004d8(gauge->layout, gauge->layout_index);
    void *pane = cro_target_Battle_panelpartspane_000500(gauge->panel, gauge->panel_context, gauge->pane_id, multi);
    void *picture = cro_target_Battle_panelpicture_000530(gauge->panel, pane, 2, multi);
    cro::field<float>(picture, 60) = static_cast<float>(gauge->progress * 94) * 0.01f;
    cro::field<Byte>(picture, 68) = (cro::field<Byte>(picture, 68) & 239) | 16;
    if (gauge->delay > 0) {
        --gauge->delay;
        return;
    }
    if (gauge->progress != gauge->max_progress)
        return;
    gauge->flashing = zero;
    cro_target_Battle_stopscenecue_03b430(gauge->sound, 0xc001b);
    if (gauge->progress == 100) {
        cro_target_Battle_playscenecue_07b6e0(gauge->sound, 0xc001c, 0, -1);
        gauge->progress = zero;
    }
}


extern "C" Byte *battle_capture_initialize_participant_view_lifecycle(Byte *incoming_storage, void *incoming_owner, void *incoming_configuration, Byte *incoming_context, float incoming_weight, void *incoming_heap)
{
    Byte *storage = incoming_storage;
    __schedule_barrier();
    void *owner = incoming_owner;
    __schedule_barrier();
    void *configuration = incoming_configuration;
    __schedule_barrier();
    Byte *context = incoming_context;
    __schedule_barrier();
    float weight = incoming_weight;
    __schedule_barrier();
    void *heap = incoming_heap;
    __schedule_barrier();

    Byte *base = cro_target_Battle_initializeview_047590(storage + 3508);
    base = cro_target_Battle_initializeviewstate_08a288(base + 24);
    base = cro_target_Battle_initializeviewqueue_0501b0(base + 16);
    base = cro_target_Battle_initializeviewcounter_049eb0(base + 28) - 3576;
    const unsigned zero = 0;
    cro::field<unsigned>(base, 3584) = zero;
    cro::field<unsigned>(base, 3588) = zero;
    base = cro_target_Battle_initializeparticipantrecords_0b40a8(base + 4192);
    base = cro_target_Battle_constructviewrecords_000238(base + 84, cro_address_Battle_026678, 496, 5);
    base = cro_target_Battle_initializeviewbase_0003e0(base + 3092);
    base = cro_target_Battle_initializeviewevent_0dc200(base + 40);
    base = cro_target_Battle_initializeviewlistener_0dc298(base + 52);
    base = cro_target_Battle_initializeviewlist_00206c(base + 700);
    base = cro_target_Battle_initializeviewstatus_050498(base + 340);
    base = cro_target_Battle_initializeviewresult_049e30(base + 16);
    base = cro_target_Battle_initializeviewtail_0474a4(base + 896) - 9412;
    cro::field<void *>(base, 0) = owner;
    cro::field<void *>(base, 4) = configuration;
    cro::field<void *>(base, 8) = context;
    cro::field<Byte>(base, 3644) = zero;
    cro::field<unsigned>(base, 20) = zero;
    cro::field<Byte>(base, 24) = zero;
    cro::field<float>(base, 12) = weight;
    cro::field<void *>(base, 16) = heap;
    cro::field<void *>(base, 28) = context + 328;
    void *resource = cro_target_Battle_allocaterender_000210(196, heap);
    if (resource)
        resource = cro_target_Battle_constructviewresource_02cea8(resource);
    cro::field<void *>(base, 3596) = resource;
    if (cro_target_Battle_checkviewresource_0dd59c(configuration)) {
        void *primary = cro_target_Battle_allocaterender_000210(28, heap);
        if (primary)
            primary = cro_target_Battle_constructprimaryview_0314f8(primary, configuration, context);
        cro::field<void *>(base, 3588) = primary;
    } else if (cro_target_Battle_checkalternateviewresource_0dd4fc(configuration)) {
        void *alternate = cro_target_Battle_allocaterender_000210(2552, heap);
        if (alternate)
            alternate = cro_target_Battle_constructalternateview_02b134(alternate, configuration, context, cro_target_Battle_getalternateviewparameter_0ddbf0(configuration));
        cro::field<void *>(base, 3584) = alternate;
    }
    cro::field<Byte>(base, 3600) = 4;
    cro::field<Byte>(base, 3601) = 31;
    cro::field<Byte>(base, 3602) = 4;
    cro::field<Byte>(base, 3603) = 4;
    cro::field<Byte>(base, 3608) = zero;
    cro::field<void *>(base, 3604) = 0;
    if (cro::field<void *>(base, 3584) || cro::field<void *>(base, 3588)) {
        void *container = cro_target_Battle_allocaterender_000210(16, heap);
        if (container)
            container = cro_target_Battle_constructviewcontainer_0003e8(container, heap);
        cro::field<void *>(base, 3604) = container;
    }
    cro_target_Battle_initializeviewselection_01294c(base);
    return base;
}


extern "C" void battle_stage_update_participant_candidate_worker(LifecycleWorker *incoming_worker)
{
    LifecycleWorker *worker = incoming_worker;
    __schedule_barrier();

    const unsigned phase = worker->phase;
    switch (phase) {
    case 0: {
        unsigned index = 0;
        #pragma unroll(1)
        do {
            worker->scores[index][0] = 100; worker->statuses[index][0] = 1;
            worker->scores[index][1] = 100; worker->statuses[index][1] = 1;
            worker->scores[index][2] = 100; worker->statuses[index][2] = 1;
            worker->scores[index][3] = 100; worker->statuses[index][3] = 1;
            ++index;
        } while (index < 4);
        cro_target_Battle_resetparticipantselection_07c970(worker);
        worker->phase = 1;
        return;
    }
    case 2:
        cro_target_Battle_advanceselection_07c764(worker);
        worker->phase = 1;
        // fall through
    case 1:
        if (cro_target_Battle_selectionexhausted_07c938(worker)) {
            worker->phase = 9;
            return;
        }
        worker->candidate_index = 0;
        worker->move_index = 0;
        worker->alternate = 0;
        worker->phase = 3;
        // fall through
    case 3: {
        unsigned target_group;
        if (worker->alternate)
            target_group = cro_target_Battle_getformationgroup_07c668(worker->formation->mode, worker->source_group, worker->candidate_index);
        else
            target_group = cro_target_Battle_resolvecandidateindex_090850(worker->formation, worker->source_group, worker->candidate_index);
        worker->target_group = target_group;
        worker->move = cro_target_Battle_getparticipantmove_091068(worker->actor, worker->move_index);
        unsigned move_index = worker->move_index;
        if (!worker->enabled_moves[move_index]) {
            worker->phase = 7;
            return;
        }
        if (move_index >= 4 || worker->target_group >= 4)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        else if (worker->statuses[worker->target_group][move_index] == 2 &&
            !worker->scores[worker->target_group][move_index]) {
            worker->phase = 8;
            return;
        }
        if (worker->source_group != worker->target_group) {
            worker->target = cro_target_Battle_getworkerparticipant_08d1f0(worker->source);
            if (!cro_target_Battle_unavailableparticipant_091660(worker->target)) {
                worker->phase = 4;
                lifecycle_start_worker_query(worker);
                lifecycle_poll_worker_query(worker);
                return;
            }
        }
        if (worker->move_index < 4 && worker->target_group < 4) {
            worker->statuses[worker->target_group][worker->move_index] = 2;
            worker->scores[worker->target_group][worker->move_index] = 0;
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
        worker->phase = 8;
        return;
    }
    case 4:
        lifecycle_start_worker_query(worker);
        // fall through
    case 6:
        lifecycle_poll_worker_query(worker);
        return;
    case 8: {
        unsigned count;
        const unsigned mode = worker->formation->mode;
        if (mode == 2)
            count = cro_target_Battle_countformationmembers_00ef7c(worker->formation, worker->source_index);
        else if (worker->alternate)
            count = cro_target_Battle_countotherformationmembers_0916ac(worker->formation, worker->source_index);
        else
            count = cro_target_Battle_countactiveformationmembers_07ad24(worker->formation, worker->source_index);
        if (++worker->candidate_index < count) {
            worker->phase = 3;
        } else if (!worker->alternate && worker->formation->mode != 0 && worker->formation->mode != 2) {
            worker->alternate = 1;
            worker->candidate_index = 0;
            worker->phase = 3;
        } else {
            worker->phase = 7;
        }
        return;
    }
    case 7:
        worker->candidate_index = 0;
        ++worker->move_index;
        worker->alternate = 0;
        worker->phase = worker->actor->move_count <= worker->move_index ? 2 : 3;
        return;
    case 9:
        cro_target_Battle_finalizeparticipantselection_026ffc(worker);
        worker->complete = 1;
        return;
    default:
        return;
    }
}

extern "C" void battle_stage_destroy_participant_render_resource(LifecycleRenderOwner *incoming_owner)
{
    LifecycleRenderOwner *owner = incoming_owner;
    __schedule_barrier();

    owner->methods = cro_address_Battle_02a978;
    if (owner->resource)
        owner->resource->methods->release(owner->resource);
    cro_target_Battle_deallocate_000208(owner);
}

extern "C" void battle_stage_apply_participant_scene_render_settings(LifecycleSceneOwner *incoming_owner)
{
    LifecycleSceneOwner *owner = incoming_owner;
    __schedule_barrier();

    LifecycleSceneSettings settings;
    settings.flags = 0;
    settings.first = 1;
    settings.second = 1;
    settings.third = 1;
    settings.enabled = 1;
    cro_target_Battle_readscenesettings_07bfcc(owner->scene, &settings);
    cro_target_Battle_applyscenesettings_000480(owner->scene->render, &settings);
}


extern "C" LifecycleRenderOwner *battle_sequence_body_create_participant_render_resource(LifecycleRenderOwner *incoming_owner, LifecycleRenderSource *incoming_source)
{
    LifecycleRenderOwner *owner = incoming_owner;
    LifecycleRenderSource *source = incoming_source;
    __schedule_barrier();

    owner->methods = cro_address_Battle_02a938;
    __schedule_barrier();
    owner->source = source;
    void *heap = source->methods->heap(source);
    LifecycleRenderResourceArgs args = {heap, cro_address_Battle_02a93c[1]};
    void *resource = cro_target_Battle_allocaterender_000210(32, heap);
    owner->resource = resource ? cro_target_Battle_constructviewresource_0005d0(resource, &args) : 0;
    owner->ready = 0;
    return owner;
}

extern "C" bool battle_evaluate_if_advance_participant_modified_record(void *participant)
{
    unsigned long long *record = &cro::field<unsigned long long>(participant, 48);
    const bool condition = (!(*record & 7));
    __schedule_barrier();
    if (condition)
        return false;
    const unsigned limit = cro_target_Battle_getrecordvalue_07c358(record);
    if (!limit)
        return false;
    const unsigned delta = !(cro::field<unsigned>(participant, 160) & 7) && cro::field<Half>(participant, 564) == 48 ? 2 : 1;
    Byte &counter = cro::field<Byte>(participant, 370);
    unsigned elapsed = static_cast<Byte>(counter + delta);
    counter = elapsed;
    if (elapsed < limit)
        return false;
    unsigned long long empty;
    cro_target_Battle_initializemoverecord_07c408(&empty);
    *record = empty;
    cro_target_Battle_clearparticipantstate_08c16c(participant, 2);
    return true;
}

extern "C" bool battle_evaluate_if_advance_participant_timed_record(void *participant)
{
    unsigned long long *record = &cro::field<unsigned long long>(participant, 80);
    const bool condition = (!(*record & 7));
    __schedule_barrier();
    if (condition)
        return false;
    unsigned limit = cro_target_Battle_getrecordvalue_07c358(record);
    if (!limit)
        return false;
    Byte &counter = cro::field<Byte>(participant, 374);
    unsigned elapsed = static_cast<Byte>(counter + 1);
    counter = elapsed;
    if (limit > elapsed)
        return false;
    unsigned long long empty;
    cro_target_Battle_initializemoverecord_07c408(&empty);
    *record = empty;
    cro_target_Battle_clearparticipantstate_08c16c(participant, 6);
    return true;
}
