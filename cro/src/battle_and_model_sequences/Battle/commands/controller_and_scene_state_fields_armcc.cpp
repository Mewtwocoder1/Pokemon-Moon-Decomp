#include "../../../leaf_fields.hpp"

struct CandidateStateRead { const void *controller; unsigned char *candidates; unsigned state; unsigned count; };
struct CopyButtonId { const void *view; int requested_id; int entry_id; };
struct SceneCallback { unsigned function; unsigned adjustment; };
struct ParticipantCallback { unsigned function; unsigned adjustment; };
struct ParticipantCallbackRead { const void *table; unsigned enabled; ParticipantCallback callback; };
struct ControllerRecordAddress { void *controller; const void *defaults; void *next_record; void *remainder; };
struct ControllerResourceAddress { void *resource; unsigned cleared_value; void *destination; };
struct ActorRenderPartTag { void *actor; int tag; int part_tag; };
struct ParticipantTypeMask { unsigned types; unsigned third_type; };
struct PackedCommandEnabled { void *record; unsigned enabled; unsigned kind; unsigned flags; };
struct SceneRecordFlags { void *record; unsigned pending; unsigned cleared; unsigned flags; };
struct SceneActionSelectors { void *action; unsigned first; unsigned shifted_second; unsigned selector; };
struct CandidateEntryAddress { const unsigned char *controller; unsigned count; unsigned index; const unsigned char *entry; };
struct ChoiceRemaining { unsigned count; unsigned choice; int remaining; };
struct PeerSelectionGroup { const void *record; const unsigned char *group; };

// CRO file offset 0xe0444.
extern "C" __value_in_regs CandidateStateRead battle_read_candidate_third_state(const void *controller, unsigned char *candidates, unsigned count)
{
    CandidateStateRead result = {controller, candidates, cro::field<unsigned char>(controller,96), count};
    return result;
}

// CRO file offset 0xe0460.
extern "C" __value_in_regs CandidateStateRead battle_read_candidate_fourth_state(const void *controller, unsigned char *candidates, unsigned count)
{
    CandidateStateRead result = {controller, candidates, cro::field<unsigned char>(controller,104), count};
    return result;
}

// CRO file offset 0xe0478.
extern "C" __value_in_regs CandidateStateRead battle_read_candidate_fifth_state(const void *controller, unsigned char *candidates, unsigned count)
{
    CandidateStateRead result = {controller, candidates, cro::field<unsigned char>(controller,112), count};
    return result;
}

// CRO file offset 0xa848c.
extern "C" __value_in_regs CopyButtonId battle_read_copy_button_id(const void *view, int requested_id, const void *entry)
{
    CopyButtonId result = {view, requested_id, cro::field<signed char>(entry,48)};
    return result;
}

// CRO file offset 0x3a150.
extern "C" __value_in_regs SceneCallback battle_read_scene_reset_callback(const void *destination, const void *defaults)
{
    return cro::field<SceneCallback>(defaults,128);
}

// CRO file offset 0x22d0.
extern "C" __value_in_regs ParticipantCallbackRead battle_read_participant_callback(const void *table, unsigned enabled, unsigned, const void *entry)
{
    ParticipantCallbackRead result = {table, enabled, cro::field<ParticipantCallback>(entry,4)};
    return result;
}

// CRO file offset 0x10160.
extern "C" __value_in_regs ControllerRecordAddress battle_read_controller_record_remainder(void *controller, const void *defaults, void *next_record)
{
    ControllerRecordAddress result = {controller, defaults, next_record, static_cast<unsigned char *>(controller)+2800};
    return result;
}

// CRO file offset 0x10f08.
extern "C" __value_in_regs ControllerResourceAddress battle_read_controller_resource_destination(void *resource, unsigned cleared_value, void *region)
{
    ControllerResourceAddress result = {resource, cleared_value, static_cast<unsigned char *>(region)+648};
    return result;
}

// CRO file offsets 0x46eb0, 0x46f08, 0x47048.
extern "C" __value_in_regs ActorRenderPartTag battle_read_actor_render_part_tag(void *actor, int tag)
{
    ActorRenderPartTag result = {actor, tag, static_cast<short>(tag)};
    return result;
}

// CRO file offset 0x1fe70.
extern "C" __value_in_regs ParticipantTypeMask battle_read_participant_third_type(unsigned types)
{
    ParticipantTypeMask result = {types, types & 31744u};
    return result;
}

// CRO file offset 0x4143c.
extern "C" __value_in_regs PackedCommandEnabled battle_clear_packed_command_enabled(void *record, unsigned enabled, unsigned kind, unsigned flags)
{
    PackedCommandEnabled result = {record, enabled, kind, flags & ~16u};
    return result;
}

// CRO file offset 0x8b050.
extern "C" __value_in_regs SceneRecordFlags battle_clear_pending_scene_flags(void *record, unsigned pending, unsigned cleared, unsigned flags)
{
    SceneRecordFlags result = {record, pending, cleared, flags & ~7u};
    return result;
}

// CRO file offset 0x7a900.
extern "C" __value_in_regs SceneActionSelectors battle_mask_scene_second_selector(void *action, unsigned first, unsigned shifted_second)
{
    SceneActionSelectors result = {action, first, shifted_second, shifted_second & 0x3f00u};
    return result;
}

// CRO file offset 0xe0528.
extern "C" __value_in_regs CandidateEntryAddress battle_read_candidate_entry_address(const unsigned char *controller, unsigned count, unsigned index)
{
    CandidateEntryAddress result = {controller, count, index, controller + index * 8};
    return result;
}

// CRO file offset 0x722d8.
extern "C" __value_in_regs ChoiceRemaining battle_read_remaining_choice_arguments(unsigned count, unsigned choice, unsigned index)
{
    ChoiceRemaining result = {count, choice, 8 - static_cast<int>(index)};
    return result;
}

// CRO file offset 0x88084.
extern "C" __value_in_regs PeerSelectionGroup battle_read_peer_selection_group(const void *record, const unsigned char *group)
{
    PeerSelectionGroup result = {record, group + 30976};
    return result;
}
