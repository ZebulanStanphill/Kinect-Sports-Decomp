struct Allocator_825B7500;

struct AllocatorVt_825B7500 {
    void *slots[3];
    void *(*Alloc)(Allocator_825B7500 *self, int size, void *tag);
};

struct Allocator_825B7500 {
    AllocatorVt_825B7500 *vt;
};

struct Manager_825B7500 {
    unsigned char pad000[0x2C4];
    int field2C4;
};

struct Name_825B7500 {
    Name_825B7500(const char *text);
    __forceinline ~Name_825B7500();

    int words[13];
};

struct Object_825B7500 {
    Object_825B7500(const Name_825B7500 &name, const int &a, const int &b, const int &c, const int &d,
                    const int &e);

    char data[0x68];
};

struct DerivedShared_825B7500 {
    void *ptr;
    void *ctrl;

    __forceinline ~DerivedShared_825B7500();
};

struct Shared_825B7500 {
    void *ptr;
    void *ctrl;

    __forceinline Shared_825B7500() : ptr(0), ctrl(0)
    {
    }

    __forceinline Shared_825B7500(const Shared_825B7500 &other) : ptr(0), ctrl(0)
    {
        InitCopy(other.ptr, other.ctrl);
    }

    __forceinline Shared_825B7500(DerivedShared_825B7500 &&other) : ptr(other.ptr), ctrl(other.ctrl)
    {
        other.ptr = 0;
        other.ctrl = 0;
    }

    __forceinline ~Shared_825B7500();
    __forceinline void InitCopy(void *p, void *c);
};

extern "C" {
extern Allocator_825B7500 *lbl_83156AA0;
extern Manager_825B7500 *lbl_83265A24;
extern void *lbl_8326B7C8;

int fn_82526C70(char *buf, unsigned int size, const char *fmt, ...);
unsigned long fn_82A1F4F8(const char *path);
int fn_82A1F470(void);
void *fn_82811400(void *tag, int kind);
void fn_8256D798(void *self, int built, int newSize);
int fn_827DC748(void *mgr, void *obj);
DerivedShared_825B7500 fn_825B7B58(const Name_825B7500 &name, int handle, const int &a, const int &b,
                                   const int &c, int d);
void fn_822315A0(void *ctrl);
void fn_82517978(void *self, void *ptr, void *ctrl, unsigned char flag);
int fn_827D59F0(Manager_825B7500 *mgr, Shared_825B7500 sp, int a, int b, int c, void *d);
void fn_82599418(void);
}

__forceinline Name_825B7500::~Name_825B7500()
{
    fn_8256D798(this, 1, 0);
}

__forceinline DerivedShared_825B7500::~DerivedShared_825B7500()
{
    if (ctrl != 0) {
        fn_822315A0(ctrl);
    }
}

__forceinline Shared_825B7500::~Shared_825B7500()
{
    if (ctrl != 0) {
        fn_822315A0(ctrl);
    }
}

__forceinline void Shared_825B7500::InitCopy(void *p, void *c)
{
    fn_82517978(this, p, c, 0);
}

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

extern "C" void fn_825B7500(const char *subDir, int *outHandle)
{
    char dirPath[0x104];
    char filePath[0x104];
    unsigned long attrs;
    int err;

    fn_82526C70(dirPath, 0x104, "%s%s%s\\", "GAME:\\", "AM\\", subDir);
    fn_82526C70(filePath, 0x104, "%s%s", dirPath, "AssetInventory(Xbox360 - Red).bin");
    attrs = fn_82A1F4F8(filePath);
    if (attrs == 0xFFFFFFFF) {
        err = fn_82A1F470();
    } else {
        err = (attrs & 0x10) ? 0x10B : 0;
    }
    if (err == 0) {
        int tag[6];
        Object_825B7500 *obj = new (lbl_83156AA0->vt->Alloc(lbl_83156AA0, 0x68, fn_82811400(tag, 4)))
            Object_825B7500(filePath, 0, 0, -1, 0, 0);
        int handle = fn_827DC748(lbl_8326B7C8, obj);
        int a = 0;
        int b = 4;
        int c = 2;
        Shared_825B7500 sp(fn_825B7B58(Name_825B7500(dirPath), handle, a, b, c, lbl_83265A24->field2C4));
        *outHandle = fn_827D59F0(lbl_83265A24, sp, 1, 0, 0, 0);
        fn_82599418();
    }
}
