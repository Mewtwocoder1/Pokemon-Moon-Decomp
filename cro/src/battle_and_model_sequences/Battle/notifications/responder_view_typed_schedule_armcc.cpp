#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offset 0xa7d70.
extern "C" void battle_delete_copy_move_detail_panel_schedule_natural(BattleCopyMoveDetailPanel *view)
{
    scene_copy_move_detail_release(view, cro_address_Battle_0a7e40);

    scene_copy_move_detail_finish(view, cro_address_Battle_0a7e44);
    __nop();
    BattleCopyDetailPanel *owner = cro_target_Battle_copydetailbasedtor_001460(reinterpret_cast<BattleCopyDetailPanel *>(view));
    __nop();
    cro_target_Battle_statpagedelete_000208(owner);
}

// CRO file offset 0xa7e48.
extern "C" void *battle_destroy_copy_move_detail_panel_schedule_natural(BattleCopyMoveDetailPanel *view)
{
    scene_copy_move_detail_release(view, cro_address_Battle_0a7f0c);

    scene_copy_move_detail_finish(view, cro_address_Battle_0a7f10);
    return cro_target_Battle_copydetailbasedtor_001460(reinterpret_cast<BattleCopyDetailPanel *>(view));
}
