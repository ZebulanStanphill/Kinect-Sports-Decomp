typedef unsigned char bool;

typedef struct Item_82796E58 Item_82796E58;
typedef struct Obj_82796E58 {
    char pad0[8];
    int f8;
    Item_82796E58 **arr;
    int count;
    char pad14[8];
    int f1c;
} Obj_82796E58;

extern unsigned char fn_8278FD68(Item_82796E58 *item);
extern void fn_82795EE0(Item_82796E58 *item, int a, int b);
extern Item_82796E58 *fn_82796498(Obj_82796E58 *o, unsigned int n);

static bool IndexOutOfRange(Obj_82796E58 *o, int i)
{
    return i < 0 || i >= o->count;
}

void fn_82796E58(Obj_82796E58 *o)
{
    int last = o->count - 1;
    Item_82796E58 *item;

    if (IndexOutOfRange(o, last)) {
        item = 0;
    } else {
        item = o->arr[last];
    }
    if (item == 0) {
        item = fn_82796498(o, 0);
        if (item == 0) {
            return;
        }
    }
    if (!fn_8278FD68(item)) {
        fn_82795EE0(item, o->f8, o->f1c);
    }
}
