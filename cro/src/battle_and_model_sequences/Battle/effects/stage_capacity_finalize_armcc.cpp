typedef signed char StageValue;
struct StageParticipant { unsigned char padding[490]; StageValue stages[7]; };
extern "C" void cro_target_Battle_diagnostic_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" int battle_stage_capacity_pointer_merged(const StageParticipant *participant,unsigned rule,int cap)
{
    int value=0;
    int limit=cap;
    const StageValue *stage=0;
    switch(rule){
    case 1:stage=&participant->stages[0];break;
    case 2:stage=&participant->stages[1];break;
    case 3:stage=&participant->stages[2];break;
    case 4:stage=&participant->stages[3];break;
    case 5:stage=&participant->stages[4];break;
    case 6:stage=&participant->stages[5];break;
    case 7:stage=&participant->stages[6];break;
    default:cro_target_Battle_diagnostic_000188(0,0,0,0);__nop();__nop();break;
    }
    if(stage)value=*stage;
    return limit-value;
}

extern "C" int battle_stage_capacity_selected_default(const StageValue *stage,unsigned rule,int cap)
{
    int limit=cap;
    int value=0;
    switch(rule){
    case 1: case 2:case 3:case 4:case 5:case 6:case 7:value=*stage;break;
    default:cro_target_Battle_diagnostic_000188(0,0,0,0);__nop();__nop();break;
    }
    return limit-value;
}
