struct SourceFile_828F7D48 {
    char *begin;
    char *end;
    char pad08[0x4c - 0x08];
    const char *name;

    unsigned int GetLength() const
    {
        return (unsigned int)(end - begin);
    }
};

struct Listener_828F7D48 {
    char pad00[0x14];
    void *callback;
};

struct PreProcessor_828F7D48 {
    char pad000[0x18];
    char sub18[0x274 - 0x18];
    SourceFile_828F7D48 *current;
    SourceFile_828F7D48 *root;
    int flags;
    char pad280[0x2a4 - 0x280];
    int status;
    char pad2a8[0x2b0 - 0x2a8];
    Listener_828F7D48 *listener;
};

extern "C" {
extern char lbl_82196582[];
void *fn_8265C940(int size, int flags);
SourceFile_828F7D48 *fn_828F4440(void *mem);
int fn_828F4780(SourceFile_828F7D48 *source, char *name, int a3, int a4, PreProcessor_828F7D48 *self,
                void *sub);
int fn_828F7668(PreProcessor_828F7D48 *self, int a5);
int fn_82A9F7E8(void *callback, const char *name, const void *data, unsigned int size);
}

extern "C" int fn_828F7D48(PreProcessor_828F7D48 *self, char *name, int a3, int a4, int a5, int a6)
{
    int hr = self->status;
    if (hr < 0) {
        return hr;
    }
    if (name == 0) {
        name = lbl_82196582;
    }
    void *mem = fn_8265C940(0x60, 0x24810000);
    SourceFile_828F7D48 *source = mem ? fn_828F4440(mem) : 0;
    self->current = source;
    if (source == 0) {
        return 0x8007000E;
    }
    hr = fn_828F4780(source, name, a3, a4, self, self->sub18);
    if (hr < 0) {
        return hr;
    }
    if (self->listener != 0 && self->listener->callback != 0) {
        hr = fn_82A9F7E8(self->listener->callback, self->current->name, self->current->begin,
                         self->current->GetLength());
        if (hr < 0) {
            return hr;
        }
    }
    hr = fn_828F7668(self, a5);
    if (hr < 0) {
        return hr;
    }
    self->flags = a6;
    self->root = self->current;
    return 0;
}
