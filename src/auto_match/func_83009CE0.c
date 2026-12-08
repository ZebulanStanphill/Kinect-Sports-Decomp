extern int fn_83005FA8(void *ctx, int id, unsigned char type, unsigned char *data, int size);
extern void fn_83006278(void *ctx, unsigned char flags, int arg);
extern char *lbl_83264300;

int fn_83009CE0(void *ctx, unsigned char **pp, int *remaining)
{
    int result;
    unsigned char count;
    unsigned char flags;
    unsigned char type;
    int id;
    int size;
    unsigned int i;

    result = 1;
    count = *(*pp)++;
    if (count != 0) {
        flags = *(*pp)++;
        for (i = 0; i < count; i++) {
            type = *(*pp)++;
            id = *(int *)*pp;
            *pp += 4;
            if (id == -2) {
                lbl_83264300[0x94] = (flags & 0x11) != 0;
            }
            (*pp)++;
            size = *(int *)*pp;
            *pp += 4;
            if (id != -1) {
                result = fn_83005FA8(ctx, id, type, *pp, size);
            }
            *pp += size;
            *remaining -= size;
        }
        fn_83006278(ctx, flags, -1);
    }
    return result;
}
