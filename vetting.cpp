#include <iostream>
#include <fstream>
#include <string>
#include <limits> // for numeric_limits
#include <iomanip> 
#include <unistd.h> // Include necessary header for string handling on macOS
using namespace std;

// Define ANSI escape codes for text color on non-Windows systems

#ifdef _WIN32
#define RED ""
#define GREEN ""
#define BLUE ""
#define RESET ""
#else
#define RED "\033[1;31m"
#define GREEN "\033[1;32m"
#define BLUE "\033[1;34m"
#define RESET "\033[0m"
#endif

const int MAX_COUNTRIES = 5;  // Maximum number of countries for simplicity
const int MAX_MONTHS = 12;     // Maximum number of months for simplicity

double calculateTotalSalePrice(double basePrice, int numInstallments) {
    double interestRate;

    // Determine interest rate based on the number of installments
    if (numInstallments == 6) {
        interestRate = 0.20;  // 20% interest for 6 months
    }  else if (numInstallments == 12) {
        interestRate = 0.25;  // 25% interest for 12 months
    } else if (numInstallments == 24) {
        interestRate = 0.30;  // 30% interest for 24 months
    } else if (numInstallments == 36) {
        interestRate = 0.35;  // 35% interest for 36 months
    } else {
        cout << "Error: Unsupported number of installments." <<endl;
        return -1.0;  // Return -1 in case of an error
    }

    // Calculate total sale price with interest
    double totalSalePrice = basePrice * (1+ interestRate);

    return totalSalePrice;
}

void products (string x){
    cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS"<<endl;
    cout<<"\nXXXX \t \t \t 001"<<endl;
    cout<<"\nXXXX \t \t \t 002"<<endl;
    cout<<"\nXXXX \t \t \t 003"<<endl;
    cout<<"\nXXXX \t \t \t 004"<<endl;
    cout<<"\nXXXX \t \t \t 005"<<endl;

}

void details_login(int x){

    string username;
    cout<<"\nEnter the username."<<endl;
    cin>>username;

    ifstream reg_name;
    reg_name.open("username.txt");
    string line ="amna";

    string first_name, last_name, email_address, preference;
    int id_number, contact_number;
    int choice;

    string name, password;

            if (username == line){
                string password;
                cout<<"\nEnter the password."<<endl;
                cin>>password;

                ofstream reg_pass;
                reg_pass.open("password.txt", ios::app);
                string line_pass = "amna";

                    if (password == line_pass){
                        cout<<"\nSuccessful login."<<endl;

        cout<<"\nFirst Name: ";
        cin>>first_name;
        cout<<endl;

        cout<<"\nLast Name: ";
        cin>>last_name; 
        cout<<endl;

        cout<<"\nID card number wihtout hyphens: ";
        cin>>id_number;
        cout<<endl;

        cout<<"\nEmail address: ";
        cin>>email_address; 
        cout<<endl;

        cout<<"\nContact number: ";
        cin>>contact_number;
        cout<<endl;

        cout<<"\nPreferred means of contact (email or contact number entered): ";
        cin>>preference;
        cout<<endl;

        // Input values
        double basePrice;
        int numInstallments;

        // Get input from the user
        cout << "\nEnter the base sale price: $";
        cin >> basePrice;

        cout << "\nEnter the desired number of installments (6, 12, 24, or 36): ";
        cin >> numInstallments;

        // Calculate total sale price with interest
        double totalSalePrice = calculateTotalSalePrice(basePrice, numInstallments);

        // Output the result
        if (totalSalePrice > 0.0) {
        cout << "\nTotal Sale Price with Interest: $" << totalSalePrice <<endl;
        }

        int rand_1, rand_2, sum = 0;
        cout<<"\nAdd the numbers generated to proceed with submission of form."<<endl;
        cout<<rand_1<<" + "<<rand_2<<endl;
        cin>>sum;

        int check_sum = rand_1 + rand_2;
        if (sum == check_sum){

            cout<<"\nChoose 1 to send the form and 2 to go to home page."<<endl;
            cin>>choice;

            if (choice == 1){
                cout<<"\nForm successfully sent. Redirecting you to home page."<<endl;
            }
            else if (choice == 2){
                cout<<"\nRedirecting you to home page."<<endl;
                }
            else {
                cout<<"\nWrong option. Have a good day!"<<endl;
            }    
        }
        
        else{
            int j = 2;
            while (j >= 1){

            cout<<"\nTry again. You have "<<j<<"attempts left before form is relaoded."<<endl;
            cout<<rand_1<<" + "<<rand_2<<endl;
            cin>>sum;
            j--;
            }

            if (sum == check_sum){

            cout<<"\nChoose 1 to send the form and go to home page or choose 2 for new form."<<endl;
            cin>>choice;

            if (choice == 1){
                cout<<"\nForm successfully sent. Redirecting you to home page."<<endl;
            }
            else if (choice == 2){
                cout<<"\nRedirecting you to home page."<<endl;
            }
            else {
                cout<<"\nIncorrect option. Try again."<<endl;
                int i = 2;
                while (i >= 1){
                    cout<<"\nChoose 1 to send the form and go to home page or choose 2 for new form. You have "<<i<<" attempts left before form is reloaded."<<endl;
                    cin>>choice;
                    i--;
                }
                } 
            }}}}
                    else{
                
                cout<<"\nEnter the password."<<endl;
                cin>>password;

                ofstream reg_pass;
                reg_pass.open("password.txt", ios::app);
                string line_pass = "amna";


                    if (password == line_pass){
                        cout<<"\nSuccessful login"<<endl;}
                                
                    else if (password != line_pass){
                        int i = 2;
                        while (i >= 1){

                            cout<<"Try again "<<i<<" attempts left."<<endl;
                            cout<<"Enter your password."<<endl;
                            cin>>password;
                            i--;
                            
                            }}
                    else{
                        cout<<"\nUser does not exist."<<endl;
                    }}}

