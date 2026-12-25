#include "../../../Battle/moves/move_queries_armcc.cpp"

static __forceinline void queue_context_triple_live_0(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        const float third = args.second;
        const float fourth = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, packet->arguments.first,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

static __forceinline void queue_context_triple_live_1(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        __schedule_barrier();
        const float third = args.second;
        const float fourth = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, packet->arguments.first,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

static __forceinline void queue_context_triple_live_2(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    const unsigned first_argument=packet->arguments.first;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        const float third = args.second;
        const float fourth = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, first_argument,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

static __forceinline void queue_context_triple_live_3(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    const unsigned first_argument=packet->arguments.first;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        __schedule_barrier();
        const float third = args.second;
        const float fourth = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, first_argument,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

static __forceinline void queue_context_triple_live_4(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        const float third = args.second;
        const float fourth = args.third;
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, packet->arguments.first,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

static __forceinline void queue_context_triple_live_5(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        __schedule_barrier();
        const float third = args.second;
        const float fourth = args.third;
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, packet->arguments.first,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

static __forceinline void queue_context_triple_live_6(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    const unsigned first_argument=packet->arguments.first;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        const float third = args.second;
        const float fourth = args.third;
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, first_argument,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

static __forceinline void queue_context_triple_live_7(BattleParticipantEventState *state, unsigned opcode,
    unsigned count, const BattleTargetEffectPacket *packet, unsigned context)
{
    const unsigned terminator = 0xffff0000u;
    const unsigned message = packet->message;
    const unsigned first_argument=packet->arguments.first;
    __schedule_barrier();
    if (count == 1) {
        cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
            context, packet->arguments.first, terminator);
    } else if (count == 2) {
        if (opcode == 128) {
            const volatile BattleMessageFloatPair &words =
                packet->leading_pair;
            const float first = words.first;
            const float second = words.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(
                state->messages, opcode, message, context, first, second, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, opcode, message,
                context, packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        }
    } else if (count == 3) {
        const volatile BattleMessageFloatTriple &args =
            packet->leading_triple;
        const float first = args.first;
        const float second = args.second;
        const float third = args.third;
        __schedule_barrier();
        cro_target_Battle_queueeffectfloattriple_08671c(state->messages, opcode,
            message, context, first, second, third, terminator);
    } else if (count == 4) {
        const BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
        const float second = args.first;
        __schedule_barrier();
        const float third = args.second;
        const float fourth = args.third;
        cro_target_Battle_queueeffectwordandtriple_08671c(state->messages, opcode,
            message, context, first_argument,
            second, third, fourth, terminator);
    } else {
        cro_target_Battle_queuetargeteffect_08671c(
            state->messages, opcode, message, context, terminator);
    }
}

// CRO file offset 0x86e24. Dispatch the effect message using the packet's format and argument count.
extern "C" unsigned battle_live_effect_message_triple_dispatch_0(BattleParticipantEventState *state,
    const BattleTargetEffectPacket *packet)
{
    const unsigned format = packet->format;
    const unsigned type = format & 127;
    if (format & 0x4000) {
        const unsigned context = packet->context;
        __schedule_barrier();
        if (type == 1)
            queue_context_triple_live_0(state, 127, (format >> 7) & 127, packet, context);
        else if (type == 2)
            queue_context_triple_live_0(state, 128, (format >> 7) & 127, packet, context);
        else
            return 0;
    } else if (type == 1) {
        cro_target_Battle_queueeffectarguments_082c34(state, packet->message, (format >> 7) & 127, &packet->arguments);
    } else if (type == 2) {
        const unsigned terminator = 0xffff0000u;
        const unsigned message = packet->message;
        const unsigned count = (format >> 7) & 127;
        if (count == 1) {
            cro_target_Battle_queuetargeteffect_08671c(
                state->messages, 126, message, packet->arguments.first, terminator);
        } else if (count == 2) {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, 126, message,
                packet->arguments.first, packet->arguments.trailing.raw_second, terminator);
        } else if (count == 3) {
            const volatile BattleMessageFloatPair &args = packet->arguments.trailing.pair;
            const float second = args.first;
            const float third = args.second;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloatpair_08671c(state->messages, 126, message,
                packet->arguments.first, second, third, terminator);
        } else if (count == 4) {
            const volatile BattleMessageFloatTriple &args = packet->arguments.trailing.triple;
            const float second = args.first;
            const float third = args.second;
            const float fourth = args.third;
            __schedule_barrier();
            cro_target_Battle_queueeffectfloattriple_08671c(state->messages, 126, message,
                packet->arguments.first, second, third, fourth, terminator);
        } else {
            cro_target_Battle_queuetargeteffect_08671c(state->messages, 126, message, terminator);
        }
    } else {
        return 0;
    }
    return 1;
}
