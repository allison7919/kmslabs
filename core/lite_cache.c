#include <stdio.h>
#include <stdlib.h>

static int parse_buffer(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 3) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", parse_buffer(3, 3));
    return 0;
}
