struct BattleRotationMatrix { float elements[12]; };
struct EulerPair { float first, second; };
struct EulerRow { float x, y, z, w; };
struct EulerRows { EulerRow first, second, third; };

extern "C" float cro_target_Battle_rotationsine_000b08(float);
extern "C" float cro_target_Battle_rotationcosine_000b00(float);
extern "C" void cro_address_Battle_0dc9a8(void *);
extern "C" BattleRotationMatrix *cro_target_Battle_constructrotationarray_000238(
    BattleRotationMatrix *, void (*)(void *), unsigned, unsigned);

// CRO file offset 0xdc950. Complete the upper row's Z component before storing the rotation matrix.
extern "C" void battle_euler_paired_rows_live(BattleRotationMatrix *output, float x, float y, float z)
{
    float sx = cro_target_Battle_rotationsine_000b08(x);
    float sy = cro_target_Battle_rotationsine_000b08(y);
    float sz = cro_target_Battle_rotationsine_000b08(z);
    float cx = cro_target_Battle_rotationcosine_000b00(x);
    float cy = cro_target_Battle_rotationcosine_000b00(y);
    float cz = cro_target_Battle_rotationcosine_000b00(z);
    volatile float zero = 0.0f;
    const float empty = zero;
    const float sysz = sy * sz;
    const float sycz = sy * cz;
    const float a = cy * cz;
    EulerPair top;
    top.first = sx * sycz;
    top.second = cx * sycz;
    EulerPair middle;
    middle.first = sx * sysz;
    middle.second = cx * sysz;
    middle.first += cx * cz;
    middle.second -= sx * cz;
    top.first -= cx * sz;
    top.second += sx * sz;
    sz *= cy;
    sx *= cy;
    cx *= cy;
    cy = -sy;
    BattleRotationMatrix *matrix = cro_target_Battle_constructrotationarray_000238(
        output, cro_address_Battle_0dc9a8, 16, 3);
    EulerRows result = {
        {a, top.first, top.second, empty},
        {sz, middle.first, middle.second, empty},
        {cy, sx, cx, empty}
    };
    *reinterpret_cast<EulerRows *>(matrix) = result;
}
