#include "../../../Battle/notifications/event_frames_armcc.cpp"
__global_reg(2) TrainerPresentationState *presentation_state;
struct TrainerPresentationResource { void *resource; Byte *records; };

// CRO file offset 0x88ed0.
extern "C" __value_in_regs TrainerPresentationResource battle_trainer_capture_presentation_resource()
{
    TrainerPresentationResource result = {field<void *>(presentation_state,2528),reinterpret_cast<Byte *>(presentation_state)+2640};
    return result;
}

// CRO file offsets 0x88f58–0x88fa0.
extern "C" void battle_trainer_store_status_zero(TrainerPresentation *status) { presentation_state->status[0]=status; }

extern "C" void battle_trainer_store_primary_one(TrainerPresentation *value) { presentation_state->primary[1]=value; }

extern "C" void battle_trainer_store_secondary_one(TrainerPresentation *value) { presentation_state->secondary[1]=value; }

extern "C" void battle_trainer_store_primary_two(TrainerPresentation *value) { presentation_state->primary[2]=value; }

extern "C" void battle_trainer_store_secondary_two(TrainerPresentation *value) { presentation_state->secondary[2]=value; }

extern "C" void battle_trainer_store_status_two(TrainerPresentation *value) { presentation_state->status[2]=value; }

extern "C" void battle_trainer_store_primary_three(TrainerPresentation *value) { presentation_state->primary[3]=value; }

extern "C" void battle_trainer_store_secondary_three(TrainerPresentation *value) { presentation_state->secondary[3]=value; }

extern "C" void battle_trainer_store_status_three(TrainerPresentation *value) { presentation_state->status[3]=value; }
