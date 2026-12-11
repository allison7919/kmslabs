#include <stdio.h>
#include <stdlib.h>

static int load_worker(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 83) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", load_worker(83, 83));
    return 0;
}
