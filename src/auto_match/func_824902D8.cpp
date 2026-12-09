#include <vector>

struct Element_82494B00 {
    int data[1];
};

template <> void std::vector<Element_82494B00>::push_back(const Element_82494B00 &);

struct Node_824902D8 {
    const void *vtable;                     /* 0x00 */
    std::vector<Element_82494B00> children; /* 0x04 */
    void *param;                            /* 0x14 */

    Node_824902D8(const void *table, void *value) : param(value)
    {
        vtable = table;
    }
};

struct Root_824902D8 {
    char pad00[0x20];
    std::vector<Element_82494B00> children; /* 0x20 */
    Node_824902D8 *owner;                   /* 0x30 */
};

extern "C" {
void *fn_8248F890(unsigned int size);
Root_824902D8 *fn_82491018(Root_824902D8 *self);
void *fn_82496D88(void *self, void *param);
extern Root_824902D8 *lbl_83276734;
extern const char lbl_821BEE74[];
extern const char lbl_821BED3C[];
extern const char lbl_821BEDCC[];
extern const char lbl_821BED84[];
extern const char lbl_821BEE14[];
}

static __forceinline Node_824902D8 *NewNode(const void *vtable, void *param)
{
    void *memory = fn_8248F890(sizeof(Node_824902D8));

    return memory != 0 ? new (memory) Node_824902D8(vtable, param) : 0;
}

static __forceinline Node_824902D8 *ConstructConfig(void *memory, void *config)
{
    Node_824902D8 *node = new (memory) Node_824902D8(lbl_821BED84, config);

    if (config != 0) {
        Element_82494B00 element;
        void *child = fn_8248F890(0x5c);

        if (child != 0)
            element.data[0] = (int)fn_82496D88(child, config);
        else
            element.data[0] = 0;
        node->children.push_back(element);
    }
    return node;
}

static __forceinline Node_824902D8 *NewConfigNode(void *config)
{
    void *memory = fn_8248F890(sizeof(Node_824902D8));

    return memory != 0 ? ConstructConfig(memory, config) : 0;
}

static __forceinline void AddChild(std::vector<Element_82494B00> *children, Node_824902D8 *node)
{
    Element_82494B00 element;

    element.data[0] = (int)node;
    children->push_back(element);
}

extern "C" Root_824902D8 *fn_824902D8(void *owner, void *movie, void *scene, void *timer, void *config)
{
    Root_824902D8 *root;
    Node_824902D8 *node;

    root = (Root_824902D8 *)fn_8248F890(0x6c);
    if (root != 0) {
        lbl_83276734 = fn_82491018(root);
    } else {
        lbl_83276734 = 0;
    }
    AddChild(&lbl_83276734->children, NewNode(lbl_821BEE74, scene));
    node = NewNode(lbl_821BED3C, owner);
    root = lbl_83276734;
    root->owner = node;
    AddChild(&root->children, node);
    AddChild(&lbl_83276734->children, NewNode(lbl_821BEDCC, movie));
    node = NewConfigNode(config);
    AddChild(&lbl_83276734->children, node);
    AddChild(&lbl_83276734->children, NewNode(lbl_821BEE14, timer));
    return lbl_83276734;
}
