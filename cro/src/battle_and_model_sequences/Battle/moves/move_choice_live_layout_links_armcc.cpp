#include <stdint.h>
struct ChoiceLayout;
__global_reg(1) unsigned char *choice_view;
__global_reg(4) ChoiceLayout **secondary_layout;

// CRO file offset 0xb0c18.
extern "C" void battle_choice_capture_secondary_layout()
{
    secondary_layout = reinterpret_cast<ChoiceLayout **>(choice_view + 1328);
}
