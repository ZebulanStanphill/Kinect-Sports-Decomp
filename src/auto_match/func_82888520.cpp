// Once per second, advance the 11-slot history index and clear that slot's
// current and previous rows in the global table, in every registered table,
// and in the global array of tables.
// Best: 95.960785% with /O2 (not recorded, no exact match; /O1 gives 79.5%).
// The original reuses the in-loop load of the index after the list loop:
// link-time code generation knew the iterator increment leaves the global
// alone. The local `index` emulates that but adds one register copy.
struct System_82888520 {
    virtual void vf00();
    virtual void vf04();
    virtual float vf08();
    virtual unsigned __int64 vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void *vf24(unsigned int, int);
    virtual void vf28(void *);
};

extern "C" System_82888520 *fn_825089A0();

struct Node_82888520 {
    Node_82888520 *next;
    int pad[3];
    void *value;
};

struct Tree_82888520 {
    int pad;
    Node_82888520 *head;
};

struct Data_82888520 {
    int total[3][51];
    int current[11][51];
    int previous[11][51];
};

struct Global_82888520 {
    Data_82888520 data;
    int header;
    int index;
    unsigned second;
    int pad;
    int count;
    Data_82888520 *items;
};

extern "C" {
extern Global_82888520 lbl_83212A50;
Tree_82888520 *fn_82880608();
Data_82888520 *fn_82880618(void *);
void fn_828EA790(Node_82888520 **);
}

static __forceinline void clear(Data_82888520 *data, int index)
{
    for (int i = 0; i < 51; ++i) {
        data->current[index][i] = 0;
        data->previous[index][i] = 0;
    }
}

extern "C" void fn_82888520()
{
    unsigned second = (unsigned)(fn_825089A0()->vf0C() / 1000);
    if (second != lbl_83212A50.second) {
        lbl_83212A50.second = second;
        int index = (lbl_83212A50.index + 1) % 11;
        lbl_83212A50.index = index;
        Global_82888520 *g = &lbl_83212A50;
        clear(&g->data, g->index);
        Tree_82888520 *tree = fn_82880608();
        Node_82888520 *head = tree->head;
        Node_82888520 *it = head->next;
        if (it != head)
            do {
                Data_82888520 *data = fn_82880618(it->value);
                index = lbl_83212A50.index;
                clear(data, index);
                fn_828EA790(&it);
            } while (it != tree->head);
        else
            index = lbl_83212A50.index;
        int count = lbl_83212A50.count;
        if (count > 0) {
            Data_82888520 *p = lbl_83212A50.items;
            for (int k = 0; k < count; ++k, ++p)
                clear(p, index);
        }
    }
}
