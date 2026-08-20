#define SIZE 10
int a[SIZE];
int main()
{
#if SIZE >= 10 
    printf("large");
#else 
    printf("small");
#endif
}