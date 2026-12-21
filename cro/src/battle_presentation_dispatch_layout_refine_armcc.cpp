#include "battle_presentation_dispatch_armcc.cpp"

// CRO file offset 0x4e0c8. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_presentation_material_settings_layout_fields_04e0c8(void *state,void *model,int override_color)
{
    ViewSettings view;
    __schedule_barrier();
    ModelSettings material;
    __schedule_barrier();
    view.count=0;view.hashes[0]=0;view.hashes[1]=0;view.hashes[2]=0;view.hashes[3]=0;
    __schedule_barrier();
    view.color.z=1;view.color.y=1;view.color.x=1;
    view.distance=0;view.opacity=0;view.scale=4;view.range=0.3f;
    material.count=0;material.hashes[0]=0;material.hashes[1]=0;material.hashes[2]=0;material.hashes[3]=0;
    material.opacity=1;material.scale=1;material.color.z=1;material.color.y=1;material.color.x=1;material.mode=512;
    void *config=field<void *>(model,256);
    if(config){
        view.color.x=field<float>(config,12);view.color.y=field<float>(config,16);view.color.z=field<float>(config,20);
        view.scale=field<float>(config,24);view.range=field<float>(config,28);
        view.distance=field<unsigned short>(config,36);view.opacity=field<float>(config,32);
        material.color.x=field<float>(config,40);material.color.y=field<float>(config,44);material.color.z=field<float>(config,48);
        material.scale=field<float>(config,52)*1.2f;material.opacity=field<float>(config,56);material.mode=field<unsigned short>(config,60);
    }else{
        view.color.z=0.4f;view.range=0.4f;material.color.z=0.4f;material.scale=1.2f;
        view.distance=2048;view.opacity=0.2f;material.mode=9024;
    }
    if(!override_color){
        if(method<Check>(field<void *>(state,132),284)(field<void *>(state,132))){
            view.color.x=1;material.color.x=1;
            view.color.y=0.6f;view.color.z=0.1f;material.color.y=0.6f;material.color.z=0.1f;
        }else{
            void *context=field<void *>(state,132);
            int index=method<Index>(context,164)(context,0);
            void *color=method<Find>(context,84)(context,index);
            if(color){
                material.color.x=field<float>(color,8)*(1.0f/255);
                material.color.y=field<float>(color,12)*(1.0f/255);
                material.color.z=field<float>(color,16)*(1.0f/255);
                view.color.x=field<float>(color,8)*(1.0f/255);
                view.color.y=field<float>(color,12)*(1.0f/255);
                view.color.z=field<float>(color,16)*(1.0f/255);
            }
        }
    }
    int size;
    const unsigned char *names=cro_target_Battle_names_001028(field<void *>(model,160),&size);
    if(names){
        unsigned count=size/32;
        for(unsigned i=0;i<count;++i){
            const unsigned char *name=names+32*i;
            if(*name){
                unsigned hash=0x01000193;
                while(*name)hash=hash*0x01000193^*name++;
                view.hashes[view.count++]=hash;
                material.hashes[material.count++]=hash;
            }
        }
    }
    void *heap=method<Query>(field<void *>(state,132),332)(field<void *>(state,132));
    cro_target_Battle_configure_001030(field<void *>(state,708),heap,field<void *>(field<void *>(model,160),4),&view);
    heap=method<Query>(field<void *>(state,132),332)(field<void *>(state,132));
    cro_target_Battle_configure_001038(field<void *>(state,712),heap,field<void *>(field<void *>(model,160),4),&material);
}
