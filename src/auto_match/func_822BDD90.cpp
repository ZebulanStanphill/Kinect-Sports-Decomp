struct Actor_822BDD90 {
    char pad000[0x20];
    unsigned int id;
    char pad024[0x5c];
    char transform[0x40];
    char inverseTransform[0x58];
    unsigned int mode;
    char pad11c[0x130];
    unsigned int flags;
    char pad250[0x4f8];
    char callbackTarget;
};

struct Params_822BDD90 {
    unsigned int id;
    unsigned int mode;
    void *transform;
    void *inverseTransform;
};

struct Asset_822BDD90 {
    char pad[0x48];
    Params_822BDD90 *params;
    unsigned int flags;
    Actor_822BDD90 *owner;
};

struct Result_822BDD90 {
    char pad[0x3c];
    void *callbacks;
};

typedef void (*Callback_822BDD90)(void *, void *);

struct Fn_822BDD90 {
    Callback_822BDD90 f;
    unsigned int zero;
};

struct __declspec(align(8)) CallbackData_822BDD90 {
    Fn_822BDD90 fn;
    Actor_822BDD90 *actor;
    char storage[12];
};

struct Handler_822BDD90 {
    unsigned int table;
    __declspec(align(8)) CallbackData_822BDD90 target;
};

extern "C" {
const void *fn_8251F720(const void *key, unsigned int flags);
unsigned int fn_8251FBA8(const void *asset);
void *fn_8265CA60(unsigned int size);
void fn_8265CAA0(void *ptr);
void fn_8251FA58(const void *asset);
void *XMemCpy(void *dst, const void *src, unsigned int size);
void *fn_8235A120(void);
Result_822BDD90 *fn_822B7900(void *manager, Asset_822BDD90 *asset);
void fn_822BFC40(void *actor, void *event);
unsigned char fn_82D7E470(CallbackData_822BDD90 *callback);
extern const char lbl_831D7F34[];
Handler_822BDD90 *fn_823B3808(Handler_822BDD90 *dest, const Handler_822BDD90 *source);
void fn_822C9BF8(void *callbacks, void *target, const Handler_822BDD90 *handler);
void fn_822DBD60(Handler_822BDD90 *handler);
}

extern "C" Result_822BDD90 *fn_822BDD90(Actor_822BDD90 *actor, const void *key)
{
    Params_822BDD90 params;
    Asset_822BDD90 *asset = 0;
    const void *source = fn_8251F720(key, 0);
    if (source != 0) {
        unsigned int size = fn_8251FBA8(source);
        asset = reinterpret_cast<Asset_822BDD90 *>(fn_8265CA60(size));
        XMemCpy(asset, source, size);
    }

    asset->params = &params;
    asset->params->id = actor->id;
    asset->params->mode = actor->mode;
    asset->params->transform = actor->transform;
    asset->params->inverseTransform = actor->inverseTransform;
    asset->flags = actor->flags;
    asset->owner = actor;
    Result_822BDD90 *result = fn_822B7900(fn_8235A120(), asset);

    CallbackData_822BDD90 temporary;
    {
        Fn_822BDD90 fn;
        CallbackData_822BDD90 target;
        fn.zero = 0;
        fn.f = fn_822BFC40;
        target.fn = fn;
        target.actor = actor;
        temporary = target;
    }
    {
        Handler_822BDD90 handler;
        unsigned char stored;
        if (fn_82D7E470(&temporary) == 0) {
            handler.target = temporary;
            stored = 1;
        } else {
            stored = 0;
        }
        handler.table = stored ? (reinterpret_cast<unsigned int>(lbl_831D7F34) | 1) : 0;
        Handler_822BDD90 copy;
        void *callbacks = result->callbacks;
        fn_822C9BF8(callbacks, &actor->callbackTarget, fn_823B3808(&copy, &handler));
        fn_822DBD60(&handler);
    }
    fn_8265CAA0(asset);
    if (source != 0)
        fn_8251FA58(source);
    return result;
}
