typedef struct Entry_82FFBA78 {
    unsigned int words[3];
} Entry_82FFBA78;

typedef struct Node_82FFBA78 {
    void *data;
    unsigned int size;
    Entry_82FFBA78 *begin;
    Entry_82FFBA78 *end;
    int pad10;
    int refs;
    unsigned int key;
} Node_82FFBA78;

typedef struct Request_82FFBA78 {
    unsigned int key;
    char pad4[8];
    unsigned int size;
    char pad10[8];
    unsigned short mode;
} Request_82FFBA78;

typedef struct State_82FFBA78 {
    char pad0[0x50];
    char lock[0x40];
    char table[1];
} State_82FFBA78;

extern void *lbl_832645A4;
extern int RtlEnterCriticalSection(void *);
extern int RtlLeaveCriticalSection(void *);
extern Node_82FFBA78 *fn_82FFE098(void *, unsigned int);
extern Node_82FFBA78 *fn_82FFE740(void *, unsigned int);
extern void *fn_82FA5100(void *, unsigned int, unsigned int);
extern int fn_82FFA278(State_82FFBA78 *, Request_82FFBA78 *, void *);
extern int fn_82FF9F20(Node_82FFBA78 *, void **, unsigned int *, unsigned char);
extern void fn_82FA52E0(void *, void *);
extern int fn_82FF9B18(Node_82FFBA78 *);
extern void fn_82FFF2F0(void *, unsigned int);

int fn_82FFBA78(State_82FFBA78 *self, Request_82FFBA78 *request)
{
    unsigned int size;
    unsigned int bytes = request->size;
    char *lock;
    char *table;
    unsigned int key;
    Node_82FFBA78 *node;
    void *data;
    void *out;
    int count;
    int result;
    unsigned int alignment;

    size = bytes;
    if (bytes == 0) {
        return 1;
    }
    lock = self->lock;
    RtlEnterCriticalSection(lock);
    table = self->table;
    key = request->key;
    node = fn_82FFE098(table, key);
    if (node) {
        ++node->refs;
        if (node->data != 0) {
            RtlLeaveCriticalSection(lock);
            return 1;
        }
    } else {
        node = fn_82FFE740(table, key);
        if (node == 0) {
            RtlLeaveCriticalSection(lock);
            return 2;
        }
        node->key = key;
    }
    count = node->end - node->begin;
    out = 0;
    if (count != 0) {
        result = fn_82FF9F20(node, &out, &size, request->mode != 3);
        bytes = size;
        data = out;
    } else {
        alignment = request->mode == 3 ? 0x800 : 0x10;
        data = fn_82FA5100(lbl_832645A4, bytes, alignment);
        if (data != 0) {
            RtlLeaveCriticalSection(lock);
            result = fn_82FFA278(self, request, data);
            RtlEnterCriticalSection(lock);
        } else {
            result = 0x34;
            goto failed;
        }
    }
    if (result == 1) {
        node->size = bytes;
        node->data = data;
        RtlLeaveCriticalSection(lock);
        return result;
    }
    if (data) {
        fn_82FA52E0(lbl_832645A4, data);
    }
failed:
    if (fn_82FF9B18(node) == 0) {
        fn_82FFF2F0(table, key);
    }
    RtlLeaveCriticalSection(lock);
    return result;
}
