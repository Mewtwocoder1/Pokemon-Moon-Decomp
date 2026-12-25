#include "../../../Battle/notifications/responder_view_armcc.cpp"
__global_reg(3) unsigned panel_default;
// CRO file offset 0xa6328. Initialize the copy panel's configuration and six slots.
struct CopyPanelInitialization { void *slots; const void *slot_template; unsigned slot_size, slot_count; };

extern "C" __value_in_regs CopyPanelInitialization battle_copy_panel_prepare_live_defaults(const void *methods,unsigned invalid_animation,unsigned slot_size,unsigned slot_count,BattleCopyPanel *panel)
{
    __schedule_barrier();
    panel->methods=methods;
    panel->context=reinterpret_cast<void *>(panel_default);
    panel->message_context=reinterpret_cast<void *>(panel_default);
    panel->archive_resource=reinterpret_cast<void *>(panel_default);
    panel->channel=reinterpret_cast<void *>(panel_default);
    panel->layout_id=panel_default;
    panel->archive_id=panel_default;
    panel->input_mode=panel_default;
    panel->resource=reinterpret_cast<void *>(panel_default);
    volatile unsigned *refresh=reinterpret_cast<volatile unsigned *>(&panel->refresh);
#pragma unroll(15)
    for(unsigned i=0;i<15;++i) refresh[i]=panel_default;
    panel->first_flag=panel_default;
    panel->second_flag=panel_default;
    panel->opening_animation=invalid_animation;
    panel->closing_animation=invalid_animation;
    CopyPanelInitialization defaults={panel->slots,cro_address_Battle_0a6444,slot_size,slot_count};
    return defaults;
}
