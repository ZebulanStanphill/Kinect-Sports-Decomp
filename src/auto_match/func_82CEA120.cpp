struct Entry_82CEA120 {
    int next;
    int data;
};

struct Pool_82CEA120 {
    Entry_82CEA120 *entries;
    unsigned int head;
    int last;
    void Init(Entry_82CEA120 *buf, unsigned int size);
};

void Pool_82CEA120::Init(Entry_82CEA120 *buf, unsigned int size)
{
    int n = size >> 3;
    entries = buf;
    head = 0x80000000;
    last = n - 1;
    for (int i = 0; i < n; i++) {
        entries[i].next = -1;
    }
}
