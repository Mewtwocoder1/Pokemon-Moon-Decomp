#ifdef NON_MATCHING
// Vector components of a quaternion product. The right-hand components
// arrive in different orders at the two sites. Each sum stays live
// across the following call. Only the floating-point arithmetic is placed.
namespace {
typedef void (*ConsumeVector)(float x, float y, float z);
}

// File 0x03b050, text +0x03aed0.
extern "C" void field_ro_product_yzx(
    float rz, float rw, float rx, float ry, float, float w, float x, float y, float z,
    void (*update)(), ConsumeVector consume)
{
    const float result_y = w * ry + y * rw + z * rx - x * rz;
    const float result_z = w * rz + z * rw + x * ry - y * rx;
    const float result_x = w * rx + x * rw + y * rz - z * ry;
    update();
    consume(result_x, result_y, result_z);
}

extern "C" void field_ro_update_product();
extern "C" void field_ro_consume_zyx(float z, float y, float x);

// File 0x057928, text +0x0577a8. Also file 0x057cd8, text +0x057b58.
extern "C" void field_ro_product_zyx(
    float ry, float rx, float rz, float rw, float x, float y, float z, float w)
{
    const float result_z = w * rz + z * rw + x * ry - y * rx;
    const float result_y = w * ry + y * rw + z * rx - x * rz;
    const float result_x = w * rx + x * rw + y * rz - z * ry;
    field_ro_update_product();
    field_ro_consume_zyx(result_z, result_y, result_x);
}
#endif
