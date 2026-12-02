/* std::vector<T>::_Grow_to (VC10 <vector>) built at /O1 /Og- (no global optimisation): capacity()
   and max_size() stay calls. */
typedef struct Vector_826607D0 Vector_826607D0;

extern unsigned int fn_82660720(Vector_826607D0 *self);
extern unsigned int fn_82660760(Vector_826607D0 *self);

unsigned int fn_826607D0(Vector_826607D0 *self, unsigned int count)
{
    unsigned int capacity = fn_82660720(self);

    capacity = fn_82660760(self) - capacity / 2 < capacity ? 0 : capacity + capacity / 2;
    if (capacity < count)
        capacity = count;
    return capacity;
}
