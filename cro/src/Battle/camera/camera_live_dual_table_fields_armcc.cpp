#include "../presentation/scene_geometry_armcc.cpp"
__global_reg(6) Vec3 *position_table;
__global_reg(7) Vec3 *rotation_table;

extern "C" void battle_camera_mode0_dual_fields_0(float *distance, float camera_0, float camera_130, float camera_30, float camera_260, float camera_50, float camera_62, float camera_400, float camera_negative_40, float camera_56, float camera_360, float camera_380, float camera_220, float camera_70, float camera_negative_50, float camera_80, float camera_negative_20)
{
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
        field<volatile float>(position_table, 0) = 125.0f;
        field<volatile float>(position_table, 4) = camera_50;
        field<volatile float>(position_table, 8) = camera_360;
        field<volatile float>(position_table, 12) = 155.0f;
        field<volatile float>(position_table, 16) = camera_56;
        field<volatile float>(position_table, 20) = camera_380;
        field<volatile float>(position_table, 24) = 185.0f;
        field<volatile float>(position_table, 28) = camera_62;
        field<volatile float>(position_table, 32) = camera_400;
        field<volatile float>(position_table, 36) = 236.0f;
        field<volatile float>(position_table, 40) = 110.0f;
        field<volatile float>(position_table, 44) = 460.0f;
        field<volatile float>(position_table, 48) = 256.0f;
        field<volatile float>(position_table, 52) = 106.0f;
        field<volatile float>(position_table, 56) = 465.0f;
        field<volatile float>(position_table, 60) = 276.0f;
        field<volatile float>(position_table, 64) = 102.0f;
        field<volatile float>(position_table, 68) = 470.0f;
        field<volatile float>(position_table, 72) = camera_220;
        field<volatile float>(position_table, 76) = 150.0f;
        field<volatile float>(position_table, 80) = 470.0f;
        field<volatile float>(position_table, 84) = 240.0f;
        field<volatile float>(position_table, 88) = 140.0f;
        field<volatile float>(position_table, 92) = 485.0f;
        field<volatile float>(position_table, 96) = camera_260;
        field<volatile float>(position_table, 100) = camera_130;
        field<volatile float>(position_table, 104) = 500.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
    }
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
        field<volatile float>(rotation_table, 0) = camera_negative_50;
        field<volatile float>(rotation_table, 4) = camera_50;
        field<volatile float>(rotation_table, 8) = camera_negative_40;
        field<volatile float>(rotation_table, 12) = -45.0f;
        field<volatile float>(rotation_table, 16) = camera_56;
        field<volatile float>(rotation_table, 20) = camera_negative_40;
        field<volatile float>(rotation_table, 24) = camera_negative_40;
        field<volatile float>(rotation_table, 28) = camera_62;
        field<volatile float>(rotation_table, 32) = camera_negative_40;
        field<volatile float>(rotation_table, 36) = camera_negative_50;
        field<volatile float>(rotation_table, 40) = 60.0f;
        field<volatile float>(rotation_table, 44) = camera_negative_20;
        field<volatile float>(rotation_table, 48) = -45.0f;
        field<volatile float>(rotation_table, 52) = camera_70;
        field<volatile float>(rotation_table, 56) = camera_negative_20;
        field<volatile float>(rotation_table, 60) = camera_negative_40;
        field<volatile float>(rotation_table, 64) = camera_80;
        field<volatile float>(rotation_table, 68) = camera_negative_20;
        field<volatile float>(rotation_table, 72) = camera_0;
        field<volatile float>(rotation_table, 76) = camera_130;
        field<volatile float>(rotation_table, 80) = 90.0f;
        field<volatile float>(rotation_table, 84) = camera_0;
        field<volatile float>(rotation_table, 88) = camera_130;
        field<volatile float>(rotation_table, 92) = 90.0f;
        field<volatile float>(rotation_table, 96) = camera_0;
        field<volatile float>(rotation_table, 100) = camera_130;
        field<volatile float>(rotation_table, 104) = 90.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
    }
    *distance = camera_30;
}

