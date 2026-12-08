typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef __int64 S64;

typedef struct Obj_82E70C28 Obj_82E70C28;
typedef struct Inner_82E70C28 Inner_82E70C28;

struct InnerVt_82E70C28 {
    void *s[14];
    int (*GetCount)(Inner_82E70C28 *self, U32 *count);
};

struct Inner_82E70C28 {
    struct InnerVt_82E70C28 *vt;
};

struct ObjVt_82E70C28 {
    void *s0;
    void *s1;
    int (*GetRate)(Obj_82E70C28 *self, U32 *rate);
    void *s3;
    void *s4;
    void *s5;
    void *s6;
    void *s7;
    void *s8;
    int (*Seek)(Obj_82E70C28 *self, U64 pos, U64 *ofs, int flags);
};

struct Obj_82E70C28 {
    struct ObjVt_82E70C28 *vt;
    char pad04[0x28];
    void *f2c;
    char pad30[0x28];
    Inner_82E70C28 *f58;
    U32 f5c;
};

extern int fn_82E6F498(Obj_82E70C28 *self, U64 ofs, U32 *out);
extern int fn_82E70AB8(Obj_82E70C28 *self, U64 pos, U64 cur, U64 scale, S64 *out2);

int fn_82E70C28(Obj_82E70C28 *self, U64 pos, int flag, S64 *out, S64 *out2)
{
    int hr;
    U32 rate;
    U32 cur;
    U32 count;
    U32 next;
    U64 ofs;

    if (out == 0) {
        return (int)0x80004003;
    }
    *out = 0;
    if (out2 != 0) {
        *out2 = -1;
    }
    if (self->f58 != 0 && self->f2c != 0) {
        rate = 0;
        hr = self->vt->GetRate(self, &rate);
        if (hr < 0) {
            return hr;
        }
        if (rate != 0) {
            pos /= rate;
            if (pos > 0xFFFFFFFFu) {
                return (int)0xC00D3A9D;
            }
            ofs = 0;
            hr = self->vt->Seek(self, pos, &ofs, 0);
            if (hr < 0) {
                return hr;
            }
            cur = 0;
            hr = fn_82E6F498(self, ofs, &cur);
            if (hr < 0) {
                return hr;
            }
            if (flag == 0) {
                *out = (U64)self->f5c * cur;
                if (out2 == 0) {
                    return hr;
                }
                return fn_82E70AB8(self, pos, cur, (U64)(rate * 10000), out2);
            }
            count = 0;
            hr = self->f58->vt->GetCount(self->f58, &count);
            if (hr < 0) {
                return hr;
            }
            while (++pos < count) {
                next = 0;
                ofs += 6;
                hr = fn_82E6F498(self, ofs, &next);
                if (hr < 0) {
                    break;
                }
                if (next != cur) {
                    cur = next;
                    break;
                }
            }
            if (pos >= count) {
                *out = -1;
            } else {
                *out = (U64)self->f5c * cur;
            }
            return hr;
        }
    }
    return (int)0xC00D36BB;
}
