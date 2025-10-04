//  THIS CODE WRITTEN BY ARFIAN RAFI PRADANA for P4 assistant assignment.
// THE EXPLANATION ABOUT ALGORITHM IS CONTAIN IN alg.pdf file.

#include <stdio.h>
typedef struct
{
    float x;
    float y;
    float r;
}  Hitbox;


void check(Hitbox h1, Hitbox h2, int *s){
    float k;
    k=(h1.x-h2.x)*(h1.x-h2.x) + (h1.y-h2.y)*(h1.y-h2.y);
    if(k>(h1.r+h2.r)*(h1.r+h2.r)){
        *s = 0;
    }else{
        *s = 1;
    }
}


void go(){
    Hitbox h1,h2;
    printf("Masukkan data hitbox 1 (x y r): ");
    scanf("%f %f %f", &h1.x, &h1.y, &h1.r);

    printf("Masukkan data hitbox 2 (x y r): ");
    scanf("%f %f %f", &h2.x, &h2.y, &h2.r);

    int s;
    check(h1,h2,&s);
    if(s==1) printf("HIT\n");
    else printf("DIDn't HIT\n");
}

int main(){
    // int n; //for mutiple test
    // scanf("%d",&n);
    //     for(int i=0;i<n;i++){
    //         go();
    //     }

    go();
    
    return 0;
}