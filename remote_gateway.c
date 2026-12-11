#include <stdio.h>
#include <stdlib.h>

static int decode_context(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 40) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", decode_context(40, 40));
    return 0;
}
