typedef struct Rect_8272CB30 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_8272CB30;

typedef struct Point_8272CB30 {
    float x;
    float y;
} Point_8272CB30;

typedef struct Obj_8272CB30 Obj_8272CB30;

typedef struct ObjVt_8272CB30 {
    void *f0;
    void *f4;
    unsigned char (*IsActive)(Obj_8272CB30 *self);
} ObjVt_8272CB30;

struct Obj_8272CB30 {
    ObjVt_8272CB30 *vt;
    char pad4[0x88];
    unsigned int : 20;
    unsigned int hidden : 1; /* 0x8c */
    unsigned int : 11;
    char pad90[0x10];
    int bounds; /* 0xa0 */
};

extern Rect_8272CB30 *fn_827A0C20(int bounds);

static __forceinline unsigned char Contains(Rect_8272CB30 *r, Point_8272CB30 *pt)
{
    return !(pt->x > r->right || pt->x < r->left || pt->y > r->bottom || pt->y < r->top);
}

unsigned char fn_8272CB30(Obj_8272CB30 *o, Point_8272CB30 *pt, unsigned int flags)
{
    if ((unsigned char)o->hidden)
        return 0;
    if ((flags & 2) != 0 && !o->vt->IsActive(o))
        return 0;
    return Contains(fn_827A0C20(o->bounds), pt);
}
