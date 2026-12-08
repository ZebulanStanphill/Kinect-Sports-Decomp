struct Vec2 {
    float x, y;
};

struct Mat23 {
    float m[6];
    void TransformPoint(Vec2 &out, const Vec2 &in) const;
};

struct Value_82721190 {
    unsigned char type; /* 0x0 */
};

struct Entry_82721190 {
    int pad0[5];
    float x; /* 0x14 */
    float y; /* 0x18 */
    int pad1c[2];
};

struct VT_82721190 {
    int pad[0xd0 / 4];
    unsigned int (*count)(void *self); /* 0xd0 */
};

struct Manager_82721190 {
    VT_82721190 *vt;
    int pad4[0x68 / 4 - 1];
    void *character; /* 0x68 */
    int pad6c[(0x944 - 0x6c) / 4];
    Entry_82721190 entries[4]; /* 0x944 */
};

struct Args_82721190 {
    int pad0;
    unsigned char *result; /* 0x04 */
    int pad8[4];
    int movie; /* 0x18 */
    int count; /* 0x1c */
};

extern "C" void fn_826959C8(void *value);
extern "C" void *fn_826A7398(int movie);
extern "C" Value_82721190 *fn_826957D0(Args_82721190 *self, int index);
extern "C" double fn_826972E0(Value_82721190 *value, int movie);
extern "C" int fn_82695608(Value_82721190 *value, int movie);
extern "C" void fn_8268CC00(Mat23 *m);
extern "C" void fn_8269A240(void *character, Mat23 *m);
extern "C" void *fn_826F97E8(Manager_82721190 *manager, Vec2 *point, int target, int flags);
extern "C" void fn_82696480(void *out, void *object);

extern "C" void fn_82721190(Args_82721190 *args)
{
    unsigned char *result = args->result;
    Manager_82721190 *manager;
    int target;
    unsigned int index;
    Entry_82721190 *entry;
    Vec2 point;
    Vec2 local;
    Mat23 matrix;

    fn_826959C8(result);
    *result = 0;
    manager = (Manager_82721190 *)fn_826A7398(args->movie);
    target = 1;
    index = 0;
    if (args->count >= 1) {
        if (fn_826957D0(args, 0)->type == 2) {
            int movie = args->movie;
            target = fn_82695608(fn_826957D0(args, 0), movie);
            if (args->count >= 2) {
                movie = args->movie;
                index = (int)fn_826972E0(fn_826957D0(args, 1), movie);
            }
        } else if (args->count == 1) {
            int movie = args->movie;
            index = (int)fn_826972E0(fn_826957D0(args, 0), movie);
        } else if (args->count >= 2) {
            int movie;
            double x;
            double y;
            void *character;
            if (args->count >= 3) {
                movie = args->movie;
                target = fn_82695608(fn_826957D0(args, 2), movie);
            }
            movie = args->movie;
            x = fn_826972E0(fn_826957D0(args, 0), movie);
            movie = args->movie;
            y = fn_826972E0(fn_826957D0(args, 1), movie);
            character = manager->character;
            if (character == 0) {
                return;
            }
            fn_8268CC00(&matrix);
            fn_8269A240(character, &matrix);
            local.x = (float)(x * 20.0);
            local.y = (float)(y * 20.0);
            matrix.TransformPoint(point, local);
            goto hit;
        }
    }
    if (index >= manager->vt->count(manager)) {
        return;
    }
    if (index >= 4) {
        entry = 0;
    } else {
        entry = &manager->entries[index];
    }
    point.x = entry->x;
    point.y = entry->y;
hit:
    {
        void *object = fn_826F97E8(manager, &point, target, 0);
        if (object != 0) {
            fn_82696480(args->result, object);
        }
    }
}
