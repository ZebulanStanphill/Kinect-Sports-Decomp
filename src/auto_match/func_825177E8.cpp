extern "C" {
void fn_822315A0(void *control);
unsigned char fn_8223AAC0(void *control);
void fn_82240DB8(void *sub, int count);
void fn_82240E68(void *field, int a, int b);
void *fn_8265C9E0(unsigned int size);
void fn_8288B300(void *obj, int count);
extern char lbl_82196934[];
extern char lbl_821970F0[];
extern char lbl_821AD588[];
}

namespace v2
{
extern "C" char lbl_821970F0[];
}

struct Sub_825177E8 {
    void *vt;
    int field4;
    int field8;
};

struct Obj_825177E8 {
    void *vt;
    char pad04[0x30];
    Sub_825177E8 sub;
};

struct Rc_825177E8 {
    void *vt;
    int uses;
    int weak;
    Obj_825177E8 obj;
};

struct SharedPtr_825177E8 {
    void *px;
    void *rep;
};

static __forceinline void InitSub_825177E8(Sub_825177E8 *sub)
{
    fn_82240DB8(sub, 1);
    sub->field8 = 8;
    sub->vt = lbl_821970F0;
    fn_82240E68(&sub->field4, 0, 0);
    sub->vt = v2::lbl_821970F0;
}

static __forceinline void InitObj_825177E8(Obj_825177E8 *obj)
{
    fn_8288B300(obj, 1);
    obj->vt = lbl_82196934;
    InitSub_825177E8(&obj->sub);
}

static __forceinline Rc_825177E8 *MakeRc_825177E8(void)
{
    Rc_825177E8 *rc = (Rc_825177E8 *)fn_8265C9E0(0x98);
    if (rc != 0) {
        rc->uses = 1;
        rc->vt = lbl_821AD588;
        rc->weak = 1;
        if (&rc->obj != 0) {
            InitObj_825177E8(&rc->obj);
        }
        return rc;
    }
    return 0;
}

extern "C" SharedPtr_825177E8 *fn_825177E8(SharedPtr_825177E8 *out)
{
    Rc_825177E8 *rc = MakeRc_825177E8();
    Obj_825177E8 *obj = &rc->obj;
    out->px = 0;
    out->rep = 0;
    if (rc != 0) {
        if (fn_8223AAC0(rc) != 0) {
            if (out->rep != 0) {
                fn_822315A0(out->rep);
            }
            out->rep = rc;
            out->px = obj;
        }
        fn_822315A0(rc);
    }
    return out;
}
