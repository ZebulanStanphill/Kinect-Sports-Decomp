typedef struct { char pad[0x64]; int f64; } VT_82A573F0;
typedef struct {
    VT_82A573F0 *vt;
    char pad0[0x138];
    int f13c;
    char pad1[4];
    int f144;
    char pad2[0x18];
    int f160, f164, f168;
    char pad3[4];
    int f170;
    char pad4[0x30];
    int f1a4, f1a8;
} Obj_82A573F0;
extern int fn_82A536E0(Obj_82A573F0 *o, void *k, unsigned short *v, int lim);
extern int fn_82A538A8(Obj_82A573F0 *o, void *k, unsigned short *v, int lim);
extern int fn_82A53C10(Obj_82A573F0 *o, void *k, unsigned short *v, void *k2);
extern int fn_82A56A48(Obj_82A573F0 *o, void *k, unsigned short v);
extern int fn_82C18678(Obj_82A573F0 *o, void *k, unsigned short v, void *k2);
extern int fn_82C18CC8(Obj_82A573F0 *o, void *k, unsigned short v, void *k2);

int fn_82A573F0(Obj_82A573F0 *o, unsigned short *pv, void *k, int lim)
{
    int hr = 0;
    unsigned short v = 0;
    unsigned short loc;
    VT_82A573F0 *vt;
    if (o == 0 || pv == 0) {
        hr = 0x80070057;
        goto done;
    }
    v = *pv;
    loc = v;
    vt = o->vt;
    if (o->f170 * o->f168 * v > lim || v > lim)
        return 0x80004005;
    if (o->f160 == 1) {
        if (o->f1a4 == 0 || o->f1a8 == 1) {
            if (vt->f64 == 0)
                hr = fn_82C18CC8(o, k, v, k);
            else
                hr = fn_82C18678(o, k, v, k);
            if (hr < 0)
                goto done;
        }
        if (o->f1a4 == 1) {
            hr = fn_82A53C10(o, k, &loc, k);
            if (hr < 0)
                goto reload;
            v = loc;
        }
    }
    if (o->f13c != 0 && v != 0) {
        hr = fn_82A536E0(o, k, &loc, lim);
        if (hr < 0)
            goto reload;
        v = loc;
    }
    if (o->f144 != 0 && v != 0) {
        hr = fn_82A538A8(o, k, &loc, lim);
        if (hr < 0)
            goto reload;
        v = loc;
    }
    if (o->f164 == 1)
        hr = fn_82A56A48(o, k, v);
    goto done;
reload:
    v = loc;
done:
    if (pv != 0)
        *pv = v;
    return hr;
}
