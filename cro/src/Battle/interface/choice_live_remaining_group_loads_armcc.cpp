struct ChoiceDrawWords {unsigned words[8];};
struct ChoiceDrawRecord {ChoiceDrawWords main;unsigned trailer;};
struct ChoiceDrawValues {unsigned first,second,third,fourth;};
__global_reg(1) void *panel;
__global_reg(2) unsigned index;
__global_reg(3) void *configuration;
__global_reg(4) unsigned fifth_draw_word;
__global_reg(5) unsigned sixth_draw_word;
__global_reg(6) unsigned mode;
__global_reg(7) unsigned seventh_draw_word;
__global_reg(8) void *participant;
extern "C" void cro_target_Battle_choicedrawrecord_067818(void*,void*,unsigned);
struct ChoiceDrawScratch {unsigned char prefix[144]; ChoiceDrawRecord draw,temporary;};

// CRO file offset 0x9e608. Transfer the constructed draw scratch record.
extern "C" __value_in_regs ChoiceDrawValues battle_choice_live_remaining_group_frame_1(ChoiceDrawScratch *output,const ChoiceDrawScratch &snapshot,void *view,unsigned draw_id)
{
    ChoiceDrawScratch frame=snapshot;
    cro_target_Battle_choicedrawrecord_067818(&frame.temporary,view,draw_id);
    const ChoiceDrawWords *source=&frame.temporary.main;
    const unsigned first=source->words[0],second=source->words[1],third=source->words[2],fourth=source->words[3];
    fifth_draw_word=source->words[4];sixth_draw_word=source->words[5];seventh_draw_word=source->words[6];
    unsigned eighth=source->words[7];
    __schedule_barrier();
    ChoiceDrawWords record={{first,second,third,fourth,fifth_draw_word,sixth_draw_word,seventh_draw_word,eighth}};
    output->draw.main=record;
    output->draw.trailer=frame.temporary.trailer;

    ChoiceDrawValues values={first,second,third,fourth};
    return values;
}
