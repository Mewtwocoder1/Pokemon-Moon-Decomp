#include <stdint.h>
template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}
__global_reg(4) unsigned request_default;
__global_reg(2) unsigned stage;

// CRO file offsets 0x496c0–0x496e0. The constructor returns the first entry, after the request header.
extern "C" void battle_roster_reset_request_header(void *entries)
{
    member<unsigned>(entries, -36) = request_default;
    member<unsigned>(entries, -32) = request_default;
    member<unsigned>(entries, -12) = request_default;
    member<unsigned>(entries, -20) = request_default;
    member<unsigned>(entries, -16) = request_default;
    member<unsigned>(entries, -8) = request_default;
    member<unsigned>(entries, -28) = request_default;
    member<unsigned>(entries, -24) = request_default;
}

// CRO file offset 0x497e4.
extern "C" void battle_roster_advance_loaded_stage(void *panel)
{
    if (panel)
        stage = 7;
}
