struct HandoffRequestRecord {
    void *heap;
    void *resource;
    unsigned *anchor;
    void *presenter;
    unsigned configuration;
    void *first_resource;
    void *third_resource;
    void *handoff_resource;
};
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_handoffconstruct_09f94c(void *, HandoffRequestRecord *);

// CRO 0x6c764–0x6c778. Construct from the original request in local storage.
extern "C" void *battle_stack_handoff_request(const HandoffRequestRecord &input, void *heap)
{
    HandoffRequestRecord request=input;
    void *memory=cro_target_Battle_allocate_000210(248,heap);
    if(memory)
        memory=cro_target_Battle_handoffconstruct_09f94c(memory,&request);
    return memory;
}
