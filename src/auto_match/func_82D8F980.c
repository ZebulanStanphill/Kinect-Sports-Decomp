typedef struct Stack_82D8F980 {
    char *top;
} Stack_82D8F980;

typedef struct IndexList_82D8F980 {
    int *data;
} IndexList_82D8F980;

typedef struct Indexed_82D8F980 {
    IndexList_82D8F980 *indices;
    int count;
} Indexed_82D8F980;

typedef struct Entry_82D8F980 {
    char pad00[0xb0];
    unsigned short weight;
    char padB2[0x38];
    unsigned short infoA;
    unsigned short infoB;
} Entry_82D8F980;

typedef struct EntryArray_82D8F980 {
    Entry_82D8F980 **data;
    int size;
} EntryArray_82D8F980;

typedef struct Config_82D8F980 {
    char pad00[0xb4];
    int maxGroupWeight;
    char padB8[0x1d];
    unsigned char useLevels;
    char padD6[0x22f];
    unsigned char systems[2];
} Config_82D8F980;

typedef struct GroupArray_82D8F980 {
    int *data;
    int size;
    int capacityAndFlags;
} GroupArray_82D8F980;

typedef struct ByteArray_82D8F980 {
    unsigned char *data;
} ByteArray_82D8F980;

typedef struct LocalBuffer_82D8F980 {
    int *data;
} LocalBuffer_82D8F980;

extern Stack_82D8F980 *fn_82CE5410(void);
extern void fn_83082030(Indexed_82D8F980 *indexed, LocalBuffer_82D8F980 *remap, int count,
                        GroupArray_82D8F980 *groups);

static __forceinline void *AllocateStack(int size)
{
    Stack_82D8F980 *stack = fn_82CE5410();
    char *address = stack->top;
    stack->top = address + ((size + 0x7f) & ~0x7f);
    return address;
}

static __forceinline int GetLevel(int info, unsigned char system)
{
    if (system != (info >> 14)) {
        return info & 0x7f;
    }
    return (info >> 7) & 0x7f;
}

void fn_82D8F980(const Config_82D8F980 *config, Indexed_82D8F980 *indexed, const EntryArray_82D8F980 *entries,
                 GroupArray_82D8F980 *groups, ByteArray_82D8F980 *merged)
{
    int count = groups->size;
    int *weights = (int *)AllocateStack(count * 4);
    LocalBuffer_82D8F980 remap;
    int i;
    int next;
    int *slots;

    remap.data = (int *)AllocateStack(count * 4);
    for (i = 0; count > i; ++i) {
        remap.data[i] = 0;
        weights[i] = 0;
    }
    if (config->useLevels) {
        const unsigned char *systems = config->systems;
        for (i = 0; i < entries->size; ++i) {
            Entry_82D8F980 *entry = entries->data[i];
            int group = indexed->indices->data[i];
            int levelB = GetLevel(entry->infoB, systems[1]);
            int levelA = GetLevel(entry->infoA, systems[0]);
            int level = levelB & 0x7f;
            int value;

            if ((levelA & 0x7f) > level) {
                level = levelA & 0x7f;
            }
            if (level <= 5) {
                remap.data[group] = 1;
            }
            value = entry->weight;
            weights[group] += value >= 1 ? value : 1;
        }
    } else {
        for (i = 0; i < entries->size; ++i) {
            int group = indexed->indices->data[i];
            Entry_82D8F980 *entry = entries->data[i];
            int value;
            remap.data[group] = 1;
            value = entry->weight;
            weights[group] += value >= 1 ? value : 1;
        }
    }

    for (i = 0; i < count; ++i) {
        if (remap.data[i] == 0) {
            weights[i] = -1;
        }
    }
    next = 0;
    slots = remap.data;
    for (i = 0; i < count; ++i) {
        int total = weights[i];
        if (total != -2) {
            int index = next++;
            merged->data[index] = 0;
            slots[i] = index;
            if (total >= 0) {
                int j;
                for (j = i + 1; j < count; ++j) {
                    if (total + 10 >= config->maxGroupWeight) {
                        break;
                    }
                    if (weights[j] >= 0 && total + weights[j] < config->maxGroupWeight) {
                        total += weights[j];
                        merged->data[index] = 1;
                        slots[j] = index;
                        weights[j] = -2;
                    }
                }
            }
        }
    }
    fn_83082030(indexed, &remap, next, groups);
    {
        int *address = remap.data;
        fn_82CE5410()->top = (char *)address;
    }
    fn_82CE5410()->top = (char *)weights;
}
