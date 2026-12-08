typedef struct GUID_82F36EE8 {
    unsigned long Data1;
    unsigned short Data2;
    unsigned short Data3;
    unsigned char Data4[8];
} GUID_82F36EE8;

typedef struct Obj_82F36EE8 Obj_82F36EE8;

typedef struct ObjVtbl_82F36EE8 {
    int (*QueryInterface)(Obj_82F36EE8 *self, void *iid, void **out);
    unsigned int (*AddRef)(Obj_82F36EE8 *self);
    unsigned int (*Release)(Obj_82F36EE8 *self);
    int (*SetLength)(Obj_82F36EE8 *self, unsigned int len);
    int (*Slot10)(Obj_82F36EE8 *self);
    int (*GetBuffer)(Obj_82F36EE8 *self, unsigned char **buf, unsigned int *len);
    int (*Slot18)(Obj_82F36EE8 *self, Obj_82F36EE8 *src, int *out);
    int (*Create)(Obj_82F36EE8 *self, const GUID_82F36EE8 *id, Obj_82F36EE8 **out);
} ObjVtbl_82F36EE8;

struct Obj_82F36EE8 {
    ObjVtbl_82F36EE8 *vt;
};

typedef struct Self_82F36EE8 {
    char pad0[0x74];
    Obj_82F36EE8 *p74;
    char pad78[0x10];
    Obj_82F36EE8 *p88;
} Self_82F36EE8;

extern int fn_82E59158(Obj_82F36EE8 *b, unsigned int n, Obj_82F36EE8 **out);
void *memcpy(void *dst, const void *src, unsigned int n);
unsigned long _byteswap_ulong(unsigned long v);
unsigned short _byteswap_ushort(unsigned short v);
extern GUID_82F36EE8 lbl_8202E618;
extern GUID_82F36EE8 lbl_821549C8;

int fn_82F36EE8(Self_82F36EE8 *self, Obj_82F36EE8 *a, Obj_82F36EE8 *b,
                unsigned int offset, Obj_82F36EE8 **out, unsigned int *outCount)
{
    unsigned char *ptr;
    unsigned int size;
    unsigned char *ptr2;
    unsigned int count2;
    unsigned int consumed;
    unsigned int remaining;
    unsigned char *src;
    unsigned int n;
    Obj_82F36EE8 *p;
    Obj_82F36EE8 **pp;
    int hr;
    int hr2;
    unsigned int len;
    int tmp;
    GUID_82F36EE8 g;
    GUID_82F36EE8 buf;

    if (a == 0 || b == 0 || out == 0 || outCount == 0)
        return (int)0x80070057;
    pp = &self->p74;
    *out = 0;
    *outCount = 0;
    if (self->p74 != 0)
        return (int)0xC00D36B2;

    ptr = 0;
    size = 0;
    consumed = 0;
    hr = b->vt->GetBuffer(b, &ptr, &size);
    if (hr < 0)
        goto done;
    if (ptr != 0 && size != 0) {
        if (offset > size) {
            hr = (int)0x80070057;
            goto done;
        }
        p = self->p88;
        remaining = size - offset;
        ptr2 = 0;
        src = ptr + offset;
        count2 = 0;
        if (p == 0) {
            hr = (int)0x8007000E;
            goto done;
        }
        hr = p->vt->GetBuffer(p, &ptr2, &count2);
        if (hr < 0)
            goto done;
        if (ptr2 == 0) {
            hr = (int)0x8000FFFF;
            goto done;
        }
        if (count2 == 0 && remaining >= 0x18) {
            ptr2 = src;
        } else {
            n = 0x18 - count2;
            if (n > remaining)
                n = remaining;
            memcpy(count2 + ptr2, src, n);
            consumed = n;
            count2 = n + count2;
            hr = self->p88->vt->SetLength(self->p88, count2);
            if (hr < 0)
                goto done;
            if (count2 < 0x18) {
                hr = 0x400D3A98;
                goto done;
            }
        }
        g = lbl_8202E618;
        memcpy(&buf, ptr2, 0x10);
        g.Data1 = _byteswap_ulong(buf.Data1);
        g.Data2 = _byteswap_ushort(buf.Data2);
        g.Data3 = _byteswap_ushort(buf.Data3);
        *(unsigned __int64 *)g.Data4 = *(unsigned __int64 *)buf.Data4;
        hr2 = a->vt->Create(a, &g, pp);
        if (hr2 < 0 && (hr2 == (int)0x80040154 || hr2 == (int)0xC00D36D5)) {
            hr = a->vt->Create(a, &lbl_821549C8, pp);
            if (hr < 0)
                goto done;
        }
        p = self->p88;
        len = 0;
        if (p != 0) {
            p->vt->GetBuffer(p, 0, &len);
            if (len != 0) {
                tmp = 0;
                hr = (*pp)->vt->Slot18(*pp, self->p88, &tmp);
                if (hr < 0)
                    goto done;
                self->p88->vt->SetLength(self->p88, 0);
            }
        }
        hr = fn_82E59158(b, consumed + offset, out);
        if (hr < 0)
            goto done;
    } else {
        hr = (int)0x80070057;
    }
done:
    if (hr >= 0) {
        *outCount = consumed;
    } else {
        if (*out != 0) {
            (*out)->vt->Release(*out);
            *out = 0;
        }
        if (*pp != 0) {
            (*pp)->vt->Release(*pp);
            *pp = 0;
        }
    }
    return hr;
}
