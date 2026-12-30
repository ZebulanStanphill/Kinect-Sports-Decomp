typedef struct TreeNode_82830328 {
    struct TreeNode_82830328 *left;
    struct TreeNode_82830328 *parent;
    struct TreeNode_82830328 *right;
    char *name;
} TreeNode_82830328;

typedef struct Tree_82830328 {
    int pad0;
    TreeNode_82830328 *head;
} Tree_82830328;

typedef struct Db_82830328 {
    char pad0[0x2f0];
    Tree_82830328 *tree;
} Db_82830328;

int strcmp(const char *a, const char *b);
int strncmp(const char *a, const char *b, unsigned int n);
#pragma intrinsic(strcmp)

extern TreeNode_82830328 *fn_82829338(Tree_82830328 *tree, char **key);
extern int fn_82830D10(char *dst, const char *fmt, ...);
extern void fn_82872898(TreeNode_82830328 **it);
extern void fn_8259BDA8(TreeNode_82830328 **it);
extern int fn_82F67F88(const char *str, const char *fmt, ...);
extern int fn_82F6DCE0(char *dst, unsigned int size, const char *fmt, ...);

int fn_82830328(Db_82830328 *dst, Db_82830328 *src)
{
    int result = 0;
    TreeNode_82830328 *srcEnd = src->tree->head;
    TreeNode_82830328 *dstEnd = dst->tree->head;
    TreeNode_82830328 *cur = srcEnd->left;
    TreeNode_82830328 *it = cur;

    while (cur != srcEnd) {
        char *srcName = cur->name;
        if (strcmp(srcName, "pool") != 0) {
            TreeNode_82830328 *found = fn_82829338(dst->tree, &cur->name);
            if (found != dstEnd && strcmp(cur->name, found->name) == 0) {
                char *dstName = found->name;
                char buf[256];
                TreeNode_82830328 *iter;
                TreeNode_82830328 *prev;
                int index = 1;
                int len;

                fn_82830D10(buf, "%s(:", dstName);
                iter = (TreeNode_82830328 *)buf;
                iter = fn_82829338(dst->tree, (char **)&iter);
                fn_82872898(&iter);
                prev = iter;
                if (found != prev) {
                    int parsed;
                    fn_82830D10(buf, "%s(%%d)", dstName);
                    fn_82F67F88(prev->name, buf, &parsed);
                    index = parsed + 1;
                }
                fn_82F6DCE0(srcName, 0xff, "%s(%d)", dstName, index);
                srcName[0xff] = '\0';
                len = fn_82830D10(buf, "%s(", dstName);
                iter = cur;
                for (;;) {
                    TreeNode_82830328 *next;
                    fn_8259BDA8(&iter);
                    next = iter;
                    if (next == srcEnd || strncmp(next->name, buf, len) != 0) {
                        break;
                    }
                    index++;
                    len = fn_82F6DCE0(next->name, 0xff, "%s(%d)", dstName, index);
                    next->name[0xff] = '\0';
                }
                if (len <= 0) {
                    result = -1;
                    break;
                }
                if (result == 0) {
                    result = 1;
                }
            }
        }
        fn_8259BDA8(&it);
        cur = it;
    }
    return result;
}
