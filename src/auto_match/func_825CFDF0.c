typedef struct Name_825CFDF0 {
    unsigned int hash;
} Name_825CFDF0;

typedef struct Node_825CFDF0 {
    int pad0;
    struct Node_825CFDF0 *next;
    Name_825CFDF0 name;
} Node_825CFDF0;

typedef struct Registry_825CFDF0 {
    int pad0;
    Node_825CFDF0 *head;
} Registry_825CFDF0;

typedef struct Binding_825CFDF0 {
    Name_825CFDF0 *key;
    Node_825CFDF0 *match;
} Binding_825CFDF0;

typedef struct Scene_825CFDF0 {
    Name_825CFDF0 name;
    int f4;
    int f8;
    char padc[0xd40 - 0xc];
    Binding_825CFDF0 binding;
} Scene_825CFDF0;

extern Registry_825CFDF0 lbl_83266100;
extern void fn_82558A18(void);
extern void fn_82527168(Scene_825CFDF0 *scene, Name_825CFDF0 *name);
extern int fn_825200A8(const Name_825CFDF0 *a, const Name_825CFDF0 *b);
extern void fn_825CFEA0(void *owner, Scene_825CFDF0 *scene);
extern void fn_82523148(Node_825CFDF0 *node);
extern int fn_825269D0(int index, Scene_825CFDF0 *scene);

void fn_825CFDF0(void *owner, Scene_825CFDF0 *scene)
{
    Binding_825CFDF0 *binding;
    Node_825CFDF0 *node;

    scene->f4 = 0;
    scene->f8 = 0;
    fn_82558A18();
    if (scene->name.hash != 0) {
        fn_82527168(scene, &scene->name);
    }
    binding = &scene->binding;
    if (lbl_83266100.head != 0) {
        node = lbl_83266100.head;
        do {
            if (fn_825200A8(&node->name, binding->key) != 0) {
                binding->match = node;
                break;
            }
            node = node->next;
        } while (node != 0);
    }
    fn_825CFEA0(owner, scene);
    if (binding->match != 0) {
        fn_82523148(binding->match);
        binding->match = 0;
        fn_825269D0(0x18, scene);
    } else {
        fn_825269D0(0x18, scene);
    }
}
