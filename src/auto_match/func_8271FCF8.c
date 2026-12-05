typedef struct Value_8271FCF8 {
    unsigned char type;
    char pad[15];
} Value_8271FCF8;

typedef struct Flag_8271FCF8 {
    unsigned char set;
    char pad[15];
} Flag_8271FCF8;

typedef struct Player_8271FCF8 {
    char pad0[0x140];
    char names[4]; /* 0x140 */
    char pad144[0x288 - 0x144];
    void *heap; /* 0x288 */
} Player_8271FCF8;

typedef struct Root_8271FCF8 {
    Player_8271FCF8 *player;
} Root_8271FCF8;

typedef struct Target_8271FCF8 Target_8271FCF8;

typedef struct TargetVtbl_8271FCF8 {
    void *slots[10];
    void (*Call)(Target_8271FCF8 *self, Root_8271FCF8 *root, void *names, Value_8271FCF8 *value,
                 Flag_8271FCF8 *flag); /* 0x28 */
} TargetVtbl_8271FCF8;

struct Target_8271FCF8 {
    TargetVtbl_8271FCF8 *vt;
};

extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void fn_826824B0(void *obj);
extern Value_8271FCF8 *fn_826961B0(Value_8271FCF8 *value, void *obj);
extern void fn_82696330(Value_8271FCF8 *value);
extern void *fn_826A2B48(void *mem, Root_8271FCF8 *root);

int fn_8271FCF8(Root_8271FCF8 *root, Target_8271FCF8 *target)
{
    void *mem;
    void *obj;
    Flag_8271FCF8 flag;
    Value_8271FCF8 value;

    if (target == 0) {
        return 0;
    }
    mem = fn_8267B890(root->player->heap, 0x48, 0);
    if (mem != 0) {
        obj = fn_826A2B48(mem, root);
    } else {
        obj = 0;
    }
    {
        TargetVtbl_8271FCF8 *vt = target->vt;
        void *names = root->player->names;
        flag.set = 1;
        vt->Call(target, root, names, fn_826961B0(&value, obj), &flag);
    }
    fn_82696330(&value);
    if (obj != 0) {
        fn_826824B0(obj);
    }
    return 1;
}
