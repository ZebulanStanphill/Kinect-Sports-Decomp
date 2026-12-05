/* Script binding for StyleSheet: creates a new object from the movie's prototype, passes it to the
   style sheet's virtual handler through a temporary reference and returns it. */
typedef struct Movie_827AE128 {
    char pad0[0x88];
    char proto[0x2a0 - 0x88]; /* 0x88 */
    int heap;                 /* 0x2a0 */
} Movie_827AE128;

typedef struct Owner_827AE128 {
    char pad0[0x78];
    Movie_827AE128 *movie; /* 0x78 */
} Owner_827AE128;

typedef struct Call_827AE128 {
    int pad0;
    void *result;  /* 0x4 */
    char *thisPtr; /* 0x8 */
    char padC[0x18 - 0xc];
    Owner_827AE128 *owner; /* 0x18 */
    int argc;              /* 0x1c */
} Call_827AE128;

typedef struct Handler_827AE128 Handler_827AE128;

typedef struct HandlerVt_827AE128 {
    void *slots[8];
    void (*handle)(Handler_827AE128 *self, Movie_827AE128 **movie, void *ref, int a, int b);
} HandlerVt_827AE128;

struct Handler_827AE128 {
    HandlerVt_827AE128 *vt;
};

typedef struct Ref_827AE128 {
    const void *vt;
    Owner_827AE128 *owner;
    void *object;
} Ref_827AE128;

extern unsigned char fn_82695468(Call_827AE128 *call, int kind);
extern void fn_826954C0(Call_827AE128 *call, const char *name, int a, int b);
extern void *fn_826957D0(Call_827AE128 *call, int index);
extern char *fn_82696958(void *arg, Owner_827AE128 *owner);
extern void *fn_826B32D0(Owner_827AE128 *owner, int heap, void *proto, int flags, int index);
extern void fn_82696BC8(void *result, void *object);
extern void fn_826824B0(void *object);
extern const char lbl_8200C4D4[];
extern const char lbl_82015D80[];

static __forceinline int GetHeap(Owner_827AE128 *owner)
{
    return owner->movie->heap;
}

void fn_827AE128(Call_827AE128 *call)
{
    char *self;
    Owner_827AE128 *owner;
    char *sheet;
    void *object;
    Handler_827AE128 *handler;
    Ref_827AE128 ref;

    if (fn_82695468(call, 0x1f) == 0) {
        fn_826954C0(call, "StyleSheet", 0, 0);
        return;
    }
    self = call->thisPtr != 0 ? call->thisPtr - 0x10 : 0;
    if (self != 0 && call->argc >= 1) {
        owner = call->owner;
        sheet = fn_82696958(fn_826957D0(call, 0), owner);
        if (sheet != 0) {
            object = fn_826B32D0(call->owner, GetHeap(call->owner), call->owner->movie->proto, 0, -1);
            ref.owner = call->owner;
            ref.object = object;
            ref.vt = lbl_82015D80;
            handler = (Handler_827AE128 *)(sheet + 0x10);
            handler->vt->handle(handler, &ref.owner->movie, &ref, 0, 0);
            fn_82696BC8(call->result, object);
            ref.vt = lbl_8200C4D4;
            if (object != 0) {
                fn_826824B0(object);
            }
        }
    }
}
