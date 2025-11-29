#include <stdio.h>
#define DCA_IMPLENTATION
#include "dynamic_c_arrays.h"

int main() {
    struct dca_int *arr = dca_int_init(0);
    if (arr == NULL) {
        return 1;
    }

    for (size_t i = 0; i < 5000; i++) {
        int print = (i + 1 == arr->size);
        if (print) {
            printf("Pre-append \nsize: %zu\ncap: %zu\n", arr->count, arr->size);
        }

        dca_int_append(arr, i * 10);

        if (print) {
            printf("Post-append %d \nsize: %zu\ncap: %zu\n", arr->data[arr->count - 1], arr->count, arr->size);
        }
    }

    int narr[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    dca_int_realloc(arr, narr, sizeof(narr) / sizeof(narr[0]));

    printf("Size: %zu Count: %zu\n", arr->size, arr->count);
    for (size_t i = 0; i < arr->count; i++) {
        printf("%d\n", arr->data[i]);
    }

    return 0;
}
