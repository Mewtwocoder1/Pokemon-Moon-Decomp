#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct Triple { unsigned x, y, z; };
struct Quad { unsigned x, y, z, w; };
struct ModelState {
    uint8_t reserved[44];
    unsigned id;
    uint16_t type;
};
struct BindParams {
    unsigned reserved;
    void *heap;
    unsigned padding[2];
    ModelState *model;
    Triple position;
    Quad rotation;
    unsigned first, second;
};
}
extern "C" {
void *cro_target_FieldRo_bind_0627cc(void *,unsigned,unsigned,Triple *,Quad *);
void cro_target_FieldRo_activate_062774(void *,unsigned);
}
template<unsigned Offset>
static __forceinline void bind_actor(void *object, BindParams *params)
{
    params->model = &field<ModelState>(object, Offset);
    params->position = field<Triple>(object, Offset+4);
    params->rotation = field<Quad>(object, Offset+16);
    field<unsigned>(object, 40) = params->first;
    field<unsigned>(object, 44) = params->second;
    void *actor = cro_target_FieldRo_bind_0627cc(params->heap, params->model->type,
                                                  params->model->id, &params->position,
                                                  &params->rotation);
    field<void *>(object, 32) = actor;
    cro_target_FieldRo_activate_062774(actor, 0);
    field<unsigned>(field<void *>(object, 32), 256) = 0;
}
// File 0x025dc8, text +0x025c48.
extern "C" void field_ro_bind_actor_025dc8(void *object, BindParams *params)
{
    bind_actor<104>(object, params);
}
// File 0x02aff8, text +0x02ae78.
extern "C" void field_ro_bind_actor_02aff8(void *object, BindParams *params)
{
    bind_actor<108>(object, params);
}
#endif
