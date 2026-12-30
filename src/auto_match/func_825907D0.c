typedef struct StepNode_825907D0 {
    int stride;
} StepNode_825907D0;

typedef struct Entry_825907D0 {
    StepNode_825907D0 *node;
    int value04;
} Entry_825907D0;

typedef struct List_825907D0 {
    int pad0;
    Entry_825907D0 *begin;
    Entry_825907D0 *end;
} List_825907D0;

typedef struct Layer_825907D0 {
    List_825907D0 *list;
    void *extra;
    int popFlag;
} Layer_825907D0;

typedef struct LayerStack_825907D0 {
    Layer_825907D0 layers[4];
    int top;
} LayerStack_825907D0;

typedef struct Tag_825907D0 {
    int kind;
} Tag_825907D0;

typedef struct TagLink_825907D0 {
    int pad0;
    struct TagLink_825907D0 *next;
    Tag_825907D0 *tag;
} TagLink_825907D0;

typedef struct Context_825907D0 {
    char pad0[0x5c];
    int paused;
    char pad60[0x304 - 0x60];
    TagLink_825907D0 *tags;
    char pad308[0x85c - 0x308];
    LayerStack_825907D0 stack;
} Context_825907D0;

typedef int (*Handler_825907D0)(Entry_825907D0 *entry, Context_825907D0 *ctx, int hasTag, int flag);

extern void fn_82522ED8(void *p);
extern void fn_825A24C0(List_825907D0 *list, Entry_825907D0 *entry);
extern void fn_825F6940(void *extra, Context_825907D0 *ctx);
extern Handler_825907D0 lbl_8326C018[];

static __forceinline Tag_825907D0 *FindTag_825907D0(Context_825907D0 *self, int kind)
{
    TagLink_825907D0 *link;

    for (link = self->tags; link != 0; link = link->next) {
        if (link->tag->kind == kind) {
            return link->tag;
        }
    }
    return 0;
}

static __forceinline void PopLayer_825907D0(LayerStack_825907D0 *stack)
{
    if (stack->top > 0) {
        Layer_825907D0 *top;
        if (stack->layers[stack->top].list != 0) {
            fn_82522ED8(stack->layers[stack->top].list);
            stack->layers[stack->top].list = 0;
        }
        top = &stack->layers[stack->top];
        if (top->extra != 0) {
            fn_82522ED8(top->extra);
            top->extra = 0;
        }
        stack->top--;
    }
}

unsigned char fn_825907D0(Context_825907D0 *self)
{
    LayerStack_825907D0 *stack = &self->stack;
    Layer_825907D0 *layer = &stack->layers[stack->top];
    int status = 3;
    List_825907D0 *list;
    Entry_825907D0 *cur;
    Entry_825907D0 *begin;

    if (layer->extra != 0 && self->paused == 0) {
        fn_825F6940(layer->extra, self);
    }
    if (layer->list == 0 || (list = layer->list)->end == list->begin) {
        return 0;
    }
    cur = layer->list->end - 1;
    begin = layer->list->begin;
    while (cur >= begin && status == 3) {
        int hasTag = FindTag_825907D0(self, 0x45) != 0;
        int res;
        for (;;) {
            int i = 0;
            if (*(int *)((char *)lbl_8326C018 - 0x61c) > 0) {
                do {
                    res = lbl_8326C018[i](cur, self, hasTag, 0);
                    if (res != 4) {
                        goto check_res;
                    }
                    i++;
                } while (i < *(int *)((char *)lbl_8326C018 - 0x61c));
                res = 3;
            check_res:
                if (res != 3) {
                    break;
                }
            }
            {
                int node = (int)cur->node;
                cur->node = (StepNode_825907D0 *)(*(int *)node + node);
            }
        }
        status = res;
        if (status == 2) {
            fn_825A24C0(layer->list, cur);
            cur = layer->list->end - 1;
            begin = layer->list->begin;
            if (cur >= begin) {
                status = 3;
                continue;
            }
            if (layer->popFlag == 0) {
                continue;
            }
            PopLayer_825907D0(stack);
            status = 1;
        }
        if (status == 1) {
            layer = &stack->layers[stack->top];
            begin = layer->list->begin;
            cur = layer->list->end - 1;
            status = 3;
        }
    }
    return status == 2;
}
