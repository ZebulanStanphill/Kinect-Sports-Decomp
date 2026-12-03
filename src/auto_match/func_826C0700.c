typedef struct Header_826C0700 {
    int unk0;
    unsigned int count;
} Header_826C0700;

typedef struct Entry_826C0700 {
    int key[2];
    int value;
} Entry_826C0700;

extern void fn_82694D70(Header_826C0700 *h);
extern Entry_826C0700 *fn_826BF2D8(void *a, Header_826C0700 ***pp);

static __forceinline int *ValueOf(Entry_826C0700 *e)
{
    return e ? &e->value : 0;
}

int *fn_826C0700(void *param_1, Header_826C0700 **param_2)
{
    Header_826C0700 **local = param_2;
    if ((*param_2)->count == 0)
        fn_82694D70(*param_2);
    return ValueOf(fn_826BF2D8(param_1, &local));
}
