#include <iostream>

using namespace std;

int main(){

    int prueba[5],a;

    for (int i = 0; i < 6; i++)
    {
        cout<<"Ingresa un dato ";
        cin>>a;
        prueba[i]=a;
    }
    
    for (int i = 0; i < 6; i++)
    {
        cout<<prueba[i]<<endl;
    }
    
    
    return 0;
}