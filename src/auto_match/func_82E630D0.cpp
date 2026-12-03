class Unknown_82E630D0
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);

class Collection_82E630D0
{
  public:
    long Init(unsigned int count, void **items);

    char pad[0x54];
    unsigned int m_count;
    Unknown_82E630D0 **m_items;
    int *m_flags;
};

long Collection_82E630D0::Init(unsigned int count, void **items)
{
    Unknown_82E630D0 **sources = (Unknown_82E630D0 **)items;
    long hr = 0;
    unsigned int i;

    m_count = 0;
    if (count != 0) {
        m_items = (Unknown_82E630D0 **)fn_82E50BE8(count <= 0x3fffffff ? count * 4 : 0xffffffff, 0, 0, 0, 0);
        m_flags = (int *)fn_82E50BE8(count <= 0x3fffffff ? count * 4 : 0xffffffff, 0, 0, 0, 0);
        if (m_items == 0 || m_flags == 0) {
            hr = 0x8007000E;
            goto done;
        }
    }
    for (i = 0; i < count; i++) {
        if (sources[i] == 0) {
            hr = 0x80070057;
            break;
        }
        m_items[i] = sources[i];
        m_items[i]->AddRef();
        m_flags[i] = 0;
        m_count++;
    }
done:
    return hr;
}
