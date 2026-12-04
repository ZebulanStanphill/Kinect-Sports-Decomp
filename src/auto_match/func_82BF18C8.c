typedef struct List_82BF18C8 {
    void *head;         /* 0x0 */
    int unk4;           /* 0x4 */
    int pos;            /* 0x8: current node, tested as a signed int */
    unsigned int count; /* 0xc */
} List_82BF18C8;

typedef struct Track_82BF18C8 {
    char pad0[0x34];
    unsigned int count; /* 0x34 */
    char pad38[0x58 - 0x38];
    unsigned short active; /* 0x58 */
    char pad5a[0x60 - 0x5a];
} Track_82BF18C8;

typedef struct Event_82BF18C8 {
    char pad0[0x14];
    int type;              /* 0x14 */
    unsigned __int64 time; /* 0x18 */
    unsigned short value;  /* 0x20 */
} Event_82BF18C8;

typedef struct Item_82BF18C8 {
    char pad0[0x14];
    int unk14; /* 0x14 */
    int id;    /* 0x18 */
    char pad1c[0x20 - 0x1c];
    Track_82BF18C8 tracks[2]; /* 0x20, 0x80 */
    char padE0[0xe4 - 0xe0];
    List_82BF18C8 events; /* 0xe4 */
} Item_82BF18C8;

typedef struct Session_82BF18C8 {
    char pad0[0x4c];
    void *writer; /* 0x4c */
} Session_82BF18C8;

typedef struct Owner_82BF18C8 {
    char pad0[0x3c];
    List_82BF18C8 items; /* 0x3c */
} Owner_82BF18C8;

extern void *fn_82BE1A10(void);
extern Session_82BF18C8 *fn_82BE1FF0(void *client);
extern int fn_82BE5240(void *self, int line, const char *file);
extern void fn_82BE5340(List_82BF18C8 *list);
extern void fn_82BE5350(List_82BF18C8 *list);
extern void *fn_82BE5378(List_82BF18C8 *list);
extern void fn_82BF14A8(Owner_82BF18C8 *self, int id, int first, Track_82BF18C8 *track);
extern void fn_82BF5418(void *writer, int type, int id, int unk14, unsigned __int64 time,
                        unsigned short value);
extern void fn_82BF8F68(Item_82BF18C8 *item);
extern char lbl_82196582[];

int fn_82BF18C8(Owner_82BF18C8 *self)
{
    Session_82BF18C8 *session;
    Item_82BF18C8 *item;
    Track_82BF18C8 *track;
    void *writer;

    session = fn_82BE1FF0(fn_82BE1A10());
    if (session == 0) {
        return fn_82BE5240(self, 0x260, lbl_82196582);
    }
    for (fn_82BE5340(&self->items); self->items.pos != 0; fn_82BE5350(&self->items)) {
        item = (Item_82BF18C8 *)fn_82BE5378(&self->items);
        track = &item->tracks[0];
        if (track->active != 0 && track->count > 0) {
            fn_82BF14A8(self, item->id, 1, track);
        }
        track = &item->tracks[1];
        if (track->active != 0 && track->count > 0) {
            fn_82BF14A8(self, item->id, 0, track);
        }
        if (item->events.count != 0) {
            for (fn_82BE5340(&item->events); item->events.pos != 0; fn_82BE5350(&item->events)) {
                writer = session->writer;
                fn_82BF5418(writer, ((Event_82BF18C8 *)fn_82BE5378(&item->events))->type, item->id,
                            item->unk14, ((Event_82BF18C8 *)fn_82BE5378(&item->events))->time,
                            ((Event_82BF18C8 *)fn_82BE5378(&item->events))->value);
            }
        }
        fn_82BF8F68(item);
    }
    return 0;
}
