#include <stddef.h>
#include <stdint.h>

struct BattleMessageData;
struct BattleMessageString;

struct BattleMessageDataMethods {
    void (*reserved)(BattleMessageData *);
    void (*destroy)(BattleMessageData *);
};
struct BattleMessageData {
    const BattleMessageDataMethods *methods;
    unsigned reserved[11];
};

struct BattleMessageStringMethods {
    void (*reserved)(BattleMessageString *);
    void (*destroy)(BattleMessageString *);
};
struct BattleMessageString {
    const BattleMessageStringMethods *methods;
    unsigned reserved[3];
};

struct BattleWordSet {
    unsigned reserved[4];
    unsigned char mode;
    unsigned char reserved_11[23];
};

struct BattleMessageContext {
    unsigned char reserved[2686];
    unsigned char local_slot;
};

struct BattleMessageHeap {
    struct Methods {
        void *reserved[13];
        void *(*message_heap)(BattleMessageHeap *);
    };
    const Methods *methods;
};

struct BattleMessageService {
    BattleMessageContext *context;
    void *trainer_context;
    BattleWordSet *words;
    BattleMessageString *scratch;
    BattleMessageString *secondary;
    BattleMessageData *archives[6];
    void *archive_data[6];
    unsigned char reserved[32];
    BattleMessageHeap *heap;
    void *setup_parameter;
    unsigned short mode;
    unsigned short field_06e;
};

typedef char MessageServiceArchiveOffset[(offsetof(BattleMessageService, archives) == 20) ? 1 : -1];
typedef char MessageServiceHeapOffset[(offsetof(BattleMessageService, heap) == 100) ? 1 : -1];

