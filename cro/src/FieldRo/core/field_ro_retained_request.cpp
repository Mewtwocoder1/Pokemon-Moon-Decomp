#ifdef NON_MATCHING
// Retain the address of a static record across the stores and
// pass it as the fourth argument. Only its address operation is placed.
namespace {
struct Request {
    unsigned char kind;
    float position[2];
    unsigned short first, second;
    float values[4];
    unsigned char enabled;
    unsigned argument;
};
}
extern "C" void post_request(unsigned, unsigned, unsigned, Request *);

// File 0x00b028, text +0x00aea8.
extern "C" void field_ro_post_retained_request_at_00b028(
    unsigned, const Request *input, unsigned, unsigned)
{
    static Request record;
    record = *input;
    post_request(0, 0, 0, &record);
}
#endif
