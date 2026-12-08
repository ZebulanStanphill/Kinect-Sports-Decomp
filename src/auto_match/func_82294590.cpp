struct LocaleImpl_82294590;

struct Locale_82294590 {
    LocaleImpl_82294590 *impl;
};

struct Facet_82294590 {
    virtual void Destroy(unsigned int flags);
};

struct Ctype_82294590 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual unsigned short Widen(char value);
};

struct Streambuf_82294590 {
    char *vtable;
    Locale_82294590 *locale;
    void *getBase;
    void *getNext;
    void **getBaseRef;
    void **getNextRef;
    void *putBase;
    void *putNext;
    void **putBaseRef;
    void **putNextRef;
    int getCount;
    int putCount;
    int *getCountRef;
    int *putCountRef;
    Locale_82294590 *ownedLocale;
    void *highWater;
    int mode;
};

struct Ios_82294590 {
    char *vtable;
    char pad04[8];
    int state;
    char pad10[0x20];
    Locale_82294590 *locale;
    int pad34;
    Streambuf_82294590 *buffer;
    void *tiedStream;
    unsigned short fill;
};

extern "C" {
extern int OStringStreamVbtable_82294590[];
extern char lbl_821AA928[], lbl_821AA968[], lbl_821AA8DC[], lbl_821AA92C[], lbl_821AA8A0[];
void fn_8223C7F0(Ios_82294590 *ios);
void fn_8223F508(LocaleImpl_82294590 *impl);
Facet_82294590 *fn_8223F5A0(LocaleImpl_82294590 *impl);
void fn_82240070(Ios_82294590 *ios, int state, int reraise);
Ctype_82294590 *fn_82297388(Locale_82294590 *locale);
void *fn_8265C9E0(unsigned int size);
void fn_82F624E8(Locale_82294590 **locale);
LocaleImpl_82294590 *fn_82F62800();
LocaleImpl_82294590 *fn_82F62CD0();
}

struct Object_82294590 {
    int *vbtable;
    Streambuf_82294590 buffer;
    char pad48[8];
    Ios_82294590 ios;

    __forceinline Ios_82294590 *GetIos()
    {
        return reinterpret_cast<Ios_82294590 *>(reinterpret_cast<char *>(this) + vbtable[1]);
    }

    __forceinline Object_82294590()
    {
        vbtable = OStringStreamVbtable_82294590;
        ios.vtable = lbl_821AA928;
        GetIos()->vtable = lbl_821AA968;
        Ios_82294590 *base = GetIos();
        fn_8223C7F0(base);
        Streambuf_82294590 *stream = &buffer;
        base->tiedStream = 0;
        base->buffer = stream;

        LocaleImpl_82294590 *impl = base->locale->impl;
        Locale_82294590 locale = {impl};
        fn_8223F508(impl);
        Ctype_82294590 *ctype = fn_82297388(&locale);
        if (impl != 0) {
            Facet_82294590 *dead = fn_8223F5A0(impl);
            if (dead != 0) {
                dead->Destroy(1);
            }
        }
        base->fill = ctype->Widen(' ');
        if (base->buffer == 0) {
            fn_82240070(base, (base->state | 4) | 4, 0);
        }

        GetIos()->vtable = lbl_821AA8DC;
        stream->vtable = lbl_821AA92C;
        fn_82F624E8(&stream->locale);
        Locale_82294590 *owned = (Locale_82294590 *)fn_8265C9E0(sizeof(Locale_82294590));
        if (owned != 0) {
            owned->impl = fn_82F62CD0();
            fn_8223F508(fn_82F62800());
        } else {
            owned = 0;
        }
        stream->ownedLocale = owned;
        stream->getNextRef = &stream->getNext;
        stream->getBaseRef = &stream->getBase;
        stream->putBaseRef = &stream->putBase;
        stream->putCountRef = &stream->putCount;
        stream->getCountRef = &stream->getCount;
        stream->putNextRef = &stream->putNext;
        stream->getNext = 0;
        *stream->putNextRef = 0;
        *stream->putCountRef = 0;
        *stream->getBaseRef = 0;
        *stream->putBaseRef = 0;
        *stream->getCountRef = 0;
        stream->vtable = lbl_821AA8A0;
        stream->highWater = 0;
        stream->mode = 4;
    }
};

extern "C" Object_82294590 *fn_82294590(Object_82294590 *self)
{
    self->Object_82294590::Object_82294590();
    return self;
}
