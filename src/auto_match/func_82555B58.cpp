struct Entry_82555B58;
struct Obj_82555B58;

class List_82555B58
{
  public:
    void SetMarked(int marked);

    Entry_82555B58 *data;
    int count;
};

struct Entry_82555B58 {
    Obj_82555B58 *obj;     /* 0x000 */
    int pad04[8];          /* 0x004 */
    unsigned int bit0 : 1; /* 0x024 */
    unsigned int hasChildren : 1;
    unsigned int bits2 : 3;
    unsigned int marked : 1;
    unsigned int rest : 26;
    int pad28[94]; /* 0x028 */
}; /* 0x1a0 */

struct Obj_82555B58 {
    char pad[0x98];
    List_82555B58 list; /* 0x098 */
};

void List_82555B58::SetMarked(int marked)
{
    int i;

    for (i = 0; i < count; i++) {
        Entry_82555B58 *e = &data[i];

        e->marked = marked;
    }
    for (i = 0; i < count; i++) {
        if (data[i].hasChildren) {
            data[i].obj->list.SetMarked(marked);
        }
    }
}
