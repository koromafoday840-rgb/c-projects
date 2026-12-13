#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
int16_t samples[10];
int main(int argc, char *argv[])
{
if (argc < 2)
{
printf("Invalid input");
return 1;
}
else if(argc > 11)
{
printf("The maximum number of input is 10");
return 2;
}
for (int i = 0; i < argc - 1; i++)
{
  samples[i] = atoi(argv[i + 1]);
}
int total2 = sizeof(samples) * 2;
int sample_positions = sizeof(samples);
for (int i = 0; i < argc; i++)
{
printf("%d\n", sample_positions);
}
printf("%d\n", total2);

}

