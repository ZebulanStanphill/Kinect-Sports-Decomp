typedef struct Tree_82A3B218 {
    unsigned char *window;
    int f4;
    unsigned int *root;
    unsigned int *left;
    unsigned int *right;
} Tree_82A3B218;

void fn_82A3B218(Tree_82A3B218 *t, unsigned int pos, unsigned int end)
{
    unsigned int *link;
    unsigned int left;
    unsigned int right;

    link = &t->root[*(unsigned short *)(t->window + pos)];
    if (*link != pos) {
        return;
    }
    if (*link <= end) {
        *link = 0;
        t->right[pos] = 0;
        t->left[pos] = 0;
        return;
    }
    left = t->left[pos];
    if (left <= end) {
        left = 0;
        t->left[pos] = 0;
    }
    right = t->right[pos];
    if (right <= end) {
        right = 0;
        t->right[pos] = 0;
    }
    for (;;) {
        if (left <= right) {
            right = (right > end) ? right : 0;
            *link = right;
            if (right == 0) {
                return;
            }
            link = &t->left[right];
            right = t->left[right];
        } else {
            left = (left > end) ? left : 0;
            *link = left;
            if (left == 0) {
                return;
            }
            link = &t->right[left];
            left = t->right[left];
        }
    }
}