void details_reg(int x){

    string username;
    cout<<"\nEnter the username."<<endl;
    cin>>username;
    string password;
    ofstream reg_name;
    reg_name.open("username.txt", ios::app);
    string line;


        while (!reg_name.eof()){
            if (username == line){
                cout<<"\nUsername taken."<<endl;
            }
            else{
                
                cout<<"\nEnter the password."<<endl;
                cin>>password;

                ofstream reg_pass;
                reg_pass.open("password.txt", ios::app);

                        cout<<"\nSuccessful registration. Enter 2 to go to login page."<<endl;
                        cin>>x;
                            if (x == 2){
                                details_login(x);
                            }
                            else{
                                cout<<"\nThank you for registering. Have a good day!"<<endl;
                            }
                        
                        }
                        }
            }
                    
void which_option (int choose){

    if (choose == 1){
            details_reg(choose);
        }
        else if (choose == 2){
            details_login(choose);
        }
        else {
            cout<<"\nIncorrect option chosen."<<endl;
        }

}

void form (int x){

    int product_code; 
    string name; 
    cout<<"\nEnter your name"<<endl;
    cin>>name;

    cout<<"\nHello, "<<name<<"! Enter the product code of product you want to order. List given below."<<endl; 
    products (name);
    cin>>product_code;

    int income = 0;
    cout<<"\nEnter your yearly income exlcuding tax."<<endl;
    cin>>income;

    int bank_balance = 0;
    cout<<"\nEnter your bank balance."<<endl;
    cin>>bank_balance;

    string first_name, last_name, preference;
    int id_number, contact_number;
    string email_address;

    int choice;

    ofstream details;
    details.open("details.txt", ios::app);


    if (product_code == 001){
        if (income < 85000 && bank_balance < 20000){
        cout<<"\nSorry. Not eligible for purchase or intsallment."<<endl;
    }
    else if (income < 85000 && bank_balance >= 20000){
        cout<<"\nSorry. Not eligible for purchase."<<endl;
    }
    else if (income >= 85000 && bank_balance < 20000){
        cout<<"\nElgible for purchase, but not installments. Sorry!"<<endl;
    }
    else if (income >= 85000 && bank_balance >= 20000){
        cout<<"\nCongratulations! You're eligible for the order. Loign to fill the form with all details and a representative will reach out in two business days."<<endl;

    int input = 0;

    cout<<"\nChoose 1 for registration and 2 for login."<<endl;
    cin>>input;

        which_option(input);

    }
    }

if (product_code == 002){
        if (income < 95000 && bank_balance < 30000){
        cout<<"\nSorry. Not eligible for purchase or intsallment."<<endl;
    }
    else if (income < 95000 && bank_balance >= 30000){
        cout<<"\nSorry. Not eligible for purchase."<<endl;
    }
    else if (income >= 95000 && bank_balance < 30000){
        cout<<"\nElgible for purchase, but not installments. Sorry!"<<endl;
    }
    else if (income >= 95000 && bank_balance >= 30000){
        cout<<"\nCongratulations! You're eligible for the order. Fill the form with all details and a representative will reach out in two business days."<<endl;

        int input = 0;

        cout<<"\nChoose 1 for registration and 2 for login."<<endl;
        cin>>input;

        which_option(input);

    }
}


if (product_code == 003){
        if (income < 100000 && bank_balance < 40000){
        cout<<"\nSorry. Not eligible for purchase or intsallment."<<endl;
    }
    else if (income < 100000 && bank_balance >= 40000){
        cout<<"\nSorry. Not eligible for purchase."<<endl;
    }
    else if (income >= 100000 && bank_balance < 40000){
        cout<<"\nElgible for purchase, but not installments. Sorry!"<<endl;
    }
    else if (income >= 100000 && bank_balance >= 40000){
        cout<<"\nCongratulations! You're eligible for the order. Fill the form with all details and a representative will reach out in two business days."<<endl;

        int input = 0;

        cout<<"\nChoose 1 for registration and 2 for login."<<endl;
        cin>>input;

        which_option(input);

    }
    }

if (product_code == 004){
        if (income < 150000 && bank_balance < 50000){
        cout<<"\nSorry. Not eligible for purchase or intsallment."<<endl;
    }
    else if (income < 150000 && bank_balance >= 50000){
        cout<<"\nSorry. Not eligible for purchase."<<endl;
    }
    else if (income >= 150000 && bank_balance < 50000){
        cout<<"\nElgible for purchase, but not installments. Sorry!"<<endl;
    }
    else if (income >= 150000 && bank_balance >= 50000){
        cout<<"\nCongratulations! You're eligible for the order. Fill the form with all details and a representative will reach out in two business days."<<endl;

       int input = 0;

        cout<<"\nChoose 1 for registration and 2 for login."<<endl;
        cin>>input;

        which_option(input);
        

}
}

if (product_code == 005){
        if (income < 200000 && bank_balance < 100000){
        cout<<"\nSorry. Not eligible for purchase or intsallment."<<endl;
    }
    else if (income < 200000 && bank_balance >= 100000){
        cout<<"\nSorry. Not eligible for purchase."<<endl;
    }
    else if (income >= 200000 && bank_balance < 100000){
        cout<<"\nElgible for purchase, but not installments. Sorry!"<<endl;
    }
    else if (income >= 200000 && bank_balance >= 100000){
        cout<<"\nCongratulations! You're eligible for the order. Fill the form with all details and a representative will reach out in two business days."<<endl;

        int input = 0;

        cout<<"\nChoose 1 for registration and 2 for login."<<endl;
        cin>>input;

        which_option(input);

}
}
}

