#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct QueuedCommandRecord {
    unsigned words[4];
    Byte reserved,consumed,extra[2];
};
struct QueuedCommandState {
    Byte prefix[3644];
    Byte count;
    Byte reserved[47];
    QueuedCommandRecord records[24];
    QueuedCommandRecord scratch;
};
extern "C" void cro_target_Battle_append_07935c(Byte *,Byte *,unsigned,unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
// Batch source.
// CRO file offset 0x18c08.
extern "C" int battle_insert_queued_command(QueuedCommandState *state,const QueuedCommandRecord *record,unsigned start)
{
    unsigned count=state->count;
    if(count>=24)return -1;
    unsigned insert=count;
    for(unsigned i=start;i<count;++i){
        if(!state->records[i].consumed){
            insert=i;
            break;
        }
    }
    for(int i=static_cast<int>(count)-1;i>=static_cast<int>(insert);--i)state->records[i+1]=state->records[i];
    state->records[insert]=*record;
    ++state->count;
    return insert;
}
#ifdef NON_MATCHING
// CRO file offset 0x1e1ac.
extern "C" void battle_move_queued_command_to_end(QueuedCommandState *state,QueuedCommandRecord *record)
{
    int index=0;
    int count=state->count;
    for(;index<count;++index){
        if(&state->records[index]==record)break;
    }
    if(index>=count)return;
    state->scratch=*record;
    for(int i=index;i<count-1;++i)state->records[i]=state->records[i+1];
    state->records[state->count-1]=state->scratch;
}
#endif
// CRO file offset 0x30dcc.
extern "C" void battle_select_command_groups(void *state,Byte *groups,Byte *count,unsigned selector)
{
    unsigned mode=field<Byte>(state,2660);
    *count=0;
    if(selector<=3){
        groups[0]=selector;
        *count=1;
        return;
    }
    switch(selector){
    case 5:
        cro_target_Battle_append_07935c(groups,count,mode,0);
        cro_target_Battle_append_07935c(groups,count,mode,1);
        cro_target_Battle_append_07935c(groups,count,mode,2);
        cro_target_Battle_append_07935c(groups,count,mode,3);
        break;
    case 6:
        cro_target_Battle_append_07935c(groups,count,mode,1);
        cro_target_Battle_append_07935c(groups,count,mode,2);
        cro_target_Battle_append_07935c(groups,count,mode,3);
        break;
    case 7:
        cro_target_Battle_append_07935c(groups,count,mode,0);
        cro_target_Battle_append_07935c(groups,count,mode,2);
        cro_target_Battle_append_07935c(groups,count,mode,3);
        break;
    case 8:
        cro_target_Battle_append_07935c(groups,count,mode,0);
        cro_target_Battle_append_07935c(groups,count,mode,1);
        cro_target_Battle_append_07935c(groups,count,mode,3);
        break;
    case 9:
        cro_target_Battle_append_07935c(groups,count,mode,0);
        cro_target_Battle_append_07935c(groups,count,mode,1);
        cro_target_Battle_append_07935c(groups,count,mode,2);
        break;
    default:
        cro_target_Battle_assert_000188(0,0,0,0);
        *count=0;
        break;
    }
}
