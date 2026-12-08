typedef struct Mgr_82533DF8 Mgr_82533DF8;

typedef struct MgrVtbl_82533DF8 {
    void *slot0;
    void *slot4;
    void *slot8;
    void *slotC;
    void *slot10;
    void (*Remove)(Mgr_82533DF8 *self, void *item);
} MgrVtbl_82533DF8;

struct Mgr_82533DF8 {
    MgrVtbl_82533DF8 *vt;
};

typedef struct Obj_82533DF8 {
    void *vt;
    int field4;
    int item;
} Obj_82533DF8;

extern char lbl_821C3F6C[];
extern char lbl_821C3FEC[];
extern Mgr_82533DF8 *lbl_8327F864;

void fn_82533DF8(Obj_82533DF8 *self)
{
    Mgr_82533DF8 *mgr;

    self->vt = lbl_821C3FEC;
    mgr = lbl_8327F864;
    mgr->vt->Remove(mgr, &self->item);
    self->vt = lbl_821C3F6C;
}
