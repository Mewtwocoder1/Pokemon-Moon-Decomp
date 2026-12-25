#include "../../../Battle/presentation/scene_records_armcc.cpp"

// CRO file offset 0x8a1a4.
extern "C" void battle_resolve_group_notification_staged_completion(Byte *kind, float *address_bits, float *length_bits, unsigned command, unsigned sequence, void *context)
{
    void *const history = field<void *>(context, 4);
    unsigned index = cro_target_Battle_hasnotification_091d8c(history, sequence);
    if (index) {
        SceneNotificationRecord *const entry = cro_target_Battle_findnotification_0df454(
            field<void *>(context, 4), sequence);
        *reinterpret_cast<const void **>(address_bits) = entry->data;
        *reinterpret_cast<unsigned *>(length_bits) = entry->length;
        *kind = cro_target_Battle_notificationkind_091c28(entry);
        return;
    }

    const Byte *const table = cro_address_Battle_08a27c;
    unsigned result;
    for (;;) {
        const Byte *entry = table + index * 2;
        if (entry[0] == command) {
            result = entry[1];
            break;
        }
        if (entry[2] == command) {
            result = entry[3];
            break;
        }
        index += 2;
        if (index >= 30) {
            cro_target_Battle_invalid_0001b8(0, 0, 0);
            result = 8;
            break;
        }
    }
    *kind = result;
    cro_target_Battle_preparepayload_043d28(context, address_bits, length_bits, command);
}

// CRO file offset 0x8af78.
extern "C" void battle_forward_scene_asset_staged_completion(void *asset, void *view)
{
    if (cro_address_Battle_08af94 != 0x753)
        cro_address_Battle_08af94 = 0x753;
    cro_target_Battle_bindasset_0ac0d4(field<void *>(view, 672), asset);
}
