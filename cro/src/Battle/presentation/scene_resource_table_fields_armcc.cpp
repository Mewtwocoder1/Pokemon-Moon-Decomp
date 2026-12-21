#include "../camera/scene_camera_workers_armcc.cpp"

// CRO file offset 0x40fc0.
extern "C" void battle_clear_scene_resource_slots(unsigned index, unsigned zero, SceneResourceRecord *records)
{
    SceneResourceRecord **table = cro_address_Battle_041044;
    for (; index<211; ++index) {
        SceneResourceRecord &record = records[index];
        #pragma unroll(15)
        for (unsigned word=0; word<15; ++word) record.fields[word] = zero;
        table[index] = &record;
    }
}
