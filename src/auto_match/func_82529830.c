typedef struct SizeInfo_82529830 {
    unsigned int size;  /* 0x0 */
    unsigned int extra; /* 0x4 */
} SizeInfo_82529830;

typedef struct Layout_82529830 {
    void (*GetSize)(SizeInfo_82529830 *info); /* 0x0 */
} Layout_82529830;

typedef struct Registry_82529830 {
    void *slot0;                       /* 0x0 */
    void *slot4;                       /* 0x4 */
    Layout_82529830 *(*GetLayout)(void); /* 0x8 */
} Registry_82529830;

extern Registry_82529830 *fn_82587B68(void);
extern void fn_82522838(void);
extern void *fn_82522A48(unsigned int heap, unsigned int size);
extern void XMemSet(void *dest, int value, unsigned int size);
extern unsigned int lbl_832767CC;

/* Allocates a zeroed block of the size the current layout reports. */
void *fn_82529830(void)
{
    Layout_82529830 *layout;
    SizeInfo_82529830 info;
    unsigned int size;
    void *block;

    layout = fn_82587B68()->GetLayout();
    info.extra = 0;
    info.size = 0;
    layout->GetSize(&info);
    size = info.size;
    if (lbl_832767CC == 0) {
        fn_82522838();
        if (lbl_832767CC == 0) {
            fn_82522838();
        }
    }
    block = fn_82522A48(lbl_832767CC, size);
    if (block != 0) {
        XMemSet(block, 0, size);
    }
    return block;
}
