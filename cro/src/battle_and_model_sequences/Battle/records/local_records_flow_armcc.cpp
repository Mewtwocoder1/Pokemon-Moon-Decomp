#include "../../../Battle/records/local_records_armcc.cpp"

extern "C" void battle_case_order_encode_choice_message(BattleChoiceMessageBuffer *output, unsigned opcode,
    int format, const unsigned *arguments)
{
    cro_target_Battle_choiceformathalfword_0637f8(output, opcode);
    unsigned char *const bytes = output->bytes;
    switch (format) {
    case 116:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        cro_target_Battle_choiceformatword_063774(output, arguments[3]);
        return;
    
case 115:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    
case 100:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    
case 99:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    
case 86: {
        unsigned first = cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[3], arguments[4], 7, 1);
        unsigned char last = arguments[5];
        cro_target_Battle_choiceformatthreebytes_063504(output, first);
        append_choice_message_byte(output, bytes, second);
        append_choice_message_byte(output, bytes, last);
        return;
    }
    
case 84:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        return;
    
case 83:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    
case 70:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    
case 68:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    
case 67:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        return;
    
case 66:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        return;
    
case 55:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        append_choice_message_byte(output, bytes, arguments[4]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    
case 54:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    
case 52:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    
case 51:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        return;
    
case 50:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 4, 4));
        return;
    
case 39:
        cro_target_Battle_choiceformatword_063774(output, cro_target_Battle_choicepackfive_0632e0(4, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    
case 38:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackquad_0acfb8(3, arguments[0], arguments[1], arguments[2], arguments[3], 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    
case 37:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackquad_0acfb8(1, arguments[0], arguments[1], arguments[2], arguments[3], 3, 3, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    
case 36:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        append_choice_message_byte(output, bytes, arguments[3]);
        return;
    
case 35:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        return;
    
case 34:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        return;
    
case 33:
        cro_target_Battle_choiceformatword_063774(output, arguments[0]);
        return;
    
case 23:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackfive_0632e0(3, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    
case 22:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackfive_0632e0(1, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 3, 2, 1, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    
case 21: {
        unsigned first = cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 7, 1);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    }
    
case 20:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 5, 3));
        return;
    
case 19:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    
case 18:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[1]));
        return;
    
case 17:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[0]));
        return;
    
case 9:
        for (int i = 0; i < 9; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    
case 8:
        for (int i = 0; i < 8; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    
case 7:
        for (int i = 0; i < 7; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    
case 6: {
        unsigned short first = cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5);
        unsigned short second = cro_target_Battle_choicepacktriple_063574(2, arguments[3], arguments[4], arguments[5], 5, 5, 5);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        return;
    }
    
case 5:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    
case 4:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, arguments[2]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    
case 3:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, arguments[2]);
        return;
    
case 2:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        return;
    
case 1:
        append_choice_message_byte(output, bytes, arguments[0]);
        return;
    
case 0:
    case 48:
        return;
    
default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return;
    }
}

