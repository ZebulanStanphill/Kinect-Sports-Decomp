typedef struct BspTree_83064FD8 {
    char pad0[0x44];
    char root[8];
    int polygonCount;
} BspTree_83064FD8;

typedef void (*BspCallback_83064FD8)(void);

typedef struct BspBuilder_83064FD8 {
    char pad0[0x14];
    BspCallback_83064FD8 chooseSplit;
    BspCallback_83064FD8 classify;
    float epsilon;
    int maxDepth;
    char pad24[0x2C - 0x24];
    BspTree_83064FD8 *tree;
    float defaultEpsilon;
    char pad34[0xC4 - 0x34];
    int polygonCount;
    int portalCount;
} BspBuilder_83064FD8;

extern BspTree_83064FD8 *fn_83065E70(void);
extern unsigned char fn_83062FE0(BspBuilder_83064FD8 *builder, void *mesh, void *root, void *log);
extern void fn_83065C28(BspTree_83064FD8 *tree);
extern void fn_83068C20(void);
extern void fn_83068F30(void);
extern void fn_830677A0(void *log, int level, const char *message);
extern void fn_830679A8(void *log);
extern void fn_830678C8(void *log);
extern void fn_83064EB8(BspBuilder_83064FD8 *builder, BspTree_83064FD8 *tree, void *log,
                        const char *message);
extern void fn_83063800(BspBuilder_83064FD8 *builder, int *polygonCount);

unsigned char fn_83064FD8(BspBuilder_83064FD8 *builder, void *mesh, void *log)
{
    int maxDepth;

    builder->portalCount = 0;
    builder->polygonCount = 0;
    builder->tree = fn_83065E70();
    if (!fn_83062FE0(builder, mesh, builder->tree->root, log)) {
        fn_83065C28(builder->tree);
        builder->tree = 0;
        return 0;
    }
    maxDepth = builder->maxDepth;
    builder->epsilon = builder->defaultEpsilon;
    if (maxDepth != 0 && builder->tree->polygonCount > maxDepth) {
        BspCallback_83064FD8 chooseSplit = builder->chooseSplit;
        BspCallback_83064FD8 classify = builder->classify;

        builder->chooseSplit = fn_83068C20;
        builder->classify = fn_83068F30;
        if (builder->tree->polygonCount > maxDepth << 5) {
            builder->maxDepth = builder->tree->polygonCount / 16;
            if (log != 0) {
                fn_830677A0(log, 1, "Preparing BSP tree");
            }
            fn_83064EB8(builder, builder->tree, 0, 0);
            if (log != 0) {
                fn_830679A8(log);
                fn_830678C8(log);
            }
            builder->maxDepth = maxDepth;
        }
        fn_83064EB8(builder, builder->tree, log, "Splitting tree at AA planes");
        builder->chooseSplit = chooseSplit;
        builder->classify = classify;
    }
    fn_83064EB8(builder, builder->tree, log, "Subdividing BSP tree");
    fn_83063800(builder, &builder->polygonCount);
    return builder->tree != 0;
}
