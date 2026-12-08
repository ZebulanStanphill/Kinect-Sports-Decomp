typedef struct { int type; int a; int b; } Item_827A5E20;
typedef struct { Item_827A5E20 *data; unsigned int count; } ItemVec_827A5E20;

typedef struct {
    char pad0[0x26];
    short value;  /* +0x24 */
    char pad1[2];
    unsigned short flags;  /* +0x2a */
} Obj_827A5E20;

typedef struct { Obj_827A5E20 **data; unsigned int count; } ObjVec_827A5E20;

extern double lbl_82011710;
extern int fn_8278FFF0(float *out, int a, int b);

void fn_827A5E20(int unused, ObjVec_827A5E20 *objs, ItemVec_827A5E20 *items)
{
    int idx = 0;
    Item_827A5E20 *it;

    if (items->data[0].type == 2) {
        idx = 1;
        if (items->count < 2) {
            return;
        }
    }
    it = &items->data[idx];
    if (it->type == 3) {
        float v;
        {
            float f = 0.0f;
            fn_8278FFF0(&f, it->a, it->b);
            v = f;
        }
        if (v != 0.0f) {
            unsigned int i;
            for (i = 0; i < objs->count; i++) {
                Obj_827A5E20 *o = objs->data[i];
                unsigned short value;
                if(v < lbl_82011710) value=(unsigned short)(__int64)(v * 20.0f); else value=0xffff;
                o->value=value;
                o->flags |= 8;
            }
        }
    }
}

