#include <stddef.h>

extern "C" {
void fn_822315A0(void *control);
unsigned char fn_8223AAC0(void *control);
void fn_8223BDA8(void *sub, int count);
void fn_822405D0(void *sub, int count);
void fn_82240688(void *sub);
void *fn_8265C9E0(unsigned int size);
void fn_8288B300(void *obj, int count);
extern char lbl_821970D0[];
extern char lbl_821972AC[];
extern char lbl_82197DF8[];
extern char lbl_821AD588[];
}

struct Obj_8224F160 {
    void *vt;
    char pad04[0x30];
    void *sub34;
    char pad38[0x54];
    void *sub8c;
    char pad90[0x5c];
    char subec[0x144 - 0xec];
};

struct Rc_8224F160 {
    void *vt;
    int uses;
    int weak;
    Obj_8224F160 obj;
};

struct SharedPtr_8224F160 {
    Obj_8224F160 *px;
    Rc_8224F160 *rep;
};

static __forceinline void InitObj_8224F160(Obj_8224F160 *obj)
{
    fn_8288B300(obj, 1);
    obj->vt = lbl_82197DF8;
    fn_8223BDA8(&obj->sub34, 1);
    obj->sub34 = lbl_821972AC;
    fn_822405D0(&obj->sub8c, 1);
    obj->sub8c = lbl_821970D0;
    fn_82240688(obj->subec);
}

static __forceinline Rc_8224F160 *MakeRc_8224F160(void)
{
    Rc_8224F160 *rc = (Rc_8224F160 *)fn_8265C9E0(0x150);
    if (rc != 0) {
        rc->uses = 1;
        rc->vt = lbl_821AD588;
        rc->weak = 1;
        if (&rc->obj != 0) {
            InitObj_8224F160(&rc->obj);
        }
        return rc;
    }
    return 0;
}

extern "C" SharedPtr_8224F160 *fn_8224F160(SharedPtr_8224F160 *out)
{
    Rc_8224F160 *rc = MakeRc_8224F160();
    unsigned int addr = (unsigned int)rc + offsetof(Rc_8224F160, obj);
    out->px = 0;
    out->rep = 0;
    if (rc != 0) {
        if (fn_8223AAC0(rc) != 0) {
            if (out->rep != 0) {
                fn_822315A0(out->rep);
            }
            out->rep = rc;
            out->px = (Obj_8224F160 *)addr;
        }
        fn_822315A0(rc);
    }
    return out;
}
