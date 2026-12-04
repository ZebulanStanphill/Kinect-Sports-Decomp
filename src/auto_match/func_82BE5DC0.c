typedef struct Reader_82BE5C78 {
    char pad[0x1c];
    unsigned char *data; /* 0x1c */
    int pos;             /* 0x20 */
    int end;             /* 0x24 */
    int count;           /* 0x28 */
} Reader_82BE5C78;

extern unsigned short fn_82BE5C78(Reader_82BE5C78 *r);
extern unsigned int fn_82BE5CC0(Reader_82BE5C78 *r);
extern void *(*lbl_831751D0)(unsigned int size);

static __forceinline int CanRead(Reader_82BE5C78 *r, int n)
{
    return r->data != 0 && r->count > 0 && r->end - r->pos >= n;
}

void fn_82BE5DC0(Reader_82BE5C78 *r, unsigned int **out, unsigned short *count)
{
    unsigned short i;

    if (count == 0) {
        return;
    }
    *count = fn_82BE5C78(r);
    if (*count == 0) {
        *out = 0;
        return;
    }
    if (!CanRead(r, *count)) {
        return;
    }
    *out = (unsigned int *)lbl_831751D0(*count * 4);
    if (*out == 0) {
        return;
    }
    for (i = 0; i < *count; i++) {
        (*out)[i] = fn_82BE5CC0(r);
    }
}
