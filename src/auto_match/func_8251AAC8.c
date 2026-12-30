typedef struct Handle_8251AAC8 Handle_8251AAC8;

struct Handle_8251AAC8 {
    void *ptr;
};

typedef struct Shared_8251AAC8 Shared_8251AAC8;

struct Shared_8251AAC8 {
    void *ptr;
    void *rep;
};

typedef struct StrBuf_8251AAC8 StrBuf_8251AAC8;

struct StrBuf_8251AAC8 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int cap;
};

typedef struct PropObj_8251AAC8 PropObj_8251AAC8;

struct PropObj_8251AAC8 {
    char pad00[0xc];
    StrBuf_8251AAC8 str;
};

typedef struct PropShared_8251AAC8 PropShared_8251AAC8;

struct PropShared_8251AAC8 {
    PropObj_8251AAC8 *ptr;
    void *rep;
};

typedef struct Writer_8251AAC8 Writer_8251AAC8;

typedef struct WriterVtbl_8251AAC8 {
    void *s0;
    void *s1;
    void *s2;
    void (*writeStr)(Writer_8251AAC8 *, const void *, const void *);
    void (*writeVal)(Writer_8251AAC8 *, const void *, const void *);
} WriterVtbl_8251AAC8;

struct Writer_8251AAC8 {
    const WriterVtbl_8251AAC8 *vt;
};

typedef struct ListNodeA_8251AAC8 ListNodeA_8251AAC8;

struct ListNodeA_8251AAC8 {
    ListNodeA_8251AAC8 *next;
    unsigned int pad04[2];
    char key[0x1c];
    unsigned int val28;
    unsigned int val2C;
};

typedef struct ListNodeB_8251AAC8 ListNodeB_8251AAC8;

struct ListNodeB_8251AAC8 {
    ListNodeB_8251AAC8 *next;
    unsigned int pad04[2];
    char key[0x1c];
    char val[0x1c];
};

typedef struct ListA_8251AAC8 ListA_8251AAC8;

struct ListA_8251AAC8 {
    unsigned int pad00;
    ListNodeA_8251AAC8 *head;
};

typedef struct ListB_8251AAC8 ListB_8251AAC8;

struct ListB_8251AAC8 {
    unsigned int pad00;
    ListNodeB_8251AAC8 *head;
};

typedef struct Session_8251AAC8 Session_8251AAC8;

struct Session_8251AAC8 {
    char pad00[0x28];
    unsigned int id28;
};

typedef struct Owner_8251AAC8 Owner_8251AAC8;

struct Owner_8251AAC8 {
    char pad00[0x8];
    Session_8251AAC8 *session;
};

typedef struct App_8251AAC8 App_8251AAC8;

struct App_8251AAC8 {
    char pad00[0x38];
    unsigned int id38;
};

typedef struct Self_8251AAC8 Self_8251AAC8;

struct Self_8251AAC8 {
    unsigned int pad00;
    Owner_8251AAC8 *owner; /* 0x04 */
    unsigned int pad08;
    unsigned int errCode; /* 0x0c */
    unsigned int pad10;
    ListA_8251AAC8 listA; /* 0x14 */
    char pad1C[0x24 - 0x1c];
    ListB_8251AAC8 listB; /* 0x24 */
    char pad2C[0x3c - 0x2c];
    unsigned int val3C; /* 0x3c */
    unsigned int val40; /* 0x40 */
    char pad44[0x50 - 0x44];
    unsigned int state50; /* 0x50 */
    unsigned int state54; /* 0x54 */
};

extern unsigned int lbl_83265988;
extern unsigned int lbl_8326C2A0;
extern unsigned int lbl_8326C2A4;
extern StrBuf_8251AAC8 lbl_8329EA40;
extern char lbl_8329EA5C[];
extern char lbl_8329EA78[];
extern char lbl_8329EA94[];
extern char lbl_83295FF0[];
extern char lbl_8329600C[];
extern char lbl_83296028[];

extern unsigned char fn_828AD0F8(Session_8251AAC8 *);
extern unsigned char fn_828AD488(Session_8251AAC8 *);
extern int fn_823AB470(unsigned int);
extern ListNodeA_8251AAC8 **fn_8251B708(ListNodeA_8251AAC8 **, ListA_8251AAC8 *);
extern unsigned int *fn_8251B5E8(ListA_8251AAC8 *);
extern unsigned char fn_828BA4B8(unsigned int, unsigned int *);
extern void fn_82923B38(Handle_8251AAC8 *);
extern unsigned int fn_828EA820(unsigned int);
extern Handle_8251AAC8 *fn_828C3BF8(Handle_8251AAC8 *, Session_8251AAC8 *, unsigned int, unsigned int,
                                    unsigned int, unsigned int, int);
extern Handle_8251AAC8 *fn_828C3CA8(Handle_8251AAC8 *, Session_8251AAC8 *, unsigned int, unsigned int,
                                    unsigned int, int);
extern void fn_828B63C8(Handle_8251AAC8 *, Handle_8251AAC8 *);
extern void fn_828B6380(Handle_8251AAC8 *);
extern unsigned char fn_828B62F0(Handle_8251AAC8 *);
extern Writer_8251AAC8 *fn_828C4360(Handle_8251AAC8 *);
extern App_8251AAC8 *fn_8288A398(void);
extern void *fn_828BB4B8(Shared_8251AAC8 *, unsigned int);
extern void fn_828BB690(PropShared_8251AAC8 *, Session_8251AAC8 *, void *);
extern int fn_8260D428(StrBuf_8251AAC8 *, int, unsigned int, const char *, unsigned int);
extern void fn_82517978(Shared_8251AAC8 *, unsigned int, unsigned int, int);
extern void fn_822315A0(void *);
extern void fn_82250928(ListNodeA_8251AAC8 **);
extern void fn_828C24F0(Shared_8251AAC8 *, Session_8251AAC8 *, void *);
extern void fn_828C2670(Shared_8251AAC8 *, void *, void *);
extern void fn_822509A0(ListNodeB_8251AAC8 **);
extern void fn_828B65A8(Writer_8251AAC8 *);
extern void fn_828C41E8(Session_8251AAC8 *, Handle_8251AAC8 *);
extern void fn_828C3CE0(Handle_8251AAC8 *, Session_8251AAC8 *);