extern "C" void battle_camera_mode0_dual_fields_1(float *distance, float camera_negative_20, float camera_80, float camera_negative_50, float camera_70, float camera_220, float camera_380, float camera_360, float camera_56, float camera_negative_40, float camera_400, float camera_62, float camera_50, float camera_260, float camera_30, float camera_130, float camera_0)
{
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
        field<volatile float>(position_table, 0) = 125.0f;
        field<volatile float>(position_table, 4) = camera_50;
        field<volatile float>(position_table, 8) = camera_360;
        field<volatile float>(position_table, 12) = 155.0f;
        field<volatile float>(position_table, 16) = camera_56;
        field<volatile float>(position_table, 20) = camera_380;
        field<volatile float>(position_table, 24) = 185.0f;
        field<volatile float>(position_table, 28) = camera_62;
        field<volatile float>(position_table, 32) = camera_400;
        field<volatile float>(position_table, 36) = 236.0f;
        field<volatile float>(position_table, 40) = 110.0f;
        field<volatile float>(position_table, 44) = 460.0f;
        field<volatile float>(position_table, 48) = 256.0f;
        field<volatile float>(position_table, 52) = 106.0f;
        field<volatile float>(position_table, 56) = 465.0f;
        field<volatile float>(position_table, 60) = 276.0f;
        field<volatile float>(position_table, 64) = 102.0f;
        field<volatile float>(position_table, 68) = 470.0f;
        field<volatile float>(position_table, 72) = camera_220;
        field<volatile float>(position_table, 76) = 150.0f;
        field<volatile float>(position_table, 80) = 470.0f;
        field<volatile float>(position_table, 84) = 240.0f;
        field<volatile float>(position_table, 88) = 140.0f;
        field<volatile float>(position_table, 92) = 485.0f;
        field<volatile float>(position_table, 96) = camera_260;
        field<volatile float>(position_table, 100) = camera_130;
        field<volatile float>(position_table, 104) = 500.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
    }
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
        field<volatile float>(rotation_table, 0) = camera_negative_50;
        field<volatile float>(rotation_table, 4) = camera_50;
        field<volatile float>(rotation_table, 8) = camera_negative_40;
        field<volatile float>(rotation_table, 12) = -45.0f;
        field<volatile float>(rotation_table, 16) = camera_56;
        field<volatile float>(rotation_table, 20) = camera_negative_40;
        field<volatile float>(rotation_table, 24) = camera_negative_40;
        field<volatile float>(rotation_table, 28) = camera_62;
        field<volatile float>(rotation_table, 32) = camera_negative_40;
        field<volatile float>(rotation_table, 36) = camera_negative_50;
        field<volatile float>(rotation_table, 40) = 60.0f;
        field<volatile float>(rotation_table, 44) = camera_negative_20;
        field<volatile float>(rotation_table, 48) = -45.0f;
        field<volatile float>(rotation_table, 52) = camera_70;
        field<volatile float>(rotation_table, 56) = camera_negative_20;
        field<volatile float>(rotation_table, 60) = camera_negative_40;
        field<volatile float>(rotation_table, 64) = camera_80;
        field<volatile float>(rotation_table, 68) = camera_negative_20;
        field<volatile float>(rotation_table, 72) = camera_0;
        field<volatile float>(rotation_table, 76) = camera_130;
        field<volatile float>(rotation_table, 80) = 90.0f;
        field<volatile float>(rotation_table, 84) = camera_0;
        field<volatile float>(rotation_table, 88) = camera_130;
        field<volatile float>(rotation_table, 92) = 90.0f;
        field<volatile float>(rotation_table, 96) = camera_0;
        field<volatile float>(rotation_table, 100) = camera_130;
        field<volatile float>(rotation_table, 104) = 90.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
    }
    *distance = camera_30;
}

