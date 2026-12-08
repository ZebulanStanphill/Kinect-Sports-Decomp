typedef struct Entry_8260F698 {
    char pad0[0x10];
    void *obj;
    char pad14[0x1c];
} Entry_8260F698;

typedef struct Owner_8260F698 {
    char pad0[0xd8];
    Entry_8260F698 *entries;
} Owner_8260F698;

typedef struct Msg_8260F698 {
    char pad0[0x10];
    unsigned char id;
    char pad11[3];
    int a;
    int b;
} Msg_8260F698;

extern int fn_82569980(Owner_8260F698 *owner, unsigned char id);
extern void fn_8252CAF8(void *obj, unsigned char a, unsigned char b);

void fn_8260F698(Owner_8260F698 *param_1, int param_2, Msg_8260F698 *param_3)
{
    int idx;
    void *obj;

    idx = fn_82569980(param_1, param_3->id);
    obj = (idx != -1) ? param_1->entries[idx].obj : 0;
    if (obj != 0) {
        fn_8252CAF8(obj, (unsigned char)param_3->a, (unsigned char)param_3->b);
    }
}