void displayDescription(int choice)
{
    int option, colorChoice, exhaustOption;

    if (choice == 1)
    {
        int tireType;

        cout << "Choose Desired Description" << endl;
        cout << "" << endl;
        cout << "TYRES :" << endl;
        cout << "" << endl;
        cout << "Choose Tyre Type" << endl;
        cout << "" << endl;
        cout << "1=For Off-Road"
             << "\t";
        cout << "2=For Sports"
             << "\t";
        cout << "3=Low-Profile"
             << "\t" << endl;

        cin >> tireType;

        if (tireType == 1)
        {
            cout << "" << endl;

            cout << "Conquer any terrain with our rugged off-road tires engineered for superior traction and durability. Navigate rocky trails, muddy paths, and sandy dunes with confidence. Elevate your off-road adventures with our high-quality, tough tires." << endl;
        }
        else if (tireType == 2)
        {
            cout << "Experience ultimate performance with our sports tires. Engineered for precision and speed, these high-performance tires deliver optimal grip and responsive handling. Whether you're on the track or the open road, enjoy superior traction in all conditions. Elevate your driving with our premium sports tires." << endl;
        }
        else
        {
            cout << "Revitalize your ride with our sleek low-profile tires. Combining style and performance, these tires offer a sporty aesthetic and precise road handling. Elevate your driving experience with our modern, high-performance low-profile tires." << endl;
        }
    }
    else if (choice == 2)
    {
        cout << "COLOR TYPE :" << endl;
        cout << "Press 1 to read about body color services" << endl;
        cout << "Press 2 to know about our available colors in different models" << endl;
        cin >> option;
        if (option == 1)
        {
            cout << "We have one of the highest market value colors for our motorbikes which are also liked by many of our customers. Commonly, we have a choice of red, blue, grey, green, and black." << endl;

            cout << "" << endl;

            cout << "If you want to see our available colors press 1 if not press 2" << endl;

            cin >> colorChoice;

            if (colorChoice == 1)
            {
                goto color;
            }
            else
            {
                cout << "Thank you" << endl;
            }
        }
        else if (option == 2)
        {
        color:
            cout << "Enter :" << endl;

            cout << "" << endl;
            cout << "1 for Red" << endl;
            cout << "2 for Blue" << endl;
            cout << "3 for Green" << endl;
            cout << "4 for Grey" << endl;
            cin >> colorChoice;
            cout << "" << endl;

            if (colorChoice == 1)
            {
                cout << "RED = Available in : " << endl;
                cout << "" << endl;
                cout << "1.Ducati SuperSports 930cc" << endl;
                cout << "2.Ducati Panigale V4 1103cc" << endl;
                cout << "3.BMW S 1000 RR" << endl;
                cout << "4.BMW F 900 XR" << endl;
            }
            else if (colorChoice == 2)
            {
                cout << "BLUE = Available in : " << endl;
                cout << "" << endl;
                cout << "1.BMW S 1000 XR" << endl;
                cout << "2.BMW G 310 R" << endl;
                cout << "3.YAMAHA MT-10" << endl;
                cout << "4.YAMAHA YZF-R3" << endl;
            }
            else if (colorChoice == 3)
            {
                cout << "GREEN = Available in : " << endl;
                cout << "" << endl;
                cout << "1.YAMAHA MT-03" << endl;
                cout << "2.YAMAHA XT-250" << endl;
                cout << "3.KAWASAKI Z900" << endl;
                cout << "4.KAWASAKI Ninja 1000-HZ" << endl;
            }
            else
            {
                cout << "GREY = Available in : " << endl;
                cout << "" << endl;
                cout << "1.YAMAHA Z400-ABS" << endl;
                cout << "2.YAMAHA Z125 PRO" << endl;
                cout << "3.BMW K 1600-GTL" << endl;
                cout << "4.Ducati Superleggera V4" << endl;
            }
        }

    }
    else if (choice == 3)
    {
        cout << "EXHAUST TYPE :" << endl;
        cout << "Press 1 to read about our booming exhausts" << endl;
        cout << "Press 2 to read about exhausts we can provide to you" << endl;
        cin >> option;
        cout << "" << endl;
        if (option == 1)
        {
            cout << "Bike exhausts aren't just pipes; they're the heartbeat of freedom on the road. Each rev is a unique language, a mechanical symphony. Beyond aesthetics, they're storytellers of challenges and triumphs, a signature declaring the rider's style. It's not just about expelling gases; it's about roaring with the spirit of rebellion." << endl;
        }
        else if (option == 2)
        {
            cout << "Based upon the market research we provide the most used bike exhausts to our customers supporting good fuel efficiency." << endl;
            cout << "" << endl;
            cout << "OUR VARIETIES :" << endl;
            cout << "" << endl;
            cout << "1.Two Brothers M2 Black Series Slip-On Exhaust " << endl;
            cout << "2.Two Brothers M2 Exhaust System-TE" << endl;
            cout << "3.Bassani Pro-Street Exhaust " << endl;
            cout << "4.Emgo Turnout 1.75" << endl;
        }
    }
    else if (choice == 4)
    {
        cout << "LIGHT TYPE :" << endl;
        cout << "" << endl;
        cout << "Enter 1 to see our brief description about lights" << endl;
        cout << "Enter 2 to see our stocks available to our clients" << endl;
        cin >> option;
        cout << "" << endl;
        if (option == 1)
        {
            cout << "The headlights of a motorcycle are more than just functional; they're a distinctive element that adds character to your ride while ensuring safety on the road. Designed with both form and function in mind, modern motorcycle headlights come in various styles and technologies" << endl;
            cout << "" << endl;
            cout << "If you want to see our available headlights press 1 if not press 2" << endl;
            cin >> option;

            if (option == 1)
            {
                goto light;
            }

            else
            {
                cout << "Thank you" << endl;
            }
        }

        else if (option == 2)
        {
        light:
            cout << "Choose headlight type you're interested in" << endl;
            cout << "" << endl;

            cout << "Press 1 for LED lights" << endl;
            cout << "Press 2 for Projector Lenses" << endl;
            cout << "Press 3 for Halogen lights" << endl;
            cout << "Press 4 for adaptive lights" << endl;
            cout << "" << endl;

            cin >> exhaustOption;

            if (exhaustOption == 1)
            {
                cout << "Many contemporary motorcycles feature LED headlights, offering a bright and energy-efficient lighting solution. LED technology provides crisp illumination, enhancing visibility for the rider and making the bike more noticeable to other road users." << endl;
            }
            else if (exhaustOption == 2)
            {
                cout << "Some motorcycles are equipped with projector-style headlights that use advanced optics to focus and distribute light more precisely. This not only improves visibility but also adds a touch of sophistication to the bike's front end." << endl;
            }
            else if (exhaustOption == 3)
            {
                cout << "Traditional halogen headlights remain popular for their reliability and affordability. While not as advanced as LED or projector systems, halogen lights still offer effective illumination for a safe and enjoyable riding experience." << endl;
            }
            else
            {
                cout << "In the realm of cutting-edge technology, adaptive headlights adjust their angle and range based on the bike's speed and lean angle. This innovation provides enhanced visibility during turns, ensuring a safer ride, especially on winding roads." << endl;
            }
        }
    }
    else
    {
        cout << "Try again" << endl;
    }
}

