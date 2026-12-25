#include "../../../Battle/presentation/scene_positions_armcc.cpp"

// CRO file offset 0x78b54. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_resolve_formation_camera_layout_fields_078b54(ScenePositionState *scene, int slot,
    SceneCoordinate *output, int *heading, unsigned skip_bounds)
{
    if (slot == 1 && position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 196)(scene, 1) == 82) {
        *heading = 0;
        output->x = 100.0f;
        output->y = 0.0f;
        output->z = -620.0f;
        return;
    }
    *heading = (slot & 1) ? 0 : 180;
    struct CameraWork {
        volatile float distance;
        volatile float partner_distance;
        volatile float minimum;
        int model_heading;
        PositionBounds bounds;
        SceneCoordinate position;
    } work;
    __schedule_barrier();
    volatile float &distance = work.distance;
    __schedule_barrier();
    distance = 0.0f;
    __schedule_barrier();
    if (!skip_bounds) {
        SceneCoordinate &position = work.position;
        volatile SceneCoordinate *fields = &position;
        fields->x = 0.0f;
        fields->y = 0.0f;
        fields->z = 0.0f;
        const unsigned index = static_cast<Byte>(slot);
        ScenePositionModel *model = scene->models[index];
        cro_target_Battle_readposition_079be8(scene, index, &position, &work.model_heading);
        float extent;
        if (position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene) == 2 && (slot == 1 || slot == 3))
            extent = position.x;
        else
            extent = position.z;
        query_collision_distance(model, extent, &work.bounds, &distance);
        if (position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene) == 1) {
            const unsigned partner = static_cast<Byte>(slot + 2);
            model = scene->models[partner];
            cro_target_Battle_readposition_079be8(scene, partner, &position, &work.model_heading);
            volatile float &other_distance = work.partner_distance;
            if (query_collision_distance(model, position.z, &work.bounds, &other_distance)) {
                const volatile float &extent = distance <= other_distance ? other_distance : distance;
                distance = extent;
            }
        }
        void *additional = scene->additional_models[slot];
        if (additional && position_method<unsigned (*)(void *)>(additional, 160)(additional))
            distance += field<float>(field<void *>(additional, 1612), 80);
    }
    const unsigned mode = position_method<unsigned (*)(ScenePositionState *)>(scene, 124)(scene);
    switch (mode) {
    case 0:
    case 3: {
        work.minimum = 500.0f;
        const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
        distance = extent;
        SceneCoordinate *table = cro_address_Battle_078eb0;
        if (!(cro_address_Battle_078ea0[15] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_078eb4))
            initialize_camera_positions(table, -70.0f, 70.0f, -70.0f, 70.0f, &cro_address_Battle_078eb4);
        copy_scaled_coordinate(output, &table[slot], distance);
        break;
    }
    case 1: {
        bool expanded = false;
        if (!(slot & 1) && position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 152)(scene, 2))
            expanded = true;
        else if ((static_cast<unsigned>(slot) & 0x80000001u) == 1 &&
                 position_method<unsigned (*)(ScenePositionState *, unsigned)>(scene, 152)(scene, 3))
            expanded = true;
        if (expanded) {
            work.minimum = 580.0f;
            const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
            distance = extent;
            SceneCoordinate *table = cro_address_Battle_0790d0;
            if (!(cro_address_Battle_078ea0[16] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_0790d4))
                initialize_camera_positions(table, -100.0f, 100.0f, 100.0f, -100.0f, &cro_address_Battle_0790d4);
            copy_scaled_coordinate(output, &table[slot], distance);
        } else {
            work.minimum = 500.0f;
            const volatile float &extent = distance <= work.minimum ? work.minimum : distance;
            distance = extent;
            SceneCoordinate *table = cro_address_Battle_0790dc;
            if (!(cro_address_Battle_078ea0[17] & 1) && cro_target_Battle_guardacquire_000948(&cro_address_Battle_0790e0))
                initialize_camera_positions(table, 0.0f, 0.0f, 0.0f, 0.0f, &cro_address_Battle_0790e0);
            copy_scaled_coordinate(output, &table[slot], distance);
        }
        break;
    }
    case 2: {
        work.minimum = 600.0f;
        const volatile float &extent = distance > work.minimum ? distance : work.minimum;
        distance = extent;
        switch (slot) {
        case 0:
            output->x = -70.0f;
            output->y = 0.0f;
            output->z = distance;
            *heading = 180;
            break;
        case 1:
            output->x = distance;
            output->y = 0.0f;
            output->z = 70.0f;
            *heading = 270;
            break;
        case 2:
            output->x = 70.0f;
            output->y = 0.0f;
            output->z = -distance;
            *heading = 0;
            break;
        case 3:
            output->x = -distance;
            output->y = 0.0f;
            output->z = -70.0f;
            *heading = 90;
            break;
        }
        break;
    }
    }
}
