typedef unsigned short CameraSlot;

// CRO file offsets 0x3c2f8 and 0x3c3c4. Clear two invalid camera slots per iteration.
extern "C" CameraSlot *battle_clear_camera_slots_indexed_2(
    CameraSlot *slots, int unset, unsigned progress, unsigned index)
{
    do {
        CameraSlot *first = slots + index++;
        progress += 2;
        CameraSlot *second = slots + index++;
        __schedule_barrier();
        first[5] = unset;
        second[5] = unset;
    } while (progress < 14);
    return slots;
}
