typedef struct Node_82FA7848 {
    struct Node_82FA7848 *next;
    unsigned int key;
    unsigned int arg;
    unsigned int flagA : 1;
    unsigned int flagB : 1;
    unsigned int rest : 30;
} Node_82FA7848;

extern void fn_82FA7468(int key, Node_82FA7848 **out);
extern void fn_82FA76F0(void);
extern void fn_82FE6A90(unsigned int key, unsigned int arg, int a, int b);

void fn_82FA7848(int param_1, int param_2)
{
    Node_82FA7848 *p;
    Node_82FA7848 *n;
    unsigned int key;

    fn_82FA7468(param_2, &p);
    p->flagB = 0;
    if (p->flagA == 0) {
        p->flagA = 1;
        key = p->key;
        fn_82FE6A90(key, p->arg, 0, 1);
        for (n = p->next; n != 0; n = n->next) {
            if (n->key == key) {
                n->flagA = 1;
            }
        }
    }
    fn_82FA76F0();
}
