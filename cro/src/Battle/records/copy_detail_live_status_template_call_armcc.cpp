extern "C" const unsigned cro_address_Battle_0a6d48[4];
extern "C" void *cro_target_Battle_statdetailstatusctor_001c58(void *,const unsigned *,void *);
struct StatusTemplateArgs { void *view,*layout; const unsigned *table; };

// CRO file offset 0xa6c50. Load the defaults for the status record.
extern "C" __value_in_regs StatusTemplateArgs battle_copy_detail_load_live_status_template(void *view,void *layout,const unsigned *table)
{
    table=cro_address_Battle_0a6d48;
    StatusTemplateArgs args={view,layout,table}; return args;
}
