typedef void (*ElementAction_82F6D570)(void *);

extern void fn_82F6D498(void *end, int stride, int count, ElementAction_82F6D570 destroy);

void fn_82F6D570(char *element, int stride, int count, ElementAction_82F6D570 destroy)
{
    int completed = 0;
    element += stride * count;

    __try {
        while (--count >= 0) {
            element -= stride;
            destroy(element);
        }
        completed = 1;
    } __finally {
        if (!completed)
            fn_82F6D498(element, stride, count, destroy);
    }
}
