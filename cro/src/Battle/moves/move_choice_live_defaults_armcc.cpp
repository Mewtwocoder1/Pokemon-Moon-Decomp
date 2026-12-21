#include <stdint.h>

template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}

// Live constructor views and default values, as established by the surrounding prologue.
__global_reg(1) unsigned char *member_record;
__global_reg(2) unsigned char *choice_view;
__global_reg(3) unsigned inner_clear_value;
__global_reg(4) unsigned enabled;
__global_reg(5) unsigned invalid_selection;
__global_reg(6) unsigned outer_clear_value;

// CRO file offsets 0xb2328 and 0xb2348.
extern "C" void battle_move_choice_initial_flags(void *view)
{
    member<uint8_t>(view, 20) = outer_clear_value;
    member<uint8_t>(view, 25) = outer_clear_value;
}

// CRO file offsets 0xb23a8 and 0xb23b4.
extern "C" void battle_move_choice_initial_selection(void *view)
{
    member<uint16_t>(view, 208) = inner_clear_value;
    member<uint16_t>(view, 216) = inner_clear_value;
}

// CRO file offset 0xb23e8. The second nested mode flag is clear.
extern "C" void battle_move_choice_mode_flag(void *view, unsigned, unsigned char *mode_record)
{
    member<uint8_t>(view, 229) = inner_clear_value;
    member<uint8_t>(mode_record, 3) = enabled;
    member<uint8_t>(mode_record, 0) = inner_clear_value;
    member<uint8_t>(mode_record, 1) = inner_clear_value;
    member<uint8_t>(mode_record, 2) = inner_clear_value;
}

// CRO file offset 0xb2508. Recover the preceding buffer header.
extern "C" void battle_move_choice_buffer_header()
{
    member_record -= 4;
    member<uint8_t>(member_record, 0) = inner_clear_value;
}

// CRO file offset 0xb255c. Recover the containing choice view.
extern "C" void battle_move_choice_recover_owner()
{
    choice_view = member_record - 740;
}

// CRO file offsets 0xb2570–0xb25d8. Initialize the choice view's selection and allocator records.
extern "C" unsigned char *battle_move_choice_selection_defaults(void *, unsigned mode)
{
    member<uint8_t>(member_record, 244) = outer_clear_value;
    member<uint8_t>(choice_view, 988) = outer_clear_value;
    member<uint8_t>(choice_view, 989) = outer_clear_value;
    unsigned char *flags = choice_view + 988;
    __schedule_barrier();
    member<uint8_t>(choice_view, 990) = outer_clear_value;
    member<unsigned>(choice_view, 992) = outer_clear_value;
    member<uint16_t>(flags, 8) = outer_clear_value;
    member<uint8_t>(choice_view, 998) = mode;
    member<uint8_t>(choice_view, 999) = outer_clear_value;
    member<unsigned>(choice_view, 1092) = invalid_selection;
    member<unsigned>(choice_view, 1088) = outer_clear_value;
    member<unsigned>(choice_view, 1096) = invalid_selection;
    member<uint8_t>(choice_view, 1084) = invalid_selection;
    member<unsigned>(choice_view, 1112) = outer_clear_value;
    member<unsigned>(choice_view, 1104) = invalid_selection;
    member<unsigned>(choice_view, 1116) = outer_clear_value;
    member<uint8_t>(choice_view, 1120) = outer_clear_value;
    member<unsigned char *>(choice_view, 1100) = choice_view;
    member<unsigned>(choice_view, 1148) = invalid_selection;
    member<unsigned>(choice_view, 1144) = outer_clear_value;
    member<unsigned>(choice_view, 1152) = invalid_selection;
    return flags;
}

// CRO file offsets 0xb25fc and 0xb2608. Initialize the live selection subrecord.
extern "C" void battle_move_choice_selection_tail()
{
    member<uint8_t>(member_record, 36) = outer_clear_value;
    member_record += 12;
    member<unsigned>(member_record, 0) = invalid_selection;
}

// CRO file offsets 0xb2618–0xb2634. The returned member address is 60 bytes after its header.
extern "C" void battle_move_choice_returned_member_defaults(unsigned char *tail)
{
    member<uint8_t>(tail, -60) = outer_clear_value;
    member<uint8_t>(tail, -59) = outer_clear_value;
    member<unsigned>(tail, -56) = outer_clear_value;
    member<uint8_t>(tail, -52) = outer_clear_value;
    member<uint8_t>(tail, -4) = outer_clear_value;
    member<uint8_t>(tail, -3) = outer_clear_value;
    member_record = tail - 60;
    member<unsigned>(tail, -48) = outer_clear_value;
}

// CRO file offset 0xb2640. Advance from the record owner link to the heap descriptor.
extern "C" void battle_move_choice_heap_descriptor()
{
    member_record += 88;
    member<unsigned>(member_record, 0) = outer_clear_value;
}

// CRO file offsets 0xb2660–0xb26ec. Complete the view after constructing the second heap.
extern "C" void battle_move_choice_heap_defaults(unsigned char *second_heap)
{
    member<uint8_t>(second_heap, -200) = outer_clear_value;
    member<uint8_t>(second_heap, -199) = outer_clear_value;
    member<uint8_t>(second_heap, -56) = outer_clear_value;
    member<unsigned>(second_heap, -1260) = outer_clear_value;
    member<unsigned>(second_heap, -1252) = outer_clear_value;
    member<unsigned>(second_heap, -244) = outer_clear_value;
    member<unsigned>(second_heap, -240) = outer_clear_value;
    member<unsigned>(second_heap, -236) = outer_clear_value;
    member<unsigned>(second_heap, -232) = outer_clear_value;
    member<unsigned>(second_heap, -228) = outer_clear_value;
    member<unsigned>(second_heap, -224) = outer_clear_value;
    member<unsigned>(second_heap, -212) = outer_clear_value;
    member<unsigned>(second_heap, -204) = outer_clear_value;
    member<unsigned>(second_heap, -216) = outer_clear_value;
    member_record = second_heap - 1268;
    member<unsigned>(second_heap, -208) = outer_clear_value;
    member<uint8_t>(second_heap, -192) = outer_clear_value;

}

// CRO file offsets 0xb26a8–0xb26ec. Initialize the recovered owner before allocating its child resources.
extern "C" void battle_move_choice_owner_defaults()
{
    member<uint8_t>(member_record, 1070) = outer_clear_value;
    member<unsigned>(member_record, 1364) = outer_clear_value;
    member<unsigned>(member_record, 1368) = outer_clear_value;
    member<uint8_t>(member_record, 1424) = outer_clear_value;
    member<uint8_t>(member_record, 1425) = outer_clear_value;
    member<unsigned>(member_record, 1372) = outer_clear_value;
    member<unsigned>(member_record, 1376) = outer_clear_value;
    member<unsigned>(member_record, 1380) = outer_clear_value;
    member<unsigned>(member_record, 1384) = outer_clear_value;
    member<unsigned>(member_record, 1388) = outer_clear_value;
    member<unsigned>(member_record, 1392) = outer_clear_value;
    member<unsigned>(member_record, 1400) = outer_clear_value;
    member<unsigned>(member_record, 1404) = outer_clear_value;
    member<unsigned>(member_record, 1408) = outer_clear_value;
    member<unsigned>(member_record, 1412) = outer_clear_value;
    member<unsigned>(member_record, 1416) = outer_clear_value;
    member<unsigned>(member_record, 1420) = outer_clear_value;
}
