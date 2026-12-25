#include "move_validation_armcc.cpp"

// CRO file offset 0x25b58. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_check_move_restrictions_layout_fields_025b58(ValidationState *state, ValidationActor *source,
    const ValidationMove *move, unsigned skip_pp, float target_bits, const unsigned *options)
{
    unsigned variant = move->report_variant != 0;
    __schedule_barrier();
    if (cro_target_Battle_status_07ff34(source) == 2 && cro_target_Battle_thaw_0285d0(source))
        cro_target_Battle_clearstatus_07cb1c(state, source, 2, 1);
    if (cro_target_Battle_status_07ff34(source) == 2) {
        unsigned id = move->id;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2, source->slot);
        cro_target_Battle_eventarg_08626c(38, 2);
        cro_target_Battle_eventarg_08626c(18, id);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 34);
        bool allowed = cro_target_Battle_eventread_085a08(70) != 0;
        if (!allowed) {
            __nop();
            cro_target_Battle_eventend_0861c4();
            return 2;
        }
        cro_target_Battle_eventend_0861c4();
    }
    unsigned id = move->id;
    bool allowed_by_flag = false;
    __schedule_barrier();
    unsigned status = cro_target_Battle_status_07ff34(source);
    __schedule_barrier();
    if (status == 3) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        cro_target_Battle_eventarg_08626c(18, id);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 212);
        unsigned result = cro_target_Battle_eventread_085a08(70);
        if (!result) {
            __nop();
            cro_target_Battle_eventend_0861c4();
            allowed_by_flag = cro_target_Battle_moveflag_0001f0(id, 10) != 0;
        } else {
            cro_target_Battle_eventend_0861c4();
        }
        if (!allowed_by_flag && cro_target_Battle_roll_07f718(20))
            cro_target_Battle_clearstatus_07cb1c(state, source, status, 1);
    }
    status = cro_target_Battle_status_07ff34(source);
    if (status == 3 && !allowed_by_flag)
        return 4;
    Byte *phase = &field<Byte>(state, 7456);
    if (*phase == 4)
        return 22;
    if (*phase == 2)
        return 23;
    if (!skip_pp && !(*options & 8)) {
        unsigned index = cro_target_Battle_findmove_090924(source, move->source_move);
        if (index != 4 && !cro_target_Battle_pp_090a24(source, index))
            return 1;
    }
    if (field<Byte>(field<void *>(state->battle, 12), 808) &&
        cro_target_Battle_moveflag_0001f0(move->id, 14))
        return 26;
    unsigned failure = cro_target_Battle_eventcheck_0840f4(state, source, move->id, 35, move, target_bits);
    if (failure)
        return failure;
    if (cro_target_Battle_marked_083048(source, 6) && move->id == 264)
        return 7;
    if (cro_target_Battle_marked_083048(source, 4))
        return 6;
    if (!variant) {
        if (cro_target_Battle_condition_0907fc(source, 13) && move->id != 165) {
            ValidationCondition condition;
            cro_target_Battle_readcondition_08db38(&condition, source, 13);
            ValidationCondition copy = condition;
            if (cro_target_Battle_conditionmove_08daec(&copy) == move->id)
                return 9;
        }
        if (cro_target_Battle_condition_0907fc(source, 15) && cro_target_Battle_moveflag_0001f0(move->id, 12))
            return 13;
    }
    if (cro_target_Battle_condition_0907fc(source, 24) &&
        cro_target_Battle_moveflag_0001f0(move->id, 8) && !variant)
        return 32;
    if (cro_target_Battle_fieldcondition_0843e8(field<void *>(state, 28), 2) &&
        cro_target_Battle_moveflag_0001f0(move->id, 9) && !variant)
        return 20;
    if (move->id != 165) {
        if (!variant && cro_target_Battle_condition_0907fc(source, 23)) {
            ValidationCondition condition;
            cro_target_Battle_readcondition_08db38(&condition, source, 23);
            ValidationCondition copy = condition;
            unsigned recorded = cro_target_Battle_conditionmove_08daec(&copy);
            if (recorded != 165 && move->id != recorded)
                return 17;
        }
        if (cro_target_Battle_condition_0907fc(source, 26) &&
            cro_target_Battle_previousmove_08dad8(source) != move->id)
            return 17;
        id = move->id;
        if (id != 165 && cro_target_Battle_condition_0907fc(source, 28) &&
            cro_target_Battle_heldmove_0de134(source) != id)
            return 17;
        if ((cro_target_Battle_condition_0907fc(source, 11) & ~variant) &&
            !cro_target_Battle_moveclass_0001d8(move->id))
            return 10;
        if (!variant && cro_target_Battle_fieldcondition_0843e8(field<void *>(state, 28), 3) &&
            cro_target_Battle_fieldrestriction_07ca84(field<void *>(state, 28), state->battle,
                state->roster, source, move->id))
            return 12;
    }
    if (*phase == 3) {
        cro_target_Battle_notice_08671c(state->messages, 125, 207, source->slot, 0xffff0000);
        return 5;
    }
    void *groups = &field<Byte>(state, 4192);
    if (cro_target_Battle_condition_0907fc(source, 6)) {
        if (cro_target_Battle_confusion_028558(source)) {
            cro_target_Battle_removecondition_085dc8(state, source, 6, 0);
            cro_target_Battle_notice_08671c(state->messages, 126, 468, source->slot, 0xffff0000);
            __nop(); __nop();
        } else {
            unsigned group = cro_target_Battle_group_085fd0(groups, source->slot);
            if (group != 4)
                cro_target_Battle_message_086d44(state->messages, 101, group, 47);
            cro_target_Battle_notice_08671c(state->messages, 126, 464, source->slot, 0xffff0000);
            if (cro_target_Battle_roll_07f718(33))
                return 5;
        }
    }
    if (status == 1 && cro_target_Battle_roll_07f718(25))
        return 3;
    if (cro_target_Battle_condition_0907fc(source, 7)) {
        unsigned target = Byte(cro_target_Battle_conditionvalue_07c9f4(source, 7));
        unsigned group = cro_target_Battle_group_085fd0(groups, source->slot);
        if (group != 4)
            cro_target_Battle_message_086d44(state->messages, 101, group, 48);
        cro_target_Battle_notice_08671c(state->messages, 126, 444, source->slot, target, 0xffff0000);
        if (cro_target_Battle_roll_07f718(50))
            return 8;
    }
    return 0;
}
