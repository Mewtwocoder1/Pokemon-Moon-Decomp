#include "scene_geometry_armcc.cpp"

// CRO file offset 0x362cc. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_lookup_camera_placement_layout_staged_0362cc(void * incoming_scene, Vec3 * incoming_position, Vec3 * incoming_rotation, float * incoming_distance)
{
    Vec3 * position = incoming_position;
    Vec3 * rotation = incoming_rotation;
    float * distance = incoming_distance;
    void * scene = incoming_scene;
    __schedule_barrier();

    unsigned first=cro_target_Battle_group_076c54(scene,0);
    __schedule_barrier();
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    Vec3 *positions,*rotations;
    if(mode==0) {
        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            positions[0].x=125; positions[0].y=50; positions[0].z=360;
            positions[1].x=155; positions[1].y=56; positions[1].z=380;
            positions[2].x=185; positions[2].y=62; positions[2].z=400;
            positions[3].x=236; positions[3].y=110; positions[3].z=460;
            positions[4].x=256; positions[4].y=106; positions[4].z=465;
            positions[5].x=276; positions[5].y=102; positions[5].z=470;
            positions[6].x=220; positions[6].y=150; positions[6].z=470;
            positions[7].x=240; positions[7].y=140; positions[7].z=485;
            positions[8].x=260; positions[8].y=130; positions[8].z=500;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            rotations[0].x=-50; rotations[0].y=50; rotations[0].z=-40;
            rotations[1].x=-45; rotations[1].y=56; rotations[1].z=-40;
            rotations[2].x=-40; rotations[2].y=62; rotations[2].z=-40;
            rotations[3].x=-50; rotations[3].y=60; rotations[3].z=-20;
            rotations[4].x=-45; rotations[4].y=70; rotations[4].z=-20;
            rotations[5].x=-40; rotations[5].y=80; rotations[5].z=-20;
            rotations[6].x=0; rotations[6].y=130; rotations[6].z=90;
            rotations[7].x=0; rotations[7].y=130; rotations[7].z=90;
            rotations[8].x=0; rotations[8].y=130; rotations[8].z=90;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
    } else if(mode==1 || mode==3) {
        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            positions[0].x=180; positions[0].y=130; positions[0].z=480;
            positions[1].x=200; positions[1].y=130; positions[1].z=530;
            positions[2].x=220; positions[2].y=120; positions[2].z=580;
            positions[3].x=220; positions[3].y=220; positions[3].z=600;
            positions[4].x=260; positions[4].y=180; positions[4].z=630;
            positions[5].x=300; positions[5].y=160; positions[5].z=660;
            positions[6].x=380; positions[6].y=340; positions[6].z=620;
            positions[7].x=360; positions[7].y=320; positions[7].z=640;
            positions[8].x=400; positions[8].y=300; positions[8].z=700;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            rotations[0].x=-40; rotations[0].y=20; rotations[0].z=30;
            rotations[1].x=-25; rotations[1].y=40; rotations[1].z=0;
            rotations[2].x=-10; rotations[2].y=70; rotations[2].z=-30;
            rotations[3].x=-40; rotations[3].y=40; rotations[3].z=30;
            rotations[4].x=-40; rotations[4].y=80; rotations[4].z=0;
            rotations[5].x=-40; rotations[5].y=100; rotations[5].z=-40;
            rotations[6].x=-100; rotations[6].y=0; rotations[6].z=0;
            rotations[7].x=-80; rotations[7].y=0; rotations[7].z=-20;
            rotations[8].x=-70; rotations[8].y=30; rotations[8].z=-50;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
        }
    } else if(mode==2) {
        *distance=30.0f;
        rotation->x=0; rotation->y=0; rotation->z=-100;
        position->x=300; position->y=250; position->z=750;
        return;
    } else return;
    *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}

