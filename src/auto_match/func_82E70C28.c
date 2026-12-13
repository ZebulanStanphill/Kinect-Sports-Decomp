typedef struct Obj_82E70C28 Obj_82E70C28;
typedef struct Inner_82E70C28 Inner_82E70C28;

struct InnerVt_82E70C28 {
    void *s[14];
    int (*GetCount)(Inner_82E70C28 *self, unsigned int *count);
};

struct Inner_82E70C28 {
    struct InnerVt_82E70C28 *vt;
};

struct ObjVt_82E70C28 {
    void *s0;
    void *s1;
    int (*GetRate)(Obj_82E70C28 *self, unsigned int *rate);
    void *s3;
    void *s4;
    void *s5;
    void *s6;
    void *s7;
    void *s8;
    int (*Seek)(Obj_82E70C28 *self, unsigned __int64 pos, unsigned __int64 *ofs, int flags);
};

struct Obj_82E70C28 {
    struct ObjVt_82E70C28 *vt;
    char pad04[0x28];
    void *f2c;
    char pad30[0x28];
    Inner_82E70C28 *f58;
    unsigned int f5c;
};

extern int fn_82E6F498(Obj_82E70C28 *self, unsigned __int64 ofs, unsigned int *out);
extern int fn_82E70AB8(Obj_82E70C28 *self, unsigned __int64 pos, unsigned int cur, __int64 scale,
                       __int64 *out2);

int fn_82E70C28(Obj_82E70C28 *self, unsigned __int64 pos, int flag, __int64 *out, __int64 *out2)
{
    int hr;
    unsigned int rate;
    unsigned int cur;
    unsigned int count;
    unsigned int next;
    unsigned __int64 ofs;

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
                *out = (unsigned __int64)self->f5c * cur;
                if (out2 == 0) {
                    return hr;
                }
                return fn_82E70AB8(self, pos, cur, (__int64)(rate * 10000), out2);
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
                *out = (unsigned __int64)self->f5c * cur;
            }
            return hr;
        }
    }
    return (int)0xC00D36BB;
}
