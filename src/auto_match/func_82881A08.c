typedef struct Node_82881A08 {
    struct Node_82881A08 *left;   /* 0x0 */
    struct Node_82881A08 *parent; /* 0x4 */
    struct Node_82881A08 *right;  /* 0x8 */
    unsigned int key;             /* 0xc */
} Node_82881A08;

typedef struct Tree_82881A08 {
    int pad;
    Node_82881A08 *head; /* 0x4 */
} Tree_82881A08;

extern Tree_82881A08 lbl_83212A00;
extern int lbl_83212A10;
extern unsigned int lbl_83212A14;
extern int lbl_831599F8;
extern void fn_8289F160(Node_82881A08 **out, Tree_82881A08 *tree, unsigned int *key);
extern void fn_828EA790(Node_82881A08 **it);

int fn_82881A08(void)
{
    int maxId;
    int id;
    unsigned int key;
    Node_82881A08 *it;
    Node_82881A08 *end;
    int result;

    if ((lbl_83212A14 & 1) == 0) {
        lbl_83212A14 |= 1;
        lbl_83212A10 = 0x7fffffff;
    }
    maxId = lbl_83212A10;
    id = lbl_831599F8 + 1;
    if (id == maxId) {
        id = 0;
    }
    key = id;
    fn_8289F160(&it, &lbl_83212A00, &key);
    end = lbl_83212A00.head;
    if (it != end) {
        fn_828EA790(&it);
        while (it != end) {
            if (it->key > (unsigned int)(id + 1)) {
                lbl_831599F8 = id + 1;
                if (lbl_831599F8 != -1) {
                    return lbl_831599F8;
                }
                break;
            }
            id = it->key;
            fn_828EA790(&it);
        }
        if (id != maxId) {
            lbl_831599F8 = id + 1;
        } else {
            lbl_831599F8 = -1;
        }
    } else {
        lbl_831599F8 = id;
    }
    return lbl_831599F8;
}