extern "C" void battle_camera_mode0_dual_fields_2(float *distance, float camera_50, float camera_360, float camera_56, float camera_380, float camera_62, float camera_400, float camera_220, float camera_260, float camera_130, float camera_negative_50, float camera_negative_40, float camera_negative_20, float camera_70, float camera_80, float camera_0, float camera_30)
{
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
        field<volatile float>(position_table, 0) = 125.0f;
        field<volatile float>(position_table, 4) = camera_50;
        field<volatile float>(position_table, 8) = camera_360;
        field<volatile float>(position_table, 12) = 155.0f;
        field<volatile float>(position_table, 16) = camera_56;
        field<volatile float>(position_table, 20) = camera_380;
        field<volatile float>(position_table, 24) = 185.0f;
        field<volatile float>(position_table, 28) = camera_62;
        field<volatile float>(position_table, 32) = camera_400;
        field<volatile float>(position_table, 36) = 236.0f;
        field<volatile float>(position_table, 40) = 110.0f;
        field<volatile float>(position_table, 44) = 460.0f;
        field<volatile float>(position_table, 48) = 256.0f;
        field<volatile float>(position_table, 52) = 106.0f;
        field<volatile float>(position_table, 56) = 465.0f;
        field<volatile float>(position_table, 60) = 276.0f;
        field<volatile float>(position_table, 64) = 102.0f;
        field<volatile float>(position_table, 68) = 470.0f;
        field<volatile float>(position_table, 72) = camera_220;
        field<volatile float>(position_table, 76) = 150.0f;
        field<volatile float>(position_table, 80) = 470.0f;
        field<volatile float>(position_table, 84) = 240.0f;
        field<volatile float>(position_table, 88) = 140.0f;
        field<volatile float>(position_table, 92) = 485.0f;
        field<volatile float>(position_table, 96) = camera_260;
        field<volatile float>(position_table, 100) = camera_130;
        field<volatile float>(position_table, 104) = 500.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
    }
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
        field<volatile float>(rotation_table, 0) = camera_negative_50;
        field<volatile float>(rotation_table, 4) = camera_50;
        field<volatile float>(rotation_table, 8) = camera_negative_40;
        field<volatile float>(rotation_table, 12) = -45.0f;
        field<volatile float>(rotation_table, 16) = camera_56;
        field<volatile float>(rotation_table, 20) = camera_negative_40;
        field<volatile float>(rotation_table, 24) = camera_negative_40;
        field<volatile float>(rotation_table, 28) = camera_62;
        field<volatile float>(rotation_table, 32) = camera_negative_40;
        field<volatile float>(rotation_table, 36) = camera_negative_50;
        field<volatile float>(rotation_table, 40) = 60.0f;
        field<volatile float>(rotation_table, 44) = camera_negative_20;
        field<volatile float>(rotation_table, 48) = -45.0f;
        field<volatile float>(rotation_table, 52) = camera_70;
        field<volatile float>(rotation_table, 56) = camera_negative_20;
        field<volatile float>(rotation_table, 60) = camera_negative_40;
        field<volatile float>(rotation_table, 64) = camera_80;
        field<volatile float>(rotation_table, 68) = camera_negative_20;
        field<volatile float>(rotation_table, 72) = camera_0;
        field<volatile float>(rotation_table, 76) = camera_130;
        field<volatile float>(rotation_table, 80) = 90.0f;
        field<volatile float>(rotation_table, 84) = camera_0;
        field<volatile float>(rotation_table, 88) = camera_130;
        field<volatile float>(rotation_table, 92) = 90.0f;
        field<volatile float>(rotation_table, 96) = camera_0;
        field<volatile float>(rotation_table, 100) = camera_130;
        field<volatile float>(rotation_table, 104) = 90.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
    }
    *distance = camera_30;
}

