struct StatButtonWords {unsigned words[8];};
struct StatButtonRecord {StatButtonWords main;void *source;};
struct StatButtonValues {unsigned first,second,third,fourth;};
struct StatButtonScratch {unsigned char prefix[220];StatButtonRecord button,temporary;};
__global_reg(1) unsigned fifth_button_word;
__global_reg(2) void *resource;
__global_reg(3) unsigned sixth_button_word;
__global_reg(4) void *wrapper;
__global_reg(5) void *view;
__global_reg(6) unsigned seventh_button_word;
__global_reg(7) void *entry;
__global_reg(8) void *archive;
extern "C" void cro_target_Battle_statpagebutton_066118(StatButtonRecord *,void *,unsigned,unsigned);

// CRO file offsets 0xa35d0 and 0xa35d8. Transfer the constructed final button record.
extern "C" __value_in_regs StatButtonValues battle_stat_live_remaining_button_1(StatButtonScratch *output,const StatButtonScratch &snapshot,void *layout,unsigned index)
{
    StatButtonScratch frame=snapshot;
    cro_target_Battle_statpagebutton_066118(&frame.temporary,layout,index,9);
    const StatButtonWords *source=&frame.temporary.main;
    const unsigned first=source->words[0],second=source->words[1],third=source->words[2],fourth=source->words[3];
    fifth_button_word=source->words[4];sixth_button_word=source->words[5];seventh_button_word=source->words[6];
    unsigned eighth=source->words[7];
    __schedule_barrier();
    StatButtonWords record={{first,second,third,fourth,fifth_button_word,sixth_button_word,seventh_button_word,eighth}};
    output->button.main=record;
    output->button.source=frame.temporary.source;

    
    StatButtonValues values={first,second,third,fourth};
    return values;
}
