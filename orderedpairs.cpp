#include <iostream>
#include <string>
using namespace std;

class node{
    int in;
    int out;
    node* next;

    public:
    string printRelation(){
        string output = "(" + to_string(in) + "," + to_string(out) + ")";
        if(next != nullptr){
            output = output + ", " + next->printRelation();
        }
        return output;
    }
    string printDomain(){
        string test = to_string(in);
        if(next != nullptr){
            string output = next->printDomain();
            size_t start = 0;
            size_t end;
            while ((end = output.find(',', start)) != string::npos) {
                string token = output.substr(start, (end - start));
                if(test == token){
                    return output;
                }
                start = end + 1;
            }
            output = output + test + ",";
            return output;
        }else{
            test = test + ",";
            return test;
        }
    }
    string printRange(){
        string test = to_string(in);
        if(next != nullptr){
            string output = next->printRange();
            size_t start = 0;
            size_t end;
            while ((end = output.find(',', start)) != string::npos) {
                string token = output.substr(start, (end - start));
                if(test == token){
                    return output;
                }
                start = end + 1;
            }
            output = output + test + ",";
            return output;
        }else{
            test = test + ",";
            return test;
        }
    }

    node(int input, int output){
        in = input;
        out = output;
        char last;
        cout << "Add another ordered pair? Press N to escape: ";
        cin >> last;
        if(last == 'N' || last == 'n'){
            next = nullptr;
        }else{
            cout << "Input: ";
            cin >> input;
            cout << "Output: ";
            cin >> output;
            next = new node(input, output);
        }
    }

    ~node(){
        if(next != nullptr){
            delete next;
        }
    }
};


int main() {
    int input, output;
    cout << "Welcome!" << endl;
    cout << "Input: ";
    cin >> input;
    cout << "Output: ";
    cin >> output;
    node* next = new node(input, output);
    cout << "Relation: {" << next->printRelation() << "}" << endl;
    cout << "Domain: {" << next->printDomain() << "}" << endl;
    cout << "Range: {" << next->printRange() << "}" << endl;
    delete next;
    return 0;
}