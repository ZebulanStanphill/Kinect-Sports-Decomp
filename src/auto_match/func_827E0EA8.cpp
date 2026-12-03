// Hash container insert of an already allocated node (the shape of the
// _Insert member of Visual C++ 2010's <xhash>): finds the node's bucket,
// walks it backwards for the key, erases the node again when the key is
// already present, else splices it into place and grows the table.
// Map_827E0EA8 is a placeholder for the container; it only matches as a
// member function (this is numbered after the hidden result pointer).
struct Node_827E0EA8 {
    Node_827E0EA8 *next;
    Node_827E0EA8 *prev;
    unsigned int key;
};

struct List_827E0EA8 {
    Node_827E0EA8 *head;
    int pad[15];
};

struct Result_827E0EA8 {
    Node_827E0EA8 *it;
    bool inserted;

    Result_827E0EA8(Node_827E0EA8 *i, bool b) : it(i), inserted(b)
    {
    }
};

struct Map_827E0EA8;
extern "C" unsigned int fn_827E0250(Map_827E0EA8 *m, unsigned int *key);
extern "C" void fn_827E0320(List_827E0EA8 *l, Node_827E0EA8 *where, List_827E0EA8 *src, Node_827E0EA8 *first,
                            Node_827E0EA8 *last, int n);
extern "C" void fn_827DC9B8(Map_827E0EA8 *m, Node_827E0EA8 *nn, Node_827E0EA8 *where, unsigned int bucket);
extern "C" void fn_827E0C90(Map_827E0EA8 *m);
extern "C" void fn_827E8720(void *tmp, List_827E0EA8 *l, Node_827E0EA8 *nn);

struct Map_827E0EA8 {
    int pad0;
    List_827E0EA8 list;
    Node_827E0EA8 **vec;
    Result_827E0EA8 Insert(unsigned int *key, Node_827E0EA8 *nn);
};

Result_827E0EA8 Map_827E0EA8::Insert(unsigned int *key, Node_827E0EA8 *nn)
{
    unsigned int b = fn_827E0250(this, key);
    Node_827E0EA8 *where = list.head;
    Node_827E0EA8 *end = vec[2 * b];
    char tmp[8];

    if (where != end && (where = vec[2 * b + 1]->next) != end) {
        do {
            where = where->prev;
            if (where->key <= *key) {
                if (where->key < *key) {
                    where = where->next;
                    break;
                }
                fn_827E8720(tmp, &list, nn);
                return Result_827E0EA8(where, false);
            }
        } while (where != end);
    }
    if (where != nn->next) {
        fn_827E0320(&list, where, &list, nn, nn->next, 1);
    }
    fn_827DC9B8(this, nn, where, b);
    fn_827E0C90(this);
    return Result_827E0EA8(nn, true);
}
