extern "C" void *fn_8265C940(unsigned int size, unsigned int flags);

class Item_82C0BFC8
{
  public:
    Item_82C0BFC8();
    ~Item_82C0BFC8();
    static void *operator new[](unsigned int size);
    long Init(unsigned char *buffer, unsigned int size);

  private:
    char data[0x3c];
};

class Pool_82C0BFC8
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual long Reset(); /* 0x30 */

    long Init(unsigned int count, unsigned int itemSize, unsigned int alignment);

    char pad04[0x28];
    unsigned char *m_buffer; /* 0x2c */
    Item_82C0BFC8 *m_items;  /* 0x30 */
    unsigned int m_count;    /* 0x34 */
};

long Pool_82C0BFC8::Init(unsigned int count, unsigned int itemSize, unsigned int alignment)
{
    long hr = Reset();

    if (hr >= 0) {
        unsigned int stride = (itemSize + alignment - 1) & ~(alignment - 1);
        m_buffer = (unsigned char *)fn_8265C940(stride * count + alignment - 1, 0x208c800e);
        m_items = new Item_82C0BFC8[count];
        if (m_buffer != 0 && m_items != 0) {
            m_count = count;
            unsigned char *p = (unsigned char *)(((unsigned int)m_buffer + alignment - 1) & ~(alignment - 1));
            for (unsigned int i = 0; i < m_count; i++) {
                m_items[i].Init(p, stride);
                p += stride;
            }
            return hr;
        }
        hr = 0x8007000E;
    }
    Reset();
    return hr;
}
