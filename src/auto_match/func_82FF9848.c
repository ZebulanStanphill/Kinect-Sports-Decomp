typedef struct Manager_82FF9848 {
    char pad[0x95];
    unsigned char enabled[2][2];
} Manager_82FF9848;

extern void *fn_82FA5060(void *heap, unsigned int size);
extern void fn_82FA5190(void *heap, void *block);
extern int fn_82FF8938(void *stream, void *out, unsigned int size);
extern void fn_83015888(Manager_82FF9848 *mgr, int i, int j, int count, void *data, int kind);
extern void *lbl_831BC768;
extern unsigned int lbl_832642E8;
extern Manager_82FF9848 *lbl_83264300;

int fn_82FF9848(char *self, unsigned int size)
{
    int result;
    void *data;
    int i;
    int j;
    unsigned char flag;
    unsigned char kind;
    unsigned short count;

    if (lbl_832642E8 == 0) {
        return 2;
    }
    if (size == 0) {
    fail:
        result = 2;
        goto done;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            result = fn_82FF8938(self + 4, &flag, 1);
            if (result != 1) {
                goto done;
            }
            lbl_83264300->enabled[i][j] = flag != 0;
            result = fn_82FF8938(self + 4, &kind, 1);
            if (result != 1) {
                goto done;
            }
            result = fn_82FF8938(self + 4, &count, 2);
            if (result != 1) {
                goto done;
            }
            data = fn_82FA5060(lbl_831BC768, count * 12);
            if (data == 0) {
                goto fail;
            }
            result = fn_82FF8938(self + 4, data, count * 12);
            if (result == 1) {
                fn_83015888(lbl_83264300, i, j, count, data, kind);
            }
            fn_82FA5190(lbl_831BC768, data);
            if (result != 1) {
                goto done;
            }
        }
    }
done:
    return result;
}
