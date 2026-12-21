#include "../presentation/scene_geometry_armcc.cpp"

struct CameraComponents2 { float values[2]; };
struct CameraComponents3 { float values[3]; };

// CRO file offset 0x362cc. Preserve the original guarded camera vector store groups.

// CRO file offset 0x362cc. Original mode-specific guarded placement tables.
extern "C" void battle_camera_mode0_grouped(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    const float camera_negative_100 = -100.0f;
    const float camera_negative_50 = -50.0f;
    const float camera_negative_40 = -40.0f;
    const float camera_negative_20 = -20.0f;
    const float camera_0 = 0.0f;
    const float camera_30 = 30.0f;
    const float camera_50 = 50.0f;
    const float camera_56 = 56.0f;
    const float camera_62 = 62.0f;
    const float camera_70 = 70.0f;
    const float camera_80 = 80.0f;
    const float camera_130 = 130.0f;
    const float camera_220 = 220.0f;
    const float camera_260 = 260.0f;
    const float camera_300 = 300.0f;
    const float camera_360 = 360.0f;
    const float camera_380 = 380.0f;
    const float camera_400 = 400.0f;
    Vec3 *positions,*rotations;
    if (mode != 0)
        return;

        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            field<float>(positions, 0) = 125.0f;
            field<float>(positions, 4) = camera_50;
            field<float>(positions, 8) = camera_360;
            field<float>(positions, 12) = 155.0f;
            field<float>(positions, 16) = camera_56;
            field<float>(positions, 20) = camera_380;
            field<float>(positions, 24) = 185.0f;
            const CameraComponents2 entry_1c = {{camera_62, camera_400}};
            field<CameraComponents2>(positions, 28) = entry_1c;
            const CameraComponents3 entry_24 = {{236.0f, 110.0f, 460.0f}};
            field<CameraComponents3>(positions, 36) = entry_24;
            const CameraComponents3 entry_30 = {{256.0f, 106.0f, 465.0f}};
            field<CameraComponents3>(positions, 48) = entry_30;
            field<float>(positions, 68) = 470.0f;
            const CameraComponents2 entry_3c = {{276.0f, 102.0f}};
            field<CameraComponents2>(positions, 60) = entry_3c;
            field<float>(positions, 72) = camera_220;
            field<float>(positions, 76) = 150.0f;
            field<float>(positions, 80) = 470.0f;
            const CameraComponents3 entry_54 = {{240.0f, 140.0f, 485.0f}};
            field<CameraComponents3>(positions, 84) = entry_54;
            field<float>(positions, 96) = camera_260;
            field<float>(positions, 100) = camera_130;
            field<float>(positions, 104) = 500.0f;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            field<float>(rotations, 0) = camera_negative_50;
            field<float>(rotations, 4) = camera_50;
            field<float>(rotations, 8) = camera_negative_40;
            field<float>(rotations, 12) = -45.0f;
            field<float>(rotations, 16) = camera_56;
            field<float>(rotations, 20) = camera_negative_40;
            field<float>(rotations, 24) = camera_negative_40;
            field<float>(rotations, 28) = camera_62;
            field<float>(rotations, 32) = camera_negative_40;
            field<float>(rotations, 36) = camera_negative_50;
            field<float>(rotations, 40) = 60.0f;
            field<float>(rotations, 44) = camera_negative_20;
            field<float>(rotations, 48) = -45.0f;
            field<float>(rotations, 52) = camera_70;
            field<float>(rotations, 56) = camera_negative_20;
            field<float>(rotations, 60) = camera_negative_40;
            const CameraComponents2 entry_40 = {{camera_80, camera_negative_20}};
            field<CameraComponents2>(rotations, 64) = entry_40;
            field<float>(rotations, 80) = 90.0f;
            const CameraComponents2 entry_48 = {{camera_0, camera_130}};
            field<CameraComponents2>(rotations, 72) = entry_48;
            field<float>(rotations, 92) = 90.0f;
            const CameraComponents2 entry_54 = {{camera_0, camera_130}};
            field<CameraComponents2>(rotations, 84) = entry_54;
            field<float>(rotations, 104) = 90.0f;
            const CameraComponents2 entry_60 = {{camera_0, camera_130}};
            field<CameraComponents2>(rotations, 96) = entry_60;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
        *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}

