#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct LayoutPair {unsigned value;unsigned kind;};
struct LayoutFloat7 {float values[7];};
struct LayoutFloat8 {float values[8];};
struct LayoutWordPair {unsigned first,second;};
struct ItemAnimationData {
    LayoutFloat7 first;
    unsigned selected;
    LayoutFloat8 middle;
    LayoutFloat8 final;
    LayoutWordPair tail;
    unsigned last;
};
struct ItemLayoutData {
    union {unsigned words[33];struct {unsigned header[6];ItemAnimationData animation;} fields;};
};
struct ItemLayoutView {
    const void *methods;
    void *controller;
    unsigned word_008;
    unsigned word_00c;
    void *layout;
    unsigned layout_index;
    void *archive;
    unsigned word_01c;
    unsigned word_020;
    unsigned word_024;
    Byte reserved[12];
    union {unsigned animation_ids[27];ItemAnimationData animation;};
    Byte gap[17];
    Byte state;
    Byte pending;
};
extern "C" const Byte cro_address_Battle_06115c[],cro_address_Battle_0612c0[];
extern "C" void *cro_target_Battle_itempane_000550(void *,unsigned);
extern "C" void cro_target_Battle_actorstartanimation_0004c8(void *,unsigned,unsigned,unsigned,unsigned);

static __forceinline void copy_float7_grouped(float *output,const float *input)
{
    float lane0=input[0];
    float lane1=input[1];
    float lane2=input[2];
    float lane3=input[3];
    float lane4=input[4];
    float lane5=input[5];
    float lane6=input[6];
    __schedule_barrier();
    output[0]=lane0;
    output[1]=lane1;
    output[2]=lane2;
    output[3]=lane3;
    output[4]=lane4;
    output[5]=lane5;
    output[6]=lane6;
}

static __forceinline void copy_float8_grouped(float *output,const float *input)
{
    float lane0=input[0];
    float lane1=input[1];
    float lane2=input[2];
    float lane3=input[3];
    float lane4=input[4];
    float lane5=input[5];
    float lane6=input[6];
    float lane7=input[7];
    __schedule_barrier();
    output[0]=lane0;
    output[1]=lane1;
    output[2]=lane2;
    output[3]=lane3;
    output[4]=lane4;
    output[5]=lane5;
    output[6]=lane6;
    output[7]=lane7;
}

extern "C" void battle_activate_item_layout_selection_indexed_order(ItemLayoutView *view,unsigned selected)
{
    typedef unsigned (*Query)(void *);
    const Query *methods=*static_cast<const Query **>(view->controller);
    if(methods[31](view->controller)!=2)return;
    unsigned animation=11;
    if(selected==0)animation=9;
    else if(selected==1)animation=10;
    else if(selected==2)animation=11;
    else if(selected==3)animation=12;
    struct AnimationSlot {Byte padding[52];unsigned id;};
    AnimationSlot *entry=reinterpret_cast<AnimationSlot *>(reinterpret_cast<Byte *>(view)+4*animation);
    void *layout=view->layout;
    unsigned layout_index=view->layout_index;
    __schedule_barrier();
    cro_target_Battle_actorstartanimation_0004c8(layout,layout_index,entry->id,1,1);
    void *pane=cro_target_Battle_itempane_000550(view->archive,view->animation_ids[26]);
    Byte flags=field<Byte>(pane,68);
    field<Byte>(pane,68)=flags&254;
}

extern "C" void battle_activate_item_layout_selection_ordered(ItemLayoutView *view,unsigned selected)
{
    typedef unsigned (*Query)(void *);
    const Query *methods=*static_cast<const Query **>(view->controller);
    if(methods[31](view->controller)!=2)return;
    unsigned animation=11;
    if(selected==0)animation=9;
    else if(selected==1)animation=10;
    else if(selected==2)animation=11;
    else if(selected==3)animation=12;
    const unsigned animation_id=view->animation_ids[animation];
    __schedule_barrier();
    cro_target_Battle_actorstartanimation_0004c8(view->layout,view->layout_index,animation_id,1,1);
    void *pane=cro_target_Battle_itempane_000550(view->archive,view->animation_ids[26]);
    Byte flags=field<Byte>(pane,68);
    field<Byte>(pane,68)=flags&254;
}

