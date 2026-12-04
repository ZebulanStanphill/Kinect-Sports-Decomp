// Registers one wait handler with every object of a list; when one object refuses, the
// handlers already added are removed again (in reverse order) and the call fails.
struct Waitable_8267ED80;
struct WaitableList_8267ED80;

typedef void (*WaitHandler_8267ED80)(void *data);

extern "C" bool fn_8267EAB8(Waitable_8267ED80 *object, WaitHandler_8267ED80 handler, void *data);
extern "C" void fn_8267EBA0(Waitable_8267ED80 *object, WaitHandler_8267ED80 handler, void *data);

struct WaitableList_8267ED80 {
    Waitable_8267ED80 **objects;
    unsigned int count;

    bool AddWaitHandlers(WaitHandler_8267ED80 handler);
};

bool WaitableList_8267ED80::AddWaitHandlers(WaitHandler_8267ED80 handler)
{
    for (unsigned int i = 0; i < count; i++) {
        if (!fn_8267EAB8(objects[i], handler, this)) {
            while (i != 0) {
                i--;
                fn_8267EBA0(objects[i], handler, this);
            }
            return false;
        }
    }
    return true;
}
