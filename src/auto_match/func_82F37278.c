typedef struct Buf16_82F37278 {
    unsigned int v[4];
} Buf16_82F37278;

typedef struct Unk_82F37278 Unk_82F37278;

typedef struct UnkVt_82F37278 {
    int (*QueryInterface)(Unk_82F37278 *self, void *iid, Unk_82F37278 **out);
    int (*AddRef)(Unk_82F37278 *self);
    int (*Release)(Unk_82F37278 *self);
    int (*Read16)(Unk_82F37278 *self, Buf16_82F37278 *buf);
    int (*Slot10)(Unk_82F37278 *self);
    int (*GetPos)(Unk_82F37278 *self, int arg, __int64 *pos);
} UnkVt_82F37278;

struct Unk_82F37278 {
    UnkVt_82F37278 *vt;
};

typedef struct Obj_82F37278 Obj_82F37278;

typedef struct ObjVt_82F37278 {
    int (*Slot00)(Obj_82F37278 *self);
    int (*Slot04)(Obj_82F37278 *self);
    int (*Slot08)(Obj_82F37278 *self);
    int (*Slot0C)(Obj_82F37278 *self);
    int (*Slot10)(Obj_82F37278 *self);
    int (*Attach)(Obj_82F37278 *self, Unk_82F37278 *s, int flags);
    int (*Slot18)(Obj_82F37278 *self);
    int (*Detach)(Obj_82F37278 *self, Unk_82F37278 *s);
} ObjVt_82F37278;

struct Obj_82F37278 {
    ObjVt_82F37278 *vt;
    int pad04[28];
    Unk_82F37278 *stream;
    int pad78[2];
    __int64 pos;
};

extern int fn_82E5A068(Unk_82F37278 *s, Unk_82F37278 **out);
extern int fn_82E62670(Unk_82F37278 *s, unsigned int *out);
extern int fn_82E628C8(Unk_82F37278 *s, unsigned int v);
extern Buf16_82F37278 lbl_8202E618;
extern unsigned char lbl_820F8F08[];
extern char lbl_82154C48[];

int fn_82F37278(Obj_82F37278 *o)
{
    int hr;
    int d;
    const unsigned char *a;
    const unsigned char *b;
    Unk_82F37278 *s50;
    Unk_82F37278 *s54;
    unsigned int flags;
    __int64 pos;
    Buf16_82F37278 buf;

    if (o->stream == 0) {
        return (int)0xC00D36B2;
    }
    hr = o->vt->Attach(o, o->stream, 0);
    if (hr >= 0) {
        pos = 0;
        hr = o->stream->vt->GetPos(o->stream, 0, &pos);
        if (hr >= 0) {
            o->pos = o->pos + pos;
            buf = lbl_8202E618;
            o->stream->vt->Read16(o->stream, &buf);
            a = lbl_820F8F08;
            b = (const unsigned char *)&buf;
            do {
                d = *a - *b;
                if (d != 0)
                    break;
                a++;
                b++;
            } while (a != lbl_820F8F08 + 16);
            if (d == 0) {
                s50 = 0;
                if (fn_82E5A068(o->stream, &s50) >= 0) {
                    if (s50 == 0)
                        goto done;
                    if (fn_82E62670(s50, &flags) >= 0) {
                        fn_82E628C8(s50, flags | 0x80000000);
                    }
                    s54 = 0;
                    hr = s50->vt->QueryInterface(s50, lbl_82154C48, &s54);
                    if (hr >= 0) {
                        hr = o->vt->Attach(o, s54, 0);
                        if (s54 != 0) {
                            s54->vt->Release(s54);
                        }
                    }
                }
                if (s50 != 0) {
                    s50->vt->Release(s50);
                }
            }
done:
            if (hr >= 0)
                goto skip;
        }
    }
    o->vt->Detach(o, o->stream);
skip:
    if (o->stream != 0) {
        o->stream->vt->Release(o->stream);
        o->stream = 0;
    }
    return hr;
}
