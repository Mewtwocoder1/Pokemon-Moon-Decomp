#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Pair)(void *,void *);
typedef int (*Index)(void *,int);
typedef void *(*Find)(void *,int);
struct Vector {float x,y,z;};
struct Matrix4 {union {float values[16];unsigned words[16];};};
struct Matrix3 {union {float values[12];unsigned words[12];};};
struct ViewSettings {Vector color;float scale,range,distance,opacity;unsigned count,hashes[4];};
struct ModelSettings {Vector color;float scale,opacity;unsigned mode,count,hashes[4];};
extern "C" int cro_target_Battle_length_000fe0(void *);
extern "C" void *cro_target_Battle_resource_000fe8(void *,int);
extern "C" void cro_target_Battle_bind_000ff0(void *,void *);
extern "C" void cro_target_Battle_bind_000fd8(void *,void *);
extern "C" void cro_target_Battle_bind_001000(void *,void *);
extern "C" void cro_target_Battle_unbind_001010(void *,void *);
extern "C" void cro_target_Battle_unbind_001008(void *,void *);
extern "C" void cro_target_Battle_unbind_001018(void *,void *);
extern "C" void cro_target_Battle_unbind_001020(void *,void *);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_model_000ff8(void *);
extern "C" void *cro_target_Battle_element_000880(void *,unsigned);
extern "C" void *cro_target_Battle_constructarray_000238(void *,const void *,int,int);
extern "C" void cro_target_Battle_camera_000cd8(void *,void *,Matrix4 *,Matrix3 *,Matrix4 *,Matrix3 *,float,float);
extern "C" int cro_target_Battle_present_000ba8(void *);
extern "C" const unsigned char *cro_target_Battle_names_001028(void *,int *);
extern "C" void cro_target_Battle_configure_001030(void *,void *,void *,ViewSettings *);
extern "C" void cro_target_Battle_configure_001038(void *,void *,void *,ModelSettings *);
extern "C" void cro_target_Battle_release_001040(void *,void *);
extern "C" void cro_target_Battle_release_001048(void *,void *);
extern "C" void cro_target_Battle_update_001050(void *,void *);
extern "C" void cro_target_Battle_update_001058(void *,void *);
extern "C" const unsigned char cro_address_Battle_04e058[],cro_address_Battle_04e05c[];
extern "C" void cro_target_Battle_prepare_001060(void *);
extern "C" void cro_target_Battle_configure_001068(void *,void *,float,float);
extern "C" void cro_target_Battle_configure_001070(void *,void *);
extern "C" void cro_target_Battle_configure_001078(void *,void *,int *);
extern "C" void cro_target_Battle_configure_001080(void *,void *,void *);
extern "C" void cro_target_Battle_configure_001088(void *,void *,void *);
extern "C" void *cro_target_Battle_identity_0717e4(void *);
extern "C" void *cro_target_Battle_identity_072bbc(void *);
extern "C" unsigned cro_target_Battle_width_000b20(void *,void *);
extern "C" unsigned cro_target_Battle_height_000b28(void *,void *);
extern "C" void *cro_target_Battle_display_000d58(void *,void *);
extern "C" void *cro_target_Battle_display_000d50(void *,void *);
extern "C" void *cro_target_Battle_acquire_001098(void *);
extern "C" void cro_target_Battle_projection_06d05c(Matrix4 *,int);
extern "C" void cro_target_Battle_view_072638(Matrix3 *,Vector *,Vector *,Vector *);
extern "C" void cro_target_Battle_texture_001090(void *,int,void *);
extern "C" void cro_target_Battle_sincos_000868(float *,float *,float);
extern "C" void cro_target_Battle_setup_0010a0(void *,void *,void *);
extern "C" void cro_target_Battle_setup_0010a8(void *,void *,int);
extern "C" unsigned char cro_address_Battle_04ecf0[],cro_address_Battle_04ecf4[];
extern "C" unsigned char cro_address_Battle_04e8f4[],cro_address_Battle_04e8f8[];
inline void copy_matrix4(Matrix4 &out,const Matrix4 &in)
{
    out.words[0]=in.words[0];out.words[1]=in.words[1];out.words[2]=in.words[2];out.words[3]=in.words[3];
    out.words[4]=in.words[4];out.words[5]=in.words[5];out.words[6]=in.words[6];out.words[7]=in.words[7];
    out.words[8]=in.words[8];out.words[9]=in.words[9];out.words[10]=in.words[10];out.words[11]=in.words[11];
    out.words[12]=in.words[12];out.words[13]=in.words[13];out.words[14]=in.words[14];out.words[15]=in.words[15];
}
inline void copy_matrix3(Matrix3 &out,const Matrix3 &in)
{
    out.words[0]=in.words[0];out.words[1]=in.words[1];out.words[2]=in.words[2];out.words[3]=in.words[3];
    out.words[4]=in.words[4];out.words[5]=in.words[5];out.words[6]=in.words[6];out.words[7]=in.words[7];
    out.words[8]=in.words[8];out.words[9]=in.words[9];out.words[10]=in.words[10];out.words[11]=in.words[11];
}
// Batch source.
// CRO file offset 0x4d574. Select presentation resource manager.
extern "C" void *battle_presentation_select_manager(void *state)
{
    if(field<unsigned char>(state,716)==1&&field<unsigned char>(state,717)==1)return field<void *>(state,668);
    int length=cro_target_Battle_length_000fe0(field<void *>(field<void *>(state,132),192));
    int index=field<int>(state,136);
    if(index<length)return cro_target_Battle_resource_000fe8(field<void *>(field<void *>(state,132),192),index);
    switch(index-length){
    case 0:return field<void *>(field<void *>(field<void *>(state,132),188),60);
    case 1:return 0;
    case 2:return field<void *>(field<void *>(field<void *>(state,132),188),56);
    case 3:return field<void *>(state,640);
    case 4:return field<void *>(state,676);
    case 5:return field<void *>(state,644);
    case 6:return field<void *>(state,652);
    case 7:return field<void *>(state,648);
    case 8:return field<void *>(state,672);
    case 9:return field<void *>(state,628);
    case 10:return field<void *>(state,612);
    case 11:return field<void *>(state,588);
    case 12:return field<void *>(state,624);
    case 13:return field<void *>(state,636);
    case 14:return field<void *>(state,708);
    case 15:return field<void *>(state,712);
    case 16:return field<void *>(state,592);
    case 17:if(field<int>(state,700)>0)return field<void *>(state,692);break;
    case 18:if(field<int>(state,700)>0)return field<void *>(state,696);break;
    case 19:return field<void *>(state,656);
    case 20:return field<void *>(state,632);
    case 21:return field<void *>(state,600);
    case 22:return field<void *>(state,604);
    case 23:return field<void *>(state,608);
    case 24:if(field<int>(state,688)>0)return field<void *>(state,680);break;
    case 25:if(field<int>(state,688)>0)return field<void *>(state,684);break;
    case 26:return field<void *>(state,664);
    case 27:return field<void *>(state,616);
    case 28:return field<void *>(state,660);
    case 29:return field<void *>(state,596);
    case 30:if(!field<unsigned char>(state,716))return field<void *>(state,668);break;
    }
    return 0;
}
// CRO file offset 0x4d900. Register presentation model by resource type.
extern "C" void battle_presentation_register_model(void *state,void *model,int type)
{
    switch(type){
    case 0:
        cro_target_Battle_bind_000ff0(field<void *>(state,624),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);
        break;
    case 1:
        field<unsigned char>(model,312)=160;
        cro_target_Battle_bind_000ff0(field<void *>(state,624),model);break;
    case 2:cro_target_Battle_bind_000ff0(field<void *>(state,664),model);break;
    case 3:cro_target_Battle_bind_000ff0(field<void *>(state,628),model);break;
    case 4:cro_target_Battle_bind_000ff0(field<void *>(state,632),model);break;
    case 5:cro_target_Battle_bind_000ff0(field<void *>(state,656),model);break;
    case 6:cro_target_Battle_bind_000ff0(field<void *>(state,660),model);break;
    case 7:
        cro_target_Battle_bind_000ff0(field<void *>(state,636),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);
        field<unsigned char>(model,312)=192;break;
    case 8:cro_target_Battle_bind_000ff0(field<void *>(state,640),model);break;
    case 9:cro_target_Battle_bind_000ff0(field<void *>(state,668),model);break;
    case 10:
        ++field<int>(state,688);cro_target_Battle_bind_001000(field<void *>(state,684),model);break;
    case 11:cro_target_Battle_bind_000ff0(field<void *>(state,672),model);break;
    case 12:
        cro_target_Battle_bind_000ff0(field<void *>(state,628),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);break;
    case 13:cro_target_Battle_bind_000ff0(field<void *>(state,644),model);break;
    case 96:cro_target_Battle_bind_000ff0(field<void *>(state,652),model);break;
    case 97:cro_target_Battle_bind_000ff0(field<void *>(state,648),model);break;
    case 98:cro_target_Battle_bind_000fd8(field<void *>(state,588),model);break;
    case 99:cro_target_Battle_bind_000ff0(field<void *>(state,676),model);break;
    case 100:cro_target_Battle_assert_000188(0,0,0,0);break;
    }
}
// CRO file offset 0x4daec. Unregister actor model resources.
extern "C" void battle_presentation_unregister_actor(void *state,void *model)
{
    cro_target_Battle_unbind_001010(field<void *>(state,624),field<void *>(model,4));
    cro_target_Battle_unbind_001008(field<void *>(state,588),field<void *>(model,4));
    if(field<void *>(model,4764))cro_target_Battle_unbind_001010(field<void *>(state,652),field<void *>(field<void *>(model,4764),4));
    if(cro_target_Battle_model_000ff8(model)){
        cro_target_Battle_unbind_001018(field<void *>(state,696),field<void *>(cro_target_Battle_model_000ff8(model),4));
        --field<int>(state,700);
    }
    for(unsigned i=0;i<32;++i){
        void *element=cro_target_Battle_element_000880(field<void *>(model,4592),i);
        if(element){
            void *manager=field<void *>(field<void *>(field<void *>(state,132),176),912);
            field<void *>(manager,360+4*field<int>(element,124))=0;
            cro_target_Battle_unbind_001020(manager,element);
            void *original=field<void *>(model,4592);
            field<void *>(original,360+4*field<int>(element,124))=element;
            method<Pair>(original,16)(original,element);
        }
    }
}
// CRO file offset 0x4dc1c. Unregister presentation model by resource type.
extern "C" void battle_presentation_unregister_model(void *state,void *model,int type)
{
    switch(type){
    case 0:
        cro_target_Battle_unbind_001010(field<void *>(state,624),model);
        cro_target_Battle_unbind_001008(field<void *>(state,588),model);break;
    case 1:cro_target_Battle_unbind_001010(field<void *>(state,624),model);break;
    case 2:cro_target_Battle_unbind_001010(field<void *>(state,664),model);break;
    case 3:cro_target_Battle_unbind_001010(field<void *>(state,628),model);break;
    case 4:cro_target_Battle_unbind_001010(field<void *>(state,632),model);break;
    case 5:cro_target_Battle_unbind_001010(field<void *>(state,656),model);break;
    case 6:cro_target_Battle_unbind_001010(field<void *>(state,660),model);break;
    case 7:
        cro_target_Battle_unbind_001010(field<void *>(state,636),model);
        cro_target_Battle_unbind_001008(field<void *>(state,588),model);break;
    case 8:cro_target_Battle_unbind_001010(field<void *>(state,640),model);break;
    case 9:cro_target_Battle_unbind_001010(field<void *>(state,668),model);break;
    case 10:
        --field<int>(state,688);
        cro_target_Battle_unbind_001018(field<void *>(state,684),model);break;
    case 11:cro_target_Battle_unbind_001010(field<void *>(state,672),model);break;
    case 12:
        cro_target_Battle_unbind_001010(field<void *>(state,628),model);
        cro_target_Battle_unbind_001008(field<void *>(state,588),model);break;
    case 13:cro_target_Battle_unbind_001010(field<void *>(state,644),model);break;
    case 96:cro_target_Battle_unbind_001010(field<void *>(state,652),model);break;
    case 97:cro_target_Battle_unbind_001010(field<void *>(state,648),model);break;
    case 98:cro_target_Battle_unbind_001008(field<void *>(state,588),model);break;
    case 99:cro_target_Battle_unbind_001010(field<void *>(state,676),model);break;
    case 100:cro_target_Battle_assert_000188(0,0,0,0);break;
    }
}
// CRO file offset 0x4de1c. Configure presentation camera matrices.
extern "C" void battle_presentation_camera_matrices(void *state,void *camera,void *config)
{
    Matrix4 projection[2];Matrix3 view[2];
    cro_target_Battle_constructarray_000238(projection,cro_address_Battle_04e058,64,2);
    cro_target_Battle_constructarray_000238(view,cro_address_Battle_04e05c,48,2);
    cro_target_Battle_camera_000cd8(camera,config,projection,view,&projection[1],&view[1],4,1);
    copy_matrix4(field<Matrix4>(state,140),projection[0]);
    copy_matrix3(field<Matrix3>(state,204),view[0]);
    copy_matrix4(field<Matrix4>(state,364),projection[0]);
    copy_matrix3(field<Matrix3>(state,428),view[0]);
}
// CRO file offset 0x4e068. Register presentation part models.
extern "C" void battle_presentation_register_parts(void *state,void *model)
{
    for(unsigned i=0;i<14;++i){
        void *part=static_cast<char *>(model)+216*static_cast<unsigned char>(i);
        if(cro_target_Battle_present_000ba8(static_cast<char *>(part)+276)&&field<void *>(part,280)){
            void *resource=field<void *>(part,280);
            cro_target_Battle_bind_000ff0(field<void *>(state,624),resource);
            cro_target_Battle_bind_000fd8(field<void *>(state,588),resource);
        }
    }
}
// CRO file offset 0x4e0c8. Configure presentation material settings.
extern "C" void battle_presentation_material_settings(void *state,void *model,int override_color)
{
    ViewSettings view;
    ModelSettings material;
    view.count=0;view.hashes[0]=0;view.hashes[1]=0;view.hashes[2]=0;view.hashes[3]=0;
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
// CRO file offset 0x4e410. Unregister presentation part materials.
extern "C" void battle_presentation_unregister_materials(void *state,void *model)
{
    for(unsigned i=0;i<14;++i){
        void *part=static_cast<char *>(model)+216*static_cast<unsigned char>(i);
        if(cro_target_Battle_present_000ba8(static_cast<char *>(part)+276)&&field<void *>(part,280))
            cro_target_Battle_unbind_001008(field<void *>(state,588),field<void *>(part,280));
    }
}
// CRO file offset 0x4e45c. Unregister presentation part models.
extern "C" void battle_presentation_unregister_parts(void *state,void *model)
{
    for(unsigned i=0;i<14;++i){
        void *part=static_cast<char *>(model)+216*static_cast<unsigned char>(i);
        if(cro_target_Battle_present_000ba8(static_cast<char *>(part)+276)&&field<void *>(part,280)){
            void *resource=field<void *>(part,280);
            cro_target_Battle_unbind_001010(field<void *>(state,624),resource);
            cro_target_Battle_unbind_001008(field<void *>(state,588),resource);
        }
    }
}
// CRO file offset 0x4e4bc. Release presentation material settings.
extern "C" void battle_presentation_release_materials(void *state,void *model)
{
    cro_target_Battle_release_001040(field<void *>(state,708),field<void *>(field<void *>(model,160),4));
    cro_target_Battle_release_001048(field<void *>(state,712),field<void *>(field<void *>(model,160),4));
}
// CRO file offset 0x4e528. Configure presentation resource managers.
extern "C" void battle_presentation_configure_managers(void *state,void *,void *model,void *config)
{
    void *resource=field<void *>(field<void *>(state,132),100);
    cro_target_Battle_prepare_001060(field<void *>(state,588));
    cro_target_Battle_configure_001068(field<void *>(state,588),resource,512,256);
    cro_target_Battle_configure_001070(field<void *>(state,592),model);
    int request[3];request[0]=256;request[1]=8192;request[2]=16;
    cro_target_Battle_configure_001078(field<void *>(state,624),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,588),resource,request);
    request[0]=16;request[1]=512;
    cro_target_Battle_configure_001078(field<void *>(state,708),field<void *>(field<void *>(state,132),108),request);
    cro_target_Battle_configure_001080(field<void *>(state,708),field<void *>(field<void *>(state,132),108),config);
    cro_target_Battle_configure_001078(field<void *>(state,712),field<void *>(field<void *>(state,132),108),request);
    cro_target_Battle_configure_001088(field<void *>(state,712),field<void *>(field<void *>(state,132),108),config);
    request[0]=32;request[1]=512;
    cro_target_Battle_configure_001078(field<void *>(state,628),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,632),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,636),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,656),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,660),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,640),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,644),resource,request);
    request[0]=8;request[1]=256;
    cro_target_Battle_configure_001078(field<void *>(state,652),resource,request);
    request[0]=1;request[1]=4;
    cro_target_Battle_configure_001078(field<void *>(state,648),resource,request);
    request[2]=16;request[0]=16;request[1]=256;
    cro_target_Battle_configure_001078(field<void *>(state,664),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,668),resource,request);
    cro_target_Battle_configure_001078(field<void *>(state,672),resource,request);
    void *projection=static_cast<char *>(state)+140;
    field<void *>(field<void *>(state,664),108)=projection;
    field<void *>(field<void *>(state,668),108)=projection;
    field<void *>(field<void *>(state,672),108)=projection;
    field<void *>(field<void *>(state,616),12)=static_cast<char *>(state)+364;
    Matrix4 identity;
    Matrix3 view_identity;
    cro_target_Battle_identity_0717e4(&identity);
    cro_target_Battle_identity_072bbc(&view_identity);
    cro_target_Battle_width_000b20(field<void *>(cro_address_Battle_04e8f8,0),field<void *>(cro_address_Battle_04e8f4,0));
    cro_target_Battle_height_000b28(field<void *>(cro_address_Battle_04e8f8,0),field<void *>(cro_address_Battle_04e8f4,0));
    Matrix4 orthographic;
    cro_target_Battle_identity_0717e4(&orthographic);
    orthographic.values[1]=0;orthographic.values[2]=0;orthographic.values[4]=0;
    orthographic.values[6]=0;orthographic.values[8]=0;orthographic.values[9]=0;
    orthographic.values[12]=0;orthographic.values[13]=0;orthographic.values[0]=0.005f;orthographic.values[3]=-0.0f;
    orthographic.values[5]=1.0f/120;orthographic.values[7]=-0.0f;orthographic.values[10]=1.0f/480;orthographic.values[11]=1.0f/15;
    orthographic.values[14]=0;orthographic.values[15]=1;
    cro_target_Battle_projection_06d05c(&orthographic,1);
    copy_matrix4(field<Matrix4>(state,476),orthographic);
    Vector eye={0,0,0},target={0,0,-200},up={0,1,0};
    Matrix3 view;
    cro_target_Battle_view_072638(&view,&eye,&target,&up);
    copy_matrix3(field<Matrix3>(state,540),view);
    field<void *>(field<void *>(state,656),108)=static_cast<char *>(state)+476;
    field<void *>(field<void *>(state,660),108)=static_cast<char *>(state)+476;
    for(int i=0;i<2;++i)cro_target_Battle_texture_001090(field<void *>(state,592),i,field<void *>(field<void *>(state,588),148+4*i));
    void *display=cro_target_Battle_display_000d58(field<void *>(cro_address_Battle_04e8f8,0),field<void *>(cro_address_Battle_04e8f4,0));
    if(!field<int>(cro_address_Battle_04ecf0,0)){
        if(field<void *>(cro_address_Battle_04ecf4,0))cro_target_Battle_assert_000188(0,0,0,0);
        if(!resource)cro_target_Battle_assert_000188(0,0,0,0);
        field<void *>(cro_address_Battle_04ecf4,0)=resource;
    }
    ++field<int>(cro_address_Battle_04ecf0,0);
    display=cro_target_Battle_acquire_001098(display);
    --field<int>(cro_address_Battle_04ecf0,0);
    if(!field<int>(cro_address_Battle_04ecf0,0))field<void *>(cro_address_Battle_04ecf4,0)=0;
    if(field<int>(cro_address_Battle_04ecf0,0)<0)cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,704)=display;
    cro_target_Battle_texture_001090(field<void *>(state,592),1,display);
    int small_request[3]={1,4,16};
    cro_target_Battle_configure_001078(field<void *>(state,676),resource,small_request);
    cro_target_Battle_identity_0717e4(&identity);
    cro_target_Battle_identity_072bbc(&view_identity);
    unsigned width=cro_target_Battle_width_000b20(field<void *>(cro_address_Battle_04e8f8,0),field<void *>(cro_address_Battle_04e8f4,0));
    unsigned height=cro_target_Battle_height_000b28(field<void *>(cro_address_Battle_04e8f8,0),field<void *>(cro_address_Battle_04e8f4,0));
    float aspect=static_cast<float>(width)/static_cast<float>(height);
    Matrix4 perspective;
    cro_target_Battle_identity_0717e4(&perspective);
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,10.666666984558105f);
    float cotangent=cosine/sine;
    perspective.values[1]=0;perspective.values[2]=0;perspective.values[3]=0;perspective.values[4]=0;
    perspective.values[6]=0;perspective.values[7]=0;perspective.values[8]=0;perspective.values[9]=0;
    perspective.values[12]=0;perspective.values[13]=0;perspective.values[14]=-1;perspective.values[15]=0;
    perspective.values[0]=cotangent/aspect;perspective.values[5]=cotangent;
    perspective.values[10]=1.0009775161743164f;perspective.values[11]=1.0009775161743164f;
    cro_target_Battle_projection_06d05c(&perspective,0);
    copy_matrix4(field<Matrix4>(state,252),perspective);
    eye.x=0;eye.y=0;eye.z=0;target.x=0;target.y=0;target.z=200;up.x=0;up.y=1;up.z=0;
    cro_target_Battle_view_072638(&view,&eye,&target,&up);
    copy_matrix3(field<Matrix3>(state,316),view);
    field<void *>(field<void *>(state,676),108)=static_cast<char *>(state)+252;
    display=cro_target_Battle_display_000d50(field<void *>(cro_address_Battle_04e8f8,0),field<void *>(cro_address_Battle_04e8f4,0));
    cro_target_Battle_setup_0010a0(field<void *>(state,680),resource,display);
    int final_request[3]={4,16,16};
    cro_target_Battle_configure_001078(field<void *>(state,684),resource,final_request);
    cro_target_Battle_setup_0010a8(field<void *>(state,684),resource,4);
    field<void *>(field<void *>(state,684),112)=field<void *>(field<void *>(state,680),8);
    field<int>(state,688)=0;
    cro_target_Battle_setup_0010a0(field<void *>(state,692),resource,display);
    cro_target_Battle_configure_001078(field<void *>(state,696),resource,final_request);
    cro_target_Battle_setup_0010a8(field<void *>(state,696),resource,4);
    field<void *>(field<void *>(state,696),112)=field<void *>(field<void *>(state,692),8);
    field<int>(state,700)=0;
}


