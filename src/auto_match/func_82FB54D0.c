typedef struct Node_82FB54D0 Node_82FB54D0;

struct Node_82FB54D0 {
    int data;               /* 0x00 */
    Node_82FB54D0 *next;    /* 0x04 */
};

typedef struct Chain_82FB54D0 {
    Node_82FB54D0 *head;    /* 0x00 */
    Node_82FB54D0 *stop;    /* 0x04 */
} Chain_82FB54D0;

typedef struct Position_82FB54D0 {
    Node_82FB54D0 *current; /* 0x00 */
    Node_82FB54D0 *previous; /* 0x04 */
} Position_82FB54D0;

typedef struct Source_82FB54D0 {
    int offset;             /* 0x00 */
    int base;               /* 0x04 */
    char pad08[4];
    unsigned char flags;    /* 0x0c */
} Source_82FB54D0;

typedef struct Handler_82FB54D0 Handler_82FB54D0;

typedef struct HandlerVtbl_82FB54D0 {
    void *slot0;
    void *slot1;
    void *slot2;
    Handler_82FB54D0 *(*resolve)(Handler_82FB54D0 *self, int key, Node_82FB54D0 **head, int *out);
} HandlerVtbl_82FB54D0;

struct Handler_82FB54D0 {
    HandlerVtbl_82FB54D0 *vt; /* 0x00 */
    char pad04[0xc];
    unsigned char resolved;   /* 0x10 */
    char pad11[3];
    int key;                  /* 0x14 */
};

typedef struct Track_82FB54D0 {
    char pad00[0xc];
    int state;                /* 0x0c */
} Track_82FB54D0;

typedef struct Owner_82FB54D0 {
    char pad00[0x38];
    void *mixer;              /* 0x38 */
    char pad3c[0x54 - 0x3c];
    int streams;              /* 0x54 */
} Owner_82FB54D0;

extern void *fn_82FA5060(unsigned int heap, int size);
extern int fn_82FA9410(Node_82FB54D0 *stop, int offset);
extern char *fn_82FB40B0(void *mem, int start, Owner_82FB54D0 *owner, int stream, int flags);
extern void fn_82FB4990(char *node);
extern char **fn_82FB6240(int *list);
extern Track_82FB54D0 *fn_82FABE80(int stream);
extern void fn_82FAD510(Handler_82FB54D0 **result, Node_82FB54D0 *head, Position_82FB54D0 *position,
                        char *node);
extern void fn_82FAB710(void *mixer, Node_82FB54D0 *stop, Handler_82FB54D0 *handler, int id);
extern unsigned int lbl_831BC768;

char *fn_82FB54D0(Owner_82FB54D0 *owner, Chain_82FB54D0 *chain, int stream, Source_82FB54D0 *source)
{
    Node_82FB54D0 *stop = chain->stop;
    int start = fn_82FA9410(stop, source->offset);
    int end = source->base + start;
    int flags = source->flags;
    void *mem = fn_82FA5060(lbl_831BC768, 0x54);
    char *node;
    char **slot;
    Track_82FB54D0 *track;
    Node_82FB54D0 *head;
    Position_82FB54D0 position;
    Handler_82FB54D0 *result;
    Handler_82FB54D0 *handler;
    int out;

    if (mem != 0) {
        node = fn_82FB40B0(mem, start, owner, stream, flags);
        if (node == 0) {
            return node;
        }
        slot = fn_82FB6240(&owner->streams);
        if (slot != 0) {
            *slot = node;
            *(int *)(node + 0x48) = end;
            track = fn_82FABE80(stream);
            if (track != 0) {
                track->state = 0;
            }
            head = chain->head;
            position.current = head->next;
            position.previous = 0;
            while (position.current != 0) {
                if (position.current == chain->stop) {
                    break;
                }
                position.previous = position.current;
                position.current = position.current->next;
            }
            fn_82FAD510(&result, head, &position, node);
            handler = 0;
            if (result != 0) {
                if (result->resolved != 0) {
                    handler = result;
                } else {
                    handler = result->vt->resolve(result, result->key, &head, &out);
                }
            }
            fn_82FAB710(owner->mixer, stop, handler, *(int *)(node + 0xc));
            return node;
        }
        fn_82FB4990(node);
    }
    return 0;
}
