#include<iostream>
#include<cstdlib>
#include<ctime>
#include<fstream>
#include<string>
#include<vector>

using namespace std;


void print_flag() {
    string flag = "ovb{REDACTED}";
    cout<<flag<<endl;
}

int main(){
    srand(time(0)%100);

    int random_numbers[10];

    int n = 10;

    for(int i=0;i<n;i++){
        random_numbers[i] = (rand()%1000) + 1;
    }

    int guess_num = 20;
    int index = 0;

    cout<< "RNG Never Random"<<endl;
    cout<< "Guess 10 random numbers in 20 tries!"<<endl;
    cout<< "Range: 1 - 1000"<<endl;

    while(guess_num > 0 && index < 10){

        int x;

        cout<< "\nGuess #" << (21 - guess_num)<<endl;
        cout<< "Guess number " << (index + 1) << ": ";

        cin >> x;

        if (x > random_numbers[index]) {
            cout<< "Your guessed number is higher than the "<< (index + 1)<< "-th random number"<<endl;
        }
        else if (x < random_numbers[index]) {
            cout<< "Your guessed number is lower than the "<< (index + 1)<< "-th random number"<<endl;
        }
        else {
            cout<< "You guessed "<< (index + 1)<< "-th random number correct"<<endl;
            index++;
        }

        guess_num -= 1;
    }

    if(index == 10){
        print_flag();
    }else{
        cout<<"Game Over!!!"<<endl;
    }
    
    return 0;
}