extern "C" ItemLayoutView *battle_initialize_animated_layout_captured(ItemLayoutView *view,void *controller,const ItemLayoutData *configuration,unsigned kind)
{
    volatile ItemLayoutView *record=view;
    const void *methods=cro_address_Battle_0612c0;
    record->controller=controller;
    unsigned zero=0;
    record->methods=methods;
    record->word_008=configuration->words[1];
    LayoutWordPair *tail=&view->animation.tail;
    void *layout=reinterpret_cast<void *>(configuration->words[2]);
    record->layout=layout;
    unsigned layout_index=configuration->words[0];
    record->layout_index=layout_index;
    record->archive=reinterpret_cast<void *>(configuration->words[3]);
    record->word_01c=configuration->words[4];
    unsigned next=configuration->words[5];
    record->word_024=kind;
    record->word_020=next;
    record->state=zero;
    record->pending=zero;
    record->word_00c=zero;
    copy_float7_grouped(view->animation.first.values,configuration->fields.animation.first.values);
    unsigned selected=configuration->fields.animation.selected;
    record->animation.selected=selected;
    copy_float8_grouped(view->animation.middle.values,configuration->fields.animation.middle.values);
    copy_float8_grouped(view->animation.final.values,configuration->fields.animation.final.values);
    *tail=configuration->fields.animation.tail;
    record->animation.last=configuration->fields.animation.last;
    cro_target_Battle_actorstartanimation_0004c8(layout,layout_index,selected,1,1);
    cro_target_Battle_actorstartanimation_0004c8(view->layout,view->layout_index,view->animation_ids[6],1,1);
    return view;
}

extern "C" ItemLayoutView *battle_initialize_animated_layout_grouped(ItemLayoutView *view,void *controller,const ItemLayoutData *configuration,unsigned kind)
{
    volatile ItemLayoutView *record=view;
    const void *methods=cro_address_Battle_0612c0;
    record->controller=controller;
    unsigned zero=0;
    record->methods=methods;
    record->word_008=configuration->words[1];
    record->layout=reinterpret_cast<void *>(configuration->words[2]);
    record->layout_index=configuration->words[0];
    record->archive=reinterpret_cast<void *>(configuration->words[3]);
    record->word_01c=configuration->words[4];
    unsigned next=configuration->words[5];
    record->word_024=kind;
    record->word_020=next;
    record->state=zero;
    record->pending=zero;
    record->word_00c=zero;
    copy_float7_grouped(view->animation.first.values,configuration->fields.animation.first.values);
    record->animation.selected=configuration->fields.animation.selected;
    copy_float8_grouped(view->animation.middle.values,configuration->fields.animation.middle.values);
    copy_float8_grouped(view->animation.final.values,configuration->fields.animation.final.values);
    view->animation.tail=configuration->fields.animation.tail;
    record->animation.last=configuration->fields.animation.last;
    cro_target_Battle_actorstartanimation_0004c8(view->layout,view->layout_index,configuration->words[13],1,1);
    cro_target_Battle_actorstartanimation_0004c8(view->layout,view->layout_index,view->animation_ids[6],1,1);
    return view;
}

extern "C" void battle_initialize_item_layout_record_ordered(void *view,void *controller,const ItemLayoutData *configuration,unsigned kind)
{
    const void *methods=cro_address_Battle_06115c;
    field<void *volatile>(view,4)=controller;
    unsigned zero=0;
    __schedule_barrier();
    field<const void *volatile>(view,0)=methods;
    unsigned value=configuration->words[1];field<unsigned volatile>(view,8)=value;
    value=configuration->words[0];field<unsigned volatile>(view,12)=value;
    value=configuration->words[2];field<unsigned volatile>(view,16)=value;
    value=configuration->words[3];field<unsigned volatile>(view,20)=value;
    value=configuration->words[4];
    const LayoutPair pair={value,kind};
    field<LayoutPair>(view,24)=pair;
    field<Byte volatile>(view,61)=zero;
    field<Byte volatile>(view,96)=zero;
    field<Byte volatile>(view,60)=zero;
    value=configuration->words[5];field<unsigned volatile>(view,32)=value;
    value=configuration->words[6];field<unsigned volatile>(view,36)=value;
    value=configuration->words[7];field<unsigned volatile>(view,40)=value;
    value=configuration->words[8];field<unsigned volatile>(view,44)=value;
    value=configuration->words[9];field<unsigned volatile>(view,48)=value;
    value=configuration->words[10];field<unsigned volatile>(view,52)=value;
    value=configuration->words[11];field<unsigned volatile>(view,56)=value;
}
