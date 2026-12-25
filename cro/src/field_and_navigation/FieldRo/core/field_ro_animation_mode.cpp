#ifdef NON_MATCHING
// The layout manifest selects verified sections of these draft functions.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef void (*SetAnimation)(void *, unsigned, unsigned, unsigned);
struct Vec3 { float x, y, z; };
extern "C" {
void *cro_target_FieldRo_work_0011cc(void *, unsigned);
void *cro_target_FieldRo_actor_04fad0(void *);
void cro_target_FieldRo_mode_04fe94(void *, unsigned, unsigned);
void cro_target_FieldRo_pos_067318(Vec3 *, void *);
void cro_target_FieldRo_position_000cf4(void *, Vec3 *);
void cro_target_FieldRo_rot_067164(Vec3 *, void *);
void cro_target_FieldRo_rotation_0004c4(void *, Vec3 *, unsigned);

// File 0x08a410, text +0x08a290.
void field_ro_initialize_animation_mode(void *, void *context)
{
    cro_target_FieldRo_work_0011cc(context, 32);
    void *work = cro_target_FieldRo_work_0011cc(context, 32);
    void *model = field<void *>(work, 24);
    void *actor = cro_target_FieldRo_actor_04fad0(model);
    void *animation = field<void *>(field<void *>(context, 0), 248);
    field<void *>(work, 28) = actor;
    field<unsigned>(actor, 224) = field<unsigned>(model, 264);
    field<uint8_t>(model, 268) = 0;
    field<unsigned>(model, 76) = 0;
    if (field<unsigned>(work, 0)==3 || field<unsigned>(work, 0)==4)
        cro_target_FieldRo_mode_04fe94(actor, 4, 1);
    Vec3 pos;
    cro_target_FieldRo_pos_067318(&pos, actor);
    cro_target_FieldRo_position_000cf4(animation, &pos);
    Vec3 rot;
    cro_target_FieldRo_rot_067164(&rot, actor);
    cro_target_FieldRo_rotation_0004c4(animation, &rot, 5);
    switch(field<unsigned>(work, 0)) {
    case 1: case 3:
        field<SetAnimation>(field<void *>(animation, 0), 44)(animation, field<unsigned>(model, 244), 0, 31);
        return;
    case 0: case 5: case 6:
        return;
    case 2: case 4:
    default:
        unsigned mode = field<unsigned>(actor, 228)&4 ? 4 : 2;
        field<float>(work, 12) = 60.0f;
        field<unsigned>(work, 0) = mode;
        return;
    }
}
}
#endif
