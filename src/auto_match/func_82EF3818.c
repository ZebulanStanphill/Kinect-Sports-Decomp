typedef struct Entry {
    int x0;
    void *a;
    void *b;
    int xc;
    void *c;
} Entry;

typedef struct Self {
    char pad[0x58];
    char arr[0x264 - 0x58];
    unsigned int count;
} Self;

extern void fn_82E4FE40(void *p);
extern void fn_82EE0A68(void *arr, int n);
extern void fn_82EF2CB8(void *arr, unsigned int i, Entry **out);

static void release(void **pp)
{
    if (*pp != 0)
        fn_82E4FE40(*pp);
}

static Entry *at(void *arr, unsigned int i)
{
    Entry *e;
    fn_82EF2CB8(arr, i, &e);
    return e;
}

static void clearEntry(void *arr, unsigned int i)
{
    release(&at(arr, i)->a);
    at(arr, i)->a = 0;
    release(&at(arr, i)->b);
    at(arr, i)->b = 0;
    release(&at(arr, i)->c);
    at(arr, i)->c = 0;
}

int fn_82EF3818(Self *s)
{
    unsigned int i;
    for (i = 0; i < s->count; i++)
        clearEntry(s->arr, i);
    fn_82EE0A68(s->arr, 0);
    s->count = 0;
    return 0;
}
