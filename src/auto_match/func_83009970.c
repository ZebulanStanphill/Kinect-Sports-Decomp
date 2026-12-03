typedef struct Slot_83009970 {
    int id;
    int b;
    int c;
} Slot_83009970;

typedef struct Slots_83009970 {
    int hdr[3];
    Slot_83009970 e[4];
} Slots_83009970;

typedef struct Msg_83009970 {
    int type;
    int pad4;
    unsigned char flag;
    unsigned char pad9[7];
    float value;
} Msg_83009970;

struct Obj_83009970;

typedef struct Vt_83009970 {
    void *slots[13];
    void (*handle)(struct Obj_83009970 *self, Msg_83009970 *m);
} Vt_83009970;

typedef struct Obj_83009970 {
    Vt_83009970 *vt;
} Obj_83009970;

typedef struct Listener_83009970 {
    int key;
    Obj_83009970 *obj;
} Listener_83009970;

typedef struct Owner_83009970 {
    int pad0[3];
    int handle; /* 0x0c */
    int pad10[6];
    Slots_83009970 *slots; /* 0x28 */
    int pad2c[7];
    Listener_83009970 *begin; /* 0x48 */
    Listener_83009970 *end;   /* 0x4c */
} Owner_83009970;

extern void fn_82FEC058(float v);
extern void fn_82FEC0E0(float v);
extern void fn_82FEC400(int h, float v);
extern void fn_82FEC570(int h, float v);
extern Owner_83009970 *lbl_832645A8;

static __forceinline unsigned char hasActive_83009970(Owner_83009970 *o)
{
    unsigned int i;
    if (o->slots != 0) {
        for (i = 0; i < 4; i++) {
            if (o->slots->e[i].id != -1) {
                return 1;
            }
        }
    }
    return 0;
}

void fn_83009970(Owner_83009970 *o, Msg_83009970 *m)
{
    Listener_83009970 *it;

    m->flag = 1;
    if (m->type == 0 && hasActive_83009970(o)) {
        if (o == lbl_832645A8) {
            fn_82FEC058(m->value);
            return;
        }
        fn_82FEC400(o->handle, m->value);
        return;
    }
    if (m->type == 1 && hasActive_83009970(o)) {
        if (o == lbl_832645A8) {
            fn_82FEC0E0(m->value);
            return;
        }
        fn_82FEC570(o->handle, m->value);
        return;
    }
    for (it = o->begin; it != o->end; it++) {
        it->obj->vt->handle(it->obj, m);
    }
}
