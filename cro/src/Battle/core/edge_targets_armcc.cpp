struct DrawableNode;
struct EdgeRenderPath;
struct ModelRenderPath;
struct Model;

static const unsigned model_count = 14;
static const unsigned model_stride = 216;
static const unsigned model_offset = 276;
static const unsigned drawable_offset = 280;

struct ModelEntries {
    unsigned char storage[model_offset + model_count * model_stride];
};
struct RenderState {
    unsigned char reserved[588];
    EdgeRenderPath *edge_path;
    unsigned char reserved_592[32];
    ModelRenderPath *model_path;
};
extern "C" bool cro_target_Battle_words_000ba8(const Model *);
extern "C" void cro_target_Battle_words_000fd8(EdgeRenderPath *, DrawableNode *);
extern "C" void cro_target_Battle_words_001008(EdgeRenderPath *, DrawableNode *);
template<void (*update)(EdgeRenderPath *, DrawableNode *)>
static inline void update_edge_targets(RenderState *state, ModelEntries *models)
{
    unsigned index = 0;
    do {
        unsigned char *entry = models->storage + static_cast<unsigned char>(index) * model_stride;
        __schedule_barrier();
        if (cro_target_Battle_words_000ba8(reinterpret_cast<const Model *>(entry + model_offset))) {
            DrawableNode *drawable = *reinterpret_cast<DrawableNode **>(entry + drawable_offset);
            if (drawable)
                update(state->edge_path, drawable);
        }
    } while (++index < model_count);
}
// CRO file offset 0x4ddd0. Only the matching tail from 0x4de00 is placed.
extern "C" void battle_add_edge_targets_at_04ddd0(RenderState *state, ModelEntries *models)
{
    update_edge_targets<cro_target_Battle_words_000fd8>(state, models);
}
// CRO file offset 0x4e410. Only the matching tail from 0x4e440 is placed.
extern "C" void battle_remove_edge_targets_at_04e410(RenderState *state, ModelEntries *models)
{
    update_edge_targets<cro_target_Battle_words_001008>(state, models);
}

extern "C" void cro_target_Battle_words_001010(ModelRenderPath *, DrawableNode *);

// CRO file offset 0x4e45c. Place the model check at 0x4e47c.
extern "C" void battle_check_model_target_at_04e47c(RenderState *state, ModelEntries *models)
{
    unsigned index = 0;
    do {
        unsigned char *entry = models->storage + static_cast<unsigned char>(index) * model_stride;
        __schedule_barrier();
        if (cro_target_Battle_words_000ba8(reinterpret_cast<const Model *>(entry + model_offset))) {
            DrawableNode *drawable = *reinterpret_cast<DrawableNode **>(entry + drawable_offset);
            if (drawable) {
                cro_target_Battle_words_001010(state->model_path, drawable);
                cro_target_Battle_words_001008(state->edge_path, drawable);
            }
        }
    } while (++index < model_count);
}

// CRO file offset 0x4e45c. Place the loop tail at 0x4e4a8.
extern "C" void battle_finish_model_target_loop_at_04e4a8(RenderState *state, ModelEntries *models)
{
    battle_check_model_target_at_04e47c(state, models);
}

struct SceneLightSet {
    unsigned char reserved[124];
    unsigned index;
};
struct SceneDrawEnvironment;
struct SceneDrawEnvironmentMethods {
    void *reserved[4];
    void (*add_child)(SceneDrawEnvironment *, SceneLightSet *);
};
struct SceneDrawEnvironment {
    const SceneDrawEnvironmentMethods *methods;
    unsigned char reserved[356];
    SceneLightSet *lights[32];
};
struct ModelDrawable {
    unsigned reserved;
    DrawableNode *drawable;
};
struct PokeModelRenderSource {
    unsigned reserved;
    DrawableNode *drawable;
    unsigned char reserved8[4584];
    SceneDrawEnvironment *environment;
    unsigned char reserved4596[168];
    ModelDrawable *additional;
};
struct RenderEnvironmentOwner {
    unsigned char reserved[912];
    SceneDrawEnvironment *environment;
};
struct RenderSceneOwner {
    unsigned char reserved[176];
    RenderEnvironmentOwner *scene;
};
struct InterfaceRenderState {
    unsigned char reserved[132];
    RenderSceneOwner *scene;
    unsigned char reserved136[452];
    EdgeRenderPath *edge_path;
    unsigned char reserved592[32];
    ModelRenderPath *model_path;
    unsigned char reserved628[24];
    ModelRenderPath *additional_path;
    unsigned char reserved656[40];
    void *distortion_path;
    unsigned distortion_count;
};
extern "C" void cro_target_Battle_addmodelnode_000ff0(ModelRenderPath *, DrawableNode *);
extern "C" ModelDrawable *cro_target_Battle_getdistortionmodel_000ff8(PokeModelRenderSource *);
extern "C" void cro_target_Battle_adddistortiontarget_001000(void *, DrawableNode *);
extern "C" void cro_target_Battle_removedistortiontarget_001018(void *, DrawableNode *);
extern "C" SceneLightSet *cro_target_Battle_getlightset_000880(SceneDrawEnvironment *, unsigned);
extern "C" void cro_target_Battle_removeenvironmentchild_001020(SceneDrawEnvironment *, SceneLightSet *);

