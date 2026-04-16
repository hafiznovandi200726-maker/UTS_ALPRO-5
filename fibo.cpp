#include <iostream>
#include <cstdlib>
using namespace std;

int main (){
    system("cls");

  int n, i;                  
  int a, b, c, jumlah;      

                        
  cout<<" Input =  "; 
  cin>>n;                     

  a = 0;                        
  b = 1;                        
  jumlah = a + b;               

       
    
    for (i = 3; i<=n; i++){ 
        c = a + b;                                
        jumlah = b + c;         
        a = b;                       
        b = c; 

    }                                     
  cout<<"'Total : ' "<< jumlah;   

    
}
