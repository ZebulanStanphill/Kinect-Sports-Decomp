extern void fn_82E50F00(void *lock, int mode);
extern void fn_82E51028(void *lock, int mode);
extern int fn_82E50338(void *dst, void *src);

typedef struct {
    int v[4];
} Info_82E63320;

typedef struct {
    Info_82E63320 info;
    char extra[0x10];
} Entry_82E63320;

typedef struct {
    int unk0;
    char cs[0x3c];
    Entry_82E63320 *entries;
    int unk28;
    unsigned int count;
} Table_82E63320;

int fn_82E63320(Table_82E63320 *t, unsigned int index, Info_82E63320 *info, void *extra)
{
    int hr = 0;
    fn_82E50F00(t->cs, 1);
    if (index >= t->count) {
        hr = 0x80070057;
    } else {
        *info = t->entries[index].info;
        if (extra != 0) {
            hr = fn_82E50338(extra, t->entries[index].extra);
        }
    }
    fn_82E51028(t->cs, 1);
    return hr;
}