// CRO file offset 0x32e34. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_position_scene_actors_layout_capture_032e34(void * incoming_scene)
{
    void * scene = incoming_scene;
    __schedule_barrier();
    if(field<unsigned>(scene,780)!=0 || field<Byte>(field<void *>(scene,188),32)==0)
        return;
    float zero=0.0f, near_angle=15.0f, far_angle=50.0f;
    float first_pitch=7.5f, second_pitch=40.0f;
    unsigned hide=0;
    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),3)==1) {
        float height;
        if(cro_target_Battle_hasanchor_000870(field<void *>(field<void *>(scene,188),64),1)) {
            const Vec3 *anchor=cro_target_Battle_anchor_000878(field<void *>(field<void *>(scene,188),64));
            field<Vec3>(scene,428)=*anchor;
            height=anchor->y;
        } else height=field<float>(scene,432);
        int first,second,third;
        method<TripleQuery>(scene,268)(scene,&first,&second,&third);
        int value=0;
        if(unsigned(first-5)<=16)
            value=int(float(first-13)*50.0f);
        second_pitch=bounded(float(value)*-55.0f,-45.0f,45.0f);
        near_angle=bounded(float(value)*-40.0f,-35.0f,35.0f);
        if(height>zero) {
            far_angle=bounded(30.0f+height*110.0f,30.0f,70.0f);
            first_pitch=bounded(height*30.0f,zero,15.0f);
        } else {
            far_angle=bounded(30.0f-height*140.0f,30.0f,50.0f);
            float scale=(20.0f-(far_angle-30.0f))*-0.05f;
            second_pitch*=scale;
            first_pitch=bounded(height*-30.0f,zero,15.0f);
            near_angle*=(20.0f-first_pitch)*-0.05f;
        }
    }
    const float radians=0.01745329238474369f, unit=40.7436637878418f;
    float sin,cos;
    cro_target_Battle_sincos_000868(&sin,&cos,first_pitch*radians*unit);
    float near_y=sin+zero*cos;
    float near_radius=cos-zero*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,near_angle*radians*unit);
    float near_x=zero*sin+near_radius*cos;
    float near_z=zero*cos-near_radius*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,far_angle*radians*unit);
    float far_radius=cos-zero*sin;
    float far_y=sin+zero*cos;
    cro_target_Battle_sincos_000868(&sin,&cos,second_pitch*radians*unit);
    float far_z=zero*cos-far_radius*sin;
    float far_x=zero*sin+far_radius*cos;
    near_x=-near_x; near_y=-near_y; near_z=-near_z;
    far_x=-far_x; far_y=-far_y; far_z=-far_z;
    for(int index=0;index<4;++index) {
        float nx=near_x,nz=near_z,fx=far_x,fz=far_z;
        if(method<ValueQuery>(scene,124)(scene)==2) {
            int angle=180-index*90;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            nx=near_z*sin+near_x*cos;
            nz=near_z*cos-near_x*sin;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            fx=far_z*sin+far_x*cos;
            fz=far_z*cos-far_x*sin;
        } else if((index&1)==0) {
            nx=-nx; fx=-fx;
        }
        void *model=slot(field<void *>(scene,176),index,920);
        if(model) {
            void *actor=slot(scene,index,256);
            if(actor) {
                if(field<Byte>(actor,816)) field<Vec3>(model,264)=field<Vec3>(actor,820);
                else { field<float>(model,264)=nz; field<float>(model,268)=near_y; field<float>(model,272)=nx; }
            }
        }
        void *actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor)) {
            void *part=cro_target_Battle_model_000880(field<void *>(field<void *>(scene,176),912),field<void *>(slot(scene,Byte(index),240),196));
            model=cro_target_Battle_modelpart_000888(part,0);
            actor=slot(scene,Byte(index),240);
            if(field<Byte>(actor,241)) field<Vec3>(model,264)=field<Vec3>(actor,244);
            else { field<float>(model,264)=fz; field<float>(model,268)=far_y; field<float>(model,272)=fx; }
        }
    }
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,256);
        if(actor) {
            Vec4 color={1.0f,1.0f,1.0f,1.0f};
            cro_target_Battle_setcolor_000890(actor,5,&color);
        }
        actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene,Byte(index),240),160),hide);
    }
}

