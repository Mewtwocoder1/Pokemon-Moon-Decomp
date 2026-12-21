#include "battle_roster_view_messages_armcc.cpp"

// CRO file offset 0x47060.
extern "C" unsigned battle_tag_render_parts_and_read_size(void *state, int count)
{
    for (int i = 0;i<count;++i){
        void *model = cro_target_Battle_model_000998(field<void *volatile>(state, 200));
        __schedule_barrier();
        short tag = static_cast<short>(field<volatile int>(state, 196));
        cro_target_Battle_tagpart_000ba0(model, i, tag);
    }
    return field<unsigned char>(state, 260);
}
