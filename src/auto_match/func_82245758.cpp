#include <map>
#include <string>

struct Obj_82245758;

struct Tgt_82245758 {
    char name[0x34];
    unsigned int version;
};

struct ObjVt_82245758 {
    void (*destroy)(Obj_82245758 *self, int flags);
    int (*f4)(Obj_82245758 *self);
    int (*f8)(Obj_82245758 *self);
    int (*fc)(Obj_82245758 *self);
};

struct Obj_82245758 {
    ObjVt_82245758 *vt;
    char pad4[8];
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
};

struct Factory_82245758 {
    Obj_82245758 *(*create)(Tgt_82245758 *target);
    unsigned int version;
};

typedef std::map<std::string, Factory_82245758> FactoryMap_82245758;

struct Registry_82245758 {
    void *vt;
    const char *name;
    FactoryMap_82245758 map;
};

struct Self_82245758 {
    char pad[0x308];
    Obj_82245758 *current;
};

extern "C" {
extern unsigned int lbl_83298EDC;
extern Registry_82245758 lbl_83298EC4;
int atexit(void (*)(void));
void fn_8313D1C0(void);
Registry_82245758 *fn_823BC650(void);
Tgt_82245758 *fn_8251F720(int id, int flags);
void fn_8251FA58(Tgt_82245758 *target);
int fn_828EA268(int value);
}

static Registry_82245758 *GetRegistry_82245758()
{
    if ((lbl_83298EDC & 1) == 0) {
        lbl_83298EDC |= 1;
        fn_823BC650();
        atexit(fn_8313D1C0);
    }
    return &lbl_83298EC4;
}

extern "C" void fn_82245758(Self_82245758 *self, int id)
{
    Registry_82245758 *reg = GetRegistry_82245758();
    Obj_82245758 *obj;
    Tgt_82245758 *target = fn_8251F720(id, 0);
    if (target != 0) {
        FactoryMap_82245758::iterator it = reg->map.find(std::string(target->name));
        if (it == reg->map.end() || it->second.version != target->version)
            obj = 0;
        else
            obj = it->second.create(target);
        fn_8251FA58(target);
    } else {
        obj = 0;
    }
    if (obj != self->current) {
        if (self->current != 0)
            self->current->vt->destroy(self->current, 1);
        self->current = obj;
    }
    Obj_82245758 *p = self->current;
    if (p != 0) {
        p->vt->fc(p);
        p->f14 = fn_828EA268(p->f10);
        p->f18 = fn_828EA268(p->vt->f4(p));
        p->fc = fn_828EA268(p->vt->f8(p));
        p->f1c = 1;
    }
}
