#include <stdio.h>
#include <stdlib.h>
static int cmp(const void *a,const void *b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
double mean(const int a[],int n){long long s=0;for(int i=0;i<n;i++)s+=a[i];return (double)s/n;}
double median(const int a[],int n){int *b=malloc((size_t)n*sizeof(int));if(!b){perror("malloc");exit(1);}for(int i=0;i<n;i++)b[i]=a[i];qsort(b,n,sizeof(int),cmp);double m=n%2?b[n/2]:((double)b[n/2-1]+b[n/2])/2;free(b);return m;}
void mode(const int a[],int n){int *b=malloc((size_t)n*sizeof(int));if(!b){perror("malloc");exit(1);}for(int i=0;i<n;i++)b[i]=a[i];qsort(b,n,sizeof(int),cmp);int max=0;for(int i=0;i<n;){int j=i+1;while(j<n&&b[j]==b[i])j++;if(j-i>max)max=j-i;i=j;}if(max==1){puts("Mode: No mode (all values occur once)");free(b);return;}printf("Mode: ");int first=1;for(int i=0;i<n;){int j=i+1;while(j<n&&b[j]==b[i])j++;if(j-i==max){printf("%s%d",first?"":", ",b[i]);first=0;}i=j;}puts("");free(b);}
int main(void){int n;printf("How many integers? ");if(scanf("%d",&n)!=1||n<=0||n>10000){fprintf(stderr,"Enter a count from 1 to 10000.\n");return 1;}int *a=malloc((size_t)n*sizeof(int));if(!a){perror("malloc");return 1;}printf("Enter %d integers: ",n);for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1){fprintf(stderr,"Invalid input.\n");free(a);return 1;}printf("Mean: %.2f\nMedian: %.2f\n",mean(a,n),median(a,n));mode(a,n);free(a);return 0;}
