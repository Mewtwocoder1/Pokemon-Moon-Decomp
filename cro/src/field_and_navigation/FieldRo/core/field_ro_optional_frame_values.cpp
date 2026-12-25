#ifdef NON_MATCHING
// Forward an optional record at a word offset in the caller's
// frame. Only the conditional address or frame base is placed.
extern "C" unsigned *select_record(unsigned *owner, unsigned *record);

// File 0x017388, text +0x017208.
extern "C" void field_ro_use_frame_word_2_with_owner(unsigned *owner, unsigned *record)
{
    unsigned frame[6];
    frame[0] = reinterpret_cast<unsigned>(owner);
    if (owner)
        record = &frame[2];
    select_record(frame, record);
}

// File 0x01d69c, text +0x01d51c.
extern "C" void field_ro_use_frame_word_12_with_owner(unsigned *owner, unsigned *record)
{
    unsigned frame[16];
    frame[0] = reinterpret_cast<unsigned>(owner);
    if (owner)
        record = &frame[12];
    select_record(frame, record);
}

// File 0x07b7f8, text +0x07b678.
extern "C" void field_ro_use_frame_word_5_with_owner(unsigned *owner, unsigned *record)
{
    unsigned frame[9];
    frame[0] = reinterpret_cast<unsigned>(owner);
    if (owner)
        record = &frame[5];
    select_record(frame, record);
}
#endif
