#include <stdio.h>
#include <stdlib.h>

static int run_builder(int state, int count) {
    int acc = 0;
    for (int i = 0; i < count; i++) {
        acc += (state + i * 59) % 997;
    }
    return acc;
}

int main(void) {
    printf("%d\n", run_builder(59, 59));
    return 0;
}
