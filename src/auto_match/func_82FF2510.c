typedef struct Entry_82FF2510 {
    unsigned __int64 key;
    float value;
    int pad;
} Entry_82FF2510;
typedef struct Table_82FF2510 {
    Entry_82FF2510 *begin, *end;
    int capacity;
} Table_82FF2510;

extern void fn_82FF2248(Entry_82FF2510 **out, Table_82FF2510 *t, unsigned __int64 key);
extern Entry_82FF2510 *fn_8301B248(Table_82FF2510 *t);

static __forceinline float *find_82FF2510(Table_82FF2510 *t, unsigned __int64 key)
{
    Entry_82FF2510 *it;
    fn_82FF2248(&it, t, key);
    {
        unsigned char found = it != t->end;
        return found ? &it->value : 0;
    }
}

float *fn_82FF2510(Table_82FF2510 *t, unsigned __int64 key, float value)
{
    float *p = find_82FF2510(t, key);
    if (p) {
        *p = value;
    } else {
        Entry_82FF2510 *e = fn_8301B248(t);
        if (e) {
            p = &e->value;
            e->value = value;
            e->key = key;
        }
    }
    return p;
}
