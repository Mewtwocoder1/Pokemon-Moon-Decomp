#include "timed_scene_armcc.cpp"

// CRO file offset 0x2d1ec. battle_initialize_timed_scene source with original operation scheduling.
extern "C" void battle_refine_02d1ec_captured(TimedScene * incoming_scene)
{
    TimedScene * scene = incoming_scene;
    __schedule_barrier();

    scene->layout_index = 0;
    scene->panel = cro_target_Battle_layout_000650(scene->resources, 0);
    scene->pane_ids[0] = 72;
    scene->pane_ids[1] = 73;
    scene->pane_ids[2] = 82;
    scene->pane_ids[3] = 93;
    scene->pane_ids[4] = 78;
    scene->pane_ids[5] = 93;
    scene->labels[0] = timed_scene_text(scene, scene->pane_ids[0]);
    scene->labels[1] = timed_scene_text(scene, scene->pane_ids[1]);
    scene->labels[2] = timed_scene_text(scene, scene->pane_ids[2]);
    scene->labels[3] = timed_scene_text(scene, scene->pane_ids[3]);
    scene->labels[4] = timed_scene_text(scene, scene->pane_ids[4]);
    scene->labels[5] = timed_scene_text(scene, scene->pane_ids[5]);
    scene->animations[0] = 14;
    scene->animations[1] = 17;
    scene->animations[2] = 16;
    scene->animations[3] = 112;
    scene->animations[4] = 113;
    scene->animations[5] = 117;
    scene->mode = 2;
    void *owner = scene->owner;
    scene->selected = field<SceneValue>(field<void *>(owner, 0), 156)(owner);
    scene->active = 0;
    scene->channel = 0;
    scene->ready = 0;
    scene->synchronized = 0;
    owner = scene->owner;
    if (field<SceneValue>(field<void *>(owner, 0), 248)(owner)) {
        owner = scene->owner;
        if (field<SceneValue>(field<void *>(owner, 0), 124)(owner) != 2)
            scene->synchronized = 1;
    }
    if (scene->synchronized) {
        owner = scene->owner;
        void *heap = field<SceneQuery>(field<void *>(owner, 0), 308)(owner);
        void *channel = cro_target_Battle_allocate_000210(1056, heap);
        if (channel)
            channel = cro_target_Battle_construct_000660(channel);
        scene->channel = channel;
        __nop();
        cro_target_Battle_prepare_000668(channel);
        scene->channel_state[0] = 2;
        scene->channel_state[1] = 2;
        cro_target_Battle_register_000678(cro_target_Battle_manager_000670(), scene);
        scene->pending = 3;
    }
}

// CRO file offset 0x2dda4. battle_bind_timed_scene_model source with original operation scheduling.
extern "C" void battle_refine_02dda4_captured(void * incoming_state)
{
    void * state = incoming_state;
    __schedule_barrier();

    void *render = field<void *>(state, 12);
    void *owner = field<void *>(state, 4);
    unsigned slot = field<unsigned>(state, 16);
    void *model = field<SceneIndexedQuery>(field<void *>(owner, 0), 312)(owner, slot);
    owner = field<void *>(state, 4);
    slot = field<unsigned>(state, 16);
    field<SceneBind>(field<void *>(render, 0), 216)(render, model, field<void *>(owner, 112 + slot * 4), 1);
    render = field<void *>(state, 12);
    field<SceneIndexedWrite>(field<void *>(render, 0), 224)(render, 0);
    render = field<void *>(state, 12);
    field<SceneIndexedWrite>(field<void *>(render, 0), 136)(render, 0);
    cro_target_Battle_renderflags_0006d8(field<void *>(state, 12), 0, 0);
    ScenePosition position = {0.0f, 0.0f, 0.0f};
    int rotation;
    cro_target_Battle_position_079be8(field<void *>(state, 4), Byte(field<unsigned>(state, 16)), &position, &rotation);
    ScenePosition copy = position;
    render = field<void *>(state, 12);
    field<SceneSetPosition>(field<void *>(render, 0), 16)(render, &copy);
    render = field<void *>(state, 12);
    field<SceneSetAngle>(field<void *>(render, 0), 100)(render, static_cast<float>(rotation));
}
