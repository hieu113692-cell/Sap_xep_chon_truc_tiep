#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct{
	char hten[30];
	int msv;
	float d1, d2, d3;
}SV;
void nhap(SV a[], int n){
	for(int i = 0; i<n; i++){
		scanf("%s %d %f %f %f", a[i].hten, &a[i].msv, &a[i].d1, &a[i].d2, &a[i].d3);
	}
}
void in(SV a[], int n){
	for(int i = 0; i<n; i++){
		printf("%s %d %f %f %f\n", a[i].hten, a[i].msv, a[i].d1, a[i].d2, a[i].d3);
		}
}
void sxepchontt(SV a[], int n){
	int vtmin;
	SV temp;                                                                                                        
	for(int i=0; i<n-1; i++){
		vtmin = i;
		for(int j=i+1; j<n; j++){
			if(strcmp(a[j].hten, a[vtmin].hten)<0||(strcmp(a[j].hten, a[vtmin].hten)==0 && a[j].msv < a[vtmin].msv))
			vtmin =j;
		}if(vtmin != i){
			temp = a[i];
			a[i]= a[vtmin];
			a[vtmin] = temp;
		}
	}
}
int main(){
	SV a[100];
	int n;
	printf("nhap so sv: ");
	scanf("%d", &n);
	nhap(a, n);
	sxepchontt(a, n);
	in(a, n);
}
