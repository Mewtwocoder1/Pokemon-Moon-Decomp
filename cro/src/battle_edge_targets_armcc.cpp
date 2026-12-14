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
