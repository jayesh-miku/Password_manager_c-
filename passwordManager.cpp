#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Manager{
    private: string filename;
    public: 
        Manager(){
            filename = "password.txt";
        }
        void addPassword();
        void searchPassword();
        void viewAll();
        void deleteEntry();

        string encrypt(string text);
        string decrypt(string text);
};
string Manager::encrypt(string text){
    char key = 'K';
    for(int i = 0; i < text.length(); i++){
        text[i] ^= key;
    }
    return text;
}
string Manager::decrypt(string text){
    char key = 'K';
    for(int i = 0; i <text.length(); i++){
        text[i] ^= key;
    }
    return text;
}

void Manager::addPassword(){
    string site, username, password;

    cout << "Site Name: ";
    cin >> site;
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    password = encrypt(password);

    ofstream file(filename, ios::app);
    file << site << "|" << username << "|" << password << endl;
    file.close();

    cout << "Data recorded successfully\n";
}

void Manager::searchPassword(){
    string searchSite;

    cout << "Enter Site Name: ";
    cin >> searchSite;

    ifstream file(filename);
    if(!file){
        cout << "Could not open file\n";
        return;
    }    

    string site, username, password;

    while(getline(file, site, '|')){
        getline(file, username, '|');
        getline(file, password);

        if(site == searchSite){
            cout << "\nFound\n";
            cout << "Site: " << site <<endl;
            cout << "Username: " << username << endl;
            cout << "Password: " << decrypt(password) << endl;
        }
    }
    file.close();
}

void Manager::viewAll(){
    ifstream file(filename);
    if(!file){
        cout << "Could not open file\n";
        return;
    }
    string site, username, password;
    cout << "\nStored Sites: \n";

    while(getline(file, site, '|')){
        getline(file, username, '|');
        getline(file, password);

        cout << site << endl;
    }
    file.close();
}

void Manager::deleteEntry(){
    string target;

    cout << "Enter Site Name: ";
    cin >> target;

    ifstream in(filename);
    if(!in){
        cout << "Could not open file\n";
        return;
    }
    ofstream out("temp.txt");
    
    string site, user, pass;

    while(getline(in, site, '|')){
        getline(in, user, '|');
        getline(in, pass);

        if(site != target){
            out << site << "|" << user << "|" << pass <<endl;
        }
    }
    in.close();
    out.close();
    remove(filename.c_str());
    rename("temp.txt", filename.c_str());

    cout << "Deleted\n"; 
}

int main(){
    Manager pm;
    int choice;

    do{
        cout << "\n====Password Manager====\n";
        cout << "Enter 1 to Add Entry"<<endl;
        cout << "Enter 2 to Search Entry"<<endl;
        cout << "Enter 3 to View all Site names"<<endl;
        cout << "Enter 4 to delete an entry"<<endl;
        cout << "Enter 5 to exit"<<endl;

        cin >> choice;

        switch(choice){
            case 1 : pm.addPassword();
                     break;
            case 2 : pm.searchPassword();
                     break;
            case 3 : pm.viewAll();
                     break;
            case 4 : pm.deleteEntry();
                     break;
            case 5 : cout << "exit"<<endl;
                     break;
            default : cout <<"invalid argument"<<endl;
        }


    }while(choice!=5);
    return 0;
}