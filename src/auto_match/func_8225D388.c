typedef struct Val { char pad[0xd8]; unsigned char flag; } Val;
typedef struct Node { char pad[0x10]; Val *val; } Node;
typedef struct Map { int unk0; Node *head; } Map;
typedef struct Iter { Node *node; } Iter;
extern int fn_8225DD28(Map *m, int key, int c);
extern Iter *fn_8225E360(Iter *out, Map *m, int *key);

/* The original passes the address of key's home slot to fn_8225E360 but keeps
   using the register copy afterwards (likely LTCG knowledge of the callee). */
void fn_8225D388(Map *m, int key)
{
    Iter it;
    int k = key;
    fn_8225E360(&it, m, &k);
    if (it.node != m->head && it.node->val->flag != 0) {
        fn_8225DD28(m, key, 0);
    }
}
