#ifndef DCA_H 
#define DCA_H 
#include <stdint.h>
#include <stdlib.h>

struct dca_int{
    int *data;
    size_t count;
    size_t size;
};
struct dca_int *dca_int_init(size_t count);
int dca_int_append(struct dca_int *arr, int val);
int dca_int_realloc(struct dca_int *arr, int *narr, size_t len);
int dca_int_free(struct dca_int *arr);

struct dca_uint{
    uint32_t *data;
    size_t count;
    size_t size;
};
struct dca_uint *dca_uint_init(size_t count);
int dca_uint_append(struct dca_uint *arr, uint32_t val);
int dca_uint_realloc(struct dca_int *arr, uint32_t *narr, size_t len);
int dca_uint_free(struct dca_uint *arr);

#endif

#ifdef DCA_IMPLENTATION

#include <string.h>
#include <stdlib.h>

#ifndef DCA_INITIAL_CAPACITY
#define DCA_INITIAL_CAPACITY 128
#endif

#ifndef DCA_INCREMENT
#define DCA_INCREMENT 128
#endif

struct dca_int *dca_int_init(size_t count)
{
    struct dca_int *arr = malloc(sizeof(struct dca_int));

    if (arr == NULL)
        return NULL;

    size_t capacity = DCA_INITIAL_CAPACITY;
    if (count)
        capacity = count;
    
    arr->data = malloc(sizeof(int) * capacity);
    if (arr->data == NULL) {
        free(arr);
        return NULL;
    }

    arr->size = DCA_INITIAL_CAPACITY;
    arr->count = 0;

    return arr;
}

int dca_int_append(struct dca_int *arr, int val)
{
    if (arr == NULL)
        return 1;

    if (arr->count + 1 == arr->size) {
        size_t ns = (arr->size + DCA_INCREMENT);
        int *n_data = realloc(arr->data, sizeof(int) * ns);

        if (n_data == NULL)
            return 1;

        arr->data = n_data;
        arr->size = ns;
    }

    arr->data[arr->count++] = val;

    return 0;
}

// Pass NULL to new array to not copy
int dca_int_realloc(struct dca_int *arr, int *narr, size_t count)
{
    if (narr == NULL)
        return 1;

    int ns = (DCA_INCREMENT + count);
    int *np = realloc(arr->data, sizeof(int) * ns);
    if (np == NULL)
        return 1;

    arr->data = np;
    if (narr != NULL)
        memcpy(arr->data, narr, count * sizeof(int));

    arr->size = ns;
    arr->count = count;

    return 0;
}

int dca_int_free(struct dca_int *arr)
{

    if (arr->data != NULL)
        free(arr->data);
    if (arr != NULL)
        free(arr);

    return 0;
}

struct dca_uint *dca_uint_init(size_t count)
{
    struct dca_uint *arr = malloc(sizeof(struct dca_uint));

    if (arr == NULL)
        return NULL;

    size_t capacity = DCA_INITIAL_CAPACITY;
    if (count)
        capacity = count;
    
    arr->data = malloc(sizeof(uint32_t) * capacity);
    if (arr->data == NULL) {
        free(arr);
        return NULL;
    }

    arr->size = DCA_INITIAL_CAPACITY;
    arr->count = 0;

    return arr;
}

int dca_uint_append(struct dca_uint *arr, uint32_t val)
{
    if (arr == NULL)
        return 1;

    if (arr->count + 1 == arr->size) {
        size_t ns = (arr->size + DCA_INCREMENT);
        uint32_t *n_data = realloc(arr->data, sizeof(uint32_t) * ns);

        if (n_data == NULL)
            return 1;

        arr->data = n_data;
        arr->size = ns;
    }

    arr->data[arr->count++] = val;

    return 0;
}

// Pass NULL to new array to not copy
int dca_uint_realloc(struct dca_int *arr, uint32_t *narr, size_t count)
{
    if (narr == NULL)
        return 1;

    int ns = (DCA_INCREMENT + count);
    int *np = realloc(arr->data, sizeof(uint32_t) * ns);
    if (np == NULL)
        return 1;

    arr->data = np;
    arr->size = ns;

    if (narr != NULL)
        memcpy(arr->data, narr, count * sizeof(uint32_t));

    arr->size = ns;
    arr->count = count;

    return 0;
}

int dca_uint_free(struct dca_uint *arr)
{
    if (arr->data != NULL)
        free(arr->data);

    if (arr != NULL)
        free(arr);

    return 0;
}

#endif
