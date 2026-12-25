#ifdef NON_MATCHING
// The layout manifest selects verified sections of these draft functions.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct Model {
    unsigned (**methods)(Model *);
    uint8_t reserved[8];
    uint8_t active;
    uint8_t reserved_13[3];
    uint8_t animation[216];
    void *member;
    unsigned reserved_236[2];
    void *node;
    void *owner, *scene;
    unsigned reserved_256;
    unsigned mode;
    void *process;
    unsigned reserved_268[3];
    unsigned first, second, third;
    uint8_t option;
};
struct ModelParams {
    void *resource, *heap, *owner, *scene, *member;
    unsigned mode, first, second, third;
    uint8_t option;
};
typedef void (*Attach)(void *, void *);
typedef void (*Load)(Model *, void *, void *);
}
extern "C" {
void *cro_target_FieldRo_allocate_000194(unsigned, void *);
void *cro_target_FieldRo_construct_001884(void *, void *);
void cro_target_FieldRo_init_0001d4(void *);
void cro_target_FieldRo_copy_0001dc(void *, void *);
void *cro_target_FieldRo_resource_0001e4(void *, unsigned);
void cro_target_FieldRo_loadmodel_057648(Model *, void *);
void cro_target_FieldRo_init_0018b4(void *, void *, void *, void *, unsigned);
void cro_target_FieldRo_loadmotion_057540(Model *, void *);
void cro_target_FieldRo_loadextras_046778(Model *, void *, void *);
void cro_target_FieldRo_loadextras_046c48(Model *, void *, void *);
void cro_target_FieldRo_set_0572a4(Model *, void *);
void cro_target_FieldRo_add_06fe9c(void *, void *);
void cro_target_FieldRo_apply_0008dc(void *, unsigned, int, unsigned);
void cro_target_FieldRo_destroy_00025c(void *);
}

namespace {
template<bool Extra, Load LoadExtras>
static __forceinline void initialize_model(Model *model, const ModelParams *params)
{
    model->owner = params->owner;
    model->mode = params->mode;
    model->scene = params->scene;
    if (Extra) {
        model->option = params->option;
        model->first = params->first;
        model->second = params->second;
        model->third = params->third;
    }
    void *member = cro_target_FieldRo_allocate_000194(8, params->heap);
    if (member)
        member = cro_target_FieldRo_construct_001884(member, params->heap);
    model->member = member;
    unsigned resource;
    cro_target_FieldRo_init_0001d4(&resource);
    cro_target_FieldRo_copy_0001dc(&resource, params->resource);
    cro_target_FieldRo_loadmodel_057648(model, cro_target_FieldRo_resource_0001e4(&resource, model->methods[14](model)));
    cro_target_FieldRo_init_0018b4(model->animation, model->member, params->heap, model->node, 0);
    void *motion = cro_target_FieldRo_resource_0001e4(&resource, model->methods[15](model));
    void *first = cro_target_FieldRo_resource_0001e4(&resource, 3);
    void *second = cro_target_FieldRo_resource_0001e4(&resource, 2);
    cro_target_FieldRo_loadmotion_057540(model, motion);
    LoadExtras(model, first, second);
    cro_target_FieldRo_set_0572a4(model, params->member);
    void *owner = field<void *>(model->owner, 16);
    field<Attach>(field<void *>(owner, 0), 16)(owner, model->node);
    cro_target_FieldRo_add_06fe9c(model->scene, model->node);
    if (model->active)
        cro_target_FieldRo_apply_0008dc(model->process, 0, -1, 0);
    cro_target_FieldRo_destroy_00025c(&resource);
}
}

// File 0x046590, text +0x046410.
extern "C" void field_ro_initialize_model_with_options(Model *model, const ModelParams *params)
{
    initialize_model<true, cro_target_FieldRo_loadextras_046778>(model, params);
}

// File 0x0469f4, text +0x046874.
extern "C" void field_ro_initialize_model_with_extras(Model *model, const ModelParams *params)
{
    initialize_model<false, cro_target_FieldRo_loadextras_046c48>(model, params);
}
#endif
