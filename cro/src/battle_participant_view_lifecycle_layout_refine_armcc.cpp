#include "battle_participant_view_lifecycle_armcc.cpp"

// Typed runtime field accessors used by the participant copy provider.
extern "C" unsigned battle_read_participant_runtime_halfword(const unsigned char *region, unsigned offset)
{
    return cro::field<const volatile Half>(region, offset);
}

extern "C" void battle_write_participant_runtime_halfword(unsigned value, unsigned char *region, unsigned offset)
{
    cro::field<volatile Half>(region, offset) = static_cast<Half>(value);
}

extern "C" void battle_write_participant_runtime_byte(unsigned value, unsigned char *region, unsigned offset)
{
    cro::field<volatile Byte>(region, offset) = static_cast<Byte>(value);
}

// Read and write the unaligned words of a move PP slot independently.
extern "C" unsigned battle_read_move_pp_packed_word(const unsigned char *region, unsigned offset)
{
    return cro::field<const __packed unsigned>(region, offset);
}

extern "C" void battle_write_move_pp_packed_word(unsigned value, unsigned char *region, unsigned offset)
{
    cro::field<__packed unsigned>(region, offset) = value;
}

// Read the packed initial stages and the final stage of a participant.
extern "C" unsigned battle_read_transfer_stage_word(const void *participant)
{
    return cro::field<const __packed unsigned>(participant, 490);
}

extern "C" unsigned battle_read_transfer_stage_byte(const void *participant)
{
    return cro::field<const Byte>(participant, 496);
}

// CRO file offset 0x29320. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_update_participant_view_gauge_layout_capture_029320(LifecycleGauge * incoming_gauge)
{
    LifecycleGauge * gauge = incoming_gauge;
    __schedule_barrier();
    if (!gauge->participant)
        return;
    const unsigned zero = 0;
    if (gauge->dirty) {
        gauge->methods->refresh(gauge);
        gauge->dirty = zero;
    }
    if (gauge->updating) {
        float scaled = static_cast<float>(gauge->frame) * static_cast<float>(gauge->target - gauge->initial) / static_cast<float>(gauge->frames);
        float current = static_cast<float>(gauge->initial) + scaled;
        gauge->value = static_cast<int>(current);
        const unsigned maximum = cro_target_Battle_readparticipantvalue_0903c4(gauge->participant, 14);
        if (gauge->frame < gauge->frames)
            ++gauge->frame;
        if (gauge->frame >= gauge->frames) {
            gauge->value = gauge->target;
            gauge->updating = zero;
            current = static_cast<float>(gauge->target);
            gauge->methods->refresh(gauge);
        }
        cro_target_Battle_updategauge_07b4b4(gauge, maximum, gauge->value, current);
    }
    if (!gauge->flashing)
        return;
    unsigned progress = gauge->progress + 2;
    gauge->progress = progress;
    if (progress > gauge->max_progress)
        gauge->progress = gauge->max_progress;
    void *multi = cro_target_Battle_widgetpanel_0004d8(gauge->layout, gauge->layout_index);
    void *pane = cro_target_Battle_panelpartspane_000500(gauge->panel, gauge->panel_context, gauge->pane_id, multi);
    void *picture = cro_target_Battle_panelpicture_000530(gauge->panel, pane, 2, multi);
    cro::field<float>(picture, 60) = static_cast<float>(gauge->progress * 94) * 0.01f;
    cro::field<Byte>(picture, 68) = (cro::field<Byte>(picture, 68) & 239) | 16;
    if (gauge->delay > 0) {
        --gauge->delay;
        return;
    }
    if (gauge->progress != gauge->max_progress)
        return;
    gauge->flashing = zero;
    cro_target_Battle_stopscenecue_03b430(gauge->sound, 0xc001b);
    if (gauge->progress == 100) {
        cro_target_Battle_playscenecue_07b6e0(gauge->sound, 0xc001c, 0, -1);
        gauge->progress = zero;
    }
}