// CRO file offset 0x32e34. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_position_scene_actors_layout_staged_032e34(void * incoming_scene)
{
    void * scene = incoming_scene;
    __schedule_barrier();

    if(field<unsigned>(scene,780)!=0 || field<Byte>(field<void *>(scene,188),32)==0)
        return;
    float zero=0.0f, near_angle=15.0f, far_angle=50.0f;
    __schedule_barrier();
    float first_pitch=7.5f, second_pitch=40.0f;
    unsigned hide=0;
    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),3)==1) {
        float height;
        if(cro_target_Battle_hasanchor_000870(field<void *>(field<void *>(scene,188),64),1)) {
            const Vec3 *anchor=cro_target_Battle_anchor_000878(field<void *>(field<void *>(scene,188),64));
            field<Vec3>(scene,428)=*anchor;
            height=anchor->y;
        } else height=field<float>(scene,432);
        int first,second,third;
        method<TripleQuery>(scene,268)(scene,&first,&second,&third);
        int value=0;
        if(unsigned(first-5)<=16)
            value=int(float(first-13)*50.0f);
        second_pitch=bounded(float(value)*-55.0f,-45.0f,45.0f);
        near_angle=bounded(float(value)*-40.0f,-35.0f,35.0f);
        if(height>zero) {
            far_angle=bounded(30.0f+height*110.0f,30.0f,70.0f);
            first_pitch=bounded(height*30.0f,zero,15.0f);
        } else {
            far_angle=bounded(30.0f-height*140.0f,30.0f,50.0f);
            float scale=(20.0f-(far_angle-30.0f))*-0.05f;
            second_pitch*=scale;
            first_pitch=bounded(height*-30.0f,zero,15.0f);
            near_angle*=(20.0f-first_pitch)*-0.05f;
        }
    }
    const float radians=0.01745329238474369f, unit=40.7436637878418f;
    float sin,cos;
    cro_target_Battle_sincos_000868(&sin,&cos,first_pitch*radians*unit);
    float near_y=sin+zero*cos;
    float near_radius=cos-zero*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,near_angle*radians*unit);
    float near_x=zero*sin+near_radius*cos;
    float near_z=zero*cos-near_radius*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,far_angle*radians*unit);
    float far_radius=cos-zero*sin;
    float far_y=sin+zero*cos;
    cro_target_Battle_sincos_000868(&sin,&cos,second_pitch*radians*unit);
    float far_z=zero*cos-far_radius*sin;
    float far_x=zero*sin+far_radius*cos;
    near_x=-near_x; near_y=-near_y; near_z=-near_z;
    far_x=-far_x; far_y=-far_y; far_z=-far_z;
    for(int index=0;index<4;++index) {
        float nx=near_x,nz=near_z,fx=far_x,fz=far_z;
        if(method<ValueQuery>(scene,124)(scene)==2) {
            int angle=180-index*90;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            nx=near_z*sin+near_x*cos;
            nz=near_z*cos-near_x*sin;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            fx=far_z*sin+far_x*cos;
            fz=far_z*cos-far_x*sin;
        } else if((index&1)==0) {
            nx=-nx; fx=-fx;
        }
        void *model=slot(field<void *>(scene,176),index,920);
        if(model) {
            void *actor=slot(scene,index,256);
            if(actor) {
                if(field<Byte>(actor,816)) field<Vec3>(model,264)=field<Vec3>(actor,820);
                else { field<float>(model,264)=nz; field<float>(model,268)=near_y; field<float>(model,272)=nx; }
            }
        }
        void *actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor)) {
            void *part=cro_target_Battle_model_000880(field<void *>(field<void *>(scene,176),912),field<void *>(slot(scene,Byte(index),240),196));
            model=cro_target_Battle_modelpart_000888(part,0);
            actor=slot(scene,Byte(index),240);
            if(field<Byte>(actor,241)) field<Vec3>(model,264)=field<Vec3>(actor,244);
            else { field<float>(model,264)=fz; field<float>(model,268)=far_y; field<float>(model,272)=fx; }
        }
    }
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,256);
        if(actor) {
            Vec4 color={1.0f,1.0f,1.0f,1.0f};
            cro_target_Battle_setcolor_000890(actor,5,&color);
        }
        actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene,Byte(index),240),160),hide);
    }
}

