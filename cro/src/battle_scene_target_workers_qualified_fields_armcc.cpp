#include "battle_scene_target_workers_armcc.cpp"

// CRO file offset 0x3b440.
extern "C" void battle_update_scene_actor_phase_volatile_scalar_fields(Byte *state)
{
    if (!state[510]) {
        cro_target_Battle_updatescenecontroller_07359c(field<void *>(state,176));
        return;
    }
    if (field<volatile int>(state,512)>0 && --field<volatile int>(state,512)<=0)
        cro_target_Battle_finishscenecountdown_077dbc(state,1);
    const unsigned zero=0;
    if (state[688]) {
        int channel;
        for (channel=0; channel<3; ++channel) {
            if (state[689+channel]) {
                unsigned slot=static_cast<Byte>(channel);
                if (state[692+channel]) {
                    if (!cro_target_Battle_pollscenechannel_0009f8(slot)) break;
                } else {
                    if (!cro_target_Battle_pollscenechannel_0009f8(slot)) break;
                }
            }
        }
        if (channel==3) {
            state[695]=zero;
            cro_target_Battle_notifychannelscomplete_0dbb98(method<PointerQuery>(state,64)(state));
            state[688]=zero;
            state[689]=zero;
            state[690]=zero;
            state[691]=zero;
        }
    }
    cro_target_Battle_updateactororder_07734c(state);
    cro_target_Battle_pollsceneactorcounter_03a0f8(state);
    if (!field<volatile unsigned>(state,648) && !(field<volatile unsigned>(state,652)&1) &&
        (!state[628] || field<volatile int>(state,632)>=0 || field<volatile int>(state,624)!=0)) {
        cro_target_Battle_updatemodel_02a888(field<void *>(state,184));
        cro_target_Battle_updatequeue_000a00(field<void *>(state,224),1);
        cro_target_Battle_updatecamera_03d5b8(field<void *>(state,180));
        cro_target_Battle_updatequeue_000a00(field<void *>(state,228),1);
    }
    cro_target_Battle_updatequeue_000a00(field<void *>(state,232),1);
    cro_target_Battle_updateactors_000a08(field<void *>(state,220),1);
    cro_target_Battle_updateviewcontroller_040308(field<void *>(state,176));
    unsigned parameters[3];
    typedef void (*ParameterQuery)(void *, unsigned *, unsigned *, unsigned *);
    method<ParameterQuery>(state,268)(state,&parameters[0],&parameters[1],&parameters[2]);
    cro_target_Battle_applyviewparameters_000a10(field<void *>(state,188),parameters[0],parameters[1],parameters[2]);
    cro_target_Battle_updateview_000a18(field<void *>(state,188));
    cro_target_Battle_updatescenepresentation_0b1dac(field<void *>(state,216));
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,240+4*index);
        if (actor) cro_target_Battle_updateactor_0465f8(actor);
    }
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,256+4*index);
        if (actor) cro_target_Battle_updateviewactor_03f57c(actor);
    }
    cro_target_Battle_updatescenestate_035c78(state);
    if (state[699]) {
        state[699]=zero;
        if (state[700] && !method<Query>(state,292)(state)) {
            for (int index=0; index<4; ++index) {
                Byte slot=index;
                if (!method<IndexedQuery>(state,376)(state,slot)) continue;
                void *actor=field<void *>(state,240+4*slot);
                if (!actor || !method<Query>(actor,160)(actor)) continue;
                if (cro_target_Battle_checkactorslot_0b2010(field<void *>(state,216),slot)) {
                    if (!field<volatile Byte>(actor,240)) {
                        field<volatile Byte>(actor,240)=1;
                        if (method<PointerQuery>(state,64)(state))
                            cro_target_Battle_notifyactorstate_0dba14(method<PointerQuery>(state,64)(state));
                    }
                } else if (field<volatile Byte>(actor,240)) {
                    field<volatile Byte>(actor,240)=zero;
                    if (method<PointerQuery>(state,64)(state))
                        method<PointerQuery>(state,64)(state);
                }
            }
        }
    }
    cro_target_Battle_pollviewmode_037dc4(state);
    cro_target_Battle_updateactorsummary_032e34(state);
    cro_target_Battle_updatesceneoverlay_000a20(field<void *>(state,148));
    for (int index=0; index<5; ++index)
        cro_target_Battle_setoverlaychannel_000a28(field<void *>(state,148),static_cast<Byte>(index),1,1,1.0f);
    cro_target_Battle_updatescenecontroller_07359c(field<void *>(state,176));
    if (field<void *>(state,772)) cro_target_Battle_updateeffect_000a30(field<void *>(state,772));
    for (int index=0; index<4; ++index) {
        void *actor=field<void *>(state,240+4*index);
        if (actor) cro_target_Battle_finalizeactor_0464e8(actor);
    }
}
