typedef struct Node_8313F520 Node_8313F520;

typedef struct Set_8313F520 {
    int comp;
    Node_8313F520 *head;
    unsigned int size;
} Set_8313F520;

typedef struct Entry_8313F520 {
    int owner;
    Set_8313F520 first;
    int pad10;
    Set_8313F520 second;
    char rest[0x150];
} Entry_8313F520;

extern Entry_8313F520 lbl_832961E0[4];
void fn_825266F8(Set_8313F520 *set);
void fn_8265CA20(void *p);

static __forceinline void DestroySet(Set_8313F520 *set)
{
    fn_825266F8(set);
    fn_8265CA20(set->head);
}

void fn_8313F520(void)
{
    Entry_8313F520 *entry = &lbl_832961E0[4];
    int i = 3;
    do {
        entry--;
        DestroySet(&entry->second);
        DestroySet(&entry->first);
        i--;
    } while (i >= 0);
}
