
/* Color.getTransform: returns a new object holding the target character's color transform as
   percentages (ra, ga, ba, aa) and offsets (rb, gb, bb, ab). */
typedef struct Character_82714CD8 {
    void *vtable; /* 0x00 */
    int refCount; /* 0x04 */
    char pad08[0x1c];
    float cxform[4][2]; /* 0x24: multiply and add for red, green, blue and alpha */
} Character_82714CD8;

typedef struct CharacterRef_82714CD8 {
    Character_82714CD8 *object;
} CharacterRef_82714CD8;

typedef struct Cxform_82714CD8 {
    float m[4][2];
} Cxform_82714CD8;

typedef struct Value_82714CD8 {
    unsigned char type; /* 0x0 */
    unsigned char pad[7];
    double number; /* 0x8 */
} Value_82714CD8;

typedef struct Heap_82714CD8 {
    char pad0[0x288];
    void *heap; /* 0x288 */
} Heap_82714CD8;

typedef struct Environment_82714CD8 {
    char pad0[0x78];
    Heap_82714CD8 *stringContext; /* 0x78 */
} Environment_82714CD8;

typedef struct Call_82714CD8 {
    int pad0;
    void *result;  /* 0x04 */
    char *thisPtr; /* 0x08 */
    char padc[0xc];
    Environment_82714CD8 *env; /* 0x18 */
} Call_82714CD8;

extern unsigned char fn_82695468(Call_82714CD8 *call, int type);
extern void fn_826954C0(Call_82714CD8 *call, const char *name, int a, int b);
extern void fn_8269CEE0(CharacterRef_82714CD8 *out, void *weak);
extern void fn_8267C498(Character_82714CD8 *object);
extern void *fn_8267B890(void *heap, int size, int flags);
extern char *fn_826C0B08(void *memory, Environment_82714CD8 *env);
extern void fn_826A79D8(void *object, void *stringContext, const char *name, Value_82714CD8 *value);
extern void fn_82696330(Value_82714CD8 *value);
extern void fn_82696BC8(void *result, char *object);
extern void fn_826824B0(char *object);

void fn_82714CD8(Call_82714CD8 *call)
{
    char *color;

    if (fn_82695468(call, 0x15) == 0) {
        fn_826954C0(call, "Color", 0, 0);
        return;
    }
    color = call->thisPtr ? call->thisPtr - 0x10 : 0;
    if (color != 0) {
        CharacterRef_82714CD8 ref;
        Character_82714CD8 *target;

        fn_8269CEE0(&ref, color + 0x30);
        target = ref.object;
        if (target != 0) {
            Cxform_82714CD8 cx;
            char *object;
            void *memory;
            void *members;
            void *stringContext;
            Value_82714CD8 ba;
            Value_82714CD8 ga;
            Value_82714CD8 ra;
            Value_82714CD8 aa;
            Value_82714CD8 bb;
            Value_82714CD8 gb;
            Value_82714CD8 rb;
            Value_82714CD8 ab;

            target->refCount = target->refCount + 1;
            fn_8267C498(target);
            cx = *(Cxform_82714CD8 *)target->cxform;
            memory = fn_8267B890(call->env->stringContext->heap, 0x30, 0);
            object = memory ? fn_826C0B08(memory, call->env) : 0;

            members = object + 0x10;
            stringContext = &call->env->stringContext;

            ba.number = cx.m[2][0] * 100.0f;
            ba.type = 3;
            fn_826A79D8(members, stringContext, "ba", &ba);
            fn_82696330(&ba);
            ga.number = cx.m[1][0] * 100.0f;
            ga.type = 3;
            fn_826A79D8(members, stringContext, "ga", &ga);
            fn_82696330(&ga);
            ra.number = cx.m[0][0] * 100.0f;
            ra.type = 3;
            fn_826A79D8(members, stringContext, "ra", &ra);
            fn_82696330(&ra);
            aa.number = cx.m[3][0] * 100.0f;
            aa.type = 3;
            fn_826A79D8(members, stringContext, "aa", &aa);
            fn_82696330(&aa);
            bb.number = cx.m[2][1];
            bb.type = 3;
            fn_826A79D8(members, stringContext, "bb", &bb);
            fn_82696330(&bb);
            gb.number = cx.m[1][1];
            gb.type = 3;
            fn_826A79D8(members, stringContext, "gb", &gb);
            fn_82696330(&gb);
            rb.number = cx.m[0][1];
            rb.type = 3;
            fn_826A79D8(members, stringContext, "rb", &rb);
            fn_82696330(&rb);
            ab.number = cx.m[3][1];
            ab.type = 3;
            fn_826A79D8(members, stringContext, "ab", &ab);
            fn_82696330(&ab);

            fn_82696BC8(call->result, object);
            if (object != 0) {
                fn_826824B0(object);
            }
            fn_8267C498(target);
        }
    }
}
