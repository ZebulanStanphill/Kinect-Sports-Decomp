typedef struct Obj_8260F000 {
    char pad0[0x4c];
    int f4c;
} Obj_8260F000;

typedef struct Entry_8260F000 {
    char pad0[0x10];
    Obj_8260F000 *obj;
    char pad14[0x1c];
} Entry_8260F000;

typedef struct Owner_8260F000 {
    char pad0[0xd8];
    Entry_8260F000 *entries;
} Owner_8260F000;

typedef struct Msg_8260F000 {
    char pad0[0x10];
    unsigned char id;
} Msg_8260F000;

extern int fn_82569980(Owner_8260F000 *owner, unsigned char id);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_8262AA30(void *self, int value, Obj_8260F000 *obj, int a, int b);

void fn_8260F000(Owner_8260F000 *owner, int unused, Msg_8260F000 *msg, int unused2, int state)
{
    int idx;
    Obj_8260F000 *obj;

    idx = fn_82569980(owner, msg->id);
    obj = (idx != -1) ? owner->entries[idx].obj : 0;
    if (obj != 0 && state == 0) {
        int value = obj->f4c;
        void *mem = fn_8265C9E0(0x27150);

        if (mem != 0)
            fn_8262AA30(mem, value, obj, 0, 0);
    }
}
