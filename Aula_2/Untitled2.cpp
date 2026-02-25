#import <iostream>
#include <string.h>
int main(){
	string dias["domingo","segunda","terca","quarta","quinta","sexta","sabado"];
	int num;
	
	cout << "digite o numero do dia da semana";
	cin << num;
	if (num > 6) num = 1;
	if (num < 0) num = 7;
	cout << dias[num - 1]
}
