#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;

int main(){
	srand(time(0));
	int numberToGuess=rand() % 100 + 1;
	int userguess;
	cout<<"selected number between 1 to 100"<<endl;
	do{
		cout<<"enter your guess";
		cin>>userguess;
		if(userguess > numberToGuess){
			cout<<"your guess is high\n"<<endl;
		}else if(userguess < numberToGuess){
			cout<<"your guess is low \n"<<endl;
		}else{
			cout<<"you guess correct number"<<numberToGuess<<endl;
		}
	}while(userguess != numberToGuess);
	return 0;
}
