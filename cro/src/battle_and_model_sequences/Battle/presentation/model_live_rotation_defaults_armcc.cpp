struct PositionVector {float x,y,z;};
struct ModelPositionArguments {void *scene;const void *request;PositionVector *position;PositionVector *rotation;};
struct ModelPositionDefaults {float one,angle,offset,zero;};
static __declspec(noinline) __value_in_regs ModelPositionArguments prepare_model_args(void *scene,const void *request,PositionVector *position,PositionVector *rotation)
{
    ModelPositionArguments args={scene,request,position,rotation};
    return args;
}
static __declspec(noinline) void finish_model_defaults(ModelPositionDefaults *record,PositionVector *rotation,PositionVector *scale,const volatile float *zero,unsigned selected)
{
    float value=*zero;
    if(selected!=0) rotation->x=value;
    if(selected!=1) rotation->y=value;
    if(selected!=2) rotation->z=value;
    scale->x=record->one;
    scale->y=record->one;
    scale->z=record->one;
}
static __declspec(noinline) void retain_model_defaults(ModelPositionDefaults *record,float one,float angle,float offset,float zero)
{
    record->one=one;
    record->angle=angle;
    record->offset=offset;
    record->zero=zero;
}

// CRO file offset 0x73be0. Initialize the selected model rotation component.
extern "C" void battle_model_live_rotation_component_0_1(void *scene,const void *request,PositionVector *position,PositionVector *rotation,PositionVector *scale,ModelPositionDefaults *record,float one, float angle, float offset, float zero)
{
    volatile ModelPositionDefaults *live=record;
    live->one=one;
    live->angle=angle;
    live->offset=offset;
    ModelPositionArguments args=prepare_model_args(scene,request,position,rotation);
    volatile PositionVector *rotation_output=args.rotation;
    rotation_output->y=zero;
    finish_model_defaults(record,args.rotation,scale,&rotation_output->y,1);
    retain_model_defaults(record,one,angle,offset,zero);
}

// CRO file offset 0x73be4. Initialize the selected model rotation component.
extern "C" void battle_model_live_rotation_component_0_2(void *scene,const void *request,PositionVector *position,PositionVector *rotation,PositionVector *scale,ModelPositionDefaults *record,float one, float angle, float offset, float zero)
{
    volatile ModelPositionDefaults *live=record;
    live->one=one;
    live->angle=angle;
    live->offset=offset;
    ModelPositionArguments args=prepare_model_args(scene,request,position,rotation);
    volatile PositionVector *rotation_output=args.rotation;
    rotation_output->z=zero;
    finish_model_defaults(record,args.rotation,scale,&rotation_output->z,2);
    retain_model_defaults(record,one,angle,offset,zero);
}
