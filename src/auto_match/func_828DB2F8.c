typedef struct Node_828DB2F8 {
    struct Node_828DB2F8 *next;
    int pad4;
    int pad8;
    int padC;
    int data;
} Node_828DB2F8;

typedef struct Sub8C_828DB2F8 {
    char pad[0x50];
    unsigned __int64 value;
} Sub8C_828DB2F8;

typedef struct Obj_828DB2F8 {
    char pad0[0x8c];
    Sub8C_828DB2F8 *sub8c;
    char pad90[0x210 - 0x90];
    Node_828DB2F8 *head;
} Obj_828DB2F8;

typedef struct Self_828DB2F8 {
    int pad0;
    int pad4;
    Obj_828DB2F8 *obj;
    int padC;
    int pad10;
    int pad14;
    char list18[4];
} Self_828DB2F8;

typedef struct Entry_828DB2F8 {
    int id;
    unsigned char a;
    unsigned char b;
} Entry_828DB2F8;

extern unsigned char fn_828ACCE8(Obj_828DB2F8 *obj);
extern void fn_828D2F28(Self_828DB2F8 *self);
extern unsigned __int64 fn_828D2EE0(Self_828DB2F8 *self);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_828DD9D8(void *mem, unsigned __int64 value);
extern void fn_82886518(void *p, int a, int b);
extern int fn_82897BD0(int data);
extern void fn_828BE158(Obj_828DB2F8 *obj, void *p, int v, int z);
extern int fn_823AA970(int data);
extern void fn_828DB208(void *list, Entry_828DB2F8 *e);
extern void fn_82381BC0(Node_828DB2F8 **it);
extern void fn_828D2DB8(Self_828DB2F8 *self, int state);

void fn_828DB2F8(Self_828DB2F8 *self)
{
    Node_828DB2F8 *it;
    unsigned __int64 value;
    Entry_828DB2F8 entry;

    if (fn_828ACCE8(self->obj) == 0) {
        fn_828D2F28(self);
        return;
    }
    if (fn_828D2EE0(self) > 0x5dc) {
        value = self->obj->sub8c->value;
        it = self->obj->head->next;
        while (it != self->obj->head) {
            int data;
            void *mem;
            void *p;

            data = it->data;
            mem = fn_8265C9E0(0x98);
            if (mem != 0) {
                p = fn_828DD9D8(mem, value);
            } else {
                p = 0;
            }
            fn_82886518(p, -1, -1);
            fn_828BE158(self->obj, p, fn_82897BD0(data), 0);
            entry.id = fn_823AA970(data);
            entry.a = 0;
            entry.b = 0;
            fn_828DB208(self->list18, &entry);
            fn_82381BC0(&it);
        }
        fn_828D2DB8(self, 5);
    }
}
