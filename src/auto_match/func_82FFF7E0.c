typedef struct Obj_82FFF7E0 Obj_82FFF7E0;
typedef struct Child_82FFF7E0 Child_82FFF7E0;

typedef struct ChildVt_82FFF7E0 {
    char pad[0x68];
    void (*detach)(Child_82FFF7E0 *self, int id);
} ChildVt_82FFF7E0;

struct Child_82FFF7E0 {
    ChildVt_82FFF7E0 *vt;
};

typedef struct ObjVt_82FFF7E0 {
    void *(*destroy)(Obj_82FFF7E0 *self, int flags);
} ObjVt_82FFF7E0;

struct Obj_82FFF7E0 {
    ObjVt_82FFF7E0 *vt;
    int refs;
    int pad8;
    int id;
    Child_82FFF7E0 *first;
    Child_82FFF7E0 *second;
};

typedef struct G_82FFF7E0 {
    char pad[0x4];
    char cs[0x1c];
    char list[4];
} G_82FFF7E0;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82FFFA70(void *list, int id);
extern void fn_82FA5190(int heap, void *p);
extern G_82FFF7E0 *lbl_832642E0;
extern int lbl_831BC768;

int fn_82FFF7E0(Obj_82FFF7E0 *o)
{
    int n;
    char *cs = lbl_832642E0->cs;
    RtlEnterCriticalSection(cs);
    o->refs--;
    n = o->refs;
    if (n == 0) {
        char *cs2 = lbl_832642E0->cs;
        int id = o->id;
        int heap;
        RtlEnterCriticalSection(cs2);
        fn_82FFFA70(cs2 + 0x1c, id);
        RtlLeaveCriticalSection(cs2);
        if (o->first != 0) {
            o->first->vt->detach(o->first, o->id);
        }
        if (o->second != 0) {
            o->second->vt->detach(o->second, o->id);
        }
        heap = lbl_831BC768;
        o->vt->destroy(o, 0);
        fn_82FA5190(heap, o);
    }
    RtlLeaveCriticalSection(cs);
    return n;
}
