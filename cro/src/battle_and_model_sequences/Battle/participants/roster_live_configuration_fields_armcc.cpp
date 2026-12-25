#include "../../../Battle/presentation/scene_panel_armcc.cpp"
__global_reg(3) SceneRosterRowConfiguration *configuration;
__global_reg(5) unsigned move_count;
__global_reg(7) unsigned current_index;
__global_reg(6) unsigned row_index;
struct RosterResourceArguments { void *archive; unsigned resource_id; };

extern "C" void battle_roster_store_live_move_count()
{
    configuration->move_count=move_count;
}

extern "C" __value_in_regs RosterResourceArguments battle_roster_capture_live_resource_id(const unsigned *resource_ids)
{
    RosterResourceArguments args={const_cast<unsigned *>(resource_ids),resource_ids[row_index]};
    return args;
}

extern "C" unsigned battle_roster_capture_live_parameter_index()
{
    return row_index*5;
}

extern "C" void battle_roster_store_live_layout_resource(void *resource)
{
    field<void *>(configuration,76)=resource;
}
