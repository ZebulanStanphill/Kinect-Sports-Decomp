typedef struct Entry_8243E700 {
    int id;
    unsigned char pad[0x40];
    unsigned int time;
    unsigned char pad2[0x14];
} Entry_8243E700;

typedef struct List_8243E700 {
    int f0;
    Entry_8243E700 *begin;
    Entry_8243E700 *end;
} List_8243E700;

extern Entry_8243E700 *fn_8243E578(List_8243E700 *self, int id);
extern int fn_8243E640(List_8243E700 *self, int a, int b);

int fn_8243E700(List_8243E700 *self, int id, int byTime)
{
    Entry_8243E700 *me;
    unsigned int count;
    unsigned int i;
    int rank;

    me = fn_8243E578(self, id);
    if (me == 0) {
        return 0;
    }
    rank = 0;
    for (i = 0; i < (unsigned int)(self->end - self->begin); i++) {
        Entry_8243E700 *e = &self->begin[i];
        if (e->id != me->id) {
            if (byTime != 0) {
                if (e->time > me->time) {
                    rank++;
                }
            } else if (fn_8243E640(self, e->id, me->id) != 0) {
                rank++;
            }
        }
    }
    return rank + 1;
}
