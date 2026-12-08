typedef struct Msg_826CC9E8 {
    unsigned int type;
    unsigned int pad4;
    short code;
} Msg_826CC9E8;

typedef struct Event_826CC9E8 {
    unsigned int type;
    unsigned int arg;
    short id;
    unsigned char b0;
    signed char b1;
    unsigned char b2;
    unsigned char b3;
} Event_826CC9E8;

typedef struct Obj_826CC9E8 Obj_826CC9E8;

typedef struct VTable_826CC9E8 {
    void *slots0[16];
    char *(*GetData)(Obj_826CC9E8 *self);                          /* 0x40 */
    void *slots44[10];
    unsigned char (*Handle)(Obj_826CC9E8 *self, void *msg);        /* 0x6c */
    void *slots70[18];
    unsigned char (*IsActive)(Obj_826CC9E8 *self);                 /* 0xb8 */
} VTable_826CC9E8;

struct Obj_826CC9E8 {
    VTable_826CC9E8 *vt;
};

extern unsigned char fn_8269D300(char *data, Obj_826CC9E8 *self);
extern int fn_826A7720(Msg_826CC9E8 *msg);

static __forceinline int GetMode_826CC9E8(char *data)
{
    unsigned int m = (*(unsigned int *)(data + 0xb00) >> 26) & 3;
    if (m == 3)
        return 0;
    return m;
}

unsigned char fn_826CC9E8(Obj_826CC9E8 *self, Msg_826CC9E8 *msg, unsigned int *flags)
{
    unsigned char result;
    unsigned char ok;
    char *data;
    int id;
    Event_826CC9E8 ev1;
    Event_826CC9E8 ev2;
    Event_826CC9E8 ev3;

    if (msg->type == 0x40) {
        result = self->vt->Handle(self, msg);
        if ((*flags & 1) == 0) {
            id = fn_826A7720(msg);
            if (id != 0) {
                ev1.id = (short)id;
                ev1.arg = 0;
                ev1.b0 = 0;
                ev1.type = 0x20000;
                ev1.b1 = 0;
                ev1.b2 = 0;
                ev1.b3 = 0;
                result = self->vt->Handle(self, &ev1);
                if (result != 0) {
                    *flags |= 1;
                }
            }
        }
        data = self->vt->GetData(self);
        ok = fn_8269D300(data, self) != 0 && (*(unsigned short *)(data + 0xb00) & 1) != 0;
        if (ok && (msg->code == 0xd || msg->code == 0x20) &&
            (self->vt->IsActive(self) != 0 || GetMode_826CC9E8(data) == 1)) {
            ev2.arg = 0;
            ev2.id = 0;
            ev2.type = 0x400;
            ev2.b0 = 0;
            ev2.b1 = -1;
            ev2.b2 = 0;
            ev2.b3 = 0;
            self->vt->Handle(self, &ev2);
            ev3.arg = 0;
            ev3.type = 0x800;
            ev3.id = 0;
            ev3.b0 = 0;
            ev3.b1 = -1;
            ev3.b2 = 0;
            ev3.b3 = 0;
            self->vt->Handle(self, &ev3);
        }
        return result;
    }
    return self->vt->Handle(self, msg);
}
