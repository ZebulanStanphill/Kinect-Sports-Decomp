typedef struct Vtbl_82FFAD90 {
    void (*f0)(void *);
    void (*f1)(void *);
    void (*f2)(void *);
} Vtbl_82FFAD90;

typedef struct Obj_82FFAD90 {
    Vtbl_82FFAD90 *vt;
    int pad4;
    int pad8;
    int padC;
    int pad10;
    unsigned int flags;
} Obj_82FFAD90;

typedef struct Entry_82FFAD90 {
    int key;
    int type;
} Entry_82FFAD90;

typedef struct Msg_82FFAD90 {
    int pad0;
    int id;
} Msg_82FFAD90;

typedef struct CritSec_82FFAD90 {
    int v[7];
} CritSec_82FFAD90;

extern Obj_82FFAD90 *fn_82FAB9C0(char *table, int key);
extern void fn_82FF86A8(char *p);
extern Entry_82FFAD90 *fn_82FF8ED8(char *p, int id);
extern Obj_82FFAD90 **fn_830080D8(char *p);
extern Obj_82FFAD90 *fn_8302B840(int type, int key);
extern int fn_8302BE60(Obj_82FFAD90 *obj, Entry_82FFAD90 *e, int id);
extern void RtlEnterCriticalSection(CritSec_82FFAD90 *cs);
extern void RtlLeaveCriticalSection(CritSec_82FFAD90 *cs);
extern char *lbl_832642E0;
extern CritSec_82FFAD90 lbl_8326434C;

int fn_82FFAD90(char *param_1, Msg_82FFAD90 *param_2, char *param_3)
{
    int result;
    int key;
    int type;
    Entry_82FFAD90 *e;
    Obj_82FFAD90 *obj;
    Obj_82FFAD90 **slot;

    result = 1;
    e = fn_82FF8ED8(param_1 + 4, param_2->id);
    if (e == 0) {
        return 2;
    }
    key = e->key;
    type = e->type;
    obj = fn_82FAB9C0(lbl_832642E0 + 0x998, key);
    if (obj == 0) {
        RtlEnterCriticalSection(&lbl_8326434C);
        obj = fn_8302B840(type, key);
        if (obj == 0) {
            result = 2;
        } else {
            result = fn_8302BE60(obj, e, param_2->id);
            if (result != 1) {
                obj->vt->f2(obj);
            }
        }
        RtlLeaveCriticalSection(&lbl_8326434C);
        if (result != 1) {
            goto done;
        }
    } else if (type == 0x4011 && (unsigned char)((obj->flags >> 2) & 1) == 0) {
        RtlEnterCriticalSection(&lbl_8326434C);
        result = fn_8302BE60(obj, e, param_2->id);
        if (result != 1) {
            obj->vt->f2(obj);
        }
        RtlLeaveCriticalSection(&lbl_8326434C);
        if (result != 1) {
            goto done;
        }
    }
    slot = fn_830080D8(param_3 + 0x34);
    if (slot != 0) {
        *slot = obj;
    }
done:
    fn_82FF86A8(param_1 + 4);
    return result;
}
