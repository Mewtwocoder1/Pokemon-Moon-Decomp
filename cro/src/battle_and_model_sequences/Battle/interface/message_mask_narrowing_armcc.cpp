#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x633b4.
extern "C" unsigned battle_pack_five_masks_staged_second(int byte_count, int first, int second,
    int third, int fourth, int fifth,
    unsigned first_width, unsigned second_width, unsigned third_width, unsigned fourth_width, unsigned fifth_width)
{
    const unsigned total_width = first_width + second_width + third_width + fourth_width + fifth_width;
    if (static_cast<int>(total_width) > static_cast<int>(static_cast<unsigned>(byte_count) << 3))
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (first_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (second_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (third_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fourth_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fifth_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    int first_mask;
    int second_mask;
    int third_mask;
    int fourth_mask;
    int fifth_mask;
    if ((first_width | second_width | third_width | fourth_width | fifth_width) < 32) {
        const unsigned first_bit = 1u << first_width;
        const unsigned second_bit = 1u << second_width;
        const unsigned third_bit = 1u << third_width;
        const unsigned fourth_bit = 1u << fourth_width;
        const unsigned fifth_bit = 1u << fifth_width;
        const unsigned fifth_limit = fifth_bit - 1;
        const unsigned first_limit = first_bit - 1;
        __schedule_barrier();
        const unsigned second_limit = second_bit - 1;
        const unsigned third_limit = third_bit - 1;
        const unsigned fourth_limit = fourth_bit - 1;
        __schedule_barrier();
        second_mask = static_cast<unsigned short>(second_limit);
        __schedule_barrier();
        third_mask = static_cast<unsigned short>(third_limit);
        __schedule_barrier();
        fifth_mask = static_cast<unsigned short>(fifth_limit);
        __schedule_barrier();
        first_mask = static_cast<unsigned short>(first_limit);
        __schedule_barrier();
        fourth_mask = static_cast<unsigned short>(fourth_limit);
        __schedule_barrier();
    } else {
        first_mask = static_cast<unsigned short>(shift_message_field(1, first_width) - 1);
        second_mask = static_cast<unsigned short>(shift_message_field(1, second_width) - 1);
        third_mask = static_cast<unsigned short>(shift_message_field(1, third_width) - 1);
        fifth_mask = static_cast<unsigned short>(shift_message_field(1, fifth_width) - 1);
        fourth_mask = static_cast<unsigned short>(shift_message_field(1, fourth_width) - 1);
    }
    __schedule_barrier();
    if (first > first_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (second > second_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (third > third_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fourth > fourth_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fifth > fifth_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    if ((second_width | third_width | fourth_width | fifth_width) < 8) {
        const int first_value = first;
        const unsigned first_shift = ((second_width + third_width) + fourth_width) + fifth_width;
        const unsigned second_shift = (third_width + fourth_width) + fifth_width;
        const unsigned first_bits = first_value & first_mask;
        const int second_value = second;
        __schedule_barrier();
        const unsigned third_shift = fourth_width + fifth_width;
        const unsigned second_bits = second_value & second_mask;
        const int third_value = third;
        __schedule_barrier();
        const unsigned third_bits = third_value & third_mask;
        const unsigned shifted_third = third_bits << third_shift;
        const unsigned shifted_first = first_bits << first_shift;
        __schedule_barrier();
        const int fourth_value = fourth;
        const unsigned top = shifted_first | (second_bits << second_shift);
        const unsigned fourth_bits = fourth_value & fourth_mask;
        __schedule_barrier();
        const unsigned shifted_fourth = fourth_bits << fifth_width;
        const unsigned bottom = fifth & fifth_mask;
        const unsigned middle = top | shifted_third;
        __schedule_barrier();
        const unsigned upper = middle | shifted_fourth;
        return bottom | upper;
    }

    return shift_message_field(first & first_mask, second_width + third_width + fourth_width + fifth_width)
        | shift_message_field(second & second_mask, third_width + fourth_width + fifth_width)
        | shift_message_field(third & third_mask, fourth_width + fifth_width)
        | shift_message_field(fourth & fourth_mask, fifth_width)
        | (fifth & fifth_mask);
}

// CRO file offset 0x633b4.
extern "C" unsigned battle_pack_five_masks_staged_fourth(int byte_count, int first, int second,
    int third, int fourth, int fifth,
    unsigned first_width, unsigned second_width, unsigned third_width, unsigned fourth_width, unsigned fifth_width)
{
    const unsigned total_width = first_width + second_width + third_width + fourth_width + fifth_width;
    if (static_cast<int>(total_width) > static_cast<int>(static_cast<unsigned>(byte_count) << 3))
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (first_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (second_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (third_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fourth_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fifth_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    int first_mask;
    int second_mask;
    int third_mask;
    int fourth_mask;
    int fifth_mask;
    if ((first_width | second_width | third_width | fourth_width | fifth_width) < 32) {
        const unsigned first_bit = 1u << first_width;
        const unsigned second_bit = 1u << second_width;
        const unsigned third_bit = 1u << third_width;
        const unsigned fourth_bit = 1u << fourth_width;
        const unsigned fifth_bit = 1u << fifth_width;
        const unsigned fifth_limit = fifth_bit - 1;
        const unsigned first_limit = first_bit - 1;
        __schedule_barrier();
        const unsigned second_limit = second_bit - 1;
        const unsigned third_limit = third_bit - 1;
        const unsigned fourth_limit = fourth_bit - 1;
        __schedule_barrier();
        third_mask = static_cast<unsigned short>(third_limit);
        fifth_mask = static_cast<unsigned short>(fifth_limit);
        fourth_mask = static_cast<unsigned short>(fourth_limit);
        second_mask = static_cast<unsigned short>(second_limit);
        first_mask = static_cast<unsigned short>(first_limit);
    } else {
        first_mask = static_cast<unsigned short>(shift_message_field(1, first_width) - 1);
        second_mask = static_cast<unsigned short>(shift_message_field(1, second_width) - 1);
        third_mask = static_cast<unsigned short>(shift_message_field(1, third_width) - 1);
        fifth_mask = static_cast<unsigned short>(shift_message_field(1, fifth_width) - 1);
        fourth_mask = static_cast<unsigned short>(shift_message_field(1, fourth_width) - 1);
    }
    __schedule_barrier();
    if (first > first_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (second > second_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (third > third_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fourth > fourth_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fifth > fifth_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    if ((second_width | third_width | fourth_width | fifth_width) < 8) {
        const int first_value = first;
        const unsigned first_shift = ((second_width + third_width) + fourth_width) + fifth_width;
        const unsigned second_shift = (third_width + fourth_width) + fifth_width;
        const unsigned first_bits = first_value & first_mask;
        const int second_value = second;
        __schedule_barrier();
        const unsigned third_shift = fourth_width + fifth_width;
        const unsigned second_bits = second_value & second_mask;
        const int third_value = third;
        __schedule_barrier();
        const unsigned third_bits = third_value & third_mask;
        const unsigned shifted_third = third_bits << third_shift;
        const unsigned shifted_first = first_bits << first_shift;
        __schedule_barrier();
        const int fourth_value = fourth;
        const unsigned top = shifted_first | (second_bits << second_shift);
        const unsigned fourth_bits = fourth_value & fourth_mask;
        __schedule_barrier();
        const unsigned shifted_fourth = fourth_bits << fifth_width;
        const unsigned bottom = fifth & fifth_mask;
        const unsigned middle = top | shifted_third;
        __schedule_barrier();
        const unsigned upper = middle | shifted_fourth;
        return bottom | upper;
    }

    return shift_message_field(first & first_mask, second_width + third_width + fourth_width + fifth_width)
        | shift_message_field(second & second_mask, third_width + fourth_width + fifth_width)
        | shift_message_field(third & third_mask, fourth_width + fifth_width)
        | shift_message_field(fourth & fourth_mask, fifth_width)
        | (fifth & fifth_mask);
}

// CRO file offset 0xad068.
extern "C" unsigned battle_pack_four_masks_staged_first(int byte_count, int first, int second,
    int third, int fourth,
    unsigned first_width, unsigned second_width, unsigned third_width, unsigned fourth_width)
{
    const unsigned total_width = first_width + second_width + third_width + fourth_width;
    if (static_cast<int>(total_width) > static_cast<int>(static_cast<unsigned>(byte_count) << 3))
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (first_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (second_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (third_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fourth_width == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    int first_mask;
    int second_mask;
    int third_mask;
    int fourth_mask;
    if ((first_width | second_width | third_width | fourth_width) < 32) {
        const unsigned first_bit = 1u << first_width;
        const unsigned second_bit = 1u << second_width;
        const unsigned third_bit = 1u << third_width;
        const unsigned fourth_bit = 1u << fourth_width;
        __schedule_barrier();
        const unsigned fourth_limit = fourth_bit - 1;
        const unsigned first_limit = first_bit - 1;
        __schedule_barrier();
        const unsigned second_limit = second_bit - 1;
        const unsigned third_limit = third_bit - 1;
        __schedule_barrier();
        second_mask = static_cast<unsigned short>(second_limit);
        __schedule_barrier();
        first_mask = static_cast<unsigned short>(first_limit);
        __schedule_barrier();
        fourth_mask = static_cast<unsigned short>(fourth_limit);
        __schedule_barrier();
        third_mask = static_cast<unsigned short>(third_limit);
        __schedule_barrier();
    } else {
        first_mask = static_cast<unsigned short>(shift_message_field(1, first_width) - 1);
        second_mask = static_cast<unsigned short>(shift_message_field(1, second_width) - 1);
        third_mask = static_cast<unsigned short>(shift_message_field(1, third_width) - 1);
        fourth_mask = static_cast<unsigned short>(shift_message_field(1, fourth_width) - 1);
    }
    __schedule_barrier();
    if (first > first_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (second > second_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (third > third_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (fourth > fourth_mask)
        cro_target_Battle_assert_000188(0, 0, 0, 0);

    return shift_message_field(first & first_mask, second_width + third_width + fourth_width)
        | shift_message_field(second & second_mask, third_width + fourth_width)
        | shift_message_field(third & third_mask, fourth_width)
        | (fourth & fourth_mask);
}
