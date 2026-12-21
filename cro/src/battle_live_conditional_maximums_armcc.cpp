__global_reg(6) unsigned maximum_participant_value;
__global_reg(5) const float *selected_scale;

// CRO file offset 0x97a00. Choose the current or paired model's scale pointer.
extern "C" void battle_live_paired_camera_maximum_scale_pair(const float *other,const float *current,float other_scale,float current_scale)
{
    selected_scale=current_scale>other_scale?current:other;
}
