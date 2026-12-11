/* Experiment 24: File Handling: Sum Numbers from Input File */
#include <stdio.h>
int main(void) {
    FILE *in=fopen("input.txt","r");
    if(in==NULL){ printf("Could not open input.txt. Create it and add numbers separated by spaces or new lines.\n"); return 1; }
    double value,sum=0; int count=0;
    while(fscanf(in,"%lf",&value)==1){ sum+=value; count++; }
    fclose(in);
    FILE *out=fopen("output.txt","w");
    if(out==NULL){ printf("Could not create output.txt.\n"); return 1; }
    fprintf(out,"Count = %d\nSum = %.2f\n",count,sum); fclose(out);
    printf("Count = %d\nSum = %.2f\nResult written to output.txt\n",count,sum); return 0;
}
