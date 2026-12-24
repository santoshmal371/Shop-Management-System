#include <iostream>
#include <string>
using namespace std;

struct Product {
    string ProductName;
    int ProductId;
    int ProductQuan;
    double ProductPrice;
};

struct Shop {
    string ShopName;
    int ShopId;
    string ShopAdd;
    string ShopCity;
    Product *products; 
    int productCount; 
};

void enterShopDetails(Shop &shop) {
    shop.productCount=0;
    cout<<endl;
    cout<<"\tEnter Shop Name: ";
    cin.ignore();
    getline(cin, shop.ShopName);
    cout << "\tEnter Shop ID: ";
    cin >> shop.ShopId;
    cout << "\tEnter Shop Address: ";
    cin.ignore();
    getline(cin, shop.ShopAdd);
    cout << "\tEnter Shop City: ";
    cin.ignore();
    getline(cin, shop.ShopCity);
}

void displayProductTypes( Shop &shop) {
	cout<<endl;
	cout<<"\t\t\t\t\t=================================="<<endl;
    cout<<"\t\t\t\t\t==== Displaying Product Types ===="<<endl;
    cout<<"\t\t\t\t\t=================================="<<endl;
    cout<<endl<<endl;
    cout<<"\t========================="<<endl;
    cout<<"\t=Shop Name    =\t"<<shop.ShopName<<"\t="<<endl;
    cout<<"\t========================="<<endl;
    cout<<"\t=Shop ID      =\t"<<shop.ShopId  <<"\t="<<endl;
    cout<<"\t========================="<<endl;
    cout<<"\t=Shop Address =\t"<<shop.ShopAdd <<"\t="<<endl;
    cout<<"\t========================="<<endl;
    cout<<endl<<endl;
    if(shop.productCount==0)
    {
    cout<<"\t========================="<<endl;
    cout<<"\t= The Shop is Empty!\t="<<endl;
    cout<<"\t========================="<<endl;
    cout<<endl<<endl;
    	
	}
	
	else 
	{
		 for(int i=0; i<shop.productCount; i++)
    {
    	if( shop.products[i].ProductId == shop.products[i-1].ProductId)
    	{
    		continue;
		}
		cout<<endl;
	    cout << "Product Name: "<<shop.products[i].ProductName<<endl;
	    cout << "Enter Product ID: "<<shop.products[i].ProductId<<endl;
	    cout << "Enter Product Quantity: "<<shop.products[i].ProductQuan<<endl;
	    cout << "Enter Product Price: "<<shop.products[i].ProductPrice<<endl;
	}
	}

}

void addProduct(Shop& shop) {
    int add;
    cout<<endl;
    cout<<"\t\t\t\t\t========================================="<<endl;
    cout<<"\t\t\t\t\t= How many products do you want to add? ="<<endl;
    cout<<"\t\t\t\t\t========================================="<<endl;
    cin >> add;
    add += shop.productCount;

    Product* newProducts = new Product[add];

    for (int i = 0; i < shop.productCount; ++i) {
        newProducts[i] = shop.products[i];
    }

    for (int i = shop.productCount; i < add; ++i) {
        cin.ignore(); 
        cout<<endl;
        cout << "Enter Product Name: ";
        getline(cin, newProducts[i].ProductName);
        cout << "Enter Product ID: ";
        cin >> newProducts[i].ProductId;
        cout << "Enter Product Quantity: ";
        cin >> newProducts[i].ProductQuan;
        cout << "Enter Product Price: ";
        cin >> newProducts[i].ProductPrice;
    }


    shop.products = newProducts;
    shop.productCount = add;
    cout<<endl;
	cout<<"\t================================"<<endl;
    cout<<"\t= Products added successfully! ="<<endl;
    cout<<"\t================================"<<endl;
    cout<<endl<<endl;
}

void deleteProduct(Shop& shop) {
    int choice, id;
    string name;
    bool found = false;
    cout<<endl;
    cout<<"1. Delete by Product ID : "<<endl;
    cout<<"2. Delete by Product Name : "<<endl;
    cin>>choice;

    if (choice == 1) {
        cout<<endl;
        cout<<"\t====================================="<<endl;   
        cout<<"\t= Enter ID which you want to Delete ="<<endl;
        cout<<"\t====================================="<<endl;
        cin>>id;
        cout<<endl;

        for (int i = 0; i < shop.productCount; ++i) {
            if (shop.products[i].ProductId == id) {
                for (int j = i; j < shop.productCount - 1; ++j) {
                    shop.products[j] = shop.products[j + 1];
                }
                shop.productCount--;
                found =true;
                cout<<endl;
                cout<<"\t======================================================"<<endl;
                cout<<"\t= Product with ID " << id << " deleted successfully! ="<<endl;
                cout<<"\t======================================================"<<endl;
                break;
            }
        }

        if (!found) {
            cout<<endl;
            cout<<"\t===================================="<<endl;
            cout<<"\t= Product with ID " << id << " not found.="<<endl;
            cout<<"\t===================================="<<endl;
        }
    } else if (choice == 2) {
        cout<<endl;
        cout<<"\t============================================"<<endl;
        cout<<"\t= Enter Name which you want to Delete ="<<endl;
        cout<<"\t============================================"<<endl;
        cout<<endl;
        cin.ignore();
        getline(cin, name);

        for (int i = 0; i < shop.productCount; ++i) {
            if (shop.products[i].ProductName == name) {
                for (int j = i; j < shop.productCount - 1; ++j) {
                    shop.products[j] = shop.products[j + 1];
                }
                shop.productCount--;
                found = true;
                cout<<endl;
                cout<<"\t========================================================"<<endl;
                cout<<"\t= Product with Name "<< name <<" deleted successfully! ="<<endl;
                cout<<"\t========================================================"<<endl;
                break;
            }
        }

        if (!found) {
            cout<<endl;
            cout<<"\t============================================="<<endl;
            cout<<"\t= Product with Name " << name << " not found.="<<endl;
            cout<<"\t============================================="<<endl;
        }
    } else {
        cout<<endl;
        cout<<"\t=============================================="<<endl;
        cout<<"\t= Invalid choice. Please enter a valid option ="<<endl;
        cout<<"\t=============================================="<<endl;
    }
}

