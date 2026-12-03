extern void fn_82E50F00(void *lock, int mode);
extern void fn_82E51028(void *lock, int mode);
extern int memcmp(const void *, const void *, unsigned int);

typedef struct {
    char pad0[4];
    char cs[0x3c];
    unsigned char *entries;
    char pad24[4];
    unsigned int count;
} Obj_82E52428;

unsigned char *fn_82E52428(Obj_82E52428 *o, unsigned char *key)
{
    unsigned char *result = 0;
    unsigned int i;

    fn_82E50F00(o->cs, 1);
    i = 0;
    if (o->count != 0) {
        do {
            if (memcmp(key, o->entries + i * 0x20, 16) == 0) {
                result = o->entries + i * 0x20 + 0x10;
                break;
            }
            i++;
        } while (i < o->count);
    }
    fn_82E51028(o->cs, 1);
    return result;
}
