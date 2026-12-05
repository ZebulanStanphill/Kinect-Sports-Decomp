/* Runs the handler callback of each entry in a chain, skipping one equal to the previous entry's
   callback; the chain walk is a tail call. */
typedef void (*Callback_82529CC0)(void *context);

typedef struct Handler_82529CC0 {
    int unk0;
    int unk4;
    Callback_82529CC0 callback; /* 0x08 */
} Handler_82529CC0;

typedef struct Entry_82529CC0 {
    int unk0;
    int next;                       /* 0x04 */
    Handler_82529CC0 *(*handler)(); /* 0x08 */
} Entry_82529CC0;

extern Entry_82529CC0 *fn_82587B68(int key);

void fn_82529CC0(void *context, int key, Callback_82529CC0 previous)
{
    Handler_82529CC0 *handler = fn_82587B68(key)->handler();
    int next;

    if (handler->callback != 0 && previous != handler->callback)
        handler->callback(context);
    next = fn_82587B68(key)->next;
    if (next != 0)
        fn_82529CC0(context, next, handler->callback);
}
