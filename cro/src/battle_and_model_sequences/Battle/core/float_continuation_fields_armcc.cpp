#include "../../../leaf_fields.hpp"

struct CaptureDenominator {
    double contribution;
    double numerator;
    double total;
};

struct CameraAngleClamp {
    float upper;
    float factor;
    float lower;
    float angle;
};

struct AxisTranslation {
    float z;
    float x;
    float y;
    float difference;
};

struct PlaneCoordinate {
    float x;
    float y;
    float z;
    float coefficient;
};

struct StatusSummaryScratchValues {
    float first;
    float second;
};

struct BoundsSelection {
    const float *third;
    const float *selected;
    const float *upper;
};

struct BoundAddressPair {
    const float *first;
    const float *second;
    const float *selected;
};

struct BoundAddressLast {
    const float *upper;
    const float *selected;
};

struct ConfiguredBoundsY {
    float radius;
    float value;
};

// CRO file offsets 0x2c570, 0x2c61c.
extern "C" CaptureDenominator battle_accumulate_capture_denominator(double contribution, double numerator, double total)
{
    CaptureDenominator result = {contribution, numerator, total + contribution};
    return result;
}

// CRO file offsets 0x2c584, 0x2c630.
extern "C" double battle_divide_capture_weight(double, double numerator, double total)
{
    return numerator / total;
}

// CRO file offset 0x33078.
extern "C" CameraAngleClamp battle_clamp_actor_angle(float upper, float factor, float lower, float angle)
{
    if (angle >= upper) angle = upper;
    else if (angle <= lower) angle = lower;
    CameraAngleClamp result = {upper, factor, lower, angle};
    return result;
}

// CRO file offset 0x33088.
extern "C" CameraAngleClamp battle_clamp_actor_angle_minimum(float upper, float factor, float lower, float angle)
{
    if (!(angle > lower)) angle = lower;
    CameraAngleClamp result = {upper, factor, lower, angle};
    return result;
}

// CRO file offset 0x33120.
extern "C" float battle_select_actor_angle_lower_bound(float, float, float lower, float, float angle)
{
    return angle <= lower ? lower : angle;
}

// CRO file offset 0x3dad0.
extern "C" float battle_add_camera_translation(float, float, float, float offset_y, float, float base_y)
{
    return base_y + offset_y;
}

// CRO file offset 0x95fc4.
extern "C" AxisTranslation battle_subtract_interpolation_y(float z, float x, float y, float difference, float, float, float, float start_y)
{
    AxisTranslation result = {z, x, y, y - start_y};
    return result;
}

// CRO file offset 0x95fe4.
extern "C" AxisTranslation battle_add_interpolation_y(float z, float x, float y, float difference, float, float, float, float start_y)
{
    AxisTranslation result = {z, x, start_y + difference, difference};
    return result;
}

// CRO file offset 0x68cdc.
extern "C" StatusSummaryScratchValues battle_read_status_summary_scratch_values(const void *scratch)
{
    StatusSummaryScratchValues result = {cro::field<float>(scratch, 452), cro::field<float>(scratch, 476)};
    return result;
}

// CRO file offset 0x71be8.
extern "C" PlaneCoordinate battle_read_frustum_first_plane_z(const void *frustum, float x, float y, float z)
{
    PlaneCoordinate result = {x, y, z, cro::field<float>(frustum, 136)};
    return result;
}

// CRO file offset 0x71bf8.
extern "C" PlaneCoordinate battle_read_frustum_second_plane_y(const void *frustum, float x, float y, float z)
{
    PlaneCoordinate result = {x, y, z, cro::field<float>(frustum, 148)};
    return result;
}

// CRO file offset 0x46708.
extern "C" __value_in_regs BoundsSelection battle_select_minimum_component_address(const float *third, const float *lower, const float *upper, float left, float right)
{
    BoundsSelection result = {third, left > right ? lower : upper, upper};
    return result;
}

// CRO file offset 0x72aac.
extern "C" __value_in_regs BoundAddressPair battle_select_model_bound_address(const float *first, const float *second, float first_x, float, float, float, float upper_x)
{
    BoundAddressPair result = {first, second, upper_x < first_x ? second : first};
    return result;
}

// CRO file offset 0x72ad8.
extern "C" __value_in_regs BoundAddressLast battle_select_model_final_bound(const float *upper, const float *lower, float upper_z, float lower_z)
{
    BoundAddressLast result = {upper, lower_z < upper_z ? lower : upper};
    return result;
}

// CRO file offsets 0x2c554, 0x2c608.
extern "C" CaptureDenominator battle_convert_capture_integer(int whole, double, double numerator)
{
    CaptureDenominator result = {0.0, numerator, static_cast<double>(whole)};
    return result;
}

// CRO file offset 0x72794.
extern "C" ConfiguredBoundsY battle_read_configured_y_bounds(const void *, const void *configuration, float radius, float zero)
{
    float value = cro::field<float>(configuration, 64);
    if (value == zero) value = cro::field<float>(configuration, 76);
    ConfiguredBoundsY result = {radius, value};
    return result;
}
