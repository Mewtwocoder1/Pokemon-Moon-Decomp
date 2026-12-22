#ifdef NON_MATCHING
// Read the scale from the selected record. The surrounding
// code supplies the record pointer and comparison flags.

// File 0x055464, text +0x0552e4.
extern "C" void field_ro_select_record_scale_at_055464(
    const float *record, unsigned a1, unsigned a2, void (*send)(unsigned, unsigned, float))
{
    const float scale = a1 != 0 ? record[6] : 1.0f;
    send(a1, a2, scale);
}
#endif
