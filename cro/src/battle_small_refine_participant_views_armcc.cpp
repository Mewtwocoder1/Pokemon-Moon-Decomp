#include "battle_participant_views_armcc.cpp"

// CRO file offset 0x2695c. battle_create_participant_selection_packet source with original operation scheduling.
extern "C" ViewParticipantPacket * battle_refine_02695c_captured(void * incoming_storage, void * incoming_heap, void * incoming_group, void * incoming_source, ViewParticipantArguments incoming_arguments)
{
    void * storage = incoming_storage;
    __schedule_barrier();
    void * heap = incoming_heap;
    __schedule_barrier();
    void * group = incoming_group;
    __schedule_barrier();
    void * source = incoming_source;
    __schedule_barrier();
    ViewParticipantArguments arguments = incoming_arguments;
    __schedule_barrier();

    ViewParticipantPacket *packet = static_cast<ViewParticipantPacket *>(cro_target_Battle_initializeparticipantpacket_07c738(storage, 7, 7, arguments.packet_state));
    volatile ViewParticipantPacket *fields = packet;
    fields->group = 0;
    fields->methods = cro_address_Battle_026a44;
    fields->buffer = 0;
    fields->query = 0;
    fields->view = 0;
    fields->selected = 0;
    fields->completion = 0;
    fields->pending = 1;
    fields->source = source;
    fields->weight = arguments.weight;
    fields->group_context = group;
    void *buffer = cro_target_Battle_allocaterender_000210(28, heap);
    if (buffer)
        buffer = cro_target_Battle_constructparticipantbuffer_000230(buffer);
    packet->buffer = buffer;
    cro_target_Battle_initializeparticipantbuffer_000250(buffer, arguments.seed);
    void *query = cro_target_Battle_allocaterender_000210(52, heap);
    if (query)
        query = cro_target_Battle_constructcandidatequery_07c6f8(query);
    packet->query = query;
    void *view = cro_target_Battle_allocaterender_000210(236, heap);
    if (view)
        view = cro_target_Battle_constructcandidateview_07c670(view, heap, source, arguments.context, arguments.weight, arguments.seed);
    packet->view = view;
    return packet;
}

// CRO file offset 0x274c0. battle_create_alternate_participant_query_packet source with original operation scheduling.
extern "C" ViewParticipantAlternatePacket * battle_refine_0274c0_captured(void * incoming_storage, void * incoming_heap, void * incoming_group, void * incoming_source, ViewParticipantArguments incoming_arguments)
{
    void * storage = incoming_storage;
    __schedule_barrier();
    void * heap = incoming_heap;
    __schedule_barrier();
    void * group = incoming_group;
    __schedule_barrier();
    void * source = incoming_source;
    __schedule_barrier();
    ViewParticipantArguments arguments = incoming_arguments;
    __schedule_barrier();

    ViewParticipantAlternatePacket *packet = static_cast<ViewParticipantAlternatePacket *>(cro_target_Battle_initializeparticipantpacket_07c738(storage, 0, 6, arguments.packet_state));
    volatile ViewParticipantAlternatePacket *fields = packet;
    fields->methods = cro_address_Battle_027598;
    fields->buffer = 0;
    fields->source = source;
    fields->query = 0;
    fields->view = 0;
    fields->context = arguments.context;
    fields->weight = arguments.weight;
    fields->group_context = group;
    void *buffer = cro_target_Battle_allocaterender_000210(28, heap);
    if (buffer)
        buffer = cro_target_Battle_constructparticipantbuffer_000230(buffer);
    packet->buffer = buffer;
    cro_target_Battle_initializeparticipantbuffer_000250(buffer, arguments.seed);
    void *query = cro_target_Battle_allocaterender_000210(52, heap);
    if (query)
        query = cro_target_Battle_constructcandidatequery_07c6f8(query);
    packet->query = query;
    void *view = cro_target_Battle_allocaterender_000210(236, heap);
    if (view)
        view = cro_target_Battle_constructcandidateview_07c670(view, heap, source, arguments.context, arguments.weight, arguments.seed);
    packet->view = view;
    return packet;
}
