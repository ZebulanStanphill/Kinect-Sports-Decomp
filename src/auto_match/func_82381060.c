typedef struct Entry_82381060 {
    unsigned char pad0[0x28];
    int value;
    int id;
} Entry_82381060;

typedef struct Self_82381060 {
    int pad0;
    void *table;
} Self_82381060;

extern void fn_823815D0(Self_82381060 *self, int side, int value, int mode);
extern Entry_82381060 *fn_823737B8(void *table, int side);
extern int fn_82381948(Self_82381060 *self, int side, int other, unsigned int key, int flag);
extern int fn_82381B20(Self_82381060 *self, int side, unsigned int key);
extern int fn_82375CA8(void *table, int id, int flag);

void fn_82381060(Self_82381060 *self, int side, unsigned int key)
{
    int other = side == 0;
    void *table;
    Entry_82381060 *entry;
    int value;

    fn_823815D0(self, other, key, 4);
    table = self->table;
    entry = fn_823737B8(table, side);
    if (entry != 0) {
        value = fn_82381B20(self, side, key);
        if (value != entry->value && fn_82375CA8(table, entry->id, 1) != 0)
            value = 1 - value;
        fn_823815D0(self, side, value, 13);
    } else if (fn_82381948(self, side, other, key, 1) == 0) {
        fn_823815D0(self, side, -1, 2);
    }
}
