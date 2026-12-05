typedef struct Obj_83009F28 Obj_83009F28;

typedef struct Msg_83009F28 {
    Obj_83009F28 *sender;
    unsigned int kind : 2;
    unsigned int rest : 30;
} Msg_83009F28;

typedef struct ObjVt_83009F28 {
    char pad[0x44];
    void (*post)(Obj_83009F28 *self, float delay, Msg_83009F28 *msg, int count);
} ObjVt_83009F28;

struct Obj_83009F28 {
    ObjVt_83009F28 *vt;
    char pad[0x9c];
    unsigned char hi : 3;
    unsigned char busy : 1;
    unsigned char stopping : 1;
    unsigned char lo : 3;
};

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern Obj_83009F28 *lbl_832645AC;
extern char lbl_832645B4[];

static __forceinline void Stop(Obj_83009F28 *self)
{
    Msg_83009F28 msg;

    msg.kind = 2;
    msg.sender = self;
    self->stopping = 1;
    self->vt->post(self, 0.0f, &msg, 1);
}

void fn_83009F28(void)
{
    RtlEnterCriticalSection(lbl_832645B4);
    if (lbl_832645AC != 0) {
        Stop(lbl_832645AC);
    }
    RtlLeaveCriticalSection(lbl_832645B4);
}
