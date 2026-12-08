typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Rect_8249FC20 {
    float x0;
    float y0;
    float x1;
    float y1;
} Rect_8249FC20;

typedef struct Area_8249FC20 {
    Rect_8249FC20 rect; /* 0x00 */
    int extra;          /* 0x10 */
} Area_8249FC20;

typedef struct AreaStack_8249FC20 {
    char pad0[0x10];
    Rect_8249FC20 defaultRect; /* 0x10 */
    char pad20[0x10];
    Area_8249FC20 *begin; /* 0x30 */
    Area_8249FC20 *end;   /* 0x34 */
} AreaStack_8249FC20;

typedef struct Manager_8249FC20 {
    char pad0[0xec];
    AreaStack_8249FC20 *areas; /* 0xec */
} Manager_8249FC20;

typedef struct Obj_8249FC20 Obj_8249FC20;

typedef struct ObjVtbl_8249FC20 {
    void *f0;
    int (*test)(Obj_8249FC20 *self);
} ObjVtbl_8249FC20;

struct Obj_8249FC20 {
    ObjVtbl_8249FC20 *vt;
};

typedef struct Slot_8249FC20 {
    float value; /* 0x00 */
    char pad4[0x20];
} Slot_8249FC20;

typedef struct Request_8249FC20 {
    int index; /* 0x00 */
    char pad4[0x1c];
    int id; /* 0x20 */
} Request_8249FC20;

extern Obj_8249FC20 *fn_82F4EBE8(int id);
extern __vector4 *fn_82F52188(__vector4 *out, Obj_8249FC20 *obj, int mode);
extern Manager_8249FC20 *fn_8249ABC0(void);
extern int fn_8249F490(Rect_8249FC20 *r, __vector4 v);

int fn_8249FC20(Slot_8249FC20 *slots, Request_8249FC20 *req)
{
    int result = 0;
    Obj_8249FC20 *o;
    __vector4 pos;
    Rect_8249FC20 rect;
    AreaStack_8249FC20 *areas;

    if (req->id >= 0)
        o = fn_82F4EBE8(req->id);
    else
        o = 0;
    if (o && o->vt->test(o)) {
        fn_82F52188(&pos, o, 1);
        areas = fn_8249ABC0()->areas;
        if (areas->begin != areas->end)
            rect = areas->end[-1].rect;
        else
            rect = areas->defaultRect;
        result = fn_8249F490(&rect, pos);
    }
    if (slots[req->index + 1].value > 0.0f)
        result = 0;
    return result;
}
