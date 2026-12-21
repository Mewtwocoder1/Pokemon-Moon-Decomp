struct BattleHeapTailArguments {
    unsigned flags;
    const char *name;
};
typedef void (*BattleAttachMethod)(void *, void *, const void *, int, int, int);
typedef void (*BattleCandidateStartMethod)(void *, void *, unsigned, const unsigned *);
extern "C" void cro_target_Battle_positiontext_001c18(void *, void *, const unsigned short *);

// CRO file offset 0x11be0. Preserve the address of the inline resource or argument record.
extern "C" const char *battle_resource_address_at_011be0()
{
    return "RecvedSerial";
}

// CRO file offset 0x3058c. Preserve the address of the inline resource or argument record.
extern "C" __value_in_regs BattleHeapTailArguments battle_resource_address_at_03058c()
{
    BattleHeapTailArguments arguments;
    arguments.flags=0;
    __schedule_barrier();
    arguments.name="BattleUIBgFrame";
    return arguments;
}

// CRO file offset 0x31608. Preserve the address of the inline resource or argument record.
extern "C" __value_in_regs BattleHeapTailArguments battle_resource_address_at_031608()
{
    BattleHeapTailArguments arguments;
    arguments.flags=0;
    __schedule_barrier();
    arguments.name="BtlvMain";
    return arguments;
}

// CRO file offset 0x47a0c. Preserve the address of the inline resource or argument record.
extern "C" const char *battle_resource_address_at_047a0c()
{
    return "BattleUIPokeListFrame";
}

// CRO file offset 0x4a3a0. Preserve the address of the inline resource or argument record.
extern "C" const char *battle_resource_address_at_04a3a0()
{
    return "BattleUIActSelectFrame";
}

// CRO file offset 0x4f4c4. Preserve the address of the inline resource or argument record.
extern "C" __value_in_regs BattleHeapTailArguments battle_resource_address_at_04f4c4()
{
    BattleHeapTailArguments arguments;
    arguments.flags=0;
    __schedule_barrier();
    arguments.name="BattleUIPokeStatusFrame";
    return arguments;
}

// CRO file offset 0x51e18. Preserve the address of the inline resource or argument record.
extern "C" const char *battle_resource_address_at_051e18()
{
    return "BattleUISkillSelectFrame";
}

// CRO file offset 0x55010. Preserve the address of the inline resource or argument record.
extern "C" __value_in_regs BattleHeapTailArguments battle_resource_address_at_055010()
{
    BattleHeapTailArguments arguments;
    arguments.flags=0;
    __schedule_barrier();
    arguments.name="BtlvUITargetSelectFrame";
    return arguments;
}

// CRO file offset 0x57de0. Preserve the address of the inline resource or argument record.
extern "C" void battle_resource_address_at_057de0(void *actor, void *owner)
{
    BattleAttachMethod attach=(*reinterpret_cast<BattleAttachMethod *const *>(actor))[43];
    attach(actor,owner,"\0\0\0",1,0,0);
}

// CRO file offset 0x5a374. Preserve the address of the inline resource or argument record.
extern "C" __value_in_regs BattleHeapTailArguments battle_resource_address_at_05a374()
{
    BattleHeapTailArguments arguments;
    arguments.flags=0;
    __schedule_barrier();
    arguments.name="BattleUIPokeEntryConfirmFrame";
    return arguments;
}

// CRO file offset 0x5bc4c. Preserve the address of the inline resource or argument record.
extern "C" void battle_resource_address_at_05bc4c(void *actor, void *owner)
{
    BattleAttachMethod attach=(*reinterpret_cast<BattleAttachMethod *const *>(actor))[43];
    attach(actor,owner,"\0\0\0",1,0,0);
}

// CRO file offset 0x60f8c. Preserve the address of the inline resource or argument record.
extern "C" __value_in_regs BattleHeapTailArguments battle_resource_address_at_060f8c()
{
    BattleHeapTailArguments arguments;
    arguments.flags=0;
    __schedule_barrier();
    arguments.name="BtlvUIItemConfirmFrame";
    return arguments;
}

// CRO file offset 0xa1e74. Preserve the address of the inline resource or argument record.
extern "C" void battle_resource_address_at_0a1e74(void *handle, void *caption)
{
    cro_target_Battle_positiontext_001c18(handle,caption,reinterpret_cast<const unsigned short *>(L"\0"));
}

// CRO file offset 0xdac18. Preserve the address of the inline resource or argument record.
extern "C" void battle_resource_address_at_0dac18(void *pawn, void *buffer, unsigned extent)
{
    BattleCandidateStartMethod start=(*reinterpret_cast<BattleCandidateStartMethod *const *>(pawn))[6];
    start(pawn,buffer,extent,reinterpret_cast<const unsigned *>("\0\0\0"));
}

// CRO file offset 0x6ced8. Initial model slot indices.
extern "C" const unsigned char *battle_default_model_slot_indices()
{
    return reinterpret_cast<const unsigned char *>("\x12\x12\0");
}
