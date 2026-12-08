extern "C" void __emit(unsigned int);
#define __lwsync() __emit(0x7C2004AC)

struct Sprite_82705BD8;
struct ParentSprite_82705BD8;
struct Listener_82705BD8;
struct MovieDef_82705BD8;
struct MovieRoot_82705BD8;
struct LoadTaskData_82705BD8;
struct BindObj_82705BD8;

struct NameNode_82705BD8 {
    unsigned char pad00[0x08];
    unsigned char f08;
};

struct SpriteDef_82705BD8 {
    unsigned char pad00[0x78];
    NameNode_82705BD8 *f78;
};

struct ContextInfo_82705BD8 {
    unsigned char pad00[0x2a4];
    unsigned char f2a4;
};

struct Context_82705BD8 {
    unsigned char pad00[0x78];
    ContextInfo_82705BD8 *f78;
};

struct BindResult_82705BD8 {
    BindObj_82705BD8 *obj;
    unsigned int extra;
};

extern "C" {
Sprite_82705BD8 *fn_8269A6A0(int, MovieRoot_82705BD8 *);
void fn_8267C498(Sprite_82705BD8 *);
Sprite_82705BD8 *fn_826F6FA8(MovieRoot_82705BD8 *, int);
Listener_82705BD8 *fn_82696958(void *, Context_82705BD8 *);
void fn_826DCF88(BindResult_82705BD8 *, void *, unsigned int *);
NameNode_82705BD8 *fn_8269F500(Sprite_82705BD8 *);
void fn_8269AD40(Sprite_82705BD8 *, MovieRoot_82705BD8 *);
void fn_827043C0(MovieRoot_82705BD8 *, int);
void *fn_8267B890(void *, int, int);
Sprite_82705BD8 *fn_826D4148(void *, LoadTaskData_82705BD8 *, MovieDef_82705BD8 *, MovieRoot_82705BD8 *,
                             ParentSprite_82705BD8 *, unsigned int *, int);
void fn_826CDDC0(Sprite_82705BD8 *, int);
void fn_82703090(MovieRoot_82705BD8 *, int, Sprite_82705BD8 *);
Sprite_82705BD8 *fn_826BD928(void *);
void fn_826C51B0(Sprite_82705BD8 *, unsigned int, unsigned int);
void fn_826CC448(Sprite_82705BD8 *);
void fn_82703C40(MovieRoot_82705BD8 *);
void fn_82705900(MovieRoot_82705BD8 *, Sprite_82705BD8 *);
}

struct Sprite_82705BD8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void SetName(void *);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual SpriteDef_82705BD8 *GetDef();
    virtual Context_82705BD8 *GetContext();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void vf110();
    virtual void vf114();
    virtual void vf118();
    virtual void vf11c();
    virtual void vf120();
    virtual void OnLoad(int);

    int refCount;
    unsigned char pad08[0x08];
    unsigned int id;
    int depth;
    int f18;
    unsigned char pad1c[0x04];
    ParentSprite_82705BD8 *parent;
    unsigned char pad24[0x42];
    unsigned char flags66;
    unsigned char pad67;
    unsigned char m68[0x18];
    int nameNode;
    unsigned char pad84[0x08];
    unsigned int flags8c;

    void AddRef()
    {
        refCount++;
    }

    void Release()
    {
        fn_8267C498(this);
    }
};

struct ParentSprite_82705BD8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void *GetDefImpl();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void vfac();
    virtual void vfb0();
    virtual void vfb4();
    virtual void vfb8();
    virtual void vfbc();
    virtual void vfc0();
    virtual void vfc4();
    virtual void vfc8();
    virtual void vfcc();
    virtual void vfd0();
    virtual void vfd4();
    virtual void vfd8();
    virtual void vfdc();
    virtual void vfe0();
    virtual void vfe4();
    virtual void vfe8();
    virtual void vfec();
    virtual void vff0();
    virtual void vff4();
    virtual void vff8();
    virtual void vffc();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108();
    virtual void vf10c();
    virtual void ReplaceChild(Sprite_82705BD8 *, Sprite_82705BD8 *);
    virtual void ReplaceChild2(Sprite_82705BD8 *, Sprite_82705BD8 *);
};

