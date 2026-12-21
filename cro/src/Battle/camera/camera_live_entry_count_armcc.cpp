__global_reg(5) unsigned candidate_count;

extern "C" void battle_camera_update_live_candidate_count(unsigned category)
{
    candidate_count=category==2?39:40;
}
