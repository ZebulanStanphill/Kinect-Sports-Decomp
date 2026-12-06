/* Builds one or two decode passes (the second when the first reports one) into a zeroed scratch block, runs
   each pass and merges them. Any failure or structured exception frees the block and returns FALSE. */

typedef struct Pass_82AC6208 {
    char pad0[0x29];
    unsigned char hasSecond; /* 0x29 */
    char pad2a[0x8068 - 0x2a];
} Pass_82AC6208;

typedef struct Scratch_82AC6208 {
    Pass_82AC6208 passes[2];
} Scratch_82AC6208;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern void *memset(void *dst, int c, unsigned int n);
extern int fn_82AC5C70(void *source, int index, void *arg, Pass_82AC6208 *pass);
extern int fn_82AC5A38(Pass_82AC6208 *pass);
extern int fn_82AC5F38(Pass_82AC6208 *first, Pass_82AC6208 *second, unsigned char hasSecond);

int fn_82AC6208(void *source, void *arg)
{
    Scratch_82AC6208 *scratch;
    unsigned int count;
    unsigned int i;

    if (source == 0) {
        return 0;
    }
    scratch = (Scratch_82AC6208 *)fn_8265C940(sizeof(Scratch_82AC6208), 0x24870000);
    if (scratch == 0) {
        goto fail;
    }
    memset(scratch, 0, sizeof(Scratch_82AC6208));
    count = 1;
    __try {
        if (fn_82AC5C70(source, 0, arg, &scratch->passes[0]) < 0) {
            goto fail;
        }
        if (scratch->passes[0].hasSecond) {
            count = 2;
            if (fn_82AC5C70(source, 1, arg, &scratch->passes[1]) < 0) {
                goto fail;
            }
        }
        for (i = 0; i < count; i++) {
            if (fn_82AC5A38(&scratch->passes[i]) < 0) {
                goto fail;
            }
        }
        if (fn_82AC5F38(&scratch->passes[0], &scratch->passes[1], scratch->passes[0].hasSecond) < 0) {
            goto fail;
        }
    } __except (1) {
        goto fail;
    }
    if (scratch != 0) {
        fn_8265C990(scratch, 0x24870000);
    }
    return 1;

fail:
    if (scratch != 0) {
        fn_8265C990(scratch, 0x24870000);
    }
    return 0;
}