struct BindObj_82705BD8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual Sprite_82705BD8 *CreateInstance(ParentSprite_82705BD8 *, unsigned int *, unsigned int);
};

struct Listener_82705BD8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void OnLoadStart(Context_82705BD8 *, Sprite_82705BD8 *);
    virtual void OnLoadComplete(Context_82705BD8 *, Sprite_82705BD8 *, int);
    virtual void OnLoadInit(Context_82705BD8 *, Sprite_82705BD8 *);
    virtual void OnLoadError(Context_82705BD8 *, Sprite_82705BD8 *, const char *, int);
    virtual void OnLoadProgress(Context_82705BD8 *, Sprite_82705BD8 *, unsigned int, unsigned int);
};

struct FileInfo_82705BD8 {
    unsigned char pad00[0x28];
    unsigned int totalBytes;
    unsigned char pad2c[0x48];
    int loadError;
};

struct LoadTaskData_82705BD8 {
    unsigned char pad00[0x20];
    FileInfo_82705BD8 *fileInfo;
};

struct MovieDataDef_82705BD8 {
    unsigned char pad00[0x0c];
    LoadTaskData_82705BD8 *loadData;
    unsigned char pad10[0x6c];
    volatile unsigned int
        loadFlags; /* atomic load state updated by background loader thread (reloaded at 0x6e8/0x6f8) */
    unsigned char pad80[0x08];
    unsigned int bytesLoaded;
};

struct MovieDef_82705BD8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual unsigned int GetFrameCount();

    unsigned char pad04[0x18];
    MovieDataDef_82705BD8 *dataDef;
};

struct MovieRoot_82705BD8 {
    unsigned char pad00[0x14];
    void *heap;
    unsigned char pad18[0xae8];
    unsigned int flags;
};

struct LoadEntry_82705BD8 {
    unsigned char pad00[0x10];
    int level;
    int targetPath;
    unsigned char pad18[0x08];
    unsigned char f20[0x58];
    unsigned char f78;
};

struct LoadState_82705BD8 {
    unsigned char pad00[0x24];
    MovieDef_82705BD8 *def;
    unsigned int doneFlag;
};

template <class T> struct GPtr_82705BD8 {
    T *pObject;

    __forceinline GPtr_82705BD8() : pObject(0)
    {
    }

    __forceinline GPtr_82705BD8(T *p) : pObject(p)
    {
        if (p)
            p->AddRef();
    }

    __forceinline ~GPtr_82705BD8()
    {
        if (pObject)
            pObject->Release();
    }

    __forceinline T *operator=(T *p)
    {
        if (p)
            p->AddRef();
        if (pObject)
            pObject->Release();
        pObject = p;
        return pObject;
    }

    __forceinline T *operator->() const
    {
        return pObject;
    }

    __forceinline operator T *() const
    {
        return pObject;
    }

    __forceinline bool operator!() const
    {
        return pObject == 0;
    }
};

struct LoaderObj_82705BD8 {
    unsigned char pad00[0x0c];
    MovieRoot_82705BD8 *root;
    LoadEntry_82705BD8 *entry;
    LoadState_82705BD8 *state;
    unsigned char pad18[0x08];
    GPtr_82705BD8<Sprite_82705BD8> target;
    unsigned int targetId;
    unsigned char loaded;
    unsigned char pad29[0x03];
    unsigned int lastBytes;
    unsigned char initDone;
};

static __forceinline NameNode_82705BD8 *GetNameNode_82705BD8(Sprite_82705BD8 *src)
{
    if (src->nameNode != 0)
        return (NameNode_82705BD8 *)src->nameNode;
    return fn_8269F500(src);
}

