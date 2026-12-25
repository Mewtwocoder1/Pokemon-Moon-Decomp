template<class T> static inline T &guard_field(void *base, unsigned offset)
{
    return *reinterpret_cast<T *>(static_cast<unsigned char *>(base) + offset);
}
extern "C" unsigned char cro_address_Battle_004620[];
extern "C" void cro_target_Battle_resource_039470(void *);
extern "C" unsigned cro_target_Battle_mode_0909e8(void *);
extern "C" void cro_target_Battle_refresh_02b20c(void *);
extern "C" unsigned cro_target_Battle_group_085fd0(void *, unsigned);
extern "C" void cro_target_Battle_update_02d098(void *);
extern "C" unsigned cro_target_Battle_types_08bb94(void *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_construct_0a5134(void *, void *);
extern "C" void cro_target_Battle_notify_0014f0(void *, void *);
extern "C" void cro_target_Battle_release_08db74(void *);

// 0x45fc–0x461c. Refresh the selected resource after both checks.
extern "C" unsigned battle_guard_resource_004614(void *owner)
{
    if (guard_field<void *>(owner, 52) == cro_address_Battle_004620 &&
        guard_field<unsigned>(owner, 56) == 0)
        cro_target_Battle_resource_039470(guard_field<void *>(owner, 2816));
    return 1;
}

// 0x7568–0x758c. Refresh the mode-three scene and query its current mode.
extern "C" unsigned battle_guard_scene_mode_007580(void *scene, void *mode_owner)
{
    void *mode = static_cast<unsigned char *>(mode_owner) + 2824;
    if (cro_target_Battle_mode_0909e8(mode) == 3)
        cro_target_Battle_refresh_02b20c(static_cast<unsigned char *>(scene) + 3168);
    return cro_target_Battle_mode_0909e8(mode);
}

// 0x75c8–0x75e4. Refresh an enabled indexed resource before reading its state.
extern "C" unsigned battle_guard_indexed_scene_0075d8(void *scene, unsigned index)
{
    if (guard_field<unsigned char>(scene, 2688 + index * 4))
        cro_target_Battle_refresh_02b20c(static_cast<unsigned char *>(scene) + 3168);
    return guard_field<unsigned char>(scene, 2710);
}

// 0x19d10–0x19d38. Store the actual participant record group and report flags.
extern "C" void battle_guard_record_group_019d24(void *state, unsigned char *report,
    unsigned char slot, unsigned char flag)
{
    unsigned group = 4;
    if (slot != 31)
        group = cro_target_Battle_group_085fd0(static_cast<unsigned char *>(state) + 4192, slot);
    report[5] = static_cast<unsigned char>(group);
    report[1] = flag;
    report[0] = 1;
}

// 0x2dbe0–0x2dbfc. Update after both pending counters reach zero.
extern "C" unsigned battle_guard_pending_update_02dbf4(void *owner)
{
    if (guard_field<unsigned>(owner, 208) == 0 && guard_field<unsigned>(owner, 212) == 0)
        cro_target_Battle_update_02d098(owner);
    return guard_field<unsigned>(owner, 216);
}

// 0x2e198–0x2e1a4. Return the optional participant's packed type value.
extern "C" unsigned battle_guard_participant_type_02e1a0(void *actor, unsigned previous,
    unsigned *result)
{
    unsigned types = 0;
    if (actor)
        types = cro_target_Battle_types_08bb94(actor);
    *result = types;
    return previous;
}

// 0x6cf38–0x6cfbc. Construct and store the actual optional view.
extern "C" bool battle_guard_request_view_06cf50(void *owner, void *request)
{
    void *heap = guard_field<void *>(guard_field<void *>(owner, 32), 8);
    void *memory = cro_target_Battle_allocate_000210(580, heap);
    if (memory)
        memory = cro_target_Battle_construct_0a5134(memory, request);
    guard_field<void *>(owner, 52) = memory;
    return memory != 0;
}

// 0x79530–0x79550. Dispatch the optional notification and clear its state.
extern "C" void battle_guard_notification_07953c(void *owner, void *object, void *argument)
{
    if (guard_field<unsigned char>(owner, 57) == 0)
        cro_target_Battle_notify_0014f0(object, argument);
    guard_field<unsigned char>(guard_field<void *>(owner, 44), 160) = 0;
}

// 0x91350–0x91364. Release an optional actor before the original continuation.
extern "C" unsigned battle_guard_optional_release_091358(void *actor, unsigned success)
{
    if (actor)
        cro_target_Battle_release_08db74(actor);
    return success;
}
