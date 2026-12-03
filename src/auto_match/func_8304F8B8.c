typedef struct Obj_8304F8B8 Obj_8304F8B8;

typedef struct ObjVt_8304F8B8 {
    void (*destroy)(Obj_8304F8B8 *self, int flags);
} ObjVt_8304F8B8;

struct Obj_8304F8B8 {
    ObjVt_8304F8B8 *vtable;
};

extern void fn_8304F800(Obj_8304F8B8 *self);
extern unsigned char fn_82FA4EB8(void);
extern void fn_82FA5190(int heap, Obj_8304F8B8 *p);
extern void fn_82FA57F0(int heap);
extern int lbl_831BC978;

void fn_8304F8B8(char *member)
{
    Obj_8304F8B8 *self = (Obj_8304F8B8 *)(member - 4);
    int heap;
    fn_8304F800(self);
    if (fn_82FA4EB8() != 0) {
        heap = lbl_831BC978;
        if (heap != -1 && self != 0) {
            self->vtable->destroy(self, 0);
            fn_82FA5190(heap, self);
        }
    }
    fn_82FA57F0(lbl_831BC978);
    lbl_831BC978 = -1;
}