// CRO file offset 0x32e34. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_position_scene_actors_layout_fields_032e34(void *scene)
{
    if(field<unsigned>(scene,780)!=0 || field<Byte>(field<void *>(scene,188),32)==0)
        return;
    float zero=0.0f, near_angle=15.0f, far_angle=50.0f;
    __schedule_barrier();
    float first_pitch=7.5f, second_pitch=40.0f;
    __schedule_barrier();
    unsigned hide=0;
    __schedule_barrier();
    if(method<PointerQuery>(scene,40)(scene) && field<Byte>(method<PointerQuery>(scene,40)(scene),3)==1) {
        float height;
        if(cro_target_Battle_hasanchor_000870(field<void *>(field<void *>(scene,188),64),1)) {
            const Vec3 *anchor=cro_target_Battle_anchor_000878(field<void *>(field<void *>(scene,188),64));
            field<Vec3>(scene,428)=*anchor;
            height=anchor->y;
        } else height=field<float>(scene,432);
        int first,second,third;
        method<TripleQuery>(scene,268)(scene,&first,&second,&third);
        int value=0;
        if(unsigned(first-5)<=16)
            value=int(float(first-13)*50.0f);
        second_pitch=bounded(float(value)*-55.0f,-45.0f,45.0f);
        near_angle=bounded(float(value)*-40.0f,-35.0f,35.0f);
        if(height>zero) {
            far_angle=bounded(30.0f+height*110.0f,30.0f,70.0f);
            first_pitch=bounded(height*30.0f,zero,15.0f);
        } else {
            far_angle=bounded(30.0f-height*140.0f,30.0f,50.0f);
            float scale=(20.0f-(far_angle-30.0f))*-0.05f;
            second_pitch*=scale;
            first_pitch=bounded(height*-30.0f,zero,15.0f);
            near_angle*=(20.0f-first_pitch)*-0.05f;
        }
    }
    const float radians=0.01745329238474369f, unit=40.7436637878418f;
    float sin,cos;
    cro_target_Battle_sincos_000868(&sin,&cos,first_pitch*radians*unit);
    float near_y=sin+zero*cos;
    float near_radius=cos-zero*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,near_angle*radians*unit);
    float near_x=zero*sin+near_radius*cos;
    float near_z=zero*cos-near_radius*sin;
    cro_target_Battle_sincos_000868(&sin,&cos,far_angle*radians*unit);
    float far_radius=cos-zero*sin;
    float far_y=sin+zero*cos;
    cro_target_Battle_sincos_000868(&sin,&cos,second_pitch*radians*unit);
    float far_z=zero*cos-far_radius*sin;
    float far_x=zero*sin+far_radius*cos;
    near_x=-near_x; near_y=-near_y; near_z=-near_z;
    far_x=-far_x; far_y=-far_y; far_z=-far_z;
    for(int index=0;index<4;++index) {
        float nx=near_x,nz=near_z,fx=far_x,fz=far_z;
        if(method<ValueQuery>(scene,124)(scene)==2) {
            int angle=180-index*90;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            nx=near_z*sin+near_x*cos;
            nz=near_z*cos-near_x*sin;
            cro_target_Battle_sincos_000868(&sin,&cos,float(angle)*radians*unit);
            fx=far_z*sin+far_x*cos;
            fz=far_z*cos-far_x*sin;
        } else if((index&1)==0) {
            nx=-nx; fx=-fx;
        }
        void *model=slot(field<void *>(scene,176),index,920);
        if(model) {
            void *actor=slot(scene,index,256);
            if(actor) {
                if(field<Byte>(actor,816)) field<Vec3>(model,264)=field<Vec3>(actor,820);
                else { field<float>(model,264)=nz; field<float>(model,268)=near_y; field<float>(model,272)=nx; }
            }
        }
        void *actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor)) {
            void *part=cro_target_Battle_model_000880(field<void *>(field<void *>(scene,176),912),field<void *>(slot(scene,Byte(index),240),196));
            model=cro_target_Battle_modelpart_000888(part,0);
            actor=slot(scene,Byte(index),240);
            if(field<Byte>(actor,241)) field<Vec3>(model,264)=field<Vec3>(actor,244);
            else { field<float>(model,264)=fz; field<float>(model,268)=far_y; field<float>(model,272)=fx; }
        }
    }
    for(int index=0;index<4;++index) {
        void *actor=slot(scene,index,256);
        if(actor) {
            Vec4 color={1.0f,1.0f,1.0f,1.0f};
            cro_target_Battle_setcolor_000890(actor,5,&color);
        }
        actor=slot(scene,Byte(index),240);
        if(actor && method<ValueQuery>(actor,232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene,Byte(index),240),160),hide);
    }
}
