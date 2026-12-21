// CRO file offsets 0x3f6f0, 0x4674c, 0x78d4c, 0x78df8, 0x78f24 and 0x78fa8.
extern "C" const float *battle_larger_component(const float *left, const float *right)
{
    return *left > *right ? left : right;
}
