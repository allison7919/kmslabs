#include <stdio.h>
#include <stdlib.h>

static int resolve_engine(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 77) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", resolve_engine(77, 77));
    return 0;
}
