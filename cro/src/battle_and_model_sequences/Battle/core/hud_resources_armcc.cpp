// Participant HUD refresh and asynchronous resource loading.
#include "../../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

struct HudParticipant {
    void *record;
};
struct HudDisplay {
    void *methods, *owner, *icons;
    HudParticipant *participant;
    void *layout;
    unsigned layout_index;
    void *panel, *participant_pane;
    unsigned reserved32, slot;
    int value, target, initial;
    unsigned reserved52, male_animation, female_animation;
    Byte padding64[40];
    unsigned mega_animation, form_animation, alternate_animation, gender_pane, status_pane, form_pane;
    unsigned reserved128[2], progress_pane, reserved140[3], indicator_pane;
    Byte padding156[24];
    unsigned progress, max_progress;
};
struct HudArchiveRequest {
    unsigned path;
    Byte type, reserved5[3];
    void **buffer;
    unsigned flags;
    unsigned *length;
    void *heap;
    unsigned alignment;
    void *allocator, *auxiliary;
    Byte asynchronous, padding37[3];
    unsigned reserved40, reserved44, reserved48;
};
struct HudLoader {
    void *methods, *owner;
    unsigned unknown, phase;
    void *resources[2];
    unsigned sizes[2];
};
typedef void *(*HudVirtualQuery)(void *);
typedef unsigned (*HudVirtualCheck)(void *);
typedef unsigned (*HudVirtualSlotCheck)(void *, unsigned);
typedef unsigned (*HudVirtualParticipantCheck)(void *, HudParticipant *);

