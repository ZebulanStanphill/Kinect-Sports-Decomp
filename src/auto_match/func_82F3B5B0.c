typedef struct Bytes4_82F3B5B0 {
    unsigned char b[4];
} Bytes4_82F3B5B0;

typedef struct Bytes2_82F3B5B0 {
    unsigned char b[2];
} Bytes2_82F3B5B0;

typedef struct Obj_82F3B5B0 Obj_82F3B5B0;

struct Obj_82F3B5B0 {
    struct {
        char pad[0x44];
        int (*f44)(Obj_82F3B5B0 *, unsigned, unsigned __int64 *, unsigned __int64 *);
    } *vt;

    char pad4[8];
    unsigned f0c;
    char pad10[0x3c];
    unsigned f4c;
    char pad50[0x1c];
    unsigned f6c;
    unsigned char *f70;
};

int fn_82F3B5B0(Obj_82F3B5B0 *o, unsigned idx, Bytes4_82F3B5B0 *p3, Bytes2_82F3B5B0 *p4)
{
    unsigned __int64 r[2];
    int hr;

    if (o->f0c == 0) {
        return 0xC00D36B6;
    }
    if (idx >= o->f6c) {
        return 0xC00D3A9D;
    }
    if (o->f70 == 0 || (o->f4c & 1) == 0) {
        return 0xC00D3A9E;
    }
    r[0] = 0;
    r[1] = 0;
    hr = o->vt->f44(o, idx, &r[0], &r[1]);
    if (hr < 0) {
        return hr;
    }
    if (r[0] <= 0xffffffff && r[1] <= 0xffffffff) {
        if (p3 != 0) {
            *p3 = *(Bytes4_82F3B5B0 *)(o->f70 + (unsigned)r[0]);
        }
        if (p4 != 0) {
            *p4 = *(Bytes2_82F3B5B0 *)(o->f70 + (unsigned)r[1]);
        }
        return 0;
    }
    return 0xC00D36BB;
}
