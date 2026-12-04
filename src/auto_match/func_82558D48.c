typedef struct Timer_82558D48 {
    unsigned int count;
    int arg;
    void (*fn)(int);
} Timer_82558D48;

typedef struct State_82558D48 {
    int frames;
    int updates;
    float time;
    Timer_82558D48 t[20];
} State_82558D48;

typedef struct Node_82558D48 {
    struct Node_82558D48 *next;
    struct Node_82558D48 *prev;
    int data;
    int count;
} Node_82558D48;

typedef struct List_82558D48 {
    Node_82558D48 *head;
    int size;
} List_82558D48;

typedef struct Obj_82558D48 Obj_82558D48;

typedef struct ObjVt_82558D48 {
    void (*f0)(Obj_82558D48 *);
} ObjVt_82558D48;

struct Obj_82558D48 {
    ObjVt_82558D48 *vt;
};

extern void fn_825121F0(int);
extern void fn_8251C7F0(void);
extern void fn_82522838(void);
extern void fn_82526778(void);
extern void fn_825269D0(int, int);
extern void fn_82528D90(void);
extern void fn_8252DC18(int);
extern void fn_825306A0(int);
extern void fn_82540108(void);
extern void fn_825522C0(void);
extern void fn_82557FA8(void);
extern void fn_82558ED0(void);
extern void fn_8259C110(void);
extern void fn_8262FEC8(int);
extern void fn_8265CA20(void *);
extern Obj_82558D48 *fn_82864E90(void);

extern State_82558D48 lbl_8326B900;
extern unsigned int lbl_832767CC;
extern float lbl_8327F880;
extern List_82558D48 *lbl_83281124;

int fn_82558D48(void)
{
    int i;
    Obj_82558D48 *o;
    List_82558D48 *list;
    Node_82558D48 *n;
    Node_82558D48 *next;

    fn_82540108();
    lbl_8326B900.time = lbl_8326B900.time + lbl_8327F880;
    lbl_8326B900.frames = lbl_8326B900.frames + 1;
    lbl_8326B900.updates = lbl_8326B900.updates + 1;
    for (i = 0; i < 20; i++) {
        if (lbl_8326B900.t[i].count != 0 && --lbl_8326B900.t[i].count == 0) {
            lbl_8326B900.t[i].fn(lbl_8326B900.t[i].arg);
            lbl_8326B900.t[i].arg = 0;
            lbl_8326B900.t[i].fn = 0;
        }
    }
    fn_825306A0(0);
    fn_82557FA8();
    o = fn_82864E90();
    o->vt->f0(o);
    fn_8259C110();
    if (lbl_832767CC == 0) {
        fn_82522838();
    }
    fn_82528D90();
    fn_825269D0(0x15, 0);
    fn_82558ED0();
    fn_82526778();
    fn_8252DC18(0);
    fn_8251C7F0();
    fn_825121F0(0);
    list = lbl_83281124;
    if (list != 0) {
        n = list->head->next;
        while (n != list->head) {
            if (--n->count < 0) {
                fn_8262FEC8(n->data);
                n->data = 0;
                next = n->next;
                if (n != list->head) {
                    n->prev->next = next;
                    n->next->prev = n->prev;
                    fn_8265CA20(n);
                    list->size--;
                }
                n = next;
            } else {
                n = n->next;
            }
        }
    }
    fn_825522C0();
    return 1;
}
