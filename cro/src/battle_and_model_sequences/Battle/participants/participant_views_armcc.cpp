#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;
struct ViewParticipantBase {
    unsigned header[3];
    unsigned short values[6];
    Byte flags[4];
    unsigned short attributes;
    Byte reserved_01e[2];
    Byte records[336];
    Byte counters[42];
    Byte extra;
    Byte packed_words[24];
    Byte reserved_1b3;
    unsigned short selection;
    Byte mode;
    Byte reserved_1b7;
    Byte metadata[6];
    Byte reserved_1be[2];
    unsigned fields[4];
    Byte final_flags[4];
};
extern "C" void cro_target_Battle_copyparticipantfields_000490(void *, const void *, unsigned);

// CRO file offset 0x28208. Copy the participant base record while preserving its padding.
extern "C" ViewParticipantBase *battle_copy_participant_view_base(ViewParticipantBase *output, const ViewParticipantBase *source)
{
    volatile ViewParticipantBase *destination = output;
    const volatile ViewParticipantBase *input = source;
    destination->header[0] = input->header[0];
    destination->header[1] = input->header[1];
    destination->header[2] = input->header[2];
    destination->values[0] = input->values[0];
    destination->values[1] = input->values[1];
    destination->values[2] = input->values[2];
    destination->values[3] = input->values[3];
    destination->values[4] = input->values[4];
    destination->values[5] = input->values[5];
    destination->flags[0] = input->flags[0];
    destination->flags[1] = input->flags[1];
    destination->flags[2] = input->flags[2];
    destination->flags[3] = input->flags[3];
    unsigned attributes = destination->attributes;
    attributes = (attributes & ~31u) | (input->attributes & 31u);
    destination->attributes = attributes;
    attributes = (attributes & ~32u) | (input->attributes & 32u);
    destination->attributes = attributes;
    attributes = (attributes & ~64u) | (input->attributes & 64u);
    destination->attributes = attributes;
    attributes = (attributes & ~128u) | (input->attributes & 128u);
    destination->attributes = attributes;
    attributes = (attributes & ~256u) | (input->attributes & 256u);
    destination->attributes = attributes;
    attributes = (attributes & ~65024u) | (input->attributes & 65024u);
    destination->attributes = attributes;
    cro_target_Battle_copyparticipantfields_000490(output->records, source->records, sizeof(output->records));
    cro_target_Battle_copyparticipantfields_000490(output->counters, source->counters, sizeof(output->counters));
    destination->extra = input->extra;
    volatile __packed unsigned *words = reinterpret_cast<volatile __packed unsigned *>(output->packed_words);
    const volatile __packed unsigned *old_words = reinterpret_cast<const volatile __packed unsigned *>(source->packed_words);
    words[0] = old_words[0]; words[1] = old_words[1]; words[2] = old_words[2];
    words[3] = old_words[3]; words[4] = old_words[4]; words[5] = old_words[5];
    destination->selection = input->selection;
    destination->mode = input->mode;
    destination->metadata[0] = input->metadata[0];
    destination->metadata[1] = input->metadata[1];
    destination->metadata[2] = input->metadata[2];
    destination->metadata[3] = input->metadata[3];
    destination->metadata[4] = input->metadata[4];
    destination->metadata[5] = input->metadata[5];
    destination->fields[0] = input->fields[0]; destination->fields[1] = input->fields[1];
    destination->fields[2] = input->fields[2]; destination->fields[3] = input->fields[3];
    destination->final_flags[0] = input->final_flags[0];
    destination->final_flags[1] = input->final_flags[1];
    destination->final_flags[2] = input->final_flags[2];
    destination->final_flags[3] = input->final_flags[3];
    return output;
}

