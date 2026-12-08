/* Updates every live item of a manager: items whose Update reports completion move to the
   dead list with a three-frame grace count; dead items are deleted when the count runs out. */
struct ListNode_825D3468 {
    ListNode_825D3468 *prev;
    ListNode_825D3468 *next;

    void Unlink()
    {
        if (prev != 0) {
            prev->next = next;
        }
        if (next != 0) {
            next->prev = prev;
        }
        prev = 0;
        next = 0;
    }

    void InsertAfter(ListNode_825D3468 *head)
    {
        ListNode_825D3468 *first = head->next;
        head->next = this;
        prev = head;
        next = first;
        if (first != 0) {
            first->prev = this;
        }
    }
};

struct ItemBase_825D3468 {
    virtual void Destroy(int flags);
    virtual int Update(float dt, int index);
    int pad4[3];
};

struct Item_825D3468 : ItemBase_825D3468, ListNode_825D3468 {
    int pad18[8];
    int bucket; /* 0x38 */
    int pad3c[2];
    int deathCount;           /* 0x44 */
    unsigned char updated[4]; /* 0x48 */
};

struct Manager_825D3468 {
    ListNode_825D3468 buckets[0x24]; /* 0x000 */
    ListNode_825D3468 pending;       /* 0x120 */
    ListNode_825D3468 dead;          /* 0x128 */
};

extern "C" void fn_825D3468(Manager_825D3468 *self, float dt, int index)
{
    ListNode_825D3468 *node;
    Item_825D3468 *item;
    int i;

    node = self->dead.next;
    while (node != 0) {
        int expired;

        item = static_cast<Item_825D3468 *>(node);
        if (item->deathCount > 0) {
            if (item->deathCount == 1) {
                expired = 1;
            } else {
                item->deathCount--;
                expired = 0;
            }
        } else {
            expired = 0;
        }
        node = node->next;
        if (expired) {
            item->Destroy(1);
        }
    }

    for (i = 0; i < 0x24; i++) {
        node = self->buckets[i].next;
        while (node != 0) {
            item = static_cast<Item_825D3468 *>(node);
            int done = item->Update(dt, index);
            item->updated[index] = 1;
            node = node->next;
            if (done) {
                item->Unlink();
                item->InsertAfter(&self->dead);
                item->deathCount = 3;
            }
        }
    }

    node = self->pending.next;
    while (node != 0) {
        item = static_cast<Item_825D3468 *>(node);
        int done = item->Update(dt, index);
        item->updated[index] = 1;
        node = node->next;
        if (done) {
            item->Unlink();
            item->InsertAfter(&self->dead);
            item->deathCount = 3;
        } else {
            int bucket = item->bucket;
            item->Unlink();
            item->InsertAfter(&self->buckets[bucket]);
        }
    }
}