void description(int g)
{
    int menuChoice;
    string operation;
    string affirmative = "yes";

    cout << "Enter Number Type For Description" << endl;
    cout << "" << endl;
    cout << "Press 1 For Tyres" << endl;
    cout << "Press 2 For Color Type" << endl;
    cout << "Press 3 For Exhausts" << endl;
    cout << "Press 4 For Lights" << endl;
    cout << "" << endl;

    cin >> menuChoice;
    displayDescription(menuChoice);

    cout << "" << endl;
    cout << "Do you wish to know about something else?" << endl;
    cout << "" << endl;
    cout << "Type 'yes' to proceed and 'no' to exit" << endl;
    cout << "" << endl;
    cin >> operation;

    if (operation == affirmative)
    {
        cout << "Enter Number Type For Description" << endl;
        cout << "" << endl;
        cout << "Press 1 For Tyres" << endl;
        cout << "Press 2 For Color Type" << endl;
        cout << "Press 3 For Exhausts" << endl;
        cout << "Press 4 For Lights" << endl;
        cout << "" << endl;

        cin >> menuChoice;
        displayDescription(menuChoice);
    }
    else
    {
        cout << "Have a nice day" << endl;
    }
}

void feedback(int option)
{
	string arr[1000];
	int i;
   
   cout<<"Would you like to give any feedback , suggestions or launch a complaint?  "<<endl;
   cout<<""<<endl;
   
   feedback:
   
   cout<<"Press 1 to give feedback"<<"\t";                          cout<<"Press 2 for suggestions"<<endl;
   cout<<""<<endl;                                 						cout<<""<<endl;
   cout<<"Press 3 to launch a complaint"<<endl;
   int choose;
   cin>>choose;
   switch(choose)
   {
   	case 1:
   		cout<<"We would be happy to hear about your experience with us"<<endl;
   		
   		for(i=0;i<3;i++)
   		{
   			cin>>arr[i];
		}
		cout<<""<<endl;
		cout<<"Thank you for your feedback we will keep it in consideration"<<endl;
		break;
		
	case 2:
	cout<<"Please share your suggestions and advices to help us grow"<<endl;
		for(i=0;i<3;i++)
   		{
   			cin>>arr[i];
		}
		cout<<""<<endl;
		cout<<"Thank you for your feedback we will keep it in consideration"<<endl;
		break;
		
	case 3:
	cout<<"We are apologetic for our bad service.Please share with us the problems you faced "<<endl;
		for(i=0;i<3;i++)
   		{
   			cin>>arr[i];
		}
		
	cout<<""<<endl;
	
	cout<<"Our respected client we have registered your complaint we will try our best you dont face this problem again"<<endl;
	break;
	
	default :
	cout<<"Please select the valid option"<<endl;
	goto feedback;
	break;
			
   }
    
}

