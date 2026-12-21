/* Creates a 0x68-byte named object on the game heap, registers it with the manager lbl_8326B7C8
   and runs its three setup steps, stopping at the first failure; returns the mapped status. */
struct String_82580A78;

extern "C" void fn_8256D3A8(String_82580A78 *self, const char *text);
extern "C" void fn_8256D798(String_82580A78 *self, bool built, unsigned int newSize);

struct String_82580A78 {
    int words[13];

    __forceinline String_82580A78(const char *text)
    {
        fn_8256D3A8(this, text);
    }

    __forceinline ~String_82580A78()
    {
        fn_8256D798(this, true, 0);
    }
};

struct AllocTag_82580A78 {
    int words[6];
};

struct Heap_82580A78;

struct HeapVtbl_82580A78 {
    void *slots[3];
    void *(*Alloc)(Heap_82580A78 *self, unsigned int size, void *tag); /* 0x0c */
};

struct Heap_82580A78 {
    HeapVtbl_82580A78 *vt;
};

struct Handle_82580A78;

extern "C" {
extern Heap_82580A78 *lbl_83156AA0;
extern void *lbl_8326B7C8;
void *fn_82811400(AllocTag_82580A78 *tag, int kind);
void *fn_827D9FB0(void *mem, const String_82580A78 &name, const int &a, const int &b, const int &c,
                  const int &d, const int &e);
Handle_82580A78 *fn_827DC748(void *manager, void *object);
int fn_827DB6D0(void *manager, Handle_82580A78 *handle, int a, int b, int c, int d);
void *fn_827D9EA8(Handle_82580A78 *handle);
int fn_827DBA00(void *manager, Handle_82580A78 *handle, void *data, int a, int b, int c, int d, int e, int f,
                int g, int h, int i);
int fn_827DBD80(void *manager, Handle_82580A78 *handle, int a, int b, int c, int d);
void fn_82599418(void);
String_82580A78 fn_827DA090(Handle_82580A78 *handle);
int fn_825D61E0(int status);
}

extern "C" int fn_82580A78(Handle_82580A78 **out, const char *name, int a3, int a4, int a5, int a6)
{
    AllocTag_82580A78 tag;
    void *mem = lbl_83156AA0->vt->Alloc(lbl_83156AA0, 0x68, fn_82811400(&tag, 4));
    void *object = mem ? fn_827D9FB0(mem, name, 0, 0, -1, 0, 0) : 0;
    Handle_82580A78 *handle = fn_827DC748(lbl_8326B7C8, object);
    void *manager = lbl_8326B7C8;
    int status;

    *out = handle;
    status = fn_827DB6D0(manager, handle, 0, 0, a6, 0);
    if (status == 0) {
        status = fn_827DBA00(lbl_8326B7C8, handle, fn_827D9EA8(handle), 0, 0, 0, a3, a4, 0, a5, a6, 0);
        if (status == 0) {
            status = fn_827DBD80(lbl_8326B7C8, handle, 0, 0, a6, 0);
        }
    }
    fn_82599418();
    String_82580A78 description = fn_827DA090(handle);
    return fn_825D61E0(status);
}
