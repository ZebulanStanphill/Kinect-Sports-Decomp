typedef struct Stack_82526930 {
    int pad0[5];
    int ent[4];
    int count;
} Stack_82526930;

typedef struct Scene_82526930 {
    int id;
    Stack_82526930 *stk;
    int pad8;
    int active;
    int pad10[8];
} Scene_82526930;

typedef struct Counter_82526930 {
    char pad0[0x28];
    int depth;
} Counter_82526930;

extern Counter_82526930 lbl_8327F644;

extern struct {
    char pad0[0x28];
    Scene_82526930 scenes[4];
    int padE8;
    Scene_82526930 *fec;
    Scene_82526930 *cur;
} lbl_832960A0;

void fn_82526930(void)
{
    int i;
    Scene_82526930 *scene;
    Stack_82526930 *s;
    int n;

    lbl_8327F644.depth = lbl_8327F644.depth + 1;
    if (lbl_8327F644.depth != 1) {
        return;
    }
    for (i = 0; i < 4; i++) {
        scene = &lbl_832960A0.scenes[i];
        if (scene->stk == 0) {
            continue;
        }
        if (lbl_832960A0.cur != scene && scene->active == 0) {
            continue;
        }
        s = scene->stk;
        n = s->count;
        if (n <= 0 || s->ent[n - 1] != 3) {
            s->ent[n] = 3;
            s->count = s->count + 1;
        }
    }
}
