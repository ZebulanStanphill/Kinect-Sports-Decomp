#include <vector>

struct Entry_82284B08 {
    char pad[0x430];
    unsigned int id;
    int state;
    int nextState;
    int pad43c;
};

struct Manager_82284B08 {
    char pad[0x148];
    std::vector<Entry_82284B08> stack;
};

extern "C" Manager_82284B08 *fn_82284738(void);
extern "C" void fn_82284D28(Manager_82284B08 *m);
extern "C" void fn_82279E08(Manager_82284B08 *m, float value);

extern "C" void fn_82284B08(unsigned int id, float value)
{
    Manager_82284B08 *m = fn_82284738();

    if (!m->stack.empty() && m->stack.back().id == id) {
        Entry_82284B08 &top = m->stack.back();
        if (top.state == 3 || top.nextState == 3)
            fn_82284D28(m);
        fn_82279E08(m, value);
    }
}
