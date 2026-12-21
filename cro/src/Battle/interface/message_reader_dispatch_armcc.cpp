struct BattleMessageReadBuffer;
struct BattleFourPackedArguments;

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void battle_read_four_byte_fields_and_halfword(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_four_five_bit_fields_with_halfwords(BattleMessageReadBuffer *input,
    BattleFourPackedArguments *arguments);
extern "C" void battle_read_five_word_fields_with_halfwords(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_four_bit_arguments(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_three_packed_fields(BattleMessageReadBuffer *input, int format, unsigned *arguments);
extern "C" void battle_read_packed_triple_with_three_halfwords(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_bytes_and_two_halfwords(unsigned *arguments, BattleMessageReadBuffer *input,
    bool five_bytes);
extern "C" void battle_read_five_and_three_bit_arguments(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_byte_pair_and_tail(BattleMessageReadBuffer *input, unsigned *arguments, bool wide_tail);
extern "C" void battle_read_three_packed_fields_with_tail(BattleMessageReadBuffer *input, int format,
    unsigned *arguments);
extern "C" void battle_read_four_raw_arguments(BattleMessageReadBuffer *input, int format, unsigned *arguments);
extern "C" void battle_read_six_message_arguments(BattleMessageReadBuffer *input, unsigned *arguments,
    bool packed);
extern "C" void battle_read_byte_and_word_arguments(BattleMessageReadBuffer *input, int format, unsigned *arguments);
extern "C" void battle_read_raw_byte_and_wide_pairs(BattleMessageReadBuffer *input, unsigned *arguments,
    bool read_words);

// CRO file offset 0xad460. Read the extended message argument formats.
extern "C" void battle_read_extended_message_formats(BattleMessageReadBuffer *input, int format, unsigned *arguments)
{
    switch (format) {
    case 37:
        battle_read_four_byte_fields_and_halfword(input, arguments);
        return;
    case 38:
        battle_read_four_five_bit_fields_with_halfwords(input, reinterpret_cast<BattleFourPackedArguments *>(arguments));
        return;
    case 39:
        battle_read_five_word_fields_with_halfwords(input, arguments);
        return;
    case 48:
        return;
    case 50:
        battle_read_four_bit_arguments(input, arguments);
        return;
    case 51:
        battle_read_three_packed_fields(input, 51, arguments);
        return;
    case 52:
        battle_read_three_packed_fields(input, 52, arguments);
        return;
    case 54:
        battle_read_packed_triple_with_three_halfwords(input, arguments);
        return;
    case 55:
        battle_read_bytes_and_two_halfwords(arguments, input, true);
        return;
    case 66:
        battle_read_five_and_three_bit_arguments(input, arguments);
        return;
    case 67:
        battle_read_byte_pair_and_tail(input, arguments, false);
        return;
    case 68:
        battle_read_three_packed_fields_with_tail(input, 68, arguments);
        return;
    case 70:
        battle_read_bytes_and_two_halfwords(arguments, input, false);
        return;
    case 83:
        battle_read_byte_pair_and_tail(input, arguments, true);
        return;
    case 84:
        battle_read_four_raw_arguments(input, 84, arguments);
        return;
    case 86:
        battle_read_six_message_arguments(input, arguments, true);
        return;
    case 99:
        battle_read_byte_and_word_arguments(input, 99, arguments);
        return;
    case 100:
        battle_read_raw_byte_and_wide_pairs(input, arguments, false);
        return;
    case 115:
        battle_read_byte_and_word_arguments(input, 115, arguments);
        return;
    case 116:
        battle_read_raw_byte_and_wide_pairs(input, arguments, true);
        return;
    default:
        break;
    }
    cro_target_Battle_assert_000188(0, 0, 0, 0);
}

enum BattleExtendedMessageFormatGroup {
    ExtendedFormatInvalid,
    ExtendedFormatLow,
    ExtendedFormatMiddle,
    ExtendedFormatHigh,
    ExtendedFormat51,
    ExtendedFormat67,
    ExtendedFormat86,
};

// CRO file offsets 0xad46c and 0xad4dc. Partition the extended argument formats.
extern "C" BattleExtendedMessageFormatGroup battle_group_extended_message_format(BattleMessageReadBuffer *,
    int format)
{
    if (format < 67) {
        switch (format) {
        case 37:
        case 38:
        case 39:
        case 48:
        case 50:
        case 52:
        case 54:
        case 55:
        case 66:
            return ExtendedFormatLow;
        case 51:
            return ExtendedFormat51;
        default:
            return ExtendedFormatInvalid;
        }
    }
    if (format < 86) {
        switch (format) {
        case 68:
        case 70:
        case 83:
        case 84:
            return ExtendedFormatMiddle;
        case 67:
            return ExtendedFormat67;
        default:
            return ExtendedFormatInvalid;
        }
    }
    switch (format) {
    case 99:
    case 100:
    case 115:
    case 116:
        return ExtendedFormatHigh;
    case 86:
        return ExtendedFormat86;
    default:
        return ExtendedFormatInvalid;
    }
}

extern "C" void battle_read_move_message_arguments(BattleMessageReadBuffer *input, int format, unsigned *arguments);
extern "C" void battle_read_packed_byte_arguments(BattleMessageReadBuffer *input, int format, unsigned *arguments);
extern "C" void battle_read_packed_byte_and_suffix(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_packed_halfword_with_two_raw(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_formats_with_final_packed_triple(BattleMessageReadBuffer *input, unsigned *arguments, bool two_halfwords);
extern "C" void battle_read_seven_byte_arguments(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_eight_byte_arguments(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_nine_byte_arguments(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_two_packed_byte_pairs(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_two_packed_halfwords_with_raw(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_five_byte_fields_and_halfword(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_five_three_byte_fields_with_halfwords(BattleMessageReadBuffer *input, unsigned *arguments);
extern "C" void battle_read_three_fields_from_halfword(BattleMessageReadBuffer *input, unsigned *arguments, int lower_width);

// CRO file offsets 0xad3c8 and 0xad3d0. Dispatch the compact message argument formats.
extern "C" void battle_read_compact_message_formats(BattleMessageReadBuffer *input, unsigned format, unsigned *arguments)
{
    switch (format) {
    case 0:
        return;
    case 1:
        battle_read_move_message_arguments(input, 1, arguments);
        return;
    case 2:
        battle_read_move_message_arguments(input, 2, arguments);
        return;
    case 3:
        battle_read_packed_byte_arguments(input, 3, arguments);
        return;
    case 4:
        battle_read_packed_byte_and_suffix(input, arguments);
        return;
    case 5:
        battle_read_packed_halfword_with_two_raw(input, arguments);
        return;
    case 6:
        battle_read_formats_with_final_packed_triple(input, arguments, true);
        return;
    case 7:
        battle_read_seven_byte_arguments(input, arguments);
        return;
    case 8:
        battle_read_eight_byte_arguments(input, arguments);
        return;
    case 9:
        battle_read_nine_byte_arguments(input, arguments);
        return;
    case 17:
        battle_read_move_message_arguments(input, 17, arguments);
        return;
    case 18:
        battle_read_move_message_arguments(input, 18, arguments);
        return;
    case 19:
        battle_read_packed_byte_arguments(input, 19, arguments);
        return;
    case 20:
        battle_read_two_packed_byte_pairs(input, arguments);
        return;
    case 21:
        battle_read_two_packed_halfwords_with_raw(input, arguments);
        return;
    case 22:
        battle_read_five_byte_fields_and_halfword(input, arguments);
        return;
    case 23:
        battle_read_five_three_byte_fields_with_halfwords(input, arguments);
        return;
    case 33:
        battle_read_move_message_arguments(input, 33, arguments);
        return;
    case 34:
        battle_read_move_message_arguments(input, 34, arguments);
        return;
    case 35:
        battle_read_three_fields_from_halfword(input, arguments, 5);
        return;
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
}
