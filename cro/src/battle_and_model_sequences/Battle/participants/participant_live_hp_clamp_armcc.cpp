struct ParticipantHealth {unsigned char preceding[16];volatile unsigned short hp;};
struct HealthClampValues {unsigned maximum,old_hp,updated_hp,delta;};
__global_reg(1) ParticipantHealth *participant;

// CRO file offsets 0x8c7bc and 0x8f434. Clamp the updated HP after a form change.
extern "C" __value_in_regs HealthClampValues battle_participant_live_hp_clamp_0(unsigned maximum,unsigned old_hp,unsigned hp,unsigned delta)
{
    const unsigned cap=static_cast<unsigned short>(maximum);
    hp=static_cast<unsigned short>(hp+delta);

    participant->hp=hp;
    if(cap<hp) participant->hp=cap;

    HealthClampValues result={maximum,old_hp,hp,delta};
    return result;
}
