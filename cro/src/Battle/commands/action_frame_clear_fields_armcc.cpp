#include "../interface/act_selection_frame_armcc.cpp"

struct FrameClearResult { void *state; unsigned initial; void *config; };

// CRO file offset 0x4a378.
extern "C" __value_in_regs FrameClearResult battle_clear_action_frame_config(void *state, void *config)
{
    if (!config)
        cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,24)=config;
    field<volatile unsigned char>(config,72)=0;
    field<volatile unsigned char>(config,73)=0;
    field<volatile unsigned char>(config,36)=0;
    field<int>(config,40)=0;
    field<int>(config,44)=0;
    field<int>(config,48)=0;
    field<int>(config,52)=0;
    field<int>(config,56)=0;
    field<int>(config,60)=0;
    field<int>(config,64)=0;
    field<int>(config,68)=0;
    FrameClearResult result = {state,0,config};
    return result;
}
