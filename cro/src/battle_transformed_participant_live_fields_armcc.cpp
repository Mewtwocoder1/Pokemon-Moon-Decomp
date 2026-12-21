#include <stdint.h>
template<class T> static inline volatile T &member(void *object, int offset)
{
    return *reinterpret_cast<volatile T *>(static_cast<unsigned char *>(object) + offset);
}

// These typed views represent the saved values of the transform procedure at file offset 0x8e834.
__global_reg(1) unsigned char *active_record;
__global_reg(2) unsigned saved_counter;
__global_reg(3) unsigned saved_slot;
__global_reg(4) unsigned char *move_record;
__global_reg(5) unsigned char *receiver;
__global_reg(6) unsigned char *donor;
__global_reg(7) unsigned char *receiver_tail;
__global_reg(8) unsigned clear_value;

extern "C" void cro_target_Battle_copy_0001b0(void *, const void *, unsigned);

// CRO file offsets 0x8e854 and 0x8e864. Check the donor's flags and stage.
extern "C" unsigned battle_transformed_donor_flags()
{
    return member<uint16_t>(donor, 28);
}

extern "C" unsigned battle_transformed_donor_stage(unsigned stage_offset)
{
    return *reinterpret_cast<volatile uint16_t *>(stage_offset + reinterpret_cast<unsigned>(donor));
}

// CRO file offsets 0x8e8bc–0x8e8e0. Clear the backup's scalar state.
extern "C" void battle_transformed_backup_header()
{
    member<uint16_t>(active_record, 14) = clear_value;
    member<uint16_t>(active_record, 16) = clear_value;
    member<uint16_t>(active_record, 18) = clear_value;
    member<uint16_t>(active_record, 22) = clear_value;
    member<uint8_t>(active_record, 25) = clear_value;
    member<uint8_t>(active_record, 26) = clear_value;
    member<uint8_t>(active_record, 27) = clear_value;
}

// CRO file offsets 0x8e90c–0x8e924. The backup contains a packed sequence of six words.
extern "C" void battle_transformed_backup_packed_words(unsigned char *backup)
{
    *reinterpret_cast<volatile __packed unsigned *>(backup + 411) = clear_value;
    *reinterpret_cast<volatile __packed unsigned *>(backup + 415) = clear_value;
    *reinterpret_cast<volatile __packed unsigned *>(backup + 419) = clear_value;
    *reinterpret_cast<volatile __packed unsigned *>(backup + 423) = clear_value;
    *reinterpret_cast<volatile __packed unsigned *>(backup + 427) = clear_value;
    *reinterpret_cast<volatile __packed unsigned *>(backup + 431) = clear_value;
}

// CRO file offsets 0x8e92c–0x8e950.
extern "C" void battle_transformed_backup_tail(void *, unsigned char *backup_tail)
{
    member<uint16_t>(backup_tail, 180) = clear_value;
    member<uint8_t>(active_record, 438) = clear_value;
    member<uint8_t>(active_record, 465) = clear_value;
    member<uint8_t>(active_record, 466) = clear_value;
}

// CRO file offset 0x8e968. Copy the original receiver's move records to the backup.
extern "C" void battle_transformed_backup_moves(void *move_backup)
{
    cro_target_Battle_copy_0001b0(move_backup, receiver + 508, 56);
}

// CRO file offsets 0x8e97c–0x8e98c. Capture the receiver fields before it is replaced.
extern "C" unsigned battle_transformed_capture_receiver_state()
{
    unsigned donor_flags = member<uint8_t>(donor, 596);
    receiver_tail = receiver + 512;
    saved_slot = member<uint8_t>(receiver, 570);
    saved_counter = member<uint16_t>(receiver_tail, 242);
    return donor_flags;
}

// CRO file offset 0x8e9ac. The adjacent packed flags are accessed through this tail.
extern "C" unsigned char *battle_transformed_receiver_tail()
{
    return receiver + 512;
}

// CRO file offsets 0x8e9b4–0x8e9c8. Reset transient stage fields after the copy.
extern "C" void battle_transformed_reset_stage(unsigned char *shifted_tail)
{
    member<uint16_t>(receiver_tail, 80) = clear_value;
    member<uint8_t>(receiver, 594) = clear_value;
    *reinterpret_cast<volatile __packed uint16_t *>(shifted_tail + 82) = clear_value;
    member<uint8_t>(receiver, 597) = clear_value;
}

// CRO file offsets 0x8e9d8–0x8e9e8. Restore the receiver's saved moves and selection.
extern "C" unsigned char *battle_transformed_restore_counter()
{
    member<uint16_t>(receiver_tail, 242) = saved_counter;
    return receiver + 508;
}

extern "C" void battle_transformed_restore_slot()
{
    member<uint8_t>(receiver, 570) = saved_slot;
}

// CRO file offset 0x8e9f8. Preserve the donor's additional flag.
extern "C" void battle_transformed_restore_flag(void *, unsigned flag)
{
    member<uint8_t>(receiver, 596) = flag;
}

// CRO file offset 0x8e98c. Save the original receiver's stage counter.
extern "C" void battle_transformed_capture_stage_counter()
{
    saved_counter = member<uint16_t>(receiver_tail, 242);
}