void appointment (int option) {
    int selectedDate, selectedHalf, timeFormat;
    int motorcycleType;
    string dayName, time;
    int t1, t2;

    cout <<"Welcome, when do you want to fix an appointment for your motorcycle?" << endl;
    cout << "" << endl;

    cout << "Decide the date of this week when you want to visit us?" << endl;
    cin >> selectedDate;
    if (selectedDate > 31) {
        cout << "Invalid date" << endl;
    } else {
        cout << RED <<"For Monday press 1 " << "\t"; 
        cout << RED << "For Tuesday press 2" << endl;
        cout << "" << endl; cout << "" << endl;
        cout << RED <<"For Wednesday press 3" << "\t"; 
        cout << RED <<"For Thursday press 4" << endl;
        cout << "" << endl; cout << "" << endl;
        cout << RED <<"For Friday press 5" << "\t"; 
        cout << RED <<"For Saturday press 6" << endl;

        cin >> selectedDate;

        switch (selectedDate) {
            case 1:
                dayName = "Monday";
                cout << "" << endl;
                cout <<"When do you plan to visit us?" << endl;
                cout << "" << endl;
                cout << "Press 1 to get an appointment in the 1st half" << endl;
                cout << "" << endl;
                cout << "Press 2 to get an appointment in the 2nd half" << endl;
                cin >> selectedHalf;

                if (selectedHalf == 1) {
                    cout << GREEN << "Type '12' for 12-hour format and '24' for 24-hour format" << endl;
                    cin >> timeFormat;

                    if (timeFormat == 12) {
                        cout << GREEN << "Choose from our available slots for 1st half are : " << endl;
                        cout << "" << endl;

                        cout << GREEN << "9:30am" << "\t"; cout << GREEN << "(2) 10:15am" << endl;
                        cout << "" << endl; cout << "" << endl;

                        cout << GREEN << "(3) 10:45am" << "\t"; cout << GREEN << "(4) 11:15am" << endl;

                        cout<<""<<endl;                 cout<<""<<endl;
		
                        cout<< GREEN <<"(5) 11:45am"<<"\t";           cout<< GREEN <<"(6) 12:00pm"<<endl;
                        
                        cout<<""<<endl;                 cout<<""<<endl;
                        
                        cout<< GREEN <<"(7) 12:30pm"<<"\t";           cout<< GREEN <<"(8) 12:45pm"<<endl;
                        
                        cout<<""<<endl;               	cout<<""<<endl;
                        
                        cout<< GREEN <<"(9) 1:15pm"<<"\t";           cout<< GREEN <<"(10) 1:45pm"<<endl;
                        
                        cout<<""<<endl;                 cout<<""<<endl;

                    } else {
                        cout << GREEN << "09:30" << "\t"; cout << GREEN << "10:15" << endl;
                        cout<<""<<endl;                 cout<<""<<endl;
			
                        cout<< GREEN <<"10:45"<<"\t";            cout<< GREEN <<"11:15"<<endl;
                    
                        cout<<""<<endl;                 cout<<""<<endl;
                    
                        cout<< GREEN <<"11:45"<<"\t";            cout<< GREEN <<"12:00"<<endl;
                        
                        cout<< ""<<endl;                 cout<< ""<<endl;
                        
                        cout<< GREEN <<"12:30"<<"\t";            cout<< GREEN <<"12:45"<<endl;
                        
                        cout<<""<<endl;               	cout<<""<<endl;
                        
                        cout<< GREEN <<"13:15"<<"\t";            cout<< GREEN <<"13:45"<<endl;
                        
                        cout<<""<<endl;                 cout<<""<<endl;
                    }
                } 
                else {
                    cout << "Type '12' for 12-hour format and '24' for 24-hour format" << endl;
                    cin >> timeFormat;

                    if (timeFormat == 12) {
                        cout << RED << "Choose from our available slots for 2nd half are : " << endl;
                        cout << "" << endl;

                        cout << RED << "(1) 2:15pm" << "\t"; cout << RED << "(2) 2:45pm" << endl;

                        cout<<""<<endl;                 cout<<""<<endl;
			
                        cout<< RED <<"(5) 3:15pm"<<"\t";           cout<< RED <<"(4) 3:45pm"<<endl;
                    
                        cout<<""<<endl;                 cout<<""<<endl;
                    
                        cout<< RED <<"(5) 4:15pm"<<"\t";           cout<< RED <<"(6) 4:45pm"<<endl;
                        
                        cout<<""<<endl;                 cout<<""<<endl;
                        
                        cout<< RED <<"(7) 5:15pm"<<"\t";           cout<< RED <<"(8) 5:45pm"<<endl;
                        
                        cout<<""<<endl;                 cout<<""<<endl;

                    } else {
                        cout << GREEN << "(1) 14:15" << "\t"; cout << GREEN << "(2) 14:45" << endl;
                        cout<<""<<endl;                 cout<<""<<endl;
			
                        cout<< GREEN <<"(5) 15:15"<<"\t";           cout<< GREEN <<"(4) 15:45"<<endl;
                    
                        cout<<""<<endl;                 cout<<""<<endl;
                    
                        cout<< GREEN <<"(5) 16:15"<<"\t";           cout<< GREEN <<"(6) 16:45"<<endl;
                        
                        cout<<""<<endl;                 cout<<""<<endl;
                        
                        cout<< GREEN <<"(7) 17:15"<<"\t";           cout<< GREEN <<"(8) 17:45"<<endl;
                        
                        cout<<""<<endl;                 cout<<""<<endl;
                    }
                }
                break;

            case 2:
                dayName="Tuesday";
		cout<< BLUE << "Press 1 to get an appointment in the 1st half"<<endl;
		cout<<""<<endl;
		cout<< BLUE <<"Press 2 to get an appointment in the 2nd half"<<endl;
		cin>>selectedHalf;
		
		if(selectedHalf==1)
		{
			 
			cout<< BLUE <<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;
			
			if(timeFormat==12)
			{
		
			cout<< GREEN <<"Choose from our avaliable slots for 1st half are : "<<endl;
			cout<<""<<endl;
		
			cout<< GREEN <<"(1) 9:30am"<<"\t";           cout<< GREEN <<"(2) 10:15am"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(5) 10:45am"<<"\t";           cout<< GREEN <<"(4) 11:15am"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< GREEN <<"(5) 11:45am"<<"\t";           cout<< GREEN <<"(6) 12:00pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(7) 12:30pm"<<"\t";           cout<< GREEN <<"(8) 12:45pm"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<< GREEN <<"(9) 1:15pm"<<"\t";           cout<< GREEN <<"(10) 1:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
     
		    }
		    
		    else
		    {

		    cout<< RED <<"09:30"<<"\t";            cout<< RED <<"10:15"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< RED <<"10:45"<<"\t";            cout<< RED <<"11:15"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< RED <<"11:45"<<"\t";            cout<< RED <<"12:00"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< RED <<"12:30"<<"\t";            cout<< RED <<"12:45"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<< RED <<"13:15"<<"\t";            cout<< RED <<"13:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
 
			}
		}
		
		else
		{
			cout<< BLUE <<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;	
			
			if(timeFormat==12)
			{
	
			cout<< BLUE <<"Choose from our avaliable slots for 2nd half are : "<<endl;
			cout<<""<<endl;
		
			cout<< BLUE <<"(1) 2:15pm"<<"\t";           cout<< BLUE <<"(2) 2:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< BLUE <<"(5) 3:15pm"<<"\t";           cout<< BLUE <<"(4) 3:45pm"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< BLUE <<"(5) 4:15pm"<<"\t";           cout<< BLUE <<"(6) 4:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< BLUE <<"(7) 5:15pm"<<"\t";           cout<< BLUE <<"(8) 5:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

		   }
		   
		   else
		   {

			cout<< GREEN <<"(1) 14:15"<<"\t";           cout<< GREEN <<"(2) 14:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(5) 15:15"<<"\t";           cout<< GREEN <<"(4) 15:45"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< GREEN <<"(5) 16:15"<<"\t";           cout<< GREEN <<"(6) 16:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(7) 17:15"<<"\t";           cout<< GREEN <<"(8) 17:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
		
		   }
		}
		break;
		
		case 3:
		dayName="Wednesday";
		cout<<""<<endl;	
		cout<< RED <<"When do you plan to visit us?"<<endl;
		cout<<""<<endl;
		cout<< RED <<"Press 1 to get an appointment in the 1st half"<<endl;
		cout<<""<<endl;
		cout<< RED <<"Press 2 to get an appointment in the 2nd half"<<endl;
		cin>>selectedHalf;
		
		if(selectedHalf==1)
		{
			cout<< GREEN <<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;
			
			if(timeFormat==12)
			{
			cout<< GREEN <<"Choose from our avaliable slots for 1st half are : "<<endl;
			cout<<""<<endl;
	
			cout<< GREEN <<"(1) 9:30 am"<<"\t";           cout<< GREEN <<"(2) 10:15am"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(3) 10:45am"<<"\t";           cout<< GREEN <<"(4) 11:15am"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< GREEN <<"(5) 11:45am"<<"\t";           cout<< GREEN <<"(6) 12:00pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(7) 12:30pm"<<"\t";           cout<< GREEN <<"(8) 12:45pm"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<< GREEN <<"(9) 1:15pm"<<"\t";           cout<< GREEN <<"(10) 1:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
   
		    }
		    
		    else
		    {

		    cout<< RED <<"(1) 09:30"<<"\t";            cout<< RED <<"(2) 10:15"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< RED <<"(3) 10:45"<<"\t";            cout<< RED <<"(4) 11:15"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< RED <<"(5) 11:45"<<"\t";            cout<< RED <<"(6) 12:00"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< RED <<"(7) 12:30"<<"\t";            cout<< RED <<"(8) 12:45"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<< RED <<"(9) 13:15"<<"\t";            cout<< RED <<"(10) 13:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

			}
		}
		
		else
		{
			cout<< BLUE <<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;	
			
			if(timeFormat==12)
			{
			cout<< GREEN <<"Choose from our avaliable slots for 2nd half are : "<<endl;
			cout<<""<<endl;
		
			cout<< GREEN <<"(1) 2:15pm"<<"\t";           cout<< GREEN <<"(2) 2:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(5) 3:15pm"<<"\t";           cout<< GREEN <<"(4) 3:45pm"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< GREEN <<"(5) 4:15pm"<<"\t";           cout<< GREEN <<"(6) 4:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< GREEN <<"(7) 5:15pm"<<"\t";           cout<< GREEN <<"(8) 5:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

		   }
		   
		   else
		   {

			cout<< RED <<"(1) 14:15"<<"\t";           cout<< RED <<"(2) 14:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< RED <<"(5) 15:15"<<"\t";           cout<< RED <<"(4) 15:45"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<< RED <<"(5) 16:15"<<"\t";           cout<< RED <<"(6) 16:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<< RED <<"(7) 17:15"<<"\t";           cout<< RED <<"(8) 17:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

		   }
		}
		break;
		
	    case 4:
		dayName="Thursday";
		cout<<""<<endl;	
		cout<<"When do you plan to visit us?"<<endl;
		cout<<""<<endl;
		cout<<"Press 1 to get an appointment in the 1st half"<<endl;
		cout<<""<<endl;
		cout<<"Press 2 to get an appointment in the 2nd half"<<endl;
		cin>>selectedHalf;
		
		if(selectedHalf==1)
		{
			cout<<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;
			
			if(timeFormat==12)
			{
				
			cout<<"Choose from our avaliable slots for 1st half are : "<<endl;
			cout<<""<<endl;
		
			cout<<"(1) 9:30am"<<"\t";           cout<<"(2) 10:15am"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(3) 10:45am"<<"\t";           cout<<"(4) 11:15am"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 11:45am"<<"\t";           cout<<"(6) 12:00pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 12:30pm"<<"\t";           cout<<"(8) 12:45pm"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<<"(9) 1:15pm"<<"\t";           cout<<"(10) 1:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			      
		    }
		    
		    else
		    {
		    	
		    cout<<"(1) 09:30"<<"\t";            cout<<"(2) 10:15"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(3) 10:45"<<"\t";            cout<<"(4) 11:15"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 11:45"<<"\t";            cout<<"(6) 12:00"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 12:30"<<"\t";            cout<<"(8) 12:45"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<<"(9) 13:15"<<"\t";            cout<<"(10) 13:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

			}
		}
		
		else
		{
			cout<<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;	
			
			if(timeFormat==12)
			{

			cout<<"Choose from our avaliable slots for 2nd half are : "<<endl;
			cout<<""<<endl;
		
			cout<<"(1) 2:15pm"<<"\t";           cout<<"(2) 2:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(5) 3:15pm"<<"\t";           cout<<"(4) 3:45pm"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 4:15pm"<<"\t";           cout<<"(6) 4:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 5:15pm"<<"\t";           cout<<"(8) 5:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

		   }
		   
		   else
		   {

		   	
			cout<<"(1) 14:15"<<"\t";           cout<<"(2) 14:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(5) 15:15"<<"\t";           cout<<"(4) 15:45"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 16:15"<<"\t";           cout<<"(6) 16:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 17:15"<<"\t";           cout<<"(8) 17:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
	
		   }
		}
		break;
		
		case 5:
	    dayName="Friday";
		cout<<""<<endl;	
		cout<<"When do you plan to visit us?"<<endl;
		cout<<""<<endl;
		cout<<"Press 1 to get an appointment in the 1st half"<<endl;
		cout<<""<<endl;
		cout<<"Press 2 to get an appointment in the 2nd half"<<endl;
		cin>>selectedHalf;
		
		if(selectedHalf==1)
		{
			cout<<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;
			
			if(timeFormat==12)
			{
		
			cout<<"Choose from our avaliable slots for 1st half are : "<<endl;
			cout<<""<<endl;
		
			cout<< 9<<":"<<30 <<"am"<<"\t";           cout<<"(2) 10:15am"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(3) 10:45am"<<"\t";           cout<<"(4) 11:15am"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 11:45am"<<"\t";           cout<<"(6) 12:00pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 12:30pm"<<"\t";           cout<<"(8) 12:45pm"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<<"(9) 1:15pm"<<"\t";           cout<<"(10) 1:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
	
			      
		    }
		    
		    else
		    {
 	
		    cout<<"(1) 09:30"<<"\t";            cout<<"(2) 10:15"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(3) 10:45"<<"\t";            cout<<"(4) 11:15"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 11:45"<<"\t";            cout<<"(6) 12:00"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 12:30"<<"\t";            cout<<"(8) 12:45"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<<"(9) 13:15"<<"\t";            cout<<"(10) 13:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

			}
		}
		
		else
		{
			cout<<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;	
			
			if(timeFormat==12)
			{

			cout<<"Choose from our avaliable slots for 2nd half are : "<<endl;
			cout<<""<<endl;
		
			cout<<"(1) 2:15pm"<<"\t";           cout<<"(2) 2:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(5) 3:15pm"<<"\t";           cout<<"(4) 3:45pm"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 4:15pm"<<"\t";           cout<<"(6) 4:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 5:15pm"<<"\t";           cout<<"(8) 5:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;

		   }
		   
		   else
		   {

			cout<<"(1) 14:15"<<"\t";           cout<<"(2) 14:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(5) 15:15"<<"\t";           cout<<"(4) 15:45"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 16:15"<<"\t";           cout<<"(6) 16:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 17:15"<<"\t";           cout<<"(8) 17:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
	
		   }
		}
		break;
		
		case 6:
		dayName="Saturday";	
		cout<<""<<endl;	
		cout<<"When do you plan to visit us?"<<endl;
		cout<<""<<endl;
		cout<<"Press 1 to get an appointment in the 1st half"<<endl;
		cout<<""<<endl;
		cout<<"Press 2 to get an appointment in the 2nd half"<<endl;
		cin>>selectedHalf;
	
		if(selectedHalf==1)
		{
			
			cout<<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;
			
			if(timeFormat==12)
			{
				
			cout<<"Choose from our avaliable slots for 1st half are : "<<endl;
			cout<<""<<endl;
		
			cout<< "(1) 9:30 am"<<"\t";           cout<<"(2) 10:15am"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(3) 10:45am"<<"\t";           cout<<"(4) 11:15am"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 11:45am"<<"\t";           cout<<"(6) 12:00pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 12:30pm"<<"\t";           cout<<"(8) 12:45pm"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<<"(9) 1:15pm"<<"\t";           cout<<"(10) 1:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			      
		    }
		    
		    else
		    {
		    cout<<"(1) 09:30"<<"\t";            cout<<"(2) 10:15"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(3) 10:45"<<"\t";            cout<<"(4) 11:15"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 11:45"<<"\t";            cout<<"(6) 12:00"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 12:30"<<"\t";            cout<<"(8) 12:45"<<endl;
			
			cout<<""<<endl;               	cout<<""<<endl;
			
			cout<<"(9) 13:15"<<"\t";            cout<<"(10) 13:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
		
			}
			
		}
		
		else
		{
			cout<<"Type '12' for 12-hour format and '24' for 24-hour format"<<endl;
			cin>>timeFormat;	
			
			if(timeFormat==12)
			{
			cout<<"Choose from our avaliable slots for 2nd half are : "<<endl;
			cout<<""<<endl;
		
			cout<<"(1) 2:15pm"<<"\t";           cout<<"(2) 2:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(5) 3:15pm"<<"\t";           cout<<"(4) 3:45pm"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 4:15pm"<<"\t";           cout<<"(6) 4:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 5:15pm"<<"\t";           cout<<"(8) 5:45pm"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
		   }
		    
		   else
		   {
		   	
			cout<<"(1) 14:15"<<"\t";           cout<<"(2) 14:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(5) 15:15"<<"\t";           cout<<"(4) 15:45"<<endl;
		
			cout<<""<<endl;                 cout<<""<<endl;
		
			cout<<"(5) 16:15"<<"\t";           cout<<"(6) 16:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
			
			cout<<"(7) 17:15"<<"\t";           cout<<"(8) 17:45"<<endl;
			
			cout<<""<<endl;                 cout<<""<<endl;
		   }
		}
		break;
		
		default:
		cout<<"Sorry we are closed "<<endl;
		break;	
	}
	if(selectedDate<7)
	{

	//END CARD

	cout<<""<<endl; 
	cout<<"HOUR = ";
		cin>>t1;
		cout<<"MINUTES = ";
		cin>>t2;
		if(timeFormat==12)
		{	
		cout<<"AM / PM : ";
		cin>>time;   
	    }

		cout<<"Thank you for your patience.HOPE TO SEE YOU SOON!!"<<endl;
	
	cout<<""<<endl;
	                 

	
	cout<<"                               APPOINTMENT DETAILS : "<<endl;

	cout<<""<<endl;

	cout<<"DAY = "<<dayName<<endl;
	cout<<""<<endl;
	cout<<"DATE = "<<selectedDate<<"/01/2024"<<endl;
		cout<<""<<endl;
	cout<<"TIME = "<<t1<<":"<<t2<<time<<endl;

}
}
}

