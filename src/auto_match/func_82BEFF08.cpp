typedef struct Item_82BEFF08 {
    char pad0[0x14];
    int pending;            /* 0x14 */
} Item_82BEFF08;

typedef struct List_82BEFF08 {
    void *head;             /* 0x0 */
    void *pad4;
    int current;            /* 0x8 */
} List_82BEFF08;

typedef struct Status_82BEFF08 {
    char pad0[0x8];
    int busy;               /* 0x8 */
} Status_82BEFF08;

typedef struct Target_82BEFF08 {
    char pad0[0x8];
    int id;                 /* 0x8 */
    int kind;               /* 0xc */
} Target_82BEFF08;

struct Sink_82BEFF08 {
    virtual void Unknown0();
    virtual int GetId();
    char pad4[0x24 - 0x4];
    int type;               /* 0x24 */
    char pad28[0x30 - 0x28];
    int value;              /* 0x30 */
};

typedef struct Report_82BEFF08 {
    char pad0[0x1c];
    int pending;            /* 0x1c */
} Report_82BEFF08;

struct SinkRef_82BEFF08 {
    char pad0[0x8];
    Sink_82BEFF08 *sink;    /* 0x8 */

    Sink_82BEFF08 *Get() const
    {
        return sink;
    }
};

typedef struct Reporting_82BEFF08 {
    char pad0[0x2c];
    SinkRef_82BEFF08 sinkRef; /* 0x2c */
    Target_82BEFF08 *target; /* 0x38 */
    char pad3c[0x4c - 0x3c];
    Report_82BEFF08 *report; /* 0x4c */
} Reporting_82BEFF08;

typedef struct Session_82BEFF08 {
    char pad0[0x10];
    int state;              /* 0x10 */
    char pad14[0x18 - 0x14];
    void *owner;            /* 0x18 */
    List_82BEFF08 list;     /* 0x1c */
    void *connection;       /* 0x28 */
    Reporting_82BEFF08 *reporting;     /* 0x2c */
    Reporting_82BEFF08 *nextReporting; /* 0x30 */
    int mode;               /* 0x34 */
    char pad38[0x3c - 0x38];
    void *handle;           /* 0x3c */
    unsigned char started;  /* 0x40 */
    unsigned char active;   /* 0x41 */
    unsigned char waiting;  /* 0x42 */
    char pad43[0x44 - 0x43];
    int flags;              /* 0x44 */
} Session_82BEFF08;

typedef struct Info_82BEFF08 {
    int id;
    int kind;
    int type;
    int sinkId;
} Info_82BEFF08;

typedef struct Extra_82BEFF08 {
    int value;
} Extra_82BEFF08;

extern "C" {
extern char lbl_82196582[];

extern Status_82BEFF08 *fn_82BE50B0(Item_82BEFF08 *item, int flags);
extern int fn_82BE5240(Session_82BEFF08 *self, int code, const char *message, ...);
extern void *fn_82BE5340(List_82BEFF08 *list);
extern void *fn_82BE5350(List_82BEFF08 *list);
extern Item_82BEFF08 *fn_82BE5378(List_82BEFF08 *list);
extern void *fn_82BEA420(void *owner, int flags);
extern void fn_82BEF650(Session_82BEFF08 *self, int state);
extern int fn_82BEF9E0(Session_82BEFF08 *self, Info_82BEFF08 *info, Extra_82BEFF08 *extra);
extern void fn_82BF0E40(Reporting_82BEFF08 *reporting, int flags);
extern void *fn_82BF1430(void *connection, int flags);

int fn_82BEFF08(Session_82BEFF08 *self)
{
    Reporting_82BEFF08 *reporting;
    Target_82BEFF08 *target;
    void *connection;
    int state;

    self->active = 1;
    for (fn_82BE5340(&self->list); self->list.current != 0; fn_82BE5350(&self->list)) {
        fn_82BE5378(&self->list)->pending = 1;
    }
    if (self->mode == 4 || self->mode == 0x20) {
        for (fn_82BE5340(&self->list); self->list.current != 0; fn_82BE5350(&self->list)) {
            if (fn_82BE50B0(fn_82BE5378(&self->list), 0)->busy != 0) {
                if (self->waiting) {
                    self->waiting = 0;
                }
                return 0;
            }
        }
    }
    self->reporting = self->nextReporting;
    self->nextReporting = 0;
    if (self->reporting == 0) {
        return fn_82BE5240(self, 0x194, "Invalid m_pAsestReporting");
    }
    target = self->reporting->target;
    if (self->reporting->report != 0) {
        self->reporting->report->pending = 0;
    }
    Info_82BEFF08 info = {0};
    int value;
    value = target != 0 ? target->id : 0;
    info.id = value;
    value = target != 0 ? target->kind : 0;
    info.kind = value;
    SinkRef_82BEFF08 *ref = &self->reporting->sinkRef;
    value = ref->sink != 0 ? ref->sink->type : 0;
    info.type = value;
    info.sinkId = ref->sink != 0 ? ref->sink->GetId() : 0;
    Extra_82BEFF08 extra = {0};
    value = self->reporting->sinkRef.sink != 0 ? self->reporting->sinkRef.sink->value : 0;
    extra.value = value;
    if (fn_82BEF9E0(self, &info, &extra) == 0) {
        fn_82BE5240(self, 0x194, lbl_82196582);
        fn_82BF0E40(self->reporting, 0);
        state = 2;
        self->reporting = 0;
        self->nextReporting = 0;
    } else {
        connection = self->reporting;
        if (connection != 0 && self->connection != 0 || (connection = fn_82BEA420(self->owner, 0)) != 0) {
            self->handle = fn_82BF1430(connection, self->flags);
        }
        fn_82BEF650(self, 3);
        state = 0x13;
    }
    self->state = state;
    return 0;
}
}
