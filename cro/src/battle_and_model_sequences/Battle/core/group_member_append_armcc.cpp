struct TargetParticipant;
struct TargetList;
extern "C" unsigned cro_target_Battle_listmodetargets_0820b8(void *, unsigned, unsigned char *);
extern "C" TargetParticipant *cro_target_Battle_getgrouprepresentative_082050(void *, unsigned);
extern "C" void cro_target_Battle_appendtarget_080684(TargetList *, TargetParticipant *);

// CRO file offset 0x45820. Append the members of a selected formation group.
extern "C" void battle_append_group_members(void *formation, unsigned group, void *context, TargetList *output)
{
    unsigned char targets[8];
    unsigned count = cro_target_Battle_listmodetargets_0820b8(formation, group | 256, targets);
    for (unsigned char index = 0; index < count; ++index) {
        TargetParticipant *chosen = cro_target_Battle_getgrouprepresentative_082050(context, targets[index]);
        cro_target_Battle_appendtarget_080684(output, chosen);
    }
}
