#include "../../../Battle/moves/move_queries_armcc.cpp"
struct StageGroupHandlerScan { unsigned index; const BattleStageGroupHandler *handlers; };

// CRO file offset 0xb4234.
extern "C" __value_in_regs StageGroupHandlerScan battle_get_stage_group_handler_scan(unsigned group, unsigned group_limit)
{
    StageGroupHandlerScan scan;
    scan.index = 0;
    scan.handlers = 0;
    if (group < group_limit)
        scan.handlers = cro_address_Battle_0b42e4;
    return scan;
}
