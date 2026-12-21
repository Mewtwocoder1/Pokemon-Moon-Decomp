struct SceneOverlayDefaults {unsigned view_id[2],style,variant,layer;};
struct SceneOverlayValues {unsigned style,variant,layer;};
__global_reg(1) void *manager;
__global_reg(2) unsigned overlay_style;
__global_reg(3) unsigned overlay_variant;
__global_reg(4) void *scene_heap;
__global_reg(5) unsigned overlay_layer;
__global_reg(6) unsigned tint;
__global_reg(7) unsigned opacity;
__global_reg(8) const SceneOverlayDefaults *defaults;
extern "C" void *cro_target_Battle_panelallocate_000210(unsigned,void*);
extern "C" void *cro_target_Battle_sceneoverlayctor_001a18(void*,unsigned,unsigned,void*,signed char,unsigned,unsigned);

// CRO file offset 0x99690. Capture overlay style, variant and layer before allocation.
extern "C" void *battle_scene_capture_overlay_defaults_5(void *heap)
{
    overlay_variant=reinterpret_cast<unsigned>(&defaults->style);
    const SceneOverlayValues *source=reinterpret_cast<const SceneOverlayValues *>(overlay_variant);

    overlay_style=source->style;
    overlay_layer=source->layer;overlay_variant=source->variant;
    void *overlay=cro_target_Battle_panelallocate_000210(32,heap);
    if(overlay) overlay=cro_target_Battle_sceneoverlayctor_001a18(overlay,overlay_style,overlay_variant,scene_heap,static_cast<signed char>(overlay_layer),128,255);
    return overlay;
}
