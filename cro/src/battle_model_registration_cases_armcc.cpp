#include "battle_presentation_dispatch_armcc.cpp"

// CRO file offset 0x4d900.

// CRO file offset 0x4d900.
extern "C" void battle_model_registration_case_1(void *state, int type, void *model)
{
    switch(type){
    case 0:
        cro_target_Battle_bind_000ff0(field<void *>(state,624),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);
        break;
    case 1:
        field<unsigned char>(model,312)=160;
        cro_target_Battle_bind_000ff0(field<void *>(state,624),model);break;
    case 2:cro_target_Battle_bind_000ff0(field<void *>(state,664),model);break;
    case 3:cro_target_Battle_bind_000ff0(field<void *>(state,628),model);break;
    case 4:cro_target_Battle_bind_000ff0(field<void *>(state,632),model);break;
    case 5:cro_target_Battle_bind_000ff0(field<void *>(state,656),model);break;
    case 6:cro_target_Battle_bind_000ff0(field<void *>(state,660),model);break;
    case 7:
        cro_target_Battle_bind_000ff0(field<void *>(state,636),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);
        field<unsigned char>(model,312)=192;break;
    case 8:cro_target_Battle_bind_000ff0(field<void *>(state,640),model);break;
    case 9:cro_target_Battle_bind_000ff0(field<void *>(state,668),model);break;
    case 10:
        ++field<int>(state,688);cro_target_Battle_bind_001000(field<void *>(state,684),model);break;
    case 11:cro_target_Battle_bind_000ff0(field<void *>(state,672),model);break;
    case 12:
        cro_target_Battle_bind_000ff0(field<void *>(state,628),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);break;
    case 13:cro_target_Battle_bind_000ff0(field<void *>(state,644),model);break;
    case 96:cro_target_Battle_bind_000ff0(field<void *>(state,652),model);break;
    case 97:cro_target_Battle_bind_000ff0(field<void *>(state,648),model);break;
    case 98:cro_target_Battle_bind_000fd8(field<void *>(state,588),model);break;
    case 99:cro_target_Battle_bind_000ff0(field<void *>(state,676),model);break;
    case 100:cro_target_Battle_assert_000188(0,0,0,0);break;
    }
}
