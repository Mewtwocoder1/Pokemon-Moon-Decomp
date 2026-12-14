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

// CRO file offset 0x50214. Only the call window is placed.
extern "C" unsigned battle_query_event_code_at_050214(
    void *, EventResult *result, const volatile EventRequest *request)
{
    result->code = cro_target_Battle_one_01285c(request->context);
    result->body = request->payload->body;
    return result->count = request->payload->count;
}