extern "C" void battle_ordered_presentation_material_settings(void *incoming_state, void *incoming_model, int incoming_override_color)
{
    int override_color = incoming_override_color;
    __schedule_barrier();
    void *model = incoming_model;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    ViewSettings view;
    ModelSettings material;
    view.count=0;view.hashes[0]=0;view.hashes[1]=0;view.hashes[2]=0;view.hashes[3]=0;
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

extern "C" void battle_ordered_presentation_register_model(void *incoming_state, void *incoming_model, int incoming_type)
{
    int type = incoming_type;
    __schedule_barrier();
    void *model = incoming_model;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    switch(type){
    case 0:
        cro_target_Battle_bind_000ff0(field<void *>(state,624),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);
        break;
    case 1:
        field<unsigned char>(model,312)=160;
        cro_target_Battle_bind_000ff0(field<void *>(state,624),model);break;
    case 2:cro_target_Battle_bind_000ff0(field<void *>(state,664),model);break;
    case 3:cro_target_Battle_bind_000ff0(field<void *>(state,628),model);break;
    case 4:cro_target_Battle_bind_000ff0(field<void *>(state,632),model);break;
    case 5:cro_target_Battle_bind_000ff0(field<void *>(state,656),model);break;
    case 6:cro_target_Battle_bind_000ff0(field<void *>(state,660),model);break;
    case 7:
        cro_target_Battle_bind_000ff0(field<void *>(state,636),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);
        field<unsigned char>(model,312)=192;break;
    case 8:cro_target_Battle_bind_000ff0(field<void *>(state,640),model);break;
    case 9:cro_target_Battle_bind_000ff0(field<void *>(state,668),model);break;
    case 10:
        ++field<int>(state,688);cro_target_Battle_bind_001000(field<void *>(state,684),model);break;
    case 11:cro_target_Battle_bind_000ff0(field<void *>(state,672),model);break;
    case 12:
        cro_target_Battle_bind_000ff0(field<void *>(state,628),model);
        cro_target_Battle_bind_000fd8(field<void *>(state,588),model);break;
    case 13:cro_target_Battle_bind_000ff0(field<void *>(state,644),model);break;
    case 96:cro_target_Battle_bind_000ff0(field<void *>(state,652),model);break;
    case 97:cro_target_Battle_bind_000ff0(field<void *>(state,648),model);break;
    case 98:cro_target_Battle_bind_000fd8(field<void *>(state,588),model);break;
    case 99:cro_target_Battle_bind_000ff0(field<void *>(state,676),model);break;
    case 100:cro_target_Battle_assert_000188(0,0,0,0);break;
    }
}


extern "C" void battle_volatile_fields_presentation_configure_managers(void *state,void *,void *model,void *config)
{
    void *resource=field<void *>(field<void * volatile>(state,132),100);
    cro_target_Battle_prepare_001060(field<void * volatile>(state,588));
    cro_target_Battle_configure_001068(field<void * volatile>(state,588),resource,512,256);
    cro_target_Battle_configure_001070(field<void * volatile>(state,592),model);
    int request[3];request[0]=256;request[1]=8192;request[2]=16;
    cro_target_Battle_configure_001078(field<void * volatile>(state,624),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,588),resource,request);
    request[0]=16;request[1]=512;
    cro_target_Battle_configure_001078(field<void * volatile>(state,708),field<void *>(field<void * volatile>(state,132),108),request);
    cro_target_Battle_configure_001080(field<void * volatile>(state,708),field<void *>(field<void * volatile>(state,132),108),config);
    cro_target_Battle_configure_001078(field<void * volatile>(state,712),field<void *>(field<void * volatile>(state,132),108),request);
    cro_target_Battle_configure_001088(field<void * volatile>(state,712),field<void *>(field<void * volatile>(state,132),108),config);
    request[0]=32;request[1]=512;
    cro_target_Battle_configure_001078(field<void * volatile>(state,628),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,632),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,636),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,656),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,660),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,640),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,644),resource,request);
    request[0]=8;request[1]=256;
    cro_target_Battle_configure_001078(field<void * volatile>(state,652),resource,request);
    request[0]=1;request[1]=4;
    cro_target_Battle_configure_001078(field<void * volatile>(state,648),resource,request);
    request[2]=16;request[0]=16;request[1]=256;
    cro_target_Battle_configure_001078(field<void * volatile>(state,664),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,668),resource,request);
    cro_target_Battle_configure_001078(field<void * volatile>(state,672),resource,request);
    void *projection=static_cast<char *>(state)+140;
    field<void *>(field<void * volatile>(state,664),108)=projection;
    field<void *>(field<void * volatile>(state,668),108)=projection;
    field<void *>(field<void * volatile>(state,672),108)=projection;
    field<void *>(field<void * volatile>(state,616),12)=static_cast<char *>(state)+364;
    Matrix4 identity;
    Matrix3 view_identity;
    cro_target_Battle_identity_0717e4(&identity);
    cro_target_Battle_identity_072bbc(&view_identity);
    cro_target_Battle_width_000b20(field<void * volatile>(cro_address_Battle_04e8f8,0),field<void * volatile>(cro_address_Battle_04e8f4,0));
    cro_target_Battle_height_000b28(field<void * volatile>(cro_address_Battle_04e8f8,0),field<void * volatile>(cro_address_Battle_04e8f4,0));
    Matrix4 orthographic;
    cro_target_Battle_identity_0717e4(&orthographic);
    orthographic.values[1]=0;orthographic.values[2]=0;orthographic.values[4]=0;
    orthographic.values[6]=0;orthographic.values[8]=0;orthographic.values[9]=0;
    orthographic.values[12]=0;orthographic.values[13]=0;orthographic.values[0]=0.005f;orthographic.values[3]=-0.0f;
    orthographic.values[5]=1.0f/120;orthographic.values[7]=-0.0f;orthographic.values[10]=1.0f/480;orthographic.values[11]=1.0f/15;
    orthographic.values[14]=0;orthographic.values[15]=1;
    cro_target_Battle_projection_06d05c(&orthographic,1);
    copy_matrix4(field<Matrix4>(state,476),orthographic);
    Vector eye={0,0,0},target={0,0,-200},up={0,1,0};
    Matrix3 view;
    cro_target_Battle_view_072638(&view,&eye,&target,&up);
    copy_matrix3(field<Matrix3>(state,540),view);
    field<void *>(field<void * volatile>(state,656),108)=static_cast<char *>(state)+476;
    field<void *>(field<void * volatile>(state,660),108)=static_cast<char *>(state)+476;
    for(int i=0;i<2;++i)cro_target_Battle_texture_001090(field<void * volatile>(state,592),i,field<void *>(field<void * volatile>(state,588),148+4*i));
    void *display=cro_target_Battle_display_000d58(field<void * volatile>(cro_address_Battle_04e8f8,0),field<void * volatile>(cro_address_Battle_04e8f4,0));
    if(!field<int volatile>(cro_address_Battle_04ecf0,0)){
        if(field<void * volatile>(cro_address_Battle_04ecf4,0))cro_target_Battle_assert_000188(0,0,0,0);
        if(!resource)cro_target_Battle_assert_000188(0,0,0,0);
        field<void * volatile>(cro_address_Battle_04ecf4,0)=resource;
    }
    ++field<int volatile>(cro_address_Battle_04ecf0,0);
    display=cro_target_Battle_acquire_001098(display);
    --field<int volatile>(cro_address_Battle_04ecf0,0);
    if(!field<int volatile>(cro_address_Battle_04ecf0,0))field<void * volatile>(cro_address_Battle_04ecf4,0)=0;
    if(field<int volatile>(cro_address_Battle_04ecf0,0)<0)cro_target_Battle_assert_000188(0,0,0,0);
    field<void * volatile>(state,704)=display;
    cro_target_Battle_texture_001090(field<void * volatile>(state,592),1,display);
    int small_request[3]={1,4,16};
    cro_target_Battle_configure_001078(field<void * volatile>(state,676),resource,small_request);
    cro_target_Battle_identity_0717e4(&identity);
    cro_target_Battle_identity_072bbc(&view_identity);
    unsigned width=cro_target_Battle_width_000b20(field<void * volatile>(cro_address_Battle_04e8f8,0),field<void * volatile>(cro_address_Battle_04e8f4,0));
    unsigned height=cro_target_Battle_height_000b28(field<void * volatile>(cro_address_Battle_04e8f8,0),field<void * volatile>(cro_address_Battle_04e8f4,0));
    float aspect=static_cast<float>(width)/static_cast<float>(height);
    Matrix4 perspective;
    cro_target_Battle_identity_0717e4(&perspective);
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,10.666666984558105f);
    float cotangent=cosine/sine;
    perspective.values[1]=0;perspective.values[2]=0;perspective.values[3]=0;perspective.values[4]=0;
    perspective.values[6]=0;perspective.values[7]=0;perspective.values[8]=0;perspective.values[9]=0;
    perspective.values[12]=0;perspective.values[13]=0;perspective.values[14]=-1;perspective.values[15]=0;
    perspective.values[0]=cotangent/aspect;perspective.values[5]=cotangent;
    perspective.values[10]=1.0009775161743164f;perspective.values[11]=1.0009775161743164f;
    cro_target_Battle_projection_06d05c(&perspective,0);
    copy_matrix4(field<Matrix4>(state,252),perspective);
    eye.x=0;eye.y=0;eye.z=0;target.x=0;target.y=0;target.z=200;up.x=0;up.y=1;up.z=0;
    cro_target_Battle_view_072638(&view,&eye,&target,&up);
    copy_matrix3(field<Matrix3>(state,316),view);
    field<void *>(field<void * volatile>(state,676),108)=static_cast<char *>(state)+252;
    display=cro_target_Battle_display_000d50(field<void * volatile>(cro_address_Battle_04e8f8,0),field<void * volatile>(cro_address_Battle_04e8f4,0));
    cro_target_Battle_setup_0010a0(field<void * volatile>(state,680),resource,display);
    int final_request[3]={4,16,16};
    cro_target_Battle_configure_001078(field<void * volatile>(state,684),resource,final_request);
    cro_target_Battle_setup_0010a8(field<void * volatile>(state,684),resource,4);
    field<void *>(field<void * volatile>(state,684),112)=field<void *>(field<void * volatile>(state,680),8);
    field<int volatile>(state,688)=0;
    cro_target_Battle_setup_0010a0(field<void * volatile>(state,692),resource,display);
    cro_target_Battle_configure_001078(field<void * volatile>(state,696),resource,final_request);
    cro_target_Battle_setup_0010a8(field<void * volatile>(state,696),resource,4);
    field<void *>(field<void * volatile>(state,696),112)=field<void *>(field<void * volatile>(state,692),8);
    field<int volatile>(state,700)=0;
}
