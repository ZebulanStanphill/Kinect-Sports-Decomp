typedef struct Stack {
    char *top;
} Stack;

typedef struct IndexList {
    int *data;
} IndexList;

typedef struct Indexed {
    IndexList *indices;
    int count;
} Indexed;

typedef struct Entry {
    char pad00[0xb0];
    unsigned short weight;
    char padB2[0x38];
    unsigned short infoA;
    unsigned short infoB;
} Entry;

typedef struct EntryArray {
    Entry **data;
    int size;
} EntryArray;

typedef struct Config {
    char pad00[0xb4];
    int maxGroupWeight;
    char padB8[0x1d];
    unsigned char useLevels;
    char padD6[0x22f];
    unsigned char systems[2];
} Config;

typedef struct GroupArray {
    int *data;
    int size;
    int capacityAndFlags;
} GroupArray;

typedef struct ByteArray {
    unsigned char *data;
} ByteArray;

typedef struct LocalBuffer {
    int *data;
} LocalBuffer;

extern Stack *fn_82CE5410(void);
extern void fn_83082030(Indexed *indexed, LocalBuffer *remap, int count, GroupArray *groups);

static __forceinline void *AllocateStack(int size)
{
    Stack *stack = fn_82CE5410();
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

void fn_82D8F980(const Config *config, Indexed *indexed, const EntryArray *entries, GroupArray *groups,
                 ByteArray *merged)
{
    int count = groups->size;
    int *weights = (int *)AllocateStack(count * 4);
    LocalBuffer remap;
    int i;
    int next;
    int *slot;
    int *weight;
    int *slots;

    remap.data = (int *)AllocateStack(count * 4);
    for (i = 0; count > i; ++i) {
        remap.data[i] = 0;
        weights[i] = 0;
    }
    if (config->useLevels) {
        const unsigned char *systems = config->systems;
        for (i = 0; i < entries->size; ++i) {
            Entry *entry = entries->data[i];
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
            Entry *entry = entries->data[i];
            int value;
            remap.data[group] = 1;
            value = entry->weight;
            weights[group] += value >= 1 ? value : 1;
        }
    }
    next = 0;

    for (i = 0; i < count; ++i) {
        if (remap.data[i] == 0) {
            weights[i] = -1;
        }
    }
    slots = remap.data;
    slot = slots;
    weight = weights;
    for (i = 0; i < count; ++weight, ++slot, ++i) {
        int total = *weight;
        if (total != -2) {
            int index = next++;
            merged->data[index] = 0;
            *slot = index;
            if (total >= 0) {
                int j = i + 1;
                if (j < count) {
                    int *candidate = weight + 1;
                    // Translate between slots in the two stack buffers.
                    unsigned int offset = (unsigned int)slots - (unsigned int)weights;
                    do {
                        if (total + 10 >= config->maxGroupWeight) {
                            break;
                        }
                        if (*candidate >= 0 && total + *candidate < config->maxGroupWeight) {
                            total += *candidate;
                            merged->data[index] = 1;
                            *(int *)((unsigned int)candidate + offset) = index;
                            *candidate = -2;
                        }
                        ++j;
                        ++candidate;
                    } while (j < count);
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
