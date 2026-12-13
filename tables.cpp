#include <iostream>
 using namespace std; 
int main(){ 
 	 
 	int i;    	int j; 
 
   	for(i = 12; i <= 14; i++){                	 	
        cout << "Table of " << i << endl; 
 
      	for(j = 1; j <= 10; j++) 
 	 	{       
        	cout << i << "*" << j << "=" << (i*j) << endl; 
      	}    	
    }  
        	return 0; 
}  
