#include "../interface/act_selection_frame_armcc.cpp"

union MovementDuration {
    float frames;
    unsigned representation;
};

// CRO file offset 0x49d6c.
extern "C" void battle_actor_movement_stack_duration(void *queue,void *,unsigned type,void *actor,
                                                    const Vector *position,MovementDuration duration)
{
    const float frames=duration.frames;
    __schedule_barrier();
    void *command=cro_target_Battle_command_000ed8(queue,cro_address_Battle_049dd0,24,48);
    void *data=field<void *>(command,16);
    field<unsigned>(data,0)=type;
    field<float>(data,4)=frames;
    field<void *>(data,8)=actor;
    field<float>(data,12)=position->x;
    field<float>(data,16)=position->y;
    field<float>(data,20)=position->z;
    cro_target_Battle_change_07052c(actor,1);
}
