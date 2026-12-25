#include "../camera/camera_resources_armcc.cpp"
struct SceneDisplayArguments {SceneCamera *scene;volatile unsigned screen;};
static __forceinline void refresh_display_live(SceneCamera *scene,void *volatile *surface,void *volatile *context)
{
    unsigned color=cro_target_Battle_surface_000d50(*surface,*context);
    unsigned depth=cro_target_Battle_depth_000d58(*surface,*context);
    unsigned width=cro_target_Battle_width_000b20(*surface,*context);
    unsigned height=cro_target_Battle_height_000b28(*surface,*context);
    field<unsigned>(scene->render_target,116)=color;
    field<unsigned>(scene->render_target,120)=depth;
    field<unsigned short>(scene->render_target,124)=width;
    field<unsigned short>(scene->render_target,126)=height;
    cro_target_Battle_refresh_000d60(scene->render_target);
}

static __declspec(noinline) void begin_scene_display(SceneCamera *scene) {field<Byte>(scene->render_target,716)=1;field<Byte>(scene->render_target,717)=0;}
static __declspec(noinline) void complete_scene_display(SceneCamera *scene) {field<Byte>(scene->render_target,717)=1;}
static __declspec(noinline) void end_scene_display(SceneCamera *scene) {field<Byte>(scene->render_target,716)=0;}

// CRO file offset 0x40bfc. Refresh the active render target while retaining the homed screen selector.
extern "C" void battle_scene_live_display_staged_homes_1(SceneDisplayArguments arguments)
{
    SceneCamera *scene=arguments.scene;
    if(scene->rendering) {
        begin_scene_display(scene);
        unsigned display_index=static_cast<Byte>(arguments.screen);
        void *volatile *surface=&cro_address_Battle_040db0;
        void *volatile *context=&cro_address_Battle_040dac;

        if(display_index==0) refresh_display_live(scene,surface,context);
        cro_target_Battle_select_000d68(scene->display,arguments.screen);
        complete_scene_display(scene);
        cro_target_Battle_copyprojection_071848(reinterpret_cast<Byte *>(scene->render_target)+4,reinterpret_cast<const Projection *>(reinterpret_cast<Byte *>(scene)+112));
        copyMatrix(reinterpret_cast<CameraMatrix *>(reinterpret_cast<Byte *>(scene->render_target)+68),reinterpret_cast<const CameraMatrix *>(reinterpret_cast<Byte *>(scene)+240));

        if(display_index==0) refresh_display_live(scene,surface,context);
        end_scene_display(scene);
    }
}
