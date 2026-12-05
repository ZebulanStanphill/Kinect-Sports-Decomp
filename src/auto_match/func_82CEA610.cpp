struct Entry_82CEA610 {
    __int64 key;
    int a;
    int b;
};

struct Table_82CEA610 {
    Entry_82CEA610 *entries;
    unsigned int flags;
    int mask;
    void Init(Entry_82CEA610 *buf, unsigned int size);
};

void Table_82CEA610::Init(Entry_82CEA610 *buf, unsigned int size)
{
    int n = size >> 4;
    entries = buf;
    flags = 0x80000000;
    mask = n - 1;
    for (int i = 0; i < n; i++) {
        entries[i].key = -1;
    }
}
