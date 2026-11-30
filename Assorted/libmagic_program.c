// Prints the mime type and encoding of a given file using libmagic. Use -lmagic to run

#include <stdio.h>
#include <magic.h>

int main(const int argc, const char *const *const argv)
{
    if (argc < 2)
    {
        fprintf(stderr, "Usage: %s [FILE]\n", argv[0]);
        return 1;
    }

    magic_t magic_handle = magic_open(MAGIC_MIME);
    if (!magic_handle)
    {
        perror("Couldn't create magic handle");
        return 1;
    }

    if (magic_load(magic_handle, NULL))
    {
        fprintf(stderr, "%s\n", magic_error(magic_handle));
        magic_close(magic_handle);
        return 1;
    }

    const char *file_description = magic_file(magic_handle, argv[1]);
    if (!file_description)
    {
        fprintf(stderr, "%s\n", magic_error(magic_handle));
        magic_close(magic_handle);
        return 1;
    }

    printf("\"%s\" has a mime type and encoding of \"%s\"\n", argv[1], file_description);

    magic_close(magic_handle);
}