void searchProduct(Shop& shop) {
    int choice, id;
    string name;
    bool found =false;
    cout<<endl;
    cout<<"1. Search by Product ID : "<<endl;
    cout<<"2. Search by Product Name : "<<endl;
    cin>>choice;

    if (choice == 1) {
        cout<<endl;
        cout<<"\t====================================="<<endl;
        cout<<"\t= Enter ID which you want to Search ="<<endl;
        cout<<"\t====================================="<<endl;
        cin>>id;

        for (int i = 0; i < shop.productCount; ++i) {
            if (shop.products[i].ProductId == id) {
                cout<<endl;
                cout<<"\t=================================="<<endl;
                cout<<"\t= Product with ID "<<id<<" found = "<<endl;
                cout<<"\t=================================="<<endl;

                cout<<"\tProduct Name: " << shop.products[i].ProductName << endl;
                cout<<"\tProduct ID: " << shop.products[i].ProductId << endl;
                cout<<"\tProduct Quantity: " << shop.products[i].ProductQuan << endl;
                cout<<"\tProduct Price: " << shop.products[i].ProductPrice << endl;

                found = true;
                break;
            }
        }

        if (!found) {
            cout<<endl;
            cout<<"\t======================================"<<endl;
            cout<<"\t= Product with ID "<<id<<" not found ="<<endl;
            cout<<"\t======================================"<<endl;
        }
    } else if (choice == 2) {
        cout<<endl;
        cout<<"\t======================================="<<endl;
        cout<<"\t= Enter Name which you want to Search ="<<endl;
        cout<<"\t======================================="<<endl;
        cout<<endl;
        cin.ignore();
        getline(cin, name);

        for (int i = 0; i < shop.productCount; ++i) {
            if (shop.products[i].ProductName == name) {
                cout<<endl;
                cout<<"\t======================================"<<endl;
                cout<<"\t= Product with Name "<<name<<" found ="<<endl;
                cout<<"\t======================================"<<endl;

                cout<<"\tProduct Name: " << shop.products[i].ProductName << endl;
                cout<<"\tProduct ID: " << shop.products[i].ProductId << endl;
                cout<<"\tProduct Quantity: " << shop.products[i].ProductQuan << endl;
                cout<<"\tProduct Price: " << shop.products[i].ProductPrice << endl;

                found =true;
                break;
            }
        }

        if (!found) {
            cout<<endl;
            cout<<"\t============================================="<<endl;
            cout<<"\t= Product with Name " << name << " not found ="<<endl;
            cout<<"\t============================================="<<endl;
        }
    } else {
        cout<<endl;
        cout<<"\t=============================================="<<endl;
        cout<<"\t= Invalid choice. Please enter a valid option ="<<endl;
        cout<<"\t=============================================="<<endl;
    }
}


int main() {
    Shop shop;
    int choice;
    cout <<"\t\t\t\t\t============================="<<endl;
    cout <<"\t\t\t\t\t==== Welcome to the Shop ====" << endl;
    cout <<"\t\t\t\t\t============================="<<endl;
    cout<<endl;
    while (true) {
        cout<<endl<<endl;
        cout << "Enter 1 To proceed to Add Detials of Shop " << endl;
        cout << "Enter 2 To proceed to Display Product" << endl;
        cout << "Enter 3 To Add a Product" << endl;
        cout << "Enter 4 To Delete a Product" << endl;
        cout << "Enter 5 To Search for a Product" << endl;
        cout << "Enter 6 To Exit" << endl;
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                enterShopDetails(shop);
                break;
            case 2:
                displayProductTypes(shop);
                break;
            case 3:
                addProduct(shop);
                break;
            case 4:
                deleteProduct(shop);
                break;
            case 5:
                searchProduct(shop);
                break;
            case 6:
                cout<<"\t\t\t\t\t=================="<<endl;
                cout<<"\t\t\t\t\t= Exiting... ====="<<endl;
                cout<<"\t\t\t\t\t=================="<<endl;
                return 0;
            default:
            	cout<<endl;
                cout<<"\t==============================================="<<endl;
                cout<<"\t= Invalid choice. Please enter a valid option ="<<endl;
                cout<<"\t==============================================="<<endl;
                break;
        }
    }

    return 0;
}

