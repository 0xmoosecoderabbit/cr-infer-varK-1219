int cr_infer_control_a(int flag) {
    int *p = 0;
    if (flag) {
        return *p;
    }
    return 0;
}
