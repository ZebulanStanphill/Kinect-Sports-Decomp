typedef struct Block_82B86348 {
    char pad0[0x10];
    unsigned int uses; /* 0x10, tagged list head */
} Block_82B86348;

typedef struct Link_82B86348 {
    unsigned int next;
    unsigned int prev;
} Link_82B86348;

typedef struct Node_82B86348 {
    unsigned int first; /* 0x00 */
    char pad4[8];
    unsigned int : 16;
    unsigned int classes : 16; /* 0x0e: four bits per component */
    char pad10[4];
    unsigned int : 22;
    unsigned int writeMask : 8; /* 0x14 */
    unsigned int : 2;
    char pad18[0xc];
    Link_82B86348 link; /* 0x24 */
    float values[1];    /* 0x2c */
} Node_82B86348;

typedef struct Context_82B86348 {
    int pad0;
    unsigned int block; /* 0x4, tagged */
} Context_82B86348;

extern unsigned int fn_82ABDD90(Context_82B86348 *self, unsigned int opcode, unsigned int first,
                                unsigned int second);
extern unsigned int fn_82AC6560(Context_82B86348 *self, unsigned int node, int kind);
extern void fn_82B83B68(unsigned int node, Context_82B86348 *self, Block_82B86348 *block, unsigned int opcode,
                        unsigned int first, unsigned int second);
extern int fn_82F6E018(float value);

static __forceinline Block_82B86348 *GetBlock(unsigned int link)
{
    if (link & 1) {
        return 0;
    }
    return (Block_82B86348 *)link;
}

static __forceinline unsigned int GetBits(const unsigned int *bits, unsigned int lo, unsigned int hi)
{
    return (bits[lo >> 5] & ((2u << (hi & 31)) - 1) & (~0u << (lo & 31))) >> (lo & 31);
}

unsigned int fn_82B86348(Context_82B86348 *self, unsigned int count, const float *values, unsigned int types)
{
    unsigned int result;
    Node_82B86348 *node;
    Link_82B86348 *link;
    unsigned int *head;
    unsigned int writeMask;
    unsigned int i;
    unsigned int classes;

    result = fn_82ABDD90(self, 0x7d, 0, count);
    result = fn_82AC6560(self, result, 0x23);
    node = (Node_82B86348 *)result;
    fn_82B83B68(result, self, GetBlock(self->block), 0x7d, 0, count);
    for (i = 0; i < count; i++) {
        node->values[i] = values[i];
    }
    writeMask = types & 0xff;
    if (writeMask != 0) {
        node->writeMask = writeMask;
    }
    link = &((Node_82B86348 *)(result & ~1u))->link;
    head = &GetBlock(self->block)->uses;
    link->next = *head;
    ((Node_82B86348 *)(*head & ~1u))->first = (unsigned int)link - 0x24;
    link->prev = ((unsigned int)head - 0x24) | 1;
    *head = (unsigned int)&link->prev;
    for (i = 0; i < count; i++) {
        unsigned int type;
        classes = 0;
        type = GetBits(&types, i * 2, i * 2 + 1);
        if (type != 0) {
            classes = 0xc;
            if (type == 1) {
                if (((const int *)values)[i] >= 0) {
                    classes = 0xe;
                }
                if (((const int *)values)[i] <= 0) {
                    classes |= 1;
                }
            } else {
                classes = 0xe;
                if (((const unsigned int *)values)[i] == 0) {
                    classes |= 1;
                }
            }
        } else {
            float value = values[i];
            int fpClass;
            if (value >= 0.0f) {
                classes = 2;
            }
            if (value <= 0.0f) {
                classes |= 1;
            }
            if ((float)(int)values[i] == values[i]) {
                classes |= 4;
            }
            fpClass = fn_82F6E018(value);
            if (fpClass <= 0 || fpClass > 2) {
                classes |= 8;
            }
        }
        classes <<= i * 4;
        if ((node->classes & classes) != classes) {
            node->classes |= classes;
        }
    }
    return result;
}