void predictFutureSales(int futureSales[][MAX_MONTHS], int numCountries) {
    cout << "\nPredicted Future Sales (Table Form):\n";

    for (int country = 0; country < numCountries; ++country) {
        cout << "Country " << country + 1 << ":\t";
        for (int month = 0; month < MAX_MONTHS; ++month) {
            futureSales[country][month] = rand() % 1000;  // Placeholder data, replace with your prediction logic
            cout << futureSales[country][month] << "\t";
        }
        cout << endl;
    }
}

void calculatePastSales(int pastSales[][MAX_MONTHS], int numCountries) {
    cout << "\nCalculated Past Sales (Table Form):\n";

    for (int country = 0; country < numCountries; ++country) {
        cout << "Country " << country + 1 << ":\t";
        for (int month = 0; month < MAX_MONTHS; ++month) {
            pastSales[country][month] = rand() % 1000;  // Placeholder data, replace with your calculation logic
            cout << pastSales[country][month] << "\t";
        }
        cout << std::endl;
    }
}

void calculateCurrentSalesByCountry(int pastSales[][MAX_MONTHS], int numCountries) {
    cout << "\nCurrent Sales by Country:\n";

    for (int country = 0; country < numCountries; ++country) {
        int totalSales = 0;
        for (int month = 0; month < MAX_MONTHS; ++month) {
            totalSales += pastSales[country][month];
        }
        cout << "Country " << country + 1 << ": Total Sales = " << totalSales << endl;
    }
}

