#include "../../../Battle/records/local_records_armcc.cpp"

static __forceinline void battle_append_choice_byte_increment(BattleChoiceMessageBuffer *output, unsigned char *bytes, unsigned capacity, unsigned value)
{
    const unsigned cursor = output->cursor;
    const unsigned byte = value & 0xffu;
    __schedule_barrier();
    if (cursor >= capacity)
        cro_target_Battle_three_0001b8(0, 0, 0);
    const unsigned position = output->cursor++;
    __schedule_barrier();
    *reinterpret_cast<unsigned char *>(position + reinterpret_cast<unsigned>(bytes)) = byte;
}

// CRO file offset 0x63854. Encode the message arguments with a shared capacity.
extern "C" void battle_encode_choice_message_increment(BattleChoiceMessageBuffer *output, unsigned opcode,
    int format, const unsigned *arguments)
{
    cro_target_Battle_choiceformathalfword_0637f8(output, opcode);
    const unsigned capacity = sizeof(output->bytes);
    unsigned char *const bytes = output->bytes;
    __schedule_barrier();
    switch (format) {
    case 0:
    case 48:
        return;
    case 1:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        return;
    case 2:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        return;
    case 3:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[2]);
        return;
    case 4:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[2]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 5:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    case 6: {
        unsigned short first = cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5);
        unsigned short second = cro_target_Battle_choicepacktriple_063574(2, arguments[3], arguments[4], arguments[5], 5, 5, 5);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        return;
    }
    case 7:
        for (int i = 0; i < 7; ++i)
            battle_append_choice_byte_increment(output, bytes, capacity, arguments[i]);
        return;
    case 8:
        for (int i = 0; i < 8; ++i)
            battle_append_choice_byte_increment(output, bytes, capacity, arguments[i]);
        return;
    case 9:
        for (int i = 0; i < 9; ++i)
            battle_append_choice_byte_increment(output, bytes, capacity, arguments[i]);
        return;
    case 17:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[0]));
        return;
    case 18:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[1]));
        return;
    case 19:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    case 20:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 5, 3));
        return;
    case 21: {
        unsigned first = cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 7, 1);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    }
    case 22:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackfive_0632e0(1, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 3, 2, 1, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 23:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackfive_0632e0(3, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 33:
        cro_target_Battle_choiceformatword_063774(output, arguments[0]);
        return;
    case 34:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        return;
    case 35:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        return;
    case 36:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[3]);
        return;
    case 37:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackquad_0acfb8(1, arguments[0], arguments[1], arguments[2], arguments[3], 3, 3, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    case 38:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackquad_0acfb8(3, arguments[0], arguments[1], arguments[2], arguments[3], 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 39:
        cro_target_Battle_choiceformatword_063774(output, cro_target_Battle_choicepackfive_0632e0(4, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 50:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 4, 4));
        return;
    case 51:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        return;
    case 52:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 54:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 55:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[2]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[3]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[4]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 66:
        battle_append_choice_byte_increment(output, bytes, capacity, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        return;
    case 67:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[2]);
        return;
    case 68:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 70:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[2]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[3]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 83:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    case 84:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[2]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[3]);
        return;
    case 86: {
        unsigned first = cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[3], arguments[4], 7, 1);
        unsigned char last = arguments[5];
        cro_target_Battle_choiceformatthreebytes_063504(output, first);
        battle_append_choice_byte_increment(output, bytes, capacity, second);
        battle_append_choice_byte_increment(output, bytes, capacity, last);
        return;
    }
    case 99:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    case 100:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 115:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    case 116:
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[0]);
        battle_append_choice_byte_increment(output, bytes, capacity, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        cro_target_Battle_choiceformatword_063774(output, arguments[3]);
        return;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return;
    }
}
