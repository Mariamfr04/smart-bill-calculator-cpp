#include <iostream>
#include <string>
using namespace std ;
class Product {
    public :
        string productName ;         //public variable to store the product name


        void welcome (){            //public method to start the process             
            cout<<"----------------------------------------------------------------"<<endl ;
            cout<<"Welcome to the Smart Bill Calculator"<<endl ;
            cout<<"Please enter : "<<endl ;
            cout<<"  The name of the product : ";
            cin >>productName ;    //get the product name from the user
            
            calculatePrice();      //call the function to calculate the price   
        }
    private :                      //private member variables to hold product data and calculations
        float productPrice ;       //price of a single product
        int productCount ;         //quantity of the product
        float price ;              //total price before any discount/tax

        float discountAmount ;     //discount value
        float priceAfterDiscount ; //price after discount is applied

        float taxAmount ;          //tax value
        float totalPrice ;         //final total price after tax

        void calculatePrice (){    //function to read price and quantity and calculate total price
               
            int flag = 0 ;         //a flag to control the input validation loop
            while (!flag){
                cout<<"  The price of the product : ";
                cin >>productPrice ;
        
                cout<<"  Number of the product : ";
                cin >>productCount;   

                if (productPrice <= 0 || productCount <= 0 ){       //validate inputs
                cout<<"  You have entered an incorrect price or number of product . Please try again. "<<endl ;
                cout<<endl ;
                }else{
                    flag = 1 ;      //valid input, exit loop
                }
            }
             
            cout<<"----------------------------------------------------------------"<<endl ;

            price = productPrice * productCount ;    //calculate total base price
            if (productCount >=  10){
                calculateDiscount ();                //apply discount logic
            }else{
                discountAmount =0 ;                 //no discount
                calculate_Tax_Without_Discount ();   //proceed to tax calculation directly
            }
            
        }
        void calculateDiscount (){                   //function to calculate discount if applicable
            discountAmount = price * 0.10 ;          //10% discount
            priceAfterDiscount = price - discountAmount ;   //new price after discount
            calculate_Tax_With_Discount ();          //proceed to tax calculation with discount         
        }       
        void calculate_Tax_With_Discount(){          //function to calculate tax when discount is applied
            taxAmount =priceAfterDiscount * 0.16 ;  // 16% tax on discounted price
            totalPrice = priceAfterDiscount + taxAmount ;  //final total price

            displayBill();   //show the bill
        }
        void calculate_Tax_Without_Discount (){    //function to calculate tax when no discount is applied
            taxAmount = price * 0.16 ;             //16% tax on original price            
            totalPrice = price + taxAmount ;       //final total price
            displayBill();    //show the bill

        }
        void displayBill (){       //function to display the final bill
            cout<<endl ;
            cout<<"----------------------------------------------------------------"<<endl ;
            cout <<"The name of the product is : "<<productName <<endl;
            cout <<"The number of the product is : "<<productCount <<endl ;
            cout <<"The price before discount and tax is : "<<price<<" JD ." <<endl ;
            cout <<"The discount value is : "<<discountAmount<<" JD ." <<endl;
            cout <<"The tax value is : "<<taxAmount <<" JD ."<<endl;
            cout <<"The total price is : "<<totalPrice <<" JD ."<<endl;
            cout<<"----------------------------------------------------------------"<<endl ;
        }
    
};
int main (){
    Product obj ;     //create an object of class Product
    obj.welcome();    //call the welcome method to start the process
    return 0 ;        //endd the program
}