#include <iostream>

using namespace std;

int main()
{

    int i=1;


    while(i<=10)
    {

        cout <<i<<" ";

        i++;


    }

    int num ;
    int sum =0;
    cin>> num;
    while (num !=0){

        sum +=num;
        cin>>num ;

    }
    cout<<"sum = "<<sum <<endl;


    int x=10;
    while(i>=1){

        cout <<i<<" ";
        i--;
    }

    int secretnum;
    int guess;
    cin>>guess;
    while (guess !=secretnum){

        cout<<"try again"<<endl;
        cin >>guess;
    } cout<<"correct"<<endl;








    return 0;
}
