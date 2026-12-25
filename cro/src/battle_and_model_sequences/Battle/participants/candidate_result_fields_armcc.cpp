#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0xdb630. Populate the selected result fields.
extern "C" void battle_store_candidate_selection_result(BattleSelectionController *controller)
{
    const unsigned kind = cro_target_Battle_chooseselectionresult_0e0410(controller);
    BattleSelectionResult *result = &controller->result;
    result->kind = kind;
    if (kind == 0) {
        result->source = controller->source_slot;
        result->target = controller->target_slot;
        result->confirmed = 0;
    } else if (kind == 1) {
        result->move = controller->move;
    } else if (kind == 2) {
        result->secondary = controller->secondary_choice;
    }
    controller->phase = controller->confirm ? 8 : 9;
}
