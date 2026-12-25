#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
// The value remains live across a call in the surrounding routine.
typedef void (*Consume)(float);

// File 0x0067f8, text +0x006678.
extern "C" float zukan_pool_preserved_at_0067f8(Consume consume)
{
    const float value = 0.0f;
    consume(value);
    return value;
}

// File 0x00e2ec, text +0x00e16c.
extern "C" float zukan_pool_preserved_at_00e2ec(Consume consume)
{
    const float value = 240.0f;
    consume(value);
    return value;
}
#endif
