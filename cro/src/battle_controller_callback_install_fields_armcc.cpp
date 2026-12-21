#include "battle_controller_lifecycle_armcc.cpp"

typedef unsigned long long CallbackWords __attribute__((aligned(4)));
struct CallbackInstallRecord { unsigned function, adjustment, phase; };
union CallbackBits { CallbackWords words; CallbackPair pair; };

static __forceinline void install_advance_callback(void *state, const Byte *table, unsigned offset, unsigned phase)
{
    CallbackBits callback;
    callback.words=field<const CallbackWords>(table,offset);
    __schedule_barrier();
    Byte *destination=static_cast<Byte *>(state)+2544;
    __schedule_barrier();
    CallbackInstallRecord record={callback.pair.function,callback.pair.adjustment,phase};
    field<CallbackInstallRecord>(destination,0)=record;
}

// Shared callback record at CRO file offset 0xf2a8, with selection logic from 0x102d4.
extern "C" void battle_controller_select_callback_live_1(const Byte *table,void *state,void *config,unsigned phase)
{
    unsigned enabled=field<Byte>(config,100);
    unsigned type=field<Byte>(config,1);
    if(enabled){
        switch(type){
        case 0:install_advance_callback(state,table,44,phase);return;
        case 1:install_advance_callback(state,table,52,phase);return;
        case 2:install_advance_callback(state,table,60,phase);return;
        }
    }else{
        switch(type){
        case 0:install_advance_callback(state,table,12,phase);return;
        case 1:{
            unsigned alternate=field<Byte>(config,101);
            Byte *destination=static_cast<Byte *>(state)+2544;
            __schedule_barrier();
            CallbackBits callback;
            callback.words=alternate?field<const CallbackWords>(table,28):field<const CallbackWords>(table,20);
            CallbackInstallRecord record={callback.pair.function,callback.pair.adjustment,phase};
            field<CallbackInstallRecord>(destination,0)=record;
            return;
        }
        case 2:install_advance_callback(state,table,36,phase);return;
        }
    }
    cro_target_Battle_assert_000188(0,0,0,0);
    install_advance_callback(state,table,12,phase);
}
