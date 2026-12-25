#include "../../../Battle/notifications/state_dispatch_armcc.cpp"

// CRO file offset 0x789b4. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_load_scene_archive_layout_staged_0789b4(BattleSceneArchive * incoming_scene)
{
    BattleSceneArchive * scene = incoming_scene;
    __schedule_barrier();

    BattleSceneArchiveConfig *config = scene->config;
    __schedule_barrier();
    PromptArchiveAllocator *allocator = config->methods->get_allocator(config);
    void *manager = scene->config->file_manager;
    unsigned phase = scene->load_phase;
    void **first_file = &scene->archive_files[0];
    void **second_file = &scene->archive_files[1];
    void **third_file = &scene->archive_files[2];
    __schedule_barrier();
    switch (phase) {
    case 0: {
        PromptArchiveLoad load;
        volatile PromptArchiveLoad &request = load;
        request.language = 255;
        __schedule_barrier();
        request.file_id = ~0u;
        request.name = 0;
        request.priority = 16;
        request.destination = 0;
        request.reserved_14[1] = 0;
        request.reserved_14[0] = 0;
        request.work.heap = 0;
        request.flags = 0;
        request.work.reserved = 0;
        request.options[0] = 0;
        request.options[1] = 0;
        request.archive_id = 97;
        request.options[2] = 0;
        load.allocator = allocator;
        load.alignment = 128;
        request.work.heap = allocator->methods->archive_heap(allocator);

        request.destination = first_file;
        request.file_id = 0;
        cro_target_Battle_promptloadarchive_000738(manager, &load);
        request.destination = second_file;
        request.file_id = 1;
        cro_target_Battle_promptloadarchive_000738(manager, &load);
        request.file_id = 3;
        request.destination = third_file;
        cro_target_Battle_promptloadarchive_000738(manager, &load);
        ++scene->load_phase;
        // Poll all three requests immediately after queuing them.
    }
    case 1: {
        if (!cro_target_Battle_promptarchiveloaded_000740(manager, first_file))
            return 0;
        if (!cro_target_Battle_promptarchiveloaded_000740(manager, second_file))
            return 0;
        if (!cro_target_Battle_promptarchiveloaded_000740(manager, third_file))
            return 0;
        void *view = scene->resource_view;
        __schedule_barrier();
        cro_target_Battle_initializearchiveresources_04e528(
            view, scene->archive_files[0], scene->archive_files[1], scene->archive_files[2]);
        cro_target_Battle_initializearchiveview_04058c(scene);
        scene->load_finished = 1;
        return 1;
    }
    }
    return 1;
}
