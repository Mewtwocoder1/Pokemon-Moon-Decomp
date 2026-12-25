#include "../../../Battle/moves/move_queries_armcc.cpp"
#include "../../../leaf_fields.hpp"

// CRO file offset 0x805b0. Compare and exchange target-list fields.
extern "C" void battle_sort_target_record_fields_at_0805b0(BattleMoveTargetList *targets, void *context)
{
    unsigned count = targets->count;
    if (count <= 1)
        return;

    unsigned index = 0;
    do {
        const unsigned key = cro_target_Battle_gettargetsortkey_082278(
            context, targets->participants[index], 1);
        targets->sort_keys[index++] = key;
        count = targets->count;
    } while (index < count);

    count = static_cast<unsigned char>(count);
    for (unsigned first = 0; first < count; ++first) {
        count = static_cast<unsigned char>(count);
        unsigned char *first_fields = reinterpret_cast<unsigned char *>(targets) + first * 2;
        for (unsigned second = first + 1; count > second; ++second) {
            __schedule_barrier();
            unsigned char *second_fields = reinterpret_cast<unsigned char *>(targets) + second * 2;
            const unsigned first_key = cro::field<unsigned short>(first_fields, 36);
            const unsigned second_key = cro::field<unsigned short>(second_fields, 36);
            if (second_key > first_key ||
                (second_key == first_key && cro_target_Battle_choosetargetindex_082c00(2) != 0)) {
                BattleModeTwoParticipant *second_target = targets->participants[second];
                const unsigned short first_value = cro::field<unsigned short>(first_fields, 16);
                const unsigned short saved_key = cro::field<unsigned short>(first_fields, 36);
                BattleModeTwoParticipant *first_target = targets->participants[first];
                targets->participants[first] = second_target;
                cro::field<unsigned short>(first_fields, 16) = cro::field<unsigned short>(second_fields, 16);
                cro::field<unsigned short>(first_fields, 36) = cro::field<unsigned short>(second_fields, 36);
                targets->participants[second] = first_target;
                cro::field<unsigned short>(second_fields, 16) = first_value;
                cro::field<unsigned short>(second_fields, 36) = saved_key;
            }
            count = targets->count;
        }
    }
}

// CRO file offset 0x80658. Compare and exchange target-list fields.
extern "C" void battle_sort_target_record_fields_at_080658(BattleMoveTargetList *targets, void *context)
{
    unsigned count = targets->count;
    if (count <= 1)
        return;

    unsigned index = 0;
    do {
        const unsigned key = cro_target_Battle_gettargetsortkey_082278(
            context, targets->participants[index], 1);
        targets->sort_keys[index++] = key;
        count = targets->count;
    } while (index < count);

    count = static_cast<unsigned char>(count);
    for (unsigned first = 0; first < count; ++first) {
        count = static_cast<unsigned char>(count);
        unsigned char *first_fields = reinterpret_cast<unsigned char *>(targets) + first * 2;
        for (unsigned second = first + 1; count > second; ++second) {
            unsigned char *second_fields = reinterpret_cast<unsigned char *>(targets) + second * 2;
            const unsigned first_key = cro::field<unsigned short>(first_fields, 36);
            const unsigned second_key = cro::field<unsigned short>(second_fields, 36);
            if (second_key > first_key ||
                (second_key == first_key && cro_target_Battle_choosetargetindex_082c00(2) != 0)) {
                BattleModeTwoParticipant *second_target = targets->participants[second];
                const unsigned short first_value = cro::field<unsigned short>(first_fields, 16);
                BattleModeTwoParticipant *first_target = targets->participants[first];
                targets->participants[first] = second_target;
                cro::field<unsigned short>(first_fields, 16) = cro::field<unsigned short>(second_fields, 16);
                targets->participants[second] = first_target;
                cro::field<unsigned short>(second_fields, 16) = first_value;
            }
            count = targets->count;
        }
    }
}

// CRO file offset 0x8065c. Compare and exchange target-list fields.
extern "C" void battle_sort_target_record_fields_at_08065c(BattleMoveTargetList *targets, void *context)
{
    unsigned count = targets->count;
    if (count <= 1)
        return;

    unsigned index = 0;
    do {
        const unsigned key = cro_target_Battle_gettargetsortkey_082278(
            context, targets->participants[index], 1);
        targets->sort_keys[index++] = key;
        count = targets->count;
    } while (index < count);

    count = static_cast<unsigned char>(count);
    for (unsigned first = 0; first < count; ++first) {
        count = static_cast<unsigned char>(count);
        unsigned char *first_fields = reinterpret_cast<unsigned char *>(targets) + first * 2;
        for (index = first + 1; count > index; ++index) {
            __schedule_barrier();
            unsigned char *second_fields = reinterpret_cast<unsigned char *>(targets) + index * 2;
            const unsigned first_key = cro::field<unsigned short>(first_fields, 36);
            const unsigned second_key = cro::field<unsigned short>(second_fields, 36);
            if (second_key > first_key ||
                (second_key == first_key && cro_target_Battle_choosetargetindex_082c00(2) != 0)) {
                BattleModeTwoParticipant *second_target = targets->participants[index];
                const unsigned short saved_key = cro::field<unsigned short>(first_fields, 36);
                BattleModeTwoParticipant *first_target = targets->participants[first];
                targets->participants[first] = second_target;
                cro::field<unsigned short>(first_fields, 36) = cro::field<unsigned short>(second_fields, 36);
                targets->participants[index] = first_target;
                cro::field<unsigned short>(second_fields, 36) = saved_key;
            }
            count = targets->count;
        }
    }
}
