#include "../participants/actor_script_commands_armcc.cpp"

// CRO file offset 0x4c7b0. Apply the actor rotation vector.
extern "C" void battle_apply_rotation_result(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start,selector=args->selector;
    Vector rotation={0,0,0};unsigned char relative;
    cro_target_Battle_read_000ee8(reader,&rotation,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count;
    void **actors=cro_target_Battle_targets_06dc18(field<void *>(state,340),selector,&count);
    void **queue = &field<void *>(state,224);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        Vector result=rotation;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,84)(actor));
            result.x+=current->x;result.y+=current->y;result.z+=current->z;
        }
        if(duration){
            void *current=method<Query>(actor,84)(actor);
            cro_target_Battle_rotate_000f28(*queue,heap,actor,current,&result,duration,0);
        }else method<Pair>(actor,96)(actor,&result);
    }
}
