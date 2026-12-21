#include "battle_actor_model_commands_armcc.cpp"

// CRO file offset 0x55094. battle_target_frame_update source with original operation scheduling.
extern "C" int battle_refine_055094_field_access(void *state)
{
    if(field<volatile unsigned char>(state,44)==1)cro_target_Battle_frame_06a73c(state,2);
    if(field<volatile unsigned char>(state,44)==2&&cro_target_Battle_loaded_0a30dc(field<void *>(state,40)))cro_target_Battle_frame_06a73c(state,3);
    bool advance=true;
    if(field<volatile unsigned char>(state,44)==3){
        if(field<volatile unsigned char>(field<void *>(state,40),364)==2)cro_target_Battle_frame_06a73c(state,4);
        else advance=false;
    }
    if(advance){
        if(field<volatile unsigned char>(state,44)==5&&!method<Check>(field<void *>(state,40),32)(field<void *>(state,40))&&!field<volatile unsigned char>(state,52)){
            if(field<volatile unsigned char>(state,44)<=3)cro_target_Battle_frame_06a73c(state,7);
            else cro_target_Battle_frame_06a73c(state,6);
            field<volatile unsigned char>(state,52)=1;
        }
        if(field<volatile unsigned char>(state,44)==6){
            if(field<volatile unsigned char>(field<void *>(state,40),364)==4)cro_target_Battle_frame_06a73c(state,7);
            else advance=false;
        }
        if(advance&&field<volatile unsigned char>(state,44)==7)return 2;
    }
    if(field<void *>(state,40))cro_target_Battle_poll_000700(field<void *>(state,40));return 0;
}
