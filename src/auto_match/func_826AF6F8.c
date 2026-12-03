typedef struct Header_826AF6F8 {
    int unk0;
    unsigned int count;
} Header_826AF6F8;

typedef struct Entry_826AF6F8 {
    int key[1];
    int value;
} Entry_826AF6F8;

extern void fn_82694D70(Header_826AF6F8 *h);
extern Entry_826AF6F8 *fn_826AB308(void *a, Header_826AF6F8 ***pp);

static __forceinline int *ValueOf(Entry_826AF6F8 *e)
{
    return e ? &e->value : 0;
}

int *fn_826AF6F8(void *param_1, Header_826AF6F8 **param_2)
{
    Header_826AF6F8 **local = param_2;
    if ((*param_2)->count == 0)
        fn_82694D70(*param_2);
    return ValueOf(fn_826AB308(param_1, &local));
}
