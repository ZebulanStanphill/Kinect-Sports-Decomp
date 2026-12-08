typedef struct Tree_82A3B0B8 {
    unsigned char *window;
    int f4;
    unsigned int *root;
    unsigned int *left;
    unsigned int *right;
} Tree_82A3B0B8;

void fn_82A3B0B8(Tree_82A3B0B8 *t, unsigned int pos, unsigned int end)
{
    unsigned int key;
    unsigned int ptr;
    unsigned int *leftLink;
    unsigned int *rightLink;
    int smallLen;
    int bigLen;
    int clen;
    int i;
    int val;
    unsigned int a;
    unsigned int b;

    key = *(unsigned short *)(t->window + pos);
    ptr = t->root[key];
    t->root[key] = pos;
    if (ptr <= end) {
        t->left[pos] = t->right[pos] = 0;
        return;
    }
    clen = 2;
    bigLen = 2;
    smallLen = 2;
    leftLink = &t->left[pos];
    rightLink = &t->right[pos];
    do {
        i = clen;
        a = ptr + clen;
        b = pos + clen;
        while ((val = t->window[a] - t->window[b]) == 0) {
            a++;
            b++;
            if (++i >= 50) {
                break;
            }
        }
        if (val < 0) {
            if (i > smallLen) {
                if (i >= 50) {
                    *leftLink = t->left[ptr];
                    *rightLink = t->right[ptr];
                    return;
                }
                smallLen = i;
                clen = (bigLen < i) ? bigLen : i;
            }
            *rightLink = ptr;
            rightLink = &t->left[ptr];
            ptr = *rightLink;
        } else {
            if (i > bigLen) {
                if (i >= 50) {
                    *leftLink = t->left[ptr];
                    *rightLink = t->right[ptr];
                    return;
                }
                bigLen = i;
                clen = (i < smallLen) ? i : smallLen;
            }
            *leftLink = ptr;
            leftLink = &t->right[ptr];
            ptr = *leftLink;
        }
    } while (ptr > end);
    *leftLink = 0;
    *rightLink = 0;
}
