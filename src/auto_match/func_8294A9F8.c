void *memset(void *dst, int value, unsigned int size);
#pragma intrinsic(memset)

typedef struct Node_8294A9F8 {
    char pad00[0x38];
    int alias;          /* 0x38 */
    unsigned int flags; /* 0x3c */
} Node_8294A9F8;

typedef struct Group_8294A9F8 {
    unsigned int packed; /* 0x00 */
    char pad04[8];
    unsigned int count;    /* 0x0c */
    unsigned int *indices; /* 0x10 */
} Group_8294A9F8;

typedef struct Shader_8294A9F8 {
    char pad00[0x14];
    Node_8294A9F8 **nodes; /* 0x14 */
} Shader_8294A9F8;

int fn_8294A9F8(Shader_8294A9F8 *shader, Group_8294A9F8 *group, unsigned int *srcNodes, unsigned int srcCount,
                unsigned int *swizzle, unsigned int *outMap, unsigned int expectedFlags, int useSwizzle)
{
    int used[4];
    int map[4];
    unsigned int packed = group->packed;
    unsigned int i;
    unsigned int j;

    memset(used, 0, sizeof(used));
    if ((packed & 0xfff00000) == 0x50000000 || (packed & 0xfff00000) == 0x70800000) {
        for (i = 0; i < 4; i++) {
            if (i < (packed & 0xfffff))
                outMap[i] = i;
            else
                outMap[i] = 0xff;
        }
        for (i = 0; i < srcCount; i++) {
            Node_8294A9F8 *node = shader->nodes[srcNodes[i]];

            if ((srcNodes[i] != group->indices[0] || node->flags != expectedFlags) &&
                ((unsigned int)node->alias != group->indices[0] || node->flags != expectedFlags))
                return 1;
        }
    } else {
        for (i = 0; i < srcCount; i++) {
            int matched = 0;
            Node_8294A9F8 *node = shader->nodes[srcNodes[i]];
            unsigned int slot;

            if (useSwizzle != 0) {
                if (swizzle[i] >= 4)
                    continue;
                slot = swizzle[i];
            } else {
                slot = i;
            }
            for (j = 0; j < group->count; j++) {
                if ((srcNodes[slot] == group->indices[j] && node->flags == expectedFlags) ||
                    (group->indices[j] == (unsigned int)node->alias && node->flags == expectedFlags &&
                     node->alias != -1 && shader->nodes[node->alias]->flags == 0)) {
                    matched = 1;
                    map[slot] = j;
                    used[j] = 1;
                }
            }
            if (!matched)
                return 1;
        }
        if (useSwizzle == 0) {
            for (i = 0; i < (packed & 0xfffff); i++) {
                if (used[i] == 0)
                    return 1;
            }
        }
        for (i = 0; i < 4; i++) {
            if (swizzle[i] < 4)
                outMap[i] = map[swizzle[i]];
            else
                outMap[i] = 0xff;
        }
    }
    return 0;
}
