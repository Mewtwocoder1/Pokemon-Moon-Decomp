// Choice layout animation request IDs staged in the original live scalar values.
__global_reg(2) unsigned animation_id_first;
__global_reg(4) unsigned animation_id_second;
__global_reg(5) unsigned animation_id_third;
__global_reg(6) unsigned animation_id_fourth;
__global_reg(7) unsigned animation_id_fifth;
__global_reg(8) unsigned animation_id_sixth;

// CRO file offsets 0xb0b24 and 0xb0b3c. First animated layout.
extern "C" void battle_choice_animation_primary_ids()
{
    animation_id_sixth = 94;
    animation_id_fifth = 20;
}

// CRO file offsets 0xb0c80 and 0xb0c9c.
extern "C" void battle_choice_animation_secondary_ids(unsigned base)
{
    animation_id_second = 91;
    animation_id_first = base + 240;
}

// CRO file offsets 0xb0da4–0xb0e20.
extern "C" void battle_choice_animation_tertiary_ids()
{
    animation_id_second = 111;
    animation_id_fifth = 104;
    animation_id_sixth = 20;
    animation_id_third = 19;
}

// CRO file offsets 0xb0ee4–0xb0ee8.
extern "C" void battle_choice_animation_alternate_ids(unsigned base)
{
    animation_id_sixth = 74;
    animation_id_first = base + 251;
}

// CRO file offsets 0xb0fd8–0xb101c.
extern "C" void battle_choice_animation_fourth_ids(unsigned base)
{
    animation_id_second = base + 246;
    animation_id_fifth = base + 249;
    animation_id_sixth = base + 253;
}

// CRO file offsets 0xb10f0–0xb115c.
extern "C" void battle_choice_animation_special_ids(unsigned base)
{
    animation_id_first = 176;
    animation_id_fourth = base + 89;
}

// CRO file offsets 0xb1270, 0xb12a8, 0xb12c0. Stage the alternate animation IDs.
extern "C" void battle_choice_animation_special_alternate()
{
    animation_id_sixth = 93;
    animation_id_third = animation_id_first + 3;
    animation_id_fourth = animation_id_first + 7;
}

// CRO file offsets 0xb13e0–0xb144c.
extern "C" void battle_choice_animation_special_third(unsigned base)
{
    animation_id_second = base + 79;
    animation_id_sixth = base + 83;
    animation_id_first = 207;
}

// CRO file offsets 0xb0fd8–0xb0fec.
extern "C" void battle_choice_animation_fourth_initial()
{
    animation_id_first = 69;
    animation_id_second = 78;
    animation_id_third = 79;
}

// CRO file offset 0xb10f0.
extern "C" void battle_choice_animation_special_initial()
{
    animation_id_sixth = 167;
}

// CRO file offsets 0xb1128–0xb113c.
extern "C" void battle_choice_animation_special_middle()
{
    animation_id_fourth = 10;
    animation_id_fifth = 235;
    animation_id_sixth = 236;
}

// CRO file offsets 0xb13e0–0xb13f4.
extern "C" void battle_choice_animation_special_third_initial()
{
    animation_id_second = 208;
    animation_id_third = 198;
    animation_id_sixth = 242;
    animation_id_fourth = 11;
}

// CRO file offsets 0xb157c–0xb1584. Simple request's final three IDs.
extern "C" void battle_choice_animation_simple_ids()
{
    animation_id_second = 37;
    animation_id_third = 38;
    animation_id_fourth = 39;
}

// CRO file offsets 0xb161c–0xb1624.
extern "C" void battle_choice_animation_simple_alternate_ids()
{
    animation_id_second = 28;
    animation_id_third = 29;
    animation_id_fourth = 30;
}

// CRO file offsets 0xb179c–0xb17a0.
extern "C" void battle_choice_animation_button_ids()
{
    animation_id_third = 219;
    animation_id_fourth = 220;
}

// CRO file offsets 0xb181c–0xb1820.
extern "C" void battle_choice_animation_button_alternate_ids()
{
    animation_id_third = 196;
    animation_id_fourth = 197;
}

// CRO file offsets 0xb189c–0xb18a0.
extern "C" void battle_choice_animation_button_special_ids()
{
    animation_id_third = 228;
    animation_id_fourth = 229;
}

// CRO file offsets 0xb191c–0xb1920.
extern "C" void battle_choice_animation_button_special_alternate_ids()
{
    animation_id_third = 187;
    animation_id_fourth = 188;
}