extern "C" void battle_camera_mode1_dual_fields_0(float *distance, float camera_0, float camera_130, float camera_30, float camera_260, float camera_300, float camera_negative_100, float camera_400, float camera_negative_40, float camera_180, float camera_360, float camera_380, float camera_220, float camera_70, float camera_negative_50, float camera_80, float camera_negative_20)
{
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
        field<volatile float>(position_table, 0) = camera_180;
        field<volatile float>(position_table, 4) = camera_130;
        field<volatile float>(position_table, 8) = 480.0f;
        field<volatile float>(position_table, 12) = 200.0f;
        field<volatile float>(position_table, 16) = camera_130;
        field<volatile float>(position_table, 20) = 530.0f;
        field<volatile float>(position_table, 24) = camera_220;
        field<volatile float>(position_table, 28) = 120.0f;
        field<volatile float>(position_table, 32) = 580.0f;
        field<volatile float>(position_table, 36) = camera_220;
        field<volatile float>(position_table, 40) = camera_220;
        field<volatile float>(position_table, 44) = 600.0f;
        field<volatile float>(position_table, 48) = camera_260;
        field<volatile float>(position_table, 52) = camera_180;
        field<volatile float>(position_table, 56) = 630.0f;
        field<volatile float>(position_table, 60) = camera_300;
        field<volatile float>(position_table, 64) = 160.0f;
        field<volatile float>(position_table, 68) = 660.0f;
        field<volatile float>(position_table, 72) = camera_380;
        field<volatile float>(position_table, 76) = 340.0f;
        field<volatile float>(position_table, 80) = 620.0f;
        field<volatile float>(position_table, 84) = camera_360;
        field<volatile float>(position_table, 88) = 320.0f;
        field<volatile float>(position_table, 92) = 640.0f;
        field<volatile float>(position_table, 96) = camera_400;
        field<volatile float>(position_table, 100) = camera_300;
        field<volatile float>(position_table, 104) = 700.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
    }
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
        field<volatile float>(rotation_table, 0) = camera_negative_40;
        field<volatile float>(rotation_table, 4) = 20.0f;
        field<volatile float>(rotation_table, 8) = camera_30;
        field<volatile float>(rotation_table, 12) = -25.0f;
        field<volatile float>(rotation_table, 16) = 40.0f;
        field<volatile float>(rotation_table, 20) = camera_0;
        field<volatile float>(rotation_table, 24) = -10.0f;
        field<volatile float>(rotation_table, 28) = camera_70;
        field<volatile float>(rotation_table, 32) = -30.0f;
        field<volatile float>(rotation_table, 36) = camera_negative_40;
        field<volatile float>(rotation_table, 40) = 40.0f;
        field<volatile float>(rotation_table, 44) = camera_30;
        field<volatile float>(rotation_table, 48) = camera_negative_40;
        field<volatile float>(rotation_table, 52) = camera_80;
        field<volatile float>(rotation_table, 56) = camera_0;
        field<volatile float>(rotation_table, 60) = camera_negative_40;
        field<volatile float>(rotation_table, 64) = 100.0f;
        field<volatile float>(rotation_table, 68) = camera_negative_40;
        field<volatile float>(rotation_table, 72) = camera_negative_100;
        field<volatile float>(rotation_table, 76) = camera_0;
        field<volatile float>(rotation_table, 80) = camera_0;
        field<volatile float>(rotation_table, 84) = -80.0f;
        field<volatile float>(rotation_table, 88) = camera_0;
        field<volatile float>(rotation_table, 92) = camera_negative_20;
        field<volatile float>(rotation_table, 96) = -70.0f;
        field<volatile float>(rotation_table, 100) = camera_30;
        field<volatile float>(rotation_table, 104) = camera_negative_50;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
    }
    *distance = camera_30;
}

