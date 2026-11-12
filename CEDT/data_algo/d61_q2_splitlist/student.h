void splitList(list<T>& list1, list<T>& list2) {
    // Add your code here
    //std::cout << mSize << "\n";
    if(mSize == 0) return;

    int i, mid = (mSize + 1) / 2;
    node *ll1;
    for(i = 0, ll1 = mHeader; i < mid; i++, ll1 = ll1->next);

    node *sl2 = ll1->next;
    
    ((list1.mHeader)->prev)->next = mHeader->next;
    (mHeader->next)->prev = (list1.mHeader)->prev;

    (list1.mHeader)->prev = ll1;
    ll1->next = list1.mHeader;

    ((list2.mHeader)->prev)->next = sl2;
    sl2->prev = (list2.mHeader)->prev;

    (list2.mHeader)->prev = mHeader->prev;
    (mHeader->prev)->next = list2.mHeader;

    mHeader->next = mHeader;
    mHeader->prev = mHeader;

    list1.mSize += mid;
    list2.mSize += mSize - mid;
    mSize = 0;
}
