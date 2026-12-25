#include "../../../leaf_fields.hpp"
typedef void (*ActorModelBind)(void *, void *, void *, unsigned);

// CRO file offsets 0x2ddd8, 0x392e4, 0x395ec, 0x4bf54.
extern "C" void battle_bind_actor_model_from_method_table(void *model, const void *slot_record, void *actor, const void *methods)
{
    const ActorModelBind bind = cro::field<ActorModelBind>(methods,216);
    void *slot = cro::field<void *>(slot_record,112);
    bind(actor,model,slot,1);
}
