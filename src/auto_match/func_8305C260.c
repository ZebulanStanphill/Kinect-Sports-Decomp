typedef struct Node_8305C260 {
    char pad0[0x1c];
    struct Node_8305C260 *parent; /* 0x1c */
    struct Node_8305C260 *left;   /* 0x20 */
    struct Node_8305C260 *right;  /* 0x24 */
} Node_8305C260;

extern float lbl_821344F4;
extern float lbl_82139D38;
extern float *fn_83066770(Node_8305C260 *node);
extern float fn_82810BE8(float *v);

int fn_8305C260(void *tree, Node_8305C260 *node, unsigned char recurse, int *count, int *depth)
{
    int errors;

    if (count != 0) {
        *count = *count + 1;
    }
    if (depth != 0) {
        *depth = *depth + 1;
    }
    errors = 0;
    if (node->parent != 0 && node->parent->left != node && node->parent->right != node) {
        errors = 1;
    }
    if (node->left != 0 || node->right != 0) {
        float length = fn_82810BE8(fn_83066770(node));
        if (length < lbl_821344F4 || length > lbl_82139D38) {
            errors++;
        }
    }
    if (recurse) {
        if (depth != 0) {
            int leftDepth = *depth;
            int rightDepth = leftDepth;
            if (node->left != 0) {
                errors += fn_8305C260(tree, node->left, 1, count, &leftDepth);
            }
            if (node->right != 0) {
                errors += fn_8305C260(tree, node->right, 1, count, &rightDepth);
            }
            if (leftDepth < rightDepth) {
                leftDepth = rightDepth;
            }
            *depth = leftDepth;
        } else {
            if (node->left != 0) {
                errors += fn_8305C260(tree, node->left, 1, count, 0);
            }
            if (node->right != 0) {
                errors += fn_8305C260(tree, node->right, 1, count, 0);
            }
        }
    }
    return errors;
}
