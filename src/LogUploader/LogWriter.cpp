struct Reader_82E1F010 {
    virtual void vf00();
    virtual unsigned char vf04();
    virtual unsigned int vf08(int *);
};

extern "C" {
typedef struct Entry_82E1E918 {
    int size;
    void *data;
    struct Entry_82E1E918 *next;
} Entry_82E1E918;

typedef struct Writer_82E1E918 {
    char pad0[0x14];
    unsigned char busy;
    unsigned char quit;
    char pad16[0x18 - 0x16];
    Entry_82E1E918 *queue;
    char pad1c[0x3c - 0x1c];
    void *event;
} Writer_82E1E918;

typedef struct Lock_82E1E918 {
    int words[4];
} Lock_82E1E918;

typedef struct VT_82E1E9F0 {
    void *f0, *f4, *f8, *fc;
    void (*f10)(void *, unsigned, unsigned);
} VT_82E1E9F0;

typedef struct Obj_82E1E9F0 {
    char pad0[0xf];
    unsigned char fF;
    char pad10[0x54 - 0x10];
    unsigned char *p54;
    struct { VT_82E1E9F0 *vt; } *p58;
} Obj_82E1E9F0;

typedef struct Log_82E1EBB8 {
    char pad[2];
    unsigned char open;
    char pad3;
    int state;
} Log_82E1EBB8;

typedef struct Owner_82E1EBB8 {
    char pad[9];
    unsigned char active;
    unsigned char pending;
    char padb;
    unsigned char flush;
    char padd[2];
    unsigned char wait;
    char pad10[0x2c];
    void *event;
    char pad40[0x14];
    Log_82E1EBB8 *log;
} Owner_82E1EBB8;

typedef struct Writer_82E1EC90 {
    unsigned char pad00[0xa];
    unsigned char open; /* 0x0a */
    unsigned char pad0b;
    unsigned char buffered; /* 0x0c */
    unsigned char pad0d[0x33];
    unsigned int capacity; /* 0x40 */
    unsigned int used;     /* 0x44 */
    unsigned char pad48[4];
    unsigned char *buffer; /* 0x4c */
    unsigned char pad50[0xc];
    unsigned char fixedBuffer; /* 0x5c */
} Writer_82E1EC90;

typedef struct S_82E1EE18 {
    char pad[9];
    unsigned char enabled;
    char pad2[0x3e];
    void *impl;
} S_82E1EE18;

typedef struct Settings_82E1EE88 Settings_82E1EE88;

typedef struct Config_82E1EE88 {
    unsigned char pad00[0x8];
    Settings_82E1EE88 *settings; /* 0x08 */
} Config_82E1EE88;

typedef struct Session_82E1EE88 {
    unsigned char pad00[0x4];
    int sequenceNumber; /* 0x04 */
} Session_82E1EE88;

typedef struct Log_82E1EE88 {
    unsigned char pad00[0xd];
    unsigned char unicode; /* 0x0d */
    unsigned char pad0e[0x46];
    Session_82E1EE88 *session; /* 0x54 */
} Log_82E1EE88;

extern void Sleep(int ms);
extern void SetEvent(void *event);
extern void RtlLeaveCriticalSection(int cs);
extern void *memcpy(void *dest, const void *src, unsigned int size);
extern int fclose(unsigned int);

extern void fn_8251C390(void *lock, const char *file, int line);
extern void fn_829E53B0(void *lock);
extern void fn_82E1E6E0(void *self, const void *data, unsigned int size);
extern void fn_82E1E768(void *self, const void *data, unsigned int size);
extern unsigned int fn_82A1F2F8(void);
extern void fn_82E21B50(Entry_82E1E918 *e);
extern void fn_8265CA20(void *p);
extern void fn_82E21B90(void *);
extern unsigned fn_82E21BB0(void *, unsigned, unsigned);
extern void *fn_8265CA60(void);
extern unsigned fn_82E21BC8(void *, unsigned, unsigned, unsigned, unsigned);
extern void fn_82E21BA0(void *);
extern void fn_8265CAA0(void *);
extern unsigned int fn_82A1E0C0(int, int, void *, int, int, int);
extern int fn_82A1E2C0(unsigned int);
extern int fn_82A1E508(unsigned int, int);
extern int fn_82A1E5B8(void);
extern int fn_82A1E650(void *event, unsigned int timeout);
extern void fn_82E20B98(Log_82E1EBB8 *log);
extern void *fn_82E20890(Log_82E1EBB8 *log);
extern void fn_82E205F8(void *item, const char *text);
extern void fn_82E208B0(void *log, void *item, const char *text);
extern void fn_82E205A0(void *item, const char *text);
extern void fn_82E20E58(Log_82E1EBB8 *log);
extern int fn_823AA2A8(void *p);
extern int fn_82E1D230(void);
extern Config_82E1EE88 *fn_82E1D550(void);
extern int fn_82E210B0(void *p);
extern void fn_82E218C0(void *p);
extern void fn_82E21098(void *p);
extern void fn_82E21908(void *p, int a, int b, int c);
extern const char *fn_82E1DE08(Settings_82E1EE88 *settings, const char *key, const char *fallback);
extern char *fn_82E20380(void);
extern void fn_82E1E680(Log_82E1EE88 *log, const char *name);
extern void fn_82E1E4A0(Log_82E1EE88 *log, const char *name, const char *type, const char *value);
extern void fn_82E1E5E0(Log_82E1EE88 *log, const char *name, const char *type, unsigned long value);
extern void fn_82E1E590(Log_82E1EE88 *log, const char *name, const char *type, int value);
extern const char *fn_82610EF0(Session_82E1EE88 *session);
extern unsigned long fn_8240D930(void);
extern int fn_8265C9E0(unsigned int);
extern int fn_82E1DAA0(void *);
extern int fn_82E1F690(const char *);
extern unsigned int fn_82E20270(unsigned int, const char *, int);
extern unsigned int fn_82E206E8(unsigned int);
extern unsigned int fn_82E20790(unsigned int, int);
extern int fn_82E20A98(unsigned int);
extern int fn_82E21C18(unsigned int);
extern int fn_82F64068(void *, unsigned int, unsigned int, const char *, ...);

extern char lbl_8214BA14[];
extern const char lbl_82005EA4[];
extern const char lbl_8202F488[];
extern const char lbl_8214BA28[];
extern char lbl_8214B914[];

int fn_82E1E918(Writer_82E1E918 *self)
{
    while (!self->quit) {
        Sleep(0xfa);
        while (self->queue != 0 && !self->quit) {
            Lock_82E1E918 lock;
            Entry_82E1E918 *e;
            fn_8251C390(&lock, ".\\LogWriter.cpp", 0x30b);
            fn_82E1E6E0(self, self->queue->data, self->queue->size);
            while (self->busy) {
                fn_82A1F2F8();
                Sleep(0x19);
            }
            e = self->queue;
            self->queue = self->queue->next;
            if (e != 0) {
                fn_82E21B50(e);
                fn_8265CA20(e);
            }
            fn_829E53B0(&lock);
        }
        SetEvent(self->event);
    }
    return 0;
}

void fn_82E1E9F0(Obj_82E1E9F0 *self, unsigned param_2, unsigned p3in)
{
    unsigned param_3 = p3in;
    char buf[16];
    void *h = 0;
    unsigned t;
    if (self->p54[0] != 0) {
        fn_82E21B90(buf);
        t = fn_82E21BB0(buf, param_2, param_3);
        h = fn_8265CA60();
        param_3 = fn_82E21BC8(buf, param_2, param_3, (unsigned)h, t);
        param_2 = (unsigned)h;
        fn_82E21BA0(buf);
    }
    if (self->p54[1] != 0 && self->p58 != 0)
        self->p58->vt->f10(self->p58, param_2, param_3);
    if (self->fF != 0)
        fn_82E1E768(self, (const void *)param_2, param_3);
    else
        fn_82E1E6E0(self, (const void *)param_2, param_3);
    if (h != 0)
        fn_8265CAA0(h);
}

void fn_82E1EAE0(Writer_82E1E918 *self)
{
    fn_82E1E918(self);
}

void fn_82E1EAE8(int param_1)
{
    if (*(unsigned int *)(param_1 + 0x44) != 0) {
        fn_82E1E9F0((Obj_82E1E9F0 *)param_1, *(unsigned int *)(param_1 + 0x4c),
                    *(unsigned int *)(param_1 + 0x44));
        *(unsigned int *)(param_1 + 0x44) = 0;
    }
}

void fn_82E1EB30(int param_1, int param_2)
{
    unsigned int uVar1;
    uVar1 = fn_82A1E0C0(0, 0, (void *)fn_82E1EAE0, param_1, 4, 0);
    *(unsigned int *)(param_1 + 0x1c) = uVar1;
    if (5 < param_2) {
        param_2 = -1;
    }
    if (param_2 < 0) {
        param_2 = fn_82A1E5B8();
    }
    fn_82A1E508(*(unsigned int *)(param_1 + 0x1c), param_2);
    fn_82A1E2C0(*(unsigned int *)(param_1 + 0x1c));
}

void fn_82E1EBB8(Owner_82E1EBB8 *self)
{
    if (self->active) {
        if (self->flush) {
            fn_82E1EAE8((int)self);
        }
        self->pending = 0;
        if (self->wait) {
            fn_82A1F2F8();
            fn_82A1E650(self->event, -1);
            fn_82A1F2F8();
        }
        if (self->log->open) {
            fn_82E20B98(self->log);
            self->log->state = 3 - self->log->state;
        } else {
            void *item = fn_82E20890(self->log);
            fn_82E205F8(item, 0);
            fn_82E208B0(self->log, item, "Log Closed");
            fn_82E205A0(item, lbl_8214BA14);
            fn_82E20E58(self->log);
        }
    }
}

void fn_82E1EC90(Writer_82E1EC90 *writer, const void *data, unsigned int size)
{
    if (writer->open) {
        if (writer->buffered) {
            if (writer->fixedBuffer) {
                if (writer->used + size + 1 < writer->capacity && size < writer->capacity) {
                    memcpy(writer->buffer + writer->used, data, size);
                    writer->used += size;
                }
            } else {
                if (writer->used + size + 1 >= writer->capacity) {
                    fn_82E1EAE8((int)writer);
                }
                if (size < writer->capacity) {
                    memcpy(writer->buffer + writer->used, data, size);
                    writer->used += size;
                } else {
                    fn_82E1E9F0((Obj_82E1E9F0 *)writer, (unsigned)data, size);
                }
                if (writer->used / 9 > writer->capacity / 10) {
                    fn_82E1EAE8((int)writer);
                }
            }
        } else {
            fn_82E1E9F0((Obj_82E1E9F0 *)writer, (unsigned)data, size);
        }
    }
}

void fn_82E1EDA0(int param_1)
{
    unsigned int uVar1;
    fn_82E218C0(*(void **)(param_1 + 0x48));
    uVar1 = fn_82E210B0(*(void **)(param_1 + 0x48));
    fn_82E1EC90((Writer_82E1EC90 *)param_1, (const void *)fn_823AA2A8(*(void **)(param_1 + 0x48)), uVar1);
    fn_82E1D550();
    fn_82E1D230();
    if (*(char *)(param_1 + 0xe) != '\0') {
        RtlLeaveCriticalSection(param_1 + 0x20);
    }
}

void fn_82E1EE18(S_82E1EE18 *s, int a, int b, int c)
{
    if (s->enabled) {
        int x;
        fn_82E21098(s->impl);
        fn_82E21908(s->impl, a, b, c);
        x = fn_82E210B0(s->impl);
        fn_82E1EC90((Writer_82E1EC90 *)s, (const void *)fn_823AA2A8(s->impl), x);
    }
}

void fn_82E1EE88(Log_82E1EE88 *log)
{
    Settings_82E1EE88 *settings;
    const char *project;
    const char *build;
    char *dateTime;

    if (log->unicode) {
        unsigned char byteOrderMark[2];
        byteOrderMark[0] = 0xfe;
        byteOrderMark[1] = 0xff;
        fn_82E1EC90((Writer_82E1EC90 *)log, byteOrderMark, 2);
    }

    settings = fn_82E1D550()->settings;
    project = fn_82E1DE08(settings, "Project", "Unknown");
    build = fn_82E1DE08(settings, "Build", "Unknown");
    dateTime = fn_82E20380();

    fn_82E1E680(log, "LogStart");
    fn_82E1E4A0(log, "Project", lbl_82005EA4, project);
    fn_82E1E4A0(log, "Build", lbl_82005EA4, build);
    fn_82E1E4A0(log, "Machine", lbl_82005EA4, fn_82610EF0(log->session));
    fn_82E1E4A0(log, "DateTime", lbl_82005EA4, dateTime);
    fn_82E1E4A0(log, "VinceVersion", lbl_82005EA4, "02.03.08.0801");
    fn_82E1D550();
    fn_82E1E5E0(log, "GameSessionID", "DWORD", fn_8240D930());
    fn_82E1E590(log, lbl_8214BA28, lbl_8202F488, log->session->sequenceNumber - 1);
    fn_82E1EDA0((int)log);

    if (dateTime) {
        fn_8265CAA0(dateTime);
    }
}

void fn_82E1F010(int *param_1)
{
    unsigned int uVar1;
    unsigned int iVar2;
    unsigned char cVar4;
    char *pcVar3;
    int aiStack_170[4];
    unsigned char auStack_160[310];

    if (*(char *)((int)param_1 + 9) == '\0') {
        return;
    }
    if ((unsigned int)*param_1 != 0) {
        fn_8265CAA0((void *)*param_1);
        *param_1 = 0;
    }
    uVar1 = fn_82E206E8(param_1[0x15]);
    *param_1 = (int)uVar1;
    iVar2 = fn_82E20270(uVar1, "w", 1);
    if (iVar2 == 0) {
        if (*(char *)(param_1[0x15] + 2) != '\0')
            goto LAB_82e1f104;
        fn_82F64068(auStack_160, 0x136, 0x135, "Error trying to open log file: %s; using Vince.log",
                    *param_1);
        auStack_160[309] = 0;
        if ((unsigned int)*param_1 != 0) {
            fn_8265CAA0((void *)*param_1);
            *param_1 = 0;
        }
        uVar1 = fn_82E1F690("Vince.log");
        *param_1 = (int)uVar1;
        iVar2 = fn_82E20270(uVar1, "a+", 1);
        if (iVar2 == 0)
            goto LAB_82e1f104;
        fclose(iVar2);
        fn_82E1EE18((S_82E1EE18 *)param_1, (int)"LogWriter", (int)"Open", (int)auStack_160);
    } else {
        fclose(iVar2);
    }
    *(unsigned char *)((int)param_1 + 10) = 1;
LAB_82e1f104:
    if (*(char *)(param_1[0x15] + 2) == '\0') {
        uVar1 = fn_82E20790(param_1[0x15], *param_1);
        fn_82E205A0((void *)uVar1, lbl_8214B914);
        fn_82E205F8((void *)uVar1, 0);
        fn_82E208B0((void *)param_1[0x15], (void *)uVar1, "Log Opened");
        *(int *)(param_1[0x15] + 4) = *(int *)(param_1[0x15] + 4) + 1;
        fn_82E20A98(param_1[0x15]);
    }
    if (*(char *)(param_1[0x15] + 1) != '\0') {
        if ((unsigned int)param_1[0x16] == 0) {
            iVar2 = fn_8265C9E0(0xc);
            if (iVar2 != 0) {
                iVar2 = fn_82E21C18(iVar2);
            } else {
                iVar2 = 0;
            }
            param_1[0x16] = iVar2;
        }
        cVar4 = (*(unsigned char (**)(int))(*(int *)param_1[0x16] + 4))(param_1[0x16]);
        if (cVar4 == '\0') {
            *(unsigned char *)((int)param_1 + 9) = 0;
            return;
        }
        aiStack_170[0] = 0;
        uVar1 = ((Reader_82E1F010 *)param_1[0x16])->vf08(aiStack_170);
        if (*(char *)((int)param_1 + 10) != '\0') {
            if (*(char *)((int)param_1 + 0xf) != '\0') {
                fn_82E1E768(param_1, (const void *)aiStack_170[0], uVar1);
            } else {
                fn_82E1E6E0(param_1, (const void *)aiStack_170[0], uVar1);
            }
        }
        if ((unsigned int)aiStack_170[0] != 0) {
            fn_8265CAA0((void *)aiStack_170[0]);
        }
    }
    fn_82E1EE88((Log_82E1EE88 *)param_1);
    pcVar3 = (char *)fn_82E1DAA0(fn_82E1D550()->settings);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        fn_82E1EE18((S_82E1EE18 *)param_1, (int)"Settings", (int)"Load", (int)pcVar3);
    }
}

unsigned __int64 fn_82E1F268(int param_1)
{
    unsigned char auStack_20[16];
    fn_8251C390(auStack_20, ".\\LogWriter.cpp", 0x376);
    fn_82E1EBB8((Owner_82E1EBB8 *)param_1);
    fn_82E1F010((int *)param_1);
    *(unsigned char *)(param_1 + 0x5d) = 0;
    fn_829E53B0(auStack_20);
    return 0;
}

}
