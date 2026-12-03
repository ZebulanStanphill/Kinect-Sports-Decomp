// The insert of a value into a red-black tree with unique keys, from the older standard library at
// 0x82F8E8D0 (built without optimization): walk down to the leaf, then insert only if no equal key
// exists. begin(), _Insert and the pair constructor return or build their result through a hidden
// pointer that the original sets up before `this`: only member calls do that. The classes are
// placeholders named after this function.
struct Node_82F916A0;
struct Tree_82F916A0;

struct Iter_82F916A0 {
    const Tree_82F916A0 *cont;
    Node_82F916A0 *node;
};

struct Pairib_82F916A0 {
    Iter_82F916A0 first;
    bool second;

    Pairib_82F916A0(const Iter_82F916A0 &first, const bool &second);
};

struct Tree_82F916A0 {
    char comp;
    char alnod;
    char alptr;
    Node_82F916A0 *head;
    unsigned int size;

    enum { multi = 0 }; // a set or map with unique keys

    Iter_82F916A0 begin();
    Iter_82F916A0 _Insert(bool addleft, Node_82F916A0 *where, const unsigned int &val);
};

extern "C" {
Node_82F916A0 **fn_82F92000(Tree_82F916A0 *self);
char *fn_82F919B8(Node_82F916A0 *node);
const unsigned int *fn_82F919C8(Node_82F916A0 *node);
// Folded: the key of a value (_Kfn) and the left link of a node (_Left) both return their argument.
void *fn_8265D5A8(const void *p);
Node_82F916A0 **fn_82F953B8(Node_82F916A0 *node);
bool fn_82F92110(Tree_82F916A0 *self, const unsigned int *left, const unsigned int *right);
void fn_82F95C80(Iter_82F916A0 *self, Node_82F916A0 *node, const Tree_82F916A0 *cont);
bool fn_82F921A0(const Iter_82F916A0 *self, const Iter_82F916A0 *other);
Iter_82F916A0 *fn_82F92170(Iter_82F916A0 *self);
Node_82F916A0 *fn_82F93A00(const Iter_82F916A0 *self);
}

extern "C" Pairib_82F916A0 fn_82F916A0(Tree_82F916A0 *self, const unsigned int *val)
{
    Node_82F916A0 *trynode = *fn_82F92000(self);
    Node_82F916A0 *wherenode = self->head;
    bool addleft = true;
    while (!*fn_82F919B8(trynode)) {
        wherenode = trynode;
        addleft = fn_82F92110(self, (const unsigned int *)fn_8265D5A8(val), fn_82F919C8(trynode));
        trynode = addleft ? *(Node_82F916A0 **)fn_8265D5A8(trynode) : *fn_82F953B8(trynode);
    }

    if (Tree_82F916A0::multi) {
        return Pairib_82F916A0(self->_Insert(addleft, wherenode, *val), true);
    } else {
        Iter_82F916A0 where;
        fn_82F95C80(&where, wherenode, self);
        if (!addleft) {
        } else if (fn_82F921A0(&where, &self->begin())) {
            return Pairib_82F916A0(self->_Insert(true, wherenode, *val), true);
        } else {
            fn_82F92170(&where);
        }
        if (fn_82F92110(self, fn_82F919C8(fn_82F93A00(&where)), (const unsigned int *)fn_8265D5A8(val))) {
            return Pairib_82F916A0(self->_Insert(addleft, wherenode, *val), true);
        } else {
            return Pairib_82F916A0(where, false);
        }
    }
}
