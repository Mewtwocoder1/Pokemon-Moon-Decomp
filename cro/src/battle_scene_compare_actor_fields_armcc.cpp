#include "battle_scene_dispatch_callbacks_armcc.cpp"

extern "C" unsigned battle_test_scene_compare_fields_1(void *state, int command)
{
    typedef SceneQueryData *(*DescriptorQuery)(void *);
    switch (command) {
    case 10: return method<Query>(state,124)(state)==0;
    case 11: return method<Query>(state,124)(state)==1;
    case 12: return method<Query>(state,124)(state)==2;
    case 13: return method<Query>(state,124)(state)!=0;
    case 20:
    case 21: {
        const unsigned first=field<Byte>(state,534);
        const unsigned second=field<Byte>(state,536);
        const unsigned compared=cro_target_Battle_compareactors_076348(state,first,second);
        return (command==20) ? compared!=0 : compared==0;
    }
    case 22:
    case 23: {
        const unsigned second=field<Byte>(state,534);
        const unsigned first=field<Byte>(state,536);
        const unsigned compared=cro_target_Battle_compareactors_076348(state,first,second);
        return (command==22) ? compared!=0 : compared==0;
    }
    case 30: return field<Byte>(state,534)==0;
    case 31: return field<Byte>(state,534)==1;
    case 32: return field<Byte>(state,534)==2;
    case 33: return field<Byte>(state,534)==3;
    case 40: return field<Byte>(state,667)==0;
    case 41: return field<Byte>(state,667)!=0;
    case 50:
        if (!method<DescriptorQuery>(state,40)(state)) return 1;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 1;
        if (field<Byte>(state,533)==2 || field<Byte>(state,533)==3 || field<Byte>(state,533)==4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 51:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1 || field<Byte>(state,533)!=2) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 52:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)!=3 && field<Byte>(state,533)!=4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode!=1;
    case 53:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)==2 || field<Byte>(state,533)==3 || field<Byte>(state,533)==4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 54:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1 || field<Byte>(state,533)!=2) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 55:
        if (!method<DescriptorQuery>(state,40)(state)) return 0;
        if (method<DescriptorQuery>(state,40)(state)->enabled!=1) return 0;
        if (field<Byte>(state,533)!=3 && field<Byte>(state,533)!=4) return 0;
        return method<DescriptorQuery>(state,40)(state)->mode==1;
    case 80: return method<Query>(state,28)(state)==1;
    case 81: return method<Query>(state,28)(state)!=1;
    case 90: return 0;
    default: return 1;
    }
}
