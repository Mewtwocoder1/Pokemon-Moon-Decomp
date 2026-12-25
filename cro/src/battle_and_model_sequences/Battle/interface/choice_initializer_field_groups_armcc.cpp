#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offset 0x68274. Initialize the choice-view field group and empty records.
extern "C" unsigned char *battle_initialize_choice_fields_at_068274(unsigned char *view, const ChoiceInitializationConfig *config, unsigned zero, unsigned invalid, unsigned empty_frame)
{
    __schedule_barrier();
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    initialize_choice_word(view, 1096, zero);
    initialize_choice_word(view, 1100, zero);
    initialize_choice_word(view, 1104, zero);
    initialize_choice_word(view, 1108, zero);
    initialize_choice_word(view, 1112, zero);
    initialize_choice_word(view, 1116, zero);
    initialize_choice_byte(view, 649, invalid);
    unsigned index = 0;
    do {
        unsigned char *record = view + (index * 36);
        ++index;
        __schedule_barrier();
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    } while (index < 11);
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}

// CRO file offset 0x6828c. Initialize the choice-view field group and empty records.
extern "C" unsigned char *battle_initialize_choice_fields_at_06828c(unsigned char *view, const ChoiceInitializationConfig *config, unsigned zero, unsigned invalid, unsigned empty_frame)
{
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    initialize_choice_word(view, 1108, zero);
    initialize_choice_word(view, 1112, zero);
    initialize_choice_word(view, 1116, zero);
    initialize_choice_word(view, 1120, zero);
    initialize_choice_word(view, 1124, zero);
    initialize_choice_word(view, 1128, zero);
    initialize_choice_byte(view, 649, invalid);
    unsigned index = 0;
    do {
        unsigned char *record = view + (index * 36);
        ++index;
        __schedule_barrier();
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    } while (index < 11);
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}

// CRO file offset 0x68298. Initialize the choice-view field group and empty records.
extern "C" unsigned char *battle_initialize_choice_fields_at_068298(unsigned char *view, const ChoiceInitializationConfig *config, unsigned zero, unsigned invalid, unsigned empty_frame)
{
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    initialize_choice_word(view, 1120, zero);
    initialize_choice_word(view, 1124, zero);
    initialize_choice_word(view, 1128, zero);
    initialize_choice_word(view, 1132, zero);
    initialize_choice_word(view, 1136, zero);
    initialize_choice_word(view, 1084, zero);
    initialize_choice_byte(view, 649, invalid);
    unsigned index = 0;
    do {
        unsigned char *record = view + (index * 36);
        ++index;
        __schedule_barrier();
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    } while (index < 11);
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}

// CRO file offset 0x682a4. Initialize the choice-view field group and empty records.
extern "C" unsigned char *battle_initialize_choice_fields_at_0682a4(unsigned char *view, const ChoiceInitializationConfig *config, unsigned zero, unsigned invalid, unsigned empty_frame)
{
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    initialize_choice_word(view, 1132, zero);
    initialize_choice_word(view, 1136, zero);
    initialize_choice_word(view, 1084, zero);
    initialize_choice_word(view, 1088, zero);
    initialize_choice_word(view, 1092, zero);
    initialize_choice_byte(view, 648, zero);
    initialize_choice_byte(view, 649, invalid);
    unsigned index = 0;
    do {
        unsigned char *record = view + (index * 36);
        ++index;
        __schedule_barrier();
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    } while (index < 11);
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}

// CRO file offset 0x682b0. Initialize the choice-view field group and empty records.
extern "C" unsigned char *battle_initialize_choice_fields_at_0682b0(unsigned char *view, const ChoiceInitializationConfig *config, unsigned zero, unsigned invalid, unsigned empty_frame)
{
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    initialize_choice_word(view, 1088, zero);
    initialize_choice_word(view, 1092, zero);
    initialize_choice_byte(view, 648, zero);
    initialize_choice_word(view, 656, zero);
    initialize_choice_word(view, 1076, zero);
    initialize_choice_byte(view, 1080, zero);
    initialize_choice_byte(view, 649, invalid);
    unsigned index = 0;
    do {
        unsigned char *record = view + (index * 36);
        ++index;
        __schedule_barrier();
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    } while (index < 11);
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}

// CRO file offset 0x682c8. Initialize the choice-view field group and empty records.
extern "C" unsigned char *battle_initialize_choice_fields_at_0682c8(unsigned char *view, const ChoiceInitializationConfig *config, unsigned zero, unsigned invalid, unsigned empty_frame)
{
    if (!config->info)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    initialize_choice_word(view, 656, zero);
    initialize_choice_word(view, 1076, zero);
    initialize_choice_byte(view, 1080, zero);
    initialize_choice_word(view, 652, zero);
    initialize_choice_byte(view, 649, invalid);
    unsigned index = 0;
    do {
        unsigned char *record = view + (index * 36);
        ++index;
        __schedule_barrier();
        initialize_choice_word(record, 164, empty_frame);
        initialize_choice_word(record, 168, empty_frame);
        initialize_choice_word(record, 172, empty_frame);
        initialize_choice_word(record, 176, empty_frame);
        initialize_choice_word(record, 180, empty_frame);
        initialize_choice_word(record, 184, empty_frame);
        initialize_choice_word(record, 188, empty_frame);
        initialize_choice_word(record, 192, empty_frame);
        initialize_choice_word(record, 160, empty_frame);
    } while (index < 11);
    cro_target_Battle_initialize_000490(view + 556, config, 90);
    return view;
}
