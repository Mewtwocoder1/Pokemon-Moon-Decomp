#include "../../../Battle/presentation/scene_release_armcc.cpp"

// CRO file offset 0x4198c.
extern "C" void battle_delete_participant_with_buffer(BufferOwner<32> *owner, void *initial_buffer)
{
    const Byte *table = cro_address_Battle_0419fc;
    void *allocation = initial_buffer;
    __schedule_barrier();
    owner->methods = table;
    if (allocation) {
        cro_target_Battle_delete_000208(allocation);
        owner->allocation = 0;
    }

    release_resource(owner->first_resource);
    release_resource(owner->second_resource);
    __nop();
    return cro_target_Battle_delete_000208(owner);
}
