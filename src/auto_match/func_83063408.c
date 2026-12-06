typedef struct LeafInfo_83063408 {
    unsigned char solid;
    float volume;
} LeafInfo_83063408;

typedef struct PolygonNode_83063408 {
    char pad0[4];
    struct PolygonNode_83063408 *next;
    char pad8[8];
    char polygon[1];
} PolygonNode_83063408;

typedef struct Leaf_83063408 {
    char pad0[0x58];
    PolygonNode_83063408 *polygons;
    char pad5C[0x70 - 0x5C];
    LeafInfo_83063408 *info;
} Leaf_83063408;

typedef struct LeafIterator_83063408 LeafIterator_83063408;

typedef struct LeafIteratorVtbl_83063408 {
    void *reserved;
    Leaf_83063408 *(*next)(LeafIterator_83063408 *it, Leaf_83063408 *leaf);
} LeafIteratorVtbl_83063408;

struct LeafIterator_83063408 {
    const LeafIteratorVtbl_83063408 *vtbl;
    int reserved;
    Leaf_83063408 *leaf;
};

typedef struct PolygonSet_83063408 {
    int data[12];
} PolygonSet_83063408;

typedef struct BspBuilder_83063408 {
    char pad0[0x2C];
    void *tree;
    float minVolume;
    char pad34[0xDC - 0x34];
    int leafCount;
} BspBuilder_83063408;

extern const LeafIteratorVtbl_83063408 lbl_8217E890;
extern void fn_830677A0(void *log, int total, const char *message);
extern void fn_830679A8(void *log);
extern void fn_830678C8(void *log);
extern void fn_83065890(LeafIterator_83063408 *it, void *tree);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_83061508(PolygonSet_83063408 *set);
extern void fn_83061F30(PolygonSet_83063408 *set);
extern int fn_8305D680(void *polygon);
extern void *fn_83065E50(void);
extern void fn_8305E0F8(void *polygon, void *owner);
extern void fn_8305EC98(void *polygon, void *source);
extern int fn_830604F0(void *owner);
extern float fn_83061070(PolygonSet_83063408 *set, int *count);
extern float fn_8305DB40(int count);

void fn_83063408(BspBuilder_83063408 *builder, void *log)
{
    LeafIterator_83063408 it;

    if (log != 0) {
        fn_830677A0(log, builder->leafCount, "Generating leaf data");
    }
    it.vtbl = &lbl_8217E890;
    it.leaf = 0;
    fn_83065890(&it, builder->tree);
    while (it.leaf != 0) {
        Leaf_83063408 *leaf = it.leaf;
        PolygonSet_83063408 set;
        LeafInfo_83063408 *info;
        PolygonNode_83063408 *node;

        info = (LeafInfo_83063408 *)fn_8265C9E0(sizeof(LeafInfo_83063408));
        leaf->info = info;
        info->solid = 1;
        leaf->info->volume = 0.0f;
        fn_83061508(&set);
        for (node = leaf->polygons; node != 0; node = node->next) {
            if (fn_8305D680(node->polygon) >= 3) {
                void *polygon = fn_83065E50();

                fn_8305E0F8(polygon, &set);
                fn_8305EC98(polygon, node->polygon);
            }
        }
        if (fn_830604F0(&set) >= 4) {
            int count = 0;
            float volume = fn_83061070(&set, &count);

            if (volume > builder->minVolume * 50.0f) {
                leaf->info->solid = 0;
            }
            leaf->info->volume = fn_8305DB40(count) * volume;
        }
        if (log != 0) {
            fn_830679A8(log);
        }
        it.leaf = it.vtbl->next(&it, it.leaf);
        fn_83061F30(&set);
    }
    if (log != 0) {
        fn_830678C8(log);
    }
}
