/* Scaleform GFxMovieRoot-style SetLevelMovie: inserts a sprite into the sorted level list
   and, for level 0, takes over its movie definition, frame time and default viewport. */
typedef struct MovieDef_82703090 MovieDef_82703090;
typedef struct Sprite_82703090 Sprite_82703090;
typedef struct MovieRoot_82703090 MovieRoot_82703090;
typedef struct StateBag_82703090 StateBag_82703090;

typedef struct Viewport_82703090 {
    int bufferWidth;    /* 0x00 */
    int bufferHeight;   /* 0x04 */
    int left;           /* 0x08 */
    int top;            /* 0x0c */
    int width;          /* 0x10 */
    int height;         /* 0x14 */
    int scissorLeft;    /* 0x18 */
    int scissorTop;     /* 0x1c */
    int scissorWidth;   /* 0x20 */
    int scissorHeight;  /* 0x24 */
    float scale;        /* 0x28 */
    float aspectRatio;  /* 0x2c */
    unsigned int flags; /* 0x30 */
} Viewport_82703090;

typedef struct MovieDefVtbl_82703090 {
    void *slots00[6];
    float (*GetWidth)(MovieDef_82703090 *self);  /* 0x18 */
    float (*GetHeight)(MovieDef_82703090 *self); /* 0x1c */
    void *slot20;
    float (*GetFrameRate)(MovieDef_82703090 *self); /* 0x24 */
} MovieDefVtbl_82703090;

struct MovieDef_82703090 {
    MovieDefVtbl_82703090 *vtbl; /* 0x00 */
    int pad04[3];
    StateBag_82703090 *stateBag; /* 0x10 */
};

typedef struct SpriteVtbl_82703090 {
    void *slots00[18];
    MovieDef_82703090 *(*GetResourceMovieDef)(Sprite_82703090 *self); /* 0x48 */
    void *slots4c[66];
    void (*SetLevel)(Sprite_82703090 *self, int level); /* 0x154 */
} SpriteVtbl_82703090;

struct Sprite_82703090 {
    SpriteVtbl_82703090 *vtbl; /* 0x00 */
    int refCount;              /* 0x04 */
};

typedef struct LevelInfo_82703090 {
    int level;               /* 0x00 */
    Sprite_82703090 *sprite; /* 0x04 */
} LevelInfo_82703090;

typedef struct LevelArray_82703090 {
    LevelInfo_82703090 *data; /* 0x00 */
    unsigned int size;        /* 0x04 */
} LevelArray_82703090;

typedef struct MovieRootVtbl_82703090 {
    void *slots00[25];
    void (*SetViewport)(MovieRoot_82703090 *self, Viewport_82703090 *viewport); /* 0x64 */
} MovieRootVtbl_82703090;

struct MovieRoot_82703090 {
    MovieRootVtbl_82703090 *vtbl; /* 0x000 */
    char pad004[0x58];
    LevelArray_82703090 movieLevels; /* 0x05c */
    int pad064;
    Sprite_82703090 *level0Movie; /* 0x068 */
    MovieDef_82703090 *level0Def; /* 0x06c */
    char pad070[0x90];
    void *stateBag; /* 0x100 */
    char pad104[0x38];
    float frameTime; /* 0x13c */
    char pad140[0x9c0];
    unsigned int flags; /* 0xb00 */
};

extern void fn_82702AF8(LevelArray_82703090 *levels, unsigned int index, LevelInfo_82703090 *info);
extern void fn_8267C4C8(MovieDef_82703090 *def);
extern void fn_82687270(MovieDef_82703090 *def);
extern void fn_826F6BD0(void *stateBag, StateBag_82703090 *delegate);
extern void fn_8267C498(Sprite_82703090 *sprite);

static __forceinline MovieDef_82703090 **AssignDef_82703090(MovieDef_82703090 **slot, MovieDef_82703090 *def)
{
    if (def != 0) {
        fn_8267C4C8(def);
    }
    if (*slot != 0) {
        fn_82687270(*slot);
    }
    *slot = def;
    return slot;
}

static __forceinline void InitViewport_82703090(Viewport_82703090 *viewport, int bufferWidth,
                                                int bufferHeight, int left, int top, int width, int height,
                                                unsigned int flags)
{
    viewport->bufferWidth = bufferWidth;
    viewport->bufferHeight = bufferHeight;
    viewport->left = left;
    viewport->top = top;
    viewport->width = width;
    viewport->height = height;
    viewport->flags = flags;
    viewport->scissorLeft = viewport->scissorTop = viewport->scissorWidth = viewport->scissorHeight = 0;
    viewport->scale = viewport->aspectRatio = 1.0f;
}

int fn_82703090(MovieRoot_82703090 *self, int level, Sprite_82703090 *sprite)
{
    unsigned int i;
    LevelInfo_82703090 info;
    MovieDef_82703090 *def;
    Viewport_82703090 viewport;

    for (i = 0; i < self->movieLevels.size; i++) {
        if (self->movieLevels.data[i].level >= level) {
            if (self->movieLevels.data[i].level == level) {
                return 0;
            }
            break;
        }
    }
    self->flags |= 0x100;
    info.level = level;
    if (sprite != 0) {
        sprite->refCount++;
    }
    info.sprite = sprite;
    fn_82702AF8(&self->movieLevels, i, &info);
    sprite->vtbl->SetLevel(sprite, level);
    if (level == 0) {
        self->level0Movie = sprite;
        def = sprite->vtbl->GetResourceMovieDef(sprite);
        AssignDef_82703090(&self->level0Def, def);
        fn_826F6BD0(self->stateBag, self->level0Def->stateBag);
        self->frameTime = 1.0f / self->level0Def->vtbl->GetFrameRate(self->level0Def);
        if ((self->flags & 1) == 0) {
            def = sprite->vtbl->GetResourceMovieDef(sprite);
            InitViewport_82703090(&viewport, (int)def->vtbl->GetWidth(def), (int)def->vtbl->GetHeight(def), 0,
                                  0, (int)def->vtbl->GetWidth(def), (int)def->vtbl->GetHeight(def), 0);
            self->vtbl->SetViewport(self, &viewport);
        }
    }
    self->flags |= 0x80;
    if (info.sprite != 0) {
        fn_8267C498(info.sprite);
    }
    return 1;
}
