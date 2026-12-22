#ifdef NON_MATCHING
namespace {
struct Vector {
    unsigned x, y, z;
};
struct Quaternion {
    float x, y, z, w;
};
struct Transform {
    Vector first, second;
    Quaternion rotation;
};
struct Data {
    unsigned char leading[32];
    Transform transform;
    unsigned char reserved[48];
    unsigned flags;
};
struct Link { unsigned leading; Data *data; };
struct Owner { unsigned char leading[32]; Link *link; };
}

// File 0x006984, text +0x006804.
extern "C" void field_ro_set_transform_record(Owner *owner, const Transform *source)
{
    Data *data = owner->link->data;
    data->flags |= 1;
    data->transform.first.x = source->first.x;
    data->transform.first.y = source->first.y;
    data->transform.first.z = source->first.z;
    data->transform.second.x = source->second.x;
    data->transform.second.y = source->second.y;
    data->transform.second.z = source->second.z;
    const Quaternion &q = source->rotation;
    const float x = q.x;
    const float y = q.y;
    const float z = q.z;
    const float w = q.w;
    data->transform.rotation.x = x;
    data->transform.rotation.y = y;
    data->transform.rotation.z = z;
    data->transform.rotation.w = w;
}
#endif
