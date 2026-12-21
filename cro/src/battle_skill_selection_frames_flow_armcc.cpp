#include "battle_skill_selection_frames_armcc.cpp"

extern "C" int battle_branch_barrier_skill_frame_update(void *state)
{
    if(field<unsigned char>(state,40)==1)cro_target_Battle_frame_06be48(state,2);
    bool advance=true;
    if(field<unsigned char>(state,40)==2){
        __schedule_barrier();
        if(field<unsigned char>(field<void *>(state,48),272)!=1)cro_target_Battle_frame_06be48(state,3);
        else advance=false;
    }
    if(advance){
        if(field<unsigned char>(state,40)==4&&!method<Check>(field<void *>(state,48),32)(field<void *>(state,48))){
            if(field<unsigned char>(state,52)==2)cro_target_Battle_frame_06be48(state,5);
            else{
                field<unsigned char>(field<void *>(state,28),33)=1;
                copy_skill_selection(state);
            }
        }
        if(field<unsigned char>(state,40)==5){
            if(field<unsigned char>(state,184)){
                field<void *>(state,108)=0;cro_target_Battle_frame_06be48(state,3);
            }else advance=false;
        }
        if(advance&&field<unsigned char>(state,40)==6){
            if(field<unsigned char>(field<void *>(state,48),272)==7)cro_target_Battle_frame_06be48(state,7);
            else advance=false;
        }
        if(advance&&field<unsigned char>(state,40)==7){
            field<unsigned char>(field<void *>(state,28),32)=1;
            field<unsigned char>(field<void *>(state,28),33)=1;
            copy_skill_selection(state);return 2;
        }
    }
    if(field<void *>(state,48))cro_target_Battle_poll_000700(field<void *>(state,48));
    return 0;
}
