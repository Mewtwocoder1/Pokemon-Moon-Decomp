#ifdef NON_MATCHING
// A callback in r5 returns a word tested immediately at 0xf3bc.
typedef unsigned (*Check)(void *, void *);
__global_reg(2) unsigned saved_5;

// File 0x00f3b8, text +0x00f238.
extern "C" bool field_ro_test_callback_result(void *owner, void *entry)
{
    return reinterpret_cast<Check>(saved_5)(owner, entry) != 0;
}
#endif
