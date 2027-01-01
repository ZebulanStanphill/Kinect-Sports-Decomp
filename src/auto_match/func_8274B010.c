typedef struct Node_8274B010 {
    const char *text;
    unsigned size, refs;
} Node_8274B010;

typedef struct Env_8274B010 {
    char pad[0x78];
    char *root;
    unsigned char version;
} Env_8274B010;

typedef union Payload_8274B010 {
    unsigned char boolean;
    Node_8274B010 *string;
} Payload_8274B010;

typedef struct Value_8274B010 {
    unsigned char type;
    Payload_8274B010 data;
    unsigned number;
    unsigned pad;
} Value_8274B010;

typedef struct Display_8274B010 {
    unsigned width, height, left, top, viewWidth, viewHeight;
    unsigned clip[4];
    float scale, aspect;
    unsigned flags;
} Display_8274B010;
typedef struct Audio_8274B010 Audio_8274B010;

typedef struct AudioMethods_8274B010 {
    void *reserved;
    void (*getFlags)(Audio_8274B010 *, unsigned *);
} AudioMethods_8274B010;

struct Audio_8274B010 {
    AudioMethods_8274B010 *methods;
};
typedef struct Services_8274B010 Services_8274B010;

typedef struct ServiceMethods_8274B010 {
    void *pad[3];
    void *(*get)(Services_8274B010 *, int);
} ServiceMethods_8274B010;

struct Services_8274B010 {
    ServiceMethods_8274B010 *methods;
};
typedef struct View_8274B010 View_8274B010;

typedef struct ViewMethods_8274B010 {
    void *pad[26];
    void (*getDisplay)(View_8274B010 *, Display_8274B010 *);
} ViewMethods_8274B010;

struct View_8274B010 {
    ViewMethods_8274B010 *methods;
    void *pad;
    Services_8274B010 services;
};

extern View_8274B010 *fn_826A7398(Env_8274B010 *);
extern Audio_8274B010 *fn_8274A8E0(Services_8274B010 *);
extern Node_8274B010 **fn_8274A960(Node_8274B010 **, Env_8274B010 *);
extern void fn_8267C4F0(void *);
extern void fn_82695FA0(Value_8274B010 *, Value_8274B010 *);
extern void fn_82696330(Value_8274B010 *);
extern unsigned char fn_82713EE8(void *, Env_8274B010 *, Node_8274B010 **, Value_8274B010 *);
extern void fn_82681728(Node_8274B010 **, void *, const char *);
extern void fn_826944C8(Node_8274B010 *);
extern unsigned char fn_8271D378(Node_8274B010 **, Node_8274B010 **, int);
/* screenResolutionX, screenResolutionY, hasIME and hasAudio */
extern const char lbl_82012DC4[], lbl_82012DB0[], lbl_82012EF0[], lbl_82012F1C[];
/* hasMP3, hasStreamingAudio and serverString */
extern const char lbl_82012EE8[], lbl_82012EA0[], lbl_82012DA0[];
extern int strcmp(const char *, const char *);

static __forceinline void release(Node_8274B010 *node)
{
    if (--node->refs == 0)
        fn_826944C8(node);
}

static __forceinline unsigned char equal(Env_8274B010 *env, Node_8274B010 **name, const char *key,
                                         int sensitive)
{
    Node_8274B010 *tmp;
    unsigned char result;
    if (sensitive)
        return strcmp((*name)->text, key) == 0;
    fn_82681728(&tmp, env->root + 0x254, key);
    result = fn_8271D378(&tmp, name, 0);
    release(tmp);
    return result;
}

static __forceinline void setBoolean(Value_8274B010 *out, unsigned char value)
{
    Value_8274B010 tmp;
    tmp.type = 2;
    tmp.data.boolean = value;
    fn_82695FA0(out, &tmp);
    fn_82696330(&tmp);
}

static __forceinline void resolution(Env_8274B010 *env, Value_8274B010 *out, int horizontal)
{
    Display_8274B010 display;
    View_8274B010 *view;
    Value_8274B010 tmp;
    display.width = 0;
    display.height = 0;
    display.top = display.left = 0;
    display.viewHeight = display.viewWidth = 1;
    display.clip[3] = display.clip[2] = display.clip[1] = display.clip[0] = 0;
    display.aspect = display.scale = 1.0f;
    display.flags = 0;
    view = fn_826A7398(env);
    view->methods->getDisplay(view, &display);
    tmp.type = 4;
    tmp.number = horizontal ? display.width : display.height;
    fn_82695FA0(out, &tmp);
    fn_82696330(&tmp);
}

static __forceinline unsigned char lookup(Env_8274B010 *env, Node_8274B010 **name, Value_8274B010 *out,
                                          Audio_8274B010 *audio, unsigned *flags, int sensitive)
{
    if (equal(env, name, lbl_82012DC4, sensitive))
        resolution(env, out, 1);
    else if (equal(env, name, lbl_82012DB0, sensitive))
        resolution(env, out, 0);
    else if (equal(env, name, lbl_82012EF0, sensitive)) {
        Services_8274B010 *services = &fn_826A7398(env)->services;
        void *ime = services->methods->get(services, 27);
        if (ime)
            fn_8267C4F0(ime);
        setBoolean(out, ime != 0);
    } else if (equal(env, name, lbl_82012F1C, sensitive))
        setBoolean(out, audio != 0);
    else if (equal(env, name, lbl_82012EE8, sensitive))
        setBoolean(out, audio && !(*flags & 1));
    else if (equal(env, name, lbl_82012EA0, sensitive))
        setBoolean(out, audio && !(*flags & 4));
    else if (equal(env, name, lbl_82012DA0, sensitive)) {
        Node_8274B010 *str;
        Node_8274B010 **server = fn_8274A960(&str, env);
        Value_8274B010 tmp;
        tmp.type = 5;
        tmp.data.string = *server;
        ++tmp.data.string->refs;
        fn_82695FA0(out, &tmp);
        fn_82696330(&tmp);
        release(str);
    } else
        return 0;
    return 1;
}

unsigned char fn_8274B010(void *self, Env_8274B010 *env, Node_8274B010 **name, Value_8274B010 *out)
{
    Audio_8274B010 *audio = fn_8274A8E0(&fn_826A7398(env)->services);
    unsigned flags = 0;
    if (audio)
        audio->methods->getFlags(audio, &flags);
    if (env->version > 6) {
        if (lookup(env, name, out, audio, &flags, 1))
            return 1;
    } else if (lookup(env, name, out, audio, &flags, 0))
        return 1;
    return fn_82713EE8(self, env, name, out);
}
