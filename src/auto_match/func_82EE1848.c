typedef struct Item_82EE1848 {
    int pad0[3];
    void *buf0; /* 0x0c */
    int pad10;
    void *buf1; /* 0x14 */
} Item_82EE1848;

typedef struct Container_82EE1848 {
    char pad[0x20c];
    unsigned int count; /* 0x20c */
} Container_82EE1848;

typedef struct Owner_82EE1848 {
    char pad[0x48];
    Container_82EE1848 list; /* 0x48 */
} Owner_82EE1848;

extern int fn_82EE1048(Container_82EE1848 *c, unsigned int idx, Item_82EE1848 **out);
extern void fn_82E4FE40(void *p);
extern int fn_82EE10E0(Container_82EE1848 *c, unsigned int idx);

static __forceinline int Remove_82EE1848(Container_82EE1848 *c, unsigned int idx, unsigned int n)
{
    unsigned int i;
    int hr;
    if (idx + n > c->count)
        return 0;
    hr = 0;
    for (i = 0; i < n; i++) {
        hr = fn_82EE10E0(c, idx);
        if (hr < 0)
            break;
        c->count--;
    }
    return hr >= 0;
}

int fn_82EE1848(Owner_82EE1848 *o, unsigned short idx)
{
    Item_82EE1848 *item;
    Item_82EE1848 *tmp;
    int hr;

    if (idx >= o->list.count)
        return 0x80070057;
    hr = fn_82EE1048(&o->list, idx, &tmp);
    item = hr >= 0 ? tmp : 0;
    if (item == 0)
        return 0xC00D36BB;
    if (item->buf0 != 0)
        fn_82E4FE40(item->buf0);
    item->buf0 = 0;
    if (item->buf1 != 0)
        fn_82E4FE40(item->buf1);
    item->buf1 = 0;
    if (!Remove_82EE1848(&o->list, idx, 1))
        return 0x80004005;
    return 0;
}
