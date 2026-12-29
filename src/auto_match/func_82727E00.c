typedef struct Value {
    unsigned char type;
    double number;
} Value;

typedef struct Metrics {
    unsigned width, height, ascent, descent;
    int x, leading;
} Metrics;
typedef struct Receiver Receiver;

typedef struct Vtable {
    void *pad[2];
    int (*type)(Receiver *);
} Vtable;

struct Receiver {
    Vtable *vt;
};

typedef struct Text {
    char pad[0xa0];
    void *layout;
} Text;

typedef struct Root {
    char pad[0x288];
    void *heap;
} Root;

typedef struct Env {
    char pad[0x78];
    Root *root;
} Env;

typedef struct Args {
    void *pad;
    Value *result;
    Receiver *receiver;
    char padC[12];
    Env *env;
    int count;
} Args;

extern Value *fn_826957D0(Args *, int);
extern int fn_82697610(Value *, Env *);
extern unsigned char fn_827A1800(void *, int, Metrics *);
extern void *fn_8267B890(void *, unsigned, int);
extern char *fn_826C0B08(void *, Env *);
extern void fn_826A79D8(void *, Root **, const char *, Value *);
extern void fn_82696330(Value *);
extern void fn_82696BC8(Value *, void *);
extern void fn_826824B0(void *);
extern void fn_826959C8(Value *);
extern const char lbl_8200EAF0[], lbl_8200EAE8[], lbl_820110E8[];

void fn_82727E00(Args *args)
{
    if (args->receiver && args->receiver->vt->type(args->receiver) == 4) {
        Text *text = args->receiver ? (Text *)((char *)args->receiver - 0x68) : 0;
        if (args->count >= 1) {
            Metrics metrics;
            int line = fn_82697610(fn_826957D0(args, 0), args->env);
            if (line >= 0 && fn_827A1800(text->layout, line, &metrics)) {
                void *mem = fn_8267B890(args->env->root->heap, 0x30, 0);
                char *object = mem ? fn_826C0B08(mem, args->env) : 0;
                char *members = object + 16;
                Value ascent, descent, width, height, leading, x;
                ascent.type = 3;
                ascent.number = metrics.ascent * 0.05;
                fn_826A79D8(members, &args->env->root, "ascent", &ascent);
                fn_82696330(&ascent);
                descent.type = 3;
                descent.number = metrics.descent * 0.05;
                fn_826A79D8(members, &args->env->root, "descent", &descent);
                fn_82696330(&descent);
                width.type = 3;
                width.number = metrics.width * 0.05;
                fn_826A79D8(members, &args->env->root, lbl_8200EAF0, &width);
                fn_82696330(&width);
                height.type = 3;
                height.number = metrics.height * 0.05;
                fn_826A79D8(members, &args->env->root, lbl_8200EAE8, &height);
                fn_82696330(&height);
                leading.type = 3;
                leading.number = metrics.leading * 0.05;
                fn_826A79D8(members, &args->env->root, lbl_820110E8, &leading);
                fn_82696330(&leading);
                x.type = 3;
                x.number = metrics.x * 0.05;
                fn_826A79D8(members, &args->env->root, "x", &x);
                fn_82696330(&x);
                fn_82696BC8(args->result, object);
                if (object)
                    fn_826824B0(object);
            } else {
                Value *result = args->result;
                fn_826959C8(result);
                result->type = 0;
            }
        }
    }
}
