
void inventory (int index){

    int choice_2;
    cout<<"\nPress 1 for search by warehous location and 2 to search by product code."<<endl;
    cin>>choice_2;

    if (choice_2 == 1){
    cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS"<<endl;s
    cout<<"\nXXXX \t \t \t 001"<<endl;
    cout<<"\nXXXX \t \t \t 002"<<endl;
    cout<<"\nXXXX \t \t \t 003"<<endl;
    cout<<"\nXXXX \t \t \t 004"<<endl;
    cout<<"\nXXXX \t \t \t 005"<<endl;

    int products;
    cout<<"\nEnter code of product you want stock information on."<<endl;
    cin>>products;

    if (products == 001){

        cout<<"\nLocation \t Number of products (000)"<<endl;
        cout<<"\nWashington \t 25"<<endl;
        cout<<"\nDubai \t 65 (000)"<<endl;
        cout<<"\nLA\t 45 (000)"<<endl;

    }
    else if (products == 002){

        cout<<"\nLocation \t Number of products (000)"<<endl;
        cout<<"\nWashington \t 25"<<endl;
        cout<<"\nDubai \t 65 (000)"<<endl;
        cout<<"\nLA\t 45 (000)"<<endl;

    }
    else if (products == 003){

        cout<<"\nLocation \t Number of products (000)"<<endl;
        cout<<"\nWashington \t 25"<<endl;
        cout<<"\nDubai \t 65 (000)"<<endl;
        cout<<"\nLA\t 45 (000)"<<endl;

    }

    else if (products == 004){

        cout<<"\nLocation \t Number of products (000)"<<endl;
        cout<<"\nWashington \t 25"<<endl;
        cout<<"\nDubai \t 65 (000)"<<endl;
        cout<<"\nLA\t 45 (000)"<<endl;

    }

    else if (products == 005){

        cout<<"\nLocation \t Number of products (000)"<<endl;
        cout<<"\nWashington \t 25"<<endl;
        cout<<"\nDubai \t 65 (000)"<<endl;
        cout<<"\nLA\t 45 (000)"<<endl;

    }
    
    else{
        cout<<"\nWrong code."<<endl;
    }
    }

    else if (choice_2 == 2){
        cout<<"\nLocation \t Warehouse code"<<endl;
        cout<<"\nLA \t 102"<<endl;
        cout<<"\nDubai \t 103"<<endl;
        cout<<"\nWashington \t 104"<<endl;

        int warehouse_code;
        cout<<"\nEnter the code of the warehouse."<<endl;
        cin>>warehouse_code;

        if (warehouse_code == 102){
            cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS \t Number of products (000)"<<endl;s
            cout<<"\nXXXX \t \t \t 001 \t 65"<<endl;
            cout<<"\nXXXX \t \t \t 002 \t 85"<<endl;
            cout<<"\nXXXX \t \t \t 003 \t 10"<<endl;
            cout<<"\nXXXX \t \t \t 004 \t 23"<<endl;
            cout<<"\nXXXX \t \t \t 005 \t 42"<<endl;
        }
        else if (warehouse_code == 103){
            cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS \t Number of products (000)"<<endl;s
            cout<<"\nXXXX \t \t \t 001 \t 65"<<endl;
            cout<<"\nXXXX \t \t \t 002 \t 85"<<endl;
            cout<<"\nXXXX \t \t \t 003 \t 10"<<endl;
            cout<<"\nXXXX \t \t \t 004 \t 23"<<endl;
            cout<<"\nXXXX \t \t \t 005 \t 42"<<endl;
        }
        else if (warehouse_code == 104){
            cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS \t Number of products (000)"<<endl;s
            cout<<"\nXXXX \t \t \t 001 \t 65"<<endl;
            cout<<"\nXXXX \t \t \t 002 \t 85"<<endl;
            cout<<"\nXXXX \t \t \t 003 \t 10"<<endl;
            cout<<"\nXXXX \t \t \t 004 \t 23"<<endl;
            cout<<"\nXXXX \t \t \t 005 \t 42"<<endl;
        }
        else{
            cout<<"\nWrong option chosen."<<endl;
        }
        
    }

    

}