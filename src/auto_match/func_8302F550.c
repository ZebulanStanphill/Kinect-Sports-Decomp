typedef struct Val {
    int a;
    int b;
    unsigned char hi : 5;
    unsigned char lo : 3;
    unsigned char pad[3];
} Val;

typedef struct Node {
    struct Node *next;
    unsigned int key;
    Val val;
} Node;

typedef struct Owner {
    char pad[0xe4];
    Node *head;
} Owner;

static Val *Owner_find(Owner *o, unsigned int key)
{
    Node *n;
    for (n = o->head; n != 0; n = n->next) {
        if (n->key == key) {
            return &n->val;
        }
    }
    return 0;
}

void fn_8302F550(Owner *o, unsigned int key, Val *out)
{
    Val *v = Owner_find(o, key);
    if (v != 0) {
        *out = *v;
    } else {
        out->b = 0;
        out->a = 0;
        out->hi = 0;
    }
}
