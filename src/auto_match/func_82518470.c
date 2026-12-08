typedef struct { void *alloc; void *head; unsigned int size; int pad; } Set_82518470;
typedef struct Node_82518470 {
    struct Node_82518470 *left, *parent, *right;
    unsigned int key;
    Set_82518470 value;
} Node_82518470;
typedef struct { void *alloc; Node_82518470 *head; unsigned int size; } Map_82518470;
typedef struct { char pad[0x1c]; unsigned int key; } Rec_82518470;
extern void fn_82F56D40(Node_82518470 **out, Map_82518470 *self, const unsigned int *key);
extern unsigned int fn_82518588(Set_82518470 *set, const unsigned int *key);
void fn_82518470(Map_82518470 *self, unsigned int key, Rec_82518470 *rec)
{
    Node_82518470 *it;
    fn_82F56D40(&it, self, &key);
    if (it != self->head) {
        fn_82518588(&it->value, &rec->key);
    }
}
