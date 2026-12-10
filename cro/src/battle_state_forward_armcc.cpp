extern "C" unsigned cro_address_Battle_035a54;
extern "C" unsigned cro_address_Battle_0369bc;
extern "C" unsigned cro_address_Battle_036b0c;
extern "C" unsigned cro_address_Battle_038384;
extern "C" unsigned cro_address_Battle_039250;
extern "C" unsigned cro_address_Battle_03a478;
extern "C" unsigned cro_address_Battle_08d4a0;
extern "C" unsigned cro_address_Battle_08ff68;
extern "C" unsigned cro_address_Battle_0900ac;
extern "C" unsigned cro_address_Battle_0912c8;
extern "C" unsigned cro_address_Battle_035a30;
extern "C" unsigned cro_target_Battle_one_077980(unsigned *);
extern "C" unsigned cro_address_Battle_035a7c;
extern "C" unsigned cro_address_Battle_0362c4;
extern "C" unsigned cro_target_Battle_one_0afc88(unsigned);
extern "C" unsigned cro_address_Battle_036c70;
extern "C" unsigned cro_address_Battle_036dd0;
extern "C" unsigned cro_target_Battle_one_061f7c(unsigned);
extern "C" unsigned cro_address_Battle_038358;
extern "C" unsigned cro_address_Battle_0386a8;
extern "C" unsigned cro_target_Battle_two_078044(unsigned *, unsigned);
extern "C" unsigned cro_address_Battle_0386fc;
extern "C" unsigned cro_target_Battle_two_076b84(unsigned, unsigned);
extern "C" unsigned cro_address_Battle_0387bc;
extern "C" unsigned cro_target_Battle_one_08f494(unsigned *);
extern "C" unsigned cro_address_Battle_03a0d8;
extern "C" unsigned cro_address_Battle_03a49c;
extern "C" unsigned cro_target_Battle_one_0aede4(unsigned);
extern "C" unsigned cro_address_Battle_03af7c;
extern "C" unsigned cro_target_Battle_one_0737e4(unsigned *);
extern "C" unsigned cro_address_Battle_03b1b4;
extern "C" unsigned cro_address_Battle_03b338;
extern "C" unsigned cro_address_Battle_08c984;
extern "C" unsigned cro_address_Battle_08e1c0;
extern "C" unsigned cro_address_Battle_08fc94;
extern "C" unsigned cro_target_Battle_one_073f48(unsigned);
extern "C" unsigned cro_address_Battle_0900d4;

template<unsigned &State>
static inline void set_battle_state(unsigned value)
{
    if (State != value)
        State = value;
}

extern "C" unsigned battle_set_state_at_035a38()
{
    set_battle_state<cro_address_Battle_035a54>(0x10c3);
    return 1;
}

extern "C" unsigned battle_set_state_at_0369a0()
{
    set_battle_state<cro_address_Battle_0369bc>(0xa95);
    return 1;
}

// CRO file offset 0x36af4.
extern "C" void battle_set_state_at_036af4()
{
    set_battle_state<cro_address_Battle_036b0c>(2704);
}

extern "C" unsigned battle_set_state_at_038368()
{
    set_battle_state<cro_address_Battle_038384>(0x1059);
    return 1;
}

extern "C" unsigned battle_set_state_at_039234()
{
    set_battle_state<cro_address_Battle_039250>(0x11c9);
    return 1;
}

extern "C" unsigned battle_set_state_at_03a45c()
{
    set_battle_state<cro_address_Battle_03a478>(0x7ca);
    return 1;
}

extern "C" unsigned battle_set_state_at_08d484()
{
    set_battle_state<cro_address_Battle_08d4a0>(0x806);
    return 1;
}

extern "C" unsigned battle_set_state_at_08ff4c()
{
    set_battle_state<cro_address_Battle_08ff68>(0x1293);
    return 1;
}