extern "C" void battle_branch_order_transition_item_command(SceneChoiceCommand *command, unsigned phase, BattleItemChoiceOutput *output)
{
    unsigned previous = command->phase;
    command->phase = phase;
    if (phase == 0) {
        if (cro::field<void *>(command->state, 1044))
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = cro::field<ChoiceInputHeap *>(command->state, 16);
        void *memory = cro_target_Battle_inputalloc_000210(112, heap->allocator);
        void *widget = memory ? cro_target_Battle_choicewidgetctor_0013b0(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(widget));
        cro::field<ChoiceInputHeap *>(widget, 20) = heap;
        cro::field<void *>(command->state, 1044) = widget;
        SceneChoiceCommandState *state = command->state;
        void *secondary_heap = cro::field<void *>(state, 1276);
        cro::field<void *>(state, 312) = reinterpret_cast<unsigned char *>(state) + 1268;
        cro::field<void *>(state, 308) = choice_command_trainer(command->state);
        cro::field<void *>(state, 304) = cro::field<void *>(cro::field<void *>(command->state, 4), 12);
        cro::field<void *>(state, 324) = static_cast<unsigned char *>(cro::field<void *>(command->state, 1064)) + 64;
        state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        unsigned *entry = cro::field<unsigned *>(state, 748);
        cro::field<unsigned char>(state, 508) = 0;
        request[0] = 6;
        request[181] = command->selection;
        request[228] = 0;
        request[226] = previous != 2;
        request[225] = cro_target_Battle_choiceloadsound_06eb28(cro::field<void *>(command->state, 1064));
        request[224] = 0;
        if (command->active == 0)
            request[217] = 0;
        else if (command->active == 1) {
            request[217] = 3;
            if (output->capacity > 1 && command->state->fifth_value) {
                request[224] = 1;
                request[181] = 1;
            }
        } else
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro::field<unsigned>(request, 220) = entry ? *entry : 0;
        unsigned mode = cro_target_Battle_choiceviewmode_06e4a4(cro::field<void *>(command->state, 1064));
        if (mode == 1) {
            request[217] = 1;
            void *services = cro::field<void *>(command->state, 4);
            cro_target_Battle_itembaginit_0012e8(request + 44, (*static_cast<SceneChoiceServiceQuery **>(services))[13](services), secondary_heap);
        } else if (mode == 0) {
            request[217] = 2;
            void *services = cro::field<void *>(command->state, 4);
            cro_target_Battle_itembaginit_0012e8(request + 44, (*static_cast<SceneChoiceServiceQuery **>(services))[13](services), secondary_heap);
        }
        void *services = cro::field<void *>(command->state, 4);
        cro_target_Battle_itembaginit_0012e8(request + 4, (*static_cast<SceneChoiceServiceQuery **>(services))[12](services), secondary_heap);
        state = command->state;
        cro_target_Battle_choicewidgetsetup_0013b8(cro::field<void *>(state, 1044), reinterpret_cast<unsigned char *>(state) + 304, reinterpret_cast<unsigned char *>(state) + 328);
    } else if (phase == 2) {
        SceneChoiceCommandState *state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        if (cro::field<void *>(state, 1052))
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = cro::field<ChoiceInputHeap *>(command->state, 16);
        void *memory = cro_target_Battle_inputalloc_000210(184, heap->allocator);
        void *selector = memory ? cro_target_Battle_choiceselectorctor_049918(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(selector));
        cro::field<ChoiceInputHeap *>(selector, 20) = heap;
        cro::field<void *>(command->state, 1052) = selector;
        state = command->state;
        unsigned char *configuration = reinterpret_cast<unsigned char *>(state) + 692;
        cro::field<void *>(state, 712) = cro::field<void *>(cro::field<void *>(state, 4), 12);
        cro::field<void *>(state, 716) = cro::field<void *>(command->state, 1064);
        cro::field<void *>(state, 700) = cro::field<void *>(state, 1272);
        cro::field<void *>(state, 704) = cro::field<void *>(state, 1276);
        cro::field<void *>(state, 720) = choice_command_trainer(command->state);
        cro::field<unsigned char>(state, 724) = command->pending;
        cro::field<BattleItemChoiceOutput *>(configuration, 4) = output;
        cro::field<void *>(configuration, 16) = cro::field<void *>(state, 1276);
        cro::field<unsigned>(configuration, 44) = command->output;
        if (command->active == 0)
            configuration[0] = 0;
        else if (command->active == 1)
            configuration[0] = 1;
        else
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (!(previous != 4)) {
            cro::field<unsigned>(configuration, 36) = *cro::field<unsigned *>(command->state, 748);
            configuration[40] = 1;
        } else {
            cro::field<unsigned>(configuration, 36) = cro::field<unsigned>(request, 220);
            configuration[40] = 0;
        }
        state = command->state;
        cro_target_Battle_choiceselectorbind_047904(cro::field<void *>(state, 1052), reinterpret_cast<unsigned char *>(state) + 692);
    } else if (phase == 4) {
        unsigned char selected = cro::field<unsigned char>(command->state, 756);
        unsigned char *records = reinterpret_cast<unsigned char *>(command) + 60;
        BattleItemChoiceController *controller = reinterpret_cast<BattleItemChoiceController *>(reinterpret_cast<unsigned char *>(command) + 16);
        if (!records)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        controller->state = ~0u;
        controller->selection = 0;
        controller->pending = 0;
        controller->ready = 0;
        controller->second_result = ~0u;
        controller->first_result = 0;
        controller->third_result = ~0u;
        controller->source = records;
        controller->mode = 2;
        if (records[24] != 1)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        void *participant = cro_target_Battle_itemrosterparticipant_091690(controller->source, 0);
        if (!participant)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        controller->ready = selected;
        cro::field<void *>(controller->scene, 936) = participant;
        cro::field<void *>(controller->scene, 940) = 0;
        cro_target_Battle_startchoicecontroller_062078(controller, 0, 0);
    }
}

extern "C" void battle_branch_barrier_initialize_move_pp_record(void *, BattleMovePpPair *pair,
    unsigned move, unsigned pp_limit, unsigned update_core)
{
    if (update_core) {
        __schedule_barrier();
        initialize_move_pp(pair->core, move, pp_limit);
        if (pair->sync_core)
            cro_target_Battle_copymovepprecord_07b938(&pair->active, &pair->core);
    } else {
        initialize_move_pp(pair->active, move, pp_limit);
        pair->sync_core = 0;
    }
}

extern "C" int battle_branch_order_move_choice_actor_cursor(void *, int initial, int first, int last,
    ChoiceActorCursorStep movement, unsigned wrap)
{
    int index = initial;
    int step = movement.step;
    ChoiceActorPhase *state = movement.state;
    __schedule_barrier();
    if (!(step)) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    } else {
        unsigned clamped = 0;
        do {
            index += step;
            if (step > 0) {
                if (index > last) {
                    if (wrap)
                        index = 0;
                    else {
                        index = last;
                        clamped = 1;
                    }
                }
            } else if (index < first) {
                if (wrap)
                    index = last;
                else {
                    index = first;
                    clamped = 1;
                }
            }

            if (cro_target_Battle_setselection_06b918(state, index) || index == initial)
                break;
            if (clamped & ~wrap) {
                index = initial;
                break;
            }
        } while (true);
    }
    return index;
}
