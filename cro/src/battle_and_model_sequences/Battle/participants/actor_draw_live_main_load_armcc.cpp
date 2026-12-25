// A draw record has eight transferable words followed by the final layout word.
struct DrawCopyGroup { unsigned words[8]; };
struct SceneDrawRecord { unsigned words[9]; };
struct ActorDrawValues { const SceneDrawRecord *source; unsigned first,second,third; };
__global_reg(4) unsigned fourth_draw_word;
__global_reg(5) unsigned fifth_draw_word;
__global_reg(7) unsigned sixth_draw_word;
__global_reg(8) unsigned seventh_draw_word;
__global_reg(1) void *actor_panel;
__global_reg(2) void *actor_entry;
__global_reg(3) void *layout_resource;
__global_reg(6) unsigned draw_index;

// CRO file offsets 0xa0034, 0xa004c, 0xa0064, 0xa007c, 0xa0104, 0xa011c, 0xa0134 and 0xa014c.
extern "C" __value_in_regs ActorDrawValues battle_actor_capture_main_draw_record(const SceneDrawRecord *source, const SceneDrawRecord *trailer, unsigned, SceneDrawRecord *output)
{
    const unsigned first=source->words[0];
    const unsigned second=source->words[1];
    const unsigned third=source->words[2];
    fourth_draw_word=source->words[3];
    fifth_draw_word=source->words[4];
    sixth_draw_word=source->words[5];
    seventh_draw_word=source->words[6];
    const unsigned eighth=source->words[7];
    __schedule_barrier();
    DrawCopyGroup block={{first,second,third,fourth_draw_word,fifth_draw_word,sixth_draw_word,seventh_draw_word,eighth}};
    *reinterpret_cast<DrawCopyGroup *>(output)=block;
    output->words[8]=trailer->words[8];
    ActorDrawValues result={trailer,first,second,third};
    return result;
}
