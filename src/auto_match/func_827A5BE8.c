typedef struct Item_827A5BE8 {
    int type;
    unsigned short *text;
    unsigned int length;
} Item_827A5BE8;

typedef struct ItemVec_827A5BE8 {
    Item_827A5BE8 *data;
    unsigned int count;
} ItemVec_827A5BE8;

typedef struct Obj_827A5BE8 {
    char pad0[0x20];
    unsigned int color; /* 0x20 */
    char pad24[6];
    unsigned short flags; /* 0x2a */
} Obj_827A5BE8;

typedef struct ObjVec_827A5BE8 {
    Obj_827A5BE8 **data;
    unsigned int count;
} ObjVec_827A5BE8;

extern unsigned char fn_827909A8(unsigned int *out, unsigned short *text, unsigned int count);

void fn_827A5BE8(int unused, ObjVec_827A5BE8 *objs, ItemVec_827A5BE8 *items)
{
    int idx = 0;
    Item_827A5BE8 *it;

    if (items->data[0].type == 2) {
        idx = 1;
        if (items->count < 2) {
            return;
        }
    }
    it = &items->data[idx];
    if (it->type == 4 && it->length == 7) {
        unsigned int v;
        unsigned int i;
        {
            unsigned int c = 0;
            fn_827909A8(&c, it->text + 1, 6);
            v = c;
        }
        for (i = 0; i < objs->count; i++) {
            Obj_827A5BE8 *o = objs->data[i];
            o->flags |= 1;
            o->color = (o->color & 0xff000000) | (v & 0xffffff);
        }
    }
}
