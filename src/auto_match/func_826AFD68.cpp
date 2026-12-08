struct Value_826AFD68 {
    unsigned char bytes[16];
};

struct Drag_826AFD68 {
    void *target;
    unsigned char lockCenter;
    unsigned char constrained;
    float minX;
    float minY;
    float maxX;
    float maxY;
    float offsetX;
    float offsetY;
};

struct DragRoot_826AFD68;
struct RootVtable_826AFD68 {
    void *reserved[16];
    DragRoot_826AFD68 *(*getState)(void *);
};

struct Root_826AFD68 {
    RootVtable_826AFD68 *vtable;
};

struct DragRoot_826AFD68 {
    unsigned char padding[0xa08];
    Drag_826AFD68 drag;
};

struct ValueStack_826AFD68 {
    Value_826AFD68 *top;
    Value_826AFD68 *begin;
    unsigned int reserved;
    Value_826AFD68 *undefinedValue;
    Value_826AFD68 **blocks;
    unsigned int blockCount;
};

struct Context_826AFD68 {
    unsigned char reserved[8];
    ValueStack_826AFD68 stack;
    unsigned char padding[0x54];
    Root_826AFD68 *root;
};

struct Command_826AFD68 {
    Context_826AFD68 *context;
    unsigned char padding[0x20];
    unsigned char log[0x12];
    unsigned char flags;
};

struct StringNode_826AFD68 {
    const char *text;
    unsigned int reserved;
    unsigned int references;
};

extern "C" unsigned char fn_82695608(Value_826AFD68 *value, Context_826AFD68 *context);
extern "C" void *fn_826AE1D8(Context_826AFD68 *context, Value_826AFD68 *target);
extern "C" void fn_82697210(StringNode_826AFD68 **result, Value_826AFD68 *value, Context_826AFD68 *context);
extern "C" void fn_826ABE30(void *log, const char *format, ...);
extern "C" void fn_826944C8(StringNode_826AFD68 *node);
extern "C" double fn_826972E0(Value_826AFD68 *value, Context_826AFD68 *context);
extern "C" void fn_82683270(ValueStack_826AFD68 *stack, unsigned int count);
extern "C" void fn_826F9000(Drag_826AFD68 *drag, unsigned char lockCenter);
extern "C" void fn_826AF618(ValueStack_826AFD68 *stack);
extern "C" const char kInvalidDragTarget[];

static __forceinline Value_826AFD68 *GetArgument(Context_826AFD68 *context, unsigned int distance)
{
    ValueStack_826AFD68 &stack = context->stack;
    unsigned int count = static_cast<unsigned int>(stack.top - stack.begin) + (stack.blockCount - 1) * 32;
    Value_826AFD68 *result = 0;
    if (count >= distance) {
        unsigned int index = count - distance;
        result = &stack.blocks[index >> 5][index & 31];
    }
    return result;
}

extern "C" void fn_826AFD68(Command_826AFD68 *command)
{
    Context_826AFD68 *context = command->context;
    Drag_826AFD68 drag;
    drag.target = 0;
    drag.lockCenter = 0;
    drag.constrained = 0;
    drag.minY = drag.minX = 0.0f;
    drag.maxY = drag.maxX = 0.0f;
    drag.offsetY = drag.offsetX = 0.0f;
    ValueStack_826AFD68 &stack = context->stack;
    Value_826AFD68 *lockValue = stack.top > stack.begin ? stack.top - 1 : stack.undefinedValue;
    unsigned char lockCenter = fn_82695608(lockValue, context);
    drag.target = fn_826AE1D8(command->context, command->context->stack.top);
    if (drag.target == 0 && (command->flags & 0x80)) {
        StringNode_826AFD68 *name;
        fn_82697210(&name, command->context->stack.top, command->context);
        fn_826ABE30(command->log, kInvalidDragTarget, name->text);
        StringNode_826AFD68 *node = name;
        if (--node->references == 0) {
            fn_826944C8(node);
        }
    }

    context = command->context;
    drag.constrained = fn_82695608(GetArgument(context, 2), context);
    if (drag.constrained) {
        context = command->context;
        drag.minX = static_cast<float>(fn_826972E0(GetArgument(context, 6), context)) * 20.0f;
        context = command->context;
        drag.minY = static_cast<float>(fn_826972E0(GetArgument(context, 5), context)) * 20.0f;
        context = command->context;
        drag.maxX = static_cast<float>(fn_826972E0(GetArgument(context, 4), context)) * 20.0f;
        context = command->context;
        drag.maxY = static_cast<float>(fn_826972E0(GetArgument(context, 3), context)) * 20.0f;
        fn_82683270(&command->context->stack, 4);
    }
    if (drag.target != 0) {
        fn_826F9000(&drag, lockCenter);
        Root_826AFD68 *root = command->context->root;
        DragRoot_826AFD68 *state = root->vtable->getState(root);
        if (state != 0) {
            state->drag.target = drag.target;
            state->drag.lockCenter = drag.lockCenter;
            state->drag.constrained = drag.constrained;
            state->drag.minY = drag.minY;
            state->drag.minX = drag.minX;
            state->drag.maxX = drag.maxX;
            state->drag.maxY = drag.maxY;
            state->drag.offsetX = drag.offsetX;
            state->drag.offsetY = drag.offsetY;
        }
    }
    fn_826AF618(&command->context->stack);
}
