#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offset 0xa6448.
extern "C" void battle_install_copy_panel_methods(BattleCopyPanel *view)
{
    view->methods = cro_address_Battle_0a6488;
}
