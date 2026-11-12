void replace(const T& x, list<T>& y) {
  //write your code here
  for(auto i = mHeader->next; i != mHeader; ) {
    if(i->data == x) {
      auto cur = i, next = i->next;

      auto prev = cur->prev;

      mSize--;
      for(auto j : y) {
        mSize++;
        
        // node(value, prev, next)
        node *tmp = new node(j, prev, next);
        prev->next = tmp;

        prev = tmp;
      }
      prev->next = next;
      next->prev = prev;

      i = i->next;
      delete cur;
    }
    else i = i->next;
  }
}
