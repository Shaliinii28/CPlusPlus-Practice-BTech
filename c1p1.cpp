
#include <iostream> 
using namespace std;
  

//defining the structure 

struct Phone{ 

    int area_code; 

    int exchange; 

    int number; 

}; 

  

int main(){ 
	cout<<"Name: Birashalynee Suthahar\n";
	cout<<"Roll No.: 31\n";
	cout<<"Register No.: 20220031\n \n";
    //structure variables 

    Phone phoneno1; 

    Phone phoneno2; 

  

    //assignments of phoneno1 

    phoneno1.area_code=212; 

    phoneno1.exchange=767; 

    phoneno1.number=8900; 

  

    //read the values of phoneno2 from user 

    cout<<"Enter area code : "; 

    cin>>phoneno2.area_code; 

    cout<<"Enter exchange code : "; 

    cin>>phoneno2.exchange; 

    cout<<"Enter number : "; 

    cin>>phoneno2.number; 

  

  

    //print the phone numbers 

    cout<<"My  number is "<<"("<<phoneno1.area_code<<") "<<phoneno1.exchange<<"-"<<phoneno1.number<<std::endl; 

    cout<<"Your  number is "<<"("<<phoneno2.area_code<<") "<<phoneno2.exchange<<"-"<<phoneno2.number<<std::endl; 

    return 0; 

} 