static __forceinline unsigned char IsGold(unsigned int player)
{
    return fn_823AB470(player) == 2;
}

void fn_8251AAC8(Self_8251AAC8 *self)
{
    Handle_8251AAC8 doc;
    Handle_8251AAC8 doc2;
    if (fn_828AD0F8(self->owner->session) != 0) {
        unsigned int player;
        unsigned int flag;
        unsigned int kind;
        Handle_8251AAC8 tmp1;
        Handle_8251AAC8 tmp2;

        player = lbl_83265988;
        if (lbl_83265988 == 0) {
            if (self->state50 != 2) {
                self->errCode = 1;
                self->state54 = 2;
            }
            return;
        }
        if (!(IsGold(player) & 1)) {
            if (self->state50 != 2) {
                self->errCode = 2;
                self->state54 = 2;
            }
            return;
        }
        flag = 0;
        {
            ListNodeA_8251AAC8 *found;
            ListNodeA_8251AAC8 *endA = self->listA.head;
            if (*fn_8251B708(&found, &self->listA) != endA &&
                fn_828BA4B8(*fn_8251B5E8(&self->listA), &flag) != 0 && flag != 0) {
                kind = lbl_8326C2A0;
            } else {
                kind = lbl_8326C2A4;
            }
        }
        fn_82923B38(&doc);
        {
            Owner_8251AAC8 *owner = self->owner;
            if (self->val40 != 0) {
                unsigned int v3c = self->val3C;
                Session_8251AAC8 *sess = owner->session;
                fn_828B63C8(&doc, fn_828C3BF8(&tmp1, sess, fn_828EA820(player), kind, v3c, self->val40, 2));
                fn_828B6380(&tmp1);
            } else {
                unsigned int v3c = self->val3C;
                Session_8251AAC8 *sess = owner->session;
                fn_828B63C8(&doc, fn_828C3CA8(&tmp2, sess, fn_828EA820(player), kind, v3c, 2));
                fn_828B6380(&tmp2);
            }
        }
        if (fn_828B62F0(&doc) != 0) {
            Shared_8251AAC8 val;
            PropShared_8251AAC8 prop;
            Shared_8251AAC8 sub;
            Shared_8251AAC8 sec;

            {
                Writer_8251AAC8 *w = fn_828C4360(&doc);
                App_8251AAC8 *app = fn_8288A398();
                w->vt->writeVal(w, lbl_8329EA78, fn_828BB4B8(&val, app->id38));
            }
            {
                Writer_8251AAC8 *w = fn_828C4360(&doc);
                w->vt->writeVal(w, lbl_8329EA5C, fn_828BB4B8(&val, self->owner->session->id28));
            }
            {
                Writer_8251AAC8 *w = fn_828C4360(&doc);
                w->vt->writeStr(w, lbl_8329600C, lbl_83295FF0);
            }

            {
                ListNodeA_8251AAC8 *itA = self->listA.head->next;
                while (itA != self->listA.head) {
                    fn_828BB690(&prop, self->owner->session, itA->key);
                    if (prop.ptr != 0) {
                        StrBuf_8251AAC8 *str = &prop.ptr->str;
                        const char *s = lbl_8329EA40.cap >= 16 ? lbl_8329EA40.u.ptr : lbl_8329EA40.u.buf;
                        if (fn_8260D428(str, 0, str->size, s, lbl_8329EA40.size) != 0 || flag != 0) {
                            Writer_8251AAC8 *w = fn_828C4360(&doc);
                            val.ptr = 0;
                            val.rep = 0;
                            fn_82517978(&val, itA->val28, itA->val2C, 0);
                            w->vt->writeVal(w, itA->key, &val);
                        }
                    }
                    if (prop.rep != 0) {
                        fn_822315A0(prop.rep);
                    }
                    fn_82250928(&itA);
                }
            }

            {
                ListNodeB_8251AAC8 *itB = self->listB.head->next;
                while (itB != self->listB.head) {
                    fn_828C24F0(&sec, self->owner->session, itB->key);
                    if (sec.ptr != 0) {
                        fn_828C2670(&sub, sec.ptr, itB->val);
                        if (sub.ptr != 0) {
                            {
                                Writer_8251AAC8 *w = fn_828C4360(&doc);
                                w->vt->writeStr(w, itB->key, itB->val);
                            }
                        }
                        if (sub.rep != 0) {
                            fn_822315A0(sub.rep);
                        }
                    }
                    if (sec.rep != 0) {
                        fn_822315A0(sec.rep);
                    }
                    fn_822509A0(&itB);
                }
            }

            {
                Writer_8251AAC8 *w = fn_828C4360(&doc);
                w->vt->writeStr(w, lbl_83296028, lbl_8329EA94);
            }
            fn_828B65A8(fn_828C4360(&doc));
            fn_828C41E8(self->owner->session, &doc);
        }
        fn_828B6380(&doc);
    } else if (fn_828AD488(self->owner->session) != 0) {
        fn_828C3CE0(&doc2, self->owner->session);
        if (fn_828B62F0(&doc2) != 0) {
            fn_828B65A8(fn_828C4360(&doc2));
            fn_828C41E8(self->owner->session, &doc2);
        }
        fn_828B6380(&doc2);
    }
}
