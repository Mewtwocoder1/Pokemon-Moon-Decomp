#ifdef NON_MATCHING
namespace {
struct Position { unsigned x, y, z; };
struct Owner { unsigned fields[3]; unsigned argument; };
struct Target;
struct Methods {
    unsigned fields[3];
    void (*apply)(Target *, unsigned, const Position *);
};
struct Target { const Methods *methods; };
}
// File 0x0024ec, text +0x00236c. The enclosing entry has already
// retained the owner and set up the local copy. Place only the
// method lookup. The copy and indirect call are provided separately.
extern "C" void field_ro_position_transfer(
    Target *target, const Position *source, Position *value, const Owner *owner)
{
    value->x = source->x;
    value->y = source->y;
    value->z = source->z;
    target->methods->apply(target, owner->argument, value);
}
#endif
