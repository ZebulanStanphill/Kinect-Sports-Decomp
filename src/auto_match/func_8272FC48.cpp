typedef struct Bits_8272FC48 {
    unsigned short b15 : 1;
    unsigned short dirty : 1; /* bit 14 */
    unsigned short b13 : 1;
    unsigned short textFlag : 1; /* bit 12 */
    unsigned short rest : 12;
} Bits_8272FC48;

typedef union Flags_8272FC48 {
    unsigned short w;
    Bits_8272FC48 b;
} Flags_8272FC48;

typedef struct ClipBits_8272FC48 {
    unsigned short hi : 10;
    unsigned short forced : 1; /* bit 5 */
    unsigned short mid : 4;
    unsigned short quiet : 1; /* bit 0 */
} ClipBits_8272FC48;

typedef struct Clip_8272FC48 {
    char pad0[0x68];
    ClipBits_8272FC48 flags; /* 0x68 */
} Clip_8272FC48;

typedef struct Sub_8272FC48 {
    char pad0[0x114];
    int clip; /* 0x114, compared signed */
    char pad118[0x27];
    unsigned char state; /* 0x13f */
} Sub_8272FC48;

typedef struct Owner_8272FC48 {
    char pad0[0x130];
    unsigned __int64 timeMs; /* 0x130 */
    char pad138[0x9c8];
    unsigned int flags; /* 0xb00 */
} Owner_8272FC48;

typedef struct StringNode_8272FC48 {
    char pad0[8];
    char text[8]; /* 0x8 */
} StringNode_8272FC48;

class Self_8272FC48
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual Owner_8272FC48 *GetOwner(); /* 0x40 */
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual unsigned int GetState(); /* 0xa8 */
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual void vd0();
    virtual void vd4();
    virtual void vd8();
    virtual void vdc();
    virtual void ve0();
    virtual void ve4();
    virtual void ve8();
    virtual void vec();
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15c();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16c();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17c();
    virtual void v180();
    virtual void v184();
    virtual void v188();
    virtual void v18c();
    virtual void v190();
    virtual void v194();
    virtual void v198();
    virtual void v19c();
    virtual void v1a0();
    virtual void v1a4();
    virtual void v1a8();
    virtual void SetText(const char *text, int flag, int notify); /* 0x1ac */

    char pad4[0x88];
    unsigned int flags; /* 0x8c */
    char pad90[0x10];
    int sub; /* 0xa0, compared signed */
    char pada4[0x24];
    Flags_8272FC48 textFlags; /* 0xc8 */
    char padca[2];
    unsigned int taggedString; /* 0xcc, low two bits are tags */
    char padd0[8];
    char fd8[8]; /* 0xd8 */
};

extern "C" {
extern unsigned char fn_8269D300(Owner_8272FC48 *owner, Self_8272FC48 *self);
extern void fn_8272C1E0(Self_8272FC48 *self);
extern void fn_8272C480(void *p);
extern void fn_8272F9D8(Self_8272FC48 *self, Owner_8272FC48 *owner);
extern void fn_827A4360(Clip_8272FC48 *clip, double seconds);
extern double lbl_82011630; /* 0.001 */
}

extern "C" void fn_8272FC48(Self_8272FC48 *self, unsigned char enable)
{
    int sub;
    Owner_8272FC48 *owner;
    Clip_8272FC48 *clip;

    if ((self->GetState() & 3) != 0) {
        sub = self->sub;
        if (sub != 0) {
            ((Sub_8272FC48 *)sub)->state = ((Sub_8272FC48 *)sub)->state | 2;
            fn_8272C480(self->fd8);
            self->SetText(((StringNode_8272FC48 *)(self->taggedString & ~3u))->text,
                          self->textFlags.b.textFlag, 1);
        }
    }
    self->flags = self->flags & 0xfffcffff;
    if ((unsigned char)self->textFlags.b.dirty) {
        self->textFlags.w = self->textFlags.w & 0xbfff;
        fn_8272F9D8(self, self->GetOwner());
    }
    if (enable) {
        fn_8272C1E0(self);
        self->textFlags.w = self->textFlags.w | 0x40;
    } else {
        self->textFlags.w = self->textFlags.w & 0xffbf;
    }
    if (((Sub_8272FC48 *)self->sub)->clip != 0) {
        owner = self->GetOwner();
        clip = (Clip_8272FC48 *)((Sub_8272FC48 *)self->sub)->clip;
        if (fn_8269D300(owner, self) || (unsigned char)clip->flags.forced) {
            fn_827A4360(clip, (double)owner->timeMs * lbl_82011630);
            if (!clip->flags.quiet) {
                owner->flags = owner->flags | 0x400;
            }
        }
    }
}
