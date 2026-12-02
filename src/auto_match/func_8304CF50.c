typedef void (*VFunc_8304CF50)();

typedef struct Node_8304CF50 {
    VFunc_8304CF50 *vt;
} Node_8304CF50;

typedef struct Link_8304CF50 {
    struct Link_8304CF50 *next;
    unsigned int id;
} Link_8304CF50;

typedef struct ParamObj_8304CF50 {
    unsigned int pad00;
    Link_8304CF50 **head;
} ParamObj_8304CF50;

typedef struct Event_8304CF50 {
    char pad00[0x34];
    ParamObj_8304CF50 *obj;
} Event_8304CF50;

typedef struct Action_8304CF50 {
    VFunc_8304CF50 *vt;
    unsigned int pad04[3];
    unsigned int targetId;
    unsigned int actionType;
} Action_8304CF50;

typedef struct MapItem_8304CF50 {
    unsigned int pad00;
    void *listPtr;
} MapItem_8304CF50;

typedef struct MapNode_8304CF50 {
    struct MapNode_8304CF50 *next;
    unsigned int key;
    MapItem_8304CF50 *item;
} MapNode_8304CF50;

typedef struct MapIter_8304CF50 {
    MapNode_8304CF50 **table;
    unsigned int bucket;
    MapNode_8304CF50 *node;
} MapIter_8304CF50;

extern char *lbl_832642E0;
extern char *lbl_832642EC;

extern Node_8304CF50 *fn_82FAB9C0(void *map, unsigned int id);
extern void fn_83016C90(MapIter_8304CF50 *iter, void *map);
extern void fn_8301A448(MapIter_8304CF50 *iter);
extern void fn_8304CD90(Action_8304CF50 *action, void *list);
extern void fn_8304CE70(Action_8304CF50 *action, void *list);

static __forceinline void AdvanceIter(MapIter_8304CF50 *it)
{
    it->node = it->node->next;
    while (it->node == 0) {
        if (++it->bucket >= 0xc1) {
            return;
        }
        it->node = it->table[it->bucket];
    }
}

int fn_8304CF50(Action_8304CF50 *action, Event_8304CF50 *evt)
{
    Node_8304CF50 *node;
    Link_8304CF50 **head;
    Link_8304CF50 *link;
    MapIter_8304CF50 iter;

    switch ((int)(action->actionType >> 8)) {
    case 0x6011:
    case 0x8011:
    case 0xa011:
    case 0xc011:
    case 0xe011:
        node = fn_82FAB9C0(lbl_832642E0 + 4, action->targetId);
        if (node != 0) {
            action->vt[13](action, node, evt->obj);
            node->vt[2](node);
        }
        break;

    case 0x6010:
    case 0x8010:
    case 0xa010:
    case 0xc010:
    case 0xe010:
        node = fn_82FAB9C0(lbl_832642E0 + 4, action->targetId);
        if (node != 0) {
            action->vt[14](action, node);
            node->vt[2](node);
        }
        break;

    case 0x7011:
    case 0x9011:
    case 0xb011:
    case 0xd011:
    case 0xf011:
        node = fn_82FAB9C0(lbl_832642E0 + 4, action->targetId);
        if (node != 0) {
            action->vt[15](action, node, evt->obj);
            node->vt[2](node);
        }
        break;

    case 0x7010:
    case 0x9010:
    case 0xb010:
    case 0xd010:
    case 0xf010:
        node = fn_82FAB9C0(lbl_832642E0 + 4, action->targetId);
        if (node != 0) {
            action->vt[16](action, node);
            node->vt[2](node);
        }
        break;

    case 0x7020:
    case 0x9020:
    case 0xb020:
    case 0xd020:
    case 0xf020: {
        fn_8304CD90(action, lbl_832642EC + 4);
        fn_83016C90(&iter, lbl_832642EC + 0x24);
        if (iter.node != 0) {
            MapIter_8304CF50 it = iter;
            do {
                fn_8304CD90(action, it.node->item->listPtr);
                AdvanceIter(&it);
            } while (it.node != 0);
        }
        break;
    }

    case 0x7040:
    case 0x9040:
    case 0xb040:
    case 0xd040:
    case 0xf040:
        fn_8304CE70(action, lbl_832642EC + 4);
        fn_83016C90(&iter, lbl_832642EC + 0x24);
        while (iter.node != 0) {
            fn_8304CE70(action, iter.node->item->listPtr);
            fn_8301A448(&iter);
        }
        break;

    case 0x7021:
    case 0x9021:
    case 0xb021:
    case 0xd021:
    case 0xf021:
        head = evt->obj->head;
        if (head != 0) {
            for (link = *head; link != 0; link = link->next) {
                node = fn_82FAB9C0(lbl_832642E0 + 4, link->id);
                if (node != 0) {
                    action->vt[15](action, node, evt->obj);
                    node->vt[2](node);
                }
            }
        }
        break;

    case 0x7041:
    case 0x9041:
    case 0xb041:
    case 0xd041:
    case 0xf041:
        head = evt->obj->head;
        if (head != 0) {
            for (link = *head; link != 0; link = link->next) {
                node = fn_82FAB9C0(lbl_832642E0 + 4, link->id);
                if (node != 0) {
                    action->vt[18](action, node, evt->obj);
                    node->vt[2](node);
                }
            }
        }
        break;
    }

    return 1;
}
