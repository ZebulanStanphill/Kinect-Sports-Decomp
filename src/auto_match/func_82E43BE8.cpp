struct Unknown_82E43BE8 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

struct Graph_82E43BE8 : Unknown_82E43BE8 {
    virtual long GetCount(const void *type, unsigned int *count);
    virtual long GetObject(const void *iid, int flags, Unknown_82E43BE8 **out);
    virtual void v14();
    virtual long Remove(const void *type, unsigned int index, int flags);
};

struct Obj_82E43BE8 {
    char pad0[0x1c];
    Graph_82E43BE8 *graph; /* 0x1c */
};

extern "C" char lbl_820F8F08[];
extern "C" char lbl_82154978[];
extern "C" char lbl_821549D8[];
extern "C" char lbl_82154A68[];
extern "C" char lbl_82154A78[];
extern "C" char lbl_82154A98[];
extern "C" char lbl_82154AA8[];
extern "C" char lbl_82154B08[];
extern "C" char lbl_82154B18[];
extern "C" long fn_82E439A0(Obj_82E43BE8 *o);
extern "C" long fn_82E628A0(Unknown_82E43BE8 *p, unsigned __int64 value);
extern "C" long fn_82E628F0(Unknown_82E43BE8 *p, unsigned __int64 value);
extern "C" long fn_82E62918(Unknown_82E43BE8 *p, unsigned __int64 value);
extern "C" long fn_82E62940(Unknown_82E43BE8 *p, unsigned __int64 value);

extern "C" long fn_82E43BE8(Obj_82E43BE8 *o)
{
    Unknown_82E43BE8 *clock;
    long hr;

    clock = 0;
    if (o->graph == 0) {
        hr = fn_82E439A0(o);
    } else {
        const void *types[8] = {lbl_82154B18, lbl_820F8F08, lbl_82154B08, lbl_82154A68,
                                lbl_82154A78, lbl_821549D8, lbl_82154A98, lbl_82154978};
        unsigned short i;

        for (i = 0; i < 8; i++) {
            unsigned int count = 0;
            unsigned int index;
            const void *type = types[i];

            hr = o->graph->GetCount(type, &count);
            if (hr < 0) {
                goto done;
            }
            for (index = 0; index < count; index++) {
                hr = o->graph->Remove(type, index, 0);
                if (hr < 0) {
                    goto done;
                }
            }
        }
        if (o->graph->GetObject(lbl_82154AA8, 0, &clock) >= 0) {
            Unknown_82E43BE8 *timer = clock;

            fn_82E628A0(timer, 0);
            fn_82E628F0(timer, 0);
            fn_82E62918(timer, 0);
            fn_82E62940(timer, 0);
            if (clock != 0) {
                clock->Release();
                clock = 0;
            }
        }
    }
done:
    if (clock != 0) {
        clock->Release();
    }
    return hr;
}
