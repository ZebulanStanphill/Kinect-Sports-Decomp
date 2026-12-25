typedef int (*VFn_82FFD050)(void *self);

typedef struct Vtbl_82FFD050 {
    VFn_82FFD050 f0;
    VFn_82FFD050 addRef;
    VFn_82FFD050 release;
} Vtbl_82FFD050;

typedef struct Entry_82FFD050 {
    int pad0[4];
    int handle;
    unsigned int type;
    int pad18;
    int id;
} Entry_82FFD050;

typedef struct Obj_82FFD050 {
    Vtbl_82FFD050 *vt;
    int pad4[3];
    Entry_82FFD050 **begin;
    Entry_82FFD050 **end;
    int pad18;
    unsigned int count;
} Obj_82FFD050;

typedef struct Event_82FFD050 {
    unsigned int type;
    int id;
    int arg;
    int w3;
    int value;
    int extra;
    int w6;
    int w7;
    int w8;
} Event_82FFD050;

extern Obj_82FFD050 *fn_82FAB9C0(char *base, unsigned int key);
extern void fn_82FFBD98(void *item, int flag);
extern void fn_82FFBE88(void *self, int id, int a, int b);
extern int fn_82FFCDE0(void *self, Event_82FFD050 ev, int id, int mode, unsigned char flag);
extern int fn_82FFF908(int handle);
extern void fn_82FFF990(int handle);
extern void *fn_8302B618(void *table, int id);
extern char *lbl_832642E0;

int fn_82FFD050(char *self, Event_82FFD050 ev, unsigned int key)
{
    int result = 1;
    Obj_82FFD050 *obj;
    Entry_82FFD050 **it;
    Entry_82FFD050 **p;
    Entry_82FFD050 *entry;

    obj = fn_82FAB9C0(lbl_832642E0 + 0x674, key);
    if (obj != 0) {
        if (obj->count == 0) {
            for (it = obj->begin; it != obj->end; it++) {
                entry = *it;
                if ((entry->type & 0xffffff00) == 0x401100) {
                    result = fn_82FFCDE0(self, ev, entry->id, 2, 0);
                    if (result == 1) {
                        result = fn_82FFF908(entry->handle);
                        if (result == 1) {
                            continue;
                        }
                        fn_82FFBE88(self, entry->id, 0, 0);
                    }
                    for (p = obj->begin; p != it; p++) {
                        entry = *p;
                        if ((entry->type & 0xffffff00) == 0x401100) {
                            void *item;
                            fn_82FFF990(entry->handle);
                            item = fn_8302B618(self + 0x39c, entry->id);
                            if (item != 0) {
                                fn_82FFBD98(item, 0);
                            }
                        }
                    }
                    break;
                }
            }
            if (result != 1) {
                goto done;
            }
            obj->vt->addRef(obj);
        }
        obj->count++;
    done:
        obj->vt->release(obj);
        return result;
    }
    return 0xf;
}
