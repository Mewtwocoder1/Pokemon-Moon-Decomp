// The draw record contains nine words; the original transfer stages the first eight together.
struct DrawCopyGroup { unsigned words[8]; };
struct SceneDrawRecord { unsigned words[9]; };
struct SceneDrawDisplay { SceneDrawRecord main, secondary; };
struct ActorCopyFirst { const SceneDrawDisplay *display; unsigned first, second, third; };

// Live values in the actor panel's draw-record transfer.
__global_reg(4) unsigned fourth_draw_word;
__global_reg(5) unsigned fifth_draw_word;
__global_reg(7) unsigned sixth_draw_word;
__global_reg(8) unsigned seventh_draw_word;
__global_reg(1) void *actor_panel;
__global_reg(2) void *actor_entry;
__global_reg(3) void *layout_resource;
__global_reg(6) unsigned draw_index;

// CRO file offsets 0x9ffc8–0xa0188. Copy the eight-word group and the final draw-record word.
extern "C" __value_in_regs ActorCopyFirst battle_actor_copy_complete_secondary_10(
    const SceneDrawDisplay *source, const SceneDrawRecord *source_view, unsigned, SceneDrawRecord *output)
{
    const unsigned first = source_view->words[0];
    const unsigned second = source_view->words[1];
    const unsigned third = source_view->words[2];
    fourth_draw_word = source_view->words[3];
    fifth_draw_word = source_view->words[4];
    sixth_draw_word = source_view->words[5];
    seventh_draw_word = source_view->words[6];
    const unsigned eighth = source_view->words[7];
    __schedule_barrier();
    DrawCopyGroup block = {{first, second, third, fourth_draw_word, fifth_draw_word,
        sixth_draw_word, seventh_draw_word, eighth}};
    *reinterpret_cast<DrawCopyGroup *>(output) = block;
    output->words[8] = source->secondary.words[8];
    ActorCopyFirst result = {source, first, second, third};
    return result;
}
