#include "../../../Battle/moves/move_scene_armcc.cpp"

// The donor's last motion pair remains live while the receiver state is copied.
__global_reg(5) ParticipantRestoreState *receiver;
__global_reg(6) const ParticipantRestoreState *donor;

// CRO file offsets 0x8e998–0x8e99c. Capture both donor components before copying the state.
extern "C" void battle_transformed_capture_motion_pair_and_store()
{
    float first = field<volatile const float>(donor, 360);
    float second = field<volatile const float>(donor, 364);
    cro_target_Battle_copyparticipantstate_0283e4(receiver, donor);
    volatile SceneMovePair &last = reinterpret_cast<SceneMoveRecordState *>(receiver)->records[41];
    last.first = first;
    last.second = second;
}