extern "C" void battle_camera_mode1_dual_fields_2(float *distance, float camera_180, float camera_130, float camera_220, float camera_260, float camera_300, float camera_380, float camera_360, float camera_400, float camera_negative_40, float camera_30, float camera_0, float camera_70, float camera_80, float camera_negative_100, float camera_negative_20, float camera_negative_50)
{
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_03675c)) {
        field<volatile float>(position_table, 0) = camera_180;
        field<volatile float>(position_table, 4) = camera_130;
        field<volatile float>(position_table, 8) = 480.0f;
        field<volatile float>(position_table, 12) = 200.0f;
        field<volatile float>(position_table, 16) = camera_130;
        field<volatile float>(position_table, 20) = 530.0f;
        field<volatile float>(position_table, 24) = camera_220;
        field<volatile float>(position_table, 28) = 120.0f;
        field<volatile float>(position_table, 32) = 580.0f;
        field<volatile float>(position_table, 36) = camera_220;
        field<volatile float>(position_table, 40) = camera_220;
        field<volatile float>(position_table, 44) = 600.0f;
        field<volatile float>(position_table, 48) = camera_260;
        field<volatile float>(position_table, 52) = camera_180;
        field<volatile float>(position_table, 56) = 630.0f;
        field<volatile float>(position_table, 60) = camera_300;
        field<volatile float>(position_table, 64) = 160.0f;
        field<volatile float>(position_table, 68) = 660.0f;
        field<volatile float>(position_table, 72) = camera_380;
        field<volatile float>(position_table, 76) = 340.0f;
        field<volatile float>(position_table, 80) = 620.0f;
        field<volatile float>(position_table, 84) = camera_360;
        field<volatile float>(position_table, 88) = 320.0f;
        field<volatile float>(position_table, 92) = 640.0f;
        field<volatile float>(position_table, 96) = camera_400;
        field<volatile float>(position_table, 100) = camera_300;
        field<volatile float>(position_table, 104) = 700.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_03675c);
    }
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_0367a0)) {
        field<volatile float>(rotation_table, 0) = camera_negative_40;
        field<volatile float>(rotation_table, 4) = 20.0f;
        field<volatile float>(rotation_table, 8) = camera_30;
        field<volatile float>(rotation_table, 12) = -25.0f;
        field<volatile float>(rotation_table, 16) = 40.0f;
        field<volatile float>(rotation_table, 20) = camera_0;
        field<volatile float>(rotation_table, 24) = -10.0f;
        field<volatile float>(rotation_table, 28) = camera_70;
        field<volatile float>(rotation_table, 32) = -30.0f;
        field<volatile float>(rotation_table, 36) = camera_negative_40;
        field<volatile float>(rotation_table, 40) = 40.0f;
        field<volatile float>(rotation_table, 44) = camera_30;
        field<volatile float>(rotation_table, 48) = camera_negative_40;
        field<volatile float>(rotation_table, 52) = camera_80;
        field<volatile float>(rotation_table, 56) = camera_0;
        field<volatile float>(rotation_table, 60) = camera_negative_40;
        field<volatile float>(rotation_table, 64) = 100.0f;
        field<volatile float>(rotation_table, 68) = camera_negative_40;
        field<volatile float>(rotation_table, 72) = camera_negative_100;
        field<volatile float>(rotation_table, 76) = camera_0;
        field<volatile float>(rotation_table, 80) = camera_0;
        field<volatile float>(rotation_table, 84) = -80.0f;
        field<volatile float>(rotation_table, 88) = camera_0;
        field<volatile float>(rotation_table, 92) = camera_negative_20;
        field<volatile float>(rotation_table, 96) = -70.0f;
        field<volatile float>(rotation_table, 100) = camera_30;
        field<volatile float>(rotation_table, 104) = camera_negative_50;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_0367a0);
    }
    *distance = camera_30;
}

