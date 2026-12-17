typedef struct Node_82DAF270 {
    char pad00[0x25];
    unsigned char flagsHi : 2;
    unsigned char state : 2; /* 0x25, bits 4-5 */
    unsigned char flagsLo : 4;
} Node_82DAF270;

typedef struct Cursor_82DAF270 {
    int key;
    int unk04;
    Node_82DAF270 *node;
} Cursor_82DAF270;

typedef struct Owner_82DAF270 {
    char pad00[0xb4];
    unsigned int budget; /* 0xb4 */
} Owner_82DAF270;

typedef struct Checker_82DAF270 Checker_82DAF270;

typedef struct CheckerVtbl_82DAF270 {
    void *slots[8];
    unsigned char (*isDone)(Checker_82DAF270 *self, int key); /* 0x20 */
} CheckerVtbl_82DAF270;

struct Checker_82DAF270 {
    CheckerVtbl_82DAF270 *vtbl;
};

typedef struct Router_82DAF270 {
    char pad00[0x18];
    Checker_82DAF270 *checker; /* 0x18 */
} Router_82DAF270;

typedef struct Handler_82DAF270 Handler_82DAF270;

typedef struct HandlerVtbl_82DAF270 {
    void *slots[5];
    void (*handle)(Handler_82DAF270 *self, Node_82DAF270 *node, int flags); /* 0x14 */
} HandlerVtbl_82DAF270;

struct Handler_82DAF270 {
    HandlerVtbl_82DAF270 *vtbl;
};

extern void fn_82D80C58(Owner_82DAF270 *self);
extern void fn_82D80C90(Owner_82DAF270 *self);
extern void fn_82D82CA8(Owner_82DAF270 *self, Cursor_82DAF270 *cursor);
extern Router_82DAF270 *fn_82CE5410(void);
extern unsigned char fn_82DAFFF8(Node_82DAF270 *node);
extern void fn_82D92868(Owner_82DAF270 *self, Node_82DAF270 *node);
extern Handler_82DAF270 *fn_82D839C0(Owner_82DAF270 *self);

static __forceinline unsigned char IsDone_82DAF270(const Cursor_82DAF270 *cursor)
{
    Checker_82DAF270 *checker = fn_82CE5410()->checker;
    return checker->vtbl->isDone(checker, cursor->key);
}

void fn_82DAF270(Owner_82DAF270 *self)
{
    Cursor_82DAF270 cursor;
    unsigned int budget;

    fn_82D80C58(self);
    budget = self->budget;
    fn_82D82CA8(self, &cursor);
    while (!IsDone_82DAF270(&cursor)) {
        while (cursor.node->state != 0) {
            int key = cursor.key;
            Node_82DAF270 *node = cursor.node;

            while (cursor.node->state != 0) {
                fn_82D92868(self, node);
                fn_82D82CA8(self, &cursor);
                if (cursor.node != node || cursor.key != key) {
                    break;
                }
                self->budget >>= 1;
            }
        }
        if (!IsDone_82DAF270(&cursor)) {
            Node_82DAF270 *node = cursor.node;

            if (fn_82DAFFF8(node) == 0) {
                node->state = 1;
            } else {
                Handler_82DAF270 *handler = fn_82D839C0(self);
                handler->vtbl->handle(handler, node, 0);
                fn_82D82CA8(self, &cursor);
            }
        }
    }
    self->budget = budget;
    fn_82D80C90(self);
}
