#include "../../../Battle/presentation/model_resources_armcc.cpp"
__global_reg(1) const ModelPositionRequest *request;
__global_reg(2) SceneModel *model;

static __declspec(noinline) __softfp float current_heading(SceneModel *model)
{
    return method<float (*)(SceneModel *)>(model,88)(model);
}

// CRO file offsets 0x73c7c–0x73c80 and 0x73d00–0x73d04. Apply the request's model-relative vector.
extern "C" void battle_model_live_position_offsets(ModelScene *scene,SceneVector *position,const SceneVector *origin,bool adjusted)
{
    float x=request->offset.x;
    float y=request->offset.y;
    float z=request->offset.z;
    if(request->mirror_offset && cro_target_Battle_mirror_076348(scene,request->slot,request->comparison_slot)) x=-x;
    if(request->rotate_offset) rotate_scene_offset(x,z,current_heading(model));
    if(request->apply_scale){
    float factor=adjusted?cro_target_Battle_modelscale_073a6c(model):cro_target_Battle_modelbase_0739f0(model);
    x*=factor;
    y*=factor;
    z*=factor;
    }
    position->x=origin->x+x;
    position->y=origin->y+y;
    position->z=origin->z+z;
}

// CRO file offset 0x73e48. Combine relative offsets with the conditional anchor height.
extern "C" void battle_model_live_position_with_height(ModelScene *scene,SceneVector *position,const SceneVector *origin,bool adjusted)
{
    float x=request->offset.x;
    float y=request->offset.y;
    float z=request->offset.z;
    if(request->mirror_offset && cro_target_Battle_mirror_076348(scene,request->slot,request->comparison_slot)) x=-x;
    if(request->rotate_offset) rotate_scene_offset(x,z,current_heading(model));
    if(request->apply_scale){
    float factor=adjusted?cro_target_Battle_modelscale_073a6c(model):cro_target_Battle_modelbase_0739f0(model);
    x*=factor;
    y*=factor;
    z*=factor;
    }
    if(request->anchor==50 && model && method<ModelQuery>(model,160)(model)){
    if(cro_target_Battle_skyboxpart_001168(field<void *>(model,160),3)) y+=200.0f;
        else {
    SceneVector anchor;
    cro_target_Battle_readanchor_074b40(model,15,&anchor);
    const float height=anchor.y;
    __schedule_barrier();
    y=height+y;
        }
    }
    position->x=origin->x+x;
    position->y=origin->y+y;
    position->z=origin->z+z;
}
