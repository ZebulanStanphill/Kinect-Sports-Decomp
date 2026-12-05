class Unknown_82E53B10
{
  public:
    virtual long QueryInterface(const void *iid, void **out) = 0;
    virtual unsigned long AddRef() = 0;
    virtual unsigned long Release() = 0;
};

class Outer_82E53B10;

extern "C" void fn_82E50CB8(void *lock);
extern "C" void fn_82E50F10(void *lock);
extern "C" long fn_82EE2C00(unsigned short id, int count, void *key, Unknown_82E53B10 **out);
extern "C" long fn_82E53908(Outer_82E53B10 *self, Unknown_82E53B10 *item);

class Outer_82E53B10
{
  public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual void Slot12() = 0;
    virtual void Slot13() = 0;
    virtual void Slot14() = 0;
    virtual void Slot15() = 0;
    virtual void Slot16() = 0;
    virtual void Slot17() = 0;
    virtual void Slot18() = 0;
    virtual void Slot19() = 0;
    virtual void Slot20() = 0;
    virtual void Slot21() = 0;
    virtual void Slot22() = 0;
    virtual void Slot23() = 0;
    virtual void Slot24() = 0;
    virtual void Slot25() = 0;
    virtual void Slot26() = 0;
    virtual void Slot27() = 0;
    virtual void Slot28() = 0;
    virtual void Slot29() = 0;
    virtual void Slot30() = 0;
    virtual void Slot31() = 0;
    virtual long Add(Unknown_82E53B10 *item) = 0; // 0x80
};

class Lock_82E53B10
{
  public:
    __forceinline Lock_82E53B10(void *cs) : m_cs(cs)
    {
        fn_82E50CB8(m_cs);
    }

    __forceinline ~Lock_82E53B10()
    {
        fn_82E50F10(m_cs);
    }

  private:
    void *m_cs;
};

// The interface part of Outer_82E53B10 at +0x4c.
struct Part_82E53B10 {
    void *vt;
    char pad4[0xc];
    unsigned short id; /* 0x10 */
    char pad12[2];
    int key;         /* 0x14 */
    char lock[0x1c]; /* 0x18: critical section */
};

extern "C" long fn_82E53B10(Part_82E53B10 *self, Unknown_82E53B10 **out)
{
    Lock_82E53B10 lock(self->lock);
    long hr;
    Unknown_82E53B10 *item;
    Outer_82E53B10 *outer;

    if (out == 0) {
        return (long)0x80004003;
    }
    *out = 0;
    item = 0;
    hr = fn_82EE2C00(self->id, 1, &self->key, &item);
    if (hr >= 0) {
        outer = (Outer_82E53B10 *)((char *)self - 0x4c);
        hr = outer->Add(item);
        if (hr >= 0) {
            hr = fn_82E53908(outer, item);
            if (hr >= 0) {
                *out = item;
                if (item != 0) {
                    item->AddRef();
                }
            }
        }
    }
    if (item != 0) {
        item->Release();
        item = 0;
    }
    return hr;
}
