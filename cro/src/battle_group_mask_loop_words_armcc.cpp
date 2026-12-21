typedef unsigned char Byte;
struct BattleModeDispatchState;
struct BattleItemCallbackOwner { void *reserved; BattleModeDispatchState *battle; };
struct BattleSourceExtendedGroupMask { unsigned header; Byte count, flags[3], group, enabled; };
extern "C" void cro_target_Battle_submitstagecommand_07ac90(void *, void *);
extern "C" unsigned cro_target_Battle_isgroupflageligible_05ee68(unsigned);

// CRO file offsets 0xcb904 and 0xccc8c. Fill the eligible group mask and submit the command.
extern "C" void battle_queue_group_mask_flags_0(BattleSourceExtendedGroupMask *command, BattleItemCallbackOwner *context, unsigned flag, unsigned one)
{
    for(;flag<19;++flag){
        if(cro_target_Battle_isgroupflageligible_05ee68(static_cast<Byte>(flag))){
            unsigned byte=static_cast<Byte>(one+(flag>>3));
            if(command->count>byte){
                command->flags[byte-1]|=one<<(flag&7);
            }
        }
    }
    cro_target_Battle_submitstagecommand_07ac90(context,command);
}
