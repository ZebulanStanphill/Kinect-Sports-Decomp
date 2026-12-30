// Lays out a model node from its source description: carves the node's arrays out of the
// allocator (a local one sized by the source when the caller gives none), copies the
// matrices and points, resolves the entry index tables and sets up every entry.

#include "xdk/vectorintrinsics.h"

typedef struct Float3_82555470 {
    float x, y, z;
} Float3_82555470;

typedef struct Matrix_82555470 {
    __vector4 r[4];
} Matrix_82555470;

typedef struct Item_82555470 {
    int index;      // 0x00
    int index4;     // 0x04
    int index8;     // 0x08
    int indexC;     // 0x0c
    int range[2];   // 0x10
    int value18;    // 0x18
    int block1C[4]; // 0x1c
    float scale2C;  // 0x2c
    int value30;    // 0x30
    float scale34;  // 0x34
    int value38;    // 0x38
    int tail[66];   // 0x3c
} Item_82555470;    // 0x144

typedef struct Source_82555470 {
    int unk0;                  // 0x00
    int entryCount;            // 0x04
    int matrixCount;           // 0x08
    int pointCount;            // 0x0c
    int groupCount;            // 0x10
    int linkCount;             // 0x14
    unsigned int *handles;     // 0x18
    Item_82555470 *items;      // 0x1c
    Matrix_82555470 *matrices; // 0x20
    Float3_82555470 *points;   // 0x24
    int *groups;               // 0x28
    int *links;                // 0x2c
} Source_82555470;

typedef struct Allocator_82555470 {
    int unk0;          // 0x00
    int unk4;          // 0x04
    int unk8;          // 0x08
    int blockC;        // 0x0c
    int block10;       // 0x10
    char *cursor;      // 0x14
    int unk18;         // 0x18
    int unk1C;         // 0x1c
    int unk20;         // 0x20
    int unk24;         // 0x24
    int unk28;         // 0x28
    unsigned int used; // 0x2c
    int unk30;         // 0x30
    int unk34;         // 0x34
} Allocator_82555470;  // 0x38

typedef struct Entry_82555470 {
    int words[104];
} Entry_82555470; // 0x1a0

typedef struct Node_82555470 {
    Entry_82555470 *entries; // 0x00
    int entryCount;          // 0x04
    Matrix_82555470 *world;  // 0x08
    Matrix_82555470 *bind;   // 0x0c
    int matrixCount;         // 0x10
    __vector4 *points;       // 0x14
    int pointCount;          // 0x18
    Entry_82555470 **groups; // 0x1c
    int groupCount;          // 0x20
    Entry_82555470 **links;  // 0x24
    int linkCount;           // 0x28
    char *block;             // 0x2c
    int blockC;              // 0x30
    int block10;             // 0x34
} Node_82555470;

extern void fn_82555328(Source_82555470 *source, Allocator_82555470 *allocator, unsigned char flag);
extern void fn_825A2688(Allocator_82555470 *allocator);
extern void fn_825569F8(Node_82555470 *node, Entry_82555470 *entry, unsigned int *handle,
                        unsigned int *handle4, unsigned int *handle8, float scale34, int value38,
                        unsigned int *handleC, int *range, int value18, int *block1C, float scale2C,
                        int value30, int *tail, Allocator_82555470 *allocator, unsigned char flag, int owner);

static __forceinline void *Allocate_82555470(Allocator_82555470 *allocator, unsigned int size)
{
    char *p = allocator->cursor;

    size += 15 - ((size - 1) & 15);
    allocator->cursor += size;
    allocator->used += size;
    return p;
}

static __forceinline __vector4 LoadUnaligned_82555470(const void *src, int offset)
{
    int offsetCopy = offset;
    return __vor(__lvlx(src, offsetCopy), __lvrx(src, offsetCopy + 16));
}

