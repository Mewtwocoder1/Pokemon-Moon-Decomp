#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" {
unsigned cro_target_FieldRo_random_000374(unsigned);
void cro_target_FieldRo_disable_001264(void *,unsigned);
void cro_target_FieldRo_enable_00126c(void *,unsigned);
}


// File 0x01ee10, text +0x01ec90.
extern "C" unsigned field_ro_random_switch_action(void *,unsigned threshold,unsigned id,void *context)
{
    if(cro_target_FieldRo_random_000374(100)<threshold) {
        cro_target_FieldRo_disable_001264(context,id);
        return 1;
    }
    cro_target_FieldRo_enable_00126c(context,id);
    return 0;
}

#ifdef NON_MATCHING
extern "C" {
unsigned cro_target_FieldRo_ready_067eb8(void *);
unsigned cro_target_FieldRo_size_00022c(void *,unsigned);
void *cro_target_FieldRo_get_0001e4(void *,unsigned);
void cro_target_FieldRo_attach_01ff14(void *,void *,void *);
void cro_target_FieldRo_select_035b60(void *,unsigned);
unsigned cro_target_FieldRo_ready_06ab88(void *);
void cro_target_FieldRo_reset_0017ec(void *);
void cro_target_FieldRo_update_0341c8(void *,unsigned);
unsigned cro_target_FieldRo_ready_0008ec(void *,unsigned);
void cro_target_FieldRo_stop_059de8(void *,void *);
void cro_target_FieldRo_detach_06fbf4(void *,void *);
void *cro_target_FieldRo_effect_00189c(void *);
void cro_target_FieldRo_release_0018ec(void *);
void cro_target_FieldRo_destroy_000184(void *);
void cro_target_FieldRo_free_0001c4(void *);
void cro_target_FieldRo_assert_0001fc(unsigned,unsigned,unsigned,unsigned);
void cro_target_FieldRo_play_0018d4(void *,unsigned);
void cro_target_FieldRo_animate_0018bc(void *,void *,unsigned,unsigned);
void cro_target_FieldRo_update_058140(void *);
void cro_target_FieldRo_attach_06fe9c(void *,void *);
void cro_target_FieldRo_create_00188c(void *,void *,const void *,unsigned,unsigned,unsigned,int);
unsigned cro_target_FieldRo_query_071cd0(void *,void *);
unsigned cro_target_FieldRo_valid_0010f4(void *);
}

// File 0x01c558, text +0x01c3d8.
extern "C" void field_ro_remove_available_entry(void *owner,void *target)
{
    for(int i=0;i<4;++i) {
        if(!cro_target_FieldRo_ready_067eb8(field<void **>(owner,100)[i]) &&
           field<void **>(owner,100)[i]==target) {
            --field<uint8_t>(owner,104);
            return;
        }
    }
}

// File 0x026cc8, text +0x026b48.
extern "C" void field_ro_attach_first_resource(void *object,void *target)
{
    if(cro_target_FieldRo_size_00022c(&field<char>(object,168),0)) {
        void *data=cro_target_FieldRo_get_0001e4(&field<char>(object,168),0);
        cro_target_FieldRo_attach_01ff14(field<void *>(object,68),target,data);
    }
}

// File 0x0283d0, text +0x028250.
extern "C" void field_ro_clear_resource_slots(void *object)
{
    if(field<void *>(object,72)) {
        for(unsigned i=0;i<16;++i) {
            void *&entry=field<void *>(object,932+i*4);
            if(entry) {
                field<void (**)(void *)>(entry,0)[2](entry);
                if(entry) {
                    field<void (**)(void *)>(entry,0)[1](entry);
                    entry=0;
                }
            }
        }
    }
}

// File 0x028688, text +0x028508.
extern "C" void field_ro_dispatch_resource_key(void *object,unsigned key)
{
    for(unsigned i=0;i<4;++i) {
        void *entry=field<void *>(object,1152+i*4);
        if(entry && field<unsigned>(entry,76)==key) {
            field<void (**)(void *)>(entry,0)[4](entry);
            return;
        }
    }
}

// File 0x03453c, text +0x0343bc.
extern "C" void field_ro_select_view_resource(void *object,unsigned id)
{
    cro_target_FieldRo_select_035b60(&field<char>(object,156),id);
    if(!cro_target_FieldRo_ready_06ab88(&field<char>(object,156)))
        cro_target_FieldRo_reset_0017ec(field<void *>(object,204));
    if(field<uint8_t>(object,4)==1)
        cro_target_FieldRo_update_0341c8(object,id);
}

// File 0x03df2c, text +0x03ddac.
extern "C" bool field_ro_check_resource_pair(void *object)
{
    if(field<uint8_t>(object,400)) return true;
    if(!cro_target_FieldRo_ready_0008ec(field<void *>(object,384),248)) return false;
    if(!cro_target_FieldRo_ready_0008ec(field<void *>(object,384),249)) return false;
    field<uint8_t>(object,400)=1;
    return true;
}

// File 0x0410f4, text +0x040f74.
extern "C" void field_ro_stop_attached_resource(void *object)
{
    void *child=field<void *>(object,16);
    field<void (**)(void *,unsigned)>(child,0)[5](child,0);
    if(field<volatile uint8_t>(object,74))
        cro_target_FieldRo_stop_059de8(field<void *>(object,40),field<void *>(object,32));
    else
        cro_target_FieldRo_detach_06fbf4(field<void *>(object,40),field<void *>(object,32));
}