void simulateSalesAfterImprovement(int futureSales[][MAX_MONTHS], int numCountries) {
   cout << "\nSales After Quality Improvement:\n";

    for (int country = 0; country < numCountries; ++country) {
        cout << "Country " << country + 1 << ":\t";
        for (int month = 0; month < MAX_MONTHS; ++month) {
            futureSales[country][month] += 50;  // Placeholder improvement, replace with your improvement logic
            cout << futureSales[country][month] << "\t";
        }
        cout << endl;
    }
}

void sales (int choice){
    int futureSales[MAX_COUNTRIES][MAX_MONTHS] = {{0}};
    int pastSales[MAX_COUNTRIES][MAX_MONTHS] = {{0}};
    const int numCountries = 3;  // Change the number of countries as needed

    // Predict future sales
    predictFutureSales(futureSales, numCountries);

    // Calculate past sales
    calculatePastSales(pastSales, numCountries);

    // Calculate current sales by country
    calculateCurrentSalesByCountry(pastSales, numCountries);

    // Simulate sales after quality improvement
    simulateSalesAfterImprovement(futureSales, numCountries);

}


struct Bike {
    string country;
    int year;
    double profit;
    double loss;
    string market;
};

// Function to calculate profit by year and country
double calculateProfitByYearAndCountry(Bike bikes[], int numBikes, int year, string country) {
    double totalProfit = 0;
    for (int i = 0; i < numBikes; ++i) {
        if (bikes[i].year == year && bikes[i].country == country) {
            totalProfit += bikes[i].profit;
        }
    }
    return totalProfit;
}
// Function to calculate break even
double calculateBreakEven(Bike bikes[], int bikeIndex) {
    double breakEven = 0;
    if (bikeIndex >= 0 && bikeIndex < sizeof(bikes)) {
        breakEven = (bikes[bikeIndex].profit / (bikes[bikeIndex].profit + bikes[bikeIndex].loss)) * 100;
    }
    return breakEven;
}

