typedef struct Msg_82FAE390 Msg_82FAE390;

typedef struct {
    char pad0[0x14];
    int (*GetType)(Msg_82FAE390 *self);
} MsgVtbl_82FAE390;

struct Msg_82FAE390 {
    MsgVtbl_82FAE390 *vt;
    int f4;
    int f8;
    unsigned int key;
    int pending;
};

typedef struct Entry_82FAE390 {
    unsigned int key;
    int value;
} Entry_82FAE390;

typedef struct Obj_82FAE390 Obj_82FAE390;

typedef struct {
    char pad0[0x158];
    unsigned short (*GetId)(Obj_82FAE390 *self);
} ObjVtbl_82FAE390;

struct Obj_82FAE390 {
    ObjVtbl_82FAE390 *vt;
    int f4;
    int f8;
    unsigned int key;
    char pad10[0x7c - 0x10];
    Entry_82FAE390 *begin;
    Entry_82FAE390 *end;
};

static __forceinline int *Find(Obj_82FAE390 *self, unsigned int key)
{
    Entry_82FAE390 *it;
    for (it = self->begin; it != self->end && it->key != key; it++) {
    }
    {
        unsigned char found = it != self->end;
        return found ? &it->value : 0;
    }
}

int fn_82FAE390(Obj_82FAE390 *self, Msg_82FAE390 *msg)
{
    int type = msg->vt->GetType(msg);
    int result = 1;
    if (self->vt->GetId(self) >= 0xffff) {
        result = 9;
    } else if (type != 6) {
        result = 4;
    } else if (msg->pending != 0) {
        result = 0x15;
    } else {
        unsigned int key = msg->key;
        if (Find(self, key) != 0) {
            result = 5;
        } else if (self->key == key) {
            result = 0x17;
        }
    }
    return result;
}