extern "C" void battle_camera_mode0_dual_fields_0_constants(float *distance)
{
    const float camera_0 = 0.0f;
    const float camera_130 = 130.0f;
    const float camera_30 = 30.0f;
    const float camera_260 = 260.0f;
    const float camera_50 = 50.0f;
    const float camera_62 = 62.0f;
    const float camera_400 = 400.0f;
    const float camera_negative_40 = -40.0f;
    const float camera_56 = 56.0f;
    const float camera_360 = 360.0f;
    const float camera_380 = 380.0f;
    const float camera_220 = 220.0f;
    const float camera_70 = 70.0f;
    const float camera_negative_50 = -50.0f;
    const float camera_80 = 80.0f;
    const float camera_negative_20 = -20.0f;
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_036700)) {
        field<volatile float>(position_table, 0) = 125.0f;
        field<volatile float>(position_table, 4) = camera_50;
        field<volatile float>(position_table, 8) = camera_360;
        field<volatile float>(position_table, 12) = 155.0f;
        field<volatile float>(position_table, 16) = camera_56;
        field<volatile float>(position_table, 20) = camera_380;
        field<volatile float>(position_table, 24) = 185.0f;
        field<volatile float>(position_table, 28) = camera_62;
        field<volatile float>(position_table, 32) = camera_400;
        field<volatile float>(position_table, 36) = 236.0f;
        field<volatile float>(position_table, 40) = 110.0f;
        field<volatile float>(position_table, 44) = 460.0f;
        field<volatile float>(position_table, 48) = 256.0f;
        field<volatile float>(position_table, 52) = 106.0f;
        field<volatile float>(position_table, 56) = 465.0f;
        field<volatile float>(position_table, 60) = 276.0f;
        field<volatile float>(position_table, 64) = 102.0f;
        field<volatile float>(position_table, 68) = 470.0f;
        field<volatile float>(position_table, 72) = camera_220;
        field<volatile float>(position_table, 76) = 150.0f;
        field<volatile float>(position_table, 80) = 470.0f;
        field<volatile float>(position_table, 84) = 240.0f;
        field<volatile float>(position_table, 88) = 140.0f;
        field<volatile float>(position_table, 92) = 485.0f;
        field<volatile float>(position_table, 96) = camera_260;
        field<volatile float>(position_table, 100) = camera_130;
        field<volatile float>(position_table, 104) = 500.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_036700);
    }
    if (cro_target_Battle_guardacquire_000948(cro_address_Battle_03674c)) {
        field<volatile float>(rotation_table, 0) = camera_negative_50;
        field<volatile float>(rotation_table, 4) = camera_50;
        field<volatile float>(rotation_table, 8) = camera_negative_40;
        field<volatile float>(rotation_table, 12) = -45.0f;
        field<volatile float>(rotation_table, 16) = camera_56;
        field<volatile float>(rotation_table, 20) = camera_negative_40;
        field<volatile float>(rotation_table, 24) = camera_negative_40;
        field<volatile float>(rotation_table, 28) = camera_62;
        field<volatile float>(rotation_table, 32) = camera_negative_40;
        field<volatile float>(rotation_table, 36) = camera_negative_50;
        field<volatile float>(rotation_table, 40) = 60.0f;
        field<volatile float>(rotation_table, 44) = camera_negative_20;
        field<volatile float>(rotation_table, 48) = -45.0f;
        field<volatile float>(rotation_table, 52) = camera_70;
        field<volatile float>(rotation_table, 56) = camera_negative_20;
        field<volatile float>(rotation_table, 60) = camera_negative_40;
        field<volatile float>(rotation_table, 64) = camera_80;
        field<volatile float>(rotation_table, 68) = camera_negative_20;
        field<volatile float>(rotation_table, 72) = camera_0;
        field<volatile float>(rotation_table, 76) = camera_130;
        field<volatile float>(rotation_table, 80) = 90.0f;
        field<volatile float>(rotation_table, 84) = camera_0;
        field<volatile float>(rotation_table, 88) = camera_130;
        field<volatile float>(rotation_table, 92) = 90.0f;
        field<volatile float>(rotation_table, 96) = camera_0;
        field<volatile float>(rotation_table, 100) = camera_130;
        field<volatile float>(rotation_table, 104) = 90.0f;
        cro_target_Battle_guardrelease_000950(cro_address_Battle_03674c);
    }
    *distance = camera_30;
}
