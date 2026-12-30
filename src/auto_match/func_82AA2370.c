typedef struct {
    const char *name;
    unsigned set, index, count, kind, type, rows, columns, elements, members, bytes;
    unsigned *defaults;
} Desc_82AA2370;

typedef struct {
    unsigned short kind, type, rows, columns, elements, members;
    unsigned offset;
} Type_82AA2370;

typedef struct {
    unsigned name, type;
} Member_82AA2370;

extern char lbl_82196582[];
extern int sprintf(char *, const char *, ...);
extern unsigned fn_82AA05D8(Desc_82AA2370 *, char *, Type_82AA2370 *);
extern void fn_82AA1FC8(void *, char *, Desc_82AA2370 *);

static __forceinline void advance(Desc_82AA2370 *desc)
{
    desc->index += desc->count;
    if (desc->defaults)
        desc->defaults += (desc->set ? 4 : 1) * desc->count;
}

void fn_82AA2370(void *self, const char *separator, const char *prefix, const char *suffix,
                 Desc_82AA2370 *input, char *base, void *entry, Type_82AA2370 *type)
{
    Desc_82AA2370 desc = *input;

    struct {
        char name[128], path[128], index[128];
    } buffers;

    unsigned remaining, i, count;
    sprintf(buffers.name,
            desc.elements != 1 ? "%s%s%s%s[]"
            : desc.members     ? "%s%s%s%s{}"
                               : "%s%s%s%s",
            prefix, separator, desc.name, suffix);
    if (desc.elements == 1 && !desc.members)
        fn_82AA1FC8(self, buffers.name, &desc);
    if (desc.elements != 1) {
        sprintf(buffers.path, "%s%s%s", prefix, separator, suffix);
        count = desc.elements;
        desc.elements = 1;
        remaining = desc.count;
        desc.count = fn_82AA05D8(&desc, base, type);
        for (i = 0; i < count; i++) {
            sprintf(buffers.index, "[%d]", i);
            if (remaining < desc.count)
                desc.count = remaining;
            remaining -= desc.count;
            fn_82AA2370(self, lbl_82196582, buffers.path, buffers.index, &desc, base, entry, type);
            advance(&desc);
        }
    } else if (desc.members) {
        Member_82AA2370 *member;
        sprintf(buffers.path, "%s%s%s%s", prefix, separator, desc.name, suffix);
        member = (Member_82AA2370 *)(base + type->offset);
        remaining = desc.count;
        count = desc.members;
        for (i = 0; i < count; i++, member++) {
            Type_82AA2370 *child = (Type_82AA2370 *)(base + member->type);
            desc.name = base + member->name;
            desc.columns = child->columns;
            desc.rows = child->rows;
            desc.kind = child->kind;
            desc.type = child->type;
            desc.elements = child->elements;
            desc.members = child->members;
            desc.count = fn_82AA05D8(&desc, base, child);
            if (remaining < desc.count)
                desc.count = remaining;
            remaining -= desc.count;
            fn_82AA2370(self, ".", buffers.path, lbl_82196582, &desc, base, entry, child);
            advance(&desc);
        }
    }
}
