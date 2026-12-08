typedef struct VObj_82A41710 {
    void **vt;
} VObj_82A41710;

typedef struct Entry_82A41710 {
    char pad0[0x406];
    unsigned short rate;
    unsigned int size;
    char pad40c[0x20];
} Entry_82A41710;

extern char lbl_83219D50[];
extern int fn_82A40CF0(char *self);
extern void *fn_82A3FF60(void *tag, int size, int flags, int zero);
extern char *fn_82A4A728(void *mem, char *self, unsigned int rate, unsigned int size);
extern int fn_82A4A0A0(char *obj, int a, Entry_82A41710 *entry, int b);
extern unsigned int fn_82A484F8(char *list, char *obj);
extern void fn_82A406A0(char *self, int flag);
extern void fn_82A4F4E0(void);
extern void fn_82A403F0(char *self);
extern void fn_82A40238(int *hr);

int fn_82A41710(char *self, int *out, unsigned int rate, unsigned int size, int a5,
                unsigned int idx, int a7)
{
    VObj_82A41710 *l1;
    VObj_82A41710 *l2;
    VObj_82A41710 *dev;
    VObj_82A41710 *sub;
    void *mem;
    char *obj;
    unsigned int rem;
    unsigned int t;
    int hr;
    int ret;

    l1 = (VObj_82A41710 *)(self + 0x2c);
    ((void (*)(VObj_82A41710 *))l1->vt[2])(l1);
    l2 = (VObj_82A41710 *)(self + 0x50);
    ((void (*)(VObj_82A41710 *))l2->vt[2])(l2);

    hr = fn_82A40CF0(self);
    ret = hr;
    if (hr < 0)
        goto done;
    if (*(unsigned int *)(self + 0x98) == 0) {
        hr = (int)0x88960001;
        ret = hr;
    }
    if (hr < 0)
        goto done;
    if (idx >= *(unsigned int *)(self + 0x98)) {
        hr = (int)0x88960001;
        ret = hr;
    }
    if (hr < 0)
        goto done;

    if (rate == 0)
        rate = (*(Entry_82A41710 **)(self + 0x9c))[idx].rate;
    if (size == 0)
        size = (*(Entry_82A41710 **)(self + 0x9c))[idx].size;

    rem = size % 0x177;
    if (rem != 0) {
        t = size - rem;
        if (t < 32000)
            t += 0x177;
        if (t != size)
            size = t;
    }

    mem = fn_82A3FF60(lbl_83219D50, 0x98, 0x20970002, 0);
    if (mem != 0)
        obj = fn_82A4A728(mem, self, rate, size);
    else
        obj = 0;
    if (obj == 0) {
        hr = (int)0x8007000e;
        ret = hr;
        goto done;
    }

    hr = fn_82A4A0A0(obj, a5, &(*(Entry_82A41710 **)(self + 0x9c))[idx], a7);
    ret = hr;
    if (hr >= 0) {
        if (*(int *)(self + 0xa4) != 0) {
            dev = *(VObj_82A41710 **)(self + 0xb0);
            hr = ((int (*)(VObj_82A41710 *, int, char *))dev->vt[0x38 / 4])(
                dev, *(int *)(self + 0x214), self + 0xac);
            ret = hr;
            if (hr < 0)
                goto fail;
            *(int *)(self + 0xa8) = 2;
        }
        if (fn_82A484F8(self + 0x198, obj) != 0) {
            hr = 0;
            *out = (int)obj;
            *(char **)(self + 0x244) = obj;
            ret = hr;
            goto done;
        }
        hr = (int)0x8007000e;
        ret = hr;
    }
fail:
    fn_82A406A0(self, 1);
    sub = (VObj_82A41710 *)(obj + 4);
    ((void (*)(VObj_82A41710 *))sub->vt[0x50 / 4])(sub);
    ((void (*)(VObj_82A41710 *, int))sub->vt[0x4c / 4])(sub, 0);
    fn_82A4F4E0();
done:
    ((void (*)(VObj_82A41710 *))l2->vt[0x14 / 4])(l2);
    ((void (*)(VObj_82A41710 *))l1->vt[0x14 / 4])(l1);
    if (hr < 0)
        fn_82A403F0(self);
    fn_82A40238(&ret);
    return ret;
}
