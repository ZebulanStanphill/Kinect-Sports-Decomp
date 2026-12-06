typedef struct Info_82D8AF78 {
    char pad[0xd4];
    unsigned int order; /* 0xd4 */
} Info_82D8AF78;

typedef struct Obj_82D8AF78 {
    char pad0[0x14];
    unsigned int infoLo; /* 0x14 */
    unsigned int infoHi; /* 0x18 */
    char pad1c[0x34 - 0x1c];
    unsigned int key; /* 0x34 */
} Obj_82D8AF78;

static __forceinline Info_82D8AF78 *GetInfo(Obj_82D8AF78 *obj, unsigned int cookie)
{
    return (Info_82D8AF78 *)(obj->infoHi ^ obj->infoLo ^ cookie);
}

static __forceinline unsigned char Less(Obj_82D8AF78 *a, Obj_82D8AF78 *b, unsigned int cookie)
{
    if (a->key < b->key)
        return 1;
    if (a->key > b->key)
        return 0;
    return GetInfo(a, cookie)->order < GetInfo(b, cookie)->order;
}

void fn_82D8AF78(Obj_82D8AF78 **arr, int lo, int hi, unsigned int cookie)
{
    int j = hi;
    int i = lo;
    Obj_82D8AF78 *pivot = arr[(lo + hi) >> 1];

    do {
        while (Less(arr[i], pivot, cookie))
            i++;
        while (Less(pivot, arr[j], cookie))
            j--;
        if (j < i)
            break;
        if (j != i) {
            Obj_82D8AF78 *t = arr[j];
            arr[j] = arr[i];
            arr[i] = t;
        }
        j--;
        i++;
    } while (i <= j);
    if (lo < j)
        fn_82D8AF78(arr, lo, j, cookie);
    if (i < hi)
        fn_82D8AF78(arr, i, hi, cookie);
}
