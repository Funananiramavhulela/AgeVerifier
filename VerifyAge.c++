include <studio.h>
using namespace std;

int main(){

    int age;
    int name;

    cout << what is your name: ;
    cin>>name;  

    cout<< enter yout age: ;
    cin>>age;

    if(age>=18){
        cout<< you are old enough to vote. ;
        cout<< name << you can vote. ;
        cout<< And you can also access our services. ;
    }
    else{
        cout<< you are not old enough to vote. ;
    }

}