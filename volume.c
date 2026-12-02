
#include <stdio.h>
#include <stdint.h>

int main(void)
{
int32_t intermediate = -50000;
if (intermediate > 32767)
{
intermediate = 32767;
}
else if (intermediate < -32768)
{
intermediate = -32768;
}
int16_t final = (int16_t) intermediate;
printf("%d", final);
return 0;
}
