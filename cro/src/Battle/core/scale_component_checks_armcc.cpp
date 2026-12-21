#include "../interface/act_selection_frame_armcc.cpp"

// CRO file offset 0x4a18c. Reject a zero scale on any axis.
extern "C" void battle_actor_scale_component_check(void *reader,void *state,const ActorArguments *args)
{
    unsigned duration=static_cast<unsigned>(args->extra)-args->base;
    int selector=args->selector;
    Vector scale={0,0,0};
    unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **targets=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    for(int i=0;i<count;++i){
        void *actor=targets[i];
        Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0||result.y==0||result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_interpolate_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}
