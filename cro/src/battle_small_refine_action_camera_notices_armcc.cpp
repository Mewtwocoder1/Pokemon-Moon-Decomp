#include "battle_action_camera_notices_armcc.cpp"

// CRO file offset 0x5ce54. battle_effect_group_motion_parameters source with original operation scheduling.
extern "C" void battle_refine_05ce54_field_access(void *reader,void *state,Command *command)
{
    int group=command->group;
    Vector position={0,0,0};
    int mode;signed char setting;float factor;
    cro_target_Battle_read_0005b0(reader,&mode,1);
    cro_target_Battle_read_000ee8(reader,&position,1);
    cro_target_Battle_read_000e80(reader,&setting,1);
    cro_target_Battle_read_000f18(reader,&factor,1);
    int count;
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&count);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        field<volatile int>(actor,248)=1;
        field<volatile int>(actor,252)=mode;
        field<volatile float>(actor,256)=position.x;
        field<volatile unsigned>(actor,260)=field<volatile unsigned>(&position,4);
        field<volatile unsigned>(actor,264)=field<volatile unsigned>(&position,8);
        field<signed char>(actor,280)=setting;
        field<volatile float>(actor,284)=factor;
    }
}
