#include "../moves/move_choice_view_ctor_armcc.cpp"

// CRO file offset 0xb2950.
extern "C" MoveChoiceView *battle_construct_choice_text_resource(MoveChoiceView *owner, ChoiceTextBuffer *text, void *heap)
{
    view_field<ChoiceTextBuffer *>(owner, 1320) = cro_target_Battle_textctor_000260(text, 1600, heap);
    return owner;
}
