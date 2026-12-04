typedef struct Resource_82569C38 {
    int pad0;
    int refs; /* 0x4 */
} Resource_82569C38;

/* list node of the manager's hash_map<int, Resource *> */
typedef struct Node_82569C38 {
    struct Node_82569C38 *next;
    struct Node_82569C38 *prev;
    int key;                     /* 0x8 */
    Resource_82569C38 *resource; /* 0xc */
} Node_82569C38;

typedef struct Manager_82569C38 {
    char pad00[0x10];
    int hash;           /* 0x10: the hash_map */
    Node_82569C38 *end; /* 0x14: its list head */
} Manager_82569C38;

typedef struct Target_82569C38 {
    char pad00[0x14];
    Resource_82569C38 *resource; /* 0x14 */
} Target_82569C38;

extern Manager_82569C38 *fn_82569B10(void);
extern void fn_82549610(int *lock, Manager_82569C38 *manager);
extern Node_82569C38 **fn_8256BD38(Node_82569C38 **out, void *map, int *key);
extern void fn_8256AF38(int id, int *key, Target_82569C38 *target);
extern void fn_8256B080(int *key, int arg, Resource_82569C38 *resource);
extern void fn_82A1BB18(void);
extern void fn_8259C738(int lock);

void fn_82569C38(int *key, Target_82569C38 *target, int arg)
{
    int lock;

    fn_82549610(&lock, fn_82569B10());
    if (key != 0) {
        int id = *key;
        int find = id;
        Node_82569C38 *it;
        Node_82569C38 *node = *fn_8256BD38(&it, &fn_82569B10()->hash, &find);
        Resource_82569C38 *resource = (node != fn_82569B10()->end) ? node->resource : 0;

        if (resource != 0) {
            resource->refs = resource->refs + 1;
            target->resource = resource;
        } else {
            fn_8256AF38(id, key, target);
        }
        fn_8256B080(key, arg, target->resource);
    }
    fn_82A1BB18();
    fn_8259C738(lock);
}
