#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned owner,mode,first,second; };
struct ExperienceAward { unsigned amount; unsigned char values[6]; };
struct NoticeWords { unsigned a,b,c,d,e; };
struct NoticeFrame { unsigned char prior[28]; volatile unsigned slot; unsigned char between[40]; void * volatile messages; };
extern "C" void cro_target_Battle_experience_086d44(void *,unsigned,unsigned,unsigned,NoticeWords);
struct Frame32 { unsigned char prior[32]; volatile unsigned value; };
extern "C" void cro_target_Battle_message_086d44(void *,unsigned,...);
__global_reg(1) unsigned char *state;
__global_reg(2) unsigned char *controller;
__global_reg(3) unsigned char *participant;
__global_reg(4) const ExperienceAward *award;
__global_reg(5) unsigned result;
__global_reg(6) unsigned char *base;
__global_reg(8) const unsigned char *ranks;

// CRO file offset 0x1004c. Derive the reward mode from the existing reward modifier.
extern "C" __value_in_regs LiveArgs battle_live_ip_reward_modifier(unsigned owner,unsigned mode,unsigned first,unsigned second)
{
    result=controller[3244]?2:1;
    LiveArgs args={owner,mode,first,second};
    return args;
}

// CRO file offset 0x750c. Preserve the notification state while determining the pending choice.
extern "C" __value_in_regs LiveArgs battle_live_ip_pending_choice(unsigned owner,unsigned mode,unsigned first,unsigned second)
{
    result=state[2804]!=0;
    LiveArgs args={owner,mode,first,second};
    return args;
}

// CRO file offset 0x9804. Update the ranked candidate using the current index and score.
extern "C" __value_in_regs LiveArgs battle_live_ip_ranked_choice(unsigned current,unsigned best,unsigned index,unsigned selected)
{
    unsigned rank=ranks[index];
    if(rank>best){ best=rank; selected=index&255; }
    LiveArgs args={current,best,index,selected};
    return args;
}

// CRO file offset 0x39b5c. Read the model's selected move ID before mapping its resource index.
extern "C" __value_in_regs LiveArgs battle_live_ip_scene_move_id(unsigned owner,unsigned mode,unsigned first,unsigned second)
{
    unsigned id=field<unsigned short>(controller,102);
    result=id-512-110;
    LiveArgs args={owner,mode,first,second};
    return args;
}

// CRO file offset 0x5ca44. Swap two ranks while preserving their sorted entries.
extern "C" __value_in_regs LiveArgs battle_live_ip_swap_rank(unsigned first,unsigned second,unsigned first_score,unsigned second_score)
{
    unsigned char *values=state;
    unsigned value=values[second];
    values[second]=values[first];
    values[first]=value;
    LiveArgs args={first,second,first_score,second_score};
    return args;
}

// CRO file offset 0x873d4. Clear the live packed notification flag.
extern "C" __value_in_regs LiveArgs battle_live_ip_clear_notice_flag(unsigned owner,unsigned mode,unsigned first,unsigned second)
{
    state[3653]&=~32u;
    LiveArgs args={owner,mode,first,second};
    return args;
}

// CRO file offsets 0x1558c–0x1559c. Stage the five-word experience notice payload as a value argument.
extern "C" void battle_live_ip_experience_notice_group(unsigned a,unsigned b,unsigned c,unsigned d,NoticeFrame frame)
{
    const volatile ExperienceAward &entry=*award;
    NoticeWords fields={entry.values[1],entry.values[2],entry.values[4],entry.values[5],entry.values[3]};
    const unsigned attack=entry.values[0];
    cro_target_Battle_experience_086d44(frame.messages,55,frame.slot,attack,fields);
}
