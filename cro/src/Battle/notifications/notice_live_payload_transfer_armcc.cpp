struct MessageOwner {unsigned reserved[3];void *messages;};
struct Award {unsigned amount;unsigned char values[6];};
struct MessagePayload5 {unsigned first, second, third, fourth, fifth;};
struct MessagePayload4 {unsigned first, second, third, fourth;};
__global_reg(1) MessageOwner *owner;
__global_reg(2) unsigned mode;
__global_reg(3) unsigned selected;
__global_reg(4) Award *award;
__global_reg(5) unsigned kind;
__global_reg(6) unsigned index;
__global_reg(7) unsigned *scratch;
__global_reg(8) unsigned detail;
extern "C" void cro_target_Battle_notice55_086d44(void *, unsigned, unsigned, unsigned, MessagePayload5);
extern "C" void cro_target_Battle_notice70_086d44(void *, unsigned, unsigned, unsigned, MessagePayload4);

// CRO file offset 0x1559c. Stage the five experience notice words before forwarding the attack value.
extern "C" void battle_experience_notice_attack_live(unsigned first, unsigned second, unsigned third, unsigned fourth, unsigned fifth, void *messages, unsigned slot)
{
    const unsigned retained = fifth;
    __schedule_barrier();
    const unsigned attack = static_cast<volatile Award*>(award)->values[0];
    MessagePayload5 payload = {first, second, third, fourth, retained};
    cro_target_Battle_notice55_086d44(messages, 55, slot, attack, payload);
}

// CRO file offset 0x14a08 and 0x24484. Stage the four notice words before forwarding the receiver from its owner.
extern "C" void battle_message_notice_receiver_live(unsigned first, unsigned second, unsigned third, unsigned fourth, unsigned fifth, void *, unsigned detail)
{
    const unsigned retained = fifth;
    __schedule_barrier();
    void *receiver = static_cast<volatile MessageOwner*>(owner)->messages;
    MessagePayload4 payload = {first, second, third, retained};
    cro_target_Battle_notice70_086d44(receiver, 70, fourth, detail, payload);
}
