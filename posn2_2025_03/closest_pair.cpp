double closest(int start, int end) {
    int mid = (end-start) / 2;
    if(n <= 3) {
        double d = MAX_INT;
        for(int i = start; i < end - 1; i++) {
            for(int j = i + 1; j < end; j++) {
                d = min(d, dist(arr[i], arr[j]));
            }
        }
        return d;
    }
    double d = min(closest(start, mid), closest(mid, end));
    vector<pii> vec;
    for(int i = start; i < end; i++) {
        if(abs(arr[i].f-arr[mid].f) < d) vec.push_back(arr[i]);
    }
    sort(vec.begin(), vec.end(), cmpY);
    int len = vec.size();
    for(int i = 0; i + 1 < len; i++) {
        for(int j = i + 1; j < len; j++) {
            if(d >= dist(vec[i], vec[j])) {
                d = dist...;
            }
            else break;
        }
    }
    return d;
}