// CRO file offset 0x362cc. Original mode-specific guarded placement tables.
extern "C" void battle_camera_mode1_grouped(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    const float camera_negative_100 = -100.0f;
    const float camera_negative_50 = -50.0f;
    const float camera_negative_40 = -40.0f;
    const float camera_negative_20 = -20.0f;
    const float camera_0 = 0.0f;
    const float camera_30 = 30.0f;
    const float camera_50 = 50.0f;
    const float camera_56 = 56.0f;
    const float camera_62 = 62.0f;
    const float camera_70 = 70.0f;
    const float camera_80 = 80.0f;
    const float camera_130 = 130.0f;
    const float camera_220 = 220.0f;
    const float camera_260 = 260.0f;
    const float camera_300 = 300.0f;
    const float camera_360 = 360.0f;
    const float camera_380 = 380.0f;
    const float camera_400 = 400.0f;
    Vec3 *positions,*rotations;
    if (mode != 1 && mode != 3)
        return;

        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            field<float>(positions, 0) = 180.0f;
            field<float>(positions, 4) = camera_130;
            field<float>(positions, 8) = 480.0f;
            field<float>(positions, 12) = 200.0f;
            field<float>(positions, 16) = camera_130;
            field<float>(positions, 20) = 530.0f;
            field<float>(positions, 24) = camera_220;
            const CameraComponents2 entry_1c = {{120.0f, 580.0f}};
            field<CameraComponents2>(positions, 28) = entry_1c;
            field<float>(positions, 36) = camera_220;
            field<float>(positions, 40) = camera_220;
            field<float>(positions, 44) = 600.0f;
            field<float>(positions, 48) = camera_260;
            const CameraComponents2 entry_34 = {{180.0f, 630.0f}};
            field<CameraComponents2>(positions, 52) = entry_34;
            field<float>(positions, 60) = camera_300;
            const CameraComponents2 entry_40 = {{160.0f, 660.0f}};
            field<CameraComponents2>(positions, 64) = entry_40;
            field<float>(positions, 72) = camera_380;
            const CameraComponents2 entry_4c = {{340.0f, 620.0f}};
            field<CameraComponents2>(positions, 76) = entry_4c;
            field<float>(positions, 84) = camera_360;
            const CameraComponents2 entry_58 = {{320.0f, 640.0f}};
            field<CameraComponents2>(positions, 88) = entry_58;
            field<float>(positions, 96) = camera_400;
            field<float>(positions, 100) = camera_300;
            field<float>(positions, 104) = 700.0f;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            field<float>(rotations, 0) = camera_negative_40;
            field<float>(rotations, 4) = 20.0f;
            field<float>(rotations, 8) = camera_30;
            field<float>(rotations, 12) = -25.0f;
            field<float>(rotations, 16) = 40.0f;
            field<float>(rotations, 20) = camera_0;
            field<float>(rotations, 24) = -10.0f;
            field<float>(rotations, 28) = camera_70;
            field<float>(rotations, 32) = -30.0f;
            field<float>(rotations, 36) = camera_negative_40;
            field<float>(rotations, 40) = 40.0f;
            field<float>(rotations, 44) = camera_30;
            field<float>(rotations, 48) = camera_negative_40;
            field<float>(rotations, 52) = camera_80;
            field<float>(rotations, 56) = camera_0;
            field<float>(rotations, 60) = camera_negative_40;
            field<float>(rotations, 64) = 100.0f;
            field<float>(rotations, 68) = camera_negative_40;
            field<float>(rotations, 72) = camera_negative_100;
            field<float>(rotations, 76) = camera_0;
            field<float>(rotations, 80) = camera_0;
            field<float>(rotations, 84) = -80.0f;
            field<float>(rotations, 88) = camera_0;
            field<float>(rotations, 92) = camera_negative_20;
            field<float>(rotations, 96) = -70.0f;
            field<float>(rotations, 100) = camera_30;
            field<float>(rotations, 104) = camera_negative_50;
            cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
        }
        *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}

