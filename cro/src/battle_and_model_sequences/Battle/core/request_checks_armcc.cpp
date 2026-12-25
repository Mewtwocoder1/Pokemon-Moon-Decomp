#include "../../../battle_imports.hpp"

typedef unsigned char Byte;

struct EventPayload {
    unsigned count;
    unsigned reserved;
    Byte body[1];
};

struct EventRequest {
    void *context;
    EventPayload *payload;
};

struct EventRange {
    Byte *body;
    unsigned count;
};

struct EventResponse {
    Byte kind;
    EventRange range;
};

struct OutputPair {
    unsigned first;
    unsigned second;
};

extern "C" void cro_target_Battle_one_01a2ec(void *);
extern "C" void *cro_target_Battle_three_06c8f0(void *, unsigned, int *);
extern "C" void cro_target_Battle_one_001110(void *);
extern "C" unsigned cro_target_Battle_three_0894e8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_geteventrange_050238(void *, EventRange *, const EventRequest *);
extern "C" void cro_target_Battle_geteventresponse_050204(void *, EventResponse *, const EventRequest *);

// CRO file offset 0x43c74. Return the event body and count through separate outputs.
extern "C" void battle_read_event_body_and_count(
    Byte **body, unsigned *count, void *owner, void *context, EventPayload *payload)
{
    const EventRequest request = {context, payload};
    EventRange result;
    cro_target_Battle_geteventrange_050238(owner, &result, &request);
    *body = result.body;
    *count = result.count;
}

// CRO file offset 0x43cbc. Return the event body, count, and kind.
extern "C" void battle_read_event_body_count_and_kind(
    Byte **body, unsigned *count, Byte *kind, void *owner, EventRequest input)
{
    const EventRequest request = input;
    EventResponse result;
    cro_target_Battle_geteventresponse_050204(owner, &result, &request);
    *body = result.range.body;
    *count = result.range.count;
    *kind = result.kind;
}

union EventDispatchWord {
    unsigned value;
    float scalar;
    void *pointer;
};

struct EventDispatchInput {
    unsigned reserved_00[2];
    void *owner;
    EventDispatchWord argument_0c;
    EventDispatchWord argument_10;
    void *selection;
    void *selection_entries;
    float argument_1c;
    unsigned reply_value;
    const Byte *reply_kind;
    unsigned first_value;
    unsigned second_value;
    unsigned selection_value;
    const unsigned short *halfword_source;
    unsigned short halfwords[4];
    Byte kind;
    Byte status;
    Byte result;
};

