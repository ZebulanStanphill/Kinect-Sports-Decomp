typedef struct StringData_826DD3D0 {
    int pad0;
    long refCount; /* 0x04 */
    char text[1];  /* 0x08 */
} StringData_826DD3D0;

typedef struct String_826DD3D0 {
    unsigned int tagged;
} String_826DD3D0;

typedef struct ImportEntry_826DD3D0 {
    String_826DD3D0 name; /* 0x00 */
    unsigned int id;      /* 0x04 */
    int pad08;            /* 0x08 */
} ImportEntry_826DD3D0;

typedef struct ImportList_826DD3D0 {
    ImportEntry_826DD3D0 *entries; /* 0x00 */
    unsigned int count;            /* 0x04 */
    int pad08;                     /* 0x08 */
    String_826DD3D0 url;           /* 0x0c */
} ImportList_826DD3D0;

typedef struct FontVtbl_826DD3D0 {
    void *pad[14];
    void *(*HasGlyphs)(void *self); /* 0x38 */
} FontVtbl_826DD3D0;

typedef struct Font_826DD3D0 {
    FontVtbl_826DD3D0 *vt;
} Font_826DD3D0;

typedef struct FontNode_826DD3D0 {
    int pad00;
    Font_826DD3D0 *font;                     /* 0x04 */
    unsigned int bindIndex;                  /* 0x08 */
    struct FontNode_826DD3D0 *volatile next; /* 0x0c: volatile for Load_Acquire */
} FontNode_826DD3D0;

typedef struct FontTable_826DD3D0 {
    char pad00[0x98];
    FontNode_826DD3D0 *volatile head; /* 0x98: volatile for Load_Acquire */
} FontTable_826DD3D0;

typedef struct MovieDefInner_826DD3D0 {
    char pad00[0x20];
    FontTable_826DD3D0 *fonts; /* 0x20 */
} MovieDefInner_826DD3D0;

typedef struct BindTable_826DD3D0 {
    int pad00;
    unsigned int count; /* 0x04 */
    void *items;        /* 0x08 */
    char pad0c[0x28 - 0x0c];
    unsigned char frozen; /* 0x28 */
} BindTable_826DD3D0;

typedef struct MovieBind_826DD3D0 {
    char pad00[0x0c];
    MovieDefInner_826DD3D0 *def; /* 0x0c */
    char pad10[0x08];
    BindTable_826DD3D0 table; /* 0x18 .. 0x43 */
    char pad44[0x04];
    char imports[0x0c]; /* 0x48 */
    char lock[0x1c];    /* 0x54 */
} MovieBind_826DD3D0;

typedef struct Movie_826DD3D0 {
    char pad00[0x1c];
    MovieBind_826DD3D0 *bind; /* 0x1c */
} Movie_826DD3D0;

typedef struct Log_826DD3D0 {
    char pad00[0x0c];
    char base[0x10]; /* 0x0c */
} Log_826DD3D0;

typedef struct LoadState_826DD3D0 {
    char pad00[0x0c];
    Log_826DD3D0 *log; /* 0x0c */
    char pad10[0x38];
    char fontMovies[0x0c]; /* 0x48 */
} LoadState_826DD3D0;

typedef struct Handle_826DD3D0 {
    void *res;
    void *data;
} Handle_826DD3D0;

#define __lwsync() __emit(0x7C2004AC)
extern long _InterlockedExchangeAdd(long volatile *target, long value);
extern char *strstr(const char *haystack, const char *needle);
extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_8267BE38(void *data);
extern void fn_8267C4C8(void *obj);
extern void fn_82683F88(void *log, const char *fmt, ...);
extern void fn_82687270(void *obj);
extern void fn_82687F98(Handle_826DD3D0 *out, void *entry);
extern void fn_8268CAB0(String_826DD3D0 *out, String_826DD3D0 *src);
extern unsigned char fn_826D6828(Font_826DD3D0 *a, Font_826DD3D0 *b);
extern void fn_826D9388(void *list, Movie_826DD3D0 **movie);
extern void fn_826D93E8(void *list, Movie_826DD3D0 **movie);
extern unsigned char fn_826DB990(Movie_826DD3D0 *movie, Handle_826DD3D0 *out, ImportEntry_826DD3D0 *entry);
extern unsigned char fn_826DCEE0(MovieBind_826DD3D0 *self, unsigned int *id, Handle_826DD3D0 *res,
                                 const char *name);
