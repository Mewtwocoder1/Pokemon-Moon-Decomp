typedef unsigned char Byte;

extern "C" void cro_target_Battle_words_000180(void *destination, unsigned length, int fill);

// CRO file offset 0x1fcc. Only the call and return window is placed.
extern "C" Byte *battle_finish_default_record_at_001fcc(Byte *state)
{
    volatile Byte *out = state;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    __schedule_barrier();
    out[3] = 0;
    out[4] = 127;
    __schedule_barrier();
    out[7] = 64;
    out[8] = 0;
    out[9] = 0;
    __schedule_barrier();
    out[10] = 0;
    cro_target_Battle_words_000180(state + 11, 2, -1);
    Byte *result = state;
    __schedule_barrier();
    *reinterpret_cast<volatile __packed unsigned short *>(state + 5) = 0;
    return result;
}

struct EventPayload {
    unsigned count;
    unsigned reserved;
    Byte body[1];
};

struct EventRequest {
    void *context;
    EventPayload *payload;
};

struct EventResult {
    Byte code;
    Byte *body;
    unsigned count;
};

extern "C" unsigned cro_target_Battle_one_01285c(void *context);

// CRO file offset 0x50214. The entry prefix from the companion routine
// supplies the request and result in the saved registers used by this window.
extern "C" void battle_write_event_output_at_050214(
    void *, const EventRequest *request, EventResult *result)
{
    result->code = cro_target_Battle_one_01285c(request->context);
    result->body = request->payload->body;
    result->count = request->payload->count;
}
struct DispatchRequest {
    void *context;
    EventPayload *payload;
    unsigned input;
};

extern "C" unsigned cro_target_Battle_words_015da8(void *, unsigned);
extern "C" unsigned cro_target_Battle_words_026274(void *, unsigned);
extern "C" unsigned cro_target_Battle_words_01e2ac(void *, unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);

template<unsigned Flag, unsigned (*Query)(void *, unsigned), bool StagePayload>
static __forceinline void dispatch_event(Byte *state, EventResult *result, const DispatchRequest *request)
{
    unsigned zero = 0;
    if (state[Flag]) {
        unsigned code = Query(request->context, request->input);
        result->code = code;
        EventPayload *payload = request->payload;
        if (StagePayload)
            __schedule_barrier();
        result->body = payload->body;
        result->count = request->payload->count;
        if (code != 4)
            state[Flag] = zero;
        return;
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
    result->code = zero;
    result->body = 0;
    result->count = zero;
}

// Full probes for the companion event handlers.
extern "C" void battle_finish_dispatch_at_0502b8(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    dispatch_event<5, cro_target_Battle_words_015da8, false>(state, result, request);
}

extern "C" void battle_query_dispatch_at_0502b8(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    dispatch_event<5, cro_target_Battle_words_015da8, true>(state, result, request);
}

extern "C" void battle_finish_dispatch_at_050330(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    dispatch_event<4, cro_target_Battle_words_026274, false>(state, result, request);
}

extern "C" void battle_query_dispatch_at_050330(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    dispatch_event<4, cro_target_Battle_words_026274, true>(state, result, request);
}

// CRO file offset 0x503d0.
extern "C" void battle_finish_dispatch_at_0503d0(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    dispatch_event<6, cro_target_Battle_words_01e2ac, false>(state, result, request);
}

extern "C" void battle_query_dispatch_at_0503d0(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    dispatch_event<6, cro_target_Battle_words_01e2ac, true>(state, result, request);
}

// The event code stays live in the return register while the count is copied.
// The handlers use the same payload-count load and store sequence.
template<unsigned Flag, unsigned (*Query)(void *, unsigned)>
static __forceinline unsigned copy_dispatch_count(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    if (state[Flag]) {
        const unsigned code = Query(request->context, request->input);
        result->code = code;
        result->body = request->payload->body;
        result->count = request->payload->count;
        if (code != 4)
            state[Flag] = 0;
        return code;
    }

    cro_target_Battle_assert_000188(0, 0, 0, 0);
    result->code = 0;
    result->body = 0;
    result->count = 0;
    return 0;
}

extern "C" unsigned battle_copy_dispatch_count_at_0502b8(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    return copy_dispatch_count<5, cro_target_Battle_words_015da8>(state, result, request);
}

extern "C" unsigned battle_copy_dispatch_count_at_050330(
    Byte *state, EventResult *result, const DispatchRequest *request)
{
    return copy_dispatch_count<4, cro_target_Battle_words_026274>(state, result, request);
}
