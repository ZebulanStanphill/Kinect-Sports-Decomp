typedef struct String_82705520 {
    const unsigned char *text;
    unsigned hash, refs, flags, length;
} String_82705520;

typedef struct Pool_82705520 {
    char pad[8];
    String_82705520 *empty;
    char padC[0xfc];
    String_82705520 *root, *prefix;
} Pool_82705520;

typedef struct Scope_82705520 {
    Pool_82705520 *pool;
    unsigned char version;
} Scope_82705520;

typedef struct Node_82705520 {
    String_82705520 *key;
    int pad;
    char value[16];
    struct Node_82705520 *next;
    unsigned char flag;
} Node_82705520;

typedef struct Entry_82705520 {
    String_82705520 *key;
    Node_82705520 *head;
} Entry_82705520;

typedef struct Pair_82705520 {
    String_82705520 **key;
    Node_82705520 **head;
} Pair_82705520;

typedef struct Movie_82705520 {
    char pad[0x14];
    void *heap;
    char pad18[0x9cc];
    Pool_82705520 *pool;
    char pad9e8[0x40];
    char map[4];
} Movie_82705520;

extern const unsigned char lbl_8200DE30[], lbl_8200DE28[];
extern unsigned char fn_826A8AA8(Scope_82705520 *, void *, String_82705520 **, String_82705520 **);
extern void fn_826944C8(String_82705520 *);
extern unsigned fn_82693A98(String_82705520 **);
extern String_82705520 **fn_826949A8(String_82705520 **, String_82705520 **, int, unsigned);
extern String_82705520 **fn_82694D08(String_82705520 **, String_82705520 **, String_82705520 **);
extern Entry_82705520 *fn_8269DA30(void *, String_82705520 **);
extern void *fn_8267B890(void *, unsigned, void *);
extern Node_82705520 *fn_826F5B00(void *, String_82705520 **, void *, unsigned char);
extern void fn_82695FA0(void *, void *);
extern void fn_82704298(void *, void *, Pair_82705520 *);

static __forceinline void releaseString(String_82705520 *s)
{
    if (!--s->refs)
        fn_826944C8(s);
}

static __forceinline void assignString(String_82705520 **out, String_82705520 *s)
{
    ++s->refs;
    releaseString(*out);
    *out = s;
}

extern int memcmp(const void *, const void *, unsigned int);

static __forceinline Node_82705520 *createNode(Movie_82705520 *self, String_82705520 **name, void *value,
                                               int mode)
{
    void *mem = fn_8267B890(self->heap, 32, 0);
    return mem ? fn_826F5B00(mem, name, value, mode == 2) : 0;
}

void fn_82705520(Movie_82705520 *self, void *path, void *value, int mode)
{
    Scope_82705520 scope;
    String_82705520 *key, *name, *joined, *suffix, *prefixed;
    Node_82705520 *node, *head;
    Entry_82705520 *entry;
    unsigned char found;
    void *map;
    scope.pool = self->pool;
    scope.version = 8;
    key = scope.pool->empty;
    ++key->refs;
    name = scope.pool->empty;
    ++name->refs;
    if (!fn_826A8AA8(&scope, path, &key, &name)) {
        if (!name->length)
            goto done;
        assignString(&key, scope.pool->root);
    } else {
        unsigned char needPrefix = 0;
        if (key->length >= 5) {
            if (memcmp(key->text, lbl_8200DE30, 5) == 0) {
                String_82705520 **root = &scope.pool->root;
                String_82705520 **tail = fn_826949A8(&suffix, &key, 5, fn_82693A98(&key));
                assignString(&key, *fn_82694D08(&joined, root, tail));
                releaseString(joined);
                releaseString(suffix);
            }
            if (memcmp(key->text, lbl_8200DE28, 6) != 0)
                needPrefix = 1;
        } else
            needPrefix = 1;
        if (needPrefix) {
            assignString(&key, *fn_82694D08(&prefixed, &scope.pool->prefix, &key));
            releaseString(prefixed);
        }
    }
    node = 0;
    map = self->map;
    head = 0;
    entry = fn_8269DA30(map, &key);
    if (entry) {
        head = entry->head;
        found = 1;
    } else
        found = 0;
    if (found && head) {
        node = head;
        do {
            if (node->key == name) {
                fn_82695FA0(node->value, value);
                if (!node->flag)
                    node->flag = mode == 2;
                goto done;
            }
            node = node->next;
        } while (node);
        node = createNode(self, &name, value, mode);
        if (node) {
            node->next = head->next;
            head->next = node;
        }
    } else {
        node = createNode(self, &name, value, mode);
        if (node) {
            Pair_82705520 pair;
            pair.key = &key;
            pair.head = &node;
            fn_82704298(map, map, &pair);
        }
    }
done:
    releaseString(name);
    releaseString(key);
}