extern "C" unsigned battle_set_state_at_090090()
{
    set_battle_state<cro_address_Battle_0900ac>(0xccd);
    return 1;
}

extern "C" unsigned battle_set_state_at_0912ac()
{
    set_battle_state<cro_address_Battle_0912c8>(0x6f3);
    return 1;
}

extern "C" unsigned battle_set_state_and_forward_at_035a18(unsigned *state)
{
    set_battle_state<cro_address_Battle_035a30>(0xd6b);
    return cro_target_Battle_one_077980(state);
}

extern "C" void battle_set_state_and_forward_at_035a5c(unsigned *state)
{
    set_battle_state<cro_address_Battle_035a7c>(0x1388);
    state[147] = 0;
}

extern "C" unsigned battle_set_state_and_forward_at_0362a8(unsigned *state)
{
    set_battle_state<cro_address_Battle_0362c4>(0x100a);
    return cro_target_Battle_one_0afc88(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_036c58(unsigned *state)
{
    set_battle_state<cro_address_Battle_036c70>(0xd5c);
    return cro_target_Battle_one_077980(state);
}

extern "C" unsigned battle_set_state_and_forward_at_036db4(unsigned *state)
{
    set_battle_state<cro_address_Battle_036dd0>(0x1005);
    return cro_target_Battle_one_061f7c(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_038340(unsigned *state)
{
    set_battle_state<cro_address_Battle_038358>(0xcfa);
    return cro_target_Battle_one_077980(state);
}

extern "C" unsigned battle_set_state_and_forward_at_03867c(unsigned *state)
{
    set_battle_state<cro_address_Battle_0386a8>(0x1137);
    return cro_target_Battle_two_078044(state, 1) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_0386dc(unsigned *state)
{
    set_battle_state<cro_address_Battle_0386fc>(0xcd2);
    return cro_target_Battle_two_076b84(state[54], 0);
}

extern "C" unsigned battle_set_state_and_forward_at_0387a4(unsigned *state)
{
    set_battle_state<cro_address_Battle_0387bc>(0xa89);
    return cro_target_Battle_one_08f494(state);
}

extern "C" unsigned battle_set_state_and_forward_at_03a0ac(unsigned *state)
{
    set_battle_state<cro_address_Battle_03a0d8>(0x1116);
    return cro_target_Battle_two_078044(state, 1) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_03a480(unsigned *state)
{
    set_battle_state<cro_address_Battle_03a49c>(0x10cf);
    return cro_target_Battle_one_0aede4(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_03af64(unsigned *state)
{
    set_battle_state<cro_address_Battle_03af7c>(0x972);
    return cro_target_Battle_one_0737e4(state);
}

extern "C" unsigned battle_set_state_and_forward_at_03b188(unsigned *state)
{
    set_battle_state<cro_address_Battle_03b1b4>(0x137d);
    return cro_target_Battle_two_078044(state, 0) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_03b320(unsigned *state)
{
    set_battle_state<cro_address_Battle_03b338>(0x97e);
    return cro_target_Battle_one_0737e4(state);
}

extern "C" unsigned battle_set_state_and_forward_at_08c958(unsigned *state)
{
    set_battle_state<cro_address_Battle_08c984>(0x125d);
    return cro_target_Battle_two_078044(state, 1) != 0;
}

extern "C" unsigned battle_set_state_and_forward_at_08e1a8(unsigned *state)
{
    set_battle_state<cro_address_Battle_08e1c0>(0x93a);
    return cro_target_Battle_one_0737e4(state);
}

extern "C" unsigned battle_set_state_and_forward_at_08fc78(unsigned *state)
{
    set_battle_state<cro_address_Battle_08fc94>(0x1273);
    return cro_target_Battle_one_073f48(state[54]);
}

extern "C" unsigned battle_set_state_and_forward_at_0900b4(unsigned *state)
{
    set_battle_state<cro_address_Battle_0900d4>(0xcc8);
    return cro_target_Battle_two_076b84(state[54], 1);
}
