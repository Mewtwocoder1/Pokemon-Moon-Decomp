#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct SceneColor;
struct ColorTable { const void *methods; SceneColor *colors[4][19]; };
struct ColorRow { const void *preceding_word; SceneColor *colors[19]; };
extern "C" unsigned cro_target_Battle_check_07f708(unsigned);
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_resetcolor_08b034(SceneColor *);
struct ChoiceFrameCounter { unsigned words[2]; };
struct ChoiceFrameView { Byte reserved[64]; ChoiceFrameCounter counters[11]; unsigned base_frames[11]; };
struct ChoiceFrameIndex { Byte reserved[152]; unsigned frame; };
extern "C" unsigned cro_target_Battle_selection_07c358(ChoiceFrameCounter *);

extern "C" void battle_reset_checked_color_group_0(ColorRow *row, unsigned group, unsigned index)
{
    for(;index<19;++index) {
        unsigned group_index=static_cast<Byte>(group);
        unsigned color=static_cast<Byte>(index);
        __schedule_barrier();
        SceneColor *entry;
        if(cro_target_Battle_check_07f708(group_index)&&color<19)
            entry=row->colors[color];
        else {
            cro_target_Battle_assert_000188(0,0,0,0);
            entry=0;
        }
        cro_target_Battle_resetcolor_08b034(entry);
    }
}
