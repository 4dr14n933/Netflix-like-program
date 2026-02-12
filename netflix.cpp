#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

class video{
    protected:
    string id;
    string name;
    string genre;
    int duration;
    float review;
    string comment;

    public:
    void set_data(string i,string n,string g,int d,float r,string c){
        id=i;
        name=n;
        genre=g;
        duration=d;
        review=r;
        comment=c;
    }

    void display(){
        cout<<"Movies: "<<endl;
        cout<<"ID| Name | Genre | Duration | Review | Comment"<<endl<<"----------------------------------------------"<<endl;
        ifstream mf;
        mf.open ("movies.csv");
        string linem;

        while (getline(mf,linem)){
            cout<<linem<<endl;
        }
        mf.close();

        cout<<"Series: "<<endl;
        cout<<"ID| Name | Genre | Duration | Review | Comment"<<endl<<"----------------------------------------------"<<endl;
        ifstream sf;
        sf.open ("series.csv");
        string lines;

        while (getline(sf,lines)){
            cout<<lines<<endl;
        }
        sf.close();
    }

    
};

class movie:public video{
    protected:
    public:
    void display(){
        cout<<"Movies: "<<endl;
        cout<<"ID| Name | Genre | Duration | Review | Comment"<<endl<<"----------------------------------------------"<<endl;
        ifstream mf;
        mf.open ("movies.csv");
        string linem;

        while (getline(mf,linem)){
            cout<<linem<<endl;
        }
        mf.close();
    }
    void print(){
        cout<<"ID| Name | Genre | Duration | Review | Comment"<<endl<<"----------------------------------------------"<<endl;
        cout<<id<<"\t"<<name<<"\t"<<genre<<"\t"<<duration<<"\t"<<review<<"\t"<<comment<<endl;
    }
    void search_genre(movie m[], int size){
        int choice;
        int i=0;
        while (true){
            cout<<"What genre would you like to see?"<<endl;
            cout<<"1. Action"<<endl;
            cout<<"2. Drama"<<endl;
            cout<<"3. Mystery"<<endl;
            cin>>choice;
            if (choice == 1){
                while(i<size){
                    if (m[i].genre=="Action"){
                        cout<<m[i].id<<"\t"<<m[i].name<<"\t"<<m[i].genre<<"\t"<<m[i].duration<<"\t"<<m[i].review<<"\t"<<m[i].comment<<endl;
                    }
                    i++;
                }
                break;
            }
            else if (choice == 2){
                while(i<size){
                    if (m[i].genre=="Drama"){
                        cout<<m[i].id<<"\t"<<m[i].name<<"\t"<<m[i].genre<<"\t"<<m[i].duration<<"\t"<<m[i].review<<"\t"<<m[i].comment<<endl;
                    }
                    i++;
                }
                break;
            }
            else if (choice == 3){
                while(i<size){
                    if (m[i].genre=="Mystery"){
                        cout<<m[i].id<<"\t"<<m[i].name<<"\t"<<m[i].genre<<"\t"<<m[i].duration<<"\t"<<m[i].review<<"\t"<<m[i].comment<<endl;
                    }
                    i++;
                }
                break;
            }
            else{
                cout<<"Please enter just numbers 1,2 or 3"<<endl;
            }
        }
    }
    int search_name(movie m[],int size){
        string choiceN;
        cout<<"Enter the name of the movie you want to search:"<<endl;
        cin.ignore();
        getline(cin,choiceN);
        int i=0;
        while(i<size){
            if (m[i].name==choiceN){
                return i;
            }
            i++;
        }
        cout<<"Name not found"<<endl;
        return -1;
    }
    void evaluate(movie m[],int x){
        float cal;
        cout<<"The current rating is: "<<m[x].review<<endl;
        cout<<"What grade do you give this movie?"<<endl;
        cin>>cal;
        m[x].review=(m[x].review+cal)/2;
        cout<<"Done!"<<endl;
    }
    void save_changes(movie m[],int size){
        int i=0;
        ofstream mf;
        mf.open("movies.csv");
        while (i<size){
            mf<<m[i].id<<m[i].name<<m[i].genre<<m[i].duration<<m[i].review<<m[i].comment<<endl;
            i++;
        }
        mf.close();
        cout<<"Done!"<<endl;
    }
};

