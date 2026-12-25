#include "../../../leaf_fields.hpp"
typedef unsigned char Byte;
typedef unsigned short Half;
using cro::field;
struct SceneStatDisplay {
    void *methods;
    void *owner;
    void *layout;
    void *archive;
    unsigned layout_id;
    void *text_archive;
    void *text_entry;
    unsigned animation;
    unsigned exit_animation;
    unsigned active_animation;
    void *participant;
    const Half *previous;
};
typedef void (*FormatStatName)(void *, void *, unsigned);
extern "C" void *cro_target_Battle_layoutresource_0004d8(void *, unsigned);
extern "C" void *cro_target_Battle_selecttext_0004e8(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_formattext_0004f0(void *, void *, unsigned);
extern "C" void cro_target_Battle_printstatnumber_072394(SceneStatDisplay *, void *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_readcreaturepowerstats_072448(void *, Half *);
extern "C" void cro_target_Battle_widgetanimate_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_widgetshowresource_0004c0(void *, unsigned, unsigned);

// Batch source.
// CRO file offset 0x3e564. Populate the six current stat totals in the stat-change display.
extern "C" void battle_draw_scene_stat_totals(SceneStatDisplay *display)
{
    void *panel=cro_target_Battle_layoutresource_0004d8(display->layout,display->layout_id);
    Half initial[8], values[8];
    cro_target_Battle_readcreaturepowerstats_072448(display->participant,initial);
    cro_target_Battle_readcreaturepowerstats_072448(display->participant,values);
    void *pane;
    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,219,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[1],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,229,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[2],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,236,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[3],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,243,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[4],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,250,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[5],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,257,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[6],3,0,1);

}

// CRO file offset 0x3e6cc. Populate the six stat labels, old values and signed differences.
extern "C" void battle_initialize_scene_stat_change_display(void *state, void *participant, const Half *previous)
{
    field<SceneStatDisplay *>(state,1364)->participant=participant;
    field<SceneStatDisplay *>(state,1364)->previous=previous;
    SceneStatDisplay *display=field<SceneStatDisplay *>(state,1364);
    void *panel=cro_target_Battle_layoutresource_0004d8(display->layout,display->layout_id);
    void *pane, *owner, *buffer;
    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,221,panel);
    owner=display->owner;
    buffer=field<void *>(owner,672);
    field<FormatStatName>(field<void *>(owner,0),352)(owner,buffer,16);
    cro_target_Battle_formattext_0004f0(pane,buffer,10);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,227,panel);
    owner=display->owner;
    buffer=field<void *>(owner,672);
    field<FormatStatName>(field<void *>(owner,0),352)(owner,buffer,17);
    cro_target_Battle_formattext_0004f0(pane,buffer,10);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,234,panel);
    owner=display->owner;
    buffer=field<void *>(owner,672);
    field<FormatStatName>(field<void *>(owner,0),352)(owner,buffer,18);
    cro_target_Battle_formattext_0004f0(pane,buffer,10);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,241,panel);
    owner=display->owner;
    buffer=field<void *>(owner,672);
    field<FormatStatName>(field<void *>(owner,0),352)(owner,buffer,19);
    cro_target_Battle_formattext_0004f0(pane,buffer,10);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,248,panel);
    owner=display->owner;
    buffer=field<void *>(owner,672);
    field<FormatStatName>(field<void *>(owner,0),352)(owner,buffer,20);
    cro_target_Battle_formattext_0004f0(pane,buffer,10);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,255,panel);
    owner=display->owner;
    buffer=field<void *>(owner,672);
    field<FormatStatName>(field<void *>(owner,0),352)(owner,buffer,21);
    cro_target_Battle_formattext_0004f0(pane,buffer,10);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,217,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,22,display->previous[1],2,0,0);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,225,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,22,display->previous[2],2,0,0);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,232,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,22,display->previous[3],2,0,0);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,239,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,22,display->previous[4],2,0,0);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,246,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,22,display->previous[5],2,0,0);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,253,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,22,display->previous[6],2,0,0);

    Half values[8];
    cro_target_Battle_readcreaturepowerstats_072448(display->participant,values);
    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,219,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[1]-display->previous[1],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,229,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[2]-display->previous[2],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,236,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[3]-display->previous[3],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,243,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[4]-display->previous[4],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,250,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[5]-display->previous[5],3,0,1);

    pane=cro_target_Battle_selecttext_0004e8(display->text_archive,display->text_entry,257,panel);
    cro_target_Battle_printstatnumber_072394(display,pane,23,values[6]-display->previous[6],3,0,1);

    cro_target_Battle_widgetanimate_0004c8(display->layout,display->layout_id,display->animation,1,1);
    display->active_animation=display->animation;
    cro_target_Battle_widgetshowresource_0004c0(display->layout,display->layout_id,1);
}

