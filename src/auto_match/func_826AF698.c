typedef struct Header_826AF698 {
    int unk0;
    unsigned int count;
} Header_826AF698;

typedef struct Entry_826AF698 {
    int key[2];
    int value;
} Entry_826AF698;

extern void fn_82694D70(Header_826AF698 *h);
extern Entry_826AF698 *fn_826AB298(void *a, Header_826AF698 ***pp);

static __forceinline int *ValueOf(Entry_826AF698 *e)
{
    return e ? &e->value : 0;
}

int *fn_826AF698(void *param_1, Header_826AF698 **param_2)
{
    Header_826AF698 **local = param_2;
    if ((*param_2)->count == 0)
        fn_82694D70(*param_2);
    return ValueOf(fn_826AB298(param_1, &local));
}
