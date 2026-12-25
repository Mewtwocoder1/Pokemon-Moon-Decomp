#include "../../../sequence_player_imports.hpp"

#ifdef NON_MATCHING
#include "../../../leaf_fields.hpp"
using cro::field;

namespace {
struct ArchiveRequest {
    void *reserved_0;
    unsigned archive_id;
    unsigned member_id;
    uint8_t language;
    uint8_t alignment;
    uint8_t reserved_14[2];
    void **data;
    unsigned *size;
    void *reserved_24;
    void *heap_owner;
    unsigned buffer_alignment;
    void *heap;
    void *temporary_heap;
    uint8_t flag;
    uint8_t reserved_45[3];
    void *reserved_48;
    void *reserved_52;
    void *reserved_56;
};
typedef void *(*GetHeap)(void *);
}
extern "C" {
int cro_target_FieldRo_index_08776c(void *,unsigned);
unsigned cro_target_FieldRo_size_00022c(void *,unsigned);
bool cro_target_FieldRo_ready_0008ec(void *,unsigned);
bool cro_target_FieldRo_loaded_0008f4(void *,void **);
void cro_target_FieldRo_syncload_0011c4(void *,ArchiveRequest *);
void cro_target_FieldRo_asyncload_00075c(void *,ArchiveRequest *);
void cro_target_FieldRo_assert_0001fc(const char *,unsigned,int,const char *);
void *cro_target_FieldRo_context_00048c();
void cro_target_FieldRo_loaddata_060c5c(void *,unsigned,void *,bool);
void cro_target_FieldRo_attach_060358(void *,unsigned,void *);
}

template<unsigned Archive>
static __forceinline void request_animation(void *object,void *owner,unsigned member,void **data,unsigned *size,bool sync)
{
    ArchiveRequest request;
    request.language=255;
    request.reserved_0=0;
    request.alignment=16;
    request.heap=0;
    request.size=0;
    request.reserved_24=0;
    request.buffer_alignment=4;
    request.reserved_48=0;
    request.reserved_56=0;
    request.temporary_heap=0;
    request.flag=0;
    request.reserved_52=0;
    request.data=data;
    request.heap_owner=owner;
    request.archive_id=Archive;
    request.member_id=member;
    request.heap=field<GetHeap>(field<void *>(owner,0),52)(owner);
    request.temporary_heap=field<GetHeap>(field<void *>(owner,0),52)(owner);
    request.size=size;
    request.buffer_alignment=128;
    if (sync)
        cro_target_FieldRo_syncload_0011c4(field<void *>(object,384),&request);
    else
        cro_target_FieldRo_asyncload_00075c(field<void *>(object,384),&request);
}


// File 0x060c5c, text +0x060adc.
extern "C" void field_ro_load_animation_resource(void *object,unsigned id,void *owner,bool sync)
{
    int member=cro_target_FieldRo_index_08776c(object,id);
    int secondary;
    switch (id) {
    case 18: secondary=0; break;
    case 21: secondary=1; break;
    case 29: secondary=2; break;
    case 40: secondary=3; break;
    case 51: secondary=4; break;
    case 59: secondary=5; break;
    case 60: secondary=6; break;
    case 61: secondary=7; break;
    case 62: secondary=8; break;
    default: secondary=-1; break;
    }
    if (id<97) {
        if (cro_target_FieldRo_size_00022c(&field<char>(object,388),id))
            return;
        if (cro_target_FieldRo_size_00022c(&field<char>(object,392),id))
            return;
        if (cro_target_FieldRo_ready_0008ec(field<void *>(object,384),248) &&
            cro_target_FieldRo_ready_0008ec(field<void *>(object,384),249) &&
            cro_target_FieldRo_loaded_0008f4(field<void *>(object,384),&field<void *>(object,404+4*id)) &&
            field<void *>(object,404+4*id))
            return;
    }
    void **data=&field<void *>(object,404+4*id);
    unsigned *size=&field<unsigned>(object,792+4*id);
    if (member>=0)
        request_animation<248>(object,owner,member,data,size,sync);
    else if (secondary>=0)
        request_animation<249>(object,owner,secondary,data,size,sync);
    else
        cro_target_FieldRo_assert_0001fc(0,0,0,0);
}

// File 0x0602d4, text +0x060154.
extern "C" void field_ro_initialize_animation_resources(void *object)
{
    field<unsigned>(object,12)=0;
    field<unsigned>(object,108)=0;
    field<unsigned>(object,112)=0;
    void *manager=field<void *>(field<void *>(cro_target_FieldRo_context_00048c(),44),216);
    cro_target_FieldRo_loaddata_060c5c(manager,52,field<void *>(object,16),true);
    manager=field<void *>(field<void *>(cro_target_FieldRo_context_00048c(),44),216);
    cro_target_FieldRo_loaddata_060c5c(manager,53,field<void *>(object,16),true);
    manager=field<void *>(field<void *>(cro_target_FieldRo_context_00048c(),44),216);
    cro_target_FieldRo_attach_060358(manager,52,field<void *>(object,16));
    manager=field<void *>(field<void *>(cro_target_FieldRo_context_00048c(),44),216);
    cro_target_FieldRo_attach_060358(manager,53,field<void *>(object,16));
}
#endif
