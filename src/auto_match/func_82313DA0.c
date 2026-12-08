typedef struct Vector_82313DA0 {
    const int *begin;
    const int *end;
} Vector_82313DA0;

typedef struct Selection_82313DA0 {
    char pad00[0x2c];
    int index;
} Selection_82313DA0;

typedef struct Entry_82313DA0 {
    char name[64];
    char pad40[4];
    float scale;
    char pad48[0x28];
    float value;
} Entry_82313DA0;

typedef struct Node_82313DA0 {
    struct Node_82313DA0 *left;
    struct Node_82313DA0 *parent;
    struct Node_82313DA0 *right;
    unsigned int key;
    Entry_82313DA0 entry;
} Node_82313DA0;

typedef struct Tree_82313DA0 {
    char pad00[8];
    Node_82313DA0 *sentinel;
} Tree_82313DA0;

typedef struct Choice_82313DA0 {
    int id;
    int enabled;
    unsigned char kind;
} Choice_82313DA0;

typedef struct Result_82313DA0 {
    unsigned int id;
    int type;
    unsigned char flag;
    float first;
    float second;
} Result_82313DA0;

typedef struct Slot_82313DA0 {
    float normal;
    char pad04[0xa8];
    float alternate;
    char padb0[0x7c];
} Slot_82313DA0;

typedef struct Context_82313DA0 {
    char pad00[0x20];
    Vector_82313DA0 **vectors;
    char pad24[0x478];
    Tree_82313DA0 *tree;
    char pad4a0[0xa4];
    Slot_82313DA0 slots[1];
} Context_82313DA0;

typedef struct Output_82313DA0 {
    char pad00[0x10];
    int type;
    unsigned char enabled;
    char pad15[0x1b];
    int mode;
    unsigned char flag;
    float value;
    char pad3c[0x1c];
    char name[64];
    float scale;
    char pad9c[0x34];
    float first;
    float second;
} Output_82313DA0;

extern unsigned int lbl_83265A28;
extern unsigned int fn_823CC7A0(void);
extern int fn_82520780(unsigned int *seed, float chance);
extern int fn_823E2450(Tree_82313DA0 *tree, const Choice_82313DA0 *choice, const void *request,
                       const Selection_82313DA0 *selection, Result_82313DA0 *result);

unsigned char fn_82313DA0(Output_82313DA0 *out, Context_82313DA0 *context,
                          const Selection_82313DA0 *selection, const void *request)
{
    Choice_82313DA0 choice;
    Result_82313DA0 result;
    Vector_82313DA0 *vector;
    float chance;
    Node_82313DA0 *sentinel;
    Node_82313DA0 *node;
    Node_82313DA0 *found;
    Node_82313DA0 *end;
    Entry_82313DA0 *entry;

    if (request == 0) {
        return 0;
    }
    vector = context->vectors[selection->index];
    if (vector->end - vector->begin != 0) {
        chance = context->slots[fn_823CC7A0()].alternate;
    } else {
        chance = context->slots[fn_823CC7A0()].normal;
    }
    choice.enabled = fn_82520780(&lbl_83265A28, chance) != 0;
    choice.id = 0;
    choice.kind = 0x83;
    result.id = 0;
    result.type = 2;
    result.flag = 0;
    result.first = 0.0f;
    result.second = 0.0f;
    if (!fn_823E2450(context->tree, &choice, request, selection, &result)) {
        return 0;
    }
    out->type = 1;
    out->mode = 5;
    out->enabled = 0;
    out->flag = result.flag;
    if (result.type == 1) {
        out->type = 3;
        out->mode = 4;
    }
    sentinel = context->tree->sentinel;
    found = sentinel;
    node = sentinel->parent;
    while (*((const unsigned char *)node + 0x85) == 0) {
        if (node->key < result.id) {
            node = node->right;
        } else {
            found = node;
            node = node->left;
        }
    }
    end = sentinel;
    node = (found == end || result.id < found->key) ? end : found;
    entry = node == sentinel ? 0 : &node->entry;
    out->value = entry->value;
    out->scale = entry->scale;
    {
        char *dest = out->name;
        char *end = dest + sizeof(out->name);
        const char *source = entry->name;
        while (dest < end) {
            char next = *source++;
            *dest++ = next;
            if (next == 0) {
                break;
            }
        }
        if (dest == end) {
            dest[-1] = 0;
        }
    }
    out->first = result.first;
    out->second = result.second;
    return 1;
}
