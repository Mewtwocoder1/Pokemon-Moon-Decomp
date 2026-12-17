// The probe call induces the saved frame used by the CRO wrappers.
// Its instruction is outside the placed windows.
struct BattleMoveRecord { unsigned char reserved[26]; unsigned short id; };
extern "C" const BattleMoveRecord *cro_target_Battle_probe_02e5dc(const BattleMoveRecord *);
extern "C" unsigned cro_target_Battle_move_0001e8(unsigned);
extern "C" unsigned cro_target_Battle_move_000388(unsigned, unsigned);
extern "C" unsigned battle_read_move_power(const BattleMoveRecord *record)
{
    record = cro_target_Battle_probe_02e5dc(record);
    return cro_target_Battle_move_0001e8(record->id);
}
template<unsigned Parameter>
static __forceinline unsigned read_move_parameter(const BattleMoveRecord *record)
{
    record = cro_target_Battle_probe_02e5dc(record);
    return cro_target_Battle_move_000388(record->id, Parameter);
}
extern "C" unsigned battle_read_move_parameter_28(const BattleMoveRecord *record)
{
    return read_move_parameter<28>(record);
}
extern "C" unsigned battle_read_move_parameter_2(const BattleMoveRecord *record)
{
    return read_move_parameter<2>(record);
}
extern "C" unsigned battle_read_move_parameter_0(const BattleMoveRecord *record)
{
    return read_move_parameter<0>(record);
}

struct HandoffOutputResponder { unsigned reserved[59]; void *output; };
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_responder_067584(HandoffOutputResponder *, unsigned);

// CRO file offset 0x6754c.
extern "C" void battle_prepare_handoff_output_at_06754c(HandoffOutputResponder *responder, void *output)
{
    if (!output)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    responder->output = output;
    return cro_target_Battle_responder_067584(responder, 1);
}
