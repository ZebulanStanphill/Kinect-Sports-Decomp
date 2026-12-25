#include <vector>

struct Node_8306A530 {
    char pad0[0x30];
    Node_8306A530 *left;
    Node_8306A530 *right;
    int value;
    int pad3c[2];
    char data[4];
};

struct Iter_8306A530;

struct IterVt_8306A530 {
    void *f0;
    Node_8306A530 *(*next)(Iter_8306A530 *self, Node_8306A530 *cur);
};

struct Iter_8306A530 {
    IterVt_8306A530 *vt;
    Node_8306A530 *first;
    Node_8306A530 *cur;
};

extern "C" {
extern IterVt_8306A530 lbl_8217E898;
extern Node_8306A530 *fn_83062E18(void *tree);
extern unsigned char fn_83068418(Node_8306A530 *node);
extern void fn_83068358(void *dst, void *src);
extern void fn_83065C28(Node_8306A530 *node);
}

extern "C" void fn_8306A530(void *tree)
{
    bool done;

    do {
        Iter_8306A530 it;
        it.vt = &lbl_8217E898;
        it.cur = 0;
        std::vector<Node_8306A530 *> mergeList;
        it.first = fn_83062E18(tree);
        it.cur = it.first;
        while (it.cur != 0) {
            Node_8306A530 *right = it.cur->right;
            Node_8306A530 *left = it.cur->left;
            Node_8306A530 *cur = it.cur;
            if (right != 0 && left != 0 && fn_83068418(right) && fn_83068418(left) &&
                right->value == left->value) {
                mergeList.push_back(cur);
            }
            it.cur = it.vt->next(&it, it.cur);
        }
        if (mergeList.empty()) {
            done = true;
        } else {
            done = false;
            for (std::vector<Node_8306A530 *>::iterator q = mergeList.begin(); q != mergeList.end(); ++q) {
                Node_8306A530 *node = *q;
                Node_8306A530 *right = node->right;
                Node_8306A530 *left = node->left;
                fn_83068358(node->data, right->data);
                fn_83068358(node->data, left->data);
                int value = right->value;
                node->right = 0;
                node->left = 0;
                node->value = value;
                fn_83065C28(right);
                fn_83065C28(left);
            }
        }
    } while (!done);
}
