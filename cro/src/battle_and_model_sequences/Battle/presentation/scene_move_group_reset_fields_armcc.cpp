#include "../../../Battle/presentation/scene_resources_armcc.cpp"

// CRO file offset 0x8c20c. Clear the move group and its supplemental record.
extern "C" void battle_clear_scene_move_group_fields(SceneMoveRecords *state)
{
    const Byte zero=0;
    for (unsigned index=1;index<6;++index) {
        {
            SceneQueueCommand reset;
            cro_target_Battle_resetcommand_07c408(&reset);
            state->records[index]=reset;
            state->counters[index]=zero;
        }
        if (static_cast<unsigned short>(index)==2) {
            SceneQueueCommand reset;
            cro_target_Battle_resetcommand_07c408(&reset);
            state->records[9].words[0]=reset.words[0];
            __schedule_barrier();
            state->records[9].words[1]=reset.words[1];
            __schedule_barrier();
            state->counters[9]=zero;
        }
    }
}