struct ViewParticipantArguments { void *context; float weight; void *seed; unsigned packet_state; };
struct ViewParticipantPacket {
    const void *methods;
    Byte base[12];
    void *source;
    float weight;
    unsigned group;
    void *buffer, *group_context, *query, *view;
    unsigned short selected;
    unsigned short padding;
    unsigned completion;
    unsigned reserved;
    Byte pending;
};
struct ViewParticipantAlternatePacket {
    const void *methods;
    Byte base[12];
    void *source, *context;
    float weight;
    Byte reserved_01c[8];
    void *buffer, *group_context, *query, *view;
};
extern "C" void *cro_target_Battle_initializeparticipantpacket_07c738(void *, unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_allocaterender_000210(unsigned, void *);
extern "C" void *cro_target_Battle_constructparticipantbuffer_000230(void *);
extern "C" void cro_target_Battle_initializeparticipantbuffer_000250(void *, void *);
extern "C" void *cro_target_Battle_constructcandidatequery_07c6f8(void *);
extern "C" __softfp void *cro_target_Battle_constructcandidateview_07c670(void *, void *, void *, void *, float, void *);
extern "C" const Byte cro_address_Battle_026a44[], cro_address_Battle_027598[];

// CRO file offset 0x2695c. Construct the selection packet and allocate its query resources.
extern "C" ViewParticipantPacket *battle_create_participant_selection_packet(void *storage, void *heap, void *group, void *source, ViewParticipantArguments arguments)
{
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

// CRO file offset 0x274c0. Initialize the alternate participant query packet.
extern "C" ViewParticipantAlternatePacket *battle_create_alternate_participant_query_packet(void *storage, void *heap, void *group, void *source, ViewParticipantArguments arguments)
{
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

struct ViewChoiceEntry { Byte id; Byte padding[3]; void *resource; };
extern "C" const ViewChoiceEntry cro_address_Battle_0267e0[19];
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
// CRO file offset 0x26768. Look up a view resource in the selection table.
extern "C" void *battle_lookup_participant_view_resource(unsigned id)
{
    const ViewChoiceEntry *entries = cro_address_Battle_0267e0;
    #pragma unroll(2)
    for (unsigned index = 0; index < 19; ++index) {
        if (entries[index].id == id)
            return entries[index].resource;
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    return 0;
}

extern "C" unsigned cro_target_Battle_hasviewslot_08e448(void *);
extern "C" unsigned cro_target_Battle_getviewslotvalue_07c298(unsigned);
// CRO file offset 0x27700. Initialize the selected view slot if one is available.
extern "C" void battle_initialize_participant_view_slot(void *view, void *owner)
{
    cro::field<Byte>(view, 1129) = 0;
    cro::field<Byte>(view, 1130) = 0;
    if (cro_target_Battle_hasviewslot_08e448(owner)) {
        const unsigned slot = cro::field<Byte>(owner, 2695);
        if (slot != 31) {
            cro::field<Byte>(view, 1129) = 1;
            cro::field<Byte>(view, 1130) = cro_target_Battle_getviewslotvalue_07c298(slot);
        }
    }
}

struct ViewOwnedResource;
struct ViewResourceMethods {
    void *reserved;
    void (*release)(ViewOwnedResource *);
    void (*close)(ViewOwnedResource *);
};
struct ViewOwnedResource { ViewResourceMethods *methods; };
extern "C" void *cro_target_Battle_releaseviewbase_0003f0(void *);
// CRO file offset 0x26680. Release the owned view parts and the common base.
extern "C" void *battle_release_participant_view_parts(void *view)
{
    ViewOwnedResource *resource = cro::field<ViewOwnedResource *>(view, 3604);
    if (resource) {
        resource->methods->close(resource);
        cro::field<ViewOwnedResource *>(view, 3604) = 0;
    }
    resource = cro::field<ViewOwnedResource *>(view, 3588);
    if (resource) {
        resource->methods->release(resource);
        cro::field<ViewOwnedResource *>(view, 3588) = 0;
    }
    resource = cro::field<ViewOwnedResource *>(view, 3584);
    if (resource) {
        resource->methods->release(resource);
        cro::field<ViewOwnedResource *>(view, 3584) = 0;
    }
    resource = cro::field<ViewOwnedResource *>(view, 3596);
    if (resource) {
        resource->methods->release(resource);
        cro::field<ViewOwnedResource *>(view, 3596) = 0;
    }
    Byte *base = static_cast<Byte *>(cro_target_Battle_releaseviewbase_0003f0(&cro::field<Byte>(view, 7368)));
    return base - 7368;
}


extern "C" void *battle_volatile_repeated_release_participant_view_parts(void *view)
{
    ViewOwnedResource *resource = cro::field<ViewOwnedResource * volatile>(view, 3604);
    if (resource) {
        resource->methods->close(resource);
        cro::field<ViewOwnedResource * volatile>(view, 3604) = 0;
    }
    resource = cro::field<ViewOwnedResource * volatile>(view, 3588);
    if (resource) {
        resource->methods->release(resource);
        cro::field<ViewOwnedResource * volatile>(view, 3588) = 0;
    }
    resource = cro::field<ViewOwnedResource * volatile>(view, 3584);
    if (resource) {
        resource->methods->release(resource);
        cro::field<ViewOwnedResource * volatile>(view, 3584) = 0;
    }
    resource = cro::field<ViewOwnedResource * volatile>(view, 3596);
    if (resource) {
        resource->methods->release(resource);
        cro::field<ViewOwnedResource * volatile>(view, 3596) = 0;
    }
    Byte *base = static_cast<Byte *>(cro_target_Battle_releaseviewbase_0003f0(&cro::field<Byte>(view, 7368)));
    return base - 7368;
}
