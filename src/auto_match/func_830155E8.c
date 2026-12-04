typedef struct Entry_830155E8 {
    unsigned int id;
    unsigned int kind;
    unsigned int end;
    unsigned int start;
    unsigned int data[1];
} Entry_830155E8;

typedef struct PoolOwner_830155E8 {
    char pad[0x88];
    int pool;
} PoolOwner_830155E8;

extern int fn_83015270(void *self, unsigned int a, unsigned int c, unsigned int d);
extern Entry_830155E8 *fn_83015DC8(void *list);
extern int fn_830195D8(void *dst, unsigned int f, unsigned int g, unsigned int e);

int fn_830155E8(PoolOwner_830155E8 *self, unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                unsigned int e, unsigned int f, unsigned int g)
{
    Entry_830155E8 *entry;
    int ret = 1;

    fn_83015270(self, a, c, d);
    entry = fn_83015DC8(&self->pool);
    if (entry != 0) {
        entry->id = a;
        entry->start = c;
        entry->end = d;
        entry->kind = b;
        if (f != 0 && g != 0) {
            ret = fn_830195D8(entry->data, f, g, e);
        }
    } else {
        ret = 2;
    }
    return ret;
}