extern "C" void cro_target_Battle_eventemptyfirst_043bd4(unsigned *, unsigned *);
extern "C" void cro_target_Battle_eventemptysecond_043c2c(unsigned *, unsigned *);
extern "C" void cro_target_Battle_eventemptythird_0440fc(unsigned *, unsigned *);
extern "C" void cro_target_Battle_eventreplyfirst_044154(unsigned *, unsigned *, unsigned, unsigned);
extern "C" void cro_target_Battle_eventfirstvalue_043c3c(unsigned *, unsigned *, unsigned);
extern "C" __softfp void cro_target_Battle_eventfirstscalars_04416c(unsigned *, unsigned *, Byte *, void *, float, float, float);
extern "C" void cro_target_Battle_eventreplysecond_044160(unsigned *, unsigned *, unsigned, unsigned);
extern "C" void cro_target_Battle_eventbodykind_043cbc(unsigned *, unsigned *, Byte *, void *, EventRequest);
extern "C" __softfp void cro_target_Battle_eventsecondscalars_0441cc(unsigned *, unsigned *, Byte *, void *, float, float, float);
extern "C" void cro_target_Battle_eventstatus_04422c(unsigned *, unsigned *, Byte *, void *, EventPayload *);
extern "C" __softfp void cro_target_Battle_eventthirdscalars_044260(unsigned *, unsigned *, Byte *, void *, float, float, float);
extern "C" void cro_target_Battle_eventbody_043c74(unsigned *, unsigned *, void *, void *, EventPayload *);
extern "C" void cro_target_Battle_eventselection_0440cc(unsigned *, unsigned *, void *);
extern "C" void cro_target_Battle_eventselectionkind_04411c(unsigned *, unsigned *, void *, int);
extern "C" void cro_target_Battle_eventselectionpacket_06d1cc(
    unsigned *, unsigned *, void *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_eventselectother_043c5c(unsigned *, unsigned *, void *);
extern "C" void cro_target_Battle_eventemptyfourth_043c1c(unsigned *, unsigned *);
extern "C" void cro_target_Battle_eventvaluefirst_043c0c(unsigned *, unsigned *, unsigned);
extern "C" void cro_target_Battle_eventvaluesecond_043c4c(unsigned *, unsigned *, unsigned);
extern "C" void cro_target_Battle_eventvaluethird_043bfc(unsigned *, unsigned *, unsigned);
extern "C" void cro_target_Battle_eventvaluefourth_043bc4(unsigned *, unsigned *, unsigned);
extern "C" void cro_target_Battle_eventvaluefifth_043bb4(unsigned *, unsigned *, unsigned);
extern "C" void cro_target_Battle_eventvaluesixth_04410c(unsigned *, unsigned *, unsigned);
extern "C" void cro_target_Battle_eventemptyfifth_043ba4(unsigned *, unsigned *);
extern "C" void cro_target_Battle_eventselectedvalue_043be4(unsigned *, unsigned *, unsigned);
extern "C" void cro_target_Battle_eventemptysixth_043d08(unsigned *, unsigned *);
extern "C" void cro_target_Battle_eventemptyseventh_043d18(unsigned *, unsigned *);
extern "C" void cro_target_Battle_eventcopyhalfwords_04409c(
    unsigned *, unsigned *, unsigned short *, const unsigned short *);

// CRO file offset 0x4409c. Copy the four halfwords and return their byte count.
extern "C" void battle_copy_event_halfwords(
    unsigned *value, unsigned *size, unsigned short *destination, const unsigned short *source)
{
    volatile unsigned short *const output = destination;
    output[0] = source[0];
    output[1] = source[1];
    output[2] = source[2];
    output[3] = source[3];
    __schedule_barrier();
    *value = reinterpret_cast<unsigned>(destination);
    *size = 4 * sizeof(*destination);
}

// CRO file offset 0x43d28. Dispatch an event request and write its result.
extern "C" void battle_dispatch_event_request(
    EventDispatchInput *input, unsigned *value, unsigned *size, unsigned operation)
{
    switch (operation) {
    case 0:
        return cro_target_Battle_eventemptyfirst_043bd4(value, size);
    case 1:
        return cro_target_Battle_eventemptysecond_043c2c(value, size);
    case 2:
        return cro_target_Battle_eventemptythird_0440fc(value, size);
    case 3:
        return cro_target_Battle_eventreplyfirst_044154(value, size, input->reply_value, *input->reply_kind);
    case 5:
        return cro_target_Battle_eventfirstvalue_043c3c(value, size, input->first_value);
    case 8: {
        cro_target_Battle_eventfirstscalars_04416c(value, size, &input->result, input->owner,
            input->argument_0c.scalar, input->argument_10.scalar, input->argument_1c);
        return;
    }
    case 4:
        return cro_target_Battle_eventreplysecond_044160(value, size, input->reply_value, *input->reply_kind);
    case 6: {
        const EventRequest request = {input->argument_0c.pointer, static_cast<EventPayload *>(input->argument_10.pointer)};
        cro_target_Battle_eventbodykind_043cbc(value, size, &input->kind, input->owner, request);
        return;
    }
    case 7: {
        cro_target_Battle_eventsecondscalars_0441cc(value, size, &input->result, input->owner,
            input->argument_0c.scalar, input->argument_10.scalar, input->argument_1c);
        return;
    }
    case 10:
        cro_target_Battle_eventstatus_04422c(
            value, size, &input->status, input->argument_0c.pointer, static_cast<EventPayload *>(input->argument_10.pointer));
        return;
    case 9: {
        cro_target_Battle_eventthirdscalars_044260(value, size, &input->result, input->owner,
            input->argument_0c.scalar, input->argument_10.scalar, input->argument_1c);
        return;
    }
    case 11:
        cro_target_Battle_eventbody_043c74(
            value, size, input->owner, input->argument_0c.pointer, static_cast<EventPayload *>(input->argument_10.pointer));
        return;
    case 12:
        return cro_target_Battle_eventselection_0440cc(value, size, input->selection);
    case 13:
        return cro_target_Battle_eventselectionkind_04411c(value, size, input->selection, static_cast<signed char>(input->kind));
    case 14: {
        cro_target_Battle_eventselectionpacket_06d1cc(value, size, input->selection, 1, 1, input->selection_entries);
        return;
    }
    case 15: {
        cro_target_Battle_eventselectionpacket_06d1cc(value, size, input->selection, 2, 0, input->selection_entries);
        return;
    }
    case 16: {
        cro_target_Battle_eventselectionpacket_06d1cc(value, size, input->selection, 3, 0, input->selection_entries);
        return;
    }
    case 17:
        return cro_target_Battle_eventselectother_043c5c(value, size, input->selection);
    case 18:
        return cro_target_Battle_eventemptyfourth_043c1c(value, size);
    case 19:
        return cro_target_Battle_eventvaluefirst_043c0c(value, size, input->second_value);
    case 20:
        return cro_target_Battle_eventvaluesecond_043c4c(value, size, input->second_value);
    case 21:
        return cro_target_Battle_eventvaluethird_043bfc(value, size, input->second_value);
    case 22:
        return cro_target_Battle_eventvaluefourth_043bc4(value, size, input->second_value);
    case 23:
        return cro_target_Battle_eventvaluefifth_043bb4(value, size, input->second_value);
    case 24:
        return cro_target_Battle_eventvaluesixth_04410c(value, size, input->second_value);
    case 25:
        return cro_target_Battle_eventemptyfifth_043ba4(value, size);
    case 26:
        return cro_target_Battle_eventselectedvalue_043be4(value, size, input->selection_value);
    case 27:
        return cro_target_Battle_eventemptysixth_043d08(value, size);
    case 28:
        return cro_target_Battle_eventemptyseventh_043d18(value, size);
    case 29:
        return cro_target_Battle_eventcopyhalfwords_04409c(value, size, input->halfwords, input->halfword_source);
    default:
        return;
    }
}

struct DispatchRequest {
    void *context;
    EventPayload *payload;
    unsigned input;
};

extern "C" void cro_target_Battle_preparefirstevent_050268(void *, const DispatchRequest *);
extern "C" void cro_target_Battle_preparesecondevent_050290(void *, const DispatchRequest *);
extern "C" void cro_target_Battle_preparethirdevent_0503a8(void *, const DispatchRequest *);
extern "C" void cro_target_Battle_readfirstevent_0502b8(void *, EventResponse *, const DispatchRequest *);
extern "C" void cro_target_Battle_readsecondevent_050330(void *, EventResponse *, const DispatchRequest *);
extern "C" void cro_target_Battle_readthirdevent_0503d0(void *, EventResponse *, const DispatchRequest *);
extern "C" Byte cro_target_Battle_queryeventstatus_01e43c(void *);

template<void (*Prepare)(void *, const DispatchRequest *),
         void (*Read)(void *, EventResponse *, const DispatchRequest *)>
static __forceinline void read_prepared_event(
    Byte **body, unsigned *count, Byte *kind, void *owner, const DispatchRequest &input)
{
    const DispatchRequest request = input;
    EventResponse result;
    Prepare(owner, &request);
    Read(owner, &result, &request);
    *body = result.range.body;
    *count = result.range.count;
    *kind = result.kind;
}

// CRO file offset 0x4416c.
extern "C" void battle_read_first_prepared_event(
    Byte **body, unsigned *count, Byte *kind, void *owner, DispatchRequest input)
{
    read_prepared_event<cro_target_Battle_preparefirstevent_050268, cro_target_Battle_readfirstevent_0502b8>(
        body, count, kind, owner, input);
}

// CRO file offset 0x441cc.
extern "C" void battle_read_second_prepared_event(
    Byte **body, unsigned *count, Byte *kind, void *owner, DispatchRequest input)
{
    read_prepared_event<cro_target_Battle_preparesecondevent_050290, cro_target_Battle_readsecondevent_050330>(
        body, count, kind, owner, input);
}

// CRO file offset 0x4422c. Return the event payload and the queried status byte.
extern "C" void battle_read_event_payload_and_status(
    Byte **body, unsigned *count, Byte *status, void *owner, EventPayload *payload)
{
    *status = cro_target_Battle_queryeventstatus_01e43c(owner);
    *body = payload->body;
    *count = payload->count;
}

// CRO file offset 0x44260.
extern "C" void battle_read_third_prepared_event(
    Byte **body, unsigned *count, Byte *kind, void *owner, DispatchRequest input)
{
    read_prepared_event<cro_target_Battle_preparethirdevent_0503a8, cro_target_Battle_readthirdevent_0503d0>(
        body, count, kind, owner, input);
}

// CRO file offset 0x50238.
extern "C" void battle_get_event_range_at_050238(void *, EventRange *result, const EventRequest *request)
{
    cro_target_Battle_one_01a2ec(request->context);
    result->body = request->payload->body;
    result->count = request->payload->count;
}

// CRO file offset 0x50f64.
extern "C" void battle_process_found_items_at_050f64(void *, void *const *owner, const unsigned *request)
{
    int count;
    void **entries = static_cast<void **>(cro_target_Battle_three_06c8f0(owner[86], request[3], &count));
    for (int index = 0; index < count; ++index)
        cro_target_Battle_one_001110(entries[index]);
}

// CRO file offset 0x5d548.
extern "C" unsigned battle_choose_alternate_slot_at_05d548(const Byte *state)
{
    unsigned none = 4;
    unsigned mode = state[2660];
    unsigned slot = state[2686];
    if (mode != 2) {
        const Byte *child = *reinterpret_cast<const Byte *const *>(state + 12);
        unsigned alternate = (slot + 2) & 3;
        if (cro_target_Battle_three_0894e8(mode, child[101], alternate))
            return alternate;
    }
    return none;
}

// CRO file offset 0x627b4.
extern "C" OutputPair *battle_get_output_pair_at_0627b4(Byte *state, unsigned index)
{
    if (index < 2)
        return reinterpret_cast<OutputPair *>(state + 82308) + index;
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return reinterpret_cast<OutputPair *>(state + 82308);
}

// CRO file offset 0x627f0.
extern "C" void battle_append_record_to_six_slot_list(Byte *state, void *value)
{
    if (state[24] >= 6)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    const unsigned index = state[24]++;
    reinterpret_cast<void **>(state)[index] = value;
}
