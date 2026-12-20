typedef struct {
    unsigned char pad[0x2a88];
    int status; /* 0x2a88 */
} Queue_82559228;

typedef struct {
    unsigned char pad[0x24];
    void *thread;    /* 0x24 */
    void *wakeEvent; /* 0x28 */
    unsigned int reserved;
    void *stopEvent; /* 0x30 */
    unsigned int job;
    unsigned int jobStatus;
    unsigned char pad2[8];
    void *completeEvent; /* 0x44 */
} State_82559228;

typedef struct {
    unsigned char pad[0x10];
    unsigned char first[0x18];
    unsigned char second[4];
} Node_82559228;

typedef struct {
    unsigned int reserved;
    Node_82559228 *end; /* 0x04 */
} Hash_82559228;

extern Queue_82559228 *lbl_8320A898;
extern State_82559228 lbl_8327FBC0;
extern void *fn_82A1E6A0(void *, int, int, const char *);
extern void *fn_82A1E0C0(void *, unsigned int, void *, void *, unsigned int, void *);
extern unsigned int fn_82559588(void *);
extern void fn_82559368(const char *, unsigned int *, unsigned int *, void *);
extern void fn_82A1E650(void *, unsigned int);
extern unsigned int fn_8265BF48(const char *, unsigned char);
extern void *fn_8256BF18(void);
extern Node_82559228 **fn_8259BB38(Node_82559228 **, Hash_82559228 *, unsigned int *);
extern void fn_8256CC50(Hash_82559228 *, void *, void *, unsigned int);
extern int fn_82A1E508(void *, unsigned int);
extern int fn_82A1E2C0(void *);

void fn_82559228(void)
{
    Queue_82559228 *queue = lbl_8320A898;
    void *event;
    unsigned char *first;
    unsigned char *second;
    unsigned int id;
    unsigned int key;
    Hash_82559228 *table;
    Node_82559228 *node;

    __emit(0x7c0006ac);
    queue->status = 0;
    lbl_8327FBC0.stopEvent = fn_82A1E6A0(0, 1, 0, 0);
    lbl_8327FBC0.wakeEvent = fn_82A1E6A0(0, 1, 0, 0);
    lbl_8327FBC0.thread = fn_82A1E0C0(0, 0x4000, fn_82559588, 0, 4, 0);
    event = fn_82A1E6A0(0, 1, 0, 0);
    lbl_8327FBC0.completeEvent = event;
    if (event != 0 && (int)event != -1) {
        fn_82559368("AMID_BRS_XMV_incubation_test_output_xmv", &lbl_8327FBC0.job, &lbl_8327FBC0.jobStatus,
                    lbl_8327FBC0.completeEvent);
        fn_82A1E650(lbl_8327FBC0.completeEvent, (unsigned int)-1);
    }

    id = fn_8265BF48("AMID_BRS_script_olympus_frontend_main_default_gbox", 0);
    table = fn_8256BF18();
    key = id;
    fn_8259BB38(&node, table, &key);
    if (node != table->end) {
        first = node->first;
        second = first + sizeof(node->first);
        fn_8256CC50(table, first, second, id);
    }

    if (lbl_8327FBC0.thread != 0) {
        fn_82A1E508(lbl_8327FBC0.thread, 4);
        fn_82A1E2C0(lbl_8327FBC0.thread);
    }
}
