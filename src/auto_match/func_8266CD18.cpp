extern "C" {
extern void *lbl_831E7E64;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *fn_8267B890(void *heap, unsigned int size, int flags);
extern void fn_8267C4F0(void *obj);
extern void *fn_82675498(void *mem);
extern void *fn_82674070(void *mem);
extern void *fn_82679FA8(void);
extern void *fn_82684FA8(void *mem, void *renderer, int flags);
}

struct GNewBase_8266CD18 {
    void *operator new(unsigned int sz)
    {
        return fn_8267B890(lbl_831E7E64, sz, 0);
    }

    void operator delete(void *)
    {
    }
};

struct StateBase_8266CD18 : GNewBase_8266CD18 {
    virtual void v0();
    int refCount; /* 0x04 */
    int type;     /* 0x08 */

    StateBase_8266CD18(int t) : refCount(1), type(t)
    {
    }
};

struct GFxLogBase_8266CD18 {
    virtual void v1();

    GFxLogBase_8266CD18()
    {
    }
};

struct PlayerLog_8266CD18 : StateBase_8266CD18, GFxLogBase_8266CD18 {
    PlayerLog_8266CD18() : StateBase_8266CD18(4)
    {
    }
};

struct URLBuilder_8266CD18 : StateBase_8266CD18 {
    URLBuilder_8266CD18() : StateBase_8266CD18(0xb)
    {
    }
};

struct ImageLoader_8266CD18 : StateBase_8266CD18 {
    ImageLoader_8266CD18() : StateBase_8266CD18(5)
    {
    }
};

struct ExtInterface_8266CD18 : StateBase_8266CD18 {
    ExtInterface_8266CD18() : StateBase_8266CD18(9)
    {
    }
};

struct FontLib_8266CD18 : GNewBase_8266CD18 {
    char data[0x20];
    FontLib_8266CD18();
};

struct RenderConfig_8266CD18 {
    char pad00[0x14];
    unsigned int flags; /* 0x14 */
    char pad18[0x24 - 0x18];
};

struct Renderer_8266CD18 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual bool SetDependentVideoMode(void *d3d, void *pp, int mode, void *hwnd); /* 0x8c */
};

struct Viewport_8266CD18 {
    int bufferWidth;
    int bufferHeight;
    int left;
    int top;
    int width;
    int height;
    int scissorLeft;
    int scissorTop;
    int scissorWidth;
    int scissorHeight;
    float scale;
    float aspectRatio;
    unsigned int flags;

    void Set(int bw, int bh, int l, int t, int w, int h, unsigned int f = 0)
    {
        bufferWidth = bw;
        bufferHeight = bh;
        left = l;
        top = t;
        width = w;
        height = h;
        flags = f;
        scissorLeft = scissorTop = scissorWidth = scissorHeight = 0;
        scale = aspectRatio = 1.0f;
    }
};

struct Player_8266CD18 {
    virtual void v0();
    virtual void v1();
    virtual void SetState(int type, void *state); /* 0x08 */

    char pad04[0x10 - 0x04];
    void *fileOpener;                 /* 0x10 */
    void *urlBuilder;                 /* 0x14 */
    void *imageLoader;                /* 0x18 */
    FontLib_8266CD18 *fontLib;        /* 0x1c */
    void *translator;                 /* 0x20 */
    Renderer_8266CD18 *renderer;      /* 0x24 */
    RenderConfig_8266CD18 *renderCfg; /* 0x28 */
    int pad2C;
    char pp[0xcc - 0x30]; /* 0x30 */
    void *device;         /* 0xcc */
    int width;            /* 0xd0 */
    int height;           /* 0xd4 */
    char padD8[0xf8 - 0xd8];

    struct {
        int valid;
        Viewport_8266CD18 value;
    } defaultViewport; /* 0xf8 */

    struct {
        int valid;
        Viewport_8266CD18 value;
    } activeViewport; /* 0x130 */
};

template <class T> static __forceinline void AssignPtr(T *&slot, T *val)
{
    if (slot != 0) {
        fn_8267C4F0(slot);
    }
    slot = val;
}

extern "C" int fn_8266CD18(Player_8266CD18 *self, void *device, int width, int height)
{
    void *mem;
    PlayerLog_8266CD18 *log;
    void *fileOpener;
    URLBuilder_8266CD18 *urlBuilder;
    FontLib_8266CD18 *fontLib;
    void *translator;
    Renderer_8266CD18 *renderer;
    RenderConfig_8266CD18 *renderCfg;
    ImageLoader_8266CD18 *imageLoader;
    ExtInterface_8266CD18 *extInterface;

    log = new PlayerLog_8266CD18();
    self->SetState(4, log);
    if (log != 0) {
        fn_8267C4F0(log);
    }

    mem = fn_8267B890(lbl_831E7E64, 0x38, 0);
    fileOpener = mem != 0 ? fn_82675498(mem) : 0;
    AssignPtr(self->fileOpener, fileOpener);
    if ((int)self->fileOpener == 0) {
        return 0;
    }
    self->SetState(10, self->fileOpener);

    urlBuilder = new URLBuilder_8266CD18();
    AssignPtr(self->urlBuilder, (void *)urlBuilder);
    self->SetState(11, self->urlBuilder);

    fontLib = new FontLib_8266CD18();
    AssignPtr(self->fontLib, fontLib);
    if ((int)self->fontLib == 0) {
        return 0;
    }
    self->SetState(19, self->fontLib);

    mem = fn_8267B890(lbl_831E7E64, 0x10, 0);
    translator = mem != 0 ? fn_82674070(mem) : 0;
    AssignPtr(self->translator, translator);
    if ((int)self->translator == 0) {
        return 0;
    }
    self->SetState(21, self->translator);

    renderer = (Renderer_8266CD18 *)fn_82679FA8();
    AssignPtr(self->renderer, renderer);
    self->renderer->SetDependentVideoMode(device, self->pp, 2, 0);

    mem = fn_8267B890(lbl_831E7E64, sizeof(RenderConfig_8266CD18), 0);
    renderCfg = mem != 0 ? (RenderConfig_8266CD18 *)fn_82684FA8(mem, self->renderer, 0) : 0;
    AssignPtr(self->renderCfg, renderCfg);
    if ((int)self->renderer == 0 || (int)self->renderCfg == 0) {
        return 0;
    }
    self->SetState(1, self->renderCfg);

    imageLoader = new ImageLoader_8266CD18();
    AssignPtr(self->imageLoader, (void *)imageLoader);
    if ((int)self->imageLoader == 0) {
        return 0;
    }
    self->SetState(5, self->imageLoader);

    self->device = device;
    self->width = width;
    self->height = height;
    self->renderCfg->flags = 0x10;

    extInterface = new ExtInterface_8266CD18();
    self->SetState(9, extInterface);

    {
        Viewport_8266CD18 vp;
        vp.Set(self->width, self->height, 0, 0, self->width, self->height, 0);
        {
            int *valid = &self->defaultViewport.valid;
            *valid = 1;
            memcpy(&self->defaultViewport.value, &vp, sizeof(vp));
        }
        vp.Set(self->width, self->height, 0, 0, self->width, self->height, 0);
        self->activeViewport.valid = 1;
        self->activeViewport.value = vp;
    }

    if (extInterface != 0) {
        fn_8267C4F0(extInterface);
    }
    return 1;
}
