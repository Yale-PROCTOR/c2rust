#define SAMPLE(x) __extension__ ({ \
    extern int sample(value_t, ...); \
    sample(x); \
})

int sample_twice(int sample) {
    typedef int value_t;
    return SAMPLE(1) + SAMPLE(2) + sample;
}

int sample_again(int x) {
    int sample(int, ...);
    return sample(x);
}
