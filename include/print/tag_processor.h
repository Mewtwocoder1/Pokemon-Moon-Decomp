#ifndef PRINT_TAG_PROCESSOR_H
#define PRINT_TAG_PROCESSOR_H

struct wide_tag_processor {
    const void *vtable;
};

void wide_tag_processor_destroy(struct wide_tag_processor *processor);

#endif
