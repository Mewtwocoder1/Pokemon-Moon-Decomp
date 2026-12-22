namespace {
struct Point {
    float x, y, z;
    Point *clear()
    {
        x = 0;
        y = 0;
        z = 0;
        return this;
    }
};
struct Record {
    unsigned flag;
    Point point;
    Point *reset()
    {
        flag = 0;
        return point.clear();
    }
};
struct State { unsigned prefix[14]; Record record; };
}
// File 0x038f44, text +0x038dc4.
extern "C" Point *field_ro_reset_record_point(State *state)
{
    return state->record.reset();
}
