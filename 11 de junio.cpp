#include<conio.h>
#include<iostream>
using namespace std;
int main(){
	int i,j,aux,min;
	int vector[]={44,55,33,111,222};
	for(i=0;i<5;i++){
		min=i;
		for(j=i+1;j<5;j++){
			if(vector[j]<vector[min]){
				min=j;
			}
		}
		aux=vector[i];
		vector[i]=vector[min];
		vector[min]=aux;
	}
	for(i=0;i<5;i++){
		cout<<vector[i]<<" ";
	}
	getch();
	return 0;
}
