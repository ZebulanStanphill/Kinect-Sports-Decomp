typedef struct Stream_826E9B98 Stream_826E9B98;

typedef struct StreamVtbl_826E9B98 {
    void *slot0[5];
    __int64 (*Tell)(Stream_826E9B98 *self);
    void *slot18;
    __int64 (*GetSize)(Stream_826E9B98 *self);
} StreamVtbl_826E9B98;

struct Stream_826E9B98 {
    StreamVtbl_826E9B98 *vt;
    int pad[5];
    int error;
};

extern int fn_826E96C8(void);

__int64 fn_826E9B98(Stream_826E9B98 *self)
{
    __int64 pos;
    __int64 size;

    pos = self->vt->Tell(self);
    size = self->vt->GetSize(self);
    if (pos == -1 || size == -1) {
        self->error = fn_826E96C8();
        return 0;
    }
    self->error = 0;
    return (__int64)(int)size - (__int64)(int)pos;
}