class serie:public video{
    protected:
    public:
    void display(){
        cout<<"Series: "<<endl;
        cout<<"ID| Name | Genre | Duration | Review | Comment"<<endl<<"----------------------------------------------"<<endl;
        ifstream sf;
        sf.open ("series.csv");
        string lines;

        while (getline(sf,lines)){
            cout<<lines<<endl;
        }
        sf.close();
    }
    void print(){
        cout<<"ID| Name | Genre | Duration | Review | Comment"<<endl<<"----------------------------------------------"<<endl;
        cout<<id<<"\t"<<name<<"\t"<<genre<<"\t"<<duration<<"\t"<<review<<"\t"<<comment<<endl;
    }
    void search_genre(serie s[], int size){
        int choice;
        int i=0;
        while (true){
            cout<<"What genre would you like to see?"<<endl;
            cout<<"1. Action"<<endl;
            cout<<"2. Drama"<<endl;
            cout<<"3. Mystery"<<endl;
            cin>>choice;
            if (choice == 1){
                while(i<size){
                    if (s[i].genre=="Action"){
                        cout<<s[i].id<<"\t"<<s[i].name<<"\t"<<s[i].genre<<"\t"<<s[i].duration<<"\t"<<s[i].review<<"\t"<<s[i].comment<<endl;
                    }
                    i++;
                }
                break;
            }
            else if (choice == 2){
                while(i<size){
                    if (s[i].genre=="Drama"){
                        cout<<s[i].id<<"\t"<<s[i].name<<"\t"<<s[i].genre<<"\t"<<s[i].duration<<"\t"<<s[i].review<<"\t"<<s[i].comment<<endl;
                    }
                    i++;
                }
                break;
            }
            else if (choice == 3){
                while(i<size){
                    if (s[i].genre=="Mystery"){
                        cout<<s[i].id<<"\t"<<s[i].name<<"\t"<<s[i].genre<<"\t"<<s[i].duration<<"\t"<<s[i].review<<"\t"<<s[i].comment<<endl;
                    }
                    i++;
                }
                break;
            }
            else{
                cout<<"Please enter just numbers 1,2 or 3"<<endl;
            }
        }
    }
    int search_name(serie s[],int size){
        string choiceN;
        cout<<"Enter the name of the movie you want to search:"<<endl;
        cin.ignore();
        getline(cin,choiceN);
        int i=0;
        while(i<size){
            if (s[i].name==choiceN){
                return i;
            }
            i++;
        }
        cout<<"Name not found"<<endl;
        return -1;
    }
    void evaluate(serie s[],int x){
        float cal;
        cout<<"The current rating is: "<<s[x].review<<endl;
        cout<<"What grade do you give this movie?"<<endl;
        cin>>cal;
        s[x].review=(s[x].review+cal)/2;
        cout<<"Done!"<<endl;
    }
    void save_changes(serie s[],int size){
        int i=0;
        ofstream sf;
        sf.open("series.csv");
        while (i<size){
            sf<<s[i].id<<s[i].name<<s[i].genre<<s[i].duration<<s[i].review<<s[i].comment<<endl;
            i++;
        }
        sf.close();
        cout<<"Done!"<<endl;
    }
};

int main(){
    movie m[30];
    serie s[29];
    video *v = &m[0];

    ifstream mf;
    mf.open("movies.csv");
    string line1;
    int j=0;
    while(getline(mf,line1)){
        int i=0;
        string word;
        string row[6];
        stringstream ss(line1);
        while(getline(ss,word,',')){
            row[i]=word;
            i++;
        }
        m[j].set_data(row[0],row[1],row[2],stoi(row[3]),stof(row[4]),row[5]);
        j++;
    }

    ifstream sf;
    sf.open("series.csv");
    string line2;
    int l=0;
    while(getline(sf,line2)){
        int k=0;
        string word;
        string row[6];
        stringstream ss(line2);
        while(getline(ss,word,',')){
            row[k]=word;
            k++;
        }
        s[l].set_data(row[0],row[1],row[2],stoi(row[3]),stof(row[4]),row[5]);
        l++;
    }

    string user;
    string password;
    while (true){
        cout<<"Welcome to Netflix"<<endl;
        cout<<"Enter your username: ";
        cin>>user;
        if (user=="Adrian"){
            break;
        }
        else if (user=="Fran"){
            break;
        }
        else{
            cout<<"Invalid user, try again"<<endl;
        }
    }
    while (true){
        cout<<"Enter your password: ";
        cin>>password;
        if (user=="Adrian"){
            if (password=="A001"){
                cout<<"Welcome Adrian"<<endl;
                break;
            }
            else{
                cout<<"Incorrect password, try again."<<endl;
            }
        }
        if (user=="Fran"){
            if (password=="F001"){
                cout<<"Welcome Fran"<<endl;
                break;
            }
            else{
                cout<<"Incorrect password, try again."<<endl;
            }
        }
    }

    while (true){
        int menu_choice;
        cout<<"What would you like to do?"<<endl;
        cout<<"1. Display all videos."<<endl;
        cout<<"2. Display all movies."<<endl;
        cout<<"3. Display movies by genre."<<endl;
        cout<<"4. Search movie by name."<<endl;
        cout<<"5. Evaluate movie."<<endl;
        cout<<"6. Save changes on movie file."<<endl;
        cout<<"7. Display all series."<<endl;
        cout<<"8. Display series by genre."<<endl;
        cout<<"9. Search serie by name."<<endl;
        cout<<"10. Evaluate serie."<<endl;
        cout<<"11. Save changes on series file."<<endl;
        cout<<"12. Exit."<<endl;
        cin>>menu_choice;
        if (menu_choice==1){
            v->display();
        }
        else if (menu_choice==2){
            m[0].display();
        }
        else if (menu_choice==3){
            m[0].search_genre(m,30);
        }
        else if (menu_choice==4){
            int a=m[0].search_name(m,30);
            if (a==-1){
            }
            else{
                m[a].print();
            }
        }
        else if (menu_choice==5){
            int b=m[0].search_name(m,30);
            if (b==-1){
            }
            else{
                m[b].evaluate(m,b);
            }
        }
        else if (menu_choice==6){
            m[0].save_changes(m,30);
        }
        else if (menu_choice==7){
            s[0].display();
        }
        else if (menu_choice==8){
            s[0].search_genre(s,29);
        }
        else if (menu_choice==9){
            int c=s[0].search_name(s,29);
            if (c==-1){
            }
            else{
                s[c].print();
            }
        }
        else if (menu_choice==10){
            int d=s[0].search_name(s,29);
            if (d==-1){
            }
            else{
                s[d].evaluate(s,d);
            }
        }
        else if (menu_choice==11){
            s[0].save_changes(s,29);
        }
        else if (menu_choice==12){
            cout<<"Thank you for using our services "<<user<<endl;
            cout<<"See you later."<<endl;
            break;
        }
        else{
            cout<<"Enter a number between 1 and 12"<<endl;
        }
    }

    return 0;
}