extern "C" {
void *cro_target_Battle_participantrecord_07b618(HudParticipant *);
void *cro_target_Battle_panel_0004d8(void *, unsigned);
void cro_target_Battle_textconstruct_000260(void *, unsigned, void *);
void cro_target_Battle_readname_0004e0(void *, void *);
void *cro_target_Battle_textpane_0004e8(void *, void *, unsigned, void *);
void cro_target_Battle_settext_0004f0(void *, void *, unsigned);
void cro_target_Battle_textdestroy_0004f8(void *);
void *cro_target_Battle_partspane_000500(void *, void *, unsigned, void *);
unsigned cro_target_Battle_gender_000508(void *);
void cro_target_Battle_visible_0004c0(void *, void *, unsigned);
void cro_target_Battle_animation_0004c8(void *, unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Battle_stat_0903c4(HudParticipant *, unsigned);
void cro_target_Battle_formatgauge_07b63c(HudDisplay *, void *, unsigned, unsigned, unsigned, unsigned);
void cro_target_Battle_updategauge_07b4b4(HudDisplay *, unsigned, int, float);
unsigned cro_target_Battle_form_000510(void *);
unsigned cro_target_Battle_species_0002a0(void *);
void cro_target_Battle_setspecies_000518(unsigned, unsigned);
unsigned cro_target_Battle_experience_000520(unsigned);
int cro_target_Battle_divide_000528(int, int);
void *cro_target_Battle_picture_000530(void *, void *, unsigned, void *);
unsigned cro_target_Battle_status_07ff34(HudParticipant *);
int cro_target_Battle_fainted_07b488(HudParticipant *);
void cro_target_Battle_fainticon_000538(void *, void *);
void cro_target_Battle_statusicon_000540(void *, unsigned, void *);
int cro_target_Battle_mega_000548(void *);
void *cro_target_Battle_system_000558();
void *cro_target_Battle_task_000560(void *, unsigned);
void *cro_target_Battle_context_000568();
void cro_target_Battle_prepare_000570(void *);
void *cro_target_Battle_heap_000578(unsigned);
void cro_target_Battle_request_000580(void *, HudArchiveRequest *);
int cro_target_Battle_poll_000588(void *, void **);
void *cro_target_Battle_decoder_000590();
void *cro_target_Battle_create_000598(void *, void *, unsigned, unsigned, unsigned);
void cro_target_Battle_assert_0001b8(unsigned, unsigned, unsigned);
extern const unsigned cro_address_Battle_029880[2];
}

// CRO file offset 0x28d6c. Refresh name, gender, gauges, status and form indicators.
extern "C" void battle_refresh_participant_hud(HudDisplay *display)
{
    void *record = cro_target_Battle_participantrecord_07b618(display->participant);
    void *multi = cro_target_Battle_panel_0004d8(display->layout, display->layout_index);
    if (record) {
        void *owner = display->owner;
        void *resource = field<HudVirtualQuery>(field<void *>(owner, 0), 324)(owner);
        void *heap = field<HudVirtualQuery>(field<void *>(resource, 0), 52)(resource);
        unsigned text[5];
        cro_target_Battle_textconstruct_000260(text, 23, heap);
        cro_target_Battle_readname_0004e0(record, text);
        void *name = cro_target_Battle_textpane_0004e8(display->panel, display->participant_pane, 202, multi);
        cro_target_Battle_settext_0004f0(name, text, 10);
        cro_target_Battle_textdestroy_0004f8(text);
        void *gender_pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->gender_pane, multi);
        if (cro_target_Battle_gender_000508(record) == 0) {
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->male_animation, 1, 1);
            cro_target_Battle_visible_0004c0(display->layout, gender_pane, 1);
            __nop(); __nop();
        } else if (cro_target_Battle_gender_000508(record) == 1) {
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->female_animation, 1, 1);
            cro_target_Battle_visible_0004c0(display->layout, gender_pane, 1);
            __nop(); __nop();
        } else {
            cro_target_Battle_visible_0004c0(display->layout, gender_pane, 0);
        }
        unsigned level = cro_target_Battle_stat_0903c4(display->participant, 15);
        void *level_pane = cro_target_Battle_textpane_0004e8(display->panel, display->participant_pane, 206, multi);
        cro_target_Battle_formatgauge_07b63c(display, level_pane, 5, level, 3, 0);
        int health = cro_target_Battle_stat_0903c4(display->participant, 13);
        unsigned max_health = cro_target_Battle_stat_0903c4(display->participant, 14);
        cro_target_Battle_updategauge_07b4b4(display, max_health, health, static_cast<float>(health));
        display->target = health;
        display->value = health;
        if (display->progress_pane != 0xffffffff) {
            void *participant_record = display->participant->record;
            level = cro_target_Battle_stat_0903c4(display->participant, 15);
            unsigned form = cro_target_Battle_form_000510(participant_record);
            unsigned species = cro_target_Battle_species_0002a0(participant_record);
            cro_target_Battle_setspecies_000518(species, form);
            unsigned base = cro_target_Battle_experience_000520(Byte(level));
            unsigned next = cro_target_Battle_experience_000520(Byte(level+1));
            unsigned experience = cro_target_Battle_stat_0903c4(display->participant, 19);
            unsigned span = next-base;
            unsigned progress = span ? cro_target_Battle_divide_000528((experience-base)*100, span) : 0;
            display->progress = progress;
            display->max_progress = progress;
            void *pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->progress_pane, multi);
            void *picture = cro_target_Battle_picture_000530(display->panel, pane, 2, multi);
            field<float>(picture, 60) = static_cast<float>(display->progress * 94) * 0.01f;
            field<Byte>(picture, 68) |= 16;
        }
        unsigned status = cro_target_Battle_status_07ff34(display->participant);
        void *status_pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->status_pane, multi);
        if (status) {
            cro_target_Battle_visible_0004c0(display->layout, status_pane, 1);
            void *picture = cro_target_Battle_picture_000530(display->panel, status_pane, 361, multi);
            if (cro_target_Battle_fainted_07b488(display->participant)) {
                cro_target_Battle_fainticon_000538(&field<Byte>(display->icons, 64), picture);
                __nop(); __nop();
            } else {
                cro_target_Battle_statusicon_000540(&field<Byte>(display->icons, 64), status, picture);
            }
        } else {
            cro_target_Battle_visible_0004c0(display->layout, status_pane, 0);
            __nop(); __nop();
        }
        owner = display->owner;
        bool selected = false;
        if (!field<HudVirtualCheck>(field<void *>(owner, 0), 120)(owner)) {
            owner = display->owner;
            if (!field<HudVirtualSlotCheck>(field<void *>(owner, 0), 376)(owner, Byte(display->slot))) {
                owner = display->owner;
                selected = field<HudVirtualParticipantCheck>(field<void *>(owner, 0), 232)(owner, display->participant) != 0;
            }
        }
        void *indicator = cro_target_Battle_picture_000530(display->panel, display->participant_pane, display->indicator_pane, multi);
        cro_target_Battle_visible_0004c0(display->layout, indicator, selected);
        void *form_pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->form_pane, multi);
        if (cro_target_Battle_mega_000548(record)) {
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 1);
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->mega_animation, 1, 1);
            __nop(); __nop();
        } else if (cro_target_Battle_species_0002a0(record) == 383 && cro_target_Battle_form_000510(record) == 1) {
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 1);
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->alternate_animation, 1, 1);
            __nop(); __nop();
        } else if (cro_target_Battle_species_0002a0(record) == 382 && cro_target_Battle_form_000510(record) == 1) {
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 1);
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->form_animation, 1, 1);
            __nop(); __nop();
        } else
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 0);
    }
    field<Byte>(display->owner, 699) = 1;
}