// CRO file offset 0x362cc. Original mode-specific guarded placement tables.
extern "C" void battle_camera_mode1_scheduled(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    const float camera_negative_100 = -100.0f;
    const float camera_negative_50 = -50.0f;
    const float camera_negative_40 = -40.0f;
    const float camera_negative_20 = -20.0f;
    const float camera_0 = 0.0f;
    const float camera_30 = 30.0f;
    const float camera_50 = 50.0f;
    const float camera_56 = 56.0f;
    const float camera_62 = 62.0f;
    const float camera_70 = 70.0f;
    const float camera_80 = 80.0f;
    const float camera_130 = 130.0f;
    const float camera_220 = 220.0f;
    const float camera_260 = 260.0f;
    const float camera_300 = 300.0f;
    const float camera_360 = 360.0f;
    const float camera_380 = 380.0f;
    const float camera_400 = 400.0f;
    Vec3 *positions,*rotations;
    if (mode != 1 && mode != 3)
        return;

        positions=cro_address_Battle_0366ec;
        if(!(cro_address_Battle_0366e0[14]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
            field<float>(positions, 0) = 180.0f;
            __schedule_barrier();
            field<float>(positions, 4) = camera_130;
            __schedule_barrier();
            field<float>(positions, 8) = 480.0f;
            __schedule_barrier();
            field<float>(positions, 12) = 200.0f;
            __schedule_barrier();
            field<float>(positions, 16) = camera_130;
            __schedule_barrier();
            field<float>(positions, 20) = 530.0f;
            __schedule_barrier();
            field<float>(positions, 24) = camera_220;
            __schedule_barrier();
            const CameraComponents2 entry_1c = {{120.0f, 580.0f}};
            field<CameraComponents2>(positions, 28) = entry_1c;
            __schedule_barrier();
            field<float>(positions, 36) = camera_220;
            __schedule_barrier();
            field<float>(positions, 40) = camera_220;
            __schedule_barrier();
            field<float>(positions, 44) = 600.0f;
            __schedule_barrier();
            field<float>(positions, 48) = camera_260;
            __schedule_barrier();
            const CameraComponents2 entry_34 = {{180.0f, 630.0f}};
            field<CameraComponents2>(positions, 52) = entry_34;
            __schedule_barrier();
            field<float>(positions, 60) = camera_300;
            __schedule_barrier();
            const CameraComponents2 entry_40 = {{160.0f, 660.0f}};
            field<CameraComponents2>(positions, 64) = entry_40;
            __schedule_barrier();
            field<float>(positions, 72) = camera_380;
            __schedule_barrier();
            const CameraComponents2 entry_4c = {{340.0f, 620.0f}};
            field<CameraComponents2>(positions, 76) = entry_4c;
            __schedule_barrier();
            field<float>(positions, 84) = camera_360;
            __schedule_barrier();
            const CameraComponents2 entry_58 = {{320.0f, 640.0f}};
            field<CameraComponents2>(positions, 88) = entry_58;
            __schedule_barrier();
            field<float>(positions, 96) = camera_400;
            __schedule_barrier();
            field<float>(positions, 100) = camera_300;
            __schedule_barrier();
            field<float>(positions, 104) = 700.0f;
            __schedule_barrier();
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
        }
        rotations=cro_address_Battle_03679c;
        if(!(cro_address_Battle_0366e0[13]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
            field<float>(rotations, 0) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 4) = 20.0f;
            __schedule_barrier();
            field<float>(rotations, 8) = camera_30;
            __schedule_barrier();
            field<float>(rotations, 12) = -25.0f;
            __schedule_barrier();
            field<float>(rotations, 16) = 40.0f;
            __schedule_barrier();
            field<float>(rotations, 20) = camera_0;
            __schedule_barrier();
            field<float>(rotations, 24) = -10.0f;
            __schedule_barrier();
            field<float>(rotations, 28) = camera_70;
            __schedule_barrier();
            field<float>(rotations, 32) = -30.0f;
            __schedule_barrier();
            field<float>(rotations, 36) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 40) = 40.0f;
            __schedule_barrier();
            field<float>(rotations, 44) = camera_30;
            __schedule_barrier();
            field<float>(rotations, 48) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 52) = camera_80;
            __schedule_barrier();
            field<float>(rotations, 56) = camera_0;
            __schedule_barrier();
            field<float>(rotations, 60) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 64) = 100.0f;
            __schedule_barrier();
            field<float>(rotations, 68) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 72) = camera_negative_100;
            __schedule_barrier();
            field<float>(rotations, 76) = camera_0;
            __schedule_barrier();
            field<float>(rotations, 80) = camera_0;
            __schedule_barrier();
            field<float>(rotations, 84) = -80.0f;
            __schedule_barrier();
            field<float>(rotations, 88) = camera_0;
            __schedule_barrier();
            field<float>(rotations, 92) = camera_negative_20;
            __schedule_barrier();
            field<float>(rotations, 96) = -70.0f;
            __schedule_barrier();
            field<float>(rotations, 100) = camera_30;
            __schedule_barrier();
            field<float>(rotations, 104) = camera_negative_50;
            __schedule_barrier();
            cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
        }
        *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}

