#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

    int id[10];
    string tittle[10];
    int durations[10];
    float prices[10];

    int courseCount{};
int main(){
 
    while(true){
        cout<<"=======[[ Course Management ]]======="<<endl;
        cout<<"\t 1. Create Course"<<endl;
        cout<<"\t 2. Show All Courses"<<endl;
        cout<<"\t 3. Show Course By ID"<<endl;
        cout<<"\t 4. Update Course By ID"<<endl;
        cout<<"\t 0. Exit the program"<<endl;

        int option;
        cout<<"Choose an option: ";
        cin>>option;
        
        if(option==0){
        return 0;
        }

        switch(option){
            case 1:{
                system("clear");
                cout<<"===[[ Create Course ]]==="<<endl;
                string title;
                int duration;
                float price;

                cin.ignore();
                cout<<"[+] Enter the course tittle: ";
                getline(cin, title);

                cout<<"[+] Enter the course duration: ";
                cin>>duration;

                cout<<"[+] Enter the course price: ";
                cin>>price;

                id[courseCount]= (courseCount+1);
                tittle[courseCount]= title;
                durations[courseCount]= duration;
                prices[courseCount]= price;

                courseCount++;

                break;
            }
            case 2:{
                system("clear");
                cout<<left<<setw(5)<<"ID"
                          <<setw(15)<<"Tittle"
                          <<setw(12)<<"Duration"
                          <<setw(10)<<"Price"<<endl;
                for (int i=0; i<courseCount; i++){
                    cout<<left<<setw(5)<<id[i]
                          <<setw(15)<<tittle[i]
                          <<setw(12)<<durations[i]
                          <<setw(10)<<prices[i]<<endl;
                }
                system("pause");
                break;
            }
            case 3:{
                system("clear");
                cout<<"===[[ Show Course By ID ]]==="<<endl;
                int searchId;
                cout<<"[+] Enter the course ID: ";
                cin>>searchId;

                bool found = false;
                for(int i=0; i<courseCount; i++){
                    if(id[i]==searchId){
                        cout<<left<<setw(5)<<"ID"
                              <<setw(15)<<"Tittle"
                              <<setw(12)<<"Duration"
                              <<setw(10)<<"Price"<<endl;
                        cout<<left<<setw(5)<<id[i]
                              <<setw(15)<<tittle[i]
                              <<setw(12)<<durations[i]
                              <<setw(10)<<prices[i]<<endl;
                        found = true;
                        break;
                    }
                }

                if(!found){
                    cout<<"[!] Course with ID "<<searchId<<" not found---"<<endl;
                }

                system("pause");
                break;
            }
            case 4:{
                system("clear");
                cout<<"===[[ Update Course By ID ]]==="<<endl;
                int updateId;
                cout<<"[+] Enter the course ID: ";
                cin>>updateId;

                bool found = false;
                for(int i=0; i<courseCount; i++){
                    if(id[i]==updateId){
                        string title;
                        int duration;
                        float price;

                        cin.ignore();
                        cout<<"[+] Enter the new course tittle: ";
                        getline(cin, title);

                        cout<<"[+] Enter the new course duration: ";
                        cin>>duration;

                        cout<<"[+] Enter the new course price: ";
                        cin>>price;

                        tittle[i]= title;
                        durations[i]= duration;
                        prices[i]= price;

                        found = true;
                        break;
                    }
                }
                if(!found){
                    cout<<"[!] Course with ID "<<updateId<<" not found---"<<endl;
                }

                system("pause");
                break;
            }
            default: {
                cout<<"[!] Invalid Option---"<<endl;
                cout<<"[!] Try again---"<<endl;
                system("pause");
            }
        }
    }
 
    return 0;
}