// CRO file offset 0x29658. Schedule and finish the two participant HUD resource loads.
extern "C" void battle_load_participant_hud_resources(HudLoader *loader)
{
    switch (loader->phase) {
    case 0: {
        __nop();
        void *system = cro_target_Battle_system_000558();
        void *task = cro_target_Battle_task_000560(system, 2);
        if (task && field<unsigned>(task, 4))
            return;
        ++loader->phase;
    }
    // fall through
    case 1: {
        __nop();
        void *context = cro_target_Battle_context_000568();
        cro_target_Battle_prepare_000570(field<void *>(field<void *>(context, 36), 216));
        unsigned paths[2];
        paths[0] = cro_address_Battle_029880[0];
        paths[1] = cro_address_Battle_029880[1];
        for (unsigned i = 0; i < 2; ++i) {
            HudArchiveRequest request;
            request.path = paths[i];
            request.type = 16;
            request.buffer = &loader->resources[i];
            request.flags = 0;
            request.length = &loader->sizes[i];
            request.heap = 0;
            request.alignment = 4;
            request.allocator = 0;
            request.auxiliary = 0;
            request.asynchronous = 0;
            request.reserved40 = 0;
            request.reserved44 = 0;
            request.reserved48 = 0;
            request.heap = cro_target_Battle_heap_000578(9);
            request.alignment = 4096;
            void *heap = cro_target_Battle_heap_000578(9);
            request.allocator = field<HudVirtualQuery>(field<void *>(heap, 0), 52)(heap);
            request.asynchronous = 1;
            cro_target_Battle_request_000580(field<void *>(loader->owner, 12), &request);
        }
        ++loader->phase;
    }
    // fall through
    case 2: {
        for (unsigned i = 0; i < 2; ++i)
            if (!cro_target_Battle_poll_000588(field<void *>(loader->owner, 12), &loader->resources[i]))
                return;
        void *decoder = cro_target_Battle_decoder_000590();
        for (unsigned i = 0; i < 2; ++i) {
            void *resource = cro_target_Battle_create_000598(decoder, loader->resources[i], loader->sizes[i], 0, 1);
            void *owner = loader->owner;
            void *list = field<HudVirtualQuery>(field<void *>(owner, 0), 68)(owner);
            if (!field<unsigned>(list, 24))
                cro_target_Battle_assert_0001b8(0, 0, 0);
            unsigned count = field<unsigned>(list, 24);
            void **entries = field<void **>(list, 20);
            unsigned slot = 0;
            while (slot < count && entries[slot])
                ++slot;
            if (slot < count)
                entries[slot] = resource;
            else
                cro_target_Battle_assert_0001b8(0, 0, 0);
        }
        ++loader->phase;
        break;
    }
    }
}


