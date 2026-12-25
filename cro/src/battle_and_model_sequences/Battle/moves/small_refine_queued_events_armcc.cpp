#include "../../../Battle/moves/queued_events_armcc.cpp"

// CRO file offset 0x95618. battle_restore_queued_model_scale source with original operation scheduling.
extern "C" void battle_refine_095618_captured(void * incoming_input, ModelCommandView * incoming_view)
{
    void * input = incoming_input;
    __schedule_barrier();
    ModelCommandView * view = incoming_view;
    __schedule_barrier();

    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        const Byte *resource = field<Byte *>(model, 160) + 6144;
        __schedule_barrier();
        const float denominator = field<float>(resource, 784);
        __schedule_barrier();
        float scale = 1.0f / denominator;
        typedef void (*Setter)(SceneCommandModel *, float);
        field<Setter>(model->methods, 44)(model, scale);
    }
}

// CRO file offset 0x967b0. battle_queue_paired_model_move source with original operation scheduling.
extern "C" void battle_refine_0967b0_captured(void * incoming_input, ModelCommandView * incoming_view, const ModelCommandRange * incoming_range)
{
    void * input = incoming_input;
    __schedule_barrier();
    ModelCommandView * view = incoming_view;
    __schedule_barrier();
    const ModelCommandRange * range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    struct PairedMoveScratch {
        unsigned reserved_00[2];
        unsigned reference_key, target_key;
        QueuedModelMove move;
        unsigned reserved_3c[4];
    } scratch;
    clear_command_vector(scratch.move.position);
    cro_target_Battle_readword_0005b0(input, &scratch.target_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.reference_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.move.position, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[1], 1);
    scratch.move.parameters[2] = 0;
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.move.flags, 1);
    int count = 1;
    if (scratch.reference_key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        scratch.move.slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.reference_key, index);
        scratch.move.comparison = cro_target_Battle_comparisonslot_06ae28(view, scratch.reference_key);
        unsigned target = cro_target_Battle_resolvemodelslot_07b448(view, scratch.target_key, index);
        cro_target_Battle_modelmove_074128(view, view->slots[target], duration, &scratch.move);
    }
}
