#include "../../../Battle/moves/queued_events_armcc.cpp"

extern "C" void battle_branch_order_position_queued_slot_models(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    CommandVector position;
    volatile CommandVector &initial = position;
    const unsigned duration = range->end - range->start;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned slot_key;
    Byte relative, rotate, mirror;
    cro_target_Battle_readword_0005b0(input, &slot_key, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    cro_target_Battle_readbyte_000e80(input, &mirror, 1);
    void *const heap = view->methods->allocator(view);
    const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, slot_key, 0);
    const unsigned comparison = cro_target_Battle_comparisonslot_06ae28(view, slot_key);
    if (mirror && cro_target_Battle_mirror_076348(view, slot, comparison))
        position.x = -position.x;
    int count = 1;
    if (slot_key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    const float heading_scale = 0.7111111283302307f;
    for (int index = 0; index < count; ++index) {
        CommandVector destination = position;
        const unsigned resolved = cro_target_Battle_resolvemodelslot_07b448(view, slot_key, index);
        SceneCommandModel *model = command_model(view, resolved);
        if (rotate) {
            const float heading = field<ModelHeadingQuery>(model->methods, 88)(model);
            const float x = destination.x;
            const float z = destination.z;
            float cosine, sine;
            cro_target_Battle_sincos_000868(&sine, &cosine, -heading * heading_scale);
            destination.x = x * cosine - z * sine;
            destination.z = x * sine + z * cosine;
        }
        if (relative) {
            const CommandVector *origin = model->methods->position(model);
            destination.x += origin->x;
            destination.y += origin->y;
            destination.z += origin->z;
        }
        if (!(duration)) {
            CommandVector immediate = destination;
            model->methods->set_position(model, &immediate);
        } else {
            const CommandVector *origin = model->methods->position(model);
            cro_target_Battle_moveobject_000f78(view->position_controller, heap, model, origin,
                &destination, duration, 0);
        }
    }
}

extern "C" void battle_branch_order_queue_model_anchor_rotation(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    struct RotationScratch {
        float cosine, sine;
        CommandVector offset, anchor;
        unsigned anchor_key;
        void *heap;
        unsigned reserved_2c;
        float heading;
        unsigned key;
        unsigned reserved_38;
        CommandVector target, orientation;
        unsigned reserved_54;
        Byte rotate;
        Byte reserved_59[3];
        Byte mirror;
        Byte reserved_5d[3];
        CommandVector initial;
    } scratch;
    clear_command_vector(scratch.offset);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.anchor_key, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.offset, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.mirror, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.rotate, 1);
    cro_target_Battle_readfloat_000f18(input, &scratch.heading, 1);
    scratch.heap = view->methods->allocator(view);
    int count = 1;
    if (scratch.key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    clear_command_vector(scratch.anchor);
    clear_command_vector(scratch.orientation);
    cro_target_Battle_resolvecameraanchor_073f90(view, scratch.anchor_key, &scratch.anchor, &scratch.orientation);
    unsigned anchor_slot = reinterpret_cast<unsigned>(input);
    if (scratch.anchor_key == 0) {
        anchor_slot = cro_target_Battle_resolvemodelslot_07b448(view, 0, 0);
        __nop();
    } else if (scratch.anchor_key == 1 || scratch.anchor_key == 2) {
        anchor_slot = cro_target_Battle_resolvemodelslot_07b448(view, 1, 0);
    }
    if (scratch.mirror && cro_target_Battle_mirror_076348(view, anchor_slot, anchor_slot)) {
        scratch.offset.x = -scratch.offset.x;
    }
    if (scratch.rotate) {
        const float x = scratch.offset.x, z = scratch.offset.z;
        const float angle = -(0.7111111283302307f * scratch.orientation.y);
        cro_target_Battle_sincos_000868(&scratch.sine, &scratch.cosine, angle);
        scratch.offset.x = x * scratch.cosine - z * scratch.sine;
        scratch.offset.z = x * scratch.sine + z * scratch.cosine;
    }
    scratch.anchor.x += scratch.offset.x;
    scratch.anchor.y += scratch.offset.y;
    scratch.anchor.z += scratch.offset.z;
    const unsigned positive_half_turn = 0x43340000u;
    const unsigned negative_half_turn = positive_half_turn | (positive_half_turn << 13);
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.key, index);
        SceneCommandModel *model = view->slots[slot];
        clear_command_vector(scratch.target);
        typedef const CommandVector *(*Query)(SceneCommandModel *);
        const CommandVector *rotation = field<Query>(model->methods, 84)(model);
        volatile unsigned *initial = reinterpret_cast<volatile unsigned *>(&scratch.initial);
        initial[0] = field<unsigned>(rotation, 0);
        initial[1] = field<unsigned>(rotation, 4);
        initial[2] = field<unsigned>(rotation, 8);
        const CommandVector *position = model->methods->position(model);
        cro_target_Battle_resolvemodelangles_074a8c(view, position, &scratch.anchor, &scratch.target, 0);
        scratch.target.y += scratch.heading;
        union RotationDifference {
            float value;
            int signed_bits;
            unsigned unsigned_bits;
        } delta = {scratch.target.y - scratch.initial.y};
        if (delta.signed_bits > static_cast<int>(positive_half_turn))
            scratch.target.y -= 360.0f;
        delta.value = scratch.target.y - scratch.initial.y;
        if (delta.unsigned_bits > negative_half_turn)
            scratch.target.y += 360.0f;
        if (!(duration)) {
            typedef void (*Setter)(SceneCommandModel *, const CommandVector *);
            field<Setter>(model->methods, 96)(model, &scratch.target);
        } else {
            cro_target_Battle_animatequeuedrotation_000f28(view->position_controller, scratch.heap, model,
                &scratch.initial, &scratch.target, duration, 0);
        }
    }
}