// CRO file offset 0x362cc. Original mode-specific guarded placement tables.
extern "C" void battle_camera_mode0_scalar_scheduled(void *scene,Vec3 *position,Vec3 *rotation,float *distance)
{
    unsigned first=cro_target_Battle_group_076c54(scene,0);
    unsigned second=cro_target_Battle_group_076c54(scene,1);
    *distance=30.0f;
    unsigned mode=method<ValueQuery>(scene,124)(scene);
    const float camera_negative_100 = -100.0f;
    const float camera_negative_50 = -50.0f;
    const float camera_negative_40 = -40.0f;
    const float camera_negative_20 = -20.0f;
    const float camera_0 = 0.0f;
    const float camera_30 = 30.0f;
    const float camera_50 = 50.0f;
    const float camera_56 = 56.0f;
    const float camera_62 = 62.0f;
    const float camera_70 = 70.0f;
    const float camera_80 = 80.0f;
    const float camera_130 = 130.0f;
    const float camera_220 = 220.0f;
    const float camera_260 = 260.0f;
    const float camera_300 = 300.0f;
    const float camera_360 = 360.0f;
    const float camera_380 = 380.0f;
    const float camera_400 = 400.0f;
    Vec3 *positions,*rotations;
    if (mode != 0)
        return;

        positions=cro_address_Battle_0366f0;
        if(!(cro_address_Battle_0366e0[12]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
            field<float>(positions, 0) = 125.0f;
            __schedule_barrier();
            field<float>(positions, 4) = camera_50;
            __schedule_barrier();
            field<float>(positions, 8) = camera_360;
            __schedule_barrier();
            field<float>(positions, 12) = 155.0f;
            __schedule_barrier();
            field<float>(positions, 16) = camera_56;
            __schedule_barrier();
            field<float>(positions, 20) = camera_380;
            __schedule_barrier();
            field<float>(positions, 24) = 185.0f;
            __schedule_barrier();
            field<float>(positions, 28) = camera_62;
            field<float>(positions, 32) = camera_400;
            __schedule_barrier();
            field<float>(positions, 36) = 236.0f;
            field<float>(positions, 40) = 110.0f;
            field<float>(positions, 44) = 460.0f;
            __schedule_barrier();
            field<float>(positions, 48) = 256.0f;
            field<float>(positions, 52) = 106.0f;
            field<float>(positions, 56) = 465.0f;
            __schedule_barrier();
            field<float>(positions, 68) = 470.0f;
            __schedule_barrier();
            field<float>(positions, 60) = 276.0f;
            field<float>(positions, 64) = 102.0f;
            __schedule_barrier();
            field<float>(positions, 72) = camera_220;
            __schedule_barrier();
            field<float>(positions, 76) = 150.0f;
            __schedule_barrier();
            field<float>(positions, 80) = 470.0f;
            __schedule_barrier();
            field<float>(positions, 84) = 240.0f;
            field<float>(positions, 88) = 140.0f;
            field<float>(positions, 92) = 485.0f;
            __schedule_barrier();
            field<float>(positions, 96) = camera_260;
            __schedule_barrier();
            field<float>(positions, 100) = camera_130;
            __schedule_barrier();
            field<float>(positions, 104) = 500.0f;
            __schedule_barrier();
            cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
        }
        rotations=cro_address_Battle_036748;
        if(!(cro_address_Battle_0366e0[11]&1) && cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
            field<float>(rotations, 0) = camera_negative_50;
            __schedule_barrier();
            field<float>(rotations, 4) = camera_50;
            __schedule_barrier();
            field<float>(rotations, 8) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 12) = -45.0f;
            __schedule_barrier();
            field<float>(rotations, 16) = camera_56;
            __schedule_barrier();
            field<float>(rotations, 20) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 24) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 28) = camera_62;
            __schedule_barrier();
            field<float>(rotations, 32) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 36) = camera_negative_50;
            __schedule_barrier();
            field<float>(rotations, 40) = 60.0f;
            __schedule_barrier();
            field<float>(rotations, 44) = camera_negative_20;
            __schedule_barrier();
            field<float>(rotations, 48) = -45.0f;
            __schedule_barrier();
            field<float>(rotations, 52) = camera_70;
            __schedule_barrier();
            field<float>(rotations, 56) = camera_negative_20;
            __schedule_barrier();
            field<float>(rotations, 60) = camera_negative_40;
            __schedule_barrier();
            field<float>(rotations, 64) = camera_80;
            field<float>(rotations, 68) = camera_negative_20;
            __schedule_barrier();
            field<float>(rotations, 80) = 90.0f;
            __schedule_barrier();
            field<float>(rotations, 72) = camera_0;
            field<float>(rotations, 76) = camera_130;
            __schedule_barrier();
            field<float>(rotations, 92) = 90.0f;
            __schedule_barrier();
            field<float>(rotations, 84) = camera_0;
            field<float>(rotations, 88) = camera_130;
            __schedule_barrier();
            field<float>(rotations, 104) = 90.0f;
            __schedule_barrier();
            field<float>(rotations, 96) = camera_0;
            field<float>(rotations, 100) = camera_130;
            __schedule_barrier();
            cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
        }
        *distance=30.0f;
    *rotation=rotations[first*3+second];
    *position=positions[first*3+second];
}
