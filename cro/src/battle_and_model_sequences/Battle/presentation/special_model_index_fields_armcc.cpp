#include "../../../Battle/presentation/scene_motion_armcc.cpp"

struct SpecialModelSelection { void *model; unsigned index; SceneMotionOwner *owner; unsigned active; };

// CRO file offset 0x77ee8.
extern "C" __value_in_regs SpecialModelSelection battle_read_scene_special_model(SceneMotionOwner *owner)
{
    MotionVector position={0,0,0},rotation={0,0,0};
    float scale;
    cro_target_Battle_deriveposition_0362cc(owner,&position,&rotation,&scale);
    unsigned active=field<Byte>(owner,756);
    if (active) {
        const unsigned index=field<unsigned>(owner,760);
        void *model=field<void *>(owner,256+4*index);
        SpecialModelSelection result={model,index,owner,active};
        return result;
    }
    SpecialModelSelection result={0,0,owner,active};
    return result;
}
