int find_even_index(const int *values, int length) {
    int left = 0;
    int right = 0;

    int sum = 0;
    for(int i = 1; i < length; i++) sum += values[i];

    right = sum;
    if(right == left) return 0;

    for(int i = 1; i < length ; i++){
        left += values[i - 1];
        right -= values[i];
        if(left == right) return i;
    }
    return -1;
}