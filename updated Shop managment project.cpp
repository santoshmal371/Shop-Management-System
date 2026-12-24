#include<iostream>
#include<string>
using namespace std;


struct Product{
	
	string ProductName;
	int ProductId;
	int ProductQuan;
	double ProductPrice;
	
};

struct Shop{
	
	string ShopName;
	int ShopId ;
	string ShopAdd;
	string ShopCity;
	
		
};



int main(){
	
	Shop shop;
	Product product;
	int choice;
	cout <<"\t\t\t\t\t**** Welcome to the Shop ****"<<endl;
	    
	    
	   while (true)
	   {
	   	
 		cout<<"Enter 1 To proceed to Shop Address: "<<endl;
 		cout<<"Enter 2 To proceed to product Type: "<<endl;
 		cout<<"Enter 3 to Add the product: "<<endl;
 		cout<<"Enter 4 to Delete The Product: "<<endl;
 		cout<<"Enter 3 To Exit "<<endl;
 		
 		cout<<"Enter Your Choice: "<<endl;
 		cin>>choice;
 		switch (choice){
		 
 			case 1: 
        	cout << " Enter Shop Name: " <<endl;
        	cin.ignore();
        	cin>>shop.ShopName;
        	cout << "Enter Shop ID: " << endl;
        	cin>>shop.ShopId;
        	cout << "Enter Shop Address: "<< endl;
        	cin>>shop.ShopAdd;
        	cout << "Enter Shop City: " <<endl;
 			cin>>shop.ShopCity;  	
 		
 			case 2: 
		
 			cout<<"Enter Product Name: "<<endl;
			cin>>product.ProductName;	
			cout<<"Enter Product ID: "<<endl;
			cin>>product.ProductId;
			cout<<"Enter Product Quantity: "<<endl;
			cin>>product.ProductQuan;
			cout<<"Enter Product Price: "<<endl;
			cin>>product.ProductPrice;
						
 			
			break;
	   }
		 }
	
 		
 	
 		
 	
 	
 
 	
	
	
	
	
	
	
	
	
	
	return 0;
}
