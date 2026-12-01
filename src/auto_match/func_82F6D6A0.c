typedef void (*ElementAction_82F6D6A0)(void *);

extern void fn_82F6D498(void *end, int stride, int count, ElementAction_82F6D6A0 destroy);

void fn_82F6D6A0(char *element, int stride, int count, ElementAction_82F6D6A0 construct,
                 ElementAction_82F6D6A0 destroy)
{
    int i;
    int completed = 0;

    __try {
        for (i = 0; i < count; ++i) {
            construct(element);
            element += stride;
        }
        completed = 1;
    } __finally {
        if (!completed) {
            fn_82F6D498(element, stride, i, destroy);
        }
    }
}
