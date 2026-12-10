void bubble_sort(int n, int a[n]) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
        }
    }
}

int main(void) {
    int a[] = {4, 0};
    int n = sizeof(a) / sizeof(a[0]);
    bubble_sort(n, a);
    return 0;
}

