#include "battle_participant_views_armcc.cpp"
extern "C" unsigned battle_read_move_pp_packed_word(const unsigned char *, unsigned);

// CRO file offset 0x28334. Copy the participant base record and its unaligned fields.
extern "C" ViewParticipantBase *battle_copy_participant_base_packed_fields(const ViewParticipantBase *source, ViewParticipantBase *output)
{
    volatile ViewParticipantBase *destination = output;
    const volatile ViewParticipantBase *input = source;
    destination->header[0] = input->header[0];
    destination->header[1] = input->header[1];
    destination->header[2] = input->header[2];
    destination->values[0] = input->values[0];
    destination->values[1] = input->values[1];
    destination->values[2] = input->values[2];
    destination->values[3] = input->values[3];
    destination->values[4] = input->values[4];
    destination->values[5] = input->values[5];
    destination->flags[0] = input->flags[0];
    destination->flags[1] = input->flags[1];
    destination->flags[2] = input->flags[2];
    destination->flags[3] = input->flags[3];
    unsigned attributes = destination->attributes;
    attributes = (attributes & ~31u) | (input->attributes & 31u);
    destination->attributes = attributes;
    attributes = (attributes & ~32u) | (input->attributes & 32u);
    destination->attributes = attributes;
    attributes = (attributes & ~64u) | (input->attributes & 64u);
    destination->attributes = attributes;
    attributes = (attributes & ~128u) | (input->attributes & 128u);
    destination->attributes = attributes;
    attributes = (attributes & ~256u) | (input->attributes & 256u);
    destination->attributes = attributes;
    attributes = (attributes & ~65024u) | (input->attributes & 65024u);
    destination->attributes = attributes;
    cro_target_Battle_copyparticipantfields_000490(output->records, source->records, sizeof(output->records));
    cro_target_Battle_copyparticipantfields_000490(output->counters, source->counters, sizeof(output->counters));
    destination->extra = input->extra;
    cro::field<volatile __packed unsigned>(output, 411) = cro::field<const volatile __packed unsigned>(source, 411);
    cro::field<volatile __packed unsigned>(output, 415) = cro::field<const volatile __packed unsigned>(source, 415);
    cro::field<volatile __packed unsigned>(output, 419) = cro::field<const volatile __packed unsigned>(source, 419);
    cro::field<volatile __packed unsigned>(output, 423) = cro::field<const volatile __packed unsigned>(source, 423);
    cro::field<volatile __packed unsigned>(output, 427) = cro::field<const volatile __packed unsigned>(source, 427);
    cro::field<volatile __packed unsigned>(output, 431) = battle_read_move_pp_packed_word(reinterpret_cast<const unsigned char *>(source), 431);
    destination->selection = input->selection;
    destination->mode = input->mode;
    destination->metadata[0] = input->metadata[0];
    destination->metadata[1] = input->metadata[1];
    destination->metadata[2] = input->metadata[2];
    destination->metadata[3] = input->metadata[3];
    destination->metadata[4] = input->metadata[4];
    destination->metadata[5] = input->metadata[5];
    destination->fields[0] = input->fields[0]; destination->fields[1] = input->fields[1];
    destination->fields[2] = input->fields[2]; destination->fields[3] = input->fields[3];
    destination->final_flags[0] = input->final_flags[0];
    destination->final_flags[1] = input->final_flags[1];
    destination->final_flags[2] = input->final_flags[2];
    destination->final_flags[3] = input->final_flags[3];
    return output;
}
