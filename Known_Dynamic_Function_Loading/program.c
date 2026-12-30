#include <dlfcn.h>

int main()
{
    void *shared_handle;

    shared_handle = dlopen("./library_a.c.so", RTLD_LAZY | RTLD_GLOBAL | RTLD_NODELETE);
    ((void (*)()) dlsym(shared_handle, "library_function"))();
    dlclose(shared_handle);

    shared_handle = dlopen("./library_b.c.so", RTLD_LAZY | RTLD_GLOBAL | RTLD_NODELETE);
    ((void (*)()) dlsym(shared_handle, "library_function"))();
    dlclose(shared_handle);

    shared_handle = dlopen("./library_c.c.so", RTLD_LAZY | RTLD_GLOBAL | RTLD_NODELETE);
    ((void (*)()) dlsym(shared_handle, "library_function"))();
    dlclose(shared_handle);
}
