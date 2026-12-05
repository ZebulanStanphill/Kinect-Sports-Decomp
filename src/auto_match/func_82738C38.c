/* Script binding for TextSnapshot: builds a snapshot object, fills it from the text field through a
   temporary reference with the two index arguments, and returns it. */
typedef struct Movie_82738C38 {
    char pad0[0x288];
    void *heap; /* 0x288 */
} Movie_82738C38;

typedef struct Owner_82738C38 {
    char pad0[0x78];
    Movie_82738C38 *movie; /* 0x78 */
} Owner_82738C38;

typedef struct Call_82738C38 {
    int pad0;
    void *result;  /* 0x4 */
    char *thisPtr; /* 0x8 */
    char padC[0x18 - 0xc];
    Owner_82738C38 *owner; /* 0x18 */
    int argc;              /* 0x1c */
} Call_82738C38;

typedef struct Ref_82738C38 {
    const void *vt;
    char pad4[0x44 - 0x4];
    Owner_82738C38 *owner; /* 0x44 */
    void *object;          /* 0x48 */
    int pad4C;
} Ref_82738C38;

extern unsigned char fn_82695468(Call_82738C38 *call, int kind);
extern void fn_826954C0(Call_82738C38 *call, const char *name, int a, int b);
extern void *fn_826957D0(Call_82738C38 *call, int index);
extern int fn_82697700(void *arg, Owner_82738C38 *owner);
extern void *fn_8267B890(void *heap, unsigned int size, unsigned int flags);
extern void *fn_826A2AB8(void *mem, Owner_82738C38 *owner);
extern void fn_82738188(Ref_82738C38 *ref);
extern void fn_82757688(char *text, Ref_82738C38 *ref, int first, int last);
extern void fn_82696BC8(void *result, void *object);
extern void fn_826824B0(void *object);
extern const char lbl_82011A08[];
extern const char lbl_8200C4D4[];

void fn_82738C38(Call_82738C38 *call)
{
    char *self;
    Owner_82738C38 *owner;
    int first;
    int last;
    void *mem;
    void *object;
    Ref_82738C38 ref;

    if (fn_82695468(call, 0x29) == 0) {
        fn_826954C0(call, "TextSnapshot", 0, 0);
        return;
    }
    self = call->thisPtr != 0 ? call->thisPtr - 0x10 : 0;
    if (self == 0 || call->argc < 2) {
        return;
    }
    owner = call->owner;
    first = fn_82697700(fn_826957D0(call, 0), owner);
    owner = call->owner;
    last = fn_82697700(fn_826957D0(call, 1), owner);
    mem = fn_8267B890(call->owner->movie->heap, 0x48, 0);
    if (mem != 0) {
        object = fn_826A2AB8(mem, call->owner);
    } else {
        object = 0;
    }
    owner = call->owner;
    fn_82738188(&ref);
    ref.owner = owner;
    ref.object = object;
    ref.vt = lbl_82011A08;
    fn_82757688(self + 0x30, &ref, first, last);
    fn_82696BC8(call->result, object);
    ref.vt = lbl_8200C4D4;
    if (object != 0) {
        fn_826824B0(object);
    }
}
