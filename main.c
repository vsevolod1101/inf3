void increment(int *x) {
    ++*x;
}

void decrement(int *x) {
    --*x;
}

int main(void) {
    int x = 1;
    increment(&x);
    decrement(&x);
    return 0;
}