extern "C" void cro_target_Battle_messageassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_messageassertstop_0001b8(unsigned, unsigned, unsigned);
extern "C" void *cro_target_Battle_messageallocate_000210(unsigned, void *);
extern "C" void cro_target_Battle_messagefree_000208(void *);
extern "C" void cro_target_Battle_archivefree_000288(void *);
extern "C" BattleWordSet *cro_target_Battle_wordsetctor_000810(BattleWordSet *, void *);
extern "C" BattleWordSet *cro_target_Battle_wordsetdtor_000aa8(BattleWordSet *);
extern "C" BattleMessageString *cro_target_Battle_stringctor_000260(BattleMessageString *, unsigned, void *);
extern "C" void cro_target_Battle_stringdtor_0004f8(BattleMessageString *);
extern "C" BattleMessageData *cro_target_Battle_archivector_001868(BattleMessageData *, unsigned, unsigned, void *, unsigned);
extern "C" BattleMessageData *cro_target_Battle_memoryarchivector_0019e8(BattleMessageData *, const void *, void *);
extern "C" void cro_target_Battle_archivedtor_001870(BattleMessageData *);
extern "C" unsigned cro_target_Battle_messagearchiveid_0008a8(unsigned);
extern "C" void cro_target_Battle_messageread_000ea8(BattleMessageData *, unsigned, BattleMessageString *);
extern "C" void cro_target_Battle_messageexpand_000d88(BattleWordSet *, BattleMessageString *, const BattleMessageString *);
extern "C" const unsigned short *cro_target_Battle_stringptr_001368(const BattleMessageString *);
extern "C" unsigned cro_target_Battle_iswordsettag_0013e0(const unsigned short *);
extern "C" unsigned cro_target_Battle_tagparameter_0013e8(const unsigned short *, unsigned);
extern "C" unsigned cro_target_Battle_taggroup_0013f0(const unsigned short *);
extern "C" unsigned cro_target_Battle_tagindex_0013f8(const unsigned short *);
extern "C" const unsigned short *cro_target_Battle_skiptag_001378(const unsigned short *);
extern "C" void cro_target_Battle_registertrainertype_001418(BattleWordSet *, unsigned, unsigned short);
extern "C" void cro_target_Battle_registertrainername_001408(BattleWordSet *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_registeritemname_001438(BattleWordSet *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_registerword_001410(BattleWordSet *, unsigned, const BattleMessageString *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_messagebase_064f8c(unsigned);
extern "C" void cro_target_Battle_registertrainer_064f2c(unsigned, unsigned);
extern "C" void cro_target_Battle_registerslotname_0650b4(unsigned, unsigned);
extern "C" void cro_target_Battle_preparemessageargs_064984(BattleMessageString *, const unsigned *);
extern "C" unsigned cro_target_Battle_messagecontextmode_090634(BattleMessageContext *, unsigned);
extern "C" unsigned cro_target_Battle_isremotetrainer_08daa4(BattleMessageContext *, unsigned);

extern "C" BattleMessageService cro_address_Battle_0aba80;
extern "C" const unsigned short cro_address_Battle_0aba84[];

// CRO file offset 0xab944. Initialize the global word set, string buffers, and six message archives.
extern "C" void battle_initialize_message_service(BattleMessageContext *context, void *setup_parameter,
    void *trainer_context, BattleMessageHeap *heap, unsigned deferred)
{
    BattleMessageService &state = cro_address_Battle_0aba80;
    state.setup_parameter = setup_parameter;
    state.heap = heap;
    state.context = context;
    state.trainer_context = trainer_context;
    if (context)
        state.mode = static_cast<unsigned short>(cro_target_Battle_messagecontextmode_090634(context, 256));
    else
        state.mode = 1;
    state.field_06e = 0;
    BattleWordSet *words = static_cast<BattleWordSet *>(cro_target_Battle_messageallocate_000210(sizeof(BattleWordSet), heap));
    if (words)
        words = cro_target_Battle_wordsetctor_000810(words, heap);
    state.words = words;
    state.words->mode = 1;
    BattleMessageString *scratch = static_cast<BattleMessageString *>(cro_target_Battle_messageallocate_000210(sizeof(BattleMessageString), heap));
    const bool scratch_allocated = scratch != 0;
    __nop();
    if (scratch_allocated)
        scratch = cro_target_Battle_stringctor_000260(scratch, 1600, heap);
    state.scratch = scratch;
    BattleMessageString *secondary = static_cast<BattleMessageString *>(cro_target_Battle_messageallocate_000210(sizeof(BattleMessageString), heap));
    const bool secondary_allocated = secondary != 0;
    __nop();
    if (secondary_allocated)
        secondary = cro_target_Battle_stringctor_000260(secondary, 1600, heap);
    state.secondary = secondary;
    if (deferred) {
        #pragma unroll(0)
        for (unsigned i = 0; i < 6; ++i) {
            state.archives[i] = 0;
            state.archive_data[i] = 0;
        }
    } else {
        const unsigned short *files = cro_address_Battle_0aba84;
        for (unsigned i = 0; i < 6; ++i) {
            BattleMessageData *archive = static_cast<BattleMessageData *>(cro_target_Battle_messageallocate_000210(sizeof(BattleMessageData), heap));
            const bool allocated = archive != 0;
            __nop();
            if (allocated) {
                const unsigned id = cro_target_Battle_messagearchiveid_0008a8(10);
                archive = cro_target_Battle_archivector_001868(archive, id, files[i], heap, 1);
            }
            state.archives[i] = archive;
            state.archive_data[i] = 0;
        }
    }
}

extern "C" BattleMessageService cro_address_Battle_0abb38;

// CRO file offset 0xaba88. Release all archived messages and shared string resources.
extern "C" void battle_release_message_service()
{
    BattleMessageService &state = cro_address_Battle_0abb38;
    for (unsigned i = 0; i < 6; ++i) {
        if (state.archives[i]) {
            state.archives[i]->methods->destroy(state.archives[i]);
            state.archives[i] = 0;
        }
        if (state.archive_data[i]) {
            cro_target_Battle_archivefree_000288(state.archive_data[i]);
            state.archive_data[i] = 0;
        }
    }
    if (state.secondary) {
        state.secondary->methods->destroy(state.secondary);
        state.secondary = 0;
    }
    if (state.scratch) {
        state.scratch->methods->destroy(state.scratch);
        state.scratch = 0;
    }
    if (state.words) {
        BattleWordSet *words = cro_target_Battle_wordsetdtor_000aa8(state.words);
        __nop();
        __nop();
        cro_target_Battle_messagefree_000208(words);
        state.words = 0;
    }
}

extern "C" BattleMessageService cro_address_Battle_0abbac;

// CRO file offset 0xabb5c. Construct six message archives from previously loaded memory.
extern "C" void battle_construct_loaded_message_archives(void *, BattleMessageHeap *heap)
{
    BattleMessageService &state = cro_address_Battle_0abbac;
    for (unsigned index = 0; index < 6; ++index) {
        BattleMessageData *archive = static_cast<BattleMessageData *>(cro_target_Battle_messageallocate_000210(sizeof(BattleMessageData), heap));
        const bool allocated = archive != 0;
        __nop();
        if (allocated)
            archive = cro_target_Battle_memoryarchivector_0019e8(archive, state.archive_data[index], heap);
        state.archives[index] = archive;
    }
}

extern "C" BattleMessageService cro_address_Battle_0abc08;
extern "C" BattleMessageService cro_address_Battle_0ac550;

static __forceinline void expand_service_message(BattleMessageService &state, BattleMessageString *output)
{
    cro_target_Battle_messageexpand_000d88(state.words, output, state.scratch);
}

template<BattleMessageService *Global, unsigned Archive>
static __forceinline void format_indexed_trainer_message(BattleMessageString *output,
    unsigned trainer, unsigned entry)
{
    const unsigned trainer_id = trainer;
    BattleMessageString *destination = output;
    const unsigned scaled_entry = entry << 2;
    __schedule_barrier();
    const unsigned short id = static_cast<unsigned short>(cro_target_Battle_messagebase_064f8c(trainer_id) + scaled_entry);
    cro_target_Battle_registertrainer_064f2c(trainer_id, 0);
    __schedule_barrier();
    BattleMessageService &state = *Global;
    cro_target_Battle_messageread_000ea8(state.archives[Archive], id, state.scratch);
    expand_service_message(state, destination);
}

// CRO file offset 0xabbb0. Format the trainer message in the third archive.
extern "C" void battle_format_third_trainer_message(BattleMessageString *output, unsigned trainer, unsigned entry)
{
    format_indexed_trainer_message<&cro_address_Battle_0abc08, 2>(output, trainer, entry);
}

// CRO file offset 0xac4f8. Format the trainer message in the fourth archive.
extern "C" void battle_format_fourth_trainer_message(BattleMessageString *output, unsigned trainer, unsigned entry)
{
    format_indexed_trainer_message<&cro_address_Battle_0ac550, 3>(output, trainer, entry);
}

extern "C" BattleMessageService cro_address_Battle_0abe10;

// CRO file offset 0xabc0c. Resolve the themed trainer-message variant using its embedded tags.
extern "C" void battle_format_tagged_trainer_pair_message(BattleMessageString *output, unsigned message, const unsigned *args)
{
    BattleMessageService &state = cro_address_Battle_0abe10;
    cro_target_Battle_messageread_000ea8(state.archives[1], message, state.scratch);
    const unsigned short *cursor = cro_target_Battle_stringptr_001368(state.scratch);
    struct TagFields {
        unsigned char group;
        unsigned char reserved0[3];
        unsigned short index;
        unsigned char reserved1[2];
        unsigned char parameter;
        unsigned char reserved2[3];
    };
    volatile TagFields fields;
    unsigned char tag_count = 0;
    if (cursor) {
        while (*cursor) {
            if (*cursor != 16) {
                ++cursor;
                continue;
            }
            const bool wordset = cro_target_Battle_iswordsettag_0013e0(cursor) != 0;
            __nop();
            if (wordset) {
                fields.parameter = static_cast<unsigned char>(cro_target_Battle_tagparameter_0013e8(cursor, 0));
                fields.group = static_cast<unsigned char>(cro_target_Battle_taggroup_0013f0(cursor));
                fields.index = static_cast<unsigned short>(cro_target_Battle_tagindex_0013f8(cursor));
                cursor = cro_target_Battle_skiptag_001378(cursor);
                __nop();
                if (!cursor)
                    break;
                if (fields.group == 1) {
                    const unsigned index = fields.index;
                    if (index == 1 || index == 2 || index == 12)
                        ++tag_count;
                }
            } else {
                cursor = cro_target_Battle_skiptag_001378(cursor);
                __nop();
            }
        }
    }
    unsigned id;
    if (tag_count == 2) {
        const unsigned first = args[0] & 255;
        const unsigned second = args[1] & 255;
        const unsigned base = cro_target_Battle_messagebase_064f8c(first);
        __nop();
        if (base == 0) {
            id = static_cast<unsigned short>(message + cro_target_Battle_messagebase_064f8c(second));
        } else {
            id = message;
            if (base == 1) id = static_cast<unsigned short>(message + 4);
            if (base == 2) id = static_cast<unsigned short>(message + 6);
            if (base == 3) id = static_cast<unsigned short>(message + 8);
            if (cro_target_Battle_messagebase_064f8c(second) == base)
                id = static_cast<unsigned short>(id + 1);
        }
    } else {
        id = static_cast<unsigned short>(message + cro_target_Battle_messagebase_064f8c(args[0] & 255));
    }
    cro_target_Battle_messageread_000ea8(state.archives[1], id, state.scratch);
    cro_target_Battle_preparemessageargs_064984(state.scratch, args);
    expand_service_message(state, output);
}

struct BattleMessageArchiveWork {
    void *heap;
    unsigned reserved;
};
struct BattleMessageArchiveRequest {
    unsigned name;
    unsigned archive_id;
    unsigned file_id;
    unsigned char language;
    unsigned char priority;
    void **destination;
    unsigned reserved_014[2];
    void *allocator;
    unsigned alignment;
    BattleMessageArchiveWork work;
    unsigned char flags;
    unsigned options[3];
};

extern "C" const unsigned short cro_address_Battle_0abee0[];
extern "C" BattleMessageService cro_address_Battle_0abee4;
extern "C" void cro_target_Battle_messagearchiverequest_000738(void *, const BattleMessageArchiveRequest *);

// CRO file offset 0xabe14. Start asynchronous loading of the six message archives.
extern "C" void battle_request_message_archives(void *file_manager, BattleMessageHeap *heap)
{
    BattleMessageArchiveRequest request;
    request.name = 0;
    request.archive_id = static_cast<unsigned>(-1);
    request.file_id = static_cast<unsigned>(-1);
    request.language = 255;
    request.priority = 16;
    request.destination = 0;
    request.reserved_014[0] = 0;
    request.reserved_014[1] = 0;
    request.allocator = 0;
    request.alignment = 4;
    request.work.heap = 0;
    request.work.reserved = 0;
    request.flags = 0;
    request.options[0] = 0;
    request.options[1] = 0;
    request.options[2] = 0;
    request.archive_id = cro_target_Battle_messagearchiveid_0008a8(10);
    request.alignment = 32;
    request.allocator = heap;
    request.work.heap = heap->methods->message_heap(heap);
    const unsigned short *files = cro_address_Battle_0abee0;
    BattleMessageService &state = cro_address_Battle_0abee4;
    for (unsigned index = 0; index < 6; ++index) {
        request.destination = &state.archive_data[index];
        request.file_id = files[index];
        cro_target_Battle_messagearchiverequest_000738(file_manager, &request);
    }
}

extern "C" BattleMessageService cro_address_Battle_0abf6c;
extern "C" BattleMessageService cro_address_Battle_0ac4f4;
extern "C" BattleMessageService cro_address_Battle_0ac3a4;
extern "C" BattleMessageService cro_address_Battle_0ac5cc;

static __forceinline unsigned trainer_category_offset(int category)
{
    unsigned index = 0;
    if (category >= 3)
        index = 2;
    if (category == 2)
        index = 1;
    return index * 28;
}

// CRO file offset 0xabee8. Format a trainer message with category and ordinal offsets.
extern "C" void battle_format_categorized_trainer_message(BattleMessageString *output, unsigned message,
    const unsigned *args)
{
    const unsigned ordinal = static_cast<unsigned char>(args[1] - 1);
    const unsigned base = message + trainer_category_offset(static_cast<int>(args[2]));
    cro_target_Battle_registertrainer_064f2c(args[0] & 255, 0);
    const unsigned offset = cro_target_Battle_messagebase_064f8c(args[0] & 255);
    BattleMessageService &state = cro_address_Battle_0abf6c;
    const unsigned entry = base + ordinal * 4;
    __schedule_barrier();
    const unsigned short id = static_cast<unsigned short>(offset + entry);
    cro_target_Battle_messageread_000ea8(state.archives[1], id, state.scratch);
    expand_service_message(state, output);
}

// CRO file offset 0xac33c. Format a trainer message by ordinal.
extern "C" void battle_format_ordinal_trainer_message(BattleMessageString *output, unsigned message,
    const unsigned *args)
{
    const unsigned ordinal = static_cast<unsigned char>(args[1] - 1);
    cro_target_Battle_registertrainer_064f2c(args[0] & 255, 0);
    const unsigned offset = cro_target_Battle_messagebase_064f8c(args[0] & 255);
    BattleMessageService &state = cro_address_Battle_0ac3a4;
    const unsigned entry = message + ordinal * 4;
    __schedule_barrier();
    const unsigned short id = static_cast<unsigned short>(offset + entry);
    cro_target_Battle_messageread_000ea8(state.archives[1], id, state.scratch);
    expand_service_message(state, output);
}

// CRO file offset 0xac458. Format an item message with trainer category and ordinal.
extern "C" void battle_format_categorized_trainer_item_message(BattleMessageString *output, unsigned message,
    const unsigned *args)
{
    const unsigned ordinal = static_cast<unsigned char>(args[2] - 1);
    const unsigned base = message + trainer_category_offset(static_cast<int>(args[3]));
    const unsigned offset = cro_target_Battle_messagebase_064f8c(args[0] & 255);
    const unsigned entry = base + ordinal * 4;
    __schedule_barrier();
    const unsigned short id = static_cast<unsigned short>(offset + entry);
    cro_target_Battle_registertrainer_064f2c(args[0] & 255, 0);
    BattleMessageService &state = cro_address_Battle_0ac4f4;
    cro_target_Battle_registeritemname_001438(state.words, 1, args[1], 1);
    cro_target_Battle_messageread_000ea8(state.archives[1], id, state.scratch);
    expand_service_message(state, output);
}

// CRO file offset 0xac554. Format a trainer message with the four-entry category stride.
extern "C" void battle_format_category_trainer_message(BattleMessageString *output, unsigned message,
    const unsigned *args)
{
    unsigned category = 0;
    if (static_cast<int>(args[1]) >= 3)
        category = 2;
    if (args[1] == 2)
        category = 1;
    const unsigned offset = cro_target_Battle_messagebase_064f8c(args[0] & 255);
    const unsigned short id = static_cast<unsigned short>(offset + category * 4 + message);
    cro_target_Battle_registertrainer_064f2c(args[0] & 255, 0);
    BattleMessageService &state = cro_address_Battle_0ac5cc;
    cro_target_Battle_messageread_000ea8(state.archives[1], id, state.scratch);
    expand_service_message(state, output);
}

extern "C" BattleMessageService cro_address_Battle_0ac094;

// CRO file offset 0xabf70. Expand a general battle message, including the special trainer tags.
extern "C" void battle_expand_general_message(BattleMessageString *output, unsigned message, const unsigned *args)
{
    BattleMessageService &state = cro_address_Battle_0ac094;
    cro_target_Battle_messageread_000ea8(state.archives[0], message, state.scratch);
    if (message == 361 || message == 362) {
        cro_target_Battle_registertrainertype_001418(state.words, 0, static_cast<unsigned short>(args[0]));
        cro_target_Battle_registerslotname_0650b4(1, args[1] & 255);
        cro_target_Battle_registerslotname_0650b4(2, args[2] & 255);
        const unsigned short *cursor = cro_target_Battle_stringptr_001368(state.scratch);
        while (*cursor) {
            if (*cursor != 16) {
                ++cursor;
                continue;
            }
            const bool wordset = cro_target_Battle_iswordsettag_0013e0(cursor) != 0;
            __nop();
            if (wordset) {
                const bool special_group = cro_target_Battle_taggroup_0013f0(cursor) == 2;
                __nop();
                if (!special_group) {
                    const bool trainer_tag = cro_target_Battle_tagindex_0013f8(cursor) == 158;
                    __nop();
                    if (trainer_tag)
                        cro_target_Battle_registertrainername_001408(state.words, 0, 0, 1);
                }
            }
            cursor = cro_target_Battle_skiptag_001378(cursor);
            __nop();
        }
    } else {
        cro_target_Battle_preparemessageargs_064984(state.scratch, args);
    }
    expand_service_message(state, output);
}

extern "C" BattleMessageService cro_address_Battle_0ac0d0;
extern "C" void cro_target_Battle_gettrainermessage_001d80(BattleMessageString *, unsigned, unsigned, void *);

// CRO file offset 0xac098. Load a trainer message and expand its registered name.
extern "C" void battle_format_trainer_dialogue_message(BattleMessageString *output, unsigned trainer, unsigned kind)
{
    BattleMessageService &state = cro_address_Battle_0ac0d0;
    cro_target_Battle_gettrainermessage_001d80(state.scratch, trainer, kind, state.heap);
    cro_target_Battle_registerslotname_0650b4(0, 0);
    expand_service_message(state, output);
}

extern "C" BattleMessageService cro_address_Battle_0ac144;

// CRO file offset 0xac0f0. Format a trainer message after preparing argument tags.
extern "C" void battle_format_trainer_argument_message(BattleMessageString *output, unsigned message, const unsigned *args)
{
    const unsigned short id = static_cast<unsigned short>(cro_target_Battle_messagebase_064f8c(args[0] & 255) + message);
    BattleMessageService &state = cro_address_Battle_0ac144;
    cro_target_Battle_messageread_000ea8(state.archives[1], id, state.scratch);
    cro_target_Battle_preparemessageargs_064984(state.scratch, args);
    expand_service_message(state, output);
}

extern "C" BattleMessageService cro_address_Battle_0ac1d4;

// CRO file offset 0xac148. Format the local, friendly or opposing trainer message.
extern "C" void battle_format_trainer_side_message(BattleMessageString *output, unsigned, const unsigned *args)
{
    BattleMessageService &state = cro_address_Battle_0ac1d4;
    const unsigned slot = args[0] & 255;
    if (!state.context)
        cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
    unsigned id;
    if (state.context->local_slot == slot)
        id = 35;
    else
        id = cro_target_Battle_isremotetrainer_08daa4(state.context, slot) ? 37 : 36;
    cro_target_Battle_messageread_000ea8(state.archives[0], id, state.scratch);
    cro_target_Battle_preparemessageargs_064984(state.scratch, args);
    expand_service_message(state, output);
}

struct BattleZMoveSource {
    unsigned short species;
    unsigned char form;
    unsigned char reserved;
    unsigned short item;
    unsigned short move;
};
struct BattleZMoveCreature {
    unsigned char reserved[18];
    unsigned short item;
    unsigned char reserved_014[549];
    unsigned char form;
};
extern "C" unsigned cro_target_Battle_zmovespecies_07bfb4(const BattleZMoveCreature *);
extern "C" unsigned cro_target_Battle_zmoveno_001840(const BattleZMoveSource *);
extern "C" BattleMessageService cro_address_Battle_0ac254;
extern "C" void cro_target_Battle_readzmovetail_0ac244(BattleMessageString *, unsigned);

static __forceinline unsigned resolve_zmove_message(const BattleZMoveCreature *creature, unsigned move)
{
    BattleZMoveSource source;
    source.species = static_cast<unsigned short>(cro_target_Battle_zmovespecies_07bfb4(creature));
    source.form = creature->form;
    source.item = creature->item;
    source.move = static_cast<unsigned short>(move);
    return cro_target_Battle_zmoveno_001840(&source);
}

// CRO file offset 0xac1d8. Read the derived Z-Move name, falling back to the original move.
extern "C" void battle_read_zmove_message(BattleMessageString *output, const BattleZMoveCreature *creature, unsigned move)
{
    const unsigned zmove = resolve_zmove_message(creature, move);
    return cro_target_Battle_readzmovetail_0ac244(output, zmove ? zmove : move);
}

// CRO file offset 0xac244. Shared read tail for the selected move name.
extern "C" void battle_read_selected_move_message(BattleMessageString *output, unsigned move)
{
    return cro_target_Battle_messageread_000ea8(cro_address_Battle_0ac254.archives[4], move, output);
}

extern "C" BattleMessageService cro_address_Battle_0ac298;
extern "C" unsigned cro_target_Battle_messagearchivefinished_000740(void *, void **);

// CRO file offset 0xac258. Poll asynchronous completion of every message archive.
extern "C" unsigned battle_poll_message_archive_loads(void *file_manager)
{
    BattleMessageService &state = cro_address_Battle_0ac298;
    for (unsigned index = 0; index < 6; ++index) {
        const unsigned result = cro_target_Battle_messagearchivefinished_000740(file_manager, &state.archive_data[index]);
        const bool finished = result != 0;
        __nop();
        if (!finished)
            return result;
    }
    return 1;
}

extern "C" void cro_target_Battle_setnickname_001d88(void *, const BattleMessageString *);

// CRO file offset 0xac29c. Read the default nickname using temporary message and string objects.
extern "C" void battle_set_default_nickname(BattleMessageHeap *heap, void *creature)
{
    BattleMessageString text;
    cro_target_Battle_stringctor_000260(&text, 1600, heap->methods->message_heap(heap));
    void *work_heap = heap->methods->message_heap(heap);
    const unsigned archive = cro_target_Battle_messagearchiveid_0008a8(10);
    BattleMessageData messages;
    cro_target_Battle_archivector_001868(&messages, archive, 17, work_heap, 0);
    cro_target_Battle_messageread_000ea8(&messages, 359, &text);
    cro_target_Battle_setnickname_001d88(creature, &text);
    cro_target_Battle_archivedtor_001870(&messages);
    cro_target_Battle_stringdtor_0004f8(&text);
}

extern "C" BattleMessageService cro_address_Battle_0ac454;
extern "C" const BattleMessageString *cro_target_Battle_getremotetrainername_065098(BattleMessageContext *, unsigned, unsigned *);
extern "C" unsigned cro_target_Battle_gettrainercategory_08ca34(BattleMessageContext *, unsigned);

// CRO file offset 0xac3a8. Register a trainer's name or class in a word set.
extern "C" void battle_register_network_trainer_name(unsigned word, unsigned slot)
{
    if (slot == 4)
        return;
    BattleMessageService &state = cro_address_Battle_0ac454;
    if (!state.context)
        return cro_target_Battle_messageassert_000188(0, 0, 0, 0);
    if (cro_target_Battle_isremotetrainer_08daa4(state.context, slot)) {
        unsigned attribute;
        const BattleMessageString *name = cro_target_Battle_getremotetrainername_065098(state.context, slot, &attribute);
        cro_target_Battle_registerword_001410(state.words, word, name, attribute, 0);
    } else {
        const unsigned category = cro_target_Battle_gettrainercategory_08ca34(state.context, slot);
        cro_target_Battle_registertrainertype_001418(state.words, word, static_cast<unsigned short>(category));
    }
}

extern "C" const unsigned short cro_address_Battle_0ac654[];
extern "C" BattleMessageService cro_address_Battle_0ac658;
extern "C" unsigned cro_target_Battle_messagevariant_08d2d0(BattleMessageContext *, unsigned);
extern "C" void cro_target_Battle_expandgeneralmessage_0abf70(BattleMessageString *, unsigned, const unsigned *);

// CRO file offset 0xac5d0. Select a context-sensitive message variant before expanding it.
extern "C" void battle_format_context_message(BattleMessageString *output, unsigned message, const unsigned *args)
{
    const unsigned short *variants = cro_address_Battle_0ac654;
    for (unsigned i = 0; i < 32; ++i) {
        if (variants[i] == message) {
            BattleMessageService &state = cro_address_Battle_0ac658;
            if (!state.context)
                cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
            if (!cro_target_Battle_messagevariant_08d2d0(state.context, args[0] & 255))
                ++message;
            break;
        }
    }
    cro_target_Battle_expandgeneralmessage_0abf70(output, message, args);
}

struct BattleMessageTrainer {
    unsigned char reserved[12];
    unsigned short species;
};
extern "C" BattleMessageService cro_address_Battle_064f88;
extern "C" BattleMessageService cro_address_Battle_065094;
extern "C" BattleMessageTrainer *cro_target_Battle_messagetrainer_0887e8(void *, unsigned);
extern "C" const BattleMessageString *cro_target_Battle_messagetrainername_07b618(BattleMessageTrainer *);
extern "C" void cro_target_Battle_messageregistername_000eb0(BattleWordSet *, unsigned, const BattleMessageString *);
extern "C" unsigned cro_target_Battle_messagecheckspecies_088940(BattleMessageContext *, unsigned);
extern "C" unsigned cro_target_Battle_messageindex_08926c(unsigned);
extern "C" unsigned cro_target_Battle_messagecheckslot_00ef54(BattleMessageContext *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_messagecheckmode_091738(BattleMessageContext *);
extern "C" unsigned cro_target_Battle_messagetrainerflag_079838(BattleMessageTrainer *, unsigned);

// CRO file offset 0x64f2c.
extern "C" void battle_register_trainer_display_name(unsigned trainer, unsigned word)
{
    BattleMessageService &state = cro_address_Battle_064f88;
    if (!state.trainer_context)
        cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
    BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
    __nop();
    __nop();
    const BattleMessageString *name = cro_target_Battle_messagetrainername_07b618(profile);
    cro_target_Battle_messageregistername_000eb0(state.words, word, name);
}

// CRO file offset 0x64f8c.
extern "C" unsigned battle_resolve_trainer_message_base(unsigned trainer)
{
    BattleMessageService &state = cro_address_Battle_065094;
    if (state.mode)
        return 0;
    const unsigned species = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer)->species;
    if (cro_target_Battle_messagecheckspecies_088940(state.context, species))
        return 0;
    if (!state.trainer_context)
        cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
    if (!state.context)
        cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
    const unsigned slot = cro_target_Battle_messageindex_08926c(trainer);
    BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
    const bool allowed = cro_target_Battle_messagecheckslot_00ef54(state.context, reinterpret_cast<uintptr_t>(state.setup_parameter) & 255, slot) != 0;
    __schedule_barrier();
    __nop();
    if (!allowed)
        return 0;
    if (cro_target_Battle_messagecheckmode_091738(state.context))
        return 2;
    const bool special = cro_target_Battle_messagecontextmode_090634(state.context, 16384) != 0;
    __schedule_barrier();
    __nop();
    if (special && !cro_target_Battle_messagetrainerflag_079838(profile, 1))
        return 3;
    return 1;
}

extern "C" BattleMessageService cro_address_Battle_064f24;
extern "C" void cro_target_Battle_registernumber_001400(BattleWordSet *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_registerspeciesarchive_001420(BattleWordSet *, unsigned, BattleMessageData *, unsigned);
extern "C" void cro_target_Battle_registerspecies_001428(BattleWordSet *, unsigned, const void *);
extern "C" void cro_target_Battle_registerability_001430(BattleWordSet *, unsigned, unsigned);
extern "C" void cro_target_Battle_registermove_001130(BattleWordSet *, unsigned, unsigned);
extern "C" void cro_target_Battle_registertype_000d80(BattleWordSet *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getpokemonnumber_0002a0(const void *);
extern "C" void cro_target_Battle_registercombinedname_0ac3a8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_messageslotvalid_08da54(BattleMessageContext *, unsigned);
extern "C" const BattleMessageString *cro_target_Battle_getremoteslotname_075570(BattleMessageContext *, unsigned, unsigned *);
extern "C" const void *cro_target_Battle_getlocalslotname_08bff8(BattleMessageContext *, unsigned);
extern "C" void cro_target_Battle_registerpokemonname_001120(BattleWordSet *, unsigned, const void *);

// CRO file offset 0x64984.
extern "C" void battle_prepare_message_words(BattleMessageString *message, const unsigned *values)
{
    const unsigned *const arguments = values;
    __schedule_barrier();
    unsigned char shifts[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    const unsigned short *cursor = cro_target_Battle_stringptr_001368(message);
    while (*cursor) {
        if (*cursor == 16) {
            const bool word_tag = cro_target_Battle_iswordsettag_0013e0(cursor) != 0;
            __schedule_barrier();
            __nop();
            if (word_tag) {
                const unsigned parameter = cro_target_Battle_tagparameter_0013e8(cursor, 0);
                const bool category = cro_target_Battle_taggroup_0013f0(cursor) == 1;
                __schedule_barrier();
                __nop();
                if (category) {
                    const unsigned index = cro_target_Battle_tagindex_0013f8(cursor);
                    if (index == 14 || index == 158) {
#pragma unroll(2)
                        for (int i = parameter + 1; i < 8; ++i)
                            ++shifts[i];
                    }
                }
            }
            cursor = cro_target_Battle_skiptag_001378(cursor);
            __nop();
        } else {
            ++cursor;
        }
    }
    cursor = cro_target_Battle_stringptr_001368(message);
    BattleMessageService &state = cro_address_Battle_064f24;
    while (*cursor) {
        if (*cursor == 16) {
            const bool word_tag = cro_target_Battle_iswordsettag_0013e0(cursor) != 0;
            __schedule_barrier();
            __nop();
            if (word_tag) {
                const unsigned parameter = cro_target_Battle_tagparameter_0013e8(cursor, 0);
                const unsigned group = cro_target_Battle_taggroup_0013f0(cursor);
                unsigned index = parameter;
                if (shifts[index] <= index)
                    index -= shifts[index];
                if (group == 2) {
                    __nop();
                    const unsigned digits = cro_target_Battle_tagindex_0013f8(cursor) + 1;
                    cro_target_Battle_registernumber_001400(state.words, parameter, arguments[index], static_cast<unsigned char>(digits), 0, 1);
                    __nop();
                    __nop();
                } else {
                    const unsigned tag = cro_target_Battle_tagindex_0013f8(cursor);
                    switch (tag) {
                    case 158: {
                        const unsigned char slot = arguments[index];
                        const unsigned char next = parameter + 1;
                        const unsigned char word = parameter;
                        if (slot != 4) {
                            cro_target_Battle_registercombinedname_0ac3a8(word, slot);
                            cro_target_Battle_registerslotname_0650b4(next, slot);
                            cro_target_Battle_registertrainername_001408(state.words, word, word, next);
                            __nop();
                            __nop();
                        }
                        break;
                    }
                    case 14: {
                        const unsigned char slot = arguments[index];
                        const unsigned char word = parameter;
                        if (slot == 4)
                            break;
                        if (!state.context) {
                            cro_target_Battle_messageassert_000188(0, 0, 0, 0);
                            break;
                        }
                        if (cro_target_Battle_isremotetrainer_08daa4(state.context, slot)) {
                            unsigned attribute;
                            const BattleMessageString *name = cro_target_Battle_getremotetrainername_065098(state.context, slot, &attribute);
                            cro_target_Battle_registerword_001410(state.words, word, name, attribute, 0);
                        } else {
                            const unsigned category = cro_target_Battle_gettrainercategory_08ca34(state.context, slot);
                            cro_target_Battle_registertrainertype_001418(state.words, word, category);
                        }
                        __nop();
                        __nop();
                        break;
                    }
                    case 0:
                        cro_target_Battle_registerslotname_0650b4(static_cast<unsigned char>(parameter), static_cast<unsigned char>(arguments[index]));
                        __nop();
                        __nop();
                        break;
                    case 2: {
                        const unsigned char word = parameter;
                        const unsigned char trainer = arguments[index];
                        if (state.field_06e == 0) {
                            if (!state.trainer_context)
                                cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                            BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                            __nop();
                            __nop();
                            const BattleMessageString *name = cro_target_Battle_messagetrainername_07b618(profile);
                            cro_target_Battle_messageregistername_000eb0(state.words, word, name);
                        } else {
                            if (!state.trainer_context)
                                cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                            BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                            __nop();
                            __nop();
                            cro_target_Battle_messageregistername_000eb0(state.words, word, *reinterpret_cast<const BattleMessageString **>(profile));
                        }
                        __nop();
                        __nop();
                        break;
                    }
                    case 12: {
                        const unsigned char trainer = arguments[index];
                        const unsigned char word = parameter;
                        if (!state.trainer_context)
                            cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                        BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                        __nop();
                        __nop();
                        cro_target_Battle_messageregistername_000eb0(state.words, word, *reinterpret_cast<const BattleMessageString **>(profile));
                        __nop();
                        __nop();
                        break;
                    }
                    case 1: {
                        const unsigned char word = parameter;
                        const unsigned char trainer = arguments[index];
                        if (!state.trainer_context)
                            cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                        BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                        __nop();
                        __nop();
                        const void *pokemon = cro_target_Battle_messagetrainername_07b618(profile);
                        __nop();
                        const unsigned species = cro_target_Battle_getpokemonnumber_0002a0(pokemon);
                        const bool hidden = cro_target_Battle_messagecheckspecies_088940(state.context, species) != 0;
                        __schedule_barrier();
                        __nop();
                        if (hidden)
                            cro_target_Battle_registerspeciesarchive_001420(state.words, word, state.archives[0], 359);
                        else
                            cro_target_Battle_registerspecies_001428(state.words, word, pokemon);
                        __nop();
                        __nop();
                        break;
                    }
                    case 6:
                        cro_target_Battle_registerability_001430(state.words, parameter, arguments[index]);
                        __nop();
                        __nop();
                        break;
                    case 7:
                    case 176:
                        cro_target_Battle_registermove_001130(state.words, parameter, arguments[index]);
                        __nop();
                        __nop();
                        break;
                    case 9:
                        cro_target_Battle_registeritemname_001438(state.words, parameter, arguments[index], 1);
                        __nop();
                        __nop();
                        break;
                    case 3:
                    case 15:
                        cro_target_Battle_registertype_000d80(state.words, parameter, arguments[index]);
                        __nop();
                        __nop();
                        break;
                    default:
                        cro_target_Battle_messageassert_000188(0, 0, 0, 0);
                        break;
                    }
                }
            }
            cursor = cro_target_Battle_skiptag_001378(cursor);
            __nop();
        } else {
            ++cursor;
        }
    }
}

extern "C" BattleMessageService cro_address_Battle_065190;

// CRO file offset 0x650b4.
extern "C" void battle_register_battle_slot_name(unsigned word, unsigned slot)
{
    if (slot == 4)
        return;
    BattleMessageService &state = cro_address_Battle_065190;
    if (!state.context)
        cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
    const bool valid = cro_target_Battle_messageslotvalid_08da54(state.context, slot) != 0;
    __schedule_barrier();
    __nop();
    if (!valid) {
        cro_target_Battle_messageassert_000188(0, 0, 0, 0);
        return;
    }
    if (cro_target_Battle_isremotetrainer_08daa4(state.context, slot)) {
        unsigned attribute;
        const BattleMessageString *name = cro_target_Battle_getremoteslotname_075570(state.context, slot, &attribute);
        cro_target_Battle_registerword_001410(state.words, word, name, attribute, 0);
    } else {
        const void *name = cro_target_Battle_getlocalslotname_08bff8(state.context, slot);
        cro_target_Battle_registerpokemonname_001120(state.words, word, name);
    }
}


extern "C" void battle_capture_prepare_message_words(BattleMessageString *incoming_message, const unsigned *incoming_values)
{
    BattleMessageString *message = incoming_message;
    __schedule_barrier();
    const unsigned *values = incoming_values;
    __schedule_barrier();

    const unsigned *const arguments = values;
    __schedule_barrier();
    unsigned char shifts[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    const unsigned short *cursor = cro_target_Battle_stringptr_001368(message);
    while (*cursor) {
        if (*cursor == 16) {
            const bool word_tag = cro_target_Battle_iswordsettag_0013e0(cursor) != 0;
            __schedule_barrier();
            __nop();
            if (word_tag) {
                const unsigned parameter = cro_target_Battle_tagparameter_0013e8(cursor, 0);
                const bool category = cro_target_Battle_taggroup_0013f0(cursor) == 1;
                __schedule_barrier();
                __nop();
                if (category) {
                    const unsigned index = cro_target_Battle_tagindex_0013f8(cursor);
                    if (index == 14 || index == 158) {
#pragma unroll(2)
                        for (int i = parameter + 1; i < 8; ++i)
                            ++shifts[i];
                    }
                }
            }
            cursor = cro_target_Battle_skiptag_001378(cursor);
            __nop();
        } else {
            ++cursor;
        }
    }
    cursor = cro_target_Battle_stringptr_001368(message);
    BattleMessageService &state = cro_address_Battle_064f24;
    while (*cursor) {
        if (*cursor == 16) {
            const bool word_tag = cro_target_Battle_iswordsettag_0013e0(cursor) != 0;
            __schedule_barrier();
            __nop();
            if (word_tag) {
                const unsigned parameter = cro_target_Battle_tagparameter_0013e8(cursor, 0);
                const unsigned group = cro_target_Battle_taggroup_0013f0(cursor);
                unsigned index = parameter;
                if (shifts[index] <= index)
                    index -= shifts[index];
                if (group == 2) {
                    __nop();
                    const unsigned digits = cro_target_Battle_tagindex_0013f8(cursor) + 1;
                    cro_target_Battle_registernumber_001400(state.words, parameter, arguments[index], static_cast<unsigned char>(digits), 0, 1);
                    __nop();
                    __nop();
                } else {
                    const unsigned tag = cro_target_Battle_tagindex_0013f8(cursor);
                    switch (tag) {
                    case 158: {
                        const unsigned char slot = arguments[index];
                        const unsigned char next = parameter + 1;
                        const unsigned char word = parameter;
                        if (slot != 4) {
                            cro_target_Battle_registercombinedname_0ac3a8(word, slot);
                            cro_target_Battle_registerslotname_0650b4(next, slot);
                            cro_target_Battle_registertrainername_001408(state.words, word, word, next);
                            __nop();
                            __nop();
                        }
                        break;
                    }
                    case 14: {
                        const unsigned char slot = arguments[index];
                        const unsigned char word = parameter;
                        if (slot == 4)
                            break;
                        if (!state.context) {
                            cro_target_Battle_messageassert_000188(0, 0, 0, 0);
                            break;
                        }
                        if (cro_target_Battle_isremotetrainer_08daa4(state.context, slot)) {
                            unsigned attribute;
                            const BattleMessageString *name = cro_target_Battle_getremotetrainername_065098(state.context, slot, &attribute);
                            cro_target_Battle_registerword_001410(state.words, word, name, attribute, 0);
                        } else {
                            const unsigned category = cro_target_Battle_gettrainercategory_08ca34(state.context, slot);
                            cro_target_Battle_registertrainertype_001418(state.words, word, category);
                        }
                        __nop();
                        __nop();
                        break;
                    }
                    case 0:
                        cro_target_Battle_registerslotname_0650b4(static_cast<unsigned char>(parameter), static_cast<unsigned char>(arguments[index]));
                        __nop();
                        __nop();
                        break;
                    case 2: {
                        const unsigned char word = parameter;
                        const unsigned char trainer = arguments[index];
                        if (state.field_06e == 0) {
                            if (!state.trainer_context)
                                cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                            BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                            __nop();
                            __nop();
                            const BattleMessageString *name = cro_target_Battle_messagetrainername_07b618(profile);
                            cro_target_Battle_messageregistername_000eb0(state.words, word, name);
                        } else {
                            if (!state.trainer_context)
                                cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                            BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                            __nop();
                            __nop();
                            cro_target_Battle_messageregistername_000eb0(state.words, word, *reinterpret_cast<const BattleMessageString **>(profile));
                        }
                        __nop();
                        __nop();
                        break;
                    }
                    case 12: {
                        const unsigned char trainer = arguments[index];
                        const unsigned char word = parameter;
                        if (!state.trainer_context)
                            cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                        BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                        __nop();
                        __nop();
                        cro_target_Battle_messageregistername_000eb0(state.words, word, *reinterpret_cast<const BattleMessageString **>(profile));
                        __nop();
                        __nop();
                        break;
                    }
                    case 1: {
                        const unsigned char word = parameter;
                        const unsigned char trainer = arguments[index];
                        if (!state.trainer_context)
                            cro_target_Battle_messageassertstop_0001b8(0, 0, 0);
                        BattleMessageTrainer *profile = cro_target_Battle_messagetrainer_0887e8(state.trainer_context, trainer);
                        __nop();
                        __nop();
                        const void *pokemon = cro_target_Battle_messagetrainername_07b618(profile);
                        __nop();
                        const unsigned species = cro_target_Battle_getpokemonnumber_0002a0(pokemon);
                        const bool hidden = cro_target_Battle_messagecheckspecies_088940(state.context, species) != 0;
                        __schedule_barrier();
                        __nop();
                        if (hidden)
                            cro_target_Battle_registerspeciesarchive_001420(state.words, word, state.archives[0], 359);
                        else
                            cro_target_Battle_registerspecies_001428(state.words, word, pokemon);
                        __nop();
                        __nop();
                        break;
                    }
                    case 6:
                        cro_target_Battle_registerability_001430(state.words, parameter, arguments[index]);
                        __nop();
                        __nop();
                        break;
                    case 7:
                    case 176:
                        cro_target_Battle_registermove_001130(state.words, parameter, arguments[index]);
                        __nop();
                        __nop();
                        break;
                    case 9:
                        cro_target_Battle_registeritemname_001438(state.words, parameter, arguments[index], 1);
                        __nop();
                        __nop();
                        break;
                    case 3:
                    case 15:
                        cro_target_Battle_registertype_000d80(state.words, parameter, arguments[index]);
                        __nop();
                        __nop();
                        break;
                    default:
                        cro_target_Battle_messageassert_000188(0, 0, 0, 0);
                        break;
                    }
                }
            }
            cursor = cro_target_Battle_skiptag_001378(cursor);
            __nop();
        } else {
            ++cursor;
        }
    }
}

extern "C" void battle_capture_reverse_format_tagged_trainer_pair_message(BattleMessageString *incoming_output, unsigned incoming_message, const unsigned *incoming_args)
{
    const unsigned *args = incoming_args;
    __schedule_barrier();
    unsigned message = incoming_message;
    __schedule_barrier();
    BattleMessageString *output = incoming_output;
    __schedule_barrier();

    BattleMessageService &state = cro_address_Battle_0abe10;
    cro_target_Battle_messageread_000ea8(state.archives[1], message, state.scratch);
    const unsigned short *cursor = cro_target_Battle_stringptr_001368(state.scratch);
    struct TagFields {
        unsigned char group;
        unsigned char reserved0[3];
        unsigned short index;
        unsigned char reserved1[2];
        unsigned char parameter;
        unsigned char reserved2[3];
    };
    volatile TagFields fields;
    unsigned char tag_count = 0;
    if (cursor) {
        while (*cursor) {
            if (*cursor != 16) {
                ++cursor;
                continue;
            }
            const bool wordset = cro_target_Battle_iswordsettag_0013e0(cursor) != 0;
            __nop();
            if (wordset) {
                fields.parameter = static_cast<unsigned char>(cro_target_Battle_tagparameter_0013e8(cursor, 0));
                fields.group = static_cast<unsigned char>(cro_target_Battle_taggroup_0013f0(cursor));
                fields.index = static_cast<unsigned short>(cro_target_Battle_tagindex_0013f8(cursor));
                cursor = cro_target_Battle_skiptag_001378(cursor);
                __nop();
                if (!cursor)
                    break;
                if (fields.group == 1) {
                    const unsigned index = fields.index;
                    if (index == 1 || index == 2 || index == 12)
                        ++tag_count;
                }
            } else {
                cursor = cro_target_Battle_skiptag_001378(cursor);
                __nop();
            }
        }
    }
    unsigned id;
    if (tag_count == 2) {
        const unsigned first = args[0] & 255;
        const unsigned second = args[1] & 255;
        const unsigned base = cro_target_Battle_messagebase_064f8c(first);
        __nop();
        if (base == 0) {
            id = static_cast<unsigned short>(message + cro_target_Battle_messagebase_064f8c(second));
        } else {
            id = message;
            if (base == 1) id = static_cast<unsigned short>(message + 4);
            if (base == 2) id = static_cast<unsigned short>(message + 6);
            if (base == 3) id = static_cast<unsigned short>(message + 8);
            if (cro_target_Battle_messagebase_064f8c(second) == base)
                id = static_cast<unsigned short>(id + 1);
        }
    } else {
        id = static_cast<unsigned short>(message + cro_target_Battle_messagebase_064f8c(args[0] & 255));
    }
    cro_target_Battle_messageread_000ea8(state.archives[1], id, state.scratch);
    cro_target_Battle_preparemessageargs_064984(state.scratch, args);
    expand_service_message(state, output);
}

extern "C" void battle_capture_reverse_initialize_message_service(BattleMessageContext *incoming_context, void *incoming_setup_parameter, void *incoming_trainer_context, BattleMessageHeap *incoming_heap, unsigned incoming_deferred)
{
    unsigned deferred = incoming_deferred;
    __schedule_barrier();
    BattleMessageHeap *heap = incoming_heap;
    __schedule_barrier();
    void *trainer_context = incoming_trainer_context;
    __schedule_barrier();
    void *setup_parameter = incoming_setup_parameter;
    __schedule_barrier();
    BattleMessageContext *context = incoming_context;
    __schedule_barrier();

    BattleMessageService &state = cro_address_Battle_0aba80;
    state.setup_parameter = setup_parameter;
    state.heap = heap;
    state.context = context;
    state.trainer_context = trainer_context;
    if (context)
        state.mode = static_cast<unsigned short>(cro_target_Battle_messagecontextmode_090634(context, 256));
    else
        state.mode = 1;
    state.field_06e = 0;
    BattleWordSet *words = static_cast<BattleWordSet *>(cro_target_Battle_messageallocate_000210(sizeof(BattleWordSet), heap));
    if (words)
        words = cro_target_Battle_wordsetctor_000810(words, heap);
    state.words = words;
    state.words->mode = 1;
    BattleMessageString *scratch = static_cast<BattleMessageString *>(cro_target_Battle_messageallocate_000210(sizeof(BattleMessageString), heap));
    const bool scratch_allocated = scratch != 0;
    __nop();
    if (scratch_allocated)
        scratch = cro_target_Battle_stringctor_000260(scratch, 1600, heap);
    state.scratch = scratch;
    BattleMessageString *secondary = static_cast<BattleMessageString *>(cro_target_Battle_messageallocate_000210(sizeof(BattleMessageString), heap));
    const bool secondary_allocated = secondary != 0;
    __nop();
    if (secondary_allocated)
        secondary = cro_target_Battle_stringctor_000260(secondary, 1600, heap);
    state.secondary = secondary;
    if (deferred) {
        #pragma unroll(0)
        for (unsigned i = 0; i < 6; ++i) {
            state.archives[i] = 0;
            state.archive_data[i] = 0;
        }
    } else {
        const unsigned short *files = cro_address_Battle_0aba84;
        for (unsigned i = 0; i < 6; ++i) {
            BattleMessageData *archive = static_cast<BattleMessageData *>(cro_target_Battle_messageallocate_000210(sizeof(BattleMessageData), heap));
            const bool allocated = archive != 0;
            __nop();
            if (allocated) {
                const unsigned id = cro_target_Battle_messagearchiveid_0008a8(10);
                archive = cro_target_Battle_archivector_001868(archive, id, files[i], heap, 1);
            }
            state.archives[i] = archive;
            state.archive_data[i] = 0;
        }
    }
}

extern "C" void battle_capture_reverse_request_message_archives(void *incoming_file_manager, BattleMessageHeap *incoming_heap)
{
    BattleMessageHeap *heap = incoming_heap;
    __schedule_barrier();
    void *file_manager = incoming_file_manager;
    __schedule_barrier();

    BattleMessageArchiveRequest request;
    request.name = 0;
    request.archive_id = static_cast<unsigned>(-1);
    request.file_id = static_cast<unsigned>(-1);
    request.language = 255;
    request.priority = 16;
    request.destination = 0;
    request.reserved_014[0] = 0;
    request.reserved_014[1] = 0;
    request.allocator = 0;
    request.alignment = 4;
    request.work.heap = 0;
    request.work.reserved = 0;
    request.flags = 0;
    request.options[0] = 0;
    request.options[1] = 0;
    request.options[2] = 0;
    request.archive_id = cro_target_Battle_messagearchiveid_0008a8(10);
    request.alignment = 32;
    request.allocator = heap;
    request.work.heap = heap->methods->message_heap(heap);
    const unsigned short *files = cro_address_Battle_0abee0;
    BattleMessageService &state = cro_address_Battle_0abee4;
    for (unsigned index = 0; index < 6; ++index) {
        request.destination = &state.archive_data[index];
        request.file_id = files[index];
        cro_target_Battle_messagearchiverequest_000738(file_manager, &request);
    }
}
