typedef struct Map_82318710 {
    int pad00[2];
    unsigned int size;
} Map_82318710;

typedef struct Kind_82318710 {
    char pad00[0x1c];
    unsigned int kind;
} Kind_82318710;

typedef struct Item_82318710 {
    char pad000[0x110];
    Kind_82318710 *info;
} Item_82318710;

typedef struct Stack_82318710 {
    Map_82318710 **maps;
    int pad04[3];
    int top;
} Stack_82318710;

typedef struct Owner_82318710 {
    char pad00[0x1c];
    Stack_82318710 *stack;
} Owner_82318710;

extern Item_82318710 *fn_822ABA88(Map_82318710 *map, unsigned int key);

static Map_82318710 *Top(Stack_82318710 *stack)
{
    return stack->maps[stack->top];
}

Item_82318710 *fn_82318710(Owner_82318710 *self)
{
    unsigned int i = 0;
    unsigned int count = Top(self->stack)->size;
    if (count != 0) {
        Map_82318710 *map = Top(self->stack);
        do {
            Item_82318710 *item = fn_822ABA88(map, i);
            if (item->info->kind == 3) {
                return item;
            }
            i++;
        } while (i < count);
    }
    return 0;
}
