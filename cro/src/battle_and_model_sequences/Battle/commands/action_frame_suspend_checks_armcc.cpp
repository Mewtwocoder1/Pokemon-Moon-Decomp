#include "../interface/act_selection_frame_armcc.cpp"

// CRO file offset 0x4a51c.
extern "C" void battle_check_frame_suspend(void *state)
{
    if(field<unsigned char>(field<void *>(state,24),73)==1)return;
    if(field<unsigned char>(state,40)>1){
        if(!field<void *>(state,36))cro_target_Battle_assert_000188(0,0,0,0);
        void *panel=field<void *>(state,36);
        if(!field<unsigned char>(panel,96)&&field<void *>(panel,56)){
            cro_target_Battle_release_06d8ec(field<void *>(panel,56));field<void *>(panel,56)=0;
        }
        if(!field<unsigned char>(panel,128)&&field<void *>(panel,100)){
            cro_target_Battle_release_06d89c(field<void *>(panel,100));field<void *>(panel,100)=0;
        }
        field<unsigned char>(panel,145)=1;
    }
}
