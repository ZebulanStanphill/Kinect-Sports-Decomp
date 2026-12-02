typedef void (*VFunc_8303BCB0)();

typedef struct Node_8303BCB0 {
    VFunc_8303BCB0 *vt;
    unsigned int pad04[2];
    unsigned int id; /* 0x0c */
} Node_8303BCB0;

typedef struct Link_8303BCB0 {
    struct Link_8303BCB0 *next;
    unsigned int id;
} Link_8303BCB0;

typedef struct ParamObj_8303BCB0 {
    unsigned int pad00;
    Link_8303BCB0 **head;
} ParamObj_8303BCB0;

typedef struct Event_8303BCB0 {
    char pad00[0x34];
    ParamObj_8303BCB0 *obj;
} Event_8303BCB0;

typedef struct Action_8303BCB0 {
    VFunc_8303BCB0 *vt;
    unsigned int pad04[3];
    unsigned int targetId;     /* 0x10 */
    unsigned int actionType;   /* 0x14 */
    unsigned int pad18;        /* 0x18 */
    unsigned int *exceptBegin; /* 0x1c */
    unsigned int *exceptEnd;   /* 0x20 */
    unsigned int pad24;        /* 0x24 */
    unsigned char flag28;      /* 0x28 */
    unsigned char pad29[3];
    unsigned int param2c; /* 0x2c */
} Action_8303BCB0;

typedef struct MapItem_8303BCB0 {
    unsigned int pad00;
    void *listPtr;
} MapItem_8303BCB0;

typedef struct MapNode_8303BCB0 {
    struct MapNode_8303BCB0 *next;
    unsigned int key;
    MapItem_8303BCB0 *item;
} MapNode_8303BCB0;

typedef struct MapIter_8303BCB0 {
    MapNode_8303BCB0 **table;
    unsigned int bucket;
    MapNode_8303BCB0 *node;
} MapIter_8303BCB0;

extern char *lbl_832642E0;
extern char *lbl_832642EC;

extern Node_8303BCB0 *fn_82FAB9C0(void *map, unsigned int id);
extern void fn_83004F10(Node_8303BCB0 *node, unsigned int a, unsigned int b, ParamObj_8303BCB0 *obj,
                        int flag);
extern void fn_83004FC0(Node_8303BCB0 *node, unsigned int param, ParamObj_8303BCB0 *obj);
extern void fn_83016C90(MapIter_8303BCB0 *iter, void *map);
extern void fn_8301A448(MapIter_8303BCB0 *iter);
extern void fn_8303BB18(Action_8303BCB0 *action, void *list);
extern void fn_8303BBF0(Action_8303BCB0 *action, void *list);

int fn_8303BCB0(Action_8303BCB0 *action, Event_8303BCB0 *evt)
{
    ParamObj_8303BCB0 *obj = evt->obj;
    Node_8303BCB0 *node;
    Link_8303BCB0 **head;
    Link_8303BCB0 *link;
    MapIter_8303BCB0 iter;

    switch ((int)(action->actionType >> 8)) {
    case 0x70010:
    case 0x70011:
        node = fn_82FAB9C0(lbl_832642E0 + 4, action->targetId);
        if (node != 0) {
            fn_83004F10(node, action->flag28 != 0 ? action->param2c : 0, action->param2c, obj, 0);
            node->vt[2](node);
        }
        break;

    case 0x80010:
    case 0x80011:
        node = fn_82FAB9C0(lbl_832642E0 + 4, action->targetId);
        if (node != 0) {
            fn_83004FC0(node, action->param2c, obj);
            node->vt[2](node);
        }
        break;

    case 0x80020:
        fn_8303BB18(action, lbl_832642EC + 4);
        fn_83016C90(&iter, lbl_832642EC + 0x24);
        while (iter.node != 0) {
            fn_8303BB18(action, iter.node->item->listPtr);
            fn_8301A448(&iter);
        }
        break;

    case 0x80021:
        head = obj->head;
        if (head != 0) {
            for (link = *head; link != 0; link = link->next) {
                node = fn_82FAB9C0(lbl_832642E0 + 4, link->id);
                if (node != 0) {
                    fn_83004FC0(node, action->param2c, obj);
                    node->vt[2](node);
                }
            }
        }
        break;

    case 0x80040:
        fn_8303BBF0(action, lbl_832642EC + 4);
        fn_83016C90(&iter, lbl_832642EC + 0x24);
        while (iter.node != 0) {
            fn_8303BBF0(action, iter.node->item->listPtr);
            fn_8301A448(&iter);
        }
        break;

    case 0x80041:
        head = obj->head;
        if (head != 0) {
            for (link = *head; link != 0; link = link->next) {
                node = fn_82FAB9C0(lbl_832642E0 + 4, link->id);
                if (node != 0) {
                    unsigned int *it = action->exceptBegin;
                    unsigned char found = 0;
                    for (; it != action->exceptEnd; ++it) {
                        if (*it == node->id) {
                            found = 1;
                            break;
                        }
                    }
                    if (!found) {
                        fn_83004FC0(node, action->param2c, 0);
                    }
                    node->vt[2](node);
                }
            }
        }
        break;
    }

    return 1;
}
