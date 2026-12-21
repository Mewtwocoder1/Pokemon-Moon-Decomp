typedef signed char StageValue;
struct StageParticipant { unsigned char padding[490]; StageValue stages[7]; };
extern "C" void cro_target_Battle_diagnostic_000188(unsigned,unsigned,unsigned,unsigned);
struct SlotCommandPair {unsigned command;unsigned argument;};
struct SelectionRandom {unsigned char padding[8];void *random;};
extern "C" SelectionRandom cro_address_Battle_07d480;
extern "C" unsigned cro_target_Battle_random_000600(void *,unsigned);
struct PropertyParticipant { unsigned char padding[474]; unsigned short stats[5]; unsigned char gap[276]; void *commands; };
extern "C" unsigned cro_target_Battle_checkcommand_0843e8(void *,unsigned);
extern "C" unsigned cro_target_Battle_readproperty_0903c4(PropertyParticipant *,unsigned);
extern "C" int battle_remaining_stage_capacity_pointer(const StageParticipant *participant,unsigned rule)
{
    int value=0;
    int limit=12;
    __schedule_barrier();
    const StageValue *stage=0;
    switch(rule){
    case 1:stage=&participant->stages[0];break;
    case 2:stage=&participant->stages[1];break;
    case 3:stage=&participant->stages[2];break;
    case 4:stage=&participant->stages[3];break;
    case 5:stage=&participant->stages[4];break;
    case 6:stage=&participant->stages[5];break;
    case 7:stage=&participant->stages[6];break;
    default:cro_target_Battle_diagnostic_000188(0,0,0,0);__nop();__nop();return limit-value;
    }
    value=*stage;
    return limit-value;
}

extern "C" void battle_initialize_slot_command_merge(SlotCommandPair *receiver,unsigned kind,unsigned slot)
{
    SlotCommandPair *pair=receiver;
    unsigned value;
    unsigned argument;
    switch(kind){
    case 1:case 3:case 4:case 5:
        __schedule_barrier();value=((slot<<3)&248)|1;argument=0;break;
    case 2:{
        __schedule_barrier();
        unsigned first=((slot<<3)&248)|2;
        argument=0;
        unsigned second=cro_target_Battle_random_000600(cro_address_Battle_07d480.random,3)+2;
        __schedule_barrier();
        value=(first&~16128u)|((second<<8)&16128);break;
    }
    default:
        cro_target_Battle_diagnostic_000188(0,0,0,0);
        __schedule_barrier();value=(slot<<3)&248;argument=0;break;
    }
    pair->argument=argument;
    pair->command=value;
}

extern "C" unsigned battle_read_property_switch(PropertyParticipant *participant,unsigned property)
{
    void *commands=participant->commands;
    if(commands){
        switch(property){
        case 9:if(cro_target_Battle_checkcommand_0843e8(commands,6))property=11;break;
        case 11:if(cro_target_Battle_checkcommand_0843e8(commands,6))property=9;break;
        default:break;
        }
    }
    unsigned selected=property;
    __schedule_barrier();
    switch(selected){
    case 8:return participant->stats[0];
    case 9:return participant->stats[1];
    case 10:return participant->stats[2];
    case 11:return participant->stats[3];
    case 12:return participant->stats[4];
    case 6:case 7:return 6;
    default:return cro_target_Battle_readproperty_0903c4(participant,selected);
    }
}

extern "C" unsigned battle_read_property_base_default(PropertyParticipant *participant,unsigned property)
{
    void *commands=participant->commands;
    if(commands){
        switch(property){
        case 9:if(cro_target_Battle_checkcommand_0843e8(commands,6))property=11;break;
        case 11:if(cro_target_Battle_checkcommand_0843e8(commands,6))property=9;break;
        default:break;
        }
    }
    unsigned index=property-6;
    __schedule_barrier();
    struct StoredStats {unsigned char reserved[218];unsigned short stats[5];};
    StoredStats *base=reinterpret_cast<StoredStats *>(reinterpret_cast<unsigned char *>(participant)+256);
    switch(index){
    case 2:return base->stats[0];
    case 3:return base->stats[1];
    case 4:return base->stats[2];
    case 5:return base->stats[3];
    case 6:return base->stats[4];
    case 0:case 1:return 6;
    default:return cro_target_Battle_readproperty_0903c4(participant,index+6);
    }
}
