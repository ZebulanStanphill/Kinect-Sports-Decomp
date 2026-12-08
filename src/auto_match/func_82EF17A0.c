typedef struct Iface_82EF17A0 Iface_82EF17A0;

typedef struct IfaceVt_82EF17A0 {
    int (*Set)(Iface_82EF17A0 *self, int value);
} IfaceVt_82EF17A0;

struct Iface_82EF17A0 {
    IfaceVt_82EF17A0 *vt;
};

typedef struct Obj_82EF17A0 {
    char pad0[0x124];
    Iface_82EF17A0 iface; /* 0x124 */
} Obj_82EF17A0;

int fn_82EF17A0(Obj_82EF17A0 *self, int value, int result, int *out)
{
    int hr = self->iface.vt->Set(&self->iface, value);

    if (hr >= 0) {
        if (out != 0) {
            *out = result;
        }
        hr = 0;
    }
    return hr;
}
