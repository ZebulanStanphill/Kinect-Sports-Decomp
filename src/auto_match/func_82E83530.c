typedef struct Encoder_82E83530 {
    char pad0000[4];
    int format; /* 0x0004 */
    char pad0008[0x2e0 - 8];
    __int64 frameCount; /* 0x02e0 */
    char pad02e8[0x36c - 0x2e8];
    int table[0x60]; /* 0x036c */
    int tableSize;   /* 0x04ec */
    char pad04f0[0x844 - 0x4f0];
    int f844; /* 0x0844 */
    char pad0848[0xaf0 - 0x848];
    int faf0; /* 0x0af0 */
    int faf4; /* 0x0af4 */
    char pad0af8[0x1a74 - 0xaf8];
    int f1a74; /* 0x1a74 */
    int f1a78; /* 0x1a78 */
    char pad1a7c[0x1a84 - 0x1a7c];
    int f1a84; /* 0x1a84 */
    char pad1a88[0x1e4c - 0x1a88];
    int f1e4c; /* 0x1e4c */
    char pad1e50[0x6d54 - 0x1e50];
    int f6d54; /* 0x6d54 */
    char pad6d58[0x76c8 - 0x6d58];
    int f76c8; /* 0x76c8 */
    char pad76cc[0x76e0 - 0x76cc];
    int f76e0; /* 0x76e0 */
    char pad76e4[0x77ec - 0x76e4];
    int f77ec; /* 0x77ec */
    char pad77f0[0x7818 - 0x77f0];
    int f7818; /* 0x7818 */
    char pad781c[0x7b38 - 0x781c];
    int f7b38; /* 0x7b38 */
} Encoder_82E83530;

extern int fn_82F65350(void);
extern int lbl_8323FF50;

int fn_82E83530(Encoder_82E83530 *e)
{
    int seeded = 0;
    int alt;
    int value;
    int i;

    if (e->f76c8 != 0 && e->f76e0 == 0) {
        return 0;
    }
    if (e->f7b38 != 0 && e->faf4 != 0) {
        return 0;
    }
    if (e->f7b38 == 0 && e->faf0 != 0) {
        return 0;
    }
    alt = e->f7b38;
    if (e->format == 8 && (e->f844 != 0 || e->f1a74 != 0)) {
        if (e->f6d54 != 0 && alt != 0) {
            value = e->faf4;
        } else {
            value = e->faf0;
        }
        if (value == 0 && (e->f1e4c & 1) == 1) {
            e->table[0] = fn_82F65350() % 64 + 64;
            for (i = 1; i < e->tableSize; i++) {
                int prev = e->table[i - 1];
                e->table[i] = prev + fn_82F65350() % 3 + 1;
            }
            seeded = 1;
        }
    }
    if (lbl_8323FF50 > 0 && e->frameCount == 1) {
        return 1;
    }
    if (e->f1a78 != 0 && e->f1a84 != 0) {
        e->f1a84 = 0;
        return 1;
    }
    if (e->f7818 == 0 && seeded == 0 && e->f77ec == 0) {
        return 0;
    }
    return 1;
}
