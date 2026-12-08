typedef struct Range_82FE6210 {
    float pad0;
    float base;
    float lo;
    float hi;
} Range_82FE6210;

typedef struct Obj_82FE6210 Obj_82FE6210;

typedef struct ObjVt_82FE6210 {
    void *slot0;
    short (*getValue)(Obj_82FE6210 *self);
} ObjVt_82FE6210;

struct Obj_82FE6210 {
    ObjVt_82FE6210 *vt;
};

typedef struct Desc_82FE6210 {
    int value;
    unsigned int flags;
} Desc_82FE6210;

typedef struct Self_82FE6210 {
    int pad0;
    int value;
    unsigned int mode;
    int padC;
    float current;
    short id;
    short pad16;
    float total;
    Range_82FE6210 *range;
    Obj_82FE6210 *obj;
} Self_82FE6210;

extern int fn_82F65350(void);
extern float lbl_82006848;
extern float lbl_82015CF0;

static __forceinline float frand_82FE6210(void)
{
    return (float)fn_82F65350() * lbl_82015CF0;
}

int fn_82FE6210(Self_82FE6210 *self, int unused, Obj_82FE6210 *obj,
                Range_82FE6210 *range, Desc_82FE6210 *desc)
{
    float hi;
    float lo;
    float r;
    float v;
    float t;

    self->obj = obj;
    self->value = desc->value;
    self->mode = (desc->flags >> 11) & 7;
    self->id = obj->vt->getValue(obj);
    self->range = range;
    hi = range->hi;
    lo = range->lo;
    r = frand_82FE6210();
    v = r * (hi - lo) + lo;
    self->current = v;
    t = self->range->base + v;
    self->total = t;
    if (t < lbl_82006848) {
        self->total = lbl_82006848;
    }
    return 1;
}
