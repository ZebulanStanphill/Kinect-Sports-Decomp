typedef struct Msg_83032130 Msg_83032130;

typedef struct {
    char pad0[0x14];
    int (*IsValid)(Msg_83032130 *self);
} MsgVtbl_83032130;

struct Msg_83032130 {
    MsgVtbl_83032130 *vt;
    int f4;
    int f8;
    unsigned int key;
    int pending;
};

typedef struct Entry_83032130 {
    unsigned int key;
    int value;
} Entry_83032130;

typedef struct Obj_83032130 {
    void *vt;
    int f4;
    int f8;
    unsigned int key;
    char pad10[0x7c - 0x10];
    Entry_83032130 *begin;
    Entry_83032130 *end;
} Obj_83032130;

static __forceinline int *Find(Obj_83032130 *self, unsigned int key)
{
    Entry_83032130 *it;
    for (it = self->begin; it != self->end && it->key != key; it++) {
    }
    {
        unsigned char found = it != self->end;
        return found ? &it->value : 0;
    }
}

int fn_83032130(Obj_83032130 *self, Msg_83032130 *msg)
{
    int result = 1;
    if (msg->vt->IsValid(msg) == 0) {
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
