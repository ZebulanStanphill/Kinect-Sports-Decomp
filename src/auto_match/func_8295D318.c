typedef int (*code)();

typedef struct Obj_8295D318 {
    void *vt;
    int pad[4];
    int *table;
} Obj_8295D318;

#define VF(o, off) (*(code *)((char *)(o)->vt + (off)))

extern int fn_82953B18(int);
extern int fn_829548C8(Obj_8295D318 *);
extern int fn_8295D0A8(Obj_8295D318 *, int);

int fn_8295D318(Obj_8295D318 *self, unsigned int format, int *res, int a4,
                int *s0, int *s1, int *s2, int a8,
                int c0, int c1, int c2, int linear)
{
    int hr;
    int mode;
    int flags;
    int l58;
    int l5c;
    int l60;
    int l64;
    int v;

    hr = fn_8295D0A8(self, VF(self, 0x130)(self));
    if (hr < 0)
        return hr;
    hr = VF(self, 0x140)(self, self->table[*res], &flags, &l64, &l60);
    if (hr < 0)
        return hr;
    hr = VF(self, 0x144)(self, res, a4, &mode, l60);
    if (hr < 0)
        return hr;
    hr = VF(self, 0x138)(self, (linear != 0 ? 0x400000 : 0) | flags, mode, l64);
    if (hr < 0)
        return hr;

    if (format == 8) {
        mode = 0x70000;
    } else if (format == 9) {
        mode = 0xf0000;
    } else if (format == 0x5a) {
        mode = 0x30000;
    } else if (format == 6 || format == 0xe || format == 0xf || format == 7) {
        mode = 0x10000;
    } else if (format == 0x25) {
        mode = 0xf0000;
    }

    if (s0 != 0) {
        hr = VF(self, 0x148)(self, self->table[*s0], &flags, &l58);
        if (hr < 0)
            return hr;
        hr = VF(self, 0x14c)(self, s0, a8, mode, &l5c);
        if (hr < 0)
            return hr;
        if (c0 != 0)
            v = fn_82953B18(flags);
        else
            v = flags;
        hr = VF(self, 0x13c)(self, v, l5c, l58);
        if (hr < 0)
            return hr;
    }
    if (s1 != 0) {
        hr = VF(self, 0x148)(self, self->table[*s1], &flags, &l58);
        if (hr < 0)
            return hr;
        hr = VF(self, 0x14c)(self, s1, a8, mode, &l5c);
        if (hr < 0)
            return hr;
        if (c1 != 0)
            v = fn_82953B18(flags);
        else
            v = flags;
        hr = VF(self, 0x13c)(self, v, l5c, l58);
        if (hr < 0)
            return hr;
    }
    if (s2 != 0) {
        hr = VF(self, 0x148)(self, self->table[*s2], &flags, &l58);
        if (hr < 0)
            return hr;
        hr = VF(self, 0x14c)(self, s2, a8, mode, &l5c);
        if (hr < 0)
            return hr;
        if (c2 != 0)
            v = fn_82953B18(flags);
        else
            v = flags;
        hr = VF(self, 0x13c)(self, v, l5c, l58);
        if (hr < 0)
            return hr;
    }
    hr = VF(self, 0x134)(self);
    if (hr < 0)
        return hr;
    hr = fn_829548C8(self);
    if (hr < 0)
        return hr;
    return 0;
}
