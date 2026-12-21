#include "battle_actor_panel_scratch_armcc.cpp"
__global_reg(8) SceneActorPrimaryButtons *primary_buttons_cursor;
__global_reg(7) SceneActorAlternateButtons *alternate_buttons_cursor;

// CRO file offset 0x9fc7c. Retain the primary button request within the actor-panel frame.
extern "C" void battle_actor_panel_live_primary_button_cursor_0(SceneActorPanel *view,ActorPanelEntryScratch &snapshot,unsigned index)
{
    ActorPanelEntryScratch frame=snapshot;
    alternate_buttons_cursor=&frame.alternate_buttons;
    primary_buttons_cursor=&frame.primary_buttons;

    cro_target_Battle_actorpreparealternate_0a0fd0(view,alternate_buttons_cursor,&frame.alternate_layout,index);
    cro_target_Battle_actorprepareprimary_0a11d4(view,primary_buttons_cursor,&frame.primary_layout,index);
    snapshot=frame;

}
