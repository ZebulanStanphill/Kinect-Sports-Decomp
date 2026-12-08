typedef struct Request_82FFC9A0 {
    unsigned int values[9];
} Request_82FFC9A0;

typedef struct Object_82FFC9A0 {
    char unknown[0x48];
    unsigned char flags;
} Object_82FFC9A0;

extern int fn_82FFC4C8(void *, Request_82FFC9A0, Object_82FFC9A0 **, int, unsigned char);
extern void fn_8302B580(void *, unsigned int, Object_82FFC9A0 *);
extern void fn_82FF9FA8(Object_82FFC9A0 *);
extern void fn_82FFBCA8(Object_82FFC9A0 *, int);
extern void fn_8300EE60(void *, unsigned int, unsigned int, int, unsigned int, unsigned int);

int fn_82FFC9A0(char *self, const Request_82FFC9A0 *request)
{
    Object_82FFC9A0 *object = 0;
    int status = 1;
    int result = fn_82FFC4C8(self, *request, &object, 0, 0);
    unsigned int value;
    unsigned int extra;
    if (result == 0x45) {
        result = 1;
        status = 0x45;
    } else if (result == 1) {
        Object_82FFC9A0 *created = object;
        created->flags |= 0x80;
        fn_8302B580(self + 0x39c, request->values[4], created);
    } else {
        Object_82FFC9A0 *failed = object;
        if (failed) {
            fn_82FF9FA8(failed);
            fn_82FFBCA8(failed, 1);
        }
        status = result;
    }
    extra = -1;
    value = 0;
    switch (request->values[0]) {
    case 0:
    case 1:
        extra = request->values[5];
    case 6:
    case 7:
        value = request->values[4];
        break;
    case 4:
        break;
    default:
        if (request->values[4] == 1) {
            value = request->values[5];
        } else {
            value = 0;
        }
        break;
    }
    fn_8300EE60(self + 0x4a4, request->values[1], value, status, extra, request->values[2]);
    return result;
}
