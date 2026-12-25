#ifdef NON_MATCHING
// Consecutive float member initialization after array construction.
// The constructor result is the member base and the initial value is
// preserved in the VFP register used by the original routine.
#include "../../../leaf_fields.hpp"

using cro::field;
extern "C" void *cro_target_FieldRo_array_00018c(void *,void *,unsigned,unsigned);

// File 0x004a30, text +0x0048b0. Live member initialization.
extern "C" void field_ro_initialize_members_at_004a30(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
}

// File 0x004af0, text +0x004970. Live member initialization.
extern "C" void field_ro_initialize_members_at_004af0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x004b48, text +0x0049c8. Live member initialization.
extern "C" void field_ro_initialize_members_at_004b48(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x006388, text +0x006208. Live member initialization.
extern "C" void field_ro_initialize_members_at_006388(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x0063b0, text +0x006230. Live member initialization.
extern "C" void field_ro_initialize_members_at_0063b0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x008004, text +0x007e84. Live member initialization.
extern "C" void field_ro_initialize_members_at_008004(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
}

// File 0x008020, text +0x007ea0. Live member initialization.
extern "C" void field_ro_initialize_members_at_008020(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x00c91c, text +0x00c79c. Live member initialization.
extern "C" void field_ro_initialize_members_at_00c91c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x00c944, text +0x00c7c4. Live member initialization.
extern "C" void field_ro_initialize_members_at_00c944(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x00f06c, text +0x00eeec. Live member initialization.
extern "C" void field_ro_initialize_members_at_00f06c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x00f094, text +0x00ef14. Live member initialization.
extern "C" void field_ro_initialize_members_at_00f094(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x0129d0, text +0x012850. Live member initialization.
extern "C" void field_ro_initialize_members_at_0129d0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
}

// File 0x012aac, text +0x01292c. Live member initialization.
extern "C" void field_ro_initialize_members_at_012aac(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x0200c8, text +0x01ff48. Live member initialization.
extern "C" void field_ro_initialize_members_at_0200c8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
}

// File 0x023108, text +0x022f88. Live member initialization.
extern "C" void field_ro_initialize_members_at_023108(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x02312c, text +0x022fac. Live member initialization.
extern "C" void field_ro_initialize_members_at_02312c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x0240c8, text +0x023f48. Live member initialization.
extern "C" void field_ro_initialize_members_at_0240c8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x02a1ec, text +0x02a06c. Live member initialization.
extern "C" void field_ro_initialize_members_at_02a1ec(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
}

// File 0x02a204, text +0x02a084. Live member initialization.
extern "C" void field_ro_initialize_members_at_02a204(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x02a3e0, text +0x02a260. Live member initialization.
extern "C" void field_ro_initialize_members_at_02a3e0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x02a414, text +0x02a294. Live member initialization.
extern "C" void field_ro_initialize_members_at_02a414(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x02e504, text +0x02e384. Live member initialization.
extern "C" void field_ro_initialize_members_at_02e504(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
}

// File 0x02ea10, text +0x02e890. Live member initialization.
extern "C" void field_ro_initialize_members_at_02ea10(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x02ea34, text +0x02e8b4. Live member initialization.
extern "C" void field_ro_initialize_members_at_02ea34(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x02ee34, text +0x02ecb4. Live member initialization.
extern "C" void field_ro_initialize_members_at_02ee34(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x030fe8, text +0x030e68. Live member initialization.
extern "C" void field_ro_initialize_members_at_030fe8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x03100c, text +0x030e8c. Live member initialization.
extern "C" void field_ro_initialize_members_at_03100c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x03c024, text +0x03bea4. Live member initialization.
extern "C" void field_ro_initialize_members_at_03c024(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x03c058, text +0x03bed8. Live member initialization.
extern "C" void field_ro_initialize_members_at_03c058(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x03c074, text +0x03bef4. Live member initialization.
extern "C" void field_ro_initialize_members_at_03c074(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x03c098, text +0x03bf18. Live member initialization.
extern "C" void field_ro_initialize_members_at_03c098(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x03fe70, text +0x03fcf0. Live member initialization.
extern "C" void field_ro_initialize_members_at_03fe70(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x04013c, text +0x03ffbc. Live member initialization.
extern "C" void field_ro_initialize_members_at_04013c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x04cd84, text +0x04cc04. Live member initialization.
extern "C" void field_ro_initialize_members_at_04cd84(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
}

// File 0x05049c, text +0x05031c. Live member initialization.
extern "C" void field_ro_initialize_members_at_05049c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x0504c4, text +0x050344. Live member initialization.
extern "C" void field_ro_initialize_members_at_0504c4(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x051fe4, text +0x051e64. Live member initialization.
extern "C" void field_ro_initialize_members_at_051fe4(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x056804, text +0x056684. Live member initialization.
extern "C" void field_ro_initialize_members_at_056804(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x056838, text +0x0566b8. Live member initialization.
extern "C" void field_ro_initialize_members_at_056838(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x056854, text +0x0566d4. Live member initialization.
extern "C" void field_ro_initialize_members_at_056854(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x056878, text +0x0566f8. Live member initialization.
extern "C" void field_ro_initialize_members_at_056878(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x0577b0, text +0x057630. Live member initialization.
extern "C" void field_ro_initialize_members_at_0577b0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x0577d4, text +0x057654. Live member initialization.
extern "C" void field_ro_initialize_members_at_0577d4(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x0594cc, text +0x05934c. Live member initialization.
extern "C" void field_ro_initialize_members_at_0594cc(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x05bcfc, text +0x05bb7c. Live member initialization.
extern "C" void field_ro_initialize_members_at_05bcfc(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x05bd24, text +0x05bba4. Live member initialization.
extern "C" void field_ro_initialize_members_at_05bd24(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x05c9fc, text +0x05c87c. Live member initialization.
extern "C" void field_ro_initialize_members_at_05c9fc(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x05ca24, text +0x05c8a4. Live member initialization.
extern "C" void field_ro_initialize_members_at_05ca24(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x05d9c0, text +0x05d840. Live member initialization.
extern "C" void field_ro_initialize_members_at_05d9c0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x062c10, text +0x062a90. Live member initialization.
extern "C" void field_ro_initialize_members_at_062c10(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
    field<volatile float>(member_owner,48)=initial_value;
    field<volatile float>(member_owner,52)=initial_value;
    field<volatile float>(member_owner,56)=initial_value;
    field<volatile float>(member_owner,60)=initial_value;
}

// File 0x062c60, text +0x062ae0. Live member initialization.
extern "C" void field_ro_initialize_members_at_062c60(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x0649b4, text +0x064834. Live member initialization.
extern "C" void field_ro_initialize_members_at_0649b4(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x0649dc, text +0x06485c. Live member initialization.
extern "C" void field_ro_initialize_members_at_0649dc(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x069bf8, text +0x069a78. Live member initialization.
extern "C" void field_ro_initialize_members_at_069bf8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x069c2c, text +0x069aac. Live member initialization.
extern "C" void field_ro_initialize_members_at_069c2c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x06ad38, text +0x06abb8. Live member initialization.
extern "C" void field_ro_initialize_members_at_06ad38(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x06ff90, text +0x06fe10. Live member initialization.
extern "C" void field_ro_initialize_members_at_06ff90(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x06ffb8, text +0x06fe38. Live member initialization.
extern "C" void field_ro_initialize_members_at_06ffb8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x070518, text +0x070398. Live member initialization.
extern "C" void field_ro_initialize_members_at_070518(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x0799e8, text +0x079868. Live member initialization.
extern "C" void field_ro_initialize_members_at_0799e8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x079a0c, text +0x07988c. Live member initialization.
extern "C" void field_ro_initialize_members_at_079a0c(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x079ecc, text +0x079d4c. Live member initialization.
extern "C" void field_ro_initialize_members_at_079ecc(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x079ef0, text +0x079d70. Live member initialization.
extern "C" void field_ro_initialize_members_at_079ef0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x079fb0, text +0x079e30. Live member initialization.
extern "C" void field_ro_initialize_members_at_079fb0(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,48)=initial_value;
    field<volatile float>(member_owner,52)=initial_value;
    field<volatile float>(member_owner,56)=initial_value;
}

// File 0x07f504, text +0x07f384. Live member initialization.
extern "C" void field_ro_initialize_members_at_07f504(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x080080, text +0x07ff00. Live member initialization.
extern "C" void field_ro_initialize_members_at_080080(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
    field<volatile float>(member_owner,32)=initial_value;
    field<volatile float>(member_owner,36)=initial_value;
    field<volatile float>(member_owner,40)=initial_value;
    field<volatile float>(member_owner,44)=initial_value;
}

// File 0x0800b8, text +0x07ff38. Live member initialization.
extern "C" void field_ro_initialize_members_at_0800b8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x0829ec, text +0x08286c. Live member initialization.
extern "C" void field_ro_initialize_members_at_0829ec(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x085ab8, text +0x085938. Live member initialization.
extern "C" void field_ro_initialize_members_at_085ab8(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x085adc, text +0x08595c. Live member initialization.
extern "C" void field_ro_initialize_members_at_085adc(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}

// File 0x08c644, text +0x08c4c4. Live member initialization.
extern "C" void field_ro_initialize_members_at_08c644(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
    field<volatile float>(member_owner,16)=initial_value;
    field<volatile float>(member_owner,20)=initial_value;
    field<volatile float>(member_owner,24)=initial_value;
    field<volatile float>(member_owner,28)=initial_value;
}

// File 0x08c668, text +0x08c4e8. Live member initialization.
extern "C" void field_ro_initialize_members_at_08c668(void *storage,void *constructor,unsigned stride,unsigned count,float initial_value)
{
    void *member_owner=cro_target_FieldRo_array_00018c(storage,constructor,stride,count);
    field<volatile float>(member_owner,0)=initial_value;
    field<volatile float>(member_owner,4)=initial_value;
    field<volatile float>(member_owner,8)=initial_value;
    field<volatile float>(member_owner,12)=initial_value;
}
#endif
