typedef struct Obj Obj;
typedef struct {
    void (*Destroy)(Obj *, int);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
extern void fn_82E50CB8(void *);
extern void fn_82E50F10(void *);
extern void fn_82E3BDF8(void *, void *);
extern int fn_82E3E660(void *, void *, void *, Obj **);
extern void fn_82E3BFD8(void *);

int fn_82E3EC48(char *self)
{
    char *map = self + 0x1ac;
    Obj *p;
    char it[8];
    char key[16];
    fn_82E50CB8(self + 8);
    p = 0;
    fn_82E3BDF8(map, it);
    while (fn_82E3E660(map, it, key, &p)) {
        if (p != 0) {
            p->vt->Destroy(p, 1);
        }
        p = 0;
    }
    fn_82E3BFD8(self);
    fn_82E50F10(self + 8);
    return 0;
}