static __forceinline void CopyName_82705BD8(Sprite_82705BD8 *dst, Sprite_82705BD8 *src)
{
    if ((unsigned char)((src->flags8c >> 14) & 1) == 0) {
        NameNode_82705BD8 *n = GetNameNode_82705BD8(src);
        void *namePtr;
        if (n != 0) {
            namePtr = &n->f08;
        } else {
            namePtr = &src->GetDef()->f78->f08;
        }
        dst->SetName(namePtr);
    }
}

extern "C" int fn_82705BD8(LoaderObj_82705BD8 *self)
{
    unsigned char ready;
    unsigned char isOne;
    Sprite_82705BD8 *top;
    Context_82705BD8 *topCtx;
    Listener_82705BD8 *listener;
    MovieDef_82705BD8 *def;

    {
        unsigned int s = self->state->doneFlag;
        __lwsync();
        ready = (unsigned char)(s == 1);
    }
    if (self->entry->f78 != 0 && ready != 0) {
        return 1;
    }
    if (ready != 0) {
        if ((int)self->target.pObject == 0 && self->entry->targetPath != 0) {
            self->target = fn_8269A6A0(self->entry->targetPath, self->root);
            if ((int)self->target.pObject == 0) {
                return 1;
            }
            self->targetId = self->target->id;
        }

        top = fn_826F6FA8(self->root, 0);
        if (top == 0) {
            return 1;
        }
        topCtx = top->GetContext();
        listener = fn_82696958(self->entry->f20, topCtx);
        isOne = (unsigned char)(topCtx->f78->f2a4 == 1);
        def = self->state->def;

        if (def == 0) {
            if (self->entry->targetPath != 0) {
                ParentSprite_82705BD8 *parent = self->target->parent;
                BindResult_82705BD8 bind;
                if (parent == 0) {
                    return 1;
                }
                {
                    unsigned int idTmp = 0x10001;
                    fn_826DCF88(&bind, parent->GetDefImpl(), &idTmp);
                }
                Sprite_82705BD8 *sp;
                {
                    unsigned int idTmp = self->targetId;
                    sp = bind.obj->CreateInstance(parent, &idTmp, bind.extra);
                }
                sp->f18 = self->target->f18;
                sp->depth = self->target->depth;
                CopyName_82705BD8(sp, self->target);
                fn_8269AD40(sp, self->root);
                parent->ReplaceChild(self->target, sp);
                sp->AddRef();
                if (self->target.pObject != 0) {
                    self->target->Release();
                }
                self->target.pObject = sp;
                sp->Release();
            } else if (self->entry->level != -1) {
                self->target = fn_826F6FA8(self->root, self->entry->level);
            }

            if ((int)self->target.pObject != 0 && listener != 0) {
                Context_82705BD8 *ctx = self->target->GetContext();
                listener->OnLoadError(ctx, self->target, "URLNotFound", 0);
            }
            if (self->entry->level != -1) {
                fn_827043C0(self->root, self->entry->level);
            }
            return 1;
        }

        if ((int)self->target.pObject != 0) {
            if ((self->target->flags66 & 0x10) != 0) {
                return 1;
            }
            if (self->target->depth < -1) {
                return 1;
            }
        }

        if (self->loaded == 0) {
            ParentSprite_82705BD8 *parent = 0;
            void *mem;
            Sprite_82705BD8 *sp;
            if (self->entry->level != -1) {
                fn_827043C0(self->root, self->entry->level);
                self->targetId = 0x40000;
            } else if (self->entry->targetPath != 0) {
                parent = self->target->parent;
                if (parent == 0) {
                    return 1;
                }
            }
            mem = fn_8267B890(self->root->heap, 0x1d8, 0);
            if (mem != 0) {
                unsigned int idTmp = self->targetId;
                sp = fn_826D4148(mem, def->dataDef->loadData, def, self->root, parent, &idTmp, 1);
            } else {
                sp = 0;
            }
            if (isOne == 0) {
                sp->flags8c |= 4;
            }
            if (self->entry->targetPath != 0) {
                fn_8269AD40(sp, self->root);
                sp->f18 = self->target->f18;
                sp->depth = self->target->depth;
                CopyName_82705BD8(sp, self->target);
                parent->ReplaceChild2(self->target, sp);
            } else {
                fn_826CDDC0(sp, self->entry->level);
                fn_82703090(self->root, self->entry->level, sp);
                self->root->flags &= ~0x100U;
            }
            sp->OnLoad(1);
            self->target = sp;
            if (listener != 0) {
                Context_82705BD8 *ctx = ((Sprite_82705BD8 *)(int)self->target.pObject)->GetContext();
                unsigned int loaded;
                unsigned int total;
                listener->OnLoadStart(ctx, self->target);
                loaded = def->dataDef->bytesLoaded;
                self->lastBytes = loaded;
                total = def->dataDef->loadData->fileInfo->totalBytes;
                listener->OnLoadProgress(ctx, self->target, loaded, total);
            }
            self->loaded = 1;
            sp->Release();
        }

        if (self->lastBytes != def->dataDef->bytesLoaded && listener != 0) {
            Context_82705BD8 *ctx = self->target->GetContext();
            unsigned int loaded = def->dataDef->bytesLoaded;
            unsigned int total;
            self->lastBytes = loaded;
            total = def->dataDef->loadData->fileInfo->totalBytes;
            listener->OnLoadProgress(ctx, self->target, loaded, total);
        }

        if (isOne != 0 && self->initDone == 0 && (def->dataDef->loadFlags & 0x100) != 0) {
            GPtr_82705BD8<Sprite_82705BD8> sp;
            if (self->entry->level == -1) {
                sp = fn_826BD928(self->target->m68);
            } else {
                sp = fn_826F6FA8(self->root, self->entry->level);
            }
            if (sp.pObject != 0) {
                sp->OnLoad(0);
                unsigned int bytes = def->dataDef->bytesLoaded;
                fn_826C51B0(sp, bytes, def->GetFrameCount());
                fn_826CC448(sp);
                fn_82703C40(self->root);
                if (listener != 0) {
                    Context_82705BD8 *ctx = sp->GetContext();
                    listener->OnLoadInit(ctx, sp);
                }
            }
            self->initDone = 1;
        }

        if ((def->dataDef->loadFlags & 3) >= 2) {
            if ((def->dataDef->loadFlags & 2) != 0) {
                GPtr_82705BD8<Sprite_82705BD8> sp;
                if (self->entry->level == -1) {
                    Sprite_82705BD8 *p = fn_826BD928(self->target->m68);
                    if (p != 0)
                        p->AddRef();
                    sp.pObject = p;
                    fn_82705900(self->root, self->target);
                } else {
                    Sprite_82705BD8 *p = fn_826F6FA8(self->root, self->entry->level);
                    if (p != 0)
                        p->AddRef();
                    sp.pObject = p;
                }
                if (sp.pObject == 0) {
                    return 1;
                }
                if (isOne == 0) {
                    sp->flags8c &= ~4U;
                }
                if (listener != 0) {
                    Context_82705BD8 *ctx = sp->GetContext();
                    listener->OnLoadComplete(ctx, sp, 0);
                }
                if (self->initDone == 0) {
                    sp->OnLoad(0);
                    unsigned int bytes = def->dataDef->bytesLoaded;
                    fn_826C51B0(sp, bytes, def->GetFrameCount());
                    fn_826CC448(sp);
                    fn_82703C40(self->root);
                    if (listener != 0) {
                        Context_82705BD8 *ctx = sp->GetContext();
                        listener->OnLoadInit(ctx, sp);
                    }
                }
                self->initDone = 1;
                return 1;
            }

            if (listener != 0) {
                Context_82705BD8 *ctx = self->target->GetContext();
                if (def->dataDef->loadData->fileInfo->loadError == 4) {
                    listener->OnLoadError(ctx, self->target, "Error", 0);
                } else {
                    listener->OnLoadError(ctx, self->target, "Canceled", 0);
                }
            }
            return 1;
        }
    }
    return 0;
}
