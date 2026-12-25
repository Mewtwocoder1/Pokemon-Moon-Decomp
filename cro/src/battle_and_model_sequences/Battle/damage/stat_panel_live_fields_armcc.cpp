#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned layout_tail;
__global_reg(2) unsigned char *stat_panel;
__global_reg(3) unsigned stat_index;
__global_reg(5) const unsigned char *layout_defaults;
__global_reg(7) unsigned char *stat_descriptions;

struct StatPanelSetupValues { unsigned resource, mode; const unsigned char *options; };
struct StatPanelSoundValues { unsigned previous, sound; };

struct StatPanelButtonViews { unsigned first, second, third; unsigned char *page; };

// CRO file offsets 0x65858–0x6585c.
extern "C" __value_in_regs StatPanelSetupValues battle_stat_capture_layout_defaults(unsigned resource, unsigned mode)
{
    layout_tail = field<unsigned>(layout_defaults, 956);
    StatPanelSetupValues result = {resource, mode, layout_defaults + 940};
    return result;
}

// CRO file offset 0x65a34.
extern "C" unsigned char *battle_stat_previous_button()
{
    return stat_panel + 480;
}

// CRO file offset 0x65a38.
extern "C" void battle_stat_set_previous_button_id(void *, unsigned, unsigned id)
{
    field<unsigned>(stat_panel, 480) = id;
}

// CRO file offset 0x65ab4.
extern "C" __value_in_regs StatPanelButtonViews battle_stat_capture_page_button(unsigned first, unsigned second, unsigned third)
{
    StatPanelButtonViews result = {first, second, third, stat_panel + 376};
    return result;
}

// CRO file offset 0x65cb0.
extern "C" unsigned char *battle_stat_capture_description()
{
    return stat_descriptions + stat_index * 32;
}

// CRO file offsets 0x65efc and 0x65f0c.
extern "C" unsigned battle_stat_read_panel_option()
{
    return field<unsigned char>(stat_panel, 184);
}

extern "C" unsigned battle_stat_read_panel_species()
{
    return field<__packed unsigned short>(stat_panel, 177);
}

// CRO file offset 0x65b64. Advance the sound defaults table and capture the first sound ID.
extern "C" __value_in_regs StatPanelSoundValues battle_stat_capture_sound_default(unsigned previous)
{
    layout_defaults += 516;
    StatPanelSoundValues result = {previous, field<unsigned>(layout_defaults, 0)};
    return result;
}
