struct MenuLayoutWords { unsigned words[5]; };
struct MenuLayoutValues { const void *layout; unsigned first,second; };
__global_reg(1) unsigned menu_index;
__global_reg(2) unsigned third_template_word;
__global_reg(3) void *menu;
__global_reg(4) unsigned fourth_template_word;
__global_reg(5) unsigned fifth_template_word;
__global_reg(6) unsigned selection;
__global_reg(7) unsigned slot;
__global_reg(8) MenuLayoutWords *destination;

// CRO file offsets 0x6aa44 and 0x6aa54.
extern "C" __value_in_regs MenuLayoutValues battle_menu_copy_live_layout_template(const void *layout,const MenuLayoutWords *source)
{
    const unsigned first=source->words[0];
    const unsigned second=source->words[1];
    third_template_word=source->words[2];
    fourth_template_word=source->words[3];
    fifth_template_word=source->words[4];
    __schedule_barrier();
    MenuLayoutWords words={{first,second,third_template_word,fourth_template_word,fifth_template_word}};
    *destination=words;
    MenuLayoutValues values={layout,first,second};
    return values;
}
