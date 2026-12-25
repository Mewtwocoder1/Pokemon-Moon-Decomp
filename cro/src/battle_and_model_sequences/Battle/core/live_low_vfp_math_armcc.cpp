#include "../../../leaf_fields.hpp"
using cro::field;
struct Vector3 { float x,y,z; };
struct FloatWords { float values[12]; };
struct ProjectionFields { float x,y,z,w; };
struct FloatInt { union { float value; int integer; }; };

static __declspec(noinline) void stage_camera_components(FloatWords *state,float ex,float ey,float ez,float tx,
    float ty,float tz,float ox,float oy,float oz,float px,float py,float pz)
{
    FloatWords prepared={{ex,ey,ez,tx,ty,tz,ox,oy,oz,px,py,pz}};
    *state=prepared;
}

// CRO file offset 0x3dacc. Add the camera's translated X component to its target vector.
extern "C" void battle_camera_live_translation_component(FloatWords *state,float x,float y,float translated_x,float z,
    float scale_x,float scale_z,float offset_x,float offset_y,float offset_z,float translation_x,float translation_y,float translation_z)
{
    translation_x=x+translated_x;
    stage_camera_components(state,x,y,translated_x,z,scale_x,scale_z,offset_x,offset_y,offset_z,translation_x,translation_y,translation_z);
}

// CRO file offset 0x29388. Convert the integer dimensions for the gauge projection.
extern "C" void battle_gauge_live_dimension_conversion(FloatWords *state,float width,float delta,float left_bits,float height_bits,
    float left,float height,float scale_x,float scale_y,float offset_x,float offset_y,float fraction,float total)
{
    FloatInt height_word;
    height_word.value=height_bits;
    height=static_cast<float>(height_word.integer);
    stage_camera_components(state,width,delta,left_bits,height_bits,left,height,scale_x,scale_y,offset_x,offset_y,fraction,total);
}

// CRO file offset 0x72b78. Preserve the negated basis term when multiplying a quaternion vector.
extern "C" void battle_quaternion_live_negated_basis(FloatWords *state,float x,float y,float z,float scalar,
    float first,float second,float third,float fourth,float fifth,float negated_x,float negated_y,float basis_y)
{
    negated_y=-basis_y;
    stage_camera_components(state,x,y,z,scalar,first,second,third,fourth,fifth,negated_x,negated_y,basis_y);
}

// CRO file offsets 0x3db2c and 0x3db88. Stage the camera's height and radius bounds.
extern "C" void battle_camera_live_height_bounds(FloatWords *state,float x,float y,float z,float limit,
    float scale_x,float scale_z,float offset_x,float offset_y,float offset_z,float translation_x,float translation_y,float translation_z)
{
    limit=800.0f;
    stage_camera_components(state,x,y,z,limit,scale_x,scale_z,offset_x,offset_y,offset_z,translation_x,translation_y,translation_z);
}

extern "C" void battle_camera_live_radius_bounds(FloatWords *state,float x,float y,float z,float limit,
    float scale_x,float scale_z,float offset_x,float offset_y,float offset_z,float translation_x,float translation_y,float translation_z)
{
    limit=883600.0f;
    stage_camera_components(state,x,y,z,limit,scale_x,scale_z,offset_x,offset_y,offset_z,translation_x,translation_y,translation_z);
}
