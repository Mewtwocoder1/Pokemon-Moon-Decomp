#include "../commands/command_selection_armcc.cpp"

// CRO file offset 0x8d24. Shared notice reads at 0x8a458, 0x8a484, 0x8a4f8, 0x8a6f4 and 0x8a71c.
extern "C" unsigned battle_intro_dispatch_10(CommandState *state,unsigned *phase)
{
    switch(*phase) {
    case 0:
        if(cro_target_Battle_introready_03ab20(state->manager)) { __schedule_barrier(); ++*phase; __schedule_barrier(); }
        break;
    case 1:
        if(cro_target_Battle_finishintro_03abfc(state->manager)) { __schedule_barrier(); ++*phase; __schedule_barrier(); }
        break;
    case 2:
        *phase=cro_target_Battle_chooseintro_00c1a0(state,reinterpret_cast<const Byte *>(reinterpret_cast<unsigned>(cro_address_Battle_008f20)-1),cro_address_Battle_008f20)?3:5;
        break;
    case 3: {
        unsigned first=cro_address_Battle_008f24[0];
        unsigned second=cro_address_Battle_008f24[1];
        ChoiceContext context={state->battle,state->manager,field<void *>(state,2660)};
        cro_target_Battle_initializechoice_08da30(field<void *>(state,2664),&context);
        cro_target_Battle_configurechoice_08da18(field<void *>(state,2664),first,second);
        { __schedule_barrier(); ++*phase; __schedule_barrier(); }
        break;
    }
    case 4:
        cro_target_Battle_servicechoice_08d938(field<void *>(state,2664));
        if(field<signed char>(field<void *>(state,2664),20)) *phase=2;
        break;
    case 5:
        field<CommandCallback>(state,3072)=cro_address_Battle_008f28[3];
        state->next.phase=0;
        if(state->left_notice) {
            cro_target_Battle_notify_0b22dc(state->manager,2,1,1,1);
            field<Byte>(state,2712)=0;
        }
        if(state->right_notice) cro_target_Battle_notify_0b22dc(state->manager,1,1,1,1);
        { __schedule_barrier(); ++*phase; __schedule_barrier(); }
        break;
    case 6:
        if(state->left_notice && !field<Byte>(state,2712) && cro_target_Battle_interactionready_0af300(state->manager,2))
            field<Byte>(state,2712)=1;
        return (state->*field<CommandCallback>(state,3072))(&state->next.phase)!=0;
    default:
        break;
    }
    return 0;
}
