typedef unsigned char Byte;
struct CameraTableEntry {
    unsigned data[2];
    float weights[6];
    Byte source,source_position,target,target_position,camera_flag;
    Byte reserved[3];
    unsigned excluded[10];
    unsigned weight;
};
extern "C" const unsigned cro_address_Battle_03ce64[];
extern "C" const CameraTableEntry cro_address_Battle_03d304[];
__global_reg(2) const unsigned *camera_table;
__global_reg(7) const CameraTableEntry *entries;
__global_reg(4) const CameraTableEntry *selected_entry;
__global_reg(6) unsigned mask_bit;
__global_reg(5) unsigned first_mask;
__global_reg(4) unsigned second_mask;
__global_reg(1) unsigned actor_index;

struct CameraTableArguments { void *state; const unsigned *weights; };

extern "C" void battle_camera_capture_probability_table()
{
    camera_table=cro_address_Battle_03ce64;
}

extern "C" __value_in_regs CameraTableArguments battle_camera_capture_probability_weights(void *state)
{
    CameraTableArguments args={state,camera_table+208};
    return args;
}

extern "C" void battle_camera_capture_probability_tail()
{
    camera_table+=212;
}

extern "C" void battle_camera_capture_live_selected_entry(unsigned word_offset)
{
    selected_entry=reinterpret_cast<const CameraTableEntry *>(reinterpret_cast<const unsigned *>(entries)+word_offset);
}

extern "C" void battle_camera_capture_live_entry_table(int count)
{
    if(count>0) entries=cro_address_Battle_03d304;
}

extern "C" void battle_camera_add_live_first_mask(bool enabled)
{
    if(enabled) first_mask|=mask_bit<<actor_index;
}

extern "C" void battle_camera_add_live_second_mask(bool enabled)
{
    if(enabled) second_mask|=mask_bit<<actor_index;
}
