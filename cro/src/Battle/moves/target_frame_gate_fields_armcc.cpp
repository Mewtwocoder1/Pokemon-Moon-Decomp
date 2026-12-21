#include "../participants/actor_model_commands_armcc.cpp"

// CRO file offset 0x55128. Read the frame gate only when its callback succeeds.
extern "C" int battle_target_frame_update_gate_0(void *state)
{
    if (field<unsigned char>(state, 44) == 1)
        cro_target_Battle_frame_06a73c(state, 2);
    if (field<unsigned char>(state, 44) == 2 &&
        cro_target_Battle_loaded_0a30dc(field<void *>(state, 40)))
        cro_target_Battle_frame_06a73c(state, 3);
    bool advance = true;
    if (field<unsigned char>(state, 44) == 3) {
        if (field<unsigned char>(field<void *>(state, 40), 364) == 2)
            cro_target_Battle_frame_06a73c(state, 4);
        else
            advance = false;
    }
    if (advance) {
        unsigned blocked = 1;
        if (field<unsigned char>(state, 44) == 5) {
            blocked = method<Check>(field<void *>(state, 40), 32)(field<void *>(state, 40));
            if (!blocked)
                blocked = field<unsigned char>(state, 52);
        }
        if (!blocked) {
            if (field<unsigned char>(state, 44) <= 3)
                cro_target_Battle_frame_06a73c(state, 7);
            else
                cro_target_Battle_frame_06a73c(state, 6);
            field<unsigned char>(state, 52) = 1;
        }
        if (field<unsigned char>(state, 44) == 6) {
            if (field<unsigned char>(field<void *>(state, 40), 364) == 4)
                cro_target_Battle_frame_06a73c(state, 7);
            else
                advance = false;
        }
        if (advance && field<unsigned char>(state, 44) == 7)
            return 2;
    }
    if (field<void *>(state, 40))
        cro_target_Battle_poll_000700(field<void *>(state, 40));
    return 0;
}
