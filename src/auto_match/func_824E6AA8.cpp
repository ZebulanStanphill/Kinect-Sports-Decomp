struct Node_824E6AA8 {
    Node_824E6AA8 *left;
    Node_824E6AA8 *parent;
    Node_824E6AA8 *right;
    char value[0x85];
    char isnil;
};

extern "C" {
extern char lbl_821C16E0[];
extern char lbl_821C1424[];
void fn_82230300(void *text, int built, unsigned int size);
void fn_8265CA20(void *p);
}

struct Member_824E6AA8;
struct Tree_824E6AA8;
extern "C" void fn_82359C18(Member_824E6AA8 *m);
extern "C" void fn_824E7698(Tree_824E6AA8 *t, Node_824E6AA8 *n);

struct Member_824E6AA8 {
    int words[6];

    ~Member_824E6AA8()
    {
        fn_82359C18(this);
    }
};

struct Entry_824E6AA8 {
    char pad[0x158];
    Member_824E6AA8 member;
};

struct Tree_824E6AA8 {
    int pad0;
    Node_824E6AA8 *head;
    int size;

    __forceinline ~Tree_824E6AA8()
    {
        Node_824E6AA8 *root = head->parent;
        Node_824E6AA8 *p;

        for (p = root; !p->isnil; root = p) {
            fn_824E7698(this, p->right);
            p = p->left;
            fn_82230300(root->value, 1, 0);
            fn_8265CA20(root);
        }
        head->parent = head;
        head->left = head;
        head->right = head;
        size = 0;
        fn_8265CA20(head);
    }
};

struct Base_824E6AA8 {
    char *vt;

    ~Base_824E6AA8()
    {
        vt = lbl_821C1424;
    }
};

struct Obj_824E6AA8 : Base_824E6AA8 {
    char pad04[0xc];
    Entry_824E6AA8 entries[2];
    Tree_824E6AA8 tree;

    ~Obj_824E6AA8();
};

Obj_824E6AA8::~Obj_824E6AA8()
{
    vt = lbl_821C16E0;
}
