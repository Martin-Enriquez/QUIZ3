#include <iostream>

using namespace std;

int main(){


    //pregunta 1
    int arr[5]={10,20,30,40,50};
    cout<<"PREGUNTA 1: "<<arr[3];
    //literal b

    //pregunta 2
    int a[5]={1,2,3};
    cout<<"\n PREGUNTA 2: "<<a[3]<<a[4];
    //literal b

    //pregunta 3
    int N[5]={1,2,3};
    cout<<"\n PREGUNTA 3: ";
    for(int i=0;i<N[i];i++){
        cout<<" "<<N[i];
    }
    //literal c

    //pregunta 4
    int M[2][3]={{1,2,3},
                {4,5,6}};
    cout<<"\n PREGUNTA 4: ";
    /*for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<" "<<M[i][j];
        }
    }*/
    cout<<" "<<M[1][2];
    //literal a

    //pregunta 5
    int mat[2][3]={{5,10},
                 {0}};
    cout<<"\n PREGUNTA 5: ";
    cout<<" "<<mat[1][2];
    //literal c

    //pregunta 6
    int datos[4][6]={{1,2,3,4,5,6},
                    {7,8,9,10,11,12},
                    {13,14,15,16,17,18},
                    {19,20,21,22,23,24}};
    cout<<"\n PREGUNTA 6: \n";
    for(int i=0;i<4;i++){
        for(int j=0;j<6;j++){
            cout<<"     "<<datos[i][j];
        }
        cout<<"\n";
    }
    //literal c

    //SECCION 2
    //ejercicio 1
    int inventario[7]={3,0,7,2,5,1,4};
    cout<<"\n =====INVENTARIO ORIGINAL=====: \n";
    for(int i=0;i<7;i++){
        cout<<"Inventario "<<"["<<i<<"] = ";
        cout<<" "<<inventario[i];
        cout<<"\n";
    }
    int objetoElejido=inventario[4];
    cout<<"\n Objeto elegido: "<<objetoElejido;
    inventario[1]=10;
    inventario[5]=0;
    for(int i=0;i<7;i++){
        cout<<"\n Modificando inventario "<<"["<<i<<"] = ";
        cout<<" "<<inventario[i];
        cout<<"\n";
    }
    //cout<<"\n =====SUMA=====: \n";
    double suma=0;
    for(int i=0;i<7;i++){
        suma+=inventario[i];
    }
    cout<<"\n SUMA TOTAL DEL INVENTARIO: "<<suma;
    int min=0,max=0;
    for(int i=0;i<7;i++){
        if(inventario[i]<inventario[min]){
            min=i;
        }
        if(inventario[i]>inventario[max]){
            max=i;
        }
    }
    cout<<"\n El inventario con menor cantidad es: "<<inventario[min]<<" en la posicion "<<min;
    cout<<"\n El inventario con mayor cantidad es: "<<inventario[max]<<" en la posicion "<<max;

    //ejercicio 2
    int mapa[3][4]={{2,0,5,1},
                {3,8,0,4},
                {1,6,7,0}};
    cout<<"\n =====MAPA ORIGINAL=====: \n";
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<"     "<<mapa[i][j];
        }
        cout<<"\n";
    }
    mapa[0][2]=9;
    mapa[2][3]=3;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<"MODIFICANDO MAPA:  "<<"["<<i<<"]["<<j<<"] = "<<mapa[i][j];
            cout<<"\n";
        }
        cout<<"\n";
    }
    cout<<"\n PROMEDIO POR FILA: \n";
    for(int i=0;i<3;i++){
        double sumaFila=0;
        for(int j=0;j<4;j++){
            sumaFila+=mapa[i][j];
        }
        cout<<"FILA "<<i<<" : "<<sumaFila/6<<"\n";
    }
    cout<<"\n MAXIMO DE LA MATRIZ: \n";
    int maximo=mapa[0][0];
    int posI=0,posJ=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            if(mapa[i][j]>maximo){
                maximo=mapa[i][j];
                posI=i;
                posJ=j;
            }
        }
    }
    cout<<"\n Valor maximo: "<<maximo<<" en la posicion: "<<"["<<posI<<"]["<<posJ<<"]";
    cout<<"\n=====MAPA ACTUALIZADO=====: \n";
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            cout<<"     "<<mapa[i][j];
        }
        cout<<"\n";
    }
    return 0;
                
}