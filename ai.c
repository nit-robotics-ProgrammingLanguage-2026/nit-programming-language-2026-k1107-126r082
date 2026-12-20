
#include <stdio.h>

int main(void)
{
    signed char buffer[1024];
    int position;
    size_t length;

    FILE *stream = fopen("sample.bin", "rb");
    if (!stream)
    {
        puts("NG");
        return 0;
    }

    length = fread(buffer, 1, 1024, stream);
    fclose(stream);

    if (scanf("%d", &position) != 1)
        return 0;

    if (position < 0 || (size_t)position >= length)
    {
        puts("NG");
        return 0;
    }

    unsigned int result = (unsigned int)(int)buffer[position];
    printf("%02x\n", result);

    return 0;
}