extern "C" void battle_branch_order_refresh_participant_hud(HudDisplay *display)
{
    void *record = cro_target_Battle_participantrecord_07b618(display->participant);
    void *multi = cro_target_Battle_panel_0004d8(display->layout, display->layout_index);
    if (record) {
        void *owner = display->owner;
        void *resource = field<HudVirtualQuery>(field<void *>(owner, 0), 324)(owner);
        void *heap = field<HudVirtualQuery>(field<void *>(resource, 0), 52)(resource);
        unsigned text[5];
        cro_target_Battle_textconstruct_000260(text, 23, heap);
        cro_target_Battle_readname_0004e0(record, text);
        void *name = cro_target_Battle_textpane_0004e8(display->panel, display->participant_pane, 202, multi);
        cro_target_Battle_settext_0004f0(name, text, 10);
        cro_target_Battle_textdestroy_0004f8(text);
        void *gender_pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->gender_pane, multi);
        if (cro_target_Battle_gender_000508(record) == 0) {
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->male_animation, 1, 1);
            cro_target_Battle_visible_0004c0(display->layout, gender_pane, 1);
            __nop(); __nop();
        } else if (!(cro_target_Battle_gender_000508(record) == 1)) {
            cro_target_Battle_visible_0004c0(display->layout, gender_pane, 0);
        } else {
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->female_animation, 1, 1);
            cro_target_Battle_visible_0004c0(display->layout, gender_pane, 1);
            __nop(); __nop();
        }
        unsigned level = cro_target_Battle_stat_0903c4(display->participant, 15);
        void *level_pane = cro_target_Battle_textpane_0004e8(display->panel, display->participant_pane, 206, multi);
        cro_target_Battle_formatgauge_07b63c(display, level_pane, 5, level, 3, 0);
        int health = cro_target_Battle_stat_0903c4(display->participant, 13);
        unsigned max_health = cro_target_Battle_stat_0903c4(display->participant, 14);
        cro_target_Battle_updategauge_07b4b4(display, max_health, health, static_cast<float>(health));
        display->target = health;
        display->value = health;
        if (display->progress_pane != 0xffffffff) {
            void *participant_record = display->participant->record;
            level = cro_target_Battle_stat_0903c4(display->participant, 15);
            unsigned form = cro_target_Battle_form_000510(participant_record);
            unsigned species = cro_target_Battle_species_0002a0(participant_record);
            cro_target_Battle_setspecies_000518(species, form);
            unsigned base = cro_target_Battle_experience_000520(Byte(level));
            unsigned next = cro_target_Battle_experience_000520(Byte(level+1));
            unsigned experience = cro_target_Battle_stat_0903c4(display->participant, 19);
            unsigned span = next-base;
            unsigned progress = span ? cro_target_Battle_divide_000528((experience-base)*100, span) : 0;
            display->progress = progress;
            display->max_progress = progress;
            void *pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->progress_pane, multi);
            void *picture = cro_target_Battle_picture_000530(display->panel, pane, 2, multi);
            field<float>(picture, 60) = static_cast<float>(display->progress * 94) * 0.01f;
            field<Byte>(picture, 68) |= 16;
        }
        unsigned status = cro_target_Battle_status_07ff34(display->participant);
        void *status_pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->status_pane, multi);
        if (status) {
            cro_target_Battle_visible_0004c0(display->layout, status_pane, 1);
            void *picture = cro_target_Battle_picture_000530(display->panel, status_pane, 361, multi);
            if (cro_target_Battle_fainted_07b488(display->participant)) {
                cro_target_Battle_fainticon_000538(&field<Byte>(display->icons, 64), picture);
                __nop(); __nop();
            } else {
                cro_target_Battle_statusicon_000540(&field<Byte>(display->icons, 64), status, picture);
            }
        } else {
            cro_target_Battle_visible_0004c0(display->layout, status_pane, 0);
            __nop(); __nop();
        }
        owner = display->owner;
        bool selected = false;
        if (!field<HudVirtualCheck>(field<void *>(owner, 0), 120)(owner)) {
            owner = display->owner;
            if (!field<HudVirtualSlotCheck>(field<void *>(owner, 0), 376)(owner, Byte(display->slot))) {
                owner = display->owner;
                selected = field<HudVirtualParticipantCheck>(field<void *>(owner, 0), 232)(owner, display->participant) != 0;
            }
        }
        void *indicator = cro_target_Battle_picture_000530(display->panel, display->participant_pane, display->indicator_pane, multi);
        cro_target_Battle_visible_0004c0(display->layout, indicator, selected);
        void *form_pane = cro_target_Battle_partspane_000500(display->panel, display->participant_pane, display->form_pane, multi);
        if (cro_target_Battle_mega_000548(record)) {
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 1);
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->mega_animation, 1, 1);
            __nop(); __nop();
        } else if (cro_target_Battle_species_0002a0(record) == 383 && cro_target_Battle_form_000510(record) == 1) {
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 1);
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->alternate_animation, 1, 1);
            __nop(); __nop();
        } else if (cro_target_Battle_species_0002a0(record) == 382 && cro_target_Battle_form_000510(record) == 1) {
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 1);
            cro_target_Battle_animation_0004c8(display->layout, display->layout_index, display->form_animation, 1, 1);
            __nop(); __nop();
        } else
            cro_target_Battle_visible_0004c0(display->layout, form_pane, 0);
    }
    field<Byte>(display->owner, 699) = 1;
}
