struct ChoiceDrawWords { unsigned words[8]; };
struct ChoiceDrawValues { unsigned first,second,third,fourth; };
__global_reg(1) void *panel;
__global_reg(2) unsigned index;
__global_reg(3) void *configuration;
__global_reg(4) unsigned fifth_draw_word;
__global_reg(5) unsigned sixth_draw_word;
__global_reg(6) unsigned mode;
__global_reg(7) unsigned seventh_draw_word;
__global_reg(8) void *participant;

extern "C" void cro_target_Battle_choicedrawrecord_067818(void *,void *,unsigned);
struct ChoiceDrawRecord { ChoiceDrawWords main; unsigned trailer; };
struct ChoiceRenderValues { unsigned first,second,third,fourth; };

// CRO file offsets 0x9e608 and 0x9e610.
extern "C" __value_in_regs ChoiceDrawValues battle_choice_copy_live_draw_record(const ChoiceDrawWords *source,ChoiceDrawWords *destination)
{
    const unsigned first=source->words[0];
    const unsigned second=source->words[1];
    const unsigned third=source->words[2];
    const unsigned fourth=source->words[3];
    fifth_draw_word=source->words[4];
    sixth_draw_word=source->words[5];
    seventh_draw_word=source->words[6];
    const unsigned eighth=source->words[7];
    __schedule_barrier();
    ChoiceDrawWords record={{first,second,third,fourth,fifth_draw_word,sixth_draw_word,seventh_draw_word,eighth}};
    *destination=record;
    ChoiceDrawValues values={first,second,third,fourth};
    return values;
}
