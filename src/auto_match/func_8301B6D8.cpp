struct Item_8301B6D8;

struct Vt_8301B6D8 {
    void (*dtor)(Item_8301B6D8 *, int);
};

struct Item_8301B6D8 {
    Vt_8301B6D8 *vt;
};

struct Vec_8301B6D8 {
    struct Iterator {
        Item_8301B6D8 **pItem;

        bool operator!=(const Iterator &other) const
        {
            return pItem != other.pItem;
        }

        Item_8301B6D8 *&operator*()
        {
            return *pItem;
        }
    };

    Item_8301B6D8 **m_begin;
    Item_8301B6D8 **m_end;
    Item_8301B6D8 **m_cap;

    Iterator End()
    {
        Iterator it = {m_end};
        return it;
    }

    unsigned int Length() const
    {
        return (unsigned int)(m_end - m_begin);
    }

    Iterator FindEx(Item_8301B6D8 *x)
    {
        Iterator it;
        for (it.pItem = m_begin; it.pItem != m_end; ++it.pItem) {
            if (*it.pItem == x) {
                break;
            }
        }
        return it;
    }

    Iterator EraseSwap(Iterator &in_rIter)
    {
        if (Length() > 1) {
            *in_rIter.pItem = *(m_end - 1);
        }
        --m_end;
        return in_rIter;
    }
};

struct Self_8301B6D8 {
    int pad;
    Vec_8301B6D8 vec;
};

extern "C" void fn_83029E70(Item_8301B6D8 *item);
extern "C" void fn_82FA5190(void *heap, void *p);
extern "C" void *lbl_831BC768;

extern "C" int fn_8301B6D8(Self_8301B6D8 *self, Item_8301B6D8 *x)
{
    int r = 0x24;
    Vec_8301B6D8::Iterator it = self->vec.FindEx(x);
    if (it != self->vec.End()) {
        Item_8301B6D8 *item = *it;
        self->vec.EraseSwap(it);
        fn_83029E70(item);
        void *heap = lbl_831BC768;
        if (item != 0) {
            item->vt->dtor(item, 0);
            fn_82FA5190(heap, item);
        }
        r = 1;
    }
    return r;
}
