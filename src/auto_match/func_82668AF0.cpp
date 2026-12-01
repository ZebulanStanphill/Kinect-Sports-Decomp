struct Node_82668AF0;

struct ConstIter_82668AF0 {
    Node_82668AF0 *node;
};

struct Iter_82668AF0 : ConstIter_82668AF0 {};

struct Tree_82668AF0 {
    Iter_82668AF0 begin();
    Iter_82668AF0 end();
    Iter_82668AF0 erase(ConstIter_82668AF0 first, ConstIter_82668AF0 last);
};

extern "C" void fn_82668AF0(Tree_82668AF0 *self)
{
    self->erase(self->begin(), self->end());
}
