#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

struct ScrollInputState { unsigned handled; unsigned selected; unsigned limit; SceneScrollResponder *responder; };

// CRO file offsets 0xe1a28 and 0xe1a2c.

// CRO file offsets 0xe1a28 and 0xe1a2c.
extern "C" unsigned battle_handle_scene_scroll_repeat(SceneScrollResponder *responder,PromptVectorInput *direction)
{
    const unsigned selected=responder->selected;
    const unsigned limit=responder->limit;
    if (cro_target_Battle_scrolldirectionrepeat_0010e0(direction,2) && limit>selected) {
        cro_target_Battle_dispatchscrollinput_06cd58(responder,4);
        return 1;
    }
    if (cro_target_Battle_scrolldirectionrepeat_0010e0(direction,1) && selected) {
        cro_target_Battle_dispatchscrollinput_06cd58(responder,3);
        return 1;
    }
    return 0;
}
