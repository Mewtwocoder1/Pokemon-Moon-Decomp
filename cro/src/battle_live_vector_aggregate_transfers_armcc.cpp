struct ChoiceAnimations {float words[6];};
struct ChoiceConfiguration {float initial;unsigned resource;ChoiceAnimations animations;};
struct ChoiceSlot {unsigned char previous[48];ChoiceConfiguration configuration;};
// CRO file offset 0x9e93c. Transfer six live choice configuration components.
extern "C" void battle_choice_copy_configuration_scalar_0(ChoiceAnimations *destination,const ChoiceConfiguration *source,ChoiceSlot *slot,unsigned resource,float initial)
{
    const float a=source->animations.words[0],b=source->animations.words[1],c=source->animations.words[2],d=source->animations.words[3],e=source->animations.words[4],f=source->animations.words[5];

    __schedule_barrier();

    destination->words[0]=a;
    destination->words[1]=b;
    destination->words[2]=c;
    destination->words[3]=d;
    destination->words[4]=e;
    destination->words[5]=f;

    slot->configuration.initial=initial;
    slot->configuration.resource=resource;
}
