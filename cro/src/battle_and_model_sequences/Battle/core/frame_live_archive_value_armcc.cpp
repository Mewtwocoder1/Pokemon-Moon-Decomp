#include "../presentation/scene_resource_lifecycle_armcc.cpp"
__global_reg(2) unsigned char *frame_view;

// CRO file offset 0x30d14. Preserve the archive value across the frame constructor.
extern "C" void battle_frame_store_archival_value(float archive_value,void *render,void *loaded)
{
    frame_view=static_cast<unsigned char *>(cro_target_Battle_constructframe_000758(frame_view,render,0,0));
    if (!loaded) cro_target_Battle_assert_000188(0,0,0,0);
    field<volatile float>(frame_view,136)=archive_value;
}
