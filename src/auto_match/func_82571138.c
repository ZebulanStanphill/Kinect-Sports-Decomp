typedef struct {
    unsigned int key;
    int pad;
    unsigned __int64 value;
} Prop;

typedef struct {
    char pad[0x78];
    Prop *props;
    int count;
} Desc;

static unsigned __int64 find_prop(Desc *d, unsigned int key)
{
    int i;
    for (i = 0; i < d->count; i++) {
        if (d->props[i].key == key)
            return d->props[i].value;
    }
    return 0;
}

char *fn_82571138(char *self, Desc *d)
{
    if (d != 0) {
        char *v = (char *)find_prop(d, 0x201f);
        if (v != 0)
            return v + 0x2d0;
    }
    return self + 0x380;
}
