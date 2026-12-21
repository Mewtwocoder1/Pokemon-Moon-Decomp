#include "battle_scene_intro_phases_armcc.cpp"

// CRO file offset 0x33538. battle_poll_intro_phases source with original operation scheduling.
extern "C" unsigned battle_refine_033538_field_access(void *scene)
{
    if(cro_address_Battle_0344ec!=94) cro_address_Battle_0344ec=94;
    if(method<ValueQuery>(scene,292)(scene)) return cro_target_Battle_alternateintro_038cc8(scene);
    int actorCount=2;
    if(method<ValueQuery>(scene,124)(scene)==1 || method<ValueQuery>(scene,124)(scene)==2)
        actorCount=4;
    switch(field<volatile unsigned>(scene,480)) {
    case 0: {
        ArchiveRequest request;
        setRequest(request,scene,87);
        cro_target_Battle_requestarchive_000728(field<void *>(scene,12),&request);
        request.id=136;
        cro_target_Battle_requestarchive_000728(field<void *>(scene,12),&request);
        request.id=88;
        cro_target_Battle_requestarchive_000728(field<void *>(scene,12),&request);
        setRequest(request,scene,unsigned(-1));
        request.id=97;
        cro_target_Battle_requestarchive_000728(field<void *>(scene,12),&request);
        request.id=cro_target_Battle_getarchiveid_0008a8(10);
        cro_target_Battle_requestarchive_000728(field<void *>(scene,12),&request);
        ++field<volatile unsigned>(scene,480);
    }
    case 1:
        if(!cro_target_Battle_pollarchive_000730(field<void *>(scene,12),87)) return 0;
        if(!cro_target_Battle_pollarchive_000730(field<void *>(scene,12),88)) return 0;
        if(!cro_target_Battle_pollarchive_000730(field<void *>(scene,12),97)) return 0;
        if(!cro_target_Battle_pollarchive_000730(field<void *>(scene,12),136)) return 0;
        if(!cro_target_Battle_pollarchive_000730(field<void *>(scene,12),cro_target_Battle_getarchiveid_0008a8(10))) return 0;
        ++field<volatile unsigned>(scene,480);
    case 2:
        if(!cro_target_Battle_worldready_0789b4(field<void *>(scene,176))) return 0;
        if(field<void *>(scene,4)) {
            void *second=method<PointerQuery>(scene,308)(scene);
            void *first=method<PointerQuery>(scene,308)(scene);
            cro_target_Battle_initializearchive_0abe14(field<void *>(scene,12),first,second);
        }
        ++field<volatile unsigned>(scene,480);
    case 3:
        if(field<void *>(scene,4)) {
            if(!cro_target_Battle_archiveprepared_0ac258(field<void *>(scene,12))) return 0;
            ++field<volatile unsigned>(scene,480);
            void *heap=method<PointerQuery>(scene,308)(scene);
            cro_target_Battle_finisharchive_0abb5c(field<void *>(scene,12),heap);
        } else ++field<volatile unsigned>(scene,480);
    case 4:
        if(!cro_target_Battle_viewready_0b0880(field<void *>(scene,216))) return 0;
        ++field<volatile unsigned>(scene,480);
    case 5: {
        if(!cro_target_Battle_backgroundready_0008b0(field<void *>(scene,188))) return 0;
        if(!cro_target_Battle_graphicsready_0008b8(field<void *>(scene,192))) return 0;
        cro_target_Battle_preparegraphics_0008c0(field<void *>(scene,192),field<void *>(scene,100),1,0);
        field<Queue *>(scene,516)=newQueue(scene);
        field<Queue *>(scene,520)=newQueue(scene);
        field<Queue *>(scene,524)=newQueue(scene);
        enqueueScene(scene,516,16,cro_target_Battle_constructinitial_049adc);
        void *object=cro_target_Battle_allocate_000210(20,allocator(scene));
        if(object) object=cro_target_Battle_constructtext_046220(object,scene,static_cast<Byte *>(scene)+704,static_cast<Byte *>(scene)+708);
        cro_target_Battle_enqueue_078500(field<Queue *>(scene,516),&object);
        enqueueActor(scene,524,20,cro_target_Battle_constructactor_0784e0,240,0);
        enqueueActor(scene,520,20,cro_target_Battle_constructactor_0784e0,244,1);
        if(actorCount>2) {
            enqueueActor(scene,524,20,cro_target_Battle_constructactor_0784e0,248,2);
            enqueueActor(scene,524,20,cro_target_Battle_constructactor_0784e0,252,3);
        }
        if(method<ValueQuery>(scene,120)(scene)) {
            enqueueActor(scene,524,20,cro_target_Battle_constructprimary_0784c0,256,0);
            enqueueActor(scene,524,20,cro_target_Battle_constructprimary_0784c0,264,2);
        } else {
            enqueueActor(scene,524,20,cro_target_Battle_constructsecondary_0782d8,256,0);
            enqueueActor(scene,524,20,cro_target_Battle_constructsecondary_0782d8,264,2);
        }
        enqueueActor(scene,520,20,cro_target_Battle_constructprimary_0784c0,260,1);
        enqueueActor(scene,520,20,cro_target_Battle_constructprimary_0784c0,268,3);
        enqueueScene(scene,520,16,cro_target_Battle_constructcallback_028128);
        enqueueActor(scene,520,24,cro_target_Battle_constructauxiliary_07849c,352,0);
        enqueueActor(scene,520,24,cro_target_Battle_constructauxiliary_07849c,356,1);
        enqueueActor(scene,520,24,cro_target_Battle_constructauxiliary_07849c,360,2);
        object=cro_target_Battle_allocate_000210(20,allocator(scene));
        if(object) object=cro_target_Battle_constructvector_053188(object,scene,static_cast<Byte *>(scene)+440,4);
        cro_target_Battle_enqueue_078500(field<Queue *>(scene,520),&object);
        enqueueScene(scene,524,36,cro_target_Battle_constructstate_0298a0);
        enqueueScene(scene,524,12,cro_target_Battle_constructeffect_045c78);
        unsigned flag=0;
        if(method<PointerQuery>(scene,40)(scene))
            flag=field<volatile Byte>(method<PointerQuery>(scene,40)(scene),14);
        field<volatile Byte>(scene,368)=flag;
        enqueueScene(scene,520,20,cro_target_Battle_constructfinal_0432ac);
        ++field<volatile unsigned>(scene,480);
    }
    case 6:
        cro_target_Battle_startqueue_078450(scene,0);
        ++field<volatile unsigned>(scene,480);
    case 7:
        cro_target_Battle_updatequeue_078410(scene,0);
        if(!cro_target_Battle_pollqueue_0783c4(scene,0)) return 0;
        cro_target_Battle_finishqueue_0782f8(scene,0);
        ++field<volatile unsigned>(scene,480);
    case 8:
        cro_target_Battle_startqueue_078450(scene,1);
        ++field<volatile unsigned>(scene,480);
    case 9:
        cro_target_Battle_updatequeue_078410(scene,1);
        if(!cro_target_Battle_pollqueue_0783c4(scene,1)) return 0;
        cro_target_Battle_finishqueue_0782f8(scene,1);
        if(method<ValueQuery>(scene,276)(scene)) field<volatile unsigned>(scene,480)=38;
        else if(method<ValueQuery>(scene,280)(scene)) field<volatile unsigned>(scene,480)=38;
        else if(method<ValueQuery>(scene,124)(scene)==2) field<volatile unsigned>(scene,480)=25;
        else if(method<ValueQuery>(scene,120)(scene)==0) field<volatile unsigned>(scene,480)=20;
        else if(method<ValueQuery>(scene,120)(scene)==3 || method<IndexedQuery>(scene,92)(scene,1)) field<volatile unsigned>(scene,480)=31;
        else field<volatile unsigned>(scene,480)=11;
        return 0;
    case 10:
        cro_target_Battle_fade_0008c8(cro_target_Battle_fademanager_000558(),4,1,2);
        return 1;

    case 31:
        field<volatile Byte>(scene,667)=1;
        cro_target_Battle_resetview_078664(scene);
        field<volatile Byte>(scene,534)=1;
        field<volatile Byte>(scene,535)=3;
        field<volatile unsigned>(scene,552)=3;
        field<volatile unsigned>(scene,548)=1;
        field<volatile unsigned>(scene,556)=participantResource(scene,1);
        if(method<IndexedPointerQuery>(scene,44)(scene,3)) field<volatile unsigned>(scene,560)=participantResource(scene,3);
        if(method<ValueQuery>(scene,140)(scene)) cro_target_Battle_requestmessage_0782a8(scene,0x441);
        else cro_target_Battle_requestmessage_0782a8(scene,1088);
        ++field<volatile unsigned>(scene,480);
    case 32:
        cro_target_Battle_pollmessage_078044(scene,0);
        if(field<volatile Byte>(scene,500)) return 0;
        ++field<volatile unsigned>(scene,480);
    case 33:
        cro_target_Battle_updateactors_077fc8(scene,2);
        if(!cro_target_Battle_pollmessage_078044(scene,1)) return 0;
        if(!cro_target_Battle_pollqueue_0783c4(scene,2)) return 0;
        cro_target_Battle_finishqueue_0782f8(scene,2);
        ++field<volatile unsigned>(scene,480);
    case 34:
        cro_target_Battle_resetview_078664(scene);
        if(method<ValueQuery>(scene,156)(scene)!=0 && method<ValueQuery>(scene,156)(scene)!=2) {
            initializePair(scene,0,2);
            requestFirstPairMessage(scene);
        } else {
            initializePair(scene,1,3);
            requestSecondPairMessage(scene);
        }
        ++field<volatile unsigned>(scene,480);
    case 35:
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        ++field<volatile unsigned>(scene,480);
    case 36:
        cro_target_Battle_resetview_078664(scene);
        if(method<ValueQuery>(scene,156)(scene)!=0 && method<ValueQuery>(scene,156)(scene)!=2) {
            initializePair(scene,1,3);
            requestSecondPairMessage(scene);
        } else {
            initializePair(scene,0,2);
            requestFirstPairMessage(scene);
        }
        ++field<volatile unsigned>(scene,480);
    case 37:
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        cro_target_Battle_finishview_077e28(scene,0);
        cro_target_Battle_fade_0008c8(cro_target_Battle_fademanager_000558(),0,1,2);
        field<volatile unsigned>(scene,480)=40;
        return 0;

    case 11: {
        field<volatile Byte>(scene,668)=1;
        cro_target_Battle_resetview_078664(scene);
        field<volatile Byte>(scene,534)=1;
        field<volatile Byte>(scene,535)=3;
        field<volatile unsigned>(scene,548)=1;
        field<volatile unsigned>(scene,556)=participantResource(scene,1);
        unsigned message=introMessage(scene);
        if(message==1063 || message==1065 || message==1066 || message==1067) {
            cro_target_Battle_requestmessage_0782a8(scene,1072);
            ++field<volatile unsigned>(scene,480);
        } else if(message==1068 || message==1069 || message==1070) {
            cro_target_Battle_requestmessage_0782a8(scene,0x431);
            ++field<volatile unsigned>(scene,480);
        } else field<volatile unsigned>(scene,480)=13;
        return 0;
    }
    case 12:
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        ++field<volatile unsigned>(scene,480);
    case 13:
        if(method<IndexedQuery>(scene,152)(scene,3)) {
            field<volatile unsigned>(scene,552)=3;
            field<volatile unsigned>(scene,560)=participantResource(scene,3);
            unsigned first=field<volatile Half>(field<void *>(scene,260),784);
            unsigned second=field<volatile Half>(field<void *>(scene,268),784);
            if((first==28 || first==29) && (second==28 || second==29))
                cro_target_Battle_requestmessage_0782a8(scene,0x42a);
            else if((first==95 || first==96 || first==72) && (second==95 || second==96 || second==72))
                cro_target_Battle_requestmessage_0782a8(scene,0x42d);
            else if((first==183 || first==184) && (second==183 || second==184))
                cro_target_Battle_requestmessage_0782a8(scene,0x422);
            else cro_target_Battle_requestmessage_0782a8(scene,1056);
        } else cro_target_Battle_requestmessage_0782a8(scene,introMessage(scene));
        ++field<volatile unsigned>(scene,480);
    case 14:
        cro_target_Battle_pollmessage_078044(scene,1);
        if(field<volatile Byte>(scene,500)) return 0;
        ++field<volatile unsigned>(scene,480);
    case 15:
        cro_target_Battle_updateactors_077fc8(scene,2);
        if(!cro_target_Battle_pollmessage_078044(scene,1)) return 0;
        if(!cro_target_Battle_pollqueue_0783c4(scene,2)) return 0;
        cro_target_Battle_finishqueue_0782f8(scene,2);
        ++field<volatile unsigned>(scene,480);
    case 16:
        cro_target_Battle_resetview_078664(scene);
        field<volatile Byte>(scene,668)=0;
        field<volatile Byte>(scene,534)=1;
        field<volatile Byte>(scene,535)=3;
        field<volatile unsigned>(scene,548)=1;
        field<volatile unsigned>(scene,556)=participantResource(scene,1);
        if(method<IndexedQuery>(scene,152)(scene,3)) {
            field<volatile unsigned>(scene,552)=3;
            field<volatile unsigned>(scene,560)=participantResource(scene,3);
            cro_target_Battle_requestmessage_0782a8(scene,0x44d);
        } else if(method<ValueQuery>(scene,124)(scene)==1) {
            field<volatile unsigned>(scene,560)=participantResource(scene,3);
            cro_target_Battle_requestmessage_0782a8(scene,0x44c);
        } else {
            unsigned message=0x44b;
            unsigned id=Half(introMessage(scene));
            if(id==1059 || id==1060 || id==1061 || id==1062 || id==1063 || id==1064 ||
               id==1070 || id==1071 || id==1076 || id==1077 || id==1078 || id==1079 ||
               id==1080 || id==1081 || id==1082 || id==1083)
                message=0x46a;
            if(cro_target_Battle_usesvariant_0008d8(field<void *>(scene,244),6))
                message=message==0x44b?0x452:0x46b;
            cro_target_Battle_requestmessage_0782a8(scene,message);
        }
        ++field<volatile unsigned>(scene,480);
    case 17:
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        ++field<volatile unsigned>(scene,480);
    case 18:
        cro_target_Battle_resetview_078664(scene);
        field<volatile Byte>(scene,534)=0;
        field<volatile Byte>(scene,535)=2;
        field<volatile unsigned>(scene,548)=0;
        field<volatile unsigned>(scene,556)=participantResource(scene,0);
        if(method<IndexedQuery>(scene,152)(scene,2)) {
            field<volatile unsigned>(scene,552)=2;
            field<volatile unsigned>(scene,560)=participantResource(scene,2);
            cro_target_Battle_requestmessage_0782a8(scene,0x415);
        } else if(method<ValueQuery>(scene,124)(scene)==1) {
            field<volatile unsigned>(scene,560)=participantResource(scene,2);
            cro_target_Battle_requestmessage_0782a8(scene,0x414);
        } else if(cro_target_Battle_usesvariant_0008d8(field<void *>(scene,240),6))
            cro_target_Battle_requestmessage_0782a8(scene,0x416);
        else cro_target_Battle_requestmessage_0782a8(scene,0x413);
        ++field<volatile unsigned>(scene,480);
    case 19:
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        field<volatile unsigned>(scene,480)=40;
        return 0;
    case 20:
        cro_target_Battle_resetview_078664(scene);
        field<volatile Byte>(scene,534)=0;
        field<volatile Byte>(scene,535)=1;
        cro_target_Battle_requestmessage_0782a8(scene,introMessage(scene));
        ++field<volatile unsigned>(scene,480);
    case 21:
        cro_target_Battle_pollmessage_078044(scene,1);
        if(field<volatile Byte>(scene,500)) return 0;
        ++field<volatile unsigned>(scene,480);
    case 22:
        cro_target_Battle_updateactors_077fc8(scene,2);
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        if(!cro_target_Battle_pollqueue_0783c4(scene,2)) return 0;
        cro_target_Battle_finishqueue_0782f8(scene,2);
        ++field<volatile unsigned>(scene,480);
    case 23:
        cro_target_Battle_resetview_078664(scene);
        field<volatile Byte>(scene,534)=0;
        field<volatile Byte>(scene,535)=2;
        field<volatile unsigned>(scene,548)=0;
        field<volatile unsigned>(scene,556)=participantResource(scene,0);
        if(cro_target_Battle_usesvariant_0008d8(field<void *>(scene,240),6))
            cro_target_Battle_requestmessage_0782a8(scene,0x416);
        else cro_target_Battle_requestmessage_0782a8(scene,0x413);
        ++field<volatile unsigned>(scene,480);
    case 24:
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        field<volatile unsigned>(scene,480)=40;
        return 0;
    case 25:
        cro_target_Battle_resetview_078664(scene);
        cro_target_Battle_requestmessage_0782a8(scene,0x468);
        ++field<volatile unsigned>(scene,480);
    case 26:
        cro_target_Battle_updateactors_077fc8(scene,2);
        if(!cro_target_Battle_pollmessage_078044(scene,1)) return 0;
        if(!cro_target_Battle_pollqueue_0783c4(scene,2)) return 0;
        cro_target_Battle_finishqueue_0782f8(scene,2);
        field<volatile unsigned>(scene,480)=27;
        field<volatile unsigned>(scene,596)=0;
    case 27: {
        cro_target_Battle_resetview_078664(scene);
        field<volatile Byte>(scene,534)=method<PairQuery>(scene,176)(scene,Byte(field<volatile unsigned>(scene,596)),0);
        field<volatile unsigned>(scene,548)=method<PairQuery>(scene,176)(scene,Byte(field<volatile unsigned>(scene,596)),0);
        field<volatile unsigned>(scene,556)=participantResource(scene,field<volatile Byte>(scene,534));
        unsigned position=method<IndexedQuery>(scene,180)(scene,field<volatile Byte>(scene,534));
        if(method<IndexedQuery>(scene,172)(scene,position)) {
            if(cro_target_Battle_usesvariant_0008d8(field<void *>(scene,240+4*field<volatile Byte>(scene,534)),6))
                cro_target_Battle_requestmessage_0782a8(scene,0x451);
            else cro_target_Battle_requestmessage_0782a8(scene,0x44f);
        } else {
            if(cro_target_Battle_usesvariant_0008d8(field<void *>(scene,240+4*field<volatile Byte>(scene,534)),6))
                cro_target_Battle_requestmessage_0782a8(scene,1104);
            else cro_target_Battle_requestmessage_0782a8(scene,0x44e);
        }
        ++field<volatile unsigned>(scene,480);
    }
    case 28: {
        if(!cro_target_Battle_pollmessage_078044(scene,1)) return 0;
        int count=++field<volatile int>(scene,596);
        field<volatile unsigned>(scene,480)=count<4?27:29;
        return 0;
    }
    case 29:
        cro_target_Battle_resetview_078664(scene);
        cro_target_Battle_requestmessage_0782a8(scene,0x469);
        ++field<volatile unsigned>(scene,480);
    case 30:
        if(!cro_target_Battle_pollmessage_078044(scene,0)) return 0;
        field<volatile unsigned>(scene,596)=0;
        field<volatile unsigned>(scene,480)=40;
        return 0;

    case 38:
        ++field<volatile unsigned>(scene,480);
    case 39:
        cro_target_Battle_updateactors_077fc8(scene,2);
        if(!cro_target_Battle_pollqueue_0783c4(scene,2)) return 0;
        cro_target_Battle_finishqueue_0782f8(scene,2);
#pragma unroll(0)
        for(int i=0;i<actorCount;++i) {
            void *actor=field<void *>(scene,240+Byte(i)*4);
            method<FlagSetter>(actor,136)(actor,1);
        }
        cro_target_Battle_fade_0008c8(cro_target_Battle_fademanager_000558(),4,1,2);
        ++field<volatile unsigned>(scene,480);
    case 40:
        if(!cro_target_Battle_fadeready_0008e0(cro_target_Battle_fademanager_000558(),0)) return 0;
        if(!cro_target_Battle_fadeready_0008e0(cro_target_Battle_fademanager_000558(),1)) return 0;
        if(!cro_target_Battle_fadeready_0008e0(cro_target_Battle_fademanager_000558(),2)) return 0;
        cro_target_Battle_enableview_077dbc(scene,1);
        cro_target_Battle_finishview_077e28(scene,0);
        cro_target_Battle_finalizefirst_077d0c(field<void *>(scene,216));
        cro_target_Battle_finalizesecond_077c44(field<void *>(scene,216));
        cro_target_Battle_finalizethird_077c18(field<void *>(scene,216));
        cro_target_Battle_finalizefourth_0afc98(field<void *>(scene,216));
        destroyQueue(scene,516);
        destroyQueue(scene,520);
        destroyQueue(scene,524);
        ++field<volatile unsigned>(scene,480);
        return 0;
    case 41:
        ++field<volatile unsigned>(scene,480);
        return 0;
    case 42:
        return 1;
    default:
        return 0;
    }
}