// Function to calculate loss by market
double calculateLossByMarket(Bike bikes[], int numBikes, string market) {
    double totalLoss = 0;
    for (int i = 0; i < numBikes; ++i) {
        if (bikes[i].market == market) {
            totalLoss += bikes[i].loss;
        }
    }
    return totalLoss;
}

void profit (int choice) {
    const int MAX_BIKES = 2;  // Change this to the desired maximum number of bikes
    Bike bikes[MAX_BIKES];

    // Accept bike data from user input
    for (int i = 0; i < MAX_BIKES; ++i) {
        cout << "Enter Bike " << i + 1 << " details:" << endl;
        cout << "Country: ";
        cin >> bikes[i].country;
        cout << "Year: ";
        cin >> bikes[i].year;
        cout << "Profit: ";
        cin >> bikes[i].profit;
        cout << "Loss: ";
        cin >> bikes[i].loss;
        cout << "Market: ";
        cin >> bikes[i].market;
        cout << endl;
    }

    // Example usage of functions with user-provided data
    int year;
    string country;
    int bikeIndex;
    string market;

    cout << "Enter year: ";
    cin >> year;
    cout << "Enter country: ";
    cin >> country;
    cout << "Enter bike index: ";
    cin >> bikeIndex;
    cout << "Enter market: ";
    cin >> market;

    double profitYearCountry = calculateProfitByYearAndCountry(bikes, MAX_BIKES, year, country);
    cout << "Total profit in " << year << " in " << country << ": " << profitYearCountry << endl;

    double breakEven = calculateBreakEven(bikes, bikeIndex);
    cout << "Break even percentage for bike " << bikeIndex << ": " << breakEven << "%" << endl;

    double lossMarket = calculateLossByMarket(bikes, MAX_BIKES, market);
    cout << "Total loss in " << market << ": " << lossMarket << endl;

}

void inventory (int index){

    int choice_2;
    cout<<"\nPress 1 for search by product code and 2 to search by warehouse location."<<endl;
    cin>>choice_2;

    if (choice_2 == 1){
    cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS"<<endl;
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
            cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS \t Number of products (000)"<<endl;
            cout<<"\nXXXX \t \t \t 001 \t 65"<<endl;
            cout<<"\nXXXX \t \t \t 002 \t 85"<<endl;
            cout<<"\nXXXX \t \t \t 003 \t 10"<<endl;
            cout<<"\nXXXX \t \t \t 004 \t 23"<<endl;
            cout<<"\nXXXX \t \t \t 005 \t 42"<<endl;
        }
        else if (warehouse_code == 103){
            cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS \t Number of products (000)"<<endl;
            cout<<"\nXXXX \t \t \t 001 \t 65"<<endl;
            cout<<"\nXXXX \t \t \t 002 \t 85"<<endl;
            cout<<"\nXXXX \t \t \t 003 \t 10"<<endl;
            cout<<"\nXXXX \t \t \t 004 \t 23"<<endl;
            cout<<"\nXXXX \t \t \t 005 \t 42"<<endl;
        }
        else if (warehouse_code == 104){
            cout<<"\nNAME OF PRODUCT \t CODE OF PRODUCTS \t Number of products (000)"<<endl;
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

int main (){

    int number_option;
    cout<<"\nHello! Choose one option." <<endl<<"1 for installment plans."<<endl<<"2 for sales."<<endl<<"3 for repair and maintenance appointments"<<endl<<"4 for parts description."<<endl <<"5 for profit and loss data."<<endl<< "6 for inventory data"<<endl<<"7 for feedback system. "<<endl;
    cin>>number_option; 
        
        if (number_option == 1){
            form(number_option);
        }
        else if (number_option == 2){
            sales(number_option);
        }
        else if (number_option == 3){
            appointment(number_option);
        }
        else if (number_option == 4){
            description(number_option);
        }
        else if (number_option == 5){
            profit(number_option);
        }
        else if (number_option == 6){
            inventory(number_option);
        }
        else if (number_option == 7){
            feedback(number_option);
        }
        else{
            cout<<"Inccorect option."<<endl;
        }
    
    return 0;

}
