extern "C" {
void fn_8256D3A8(void *self, const char *text);
void fn_8256D798(void *self, int built, int newSize);
void *fn_82811400(void *tag, int kind);
int fn_827DC748(void *manager, void *object);
void fn_827DB868(void *manager, int handle, int a, int b, int c, int d);
void fn_827DB6D0(void *manager, int handle, int a, int b, int c, int d);
void fn_82599418(void);
int fn_825D61E0(int value);
}

struct Allocator_82580848;

struct AllocatorVt_82580848 {
    void *slots[3];
    void *(*Alloc)(Allocator_82580848 *self, int size, void *tag); /* 0x0c */
};

struct Allocator_82580848 {
    AllocatorVt_82580848 *vt;
};

extern "C" Allocator_82580848 *lbl_83156AA0;
extern "C" void *lbl_8326B7C8;

class Name_82580848
{
  public:
    __forceinline Name_82580848(const char *text)
    {
        fn_8256D3A8(this, text);
    }

    __forceinline ~Name_82580848()
    {
        fn_8256D798(this, 1, 0);
    }

  private:
    int words[13];
};

class Object_82580848
{
  public:
    Object_82580848(const Name_82580848 &name, const int &a, const int &b, const int &c, const int &d,
                    const int &e);

  private:
    char data[0x68];
};

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

extern "C" int fn_82580848(int *out, const char *name, unsigned int mode)
{
    int tag[6];
    Object_82580848 *object;
    int handle;

    object = new (lbl_83156AA0->vt->Alloc(lbl_83156AA0, 0x68, fn_82811400(tag, 4)))
        Object_82580848(name, 0, 0, -1, 0, 0);
    handle = fn_827DC748(lbl_8326B7C8, object);
    *out = handle;
    if (mode == 0x40000000) {
        fn_827DB868(lbl_8326B7C8, handle, 2, 0, 0, 0);
    } else {
        fn_827DB6D0(lbl_8326B7C8, handle, 2, 0, 0, 0);
    }
    fn_82599418();
    return fn_825D61E0(0);
}
