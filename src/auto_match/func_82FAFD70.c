typedef struct List_82FAFD70 {
    void *first;
    void *last;
    void *end;
} List_82FAFD70;

typedef struct Obj_82FAFD70 {
    void *vt;
    char pad04[0x18];
    void *vt2;
    char pad20[0x5c];
    List_82FAFD70 list;
    char pad88[0x10];
    unsigned char active : 1;
    unsigned char bits : 7;
    char pad99[3];
    int f9c;
} Obj_82FAFD70;

extern void fn_830016B0(Obj_82FAFD70 *self);
extern char lbl_8216D160[];
extern char lbl_8217C940[];

Obj_82FAFD70 *fn_82FAFD70(Obj_82FAFD70 *self)
{
    fn_830016B0(self);
    {
        List_82FAFD70 *l = &self->list;
        l->first = 0;
        l->last = 0;
        l->end = 0;
    }
    self->vt = lbl_8216D160;
    self->vt2 = lbl_8217C940;
    self->f9c = 0;
    self->active = 0;
    return self;
}
