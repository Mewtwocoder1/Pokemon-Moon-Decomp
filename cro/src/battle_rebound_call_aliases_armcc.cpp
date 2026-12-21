#include <stdint.h>
#include <stddef.h>
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;
template<class T> static inline T &window_field(void *base,int offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(base)+offset);
}

extern "C" unsigned cro_target_Battle_livecallalbnfa_0431a0(unsigned, unsigned, unsigned);
extern "C" void * cro_target_Battle_promptallocate_000210(unsigned, void *);
extern "C" void * cro_target_Battle_visibility_000d90(void *);
extern "C" void cro_target_Battle_livecallalbllm_03e4e0(unsigned);

// CRO file offsets 0x14cb8-0x14d00. Recover typed call and field expressions using the observed original ABI.

// CRO file offsets 0x14cb8-0x14d00. Recover typed call and field expressions using the observed original ABI.


extern "C" void battle_rebound_call_path_at_0b1bb8_0b1be0_2_fields(unsigned incoming_value_0, unsigned, unsigned, unsigned, unsigned incoming_value_1, unsigned *scalar_results)
{
    window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 1364) = static_cast<unsigned>(incoming_value_0);
    cro_target_Battle_livecallalbllm_03e4e0(static_cast<unsigned>(incoming_value_0));
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_1), 4));
    const unsigned computed_value_1 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_0), 0));
    const unsigned computed_value_2 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(computed_value_1), 308));
    const unsigned computed_value_3 = reinterpret_cast<unsigned (*)(void *)>(computed_value_2)(reinterpret_cast<void *>(computed_value_0));
    const unsigned computed_value_4 = computed_value_3;
    const unsigned computed_value_5 = 0x38u;
    const unsigned computed_value_6 = reinterpret_cast<unsigned>(cro_target_Battle_promptallocate_000210(static_cast<unsigned>(computed_value_5), reinterpret_cast<void *>(computed_value_4)));
    const unsigned computed_value_7 = computed_value_6;
    scalar_results[0] = computed_value_6;
    scalar_results[1] = computed_value_7;
}

extern "C" void battle_rebound_call_path_at_0b1d38_0b1d50_2_fields(unsigned, unsigned, unsigned, unsigned, unsigned incoming_value_0, unsigned incoming_value_1, unsigned incoming_value_2, unsigned *scalar_results)
{
    const unsigned computed_value_0 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 1228));
    const unsigned computed_value_1 = reinterpret_cast<unsigned>(cro_target_Battle_visibility_000d90(reinterpret_cast<void *>(computed_value_0)));
    const unsigned computed_value_2 = computed_value_1;
    const unsigned computed_value_4 = static_cast<unsigned>(window_field<unsigned>(reinterpret_cast<void *>(incoming_value_0), 4));
    const unsigned computed_value_5 = incoming_value_2;
    const unsigned computed_value_6 = static_cast<unsigned>(cro_target_Battle_livecallalbnfa_0431a0(static_cast<unsigned>(computed_value_5), static_cast<unsigned>(computed_value_4), static_cast<unsigned>(computed_value_2)));
    scalar_results[0] = computed_value_6;
}
