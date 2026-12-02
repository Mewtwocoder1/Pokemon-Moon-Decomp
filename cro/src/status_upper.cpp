namespace {

struct FloatValues {
    float value_00;
    float value_04;
    float value_08;
    float value_0c;
};

} // namespace

// CRO file offset 0x199c. The two float literals are part of the section.
extern "C" FloatValues *status_upper_reset_values(FloatValues *values)
{
    values->value_00 = 0.0f;
    values->value_04 = 0.0f;
    values->value_08 = 0.0f;
    values->value_0c = 1.0f;
    return values;
}

// CRO file offset 0x1984.
extern "C" void status_upper_empty_callback_at_001984()
{
}
