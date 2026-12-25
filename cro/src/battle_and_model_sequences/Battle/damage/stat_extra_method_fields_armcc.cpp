#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offset 0xa514c.
extern "C" BattleStatExtraView *battle_initialize_stat_extra_method_fields(BattleStatExtraView *owner, unsigned enabled, unsigned zero, const unsigned char *methods)
{
    volatile BattleStatExtraView *object = owner;
    object->buttons[0] = reinterpret_cast<BattleStatExtraButton *>(zero);
    object->buttons[1] = reinterpret_cast<BattleStatExtraButton *>(zero);
    *reinterpret_cast<const unsigned char *volatile *>(&owner->base.reserved_000[0]) = methods;
    object->base.listener = const_cast<unsigned char *>(methods + 112);
    object->base.flag_0b8 = enabled;
    return owner;
}
