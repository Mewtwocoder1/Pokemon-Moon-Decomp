struct QueueRecordPrefix { unsigned actor,descriptor[3]; };
__global_reg(2) unsigned actor_or_source;
__global_reg(5) unsigned descriptor_second;
__global_reg(7) unsigned descriptor_third;
__global_reg(8) unsigned descriptor_fourth;

// CRO file offsets 0x20b50 and 0x20b60.
extern "C" void battle_followup_shift_live_queued_record(unsigned index,unsigned count,unsigned tail,QueueRecordPrefix *destination)
{
    const QueueRecordPrefix *source=reinterpret_cast<const QueueRecordPrefix *>(actor_or_source);
    actor_or_source=source->actor;
    descriptor_second=source->descriptor[0];
    descriptor_third=source->descriptor[1];
    descriptor_fourth=source->descriptor[2];
    __schedule_barrier();
    QueueRecordPrefix prefix={actor_or_source,{descriptor_second,descriptor_third,descriptor_fourth}};
    *destination=prefix;
}
