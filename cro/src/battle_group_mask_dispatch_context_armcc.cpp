typedef unsigned char Byte;
struct BattleModeDispatchState;
struct BattleItemCallbackOwner { void *reserved; BattleModeDispatchState *battle; };
struct BattleSourceExtendedGroupMask { unsigned header; Byte count, flags[3], group, enabled; };
extern "C" void cro_target_Battle_submitstagecommand_07ac90(void *, void *);
extern "C" unsigned cro_target_Battle_isgroupflageligible_05ee68(unsigned);
extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
extern "C" void *cro_target_Battle_allocatestagecommand_0855a8(void *,unsigned,unsigned);
extern "C" unsigned cro_target_Battle_checkrosterqueueslot_089ad8(BattleModeDispatchState *,unsigned);

// Populate and submit one stage command for each selected target.
static __forceinline void submit_group_masks(BattleItemCallbackOwner *context,unsigned slot,unsigned count,unsigned one,unsigned enabled)
{
    for(unsigned index=0;index<count;++index){
        unsigned target=static_cast<Byte>(cro_target_Battle_readcommandargument_085a08(static_cast<Byte>(index+6)));
        BattleSourceExtendedGroupMask *command=static_cast<BattleSourceExtendedGroupMask *>(cro_target_Battle_allocatestagecommand_0855a8(context,30,slot));
        command->group=cro_target_Battle_checkrosterqueueslot_089ad8(context->battle,target);
        command->enabled=enabled;
        command->count=4;
        command->flags[0]=0;
        volatile Byte *flags=command->flags+1;
        unsigned remaining=1;
        do {
            flags[0]=0;
            flags[1]=0;
            flags+=2;
        } while(--remaining);
        for(unsigned flag=0;flag<19;++flag){
            if(cro_target_Battle_isgroupflageligible_05ee68(static_cast<Byte>(flag))){
                unsigned byte=static_cast<Byte>(one+(flag>>3));
                Byte *mask=reinterpret_cast<Byte *>(command)+4;
                if(mask[0]>byte)
                    mask[byte]|=one<<(flag&7);
            }
        }
        cro_target_Battle_submitstagecommand_07ac90(context,command);
    }
}

// CRO file offsets 0xcb8dc and 0xccc64, shared four-byte mask count.
extern "C" void battle_submit_group_masks_count(unsigned count,unsigned one,BattleItemCallbackOwner *context,unsigned slot,unsigned enabled)
{
    submit_group_masks(context,slot,count,one,enabled);
}
