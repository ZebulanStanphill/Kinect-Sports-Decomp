struct Node_8306A1A0 {
    char pad0[0x38];
    int cell;    /* 0x38 */
    void *faces; /* 0x3c */
    char pad40[0x34];
    int visited; /* 0x74 */
};

struct Iterator_8306A1A0 {
    Iterator_8306A1A0() : current(0)
    {
    }

    virtual void Reserved();
    virtual Node_8306A1A0 *Next(Node_8306A1A0 *node);

    int unknown4;           /* 0x4 */
    Node_8306A1A0 *current; /* 0x8 */
};

extern "C" {
Node_8306A1A0 *fn_83062E18(void *tree);
void fn_83065890(Iterator_8306A1A0 *iterator, Node_8306A1A0 *root);
void fn_83069C28(Node_8306A1A0 *node, int cell, int *state, int flags);
void fn_830677A0(void *progress, int total, const char *title);
void fn_830679A8(void *progress);
void fn_830678C8(void *progress);
}

static __forceinline void Advance(Iterator_8306A1A0 *iterator)
{
    iterator->current = iterator->Next(iterator->current);
}

extern "C" int fn_8306A1A0(void *tree, int *cellCount, void *progress)
{
    Iterator_8306A1A0 iterator;
    int state = 0;
    int count;

    count = 0;
    fn_83065890(&iterator, fn_83062E18(tree));
    while (iterator.current != 0) {
        Node_8306A1A0 *node = iterator.current;

        node->cell = 0;
        count++;
        node->visited = 0;
        Advance(&iterator);
    }
    if (progress != 0) {
        fn_830677A0(progress, count, "Generating portal cells");
    }
    count = 0;
    fn_83065890(&iterator, fn_83062E18(tree));
    while (iterator.current != 0) {
        if (iterator.current->cell == 0 && iterator.current->faces != 0) {
            count++;
            fn_83069C28(iterator.current, count, &state, 0);
        }
        if (progress != 0) {
            fn_830679A8(progress);
        }
        Advance(&iterator);
    }
    *cellCount = count;
    count = 0;
    fn_83065890(&iterator, fn_83062E18(tree));
    while (iterator.current != 0) {
        if (iterator.current->cell == 0) {
            count++;
        }
        iterator.current->visited = 0;
        Advance(&iterator);
    }
    if (progress != 0) {
        fn_830678C8(progress);
    }
    return count;
}
