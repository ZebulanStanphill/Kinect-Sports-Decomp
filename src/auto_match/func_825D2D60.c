typedef struct Obj_825D2D60 Obj_825D2D60;

typedef struct {
    void *slots[4];
    void (*f10)(Obj_825D2D60 *self, int owner, float a, float b);
} Vtbl_825D2D60;

struct Obj_825D2D60 {
    Vtbl_825D2D60 *vt;
};

typedef struct {
    char pad0[0x84];
    Obj_825D2D60 *a;      /* 0x84 */
    char pad88[0x9c - 0x88];
    Obj_825D2D60 *b;      /* 0x9c */
} Holder_825D2D60;

extern void fn_8253F898(int param_1, int param_2);
extern void fn_825A8768(int param_1);
extern float lbl_821CC160;
extern float lbl_8327F880[];

void fn_825D2D60(int param_1, int param_2)
{
    Holder_825D2D60 *h;
    float x;
    float y;

    fn_8253F898(param_1, param_2);
    y = lbl_821CC160;
    x = *(float *)(param_2 + 0x828);
    if (*(float *)(param_2 + 0x838) <= y) {
        y = *(float *)(param_2 + 0x820) * lbl_8327F880[5];
    }
    h = *(Holder_825D2D60 **)(param_2 + 0x93c);
    if (h != 0) {
        if (h->a != 0) {
            h->a->vt->f10(h->a, param_2, x, y);
        }
        if (h->b != 0) {
            h->b->vt->f10(h->b, param_2, x, y);
        }
    }
    if (*(int *)(param_1 + 0xb74) != 0) {
        fn_825A8768(param_1);
        *(int *)(param_1 + 0xb74) = 0;
    }
}
