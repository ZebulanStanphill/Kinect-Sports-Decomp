typedef struct Obj_8260ED50 {
    char pad0[0x1d0];
    int refCount;
} Obj_8260ED50;

typedef struct Entry_8260ED50 {
    char pad0[0x10];
    Obj_8260ED50 *obj;
    char pad14[0x1c];
} Entry_8260ED50;

typedef struct Owner_8260ED50 {
    char pad0[0xd8];
    Entry_8260ED50 *entries;
} Owner_8260ED50;

typedef struct Msg_8260ED50 {
    char pad0[0x10];
    unsigned char id;
    char pad11[3];
    int flag;
} Msg_8260ED50;

extern int fn_82569980(Owner_8260ED50 *owner, unsigned char id);

void fn_8260ED50(Owner_8260ED50 *owner, int unused, Msg_8260ED50 *msg, int unused2, int state)
{
    int idx;
    Obj_8260ED50 *obj;

    idx = fn_82569980(owner, msg->id);
    obj = (idx != -1) ? owner->entries[idx].obj : 0;
    if (obj != 0) {
        if (state == 0) {
            obj->refCount++;
        } else if ((state == 1 || state == 3) && msg->flag != 0) {
            obj->refCount--;
        }
    }
}
