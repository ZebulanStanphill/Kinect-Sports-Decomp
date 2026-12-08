// Counts matching records with a recent nonzero system clock timestamp.
struct Clock_82882028 {
    virtual void vf00(); virtual void vf04(); virtual float vf08();
    virtual unsigned __int64 vf0C();
};
extern "C" Clock_82882028 *fn_825089A0();
struct Node_82882028 { Node_82882028 *next; int pad[3]; void *value; };
struct Map_82882028 { int pad; Node_82882028 *head; };
struct Result_82882028 { int pad[6]; unsigned __int64 time; };
struct Owner_82882028 { int pad[4]; Map_82882028 map; };
extern "C" {
extern Map_82882028 lbl_83212A00;
void fn_8289F160(Node_82882028 **, Map_82882028 *, int *);
Result_82882028 **fn_8288E040(Result_82882028 **, Map_82882028 *, int *);
void fn_828EA790(Node_82882028 **);
}
extern "C" int fn_82882028(int key) {
    int count=0;
    if (key>=0) {
        struct { union { int key; Node_82882028 *node; } first, second; Result_82882028 *found; } slots;
        slots.first.key=key;
        fn_8289F160(&slots.second.node, &lbl_83212A00, &slots.first.key);
        if (slots.second.node != lbl_83212A00.head) {
            unsigned __int64 now=fn_825089A0()->vf0C();
            Node_82882028 *head=lbl_83212A00.head;
            for (slots.first.node=head->next; slots.first.node!=head; fn_828EA790(&slots.first.node)) {
                Owner_82882028 *owner=(Owner_82882028 *)slots.first.node->value;
                if (owner) {
                    slots.second.key=key;
                    Result_82882028 **where=fn_8288E040(&slots.found,&owner->map,&slots.second.key);
                    if ((void *)*where!=owner->map.head) {
                        unsigned __int64 t=(*where)->time;
                        if (t>0 && now>t && now-t<5000) ++count;
                    }
                }
            }
        }
    }
    return count;
}
