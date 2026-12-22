namespace {
struct Components {
    float x, y, z, w;
};
struct OffsetComponents {
    unsigned reserved[2];
    Components value;
};
struct PointState {
    unsigned reserved[9];
    unsigned char enabled;
    float point[3];
};
struct Counts {
    unsigned first, second, groups;
};
}

// File 0x002e04, text +0x002c84.
extern "C" OffsetComponents *field_ro_reset_offset_components(OffsetComponents *object)
{
    object->value.x = 0.0f;
    object->value.y = 0.0f;
    object->value.z = 0.0f;
    object->value.w = 1.0f;
    return object;
}

// File 0x005214, text +0x005094. Also at file 0x005250, text +0x0050d0.
extern "C" Components *field_ro_reset_components(Components *value)
{
    value->x = 0.0f;
    value->y = 0.0f;
    value->z = 0.0f;
    value->w = 1.0f;
    return value;
}

// File 0x04bf74, text +0x04bdf4.
extern "C" void field_ro_reset_point(volatile PointState *object)
{
    object->point[0] = 0.0f;
    object->point[1] = 0.0f;
    object->point[2] = 0.0f;
    object->enabled = 0;
}

// File 0x05d2f4, text +0x05d174.
extern "C" void field_ro_initialize_counts(Counts *values, unsigned first, unsigned total)
{
    values->first = first;
    values->second = first;
    values->groups = total / 48;
}
