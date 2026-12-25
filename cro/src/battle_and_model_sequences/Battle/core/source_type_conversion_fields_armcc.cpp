#include "../../../Battle/moves/move_queries_armcc.cpp"

static __forceinline void queue_converted_source_type_ordered_0(void *context,unsigned slot,unsigned source,unsigned types,unsigned replacement)
{
    unsigned third=(types>>10)&31;
    if(!third)third=replacement;
    __schedule_barrier();
    unsigned second=(types>>5)&31;
    if(!second)second=replacement;
    __schedule_barrier();
    unsigned first=types&31;
    if(!first)first=replacement;
    __schedule_barrier();
    BattleSourceTypeCommand *command=static_cast<BattleSourceTypeCommand *>(cro_target_Battle_allocatestagecommand_0855a8(context,21,slot));
    command->slot=source;
    command->type=(first&31)|((second&31)<<5)|((third&31)<<10);
    cro_target_Battle_submitstagecommand_07ac90(context,command);
}

static __forceinline void queue_converted_source_type(void *context,unsigned slot,unsigned source,unsigned types,unsigned replacement)
{
    unsigned first=types&31;
    unsigned second=(types>>5)&31;
    unsigned third=(types>>10)&31;
    if(!first)first=replacement;
    if(!second)second=replacement;
    if(!third)third=replacement;
    BattleSourceTypeCommand *command=static_cast<BattleSourceTypeCommand *>(cro_target_Battle_allocatestagecommand_0855a8(context,21,slot));
    command->slot=source;
    command->type=(first&31)|((second&31)<<5)|((third&31)<<10);
    cro_target_Battle_submitstagecommand_07ac90(context,command);
}

// CRO file offset 0xc4874. Extract the first packed type.
extern "C" void battle_queue_converted_source_type_2(unsigned types,void *context,unsigned slot,unsigned source,unsigned replacement)
{
    queue_converted_source_type(context,slot,source,types,replacement);
}

// CRO file offset 0xc4880. Convert the first type when it is zero.
extern "C" void battle_queue_converted_source_type_ordered_0(unsigned replacement,unsigned types,void *context,unsigned slot,unsigned source)
{
    queue_converted_source_type_ordered_0(context,slot,source,types,replacement);
}
