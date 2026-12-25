#include <stdint.h>
struct FourWords { unsigned words[4]; };
struct EightWords { unsigned words[8]; };
struct ThreeWords { unsigned words[3]; };
struct SceneRecordFrame {
    unsigned char preceding[256];
    FourWords records;
};
struct DrawCopyFrame {
    unsigned char preceding[616];
    EightWords record;
};
struct DrawGroupFrame {
    unsigned char preceding[200];
    FourWords first;
    unsigned char between[136];
    FourWords second;
    unsigned char remaining[152];
};
struct PanelCopyFrame {
    unsigned char preceding[332];
    FourWords record;
};
struct LayoutIdsFrame {
    unsigned char preceding[76];
    ThreeWords first;
    unsigned second[5];
    unsigned remaining[12];
};
extern "C" void *cro_target_Battle_panelcopy_000490(void *,const void *,unsigned);
extern "C" void cro_target_Battle_paneldraw_067818(void *,void *,unsigned);
extern "C" void cro_target_Battle_panel_initialize_0a5d5c(void *,void *,void *,unsigned,void *,void *);
extern "C" void *cro_target_Battle_panel_allocate_000210(unsigned,void *);
__global_reg(1) FourWords *draw_record;
__global_reg(2) unsigned *id_group;
__global_reg(4) FourWords *panel_record;
__global_reg(5) EightWords *draw_group;

// CRO file offsets 0x6a984 and 0x6ab00. Copy the selected four-word draw template into its frame slot.
extern "C" void battle_live_stack_address_scene_template(const SceneRecordFrame &snapshot,const FourWords *source)
{
    SceneRecordFrame frame=snapshot;
    draw_record=&frame.records;
    *draw_record=*source;
    cro_target_Battle_panelcopy_000490(&frame,snapshot.preceding,sizeof(frame.preceding));
}

// CRO file offset 0x9df00. Copy the prepared choice draw record into its scratch slot.
extern "C" void battle_live_stack_address_choice_record(const DrawCopyFrame &snapshot,const EightWords *source)
{
    DrawCopyFrame frame=snapshot;
    draw_group=&frame.record;
    *draw_group=*source;
    cro_target_Battle_paneldraw_067818(&frame.record,draw_group,0);
}

// CRO file offsets 0xa2214 and 0xa2234. Copy the two fixed draw groups into the configuration frame.
extern "C" void battle_live_stack_address_draw_groups(const DrawGroupFrame &snapshot,const FourWords *first,const FourWords *second)
{
    DrawGroupFrame frame=snapshot;
    draw_record=&frame.first;
    *draw_record=*first;
    __schedule_barrier();
    draw_record=&frame.second;
    *draw_record=*second;
    cro_target_Battle_panelcopy_000490(&frame,snapshot.preceding,sizeof(frame.preceding));
}

// CRO file offsets 0xb1144 and 0xb1168. Populate the two animation-ID groups of the layout.
extern "C" void battle_live_stack_address_animation_group(const LayoutIdsFrame &snapshot,void *heap)
{
    LayoutIdsFrame frame=snapshot;
    id_group=frame.first.words;
    id_group[0]=173; id_group[1]=174; id_group[2]=175;
    __schedule_barrier();
    id_group=frame.second;
    id_group[0]=322; id_group[1]=323; id_group[2]=324; id_group[3]=188; id_group[4]=~0u;
    cro_target_Battle_panelcopy_000490(cro_target_Battle_panel_allocate_000210(sizeof(frame),heap),&frame,sizeof(frame));
}
