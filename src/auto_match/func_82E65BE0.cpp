struct MediaBuffer_82E659E0;
struct LockedView_82E659E0;

struct ViewVtable_82E65BE0 {
    long (*queryInterface)(LockedView_82E659E0 *, const void *, void **);
    unsigned long (*addRef)(LockedView_82E659E0 *);
    unsigned long (*release)(LockedView_82E659E0 *);
};

struct LockedView_82E659E0 {
    ViewVtable_82E65BE0 *vtable;
};

extern "C" void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern "C" LockedView_82E659E0 *fn_82E659E0(void *storage, MediaBuffer_82E659E0 *buffer, unsigned int offset,
                                            long *result);
extern "C" const char lbl_82154D30[];

extern "C" long fn_82E65BE0(MediaBuffer_82E659E0 *buffer, unsigned int offset, void **object)
{
    long status = 0;
    long constructorStatus = 0;

    if (object == 0) {
        status = 0x80070057;
    } else {
        LockedView_82E659E0 *view;
        void *storage = fn_82E50BE8(0x18, 0, 0, 0, 0);
        if (storage != 0) {
            view = fn_82E659E0(storage, buffer, offset, &constructorStatus);
            status = constructorStatus;
        } else {
            view = 0;
        }
        if (view == 0) {
            status = 0x8007000e;
        } else {
            if (status >= 0) {
                status = view->vtable->queryInterface(view, lbl_82154D30, object);
            }
            view->vtable->release(view);
        }
    }
    return status;
}
