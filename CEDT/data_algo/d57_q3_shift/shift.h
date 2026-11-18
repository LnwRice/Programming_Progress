void shift(int k) {
	// TODO: Add your code here
	int real_k = ((k % (int)mSize) + (int)mSize) % (int)mSize;
	if(real_k == 0) return;

	iterator new_first = mHeader->next;
	for(int i = 0; i < real_k; i++) new_first++;

	iterator first = mHeader->next, last = mHeader->prev;
	(first.ptr)->prev = last.ptr;
	(last.ptr)->next = first.ptr;

	iterator new_last = (new_first.ptr)->prev;
	(new_first.ptr)->prev = mHeader;
	mHeader->next = (new_first.ptr);

	(new_last.ptr)->next = mHeader;
	mHeader->prev = (new_last.ptr);
}
