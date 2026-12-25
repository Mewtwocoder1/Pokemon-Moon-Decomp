#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

// CRO file offset 0xe2250.
extern "C" unsigned battle_apply_scene_grid_selection_staged_completion(unsigned char *interface, SceneGridResponder *responder, unsigned direction)
{
    SceneGridInput *scene = reinterpret_cast<SceneGridInput *>(interface - 24);
    if (scene->phase != 4)
        return 0;
    if (!direction) {
        __schedule_barrier();
        scene->config->slot = reinterpret_cast<const unsigned char *>(responder)[365];
    } else {
        SceneGridDirectionTable table;
        const float value_0 = cro_address_Battle_0e22e8.lanes[0];
        const float value_1 = cro_address_Battle_0e22e8.lanes[1];
        const float value_2 = cro_address_Battle_0e22e8.lanes[2];
        const float value_3 = cro_address_Battle_0e22e8.lanes[3];
        const float value_4 = cro_address_Battle_0e22e8.lanes[4];
        const float value_5 = cro_address_Battle_0e22e8.lanes[5];
        const float value_6 = cro_address_Battle_0e22e8.lanes[6];
        const float value_7 = cro_address_Battle_0e22e8.lanes[7];
        table.lanes[0] = value_0;
        table.lanes[1] = value_1;
        table.lanes[2] = value_2;
        table.lanes[3] = value_3;
        table.lanes[4] = value_4;
        table.lanes[5] = value_5;
        table.lanes[6] = value_6;
        table.lanes[7] = value_7;
        const volatile SceneGridDirectionTable *local = &table;
        __schedule_barrier();
        #pragma unroll(0)
        for (int index = 0; index < 4; ++index) {
            __schedule_barrier();
            if (local->entries[index].direction == direction) {
                __schedule_barrier();
                const unsigned slot = local->entries[index].slot;
                scene->config->group = responder->entries[slot].group;
                scene->config->slot = slot;
                break;
            }
        }
    }
    cro_target_Battle_gridinputphase_06a73c(scene, 5);
    return 1;
}