// File 0x041ac0, text +0x041940.
extern "C" void field_ro_release_attached_effect(void *object)
{
    if(field<uint8_t>(object,76)) {
        cro_target_FieldRo_detach_06fbf4(field<void *>(object,56),field<void *>(object,48));
        field<volatile uint8_t>(object,76)=0;
    }
    if(cro_target_FieldRo_effect_00189c(field<void * volatile>(object,24)) &&
       field<int>(cro_target_FieldRo_effect_00189c(field<void *>(object,24)),4)>0)
        cro_target_FieldRo_release_0018ec(cro_target_FieldRo_effect_00189c(field<void *>(object,24)));
}

// File 0x04577c, text +0x0455fc.
extern "C" void field_ro_select_actor_animation(void *object,int id)
{
    if(id>=6) cro_target_FieldRo_assert_0001fc(0,0,0,0);
    cro_target_FieldRo_play_0018d4(&field<char>(object,16),1);
    cro_target_FieldRo_animate_0018bc(&field<char>(object,16),field<void *>(object,248+id*4),0,31);
}

// File 0x046708, text +0x046588.
extern "C" void field_ro_start_actor_animation(void *object)
{
    if(!field<unsigned>(object,304)) {
        if(field<unsigned>(object,308)) {
            field<unsigned>(object,304)=1;
            cro_target_FieldRo_animate_0018bc(&field<char>(object,16),field<void *>(object,296),0,31);
        } else {
            field<unsigned>(object,304)=2;
            cro_target_FieldRo_animate_0018bc(&field<char>(object,16),field<void *>(object,240),0,31);
        }
    }
    cro_target_FieldRo_update_058140(object);
}

// File 0x04bde8, text +0x04bc68.
extern "C" bool field_ro_destroy_effect_resources(void *object)
{
    if(cro_target_FieldRo_effect_00189c(field<void *>(object,24)) &&
       field<int>(cro_target_FieldRo_effect_00189c(field<void *>(object,24)),4)>0)
        cro_target_FieldRo_release_0018ec(cro_target_FieldRo_effect_00189c(field<void *>(object,24)));
    if(field<void *>(object,24)) {
        cro_target_FieldRo_destroy_000184(field<void *>(object,24));
        field<void *>(object,24)=0;
    }
    if(field<void *>(object,20) && field<void *>(object,16)) {
        field<void *>(object,20)=0;
        field<void *>(object,16)=0;
    }
    return true;
}

// File 0x04bf94, text +0x04be14.
extern "C" bool field_ro_reset_effect_position(void *object)
{
    if(field<void *>(object,24)) {
        cro_target_FieldRo_free_0001c4(field<void *>(object,24));
        field<void *>(object,24)=0;
    }
    field<void *>(object,20)=0;
    field<uint8_t>(object,28)=0;
    field<float>(object,32)=0.0f;
    field<uint8_t>(object,36)=0;
    field<float>(object,40)=0.0f;
    field<float>(object,44)=0.0f;
    field<float>(object,48)=0.0f;
    return true;
}

// File 0x04cac8, text +0x04c948.
extern "C" void field_ro_set_effect_activity(void *object,bool active)
{
    if(field<uint8_t>(object,76)) {
        if(!active) field<float>(object,100)=-0.15000000596046448f;
    } else if(active) {
        cro_target_FieldRo_attach_06fe9c(field<void *>(object,56),field<void *>(object,48));
        field<uint8_t>(object,76)=1;
        field<float>(object,100)=0.15000000596046448f;
    }
}

// File 0x0541c0, text +0x054040.
extern "C" void field_ro_create_positioned_effect(void *object,unsigned id,const void *pos)
{
    cro_target_FieldRo_create_00188c(field<void *>(object,24),field<void *>(object,28),pos,0,id,0,-1);
    field<uint8_t>(object,13)=id;
}

// File 0x058284, text +0x058104.
extern "C" unsigned field_ro_query_grid_entry(void *object,int x,int y,void *context)
{
    void *bounds=field<void *>(object,56);
    void ***rows=field<void ***>(object,64);
    if(bounds && rows && x>=0 && x<field<int>(bounds,16) && y>=0 && y<field<int>(bounds,20)) {
        void *entry=rows[y][x];
        if(entry) return cro_target_FieldRo_query_071cd0(entry,context);
    }
    return 0;
}

// File 0x05936c, text +0x0591ec.
extern "C" void* field_ro_find_indexed_resource(void *object,unsigned id)
{
    if(cro_target_FieldRo_size_00022c(&field<char>(object,388),id))
        return cro_target_FieldRo_get_0001e4(&field<char>(object,388),id);
    if(cro_target_FieldRo_size_00022c(&field<char>(object,392),id))
        return cro_target_FieldRo_get_0001e4(&field<char>(object,392),id);
    if(id<97 && field<void *>(object,404+id*4))
        return field<void *>(object,404+id*4);
    return 0;
}

// File 0x062774, text +0x0625f4.
extern "C" void field_ro_update_first_ready_child(void *object,unsigned value)
{
    for(unsigned i=0;i<3;++i) {
        if(cro_target_FieldRo_valid_0010f4(field<void *>(object,140+i*4))) {
            field<uint8_t>(object,152)=value;
            void *entry=field<void *>(object,140+i*4);
            field<void (**)(void *,unsigned)>(entry,0)[5](entry,value);
            return;
        }
    }
}
#endif
