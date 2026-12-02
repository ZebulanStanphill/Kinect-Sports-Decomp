extern void *fn_82811080(char *heap, int size, void *p);
extern void *fn_82811400(void *buf, int n);
// The constructor and destructor share one address.
extern void *helper_EventsCallbackDispatcher_c(void *memory);
extern void *lbl_83211718;
extern char lbl_832116F8[];

void *fn_82868568(void)
{
    unsigned char buf[32];
    if (lbl_83211718 == 0) {
        void *a = fn_82811400(buf, 4);
        void *r = fn_82811080(lbl_832116F8, 0x4, a);
        lbl_83211718 = r != 0 ? helper_EventsCallbackDispatcher_c(r) : 0;
    }
    return lbl_83211718;
}
