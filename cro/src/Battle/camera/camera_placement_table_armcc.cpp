#include "../presentation/scene_geometry_armcc.cpp"

static __forceinline void initialize_camera_vector(Vec3 &entry,float x,float y,float z)
{
    entry.x=x;
    entry.y=y;
    entry.z=z;
    __schedule_barrier();
}

// CRO file offset 0x362cc. Guarded camera position and rotation table initialization.
extern "C" void battle_lookup_camera_placement_vector_assignment(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    Vec3 *positions,*rotations;
    if(mode==0) {
        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            const Vec3 entry_positions_0={125.0f, 50.0f, 360.0f}; positions[0]=entry_positions_0;
            const Vec3 entry_positions_1={155.0f, 56.0f, 380.0f}; positions[1]=entry_positions_1;
            const Vec3 entry_positions_2={185.0f, 62.0f, 400.0f}; positions[2]=entry_positions_2;
            const Vec3 entry_positions_3={236.0f, 110.0f, 460.0f}; positions[3]=entry_positions_3;
            const Vec3 entry_positions_4={256.0f, 106.0f, 465.0f}; positions[4]=entry_positions_4;
            const Vec3 entry_positions_5={276.0f, 102.0f, 470.0f}; positions[5]=entry_positions_5;
            const Vec3 entry_positions_6={220.0f, 150.0f, 470.0f}; positions[6]=entry_positions_6;
            const Vec3 entry_positions_7={240.0f, 140.0f, 485.0f}; positions[7]=entry_positions_7;
            const Vec3 entry_positions_8={260.0f, 130.0f, 500.0f}; positions[8]=entry_positions_8;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            const Vec3 entry_rotations_0={-50.0f, 50.0f, -40.0f}; rotations[0]=entry_rotations_0;
            const Vec3 entry_rotations_1={-45.0f, 56.0f, -40.0f}; rotations[1]=entry_rotations_1;
            const Vec3 entry_rotations_2={-40.0f, 62.0f, -40.0f}; rotations[2]=entry_rotations_2;
            const Vec3 entry_rotations_3={-50.0f, 60.0f, -20.0f}; rotations[3]=entry_rotations_3;
            const Vec3 entry_rotations_4={-45.0f, 70.0f, -20.0f}; rotations[4]=entry_rotations_4;
            const Vec3 entry_rotations_5={-40.0f, 80.0f, -20.0f}; rotations[5]=entry_rotations_5;
            const Vec3 entry_rotations_6={0.0f, 130.0f, 90.0f}; rotations[6]=entry_rotations_6;
            const Vec3 entry_rotations_7={0.0f, 130.0f, 90.0f}; rotations[7]=entry_rotations_7;
            const Vec3 entry_rotations_8={0.0f, 130.0f, 90.0f}; rotations[8]=entry_rotations_8;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
    } else if(mode==1 || mode==3) {
        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            const Vec3 entry_positions_0={180.0f, 130.0f, 480.0f}; positions[0]=entry_positions_0;
            const Vec3 entry_positions_1={200.0f, 130.0f, 530.0f}; positions[1]=entry_positions_1;
            const Vec3 entry_positions_2={220.0f, 120.0f, 580.0f}; positions[2]=entry_positions_2;
            const Vec3 entry_positions_3={220.0f, 220.0f, 600.0f}; positions[3]=entry_positions_3;
            const Vec3 entry_positions_4={260.0f, 180.0f, 630.0f}; positions[4]=entry_positions_4;
            const Vec3 entry_positions_5={300.0f, 160.0f, 660.0f}; positions[5]=entry_positions_5;
            const Vec3 entry_positions_6={380.0f, 340.0f, 620.0f}; positions[6]=entry_positions_6;
            const Vec3 entry_positions_7={360.0f, 320.0f, 640.0f}; positions[7]=entry_positions_7;
            const Vec3 entry_positions_8={400.0f, 300.0f, 700.0f}; positions[8]=entry_positions_8;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            const Vec3 entry_rotations_0={-40.0f, 20.0f, 30.0f}; rotations[0]=entry_rotations_0;
            const Vec3 entry_rotations_1={-25.0f, 40.0f, 0.0f}; rotations[1]=entry_rotations_1;
            const Vec3 entry_rotations_2={-10.0f, 70.0f, -30.0f}; rotations[2]=entry_rotations_2;
            const Vec3 entry_rotations_3={-40.0f, 40.0f, 30.0f}; rotations[3]=entry_rotations_3;
            const Vec3 entry_rotations_4={-40.0f, 80.0f, 0.0f}; rotations[4]=entry_rotations_4;
            const Vec3 entry_rotations_5={-40.0f, 100.0f, -40.0f}; rotations[5]=entry_rotations_5;
            const Vec3 entry_rotations_6={-100.0f, 0.0f, 0.0f}; rotations[6]=entry_rotations_6;
            const Vec3 entry_rotations_7={-80.0f, 0.0f, -20.0f}; rotations[7]=entry_rotations_7;
            const Vec3 entry_rotations_8={-70.0f, 30.0f, -50.0f}; rotations[8]=entry_rotations_8;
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

// CRO file offset 0x362cc. Guarded camera position and rotation table initialization.
extern "C" void battle_lookup_camera_placement_grouped_components(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    Vec3 *positions,*rotations;
    if(mode==0) {
        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            initialize_camera_vector(positions[0], 125.0f, 50.0f, 360.0f);
            initialize_camera_vector(positions[1], 155.0f, 56.0f, 380.0f);
            initialize_camera_vector(positions[2], 185.0f, 62.0f, 400.0f);
            initialize_camera_vector(positions[3], 236.0f, 110.0f, 460.0f);
            initialize_camera_vector(positions[4], 256.0f, 106.0f, 465.0f);
            initialize_camera_vector(positions[5], 276.0f, 102.0f, 470.0f);
            initialize_camera_vector(positions[6], 220.0f, 150.0f, 470.0f);
            initialize_camera_vector(positions[7], 240.0f, 140.0f, 485.0f);
            initialize_camera_vector(positions[8], 260.0f, 130.0f, 500.0f);
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            initialize_camera_vector(rotations[0], -50.0f, 50.0f, -40.0f);
            initialize_camera_vector(rotations[1], -45.0f, 56.0f, -40.0f);
            initialize_camera_vector(rotations[2], -40.0f, 62.0f, -40.0f);
            initialize_camera_vector(rotations[3], -50.0f, 60.0f, -20.0f);
            initialize_camera_vector(rotations[4], -45.0f, 70.0f, -20.0f);
            initialize_camera_vector(rotations[5], -40.0f, 80.0f, -20.0f);
            initialize_camera_vector(rotations[6], 0.0f, 130.0f, 90.0f);
            initialize_camera_vector(rotations[7], 0.0f, 130.0f, 90.0f);
            initialize_camera_vector(rotations[8], 0.0f, 130.0f, 90.0f);
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
    } else if(mode==1 || mode==3) {
        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            initialize_camera_vector(positions[0], 180.0f, 130.0f, 480.0f);
            initialize_camera_vector(positions[1], 200.0f, 130.0f, 530.0f);
            initialize_camera_vector(positions[2], 220.0f, 120.0f, 580.0f);
            initialize_camera_vector(positions[3], 220.0f, 220.0f, 600.0f);
            initialize_camera_vector(positions[4], 260.0f, 180.0f, 630.0f);
            initialize_camera_vector(positions[5], 300.0f, 160.0f, 660.0f);
            initialize_camera_vector(positions[6], 380.0f, 340.0f, 620.0f);
            initialize_camera_vector(positions[7], 360.0f, 320.0f, 640.0f);
            initialize_camera_vector(positions[8], 400.0f, 300.0f, 700.0f);
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            initialize_camera_vector(rotations[0], -40.0f, 20.0f, 30.0f);
            initialize_camera_vector(rotations[1], -25.0f, 40.0f, 0.0f);
            initialize_camera_vector(rotations[2], -10.0f, 70.0f, -30.0f);
            initialize_camera_vector(rotations[3], -40.0f, 40.0f, 30.0f);
            initialize_camera_vector(rotations[4], -40.0f, 80.0f, 0.0f);
            initialize_camera_vector(rotations[5], -40.0f, 100.0f, -40.0f);
            initialize_camera_vector(rotations[6], -100.0f, 0.0f, 0.0f);
            initialize_camera_vector(rotations[7], -80.0f, 0.0f, -20.0f);
            initialize_camera_vector(rotations[8], -70.0f, 30.0f, -50.0f);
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
