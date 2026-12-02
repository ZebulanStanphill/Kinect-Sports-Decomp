/* std::vector<T>::_Reserve (VC10 <vector>) built at /O1 /Og- (no global optimisation): size(),
   max_size(), _Xlen(), capacity(), _Grow_to() and reserve() stay calls. */
typedef struct Vector_82660140 Vector_82660140;

extern unsigned int fn_82660740(Vector_82660140 *self);
extern unsigned int fn_82660760(Vector_82660140 *self);
extern void fn_82660870(Vector_82660140 *self);
extern unsigned int fn_82660720(Vector_82660140 *self);
extern unsigned int fn_826607D0(Vector_82660140 *self, unsigned int count);
extern void fn_826605D8(Vector_82660140 *self, unsigned int count);

void fn_82660140(Vector_82660140 *self, unsigned int count)
{
    unsigned int size = fn_82660740(self);

    if (fn_82660760(self) - count < size)
        fn_82660870(self);
    else if ((size += count) <= fn_82660720(self))
        ;
    else
        fn_826605D8(self, fn_826607D0(self, size));
}
