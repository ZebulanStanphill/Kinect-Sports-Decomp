typedef struct Name_829871B0 {
    char pad00[0x18];
    const char *name;
} Name_829871B0;

typedef struct Node_829871B0 Node_829871B0;

typedef struct Entry_829871B0 {
    int unused;
    int kind;
    char pad08[8];
    int childKind;
    Name_829871B0 *name;
    Node_829871B0 *child;
} Entry_829871B0;

struct Node_829871B0 {
    char pad00[8];
    Entry_829871B0 *entry;
    Node_829871B0 *next;
};

typedef struct Query_829871B0 {
    char pad00[8];
    const char *name;
} Query_829871B0;

extern unsigned int strlen(const char *);
extern int strcmp(const char *, const char *);
extern void _blkmov(void *, const void *, unsigned int);
extern int fn_82986F98(void *, Node_829871B0 *, int, Query_829871B0 *, void *, void *, void *, unsigned int,
                       void *, void *, void *);

int fn_829871B0(void *context, Node_829871B0 *node, int kind, Query_829871B0 *query, void *a, void *b,
                unsigned int flags, const char *prefix, void *x, void *y, void *z)
{
    char path[512];
    unsigned int prefixLength;
    path[0] = 0;

    prefixLength = strlen(prefix);
    if (prefixLength >= 509) {
        return (int)0x80004005;
    }
    if (prefixLength != 0) {
        _blkmov(path, prefix, prefixLength);
    }
    if (prefixLength != 0) {
        path[prefixLength] = ':';
        path[prefixLength + 1] = ':';
        prefixLength += 2;
        path[prefixLength] = 0;
    }
    if (prefixLength >= 511) {
        return (int)0x80004005;
    }

    while (node != 0) {
        Entry_829871B0 *entry = node->entry;
        if (entry != 0 && entry->kind == 6) {
            unsigned int length = strlen(entry->name->name);
            unsigned int end = prefixLength;
            unsigned int i = 0;
            int status;

            do {
                if (i >= length) {
                    break;
                }
                path[end++] = entry->name->name[i++];
            } while (end < 511);
            if (end >= 511) {
                return (int)0x80004005;
            }
            path[end] = 0;
            if (entry->childKind == 6) {
                status = fn_829871B0(context, entry->child, kind, query, a, b, flags, path, x, y, z);
            } else {
                path[end] = 0;
                if (strcmp(query->name, path) != 0) {
                    node = node->next;
                    continue;
                }
                status = fn_82986F98(context, node, kind, query, a, b, 0, flags, x, y, z);
            }
            if (status < 0) {
                return status;
            }
        }
        node = node->next;
    }
    return 0;
}
