struct ActorParameterGroup { unsigned words[8]; };
struct ActorParameterRecord { ActorParameterGroup main; unsigned trailer[2]; };
struct ActorParameterValues { unsigned first,second,third,fourth; };
extern "C" void cro_target_Battle_readactorparameters_000c68(ActorParameterRecord *,void *);
__global_reg(1) unsigned char *actor_state;
__global_reg(2) unsigned actor_index;
__global_reg(3) void *appearance;
__global_reg(4) unsigned fifth_word;
__global_reg(5) unsigned enabled;
__global_reg(6) unsigned clear;
__global_reg(7) unsigned sixth_word;
__global_reg(8) unsigned seventh_word;

// CRO file offsets 0x3fa88–0x3fa94. Read the appearance record and transfer its main and trailing fields.
extern "C" __value_in_regs ActorParameterValues battle_actor_copy_live_parameters()
{
    ActorParameterRecord buffer;
    cro_target_Battle_readactorparameters_000c68(&buffer,appearance);
    const unsigned first=buffer.main.words[0], second=buffer.main.words[1];
    const unsigned third=buffer.main.words[2], fourth=buffer.main.words[3];
    fifth_word=buffer.main.words[4];
    sixth_word=buffer.main.words[5];
    seventh_word=buffer.main.words[6];
    const unsigned eighth=buffer.main.words[7];
    __schedule_barrier();
    ActorParameterGroup group={{first,second,third,fourth,fifth_word,sixth_word,seventh_word,eighth}};
    ActorParameterRecord *destination=reinterpret_cast<ActorParameterRecord *>(actor_state+1616);
    destination->main=group;
    destination->trailer[0]=buffer.trailer[0];
    destination->trailer[1]=buffer.trailer[1];
    ActorParameterValues values={first,second,third,fourth};
    return values;
}
