typedef struct Type_828324C0 {
    char padding[0x10];
    unsigned int size;
    unsigned int initialized;
    unsigned int storage;
    unsigned int elementSize;
} Type_828324C0;

typedef struct Entry_828324C0 {
    char padding[0x10];
    unsigned int stride;
    char trailing[0xc];
} Entry_828324C0;

typedef struct Table_828324C0 {
    char padding[0x388];
    Entry_828324C0 **entries;
} Table_828324C0;

typedef struct Module_828324C0 {
    char padding[8];
    Table_828324C0 *table;
} Module_828324C0;

typedef struct Range_828324C0 {
    Module_828324C0 *module;
    unsigned int entry;
    unsigned int reserved;
    unsigned int count;
} Range_828324C0;

extern void fn_82820EF8(void *value, unsigned int size);
extern int fn_82824308(Type_828324C0 *type);
extern unsigned char fn_82824338(unsigned int *type);
extern unsigned char fn_82824378(unsigned int *type);
extern int fn_828243B8(Type_828324C0 *type);
extern unsigned char fn_828243E8(Type_828324C0 *type);
extern void fn_82826290(void *context, Type_828324C0 **type, unsigned char **data, char flags);

int fn_828324C0(void *context, Type_828324C0 *type, unsigned char *data, Range_828324C0 *range)
{
    Entry_828324C0 *entry = &(*range->module->table->entries)[range->entry];
    unsigned int i;

    if ((unsigned char)fn_828243B8(type)) {
        for (i = 0; i < range->count; ++i) {
            fn_82820EF8(data + i * entry->stride, type->size);
        }
    } else if (fn_82824378((unsigned int *)type) && type->elementSize != 0 && type->storage <= 0) {
        if (type->elementSize > 1) {
            unsigned int count = type->size / type->elementSize;
            for (i = 0; i < range->count; ++i) {
                unsigned int j;
                for (j = 0; j < count; ++j) {
                    unsigned int size = type->elementSize;
                    fn_82820EF8(data + (size * j + i * entry->stride), size);
                }
            }
        }
    } else if (fn_828243E8(type)) {
        if (type->initialized == 0) {
            fn_82826290(context, &type, &data, 1);
            fn_82820EF8(data, type->size);
        }
    } else {
        Type_828324C0 *plainType = type;
        if (!(unsigned char)fn_82824308(plainType) && !fn_82824338((unsigned int *)plainType)) {
            return 1;
        }
        if (plainType->size > 1) {
            for (i = 0; i < range->count; ++i) {
                fn_82820EF8(data + i * entry->stride, plainType->size);
            }
        }
    }
    return 0;
}
