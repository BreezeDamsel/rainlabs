#include <stdio.h>
#include <stdlib.h>

static int dispatch_engine(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 67) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", dispatch_engine(67, 67));
    return 0;
}
