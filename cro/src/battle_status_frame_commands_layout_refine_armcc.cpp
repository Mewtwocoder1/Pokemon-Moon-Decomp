#include "battle_status_frame_commands_armcc.cpp"

// CRO file offset 0x50d70. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_actor_color_fade_layout_capture_050d70(void * incoming_reader, void * incoming_state, const CommandArgs * incoming_args)
{
    void * reader = incoming_reader;
    __schedule_barrier();
    void * state = incoming_state;
    __schedule_barrier();
    const CommandArgs * args = incoming_args;
    __schedule_barrier();
    int duration=args->end-args->start,selection;
    Vector color={0,0,0};
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&color,1);
    int mode;
    switch(selection){case 0:mode=0;break;case 1:mode=1;break;case 2:mode=4;break;default:cro_target_Battle_assert_000188(0,0,0,0);mode=4;break;}
    Color start={color,0},end={color,255};
    if(!method<Check>(state,292)(state)){
        if(duration)cro_target_Battle_fade_001108(cro_target_Battle_input_000558(),mode,1,&start,&end,duration,0);
        else cro_target_Battle_fade_001108(cro_target_Battle_input_000558(),mode,1,&start,&end,2,0);
    }
}