static __forceinline void LoadMatrix_82555470(Matrix_82555470 *dst, const Matrix_82555470 *src)
{
    __vector4 r0 = LoadUnaligned_82555470(src, 0);
    __vector4 r1 = LoadUnaligned_82555470(src, 16);
    __vector4 r2 = LoadUnaligned_82555470(src, 32);
    __vector4 r3 = LoadUnaligned_82555470(src, 48);

    dst->r[0] = r0;
    dst->r[1] = r1;
    dst->r[2] = r2;
    dst->r[3] = r3;
}

static __forceinline __vector4 LoadFloat3_82555470(const Float3_82555470 *src)
{
    __vector4 vl, vr;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline unsigned int *Handle_82555470(Source_82555470 *source, int index)
{
    if (index >= 0) {
        return &source->handles[index];
    }
    return 0;
}

void fn_82555470(void *controller, Node_82555470 *node, Source_82555470 *source,
                 Allocator_82555470 *allocator, unsigned char flag, int owner)
{
    Allocator_82555470 local;
    Item_82555470 *item;
    unsigned int *handle4;
    unsigned int *handle8;
    unsigned int *handleC;
    int index;
    int index4;
    int index8;
    int indexC;
    __vector4 v;
    __vector4 mask;
    __vector4 one;
    int i;

    local.unk0 = 0;
    local.unk4 = 0;
    local.unk8 = 0;
    local.blockC = 0;
    local.block10 = 0;
    local.cursor = 0;
    local.unk18 = 0;
    local.unk1C = 0;
    local.unk20 = 0;
    local.unk24 = 0;
    local.unk28 = 0;
    local.used = 0;
    local.unk30 = 0;
    local.unk34 = 0;
    if (allocator == 0) {
        fn_82555328(source, &local, flag);
        fn_825A2688(&local);
        allocator = &local;
        node->block = local.cursor;
        node->blockC = local.blockC;
        node->block10 = local.block10;
    }
    node->matrixCount = source->matrixCount;
    node->world = Allocate_82555470(allocator, source->matrixCount * sizeof(Matrix_82555470));
    node->bind = Allocate_82555470(allocator, source->matrixCount * sizeof(Matrix_82555470));
    for (i = 0; i < node->matrixCount; i++) {
        LoadMatrix_82555470(&node->world[i], &source->matrices[i]);
        LoadMatrix_82555470(&node->bind[i], &source->matrices[i]);
    }
    node->pointCount = source->pointCount;
    node->points = Allocate_82555470(allocator, source->pointCount * sizeof(__vector4));
    for (i = 0; i < node->pointCount; i++) {
        mask = __VMXGetReg(67);
        one = __VMXGetReg(77);
        v = LoadFloat3_82555470(&source->points[i]);
        node->points[i] = __vsel(v, one, mask);
    }
    node->entryCount = source->entryCount;
    node->entries = Allocate_82555470(allocator, node->entryCount * sizeof(Entry_82555470));
    node->linkCount = source->linkCount;
    node->links = Allocate_82555470(allocator, node->linkCount * sizeof(Entry_82555470 *));
    for (i = 0; i < node->linkCount; i++) {
        node->links[i] = &node->entries[source->links[i]];
    }
    node->groupCount = source->groupCount;
    if (node->groupCount != 0) {
        node->groups = Allocate_82555470(allocator, node->groupCount * sizeof(Entry_82555470 *));
        for (i = 0; i < node->groupCount; i++) {
            node->groups[i] = &node->entries[source->groups[i]];
        }
    } else {
        node->groups = 0;
    }
    for (i = 0; i < source->entryCount; i++) {
        index = source->items[i].index;
        index4 = source->items[i].index4;
        index8 = source->items[i].index8;
        indexC = source->items[i].indexC;
        handleC = Handle_82555470(source, indexC);
        handle8 = Handle_82555470(source, index8);
        handle4 = Handle_82555470(source, index4);
        item = &source->items[i];
        fn_825569F8(node, &node->entries[i], &source->handles[index], handle4, handle8, item->scale34,
                    item->value38, handleC, item->range, item->value18, item->block1C, item->scale2C,
                    item->value30, item->tail, allocator, flag, owner);
    }
}