extern void fn_826F30F0(BindTable_826DD3D0 *table, Handle_826DD3D0 *out, unsigned int index);
extern void fn_826F3210(BindTable_826DD3D0 *table, unsigned int index, Handle_826DD3D0 *res);

static __forceinline const char *Text(String_826DD3D0 *s)
{
    return ((StringData_826DD3D0 *)(s->tagged & ~3u))->text;
}

static __forceinline void Release(String_826DD3D0 *s)
{
    StringData_826DD3D0 *data = (StringData_826DD3D0 *)(s->tagged & ~3u);
    if (_InterlockedExchangeAdd(&data->refCount, -1) - 1 == 0) {
        fn_8267BE38(data);
    }
}

/* volatile pointer load paired with __lwsync for Scaleform GAtomicPtr::Load_Acquire */
static __forceinline FontNode_826DD3D0 *LoadAcquire(FontNode_826DD3D0 *volatile *ptr)
{
    FontNode_826DD3D0 *val = *ptr;
    __lwsync();
    return val;
}

static __forceinline void GetBindData(BindTable_826DD3D0 *table, Handle_826DD3D0 *out, unsigned int index)
{
    if (table->frozen && index < table->count) {
        fn_82687F98(out, (char *)table->items + index * 8);
    } else {
        fn_826F30F0(table, out, index);
    }
}

void fn_826DD3D0(MovieBind_826DD3D0 *self, ImportList_826DD3D0 *list, Movie_826DD3D0 *movie,
                 LoadState_826DD3D0 *state, unsigned char noKeep)
{
    unsigned char imported = 0;
    unsigned int i;

    for (i = 0; i < list->count; i++) {
        Handle_826DD3D0 handle;
        ImportEntry_826DD3D0 *entry = &list->entries[i];

        handle.res = 0;
        handle.data = 0;
        if (!fn_826DB990(movie, &handle, entry)) {
            if ((int)state->log != 0) {
                fn_82683F88(state->log->base,
                            "Import error: GFxResource '%s' is not exported from movie '%s'\n",
                            Text(&entry->name), Text(&list->url));
            }
        } else {
            unsigned int id = entry->id;
            imported = fn_826DCEE0(self, &id, &handle, Text(&entry->name));
        }
        if (handle.res != 0) {
            fn_82687270(handle.res);
        }
    }

    if (imported && !noKeep) {
        Movie_826DD3D0 *ref;
        RtlEnterCriticalSection(self->lock);
        if (movie != 0) {
            fn_8267C4C8(movie);
        }
        ref = movie;
        fn_826D93E8(self->imports, &ref);
        if (movie != 0) {
            fn_82687270(movie);
        }
        RtlLeaveCriticalSection(self->lock);
    }

    if (!noKeep) {
        unsigned char isGlyphs = 0;
        String_826DD3D0 url;
        FontNode_826DD3D0 *dstNode;
        FontNode_826DD3D0 *srcHead;

        fn_8268CAB0(&url, &list->url);
        if (strstr(Text(&url), "_glyphs") != 0) {
            Movie_826DD3D0 *ref;
            isGlyphs = 1;
            if (movie != 0) {
                fn_8267C4C8(movie);
            }
            ref = movie;
            fn_826D9388(state->fontMovies, &ref);
            if (movie != 0) {
                fn_82687270(movie);
            }
        }

        dstNode = LoadAcquire(&self->def->fonts->head);
        srcHead = LoadAcquire(&movie->bind->def->fonts->head);
        while (dstNode != 0) {
            Font_826DD3D0 *dstFont = dstNode->font;
            if (dstFont->vt->HasGlyphs(dstFont) == 0 || isGlyphs) {
                FontNode_826DD3D0 *srcNode = srcHead;
                while (srcNode != 0) {
                    Font_826DD3D0 *srcFont = srcNode->font;
                    if (srcFont->vt->HasGlyphs(srcFont) != 0 && fn_826D6828(dstFont, srcFont)) {
                        Handle_826DD3D0 handle;
                        handle.res = 0;
                        handle.data = 0;
                        GetBindData(&movie->bind->table, &handle, srcNode->bindIndex);
                        if (handle.res != 0) {
                            fn_826F3210(&self->table, dstNode->bindIndex, &handle);
                            if (handle.res != 0) {
                                fn_82687270(handle.res);
                            }
                        }
                        break;
                    }
                    srcNode = LoadAcquire(&srcNode->next);
                }
            }
            dstNode = LoadAcquire(&dstNode->next);
        }
        Release(&url);
    }
}
