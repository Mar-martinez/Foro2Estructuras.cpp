//programa que muestre un menu de prductos y retone el precio 
//utilizar if else 
#include <iostream>
using namespace std;

int main()

{
    int opcion;
    do{
        cout << "===Menú===" << endl;
        cout <<"1)Tortas" << endl;
        cout <<"2)Palomitas" << endl;
        cout <<"3)Agua" << endl;
        cout <<"4)Salir" << endl;
        cout << "opcion";
        cin>> opcion;
        
        if (opcion ==1){
            cout << "tortas:$45" <<endl;
        }
        else if (opcion==2){
            cout <<"Palomitas:$10" << endl;
        }
        else if (opcion==3){
            cout << "aguas 600ml:$15" << endl;
        }        
        while (opcion !=4);
        return 0;
    }
}