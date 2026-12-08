extern unsigned int lbl_821A8D8C;
extern unsigned int *fn_8265C9E0(unsigned int size);

typedef struct Source_82376048 {
    char padding[0x9c8];
    unsigned int arg1;
    unsigned int arg2;
    unsigned int arg3;
    unsigned int arg4;
} Source_82376048;

extern void fn_8237C8E0(void *body, Source_82376048 *source, int kind, unsigned int arg1, unsigned int arg2,
                        unsigned int arg3, unsigned int arg4);

static __forceinline unsigned int *Make_82376048(Source_82376048 *source, int kind, unsigned int *result)
{
    unsigned int *storage = fn_8265C9E0(0x310);
    if (storage != 0) {
        storage[1] = 1;
        storage[0] = (unsigned int)&lbl_821A8D8C;
        storage[2] = 1;
        if ((unsigned int)storage + 16) {
            fn_8237C8E0((char *)storage + 16, source, kind, source->arg1, source->arg2, source->arg3,
                        source->arg4);
        }
    } else {
        storage = 0;
    }
    result[1] = (unsigned int)storage;
    result[0] = (unsigned int)storage + 16;
    return result;
}

unsigned int *fn_82376048(unsigned int *result, Source_82376048 *source, int kind)
{
    return Make_82376048(source, kind, result);
}