// CRO file offset 0xe07ec. Attach a model's drawable nodes, distortion target and light sets.
extern "C" void battle_attach_interface_model(unsigned char *interface, PokeModelRenderSource *model)
{
    InterfaceRenderState *state = reinterpret_cast<InterfaceRenderState *>(interface - 128);
    cro_target_Battle_addmodelnode_000ff0(state->model_path, model->drawable);
    cro_target_Battle_words_000fd8(state->edge_path, model->drawable);
    if (model->additional)
        cro_target_Battle_addmodelnode_000ff0(state->additional_path, model->additional->drawable);
    const bool distortion = cro_target_Battle_getdistortionmodel_000ff8(model) != 0;
    __nop();
    if (distortion) {
        ++state->distortion_count;
        cro_target_Battle_adddistortiontarget_001000(state->distortion_path,
            cro_target_Battle_getdistortionmodel_000ff8(model)->drawable);
    }
    for (unsigned index = 0; index < 32; ++index) {
        SceneLightSet *light = cro_target_Battle_getlightset_000880(model->environment, index);
        const bool present = light != 0;
        __nop();
        if (present) {
            SceneDrawEnvironment *environment = state->scene->scene->environment;
            environment->lights[light->index] = light;
            environment->methods->add_child(environment, light);
        }
    }
}

// CRO file offset 0xe08fc. Detach a model's drawable nodes and return its light sets.
extern "C" void battle_detach_interface_model(unsigned char *interface, PokeModelRenderSource *model)
{
    InterfaceRenderState *state = reinterpret_cast<InterfaceRenderState *>(interface - 128);
    cro_target_Battle_words_001010(state->model_path, model->drawable);
    cro_target_Battle_words_001008(state->edge_path, model->drawable);
    if (model->additional)
        cro_target_Battle_words_001010(state->additional_path, model->additional->drawable);
    const bool distortion = cro_target_Battle_getdistortionmodel_000ff8(model) != 0;
    __nop();
    if (distortion) {
        cro_target_Battle_removedistortiontarget_001018(state->distortion_path,
            cro_target_Battle_getdistortionmodel_000ff8(model)->drawable);
        --state->distortion_count;
    }
    for (unsigned index = 0; index < 32; ++index) {
        SceneLightSet *light = cro_target_Battle_getlightset_000880(model->environment, index);
        const bool present = light != 0;
        __nop();
        if (present) {
            SceneDrawEnvironment *environment = state->scene->scene->environment;
            environment->lights[light->index] = 0;
            cro_target_Battle_removeenvironmentchild_001020(environment, light);
            SceneDrawEnvironment *original = model->environment;
            original->lights[light->index] = light;
            original->methods->add_child(original, light);
        }
    }
}

// CRO file offset 0xe0a24. Attach each created model in the fourteen-entry array.
extern "C" void battle_attach_interface_model_entries(unsigned char *interface, ModelEntries *models)
{
    InterfaceRenderState *state = reinterpret_cast<InterfaceRenderState *>(interface - 128);
    for (unsigned index = 0; index < model_count; ++index) {
        unsigned char *entry = models->storage + static_cast<unsigned char>(index) * model_stride;
        __schedule_barrier();
        if (cro_target_Battle_words_000ba8(reinterpret_cast<const Model *>(entry + model_offset))) {
            DrawableNode *drawable = *reinterpret_cast<DrawableNode **>(entry + drawable_offset);
            if (drawable) {
                cro_target_Battle_addmodelnode_000ff0(state->model_path, drawable);
                cro_target_Battle_words_000fd8(state->edge_path, drawable);
            }
        }
    }
}
