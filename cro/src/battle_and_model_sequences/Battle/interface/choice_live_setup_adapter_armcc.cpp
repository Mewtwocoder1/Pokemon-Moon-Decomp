#include "../../../Battle/moves/queued_events_armcc.cpp"
__global_reg(6) ChoiceSetupModel *choice_model;
__global_reg(5) ChoiceSetupList *second_side;
__global_reg(3) ChoiceSetupOwner *choice_owner;
__global_reg(1) ChoiceSetupAdapter *choice_adapter;

// CRO file offsets 0x9404c, 0x9453c and 0x96f60.
extern "C" void battle_choice_capture_second_side()
{
    second_side=choice_model->second_side;
}

// CRO file offsets 0x94194, 0x94660 and 0x97098.
extern "C" void battle_choice_store_live_input_adapter()
{
    choice_owner->adapter=choice_adapter;
}
