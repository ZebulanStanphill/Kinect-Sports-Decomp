typedef struct Entry_829536C8 {
    char pad0[4];
    unsigned int type;
    char pad8[0x34];
    unsigned int flags3C;
    char pad40[8];
    unsigned int first;
    char pad4c[4];
    unsigned int position;
    unsigned int last;
    unsigned int end;
} Entry_829536C8;

typedef struct Target_829536C8 {
    unsigned int header;
    unsigned int size;
    char pad8[4];
    unsigned int count;
    unsigned int *items;
} Target_829536C8;

typedef struct Decl_829536C8 {
    unsigned int header;
    unsigned int size;
    unsigned int *items;
} Decl_829536C8;

typedef struct Compiler_829536C8 {
    char pad0[0x14];
    Entry_829536C8 **entries;
    Target_829536C8 **targets;
    char pad1c[0x6c];
    unsigned int typeB;
} Compiler_829536C8;

int fn_829536C8(Compiler_829536C8 *self, unsigned int header, Decl_829536C8 *decl, Target_829536C8 **out,
                unsigned int maxCount)
{
    unsigned int stride;
    unsigned int count;
    unsigned int i;
    unsigned int j;
    unsigned int k;
    unsigned int first;
    unsigned int last;
    unsigned int targetStride;
    unsigned int targetCount;
    Entry_829536C8 *entry;
    Target_829536C8 *target;
    unsigned int *targetItems;

    stride = decl->header & 0xfffff;
    if (stride != 0) {
        count = decl->size / stride;
        for (i = 0; i < count; i++) {
            entry = self->entries[decl->items[i * stride]];
            first = entry->first;
            last = entry->last;
            if (first == 0xffffffff) {
                out[i] = 0;
                continue;
            }
            target = self->targets[first];
            out[i] = target;
            for (j = 0; j < stride; j++) {
                entry = self->entries[decl->items[i * stride + j]];
                if (self->typeB != entry->type) {
                    out[i] = 0;
                }
                if (entry->flags3C != 0) {
                    out[i] = 0;
                }
                if (entry->position > first && entry->position < last) {
                    out[i] = 0;
                }
                if (entry->last != entry->end) {
                    out[i] = 0;
                }
            }
            if (out[i] == 0) {
                continue;
            }
            if (header != target->header) {
                out[i] = 0;
                continue;
            }
            for (j = 0; j < stride; j++) {
                if (self->entries[decl->items[i * stride + j]]->first != first) {
                    out[i] = 0;
                }
            }
            if (out[i] == 0) {
                continue;
            }
            targetCount = target->count;
            targetStride = target->header & 0xfffff;
            if (targetCount != targetStride || target->size > targetStride * maxCount) {
                out[i] = 0;
                continue;
            }
            for (k = 0; k < decl->size; k++) {
                targetItems = target->items;
                if (decl->items[k] == targetItems[0]) {
                    break;
                }
            }
            if (k == decl->size) {
                out[i] = 0;
                continue;
            }
            if (targetCount <= 1) {
                continue;
            }
            if (targetCount != stride || k + stride > decl->size) {
                out[i] = 0;
            }
            for (j = 0; j < stride; j++) {
                if (target->items[j] != decl->items[k + j]) {
                    out[i] = 0;
                }
            }
        }
        for (i = 0; i < count; i++) {
            if (out[i] != 0) {
                return 0;
            }
        }
    }
    return 1;
}
