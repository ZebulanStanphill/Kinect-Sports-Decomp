struct Node_82534898 {
    Node_82534898 *left;
};

struct Iter_82534898 {
    Node_82534898 *node;

    Iter_82534898()
    {
    }

    Iter_82534898(Node_82534898 *n) : node(n)
    {
    }
};

struct Set_82534898 {
    int comp;
    Node_82534898 *head;
    unsigned int size;
    int pad;

    Iter_82534898 begin()
    {
        return Iter_82534898(head->left);
    }

    Iter_82534898 end()
    {
        return Iter_82534898(head);
    }
};

struct Owner_82534898 {
    void *vtable;
    Set_82534898 sets[7];
};

extern "C" Iter_82534898 *fn_82536E90(Iter_82534898 *out, Set_82534898 *set, Iter_82534898 first,
                                      Iter_82534898 last);
extern "C" void fn_8265CA20(void *p);
extern "C" char lbl_821C3F68[];

static __forceinline void DestroySet(Set_82534898 *set)
{
    Iter_82534898 it;
    fn_82536E90(&it, set, set->begin(), set->end());
    fn_8265CA20(set->head);
}

extern "C" void fn_82534898(Owner_82534898 *self)
{
    Set_82534898 *set = &self->sets[7];
    int i = 6;
    self->vtable = lbl_821C3F68;
    do {
        set--;
        DestroySet(set);
        i--;
    } while (i >= 0);
}
