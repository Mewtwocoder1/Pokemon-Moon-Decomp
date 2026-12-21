#include "../commands/command_selection_armcc.cpp"

extern "C" void battle_collect_scene_command_field_group_variant_101(unsigned zero, CommandState *state, SceneCommandList *output)
{
    SceneCommandBuffer *input=field<SceneCommandBuffer *>(state,2864);
    unsigned original_cursor=input->cursor;
    unsigned count=0;
    volatile unsigned saved_start=~0u;
    while(field<SceneCommandBuffer *>(state,2864)->cursor!=field<SceneCommandBuffer *>(state,2864)->size) {
        unsigned start=field<SceneCommandBuffer *>(state,2864)->cursor;
        SceneCommandList *row = reinterpret_cast<SceneCommandList *>(reinterpret_cast<Byte *>(output) + count * sizeof(QueuedSceneCommand));
        QueuedSceneCommand &entry = row->entries[0];
        unsigned command=cro_target_Battle_readscenecommand_0acd24(field<SceneCommandBuffer *>(state,2864),entry.arguments,16);
        if(saved_start==~0u) {
            entry.saved_count=zero;
            field<unsigned>(row, 88) = zero;
            field<unsigned>(row, 92) = zero;
            field<unsigned>(row, 96) = zero;
            field<unsigned>(row, 100) = zero;
            field<unsigned>(row, 104) = zero;
            field<unsigned>(row, 108) = zero;
            field<unsigned>(row, 112) = zero;
            field<unsigned>(row, 116) = zero;
            field<unsigned>(row, 120) = zero;
            field<unsigned>(row, 124) = zero;
            field<unsigned>(row, 128) = zero;
            field<unsigned>(row, 132) = zero;
            field<unsigned>(row, 136) = zero;
            field<unsigned>(row, 140) = zero;
            field<unsigned>(row, 144) = zero;
            field<unsigned>(row, 148) = zero;
        }
        if(command==132) {
            cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),start);
            break;
        }
        if(command==70 || command==129) break;
        if(command==131) {
            unsigned arg_count=static_cast<Byte>(entry.arguments[0]);
            saved_start=start;
            entry.saved_count=arg_count;
            if(arg_count<16) {
                for(unsigned i=0;i<arg_count;++i) entry.saved_arguments[i]=entry.arguments[i+1];
            } else {
                cro_target_Battle_assert_000188(0,0,0,0);
            }
            continue;
        }
        bool handled=false;
        for(unsigned i=0;i<4;++i) {
            if(cro_address_Battle_00c0ec[i]==command) {
                handled=true;
                break;
            }
        }
        if(handled) {
            if(saved_start!=~0u)
                cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),saved_start);
            cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),start);
            const CommandTableEntry *table=cro_address_Battle_00c0f0;
            SceneHandler handler;
            if(table[0].command==command) handler=table[0].handler;
            else {
                unsigned i=1;
                for(;i<129;i+=2) {
                    if(table[i].command==command) {
                        handler=table[i].handler;
                        break;
                    }
                    if(table[i+1].command==command) {
                        handler=table[i+1].handler;
                        break;
                    }
                }
                if(i>=129) handler=field<SceneHandler>(cro_address_Battle_00c0ec,112);
            }
            ++count;
            entry.handler=handler;
            entry.command=command;
            entry.flags=zero;
            entry.phase=zero;
        }
        if(count>=16) {
            cro_target_Battle_assert_000188(0,0,0,0);
            break;
        }
        saved_start=~0u;
    }
    output->count=count;
    cro_target_Battle_restorecursor_0ad1a4(field<SceneCommandBuffer *>(state,2864),original_cursor);
}

extern "C" void battle_collect_scene_command_field_group_variant_161(CommandState *state, SceneCommandList *output, unsigned zero)
{
    SceneCommandBuffer *input=field<SceneCommandBuffer *>(state,2864);
    unsigned original_cursor=input->cursor;
    unsigned count=0;
    unsigned saved_start=~0u;
    while(field<SceneCommandBuffer *>(state,2864)->cursor!=field<SceneCommandBuffer *>(state,2864)->size) {
        unsigned start=field<SceneCommandBuffer *>(state,2864)->cursor;
        SceneCommandList *row = reinterpret_cast<SceneCommandList *>(reinterpret_cast<Byte *>(output) + count * sizeof(QueuedSceneCommand));
        QueuedSceneCommand &entry = row->entries[0];
        unsigned command=cro_target_Battle_readscenecommand_0acd24(field<SceneCommandBuffer *>(state,2864),entry.arguments,16);
        if(saved_start==~0u) {
            entry.saved_count=zero;
            field<unsigned>(row, 88) = zero;
            field<unsigned>(row, 92) = zero;
            field<unsigned>(row, 96) = zero;
            field<unsigned>(row, 100) = zero;
        }
        if(command==132) {
            cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),start);
            break;
        }
        if(command==70 || command==129) break;
        if(command==131) {
            unsigned arg_count=static_cast<Byte>(entry.arguments[0]);
            saved_start=start;
            entry.saved_count=arg_count;
            if(arg_count<16) {
                for(unsigned i=0;i<arg_count;++i) entry.saved_arguments[i]=entry.arguments[i+1];
            } else {
                cro_target_Battle_assert_000188(0,0,0,0);
            }
            continue;
        }
        bool handled=false;
        for(unsigned i=0;i<4;++i) {
            if(cro_address_Battle_00c0ec[i]==command) {
                handled=true;
                break;
            }
        }
        if(handled) {
            if(saved_start!=~0u)
                cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),saved_start);
            cro_target_Battle_rewritescenecommand_08a7ac(field<SceneCommandBuffer *>(state,2864),start);
            const CommandTableEntry *table=cro_address_Battle_00c0f0;
            SceneHandler handler;
            if(table[0].command==command) handler=table[0].handler;
            else {
                unsigned i=1;
                for(;i<129;i+=2) {
                    if(table[i].command==command) {
                        handler=table[i].handler;
                        break;
                    }
                    if(table[i+1].command==command) {
                        handler=table[i+1].handler;
                        break;
                    }
                }
                if(i>=129) handler=field<SceneHandler>(cro_address_Battle_00c0ec,112);
            }
            ++count;
            entry.handler=handler;
            entry.command=command;
            entry.flags=zero;
            entry.phase=zero;
        }
        if(count>=16) {
            cro_target_Battle_assert_000188(0,0,0,0);
            break;
        }
        saved_start=~0u;
    }
    output->count=count;
    cro_target_Battle_restorecursor_0ad1a4(field<SceneCommandBuffer *>(state,2864),original_cursor);
}
