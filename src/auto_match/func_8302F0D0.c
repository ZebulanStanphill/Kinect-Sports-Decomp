typedef struct {
    unsigned int *begin;
    unsigned int *end;
} Vec_8302F0D0;

typedef struct Node_8302F0D0 {
    struct Node_8302F0D0 *next;
    unsigned int id;
    char data[4];
} Node_8302F0D0;

typedef struct Self_8302F0D0 Self_8302F0D0;
typedef struct {
    char pad[0x8c];
    void (*rollback)(Self_8302F0D0 *self);
} SelfVtbl_8302F0D0;

struct Self_8302F0D0 {
    SelfVtbl_8302F0D0 *vt;
    char pad4[0xa8];
    char setAC[8];
    unsigned int stage;
    int argB8;
    int argBC;
    int unkC0;
    Node_8302F0D0 *list;
};

typedef struct {
    char pad[0x1c];
    unsigned char enabled;
} Globals_8302F0D0;

extern Globals_8302F0D0 lbl_8326430C;
extern int fn_82FB03A0(void);
extern Vec_8302F0D0 *fn_8300C838(void *set, int a, int b);
extern int fn_8300C870(void *set, int a, int b);
extern int fn_8302EE08(Self_8302F0D0 *self, void *data);
extern void fn_8302EE80(Self_8302F0D0 *self, void *data);

static __forceinline unsigned int *find_8302F0D0(unsigned int *first, unsigned int *last, unsigned int val)
{
    for (; first != last; first++) {
        if (*first == val) {
            break;
        }
    }
    return first;
}

int fn_8302F0D0(Self_8302F0D0 *self)
{
    int result;
    Vec_8302F0D0 *v;
    Node_8302F0D0 *n;
    Node_8302F0D0 *m;
    if (lbl_8326430C.enabled == 0) {
        return fn_82FB03A0();
    }
    result = 1;
    if (self->stage == 0) {
        v = fn_8300C838(self->setAC, self->argBC, self->argB8);
        if (v != 0) {
            for (n = self->list; n != 0; n = n->next) {
                unsigned int id = n->id;
                if (find_8302F0D0(v->begin, v->end, id) != v->end) {
                    result = fn_8302EE08(self, n->data);
                }
                if (result != 1) {
                    for (m = self->list; m != n; m = m->next) {
                        unsigned int id2 = m->id;
                        if (find_8302F0D0(v->begin, v->end, id2) != v->end) {
                            fn_8302EE80(self, m->data);
                        }
                    }
                }
            }
            if (result == 1) {
                self->stage++;
                result = fn_8300C870(self->setAC, self->argBC, self->argB8);
                if (result != 1) {
                    self->vt->rollback(self);
                }
            }
        } else {
            result = 0x34;
        }
    }
    return result;
}
