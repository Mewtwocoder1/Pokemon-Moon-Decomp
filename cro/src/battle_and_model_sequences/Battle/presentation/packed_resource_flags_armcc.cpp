#include "../../../leaf_fields.hpp"

struct MoveSlotFlags { void *slot; unsigned index; unsigned first; unsigned second; };
struct ActionFlagUpdate { unsigned header; void *command; unsigned enabled; unsigned flags; };
struct ActionCommandFlags { void *command; unsigned prior_argument; unsigned mode; unsigned flags; };
struct MaterialHashStep { const unsigned char *cursor; unsigned hash; unsigned finished; unsigned product; };
struct DistinctStagePair { unsigned count; unsigned lower_index; unsigned upper_index; unsigned pair; };
struct PackedMoveMask { void *command; unsigned masked_parameter; unsigned secondary; unsigned shifted_parameter; };
struct TargetMoveBits { unsigned category; unsigned shifted_target; };
struct ActorSpeciesCheck { unsigned matched; unsigned move_id; unsigned species; unsigned difference; };

// CRO file offsets 0x8df38, 0x8f330.
extern "C" __value_in_regs MoveSlotFlags battle_clear_move_slot_flags(void *slot, unsigned index, unsigned second, unsigned, unsigned first)
{
    MoveSlotFlags result;
    result.slot = slot;
    result.index = index;
    result.second = second & ~15u;
    __schedule_barrier();
    result.first = first & ~15u;
    return result;
}

// CRO file offset 0xd56ec.
extern "C" __value_in_regs ActionCommandFlags battle_initialize_group_stage_command(void *command, unsigned prior_argument, unsigned enabled, unsigned sentinel)
{
    unsigned flags = cro::field<unsigned char>(command, 18);
    cro::field<unsigned char>(command, 4) = enabled;
    cro::field<unsigned char>(command, 17) = sentinel;
    __schedule_barrier();
    flags |= 2u;
    cro::field<unsigned char>(command, 5) = enabled;
    cro::field<unsigned char>(command, 18) = flags;
    ActionCommandFlags result = {command, prior_argument, enabled, flags};
    return result;
}

// CRO file offset 0xd5fa4.
extern "C" __value_in_regs ActionFlagUpdate battle_initialize_raise_stage_flags_fields(unsigned header, void *command, unsigned enabled, unsigned stage)
{
    unsigned flags = cro::field<unsigned char>(command, 18);
    cro::field<unsigned char>(command, 4) = stage;
    header |= 0x800000u;
    cro::field<unsigned>(command, 0) = header;
    __schedule_barrier();
    flags &= ~2u;
    cro::field<unsigned char>(command, 17) = enabled;
    cro::field<unsigned char>(command, 18) = flags;
    cro::field<unsigned char>(command, 16) = enabled;
    ActionFlagUpdate result = {header, command, enabled, flags};
    return result;
}

// CRO file offset 0x4e338.
extern "C" __value_in_regs MaterialHashStep battle_finish_material_hash_step(const unsigned char *cursor, unsigned next, unsigned, unsigned product, unsigned current)
{
    MaterialHashStep result;
    result.cursor = cursor;
    result.finished = next == 0;
    __schedule_barrier();
    result.hash = product ^ current;
    result.product = product;
    return result;
}

// CRO file offset 0xd0d48.
extern "C" __value_in_regs DistinctStagePair battle_pack_distinct_stage_pair(unsigned count, unsigned lower_index, unsigned upper_index, unsigned first, unsigned second)
{
    DistinctStagePair result = {count, lower_index, upper_index, (first << 8) | second};
    return result;
}

// CRO file offsets 0x5caa0, 0x7d658.
extern "C" __value_in_regs PackedMoveMask battle_mask_shifted_move_parameter(void *command, unsigned, unsigned secondary, unsigned shifted_parameter)
{
    PackedMoveMask result = {command, shifted_parameter & 0x3fffffc0u, secondary, shifted_parameter};
    return result;
}

// CRO file offset 0x803e0.
extern "C" __value_in_regs TargetMoveBits battle_position_queued_target_bits(unsigned category, unsigned shifted_target)
{
    TargetMoveBits result = {category, shifted_target >> 7};
    return result;
}

// CRO file offset 0x37c9c.
extern "C" __value_in_regs ActorSpeciesCheck battle_compare_actor_species_727(unsigned, unsigned move_id, unsigned species)
{
    unsigned difference = species - 512;
    __schedule_barrier();
    difference -= 215;
    ActorSpeciesCheck result = {static_cast<unsigned>(difference == 0), move_id, species, difference};
    return result;
}

// CRO file offsets 0x37d20, 0x37d24.
extern "C" __value_in_regs ActorSpeciesCheck battle_compare_actor_species_791(unsigned, unsigned move_id, unsigned species)
{
    unsigned difference = species - 768;
    __schedule_barrier();
    difference -= 23;
    ActorSpeciesCheck result = {static_cast<unsigned>(difference == 0), move_id, species, difference};
    return result;
}
