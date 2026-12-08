typedef struct Key_8257D9B8 {
    unsigned int words[4];
} Key_8257D9B8;

extern void *lbl_83265A24;

extern Key_8257D9B8 *fn_825200F0(Key_8257D9B8 *key, int *handle);
extern unsigned char fn_827D6968(void *table, Key_8257D9B8 *key, int timeout);
extern int *fn_8251F720(int *handle, int flags);
extern int fn_825200A8(int *a, int *b);
extern int fn_8251FA58(int *list);

static __forceinline unsigned char IsSet(int *handle)
{
    return *handle != 0;
}

static __forceinline int Valid(int *handle)
{
    if (handle == 0) {
        return 0;
    }
    return *handle != 0;
}

static __forceinline int *Next(int *entry)
{
    if (IsSet(entry + 1)) return entry + 1; else return 0;
}

static __forceinline int FindIndex(int *list, int *handle)
{
    int index = 0;
    int *entry;

    entry = list;
    if (entry != 0) {
        do {
            if (fn_825200A8(handle, entry) != 0) {
                return index;
            }
            index++;
            entry = Next(entry);
        } while (entry != 0);
    }
    return -1;
}

/* Returns 1 when handle is one of the members listed for group. */
int fn_8257D9B8(int *handle, int *group)
{
    Key_8257D9B8 key;
    int *list;
    int found;

    if (Valid(group)) {
        fn_825200F0(&key, group);
        if (fn_827D6968(lbl_83265A24, &key, -1)) {
            list = fn_8251F720(group, 0);
            found = FindIndex(list, handle) != -1;
            if (list != 0) {
                fn_8251FA58(list);
            }
            return found;
        }
    }
    return 0;
}
