#include "../../../Battle/records/local_records_armcc.cpp"

struct ItemConfirmationResults { unsigned complete, first, second, third; };

// CRO file offset 0x6242c. Capture the first confirmation result.
extern "C" __value_in_regs ItemConfirmationResults battle_read_item_confirmation_results(const BattleItemConfirmSelection *selection)
{
    ItemConfirmationResults result = {1, selection->first_result, selection->second_result, selection->third_result};
    return result;
}
