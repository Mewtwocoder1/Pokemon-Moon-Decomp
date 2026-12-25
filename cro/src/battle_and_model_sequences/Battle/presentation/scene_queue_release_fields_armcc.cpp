#include "../../../Battle/presentation/scene_resources_armcc.cpp"

// CRO file offset 0x8c0c0.
extern "C" unsigned battle_release_occupied_queue_slot(SceneCommandQueue *queue, unsigned index)
{
    if (index >= 11) {
        cro_target_Battle_assert_000188(0,0,0,0);
        return 0;
    }
    SceneCommandQueue *const slot = reinterpret_cast<SceneCommandQueue *>(reinterpret_cast<unsigned char *>(queue)+index*sizeof(unsigned));
    __schedule_barrier();
    if (!slot->occupied[0])
        return 0;
    if (slot->owners[0]) {
        cro_target_Battle_releaseowner_0600d0(slot->owners[0]);
        slot->owners[0]=0;
    }
    cro_target_Battle_resetslotcommand_07c604(queue,index);
    return 1;
}
