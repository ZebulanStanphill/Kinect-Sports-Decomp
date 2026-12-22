typedef struct Pair_8227D540 {
    unsigned int first;  /* 0x00 */
    unsigned int second; /* 0x04 */
} Pair_8227D540;

typedef struct Entry_8227D540 {
    char pad0[0x30];
    int state;       /* 0x30 */
    unsigned int id; /* 0x34 */
    char pad38[0x1c0 - 0x38];
} Entry_8227D540;

typedef struct Self_8227D540 {
    char pad0[0x840];
    unsigned int flags[2]; /* 0x840 */
    Pair_8227D540 **begin; /* 0x848 */
    Pair_8227D540 **end;   /* 0x84c */
} Self_8227D540;

extern int fn_829EFEF8(char *slot, int index, Entry_8227D540 *entries, unsigned int flag0, int arg4,
                       unsigned int flag1, int arg6);
extern void fn_829F12C8(unsigned int obj, char *slot);
extern void fn_829F1578(char *slot, int val);
extern unsigned int fn_82F4D998(int index);
extern Entry_8227D540 *fn_82F4DA20(int index);
extern int fn_82F4EC48(void);
extern int fn_82F52800(int handle);

static __forceinline int FindEntry(Entry_8227D540 *list0, unsigned int id)
{
    unsigned int j;

    for (j = 0; j < 6; j++) {
        if (list0[j].id == id) {
            return j;
        }
    }
    return -1;
}

void fn_8227D540(Self_8227D540 *self)
{
    int handle;
    Entry_8227D540 *entries;
    unsigned int flag1;
    unsigned int flag0;
    unsigned int i;

    handle = fn_82F4EC48();
    if (handle != 0) {
        entries = fn_82F4DA20(0);
        flag1 = fn_82F4D998(1);
        flag0 = fn_82F4D998(0);
        for (i = 0; i < 2; i++) {
            Entry_8227D540 *list0 = fn_82F4DA20(0);
            Entry_8227D540 *list2 = fn_82F4DA20(2);
            int found = FindEntry(list0, list2[i].id);
            unsigned int active = (entries[found].state == 2);
            Pair_8227D540 **it;

            self->flags[i] = active;
            self->flags[i] &= (flag1 != 0 && flag0 != 0);
            active = self->flags[i];
            if (active != 0) {
                fn_829EFEF8((char *)self + i * 0x420, found, entries, flag0, 0, flag1, 0);
                for (it = self->begin; it != self->end; it++) {
                    Pair_8227D540 *pair = *it;
                    if (pair->first != 0) {
                        fn_829F12C8(pair->first, (char *)self + i * 0x420);
                    }
                    if (pair->second != 0) {
                        fn_829F12C8(pair->second, (char *)self + i * 0x420);
                    }
                }
                fn_829F1578((char *)self + i * 0x420, fn_82F52800(handle));
            }
        }
    }
}
