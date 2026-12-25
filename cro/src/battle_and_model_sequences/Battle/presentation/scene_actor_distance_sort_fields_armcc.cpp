#include "../../../Battle/core/state_forward_armcc.cpp"

extern "C" void battle_order_scene_actors_grouped_1(SceneModeState *scene)
{
    const SceneActorPosition *origin = cro_target_Battle_selectfield_07705c(scene->distance_origin);
    const float origin_x = origin->x;
    const float origin_y = origin->y;
    const float origin_z = origin->z;
    __schedule_barrier();

    struct { SceneTransitionActor *actors[4]; float distance[4]; } scratch;
    SceneTransitionActor *volatile *actors=scratch.actors;
    volatile float *distance=scratch.distance;
    for (int slot = 0; slot < 4; ++slot) {
        SceneTransitionActor *actor =
            static_cast<SceneTransitionActor *>(scene->slots[static_cast<unsigned char>(slot)]);
        actors[slot] = actor;
        if (actor) {
            const SceneActorPosition *position = actor->methods->get_position(actor);
            const float x = position->x - origin_x;
            const float y = position->y - origin_y;
            const float z = position->z - origin_z;
            distance[slot] = x * x + y * y + z * z;
        }
    }

    // The original leaves distance entries for missing actors untouched.
    for (int first = 0; first < 3; ++first) {
        for (int second = first; second < 4; ++second) {
            if (distance[first] < distance[second]) {
                const float previous_distance = distance[first];
                distance[first] = distance[second];
                distance[second] = previous_distance;
                SceneTransitionActor *previous_actor = actors[first];
                actors[first] = actors[second];
                actors[second] = previous_actor;
            }
        }
    }

    for (int index = 0; index < 4; ++index) {
        SceneTransitionActor *actor = actors[index];
        if (actor && actor->methods->can_set_render_order(actor))
            actors[index]->render_link->order->priority = static_cast<unsigned char>(index + 129);
    }
}
