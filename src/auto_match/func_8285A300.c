typedef struct Desc_8285A300 {
    char pad0[8];
    int offset;
} Desc_8285A300;

extern void fn_82859CE0(void *item, unsigned char useInline, Desc_8285A300 *desc);
extern unsigned int fn_8285F118(void *item);
extern char *fn_8285F128(void *item);
extern unsigned int lbl_8321132C;

void fn_8285A300(void *item, unsigned char useInline, Desc_8285A300 *desc)
{
    char **block;
    char *data;
    unsigned int i;
    unsigned int count;

    if (item != 0) {
        block = (char **)(fn_8285F128(item) + desc->offset);
        data = useInline ? (char *)(block + 1) : 0;
        if (useInline) {
            *block = data;
        }
        count = lbl_8321132C;
        **block = 0;
        for (i = 0; i < count; i++) {
            (*block)[i + 1] = 0;
        }
        if (fn_8285F118(item) == 0) {
            fn_82859CE0(item, useInline, desc);
        }
    }
}
