typedef struct AudioVariant_8286BFB0 AudioVariant_8286BFB0;
typedef struct EventHandleContext_8286BFB0 EventHandleContext_8286BFB0;
typedef struct Observer_8286BFB0 Observer_8286BFB0;

typedef struct ObserverVtbl_8286BFB0 {
    void (*Notify)(Observer_8286BFB0 *self, unsigned int id, void *name, int event);
} ObserverVtbl_8286BFB0;

struct Observer_8286BFB0 {
    ObserverVtbl_8286BFB0 *vt;
};

typedef struct Stats_8286BFB0 {
    char pad0[0x18];
    int playCount; /* 0x18 */
} Stats_8286BFB0;

/* std::string temporaries are opaque buffers */
typedef struct String_8286BFB0 {
    char buf[0x20];
} String_8286BFB0;

extern unsigned char lbl_832116E4;

extern unsigned int fn_828647D8(const AudioVariant_8286BFB0 *variant);
extern void fn_828647E0(const AudioVariant_8286BFB0 *variant);
extern void fn_828648B8(String_8286BFB0 *out, const AudioVariant_8286BFB0 *variant);
extern void *fn_8223B688(String_8286BFB0 *self, const String_8286BFB0 *src);
extern void fn_82230300(String_8286BFB0 *self, unsigned char built, unsigned int newsize);
extern void *fn_828684F8(void);
extern void *fn_82865170(void);
extern void *fn_82868568(void);
extern EventHandleContext_8286BFB0 *fn_82870E48(void *mgr);
extern Observer_8286BFB0 *fn_82866520(void *mgr);
extern unsigned char fn_82866798(void *mgr, void *name);
extern void fn_82866418(void *mgr);
extern Stats_8286BFB0 *fn_82866400(void *mgr);
extern unsigned int fn_82871520(void *mgr);
extern void fn_82871318(void *mgr, EventHandleContext_8286BFB0 *context);
extern void fn_82870B98(void *mgr, EventHandleContext_8286BFB0 *context);
extern unsigned int fn_82878C60(void *emitter);
extern void fn_82878D28(void *emitter);
extern void fn_82878EF0(void *emitter, EventHandleContext_8286BFB0 *context);
extern unsigned int fn_82FEA7B8(unsigned int eventId, unsigned int gameObj, unsigned int flags,
                                unsigned int callback, void *cookie);
extern void fn_828710B8(EventHandleContext_8286BFB0 *context, void *state, unsigned int *playingId,
                        const AudioVariant_8286BFB0 *variant, int arg);
extern void *helper_GetFailedToPlay(void);
extern void *helper_GetPlaying(void);

static __forceinline void NotifyObserver(Observer_8286BFB0 *observer, const AudioVariant_8286BFB0 *variant,
                                         String_8286BFB0 *name, String_8286BFB0 *copy, int event)
{
    ObserverVtbl_8286BFB0 *vt;
    void *c;

    fn_828648B8(name, variant);
    vt = observer->vt;
    c = fn_8223B688(copy, name);
    vt->Notify(observer, fn_828647D8(variant), c, event);
    fn_82230300(copy, 1, 0);
    fn_82230300(name, 1, 0);
}

unsigned int fn_8286BFB0(void *self, void *unk, const AudioVariant_8286BFB0 *variant,
                         EventHandleContext_8286BFB0 **outHandle, void *emitter)
{
    unsigned int playingId;
    String_8286BFB0 t60;
    String_8286BFB0 t80;
    String_8286BFB0 tA0;
    String_8286BFB0 tC0;
    String_8286BFB0 tE0;
    String_8286BFB0 t100;
    String_8286BFB0 t120;
    String_8286BFB0 t140;
    String_8286BFB0 t160;
    String_8286BFB0 t180;
    String_8286BFB0 t1A0;
    String_8286BFB0 t1C0;
    unsigned int eventId;
    EventHandleContext_8286BFB0 *context;
    Observer_8286BFB0 *observer;
    unsigned char blocked;
    void *c;

    eventId = fn_828647D8(variant);
    context = fn_82870E48(fn_828684F8());
    observer = fn_82866520(fn_82865170());
    fn_828648B8(&t100, variant);
    c = fn_8223B688(&t120, &t100);
    blocked = fn_82866798(fn_82865170(), c) == 1;
    fn_82230300(&t120, 1, 0);
    fn_82230300(&t100, 1, 0);

    if (blocked) {
        playingId = 0;
        if (observer != 0) {
            NotifyObserver(observer, variant, &tA0, &t160, 2);
        }
    } else {
        unsigned int callback = fn_82871520(fn_82868568());
        playingId = fn_82FEA7B8(eventId, fn_82878C60(emitter), 0x3ffff, callback, context);
    }

    if (playingId == 0) {
        fn_82866418(fn_82865170());
        fn_828710B8(context, helper_GetFailedToPlay(), &playingId, variant, 1);
        fn_82871318(fn_82868568(), context);
        if (lbl_832116E4) {
            fn_828648B8(&tE0, variant);
            fn_8223B688(&t1A0, &tE0);
            fn_82230300(&tE0, 1, 0);
            fn_828647E0(variant);
            fn_82230300(&t1A0, 1, 0);
        }
        if (!blocked && observer != 0) {
            NotifyObserver(observer, variant, &t80, &t140, 1);
        }
    } else {
        if (lbl_832116E4) {
            fn_828648B8(&tC0, variant);
            fn_8223B688(&t180, &tC0);
            fn_82230300(&tC0, 1, 0);
            fn_82230300(&t180, 1, 0);
        }
        fn_828710B8(context, helper_GetPlaying(), &playingId, variant, 1);
        fn_82878D28(emitter);
        fn_82878EF0(emitter, context);
    }

    fn_82866400(fn_82865170())->playCount++;
    if (outHandle != 0) {
        *outHandle = context;
    }
    fn_82870B98(fn_828684F8(), context);
    if (observer != 0) {
        NotifyObserver(observer, variant, &t60, &t1C0, 0);
    }
    return playingId != 0 ? 0x200f0000 : 0xa00f0000;
}
