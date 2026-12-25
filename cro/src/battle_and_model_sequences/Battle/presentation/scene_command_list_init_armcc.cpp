#include "../commands/command_selection_armcc.cpp"

// CRO file offset 0xbebc. Compute the current queued command slot.
extern "C" void battle_collect_commands_with_entry_base(SceneCommandList *output, CommandState *state)
{
    const unsigned clear_value = 0;
    SceneCommandBuffer *input=field<SceneCommandBuffer *>(state,2864);
    unsigned original_cursor=input->cursor;
    unsigned count=0;
    unsigned saved_start=~0u;
    while(field<SceneCommandBuffer *>(state,2864)->cursor!=field<SceneCommandBuffer *>(state,2864)->size) {
        unsigned start=field<SceneCommandBuffer *>(state,2864)->cursor;
        QueuedSceneCommand &entry=output->entries[count];
        Byte *entry_base = reinterpret_cast<Byte *>(&entry) - 4;
        unsigned command=cro_target_Battle_readscenecommand_0acd24(field<SceneCommandBuffer *>(state,2864),entry.arguments,16);
        if(saved_start==~0u) {
            field<Byte>(entry_base,152)=clear_value;
            for(unsigned i=0;i<16;++i) field<unsigned>(entry_base, 88+i*4)=clear_value;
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
            entry.flags=clear_value;
            entry.phase=clear_value;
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
