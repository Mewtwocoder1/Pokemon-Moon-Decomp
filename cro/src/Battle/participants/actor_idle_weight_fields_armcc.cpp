#include "../presentation/scene_actor_commands_armcc.cpp"

// CRO file offset 0x46ae4. Read the first signed idle-animation weight.
extern "C" bool battle_idle_weight_exceeds_roll(int roll, const void *parameters)
{
    const int first = field<short>(parameters,60);
    const int second = field<short>(parameters,62);
    return first + second > roll;
}
