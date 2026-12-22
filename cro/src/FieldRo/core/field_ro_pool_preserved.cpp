#ifdef NON_MATCHING
// Each selected load uses a separately placed pool word. The source
// offset marks its first occurrence. The shared-literal manifest records
// every use and checks the compiler's value or loader relocation.
#include <stdint.h>
// The value remains live across a call in the surrounding routine.
typedef void (*Consume)(float);

// File 0x0026f4, text +0x002574.
extern "C" float field_ro_pool_preserved_at_0026f4(Consume consume)
{
    const float value = 0.0f;
    consume(value);
    return value;
}

// File 0x01aa98, text +0x01a918.
extern "C" float field_ro_pool_preserved_at_01aa98(Consume consume)
{
    const float value = 1.0f;
    consume(value);
    return value;
}

// File 0x01bc60, text +0x01bae0.
extern "C" float field_ro_pool_preserved_at_01bc60(Consume consume)
{
    const float value = 3e+02f;
    consume(value);
    return value;
}

// File 0x01f1a0, text +0x01f020.
extern "C" float field_ro_pool_preserved_at_01f1a0(Consume consume)
{
    const float value = 3.4028235e+38f;
    consume(value);
    return value;
}

// File 0x02be4c, text +0x02bccc.
extern "C" float field_ro_pool_preserved_at_02be4c(Consume consume)
{
    const float value = -3e+02f;
    consume(value);
    return value;
}

// File 0x02e324, text +0x02e1a4.
extern "C" float field_ro_pool_preserved_at_02e324(Consume consume)
{
    const float value = 1e+05f;
    consume(value);
    return value;
}

// File 0x0345fc, text +0x03447c.
extern "C" float field_ro_pool_preserved_at_0345fc(Consume consume)
{
    const float value = 12.0f;
    consume(value);
    return value;
}

// File 0x0349b4, text +0x034834.
extern "C" float field_ro_pool_preserved_at_0349b4(Consume consume)
{
    const float value = 0.1f;
    consume(value);
    return value;
}

// File 0x038e18, text +0x038c98.
extern "C" float field_ro_pool_preserved_at_038e18(Consume consume)
{
    const float value = 2.0f;
    consume(value);
    return value;
}

// File 0x04ee24, text +0x04eca4.
extern "C" float field_ro_pool_preserved_at_04ee24(Consume consume)
{
    const float value = -1.0f;
    consume(value);
    return value;
}

// File 0x0583dc, text +0x05825c.
extern "C" float field_ro_pool_preserved_at_0583dc(Consume consume)
{
    const float value = 0.003921569f;
    consume(value);
    return value;
}

// File 0x059ab4, text +0x059934.
extern "C" float field_ro_pool_preserved_at_059ab4(Consume consume)
{
    const float value = -1.5707964f;
    consume(value);
    return value;
}

// File 0x059b18, text +0x059998.
extern "C" float field_ro_pool_preserved_at_059b18(Consume consume)
{
    const float value = 1.5707964f;
    consume(value);
    return value;
}

// File 0x05a8fc, text +0x05a77c.
extern "C" float field_ro_pool_preserved_at_05a8fc(Consume consume)
{
    const float value = 0.5f;
    consume(value);
    return value;
}

// File 0x065ecc, text +0x065d4c.
extern "C" float field_ro_pool_preserved_at_065ecc(Consume consume)
{
    const float value = 1.5e+02f;
    consume(value);
    return value;
}

// File 0x06a908, text +0x06a788.
extern "C" float field_ro_pool_preserved_at_06a908(Consume consume)
{
    const float value = 217.5f;
    consume(value);
    return value;
}

// File 0x07a3c8, text +0x07a248.
extern "C" float field_ro_pool_preserved_at_07a3c8(Consume consume)
{
    const float value = 2.5e+02f;
    consume(value);
    return value;
}

// File 0x07a57c, text +0x07a3fc.
extern "C" float field_ro_pool_preserved_at_07a57c(Consume consume)
{
    const float value = 282.84198f;
    consume(value);
    return value;
}

// File 0x07ebd8, text +0x07ea58.
extern "C" float field_ro_pool_preserved_at_07ebd8(Consume consume)
{
    const float value = 0.01f;
    consume(value);
    return value;
}

// File 0x084568, text +0x0843e8.
extern "C" float field_ro_pool_preserved_at_084568(Consume consume)
{
    const float value = 1e+01f;
    consume(value);
    return value;
}

// File 0x088e1c, text +0x088c9c.
extern "C" float field_ro_pool_preserved_at_088e1c(Consume consume)
{
    const float value = 0.017453294f;
    consume(value);
    return value;
}

// File 0x08ae28, text +0x08aca8.
extern "C" float field_ro_pool_preserved_at_08ae28(Consume consume)
{
    const float value = 5.0f;
    consume(value);
    return value;
}
#endif
