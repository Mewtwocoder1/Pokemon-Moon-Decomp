#include "../../../Battle/moves/queued_events_armcc.cpp"

extern "C" void battle_volatile_repeated_set_queued_action_camera_anchor(void *input, ModelCommandView *view)
{
    struct AnchorScratch {
        unsigned reserved_00[4];
        CommandVector offset;
        unsigned second, key;
        unsigned reserved_24[2];
        unsigned first;
        CameraAnchorRows rows;
        NamedCommand name;
        unsigned reserved_80[2];
        Byte mirror;
        Byte reserved_89[3];
        Byte scale;
        Byte reserved_8d[3];
        Byte rotate;
        Byte reserved_91[3];
        Byte refresh;
        Byte reserved_95[7];
    } scratch;
    clear_command_vector(scratch.offset);
    cro_target_Battle_readword_0005b0(input, &scratch.first, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.second, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readname_0011e8(input, scratch.name.name, 32, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.offset, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.mirror, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.scale, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.rotate, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.refresh, 1);
    scratch.second = cro_target_Battle_resolvesecondarykey_07addc(view, scratch.second, static_cast<unsigned short>(scratch.key));
    void *resource = field<void * volatile>(view, 236);
    void *first_preset = cro_target_Battle_camerapreset_000f20(resource, 87, scratch.first, 0);
    void *second_preset = cro_target_Battle_camerapreset_000f20(field<void * volatile>(view, 236), 87, scratch.second, 0);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, scratch.key);
    if (!model)
        return;
    if (scratch.refresh)
        cro_target_Battle_refreshmodel_0016c8(cro_target_Battle_preparemodel_03f83c(model));
    const CameraAnchorMatrix *matrix = field<CameraAnchorQuery>(model->methods, 184)(model, scratch.name.name);
    if (!matrix)
        return;
    unsigned slot = 255;
    if (scratch.key == 4)
        slot = field<Byte>(view, 535);
    else if (scratch.key == 5)
        slot = field<Byte>(view, 534);
    CameraAnchorRows *destination = cro_target_Battle_initcamerarows_000238(&scratch.rows, cro_address_Battle_095d68, 16, 3);
    volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(destination);
    const unsigned *source = reinterpret_cast<const unsigned *>(&matrix->transform);
    copy[0] = source[0];
    copy[1] = source[1];
    copy[2] = source[2];
    copy[3] = source[3];
    copy[4] = source[4];
    copy[5] = source[5];
    copy[6] = source[6];
    copy[7] = source[7];
    copy[8] = source[8];
    copy[9] = source[9];
    copy[10] = source[10];
    copy[11] = source[11];
    const float x = scratch.rows.rows[0].offset + scratch.offset.x;
    const float y = scratch.rows.rows[1].offset + scratch.offset.y;
    const float z = scratch.rows.rows[2].offset + scratch.offset.z;
    cro_target_Battle_setcamerapreset_0731c0(field<void * volatile>(view, 180), first_preset, second_preset, 0);
    CommandVector position = {x, y, z};
    field<CommandVector>(field<void * volatile>(view, 180), 116) = position;
    if (scratch.mirror) {
        unsigned model_slot = cro_target_Battle_querymodelslot_0737cc(model);
        unsigned resolved = field<CameraSlotQuery>(view->methods, 176)(view, model_slot, 0);
        if (cro_target_Battle_mirror_076348(view, resolved, slot)) {
            __nop();
            field<Byte>(field<void * volatile>(view, 180), 144) = 1;
        }
    }
    if (scratch.scale) {
        unsigned factor = field<unsigned>(field<void *>(model, 1612), 52);
        void *camera = field<void * volatile>(view, 180);
        field<unsigned>(camera, 132) = factor;
        field<unsigned>(camera, 136) = factor;
        field<unsigned>(camera, 140) = factor;
    }
    if (scratch.rotate) {
        void *camera = field<void * volatile>(view, 180);
        typedef float (*Heading)(QueuedActionModel *);
        const float angle = -field<Heading>(model->methods, 88)(model);
        __schedule_barrier();
        field<float>(camera, 128) = angle * 3.1415927410125732421875f * 0.0055555556900799274444580078125f;
    }
}

extern "C" void battle_volatile_fields_set_queued_camera_presets(void *input, ModelCommandView *view)
{
    CommandVector position;
    clear_command_vector(position);
    unsigned first, second;
    Byte mirror;
    cro_target_Battle_readword_0005b0(input, &first, 1);
    cro_target_Battle_readword_0005b0(input, &second, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &mirror, 1);
    second = cro_target_Battle_resolvesecondarykey_07addc(view, second, 0);
    void *primary = cro_target_Battle_camerapreset_000f20(field<void * volatile>(view, 236), 87, first, 0);
    void *secondary = cro_target_Battle_camerapreset_000f20(field<void * volatile>(view, 236), 87, second, 0);
    cro_target_Battle_setcamerapreset_0731c0(field<void * volatile>(view, 180), primary, secondary, 0);
    volatile unsigned *destination = &field<unsigned>(field<void * volatile>(view, 180), 116);
    destination[0] = field<unsigned>(&position, 0);
    destination[1] = field<unsigned>(&position, 4);
    destination[2] = field<unsigned>(&position, 8);
    field<Byte>(field<void * volatile>(view, 180), 144) = mirror;
}
