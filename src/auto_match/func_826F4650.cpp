extern "C" {
void fn_8267BE38(unsigned int handle);
void fn_8267C4C8(void *res);
void fn_8267C4F0(void *res);
void fn_826D6370(void *res);
void fn_826D6780(void *list);
void fn_826E54D8(void *self);
void fn_826E7638(void *sub);
void fn_826E77B0(void *sub);
extern char lbl_82005700[];
extern char lbl_8200DB70[];
extern char lbl_8200DB78[];
}

struct Deletable_826F4650;

struct DeletableVtbl_826F4650 {
    void (*destroy)(Deletable_826F4650 *self, int flags);
};

struct Deletable_826F4650 {
    DeletableVtbl_826F4650 *vt;
};

struct Device_826F4650 {
    char pad0[0x84];
    void *res; /* 0x84 */
};

struct Handle_826F4650 {
    unsigned int handle;
    int pad4[2];

    ~Handle_826F4650()
    {
        fn_8267BE38(handle);
    }
};

struct Sub_826F4650 {
    char pad0[0x270];
    char list[0x1c];           /* 0x270 */
    Deletable_826F4650 *owned; /* 0x28c */
    char pad290[0x2c8 - 0x290];
};

struct Entries_826F4650 {
    Handle_826F4650 handles[2];
};

struct Obj_826F4650 {
    void *vt; /* 0x0 */
    char pad4[0x10];
    void *vt2; /* 0x14 */
    int pad18;
    void *res1c;             /* 0x1c */
    Device_826F4650 *device; /* 0x20 */
    int pad24;
    Sub_826F4650 sub;         /* 0x28 */
    Entries_826F4650 entries; /* 0x2f0 */
    Handle_826F4650 last;     /* 0x308 */
};

template <class T> static __forceinline void Release_826F4650(T **p)
{
    if (*p != 0)
        fn_8267C4F0(*p);
    *p = 0;
}

extern "C" void fn_826F4650(Obj_826F4650 *self)
{
    Deletable_826F4650 *owned;
    void *res;
    Sub_826F4650 *sub;

    owned = self->sub.owned;
    self->vt = lbl_8200DB78;
    self->vt2 = lbl_8200DB70;
    if (owned != 0)
        owned->vt->destroy(owned, 1);
    res = self->device->res;
    if (res != 0)
        fn_8267C4C8(res);
    sub = &self->sub;
    fn_826E77B0(sub);
    Release_826F4650(&self->device);
    Release_826F4650(&self->res1c);
    fn_826D6370(res);
    if (res != 0)
        fn_8267C4F0(res);
    self->last.~Handle_826F4650();
    self->entries.~Entries_826F4650();
    fn_826D6780(sub->list);
    fn_826E7638(sub);
    if (self->device != 0)
        fn_8267C4F0(self->device);
    if (self->res1c != 0)
        fn_8267C4F0(self->res1c);
    self->vt2 = lbl_82005700;
    fn_826E54D8(self);
}
