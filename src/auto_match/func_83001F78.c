extern int fn_83021C40(unsigned int handle);

typedef struct Obj_83001F78 Obj_83001F78;
typedef struct Vtbl_83001F78 {
    void *slots[0x14];
    void (*onReady)(Obj_83001F78 *self);
} Vtbl_83001F78;
struct Obj_83001F78 {
    Vtbl_83001F78 *vt;
    int pad[0x1d];
    unsigned int handle;
};

int fn_83001F78(Obj_83001F78 *self)
{
    int result = 2;
    unsigned int handle = self->handle;
    if (handle != 0) {
        result = fn_83021C40(handle);
        if (result == 1) {
            self->vt->onReady(self);
        }
    }
    return result;
}
